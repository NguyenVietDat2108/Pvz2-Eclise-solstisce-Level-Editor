"""Compare real eval attempts on exactly paired level/variant, seed, engine and budget.

Timeouts/errors remain in denominators. Never mix trained policy IDs or count
search episodes as eval. Provenance-verified holdout claims are reported separately.
"""
import argparse
import json
from collections import defaultdict
from pathlib import Path
from neural_runs import grouped_metrics, wave_fraction
from profiles import profile_of,runtime_of,thinking_of

def pair_key(r):
    if r.get("phase")!="eval" or not r.get("sourceFingerprint") or not r.get("engine"):return None
    key=r.get("key",[])
    seconds=r.get("maxSeconds",key[-2] if len(key)>=9 else None)
    steps=r.get("maxSteps",key[-1] if len(key)>=9 else None)
    if seconds is None or steps is None:return None
    # Wall-clock deadlines also alter failure/timeout exposure. Legacy rows
    # missing a wall budget can pair only with another equally unrecorded one.
    return (r.get("path"),r.get("resolvedPath"),r["sourceFingerprint"],r["engine"],r.get("seed"),seconds,steps,r.get("wallBudget"),r.get("goals"),profile_of(r),r.get("rulesVersion","1"))

def wins(r):
    return int(r.get("valid") is True and r.get("end")=="win")

def compare(records, policy_id, profile=None, runtime=None,thinking=None):
    ids={profile_of(r) for r in records if r.get("behavior")=="policy" and r.get("policy_id")==policy_id}
    if profile is None:
        if len(ids)>1:raise ValueError("policy ID has mixed profiles; choose a specific profile")
        profile=next(iter(ids),"t1-no-s")
    runtime_ids={runtime_of(r) for r in records if r.get("behavior")=="policy" and r.get("policy_id")==policy_id and profile_of(r)==profile}
    if runtime is None:
        if len(runtime_ids)>1:raise ValueError("policy weights have multiple runtime IDs; choose --runtime-id")
        runtime=next(iter(runtime_ids),"legacy-runtime-v1")
    modes={thinking_of(r) for r in records if r.get("behavior")=="policy" and r.get("policy_id")==policy_id
           and profile_of(r)==profile and runtime_of(r)==runtime and r.get("phase")=="eval"}
    if thinking is None:
        if len(modes)>1:raise ValueError("policy has multiple thinking modes; choose --thinking or --ablation")
        thinking=next(iter(modes),"single")
    teacher={};policy={};duplicates=[]
    for r in records:
        if profile_of(r)!=profile:continue
        key=pair_key(r)
        if key is None:continue
        target=teacher if r.get("behavior")=="teacher" else policy if r.get("behavior")=="policy" and r.get("policy_id")==policy_id and runtime_of(r)==runtime and thinking_of(r)==thinking else None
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
    return {"policyId":policy_id,"runtimeId":runtime,"profile":profile,"thinking":thinking,"overall":stats(paired),"verifiedHoldout":stats(held),
            "unpairedTeacher":len(set(teacher)-set(policy)),"unpairedPolicy":len(set(policy)-set(teacher)),
            "groups":[{"group":field,"name":name,**stats(keys)} for (field,name),keys in sorted(groups.items())],
            "attemptMetrics":grouped_metrics(list(teacher.values())+list(policy.values()))}

def compare_thinking(records, policy_id, profile=None, runtime=None):
    """Matched V3 single/double inference using the SAME frozen weights/runtime.

    Single and double must be paired on exact content/engine/seed/profile/rules
    and BOTH wall-clock and simulation budgets. Missing mode is NOT a legacy
    single run suitable for a V3 ablation: explicit V3 provenance is mandatory.
    Invalid/timeouts stay denominator; no claim drawn from unpaired rows.
    """
    rows=[r for r in records if r.get("phase")=="eval" and r.get("behavior")=="policy"
          and r.get("policy_id")==policy_id and r.get("modelVersion")==3
          and r.get("thinking") in ("single","double")]
    profiles={profile_of(r) for r in rows}
    if profile is None:
        if len(profiles)!=1:raise ValueError("choose exactly one V3 profile")
        profile=next(iter(profiles))
    rows=[r for r in rows if profile_of(r)==profile]
    runtimes={runtime_of(r) for r in rows}
    if runtime is None:
        if len(runtimes)!=1:raise ValueError("choose exactly one V3 inference runtime")
        runtime=next(iter(runtimes))
    records_by_mode={"single":{},"double":{}}
    for r in rows:
        if runtime_of(r)!=runtime:continue
        key=pair_key(r);wall=r.get("wallBudget")
        if key is None or not isinstance(wall,(int,float)) or wall<=0:continue
        if r.get("runtime_id")!=runtime:continue # no inferred old runtime for V3
        key=(*key,r.get("modelCapacity"))
        bucket=records_by_mode[r["thinking"]]
        if key in bucket:raise ValueError("duplicate V3 thinking attempt for matched conditions")
        bucket[key]=r
    one,two=records_by_mode["single"],records_by_mode["double"]
    keys=sorted(set(one)&set(two),key=str)
    def stats(K):
        n=len(K)
        return {"pairs":n,"singleWins":sum(wins(one[k]) for k in K),"doubleWins":sum(wins(two[k]) for k in K),
          "bothWin":sum(wins(one[k]) and wins(two[k]) for k in K),
          "singleOnly":sum(wins(one[k]) and not wins(two[k]) for k in K),
          "doubleOnly":sum(wins(two[k]) and not wins(one[k]) for k in K),
          "singleInvalid":sum(not one[k].get("valid") for k in K),"doubleInvalid":sum(not two[k].get("valid") for k in K),
          "singleMeanWaveFraction":round(sum(wave_fraction(one[k]) for k in K)/max(1,n),4),
          "doubleMeanWaveFraction":round(sum(wave_fraction(two[k]) for k in K)/max(1,n),4),
          "singleMeanWallSeconds":round(sum(float(one[k].get("wallSeconds",0)) for k in K)/max(1,n),4),
          "doubleMeanWallSeconds":round(sum(float(two[k].get("wallSeconds",0)) for k in K)/max(1,n),4)}
    held=[k for k in keys if one[k].get("heldoutClaimVerified") and two[k].get("heldoutClaimVerified")]
    return {"policyId":policy_id,"runtimeId":runtime,"profile":profile,"modelVersion":3,"ablation":"single-v-double",
      "overall":stats(keys),"verifiedHoldout":stats(held),
      "unpairedSingle":len(set(one)-set(two)),"unpairedDouble":len(set(two)-set(one)),
      "attemptMetrics":grouped_metrics(list(one.values())+list(two.values()))}


def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("attempts",nargs="+",type=Path)
    p.add_argument("--policy-id",required=True)
    p.add_argument("--profile")
    p.add_argument("--runtime-id")
    p.add_argument("--thinking",choices=("single","double"))
    p.add_argument("--ablation",action="store_true",help="compare V3 single vs double using identical checkpoint and paired conditions")
    a=p.parse_args()
    rows=[]
    for path in a.attempts:
        rows.extend(json.loads(line) for line in path.read_text(encoding="utf-8").splitlines() if line.strip())
    if a.ablation and a.thinking:p.error("--ablation compares both modes; omit --thinking")
    report=compare_thinking(rows,a.policy_id,a.profile,a.runtime_id) if a.ablation else compare(rows,a.policy_id,a.profile,a.runtime_id,a.thinking)
    print(json.dumps(report,ensure_ascii=False,indent=2))
if __name__=="__main__":main()
