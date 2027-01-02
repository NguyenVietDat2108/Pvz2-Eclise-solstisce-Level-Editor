"""Conservative browser admission and process-tree telemetry (optional psutil).

RSS sums shared pages more than once; treat as upper-bound estimate, not exact
private memory. CPU seconds are sampled cumulative user+system time and can
miss very short-lived children. Neither estimate is a simulation input.
"""
import math
import os
import time
try:
    import psutil
except ImportError:
    psutil=None

GIB=1024**3
def host_info():
    if psutil is not None:
        vm=psutil.virtual_memory()
        try:cores=len(psutil.Process().cpu_affinity())
        except (AttributeError,NotImplementedError,psutil.Error):cores=psutil.cpu_count() or 1
        return {"logicalCores":cores,"memoryTotalBytes":int(vm.total),"memoryAvailableBytes":int(vm.available),"source":"psutil"}
    # POSIX fallback available memory is deliberately conservative (free pages).
    try:
        page=os.sysconf("SC_PAGE_SIZE");total=page*os.sysconf("SC_PHYS_PAGES");available=page*os.sysconf("SC_AVPHYS_PAGES")
    except (ValueError,OSError,AttributeError):total=available=None
    return {"logicalCores":os.cpu_count() or 1,"memoryTotalBytes":total,"memoryAvailableBytes":available,"source":"sysconf"}

class TreeSampler:
    def __init__(self,pid):
        self.pid=pid;self.started=time.monotonic();self.peak_rss=0;self.peak_processes=0;self.times={};self.samples=0;self.min_available=None
    def sample(self):
        if psutil is None:return
        try:
            p=psutil.Process(self.pid)
            procs=[p,*p.children(recursive=True)]
        except psutil.Error:return
        rss=0;count=0
        for proc in procs:
            try:
                key=(proc.pid,proc.create_time())
                with proc.oneshot():
                    rss+=proc.memory_info().rss
                    t=proc.cpu_times();cpu=float(t.user+t.system)
                self.times[key]=max(cpu,self.times.get(key,0));count+=1
            except psutil.Error:continue
        self.peak_rss=max(rss,self.peak_rss);self.peak_processes=max(count,self.peak_processes);self.samples+=1
        try:
            available=int(psutil.virtual_memory().available)
            self.min_available=available if self.min_available is None else min(self.min_available,available)
        except psutil.Error:pass
    def finish(self):
        elapsed=max(.001,time.monotonic()-self.started)
        cpu=sum(self.times.values())
        return {"measurement":"psutil_process_tree_sampled" if psutil is not None else "unsupported",
                "samples":self.samples,"peakRssBytes":self.peak_rss if self.samples else None,
                "cpuSeconds":round(cpu,3) if self.samples else None,
                "averageLogicalCores":round(cpu/elapsed,3) if self.samples else None,
                "peakProcessCount":self.peak_processes if self.samples else None,
                "minimumHostAvailableBytes":self.min_available,"runnerWallSeconds":round(elapsed,3)}

class ResourceBudget:
    def __init__(self,requested="auto",*,reserve_gib=2.0,per_browser_gib=2.0,info=host_info,max_jobs=8):
        if reserve_gib<1 or per_browser_gib<0.5:raise ValueError("unsafe memory budget")
        self.info=info;self.reserve=int(reserve_gib*GIB);self.estimate=int(per_browser_gib*GIB);self.peaks=[]
        initial=info();self.initial=initial
        automatic=requested=="auto"
        self.cap=max(1,min(max_jobs,(max(1,initial["logicalCores"])-1)//2 or 1)) if automatic else int(requested)
        if not 1<=self.cap<=max_jobs:raise ValueError("worker count outside supported bounds")
        free=initial["memoryAvailableBytes"]
        self.cap=min(self.cap,max(1,(free-self.reserve)//self.estimate) if free is not None else 1)
    def can_start(self,active):
        if active>=self.cap:return False
        info=self.info();free=info["memoryAvailableBytes"]
        if free is None:return active==0
        return free>=self.reserve+self.estimate
    def observe(self,telemetry):
        peak=telemetry.get("peakRssBytes") if telemetry else None
        if not isinstance(peak,(int,float)) or peak<=0:return
        self.peaks.append(peak);self.peaks=self.peaks[-16:]
        # Do not shrink the startup assumption aggressively; increase immediately
        # after a heavier browser and keep 25% headroom for concurrent traces.
        measured=sorted(self.peaks)[math.ceil(.9*len(self.peaks))-1]
        self.estimate=max(self.estimate,int(measured*1.25))
    def describe(self):
        return {"workerCap":self.cap,"reserveBytes":self.reserve,"estimatedNewBrowserBytes":self.estimate,"initialHost":self.initial,"currentHost":self.info()}
