package com.vungle.warren;
// SourceFile: CacheBustManager.java from classes2.dex
public class CacheBustManager implements com.vungle.warren.CacheBustCallback {
    public static final java.lang.String CACHE_BUST_INTERVAL;
    private static final int DEFAULT_REFRESH_RATE;
    static final long MINIMUM_REFRESH_RATE;
    public static final java.lang.String NEXT_CACHE_BUST;
    public static final int NO_VALUE;
    private boolean hasStopped;
    private com.vungle.warren.tasks.JobRunner jobRunner;
    private long overrideRefreshRate;
    long refreshRate;

    protected <init>(com.vungle.warren.tasks.JobRunner):void {
        // registers=5, insnsUnits=64, instructions=29, tries=0
        // const-string: "No lifecycle listener set"
        // const-string: "#deliverError"
        // type-ref: com.vungle.warren.CacheBustManager
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager->overrideRefreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager->jobRunner:com.vungle.warren.tasks.JobRunner
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.utility.ActivityManager.getInstance():com.vungle.warren.utility.ActivityManager
        // invoke: com.vungle.warren.utility.ActivityManager.isInitialized():boolean
        // invoke: com.vungle.warren.CacheBustManager.setLifecycleListener():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    static access$000(com.vungle.warren.CacheBustManager):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.CacheBustManager->hasStopped:boolean
    }
    static access$002(com.vungle.warren.CacheBustManager, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.CacheBustManager->hasStopped:boolean
    }
    static access$100(com.vungle.warren.CacheBustManager):com.vungle.warren.tasks.JobRunner {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.CacheBustManager->jobRunner:com.vungle.warren.tasks.JobRunner
    }
    private setLifecycleListener():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.vungle.warren.CacheBustManager$1
        // invoke: com.vungle.warren.utility.ActivityManager.getInstance():com.vungle.warren.utility.ActivityManager
        // invoke: com.vungle.warren.CacheBustManager$1.<init>(com.vungle.warren.CacheBustManager):void
        // invoke: com.vungle.warren.utility.ActivityManager.addListener(com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void
    }
    public onCacheBust():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.CacheBustManager->jobRunner:com.vungle.warren.tasks.JobRunner
        // invoke: com.vungle.warren.tasks.CleanupJob.makeJobInfo():com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
    }
    overrideRefreshRate(long):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.vungle.warren.CacheBustManager->overrideRefreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
    }
    public setRefreshRate(long):void {
        // registers=8, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.vungle.warren.CacheBustManager->overrideRefreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // invoke: java.lang.Math.max(long, long):long
    }
    public startBust():void {
        // registers=7, insnsUnits=63, instructions=31, tries=0
        // const-string: "cache_bust_interval"
        // const-string: "next_cache_bust"
        // type-ref: android.os.Bundle
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // field-ref: com.vungle.warren.CacheBustManager->jobRunner:com.vungle.warren.tasks.JobRunner
        // field-ref: com.vungle.warren.CacheBustManager->refreshRate:long
        // invoke: com.vungle.warren.tasks.CacheBustJob.makeJobInfo():com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.vungle.warren.tasks.CacheBustJob.makeJobInfo():com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setReschedulePolicy(long, int):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobInfo.setExtras(android.os.Bundle):com.vungle.warren.tasks.JobInfo
        // invoke: com.vungle.warren.tasks.JobRunner.execute(com.vungle.warren.tasks.JobInfo):void
    }
}
