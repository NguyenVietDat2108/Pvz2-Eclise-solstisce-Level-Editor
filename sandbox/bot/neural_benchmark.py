"""Compare real eval attempts on exactly paired level/variant, seed, engine and budget.

Timeouts/errors remain in denominators. Never mix trained policy IDs or count
search episodes as eval. Provenance-verified holdout claims are reported separately.
"""
import argparse
import json
from collections import defaultdict
from pathlib import Path
from neural_runs import grouped_metrics, wave_fraction
from profiles import profile_of,runtime_of

def pair_key(r):
    if r.get("phase")!="eval" or not r.get("sourceFingerprint") or not r.get("engine"):return None
    key=r.get("key",[])
    seconds=r.get("maxSeconds",key[-2] if len(key)>=9 else None)
    steps=r.get("maxSteps",key[-1] if len(key)>=9 else None)
    if seconds is None or steps is None:return None
    return (r.get("path"),r.get("resolvedPath"),r["sourceFingerprint"],r["engine"],r.get("seed"),seconds,steps,r.get("goals"),profile_of(r),r.get("rulesVersion","1"))

def wins(r):
    return int(r.get("valid") is True and r.get("end")=="win")

def compare(records, policy_id, profile=None, runtime=None):
    ids={profile_of(r) for r in records if r.get("behavior")=="policy" and r.get("policy_id")==policy_id}
    if profile is None:
        if len(ids)>1:raise ValueError("policy ID has mixed profiles; choose a specific profile")
        profile=next(iter(ids),"t1-no-s")
    runtime_ids={runtime_of(r) for r in records if r.get("behavior")=="policy" and r.get("policy_id")==policy_id and profile_of(r)==profile}
    if runtime is None:
        if len(runtime_ids)>1:raise ValueError("policy weights have multiple runtime IDs; choose --runtime-id")
        runtime=next(iter(runtime_ids),"legacy-runtime-v1")
    teacher={};policy={};duplicates=[]
    for r in records:
        if profile_of(r)!=profile:continue
        key=pair_key(r)
        if key is None:continue
        target=teacher if r.get("behavior")=="teacher" else policy if r.get("behavior")=="policy" and r.get("policy_id")==policy_id and runtime_of(r)==runtime else None
        if target is None:continue
        if key in target:duplicates.append(key)
        else:target[key]=r
    if duplicates:raise ValueError("duplicate attempts in paired evaluation; resolve ledger before comparing")
    paired=sorted(set(teacher)&set(policy),key=str)
    def stats(keys):
        n=len(keys)
        return {"pairs":n,"teacherWins":sum(wins(teacher[k]) for k in keys),"policyWins":sum(wins(policy[k]) for k in keys),
                "bothWin":sum(wins(teacher[k]) and wins(policy[k]) for k in keys),
                "teacherOnly":sum(wins(teacher[k]) and not wins(policy[k]) for k in keys),
                "policyOnly":sum(wins(policy[k]) and not wins(teacher[k]) for k in keys),
                "teacherInvalid":sum(not teacher[k].get("valid") for k in keys),
                "policyInvalid":sum(not policy[k].get("valid") for k in keys),
                "teacherMeanWaveFraction":round(sum(wave_fraction(teacher[k]) for k in keys)/max(1,n),4),
                "policyMeanWaveFraction":round(sum(wave_fraction(policy[k]) for k in keys)/max(1,n),4)}
    groups=defaultdict(list)
    for k in paired:
        r=policy[k]
        for field in ("path","world","goals"):
            groups[(field,str(r.get(field,"unknown")))].append(k)
    held=[k for k in paired if policy[k].get("heldoutClaimVerified") and teacher[k].get("heldoutClaimVerified")]
    return {"policyId":policy_id,"runtimeId":runtime,"profile":profile,"overall":stats(paired),"verifiedHoldout":stats(held),
            "unpairedTeacher":len(set(teacher)-set(policy)),"unpairedPolicy":len(set(policy)-set(teacher)),
            "groups":[{"group":field,"name":name,**stats(keys)} for (field,name),keys in sorted(groups.items())],
            "attemptMetrics":grouped_metrics(list(teacher.values())+list(policy.values()))}

def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("attempts",nargs="+",type=Path)
    p.add_argument("--policy-id",required=True)
    p.add_argument("--profile")
    p.add_argument("--runtime-id")
    a=p.parse_args()
    rows=[]
    for path in a.attempts:
        rows.extend(json.loads(line) for line in path.read_text(encoding="utf-8").splitlines() if line.strip())
    print(json.dumps(compare(rows,a.policy_id,a.profile,a.runtime_id),ensure_ascii=False,indent=2))
if __name__=="__main__":main()
