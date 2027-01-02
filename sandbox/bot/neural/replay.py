"""Bounded, auditable teacher-replay curriculum for V3.

All recent episodes must certify strict game rules; historical records are
explicit opt-in and selected by observed wins/near-completion, never by model
predictions or held-out test results. Preserve original observations and labels.
"""
import argparse
from collections import Counter
import hashlib
import json
import math
from pathlib import Path
import os
import tempfile


def quality(ep):
    result=ep.get('result') or {}
    wave,waves=result.get('wave'),result.get('waves')
    frac=max(0.,min(1.,(wave+1)/waves)) if isinstance(wave,(int,float)) and isinstance(waves,(int,float)) and waves>0 and math.isfinite(wave) and math.isfinite(waves) else 0.
    goals=[max(0.,min(1.,x['progress'])) for x in result.get('objectives',[]) if x.get('supported') is True and isinstance(x.get('progress'),(int,float)) and math.isfinite(x['progress'])]
    return frac, sum(goals)/len(goals) if goals else (1. if ep.get('goals')=='survive' else 0.)


def check(ep, profile, reserved_worlds, reserved_levels, reserved_goals, strict):
    if ep.get('phase')!='train' or ep.get('heldout') or ep.get('behavior')!='teacher' or ep.get('valid') is not True or ep.get('end') not in ('win','lose'):
        raise ValueError('only complete valid train teacher trajectories may enter replay')
    if ep.get('profile','t1-no-s')!=profile:
        raise ValueError('mixed rules profiles')
    if strict and (ep.get('strictGameRules') is not True or str(ep.get('rulesVersion'))!='2'):
        raise ValueError('recent episode lacks strict rules v2 certificate')
    if any(not x.get('supported') for x in (ep.get('result') or {}).get('objectives',[])):
        raise ValueError('unsupported objective in trajectory')
    if ep.get("goals") in reserved_goals:raise ValueError("reserved goal cannot enter replay: "+ep["goals"])
    name=Path(ep.get('resolvedPath') or ep.get('path','')).stem.upper()
    if name in reserved_levels or any(name.startswith(x) for x in reserved_worlds) or ep.get('world','').upper() in reserved_worlds:
        raise ValueError('reserved level/world cannot enter replay: '+name)
    steps=ep.get('steps') or []
    if not steps or steps[-1].get('done') is not True or any(x.get('done') for x in steps[:-1]):
        raise ValueError('missing valid terminal step')
    for s in steps:
        action=s.get('action'); mask=s.get('obs',{}).get('mask',[])
        if isinstance(action,bool) or not isinstance(action,int) or not 0<=action<len(mask) or not mask[action] or not isinstance(s.get('reward'),(int,float)) or not math.isfinite(s['reward']):
            raise ValueError('invalid recorded action or reward')
    return len(steps)


def make_replay(recent,historical,out,*,profile='t1-no-s',reserved_worlds=(),reserved_levels=(),reserved_goals=(),min_wave=.85,min_goal=.5):
    if not 0<=min_wave<=1 or not 0<=min_goal<=1:raise ValueError('invalid replay thresholds')
    out=Path(out);out.parent.mkdir(parents=True,exist_ok=True)
    tmp=None;seen=set();groups={};digest=hashlib.sha256()
    reserved_worlds=tuple(x.upper() for x in reserved_worlds);reserved_levels={Path(x).stem.upper() for x in reserved_levels};reserved_goals=set(reserved_goals)
    try:
        with tempfile.NamedTemporaryFile(mode='wb',dir=out.parent,delete=False) as writer:
            tmp=Path(writer.name)
            for tag,inputs in (('strict-recent',recent),('historical-replay',historical)):
                counts=Counter(); goals=Counter(); rows=0
                for path in inputs:
                    with Path(path).open('rb') as f:
                        for line in f:
                            if not line.strip():continue
                            ep=json.loads(line); rows+=1; n=check(ep,profile,reserved_worlds,reserved_levels,reserved_goals,tag=='strict-recent')
                            wave,goal=quality(ep)
                            if tag=='historical-replay' and ep['end']!='win' and (wave<min_wave or goal<min_goal):
                                counts['excludedLowProgress']+=1;continue
                            key=json.dumps(ep.get('key',[ep.get('path'),ep.get('seed'),ep.get('sourceFingerprint'),ep.get('engine')]),sort_keys=True)
                            if key in seen:raise ValueError('duplicate episode key')
                            seen.add(key); counts['episodes']+=1; counts[ep['end']]+=1; counts['steps']+=n; goals[ep.get('goals','unknown')]+=1
                            payload=line.rstrip(b'\r\n')+b'\n';writer.write(payload);digest.update(payload)
                            del ep
                groups[tag]={**counts,'inputEpisodes':rows,'goals':dict(goals)}
            if not seen:raise ValueError('empty replay')
            writer.flush();os.fsync(writer.fileno())
        os.replace(tmp,out);tmp=None
    finally:
        if tmp is not None:tmp.unlink(missing_ok=True)
    return {'schema':1,'profile':profile,'sha256':digest.hexdigest(),'reservedWorlds':list(reserved_worlds),'reservedLevels':sorted(reserved_levels),'reservedGoals':sorted(reserved_goals),'historicalMinWave':min_wave,'historicalMinGoal':min_goal,'partitions':groups,'notes':'Historical data is not strict rules v2 certification. Original legal observation/action/reward/terminal/provenance preserved.'}


def main():
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('--recent',type=Path,nargs='+',required=True);p.add_argument('--historical',type=Path,nargs='*',default=[]);p.add_argument('--out',type=Path,required=True);p.add_argument('--profile',default='t1-no-s');p.add_argument('--reserve-world',action='append',default=[]);p.add_argument('--reserve-level',action='append',default=[]);p.add_argument('--reserve-goal',action='append',default=[]);p.add_argument('--min-wave',type=float,default=.85);p.add_argument('--min-goal',type=float,default=.5)
    a=p.parse_args();report=make_replay(a.recent,a.historical,a.out,profile=a.profile,reserved_worlds=a.reserve_world,reserved_levels=a.reserve_level,reserved_goals=a.reserve_goal,min_wave=a.min_wave,min_goal=a.min_goal)
    manifest=a.out.with_suffix('.manifest.json');manifest.write_text(json.dumps(report,indent=2)+'\n');print(json.dumps(report,indent=2))

if __name__=='__main__':main()
