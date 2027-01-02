"""Observed resource efficiency and exposure indicators, not win labels.

A sparse trace has no stable actor IDs or attributed damage log. Cost and
terminal totals come from the engine. Short-lived cell occupancy is only a
proxy, and tactical exposure thresholds propose branches, never penalize
sacrifices or override engine objectives.
"""
import argparse
from collections import Counter
import gzip
import json
import math
from pathlib import Path

from .diagnose import number, scalar


def at(rows, i, default=None):
    return rows[i] if isinstance(rows,list) and isinstance(i,int) and not isinstance(i,bool) and 0<=i<len(rows) else default


def hostiles(obs, h, w):
    nearest = {}
    for ident, f in zip(obs.get("entityIds", []),obs.get("entities", [])):
        if not isinstance(ident,str) or not ident.startswith("zombie:") or scalar(f,10)>0 or scalar(f,4)<=0:
            continue
        r=int(math.floor(scalar(f,2,-1)*h+1e-7))
        c=scalar(f,3,99)*w
        if 0<=r<h:
            nearest[r]=min(c,nearest.get(r,99))
    return nearest


def placement_indicator(step):
    o=step.get("obs",{})
    specs=o.get("actionSpecs",[])
    i=step.get("action")
    a=at(specs,i)
    if not isinstance(a,dict) or not at(o.get("mask",[]),i) or a.get("type")!="plant":
        return None
    board=o.get("board",[])
    h,w=len(board),len(board[0]) if board else 0
    r,c=a.get("row"),a.get("col")
    if not isinstance(r,int) or not isinstance(c,int) or not 0<=r<h or not 0<=c<w:
        return None
    context=at(o.get("candidateContext",[]),i,[])
    sem=at(o.get("candidateSemantics",[]),i,[])
    if len(context)<12 or len(sem)<20:
        return None # don't infer actual charge from generic packet price
    raw_cost=scalar(context,0,None)
    cost=round(raw_cost*1000,5) if number(raw_cost) and 0<=raw_cost<10 else None
    bank_after=scalar(context,1,None)
    reserve=round(bank_after*1000,5) if number(bank_after) and abs(bank_after)<10 else None
    hostile=hostiles(o,h,w)
    distance=hostile[r]-c if r in hostile else None
    cell_context=o.get("cellContext",[])
    attack=lambda row,col: scalar(at(at(cell_context,row,[]),col,[]),3)>0
    # geometric support only; direction, cooldown, actual range can differ
    attack_behind=sum(attack(r,k) for k in range(c))
    uncovered=[lane for lane,front in hostile.items() if lane!=r and front<=w/2 and not any(attack(lane,k) for k in range(w))]
    # Positive actual cost of other currently playable candidates in threatened
    # lanes; this does not assert those plants can stop those zombies.
    other_costs=[]
    for j,b in enumerate(specs):
        if j==i or not at(o.get("mask",[]),j) or b.get("type")!="plant" or b.get("row") not in uncovered:
            continue
        bs=at(o.get("candidateSemantics",[]),j,[])
        if not (scalar(bs,4)>0 or scalar(bs,8)>0 or scalar(bs,9)>0 or scalar(bs,13)>0):
            continue
        bc=at(o.get("candidateContext",[]),j,[])
        v=scalar(bc,0,None)
        if number(v) and 0<v<10:
            other_costs.append(v*1000)
    next_defense_cost=min(other_costs,default=None)
    exposed=distance is not None and -0.5<=distance<=1.5 and attack_behind==0
    instant=bool(scalar(sem,15))
    tactical_control=bool(scalar(sem,9)>0 or scalar(sem,13)>0 or scalar(sem,8)>0)
    starved_other=bool(cost and reserve is not None and next_defense_cost is not None and reserve<next_defense_cost)
    # Instant/control/armor plants may be intentionally sacrificed. Keep indicators
    # raw, flag durable unsupported investments for search only.
    suspect=bool(cost and not instant and not tactical_control and (starved_other or exposed))
    return {"id":a.get("id"),"row":r,"col":c,"cost":cost,"reserve_after":reserve,
            "nearest_hostile_distance_tiles":distance,"visible_attackers_behind":attack_behind,
            "other_threatened_rows_without_damage_descriptor":uncovered,
            "alternative_defense_packet_cost":next_defense_cost,
            "exposed_no_backline_damage_descriptor":exposed,
            "spend_leaves_insufficient_sun_for_other_visible_candidate":starved_other,
            "instant_or_control_or_armor_descriptor":instant or tactical_control,
            "overextension_search_candidate":suspect}


def chosen(step):
    o=step.get("obs",{})
    i=step.get("action")
    a=at(o.get("actionSpecs",[]),i)
    return a if isinstance(a,dict) and at(o.get("mask",[]),i) else {}


def board_count(obs):
    # visible live plant entities; includes layers, does not count hidden actors
    return sum(isinstance(x,str) and x.startswith("plant:") and scalar(f,0)==.1
               for x,f in zip(obs.get("entityIds",[]),obs.get("entities",[])))


def progress(obs):
    return [scalar(x,3,None) for x in obs.get("objectives",[])]


def visible_hostile_totals(obs):
    return sum(max(0,scalar(f,4))+max(0,scalar(f,5))
               for x,f in zip(obs.get("entityIds",[]),obs.get("entities",[]))
               if isinstance(x,str) and x.startswith("zombie:") and not scalar(f,10))


def observed_progress(a,b):
    ga,gb=a.get("globals",[]),b.get("globals",[])
    if any(scalar(gb,j)>scalar(ga,j) for j in (4,7,13)):
        return True
    if any(number(x) and number(y) and y>x for x,y in zip(progress(a),progress(b))):
        return True
    return visible_hostile_totals(b)<visible_hostile_totals(a)-1e-8


def deck_stall_attrition(steps, result):
    # Distinguish voluntary selections from mandatory packets and unknown deck
    # coverage. "Unused" only refers to no recorded placement, not no game use.
    deck=Counter(a["id"] for s in steps if (a:=chosen(s)).get("type")=="deck" and a.get("id"))
    planted=Counter(a["id"] for s in steps if (a:=chosen(s)).get("type")=="plant" and a.get("id"))
    deck_facts={"recorded_voluntary_choices":dict(deck),"recorded_plant_action_counts_by_id":dict(planted),
                "voluntary_choices_without_recorded_plant_action":sorted(set(deck)-set(planted)),
                "terminal_reported_deck":result.get("deck"),
                "note":"no full deck-choice completeness claim; mandatory, preplaced and non-placement roles may be absent"}
    stall=[]
    # Wait spans are strict consecutive observed WAIT decisions with <=2 sec
    # gaps. No interpolation across unobserved actions or engine phase changes.
    for i,s in enumerate(steps[:-1]):
        a=s.get("obs",{}); b=steps[i+1].get("obs",{})
        t,u=s.get("t"),steps[i+1].get("t")
        if not (number(t) and number(u) and 0<u-t<=2 and chosen(s).get("type")=="wait" and scalar(a.get("globals",[]),0)==1):
            continue
        if observed_progress(a,b):
            continue
        has_sun=any(x.get("type")=="sun" and at(a.get("mask",[]),j)
                    for j,x in enumerate(a.get("actionSpecs",[])))
        if stall and stall[-1]["last_step"]==i-1:
            z=stall[-1];z["last_step"]=i;z["duration_seconds"]+=u-t;z["visible_sun_candidate_seconds"]+=(u-t) if has_sun else 0
        else:stall.append({"first_step":i,"last_step":i,"duration_seconds":u-t,
                           "visible_sun_candidate_seconds":u-t if has_sun else 0})
    stall=[x for x in stall if x["duration_seconds"]>=5]
    for z in stall:
        for k in ("duration_seconds","visible_sun_candidate_seconds"):z[k]=round(z[k],4)
    attrition=[]
    # Partition battle into non-overlapping 15s observable windows; terminal
    # losses may occur after the last observation, so this is a lower bound.
    i=0
    while i<len(steps)-1:
        s=steps[i]; t=s.get("t");o=s.get("obs",{})
        if not number(t) or scalar(o.get("globals",[]),0)!=1:
            i+=1;continue
        j=i+1
        while j<len(steps) and number(steps[j].get("t")) and steps[j]["t"]-t<15:j+=1
        if j>=len(steps):break
        b=steps[j].get("obs",{})
        g0,g1=o.get("globals",[]),b.get("globals",[])
        delta=round((scalar(g1,8)-scalar(g0,8))*100)
        if delta>=2 and board_count(b)<board_count(o):
            attrition.append({"first_step":i,"last_step":j,"visible_lost_counter_increase":delta,
                              "visible_live_plant_count_delta":board_count(b)-board_count(o),
                              "any_observed_wave_goal_economy_combat_progress":observed_progress(o,b),
                              "recorded_new_plant_actions":sum(chosen(s).get("type")=="plant" for s in steps[i:j]),
                              "observed_sun_production_delta":round((scalar(g1,7)-scalar(g0,7))*10000),
                              "observed_spend_delta":round((scalar(g1,6)-scalar(g0,6))*10000)})
        i=j
    return deck_facts,stall,attrition


def idle_lane_investment(steps,i,p):
    # Expensive empty-lane defense during visible pressure elsewhere is a
    # hypothesis. Same row is not all attack geometry (splash/global attackers).
    # Restrict to damage-capable, non-instant, nonproducer observations. Only
    # count an entirely observed 10s interval; no future policy feature.
    s=steps[i];o=s.get("obs",{});t=s.get("t")
    f=at(o.get("candidateSemantics",[]),s.get("action"),[])
    board=o.get("board",[]);h,w=len(board),len(board[0]) if board else 0
    if (not number(t) or not p.get("cost") or p["instant_or_control_or_armor_descriptor"]
        or scalar(f,0)>0 or scalar(f,2)>0 or scalar(f,4)<=0 or not h or not w):
        return False
    near=hostiles(o,h,w)
    if p["row"] in near or not any(c<=w/2 for r,c in near.items() if r!=p["row"]):return False
    last=t
    for other in steps[i+1:]:
        u=other.get("t");ob=other.get("obs",{})
        if not number(u) or not 0<=u-last<=2 or p["row"] in hostiles(ob,h,w):
            return False
        if u-t>=10:
            return True
        last=u
    return False


def analyze(ep):
    result=ep.get("result") or {}
    spent,lost,made=result.get("used"),result.get("lost"),result.get("made")
    exact={k:v for k,v in (("sun_spent",spent),("plants_lost",lost),("sun_produced",made)) if number(v)}
    if all(number(x) for x in [spent,lost]) and spent>0:
        exact["plant_losses_per_100_sun"]=round(lost*100/spent,5)
    report={"path":ep.get("resolvedPath") or ep.get("path"),"key":ep.get("key"),"end":ep.get("end"),
            "totals":exact,"counts":{},"examples":[],
            "interpretation":"exposure indicators only; not attributed plant DPS, ROI, causes or training labels"}
    if ep.get("valid") is not True or ep.get("phase")!="train" or ep.get("heldout") or ep.get("end") not in ("win","lose") or ep.get("strictGameRules") is not True or str(ep.get("rulesVersion"))!="2":
        report["status"]="excluded"
        return report
    counts=Counter();steps=ep.get("steps") or []
    deck,stalls,attrition=deck_stall_attrition(steps,result)
    report.update(deck_audit=deck,wait_spans_no_observed_progress=stalls,attrition_windows_net_visible_plant_decline=attrition)
    counts["voluntary_deck_cards_without_recorded_placement"]=len(deck["voluntary_choices_without_recorded_plant_action"])
    counts["wait_no_observed_progress_seconds"]=round(sum(z["duration_seconds"] for z in stalls),4)
    counts["wait_no_progress_visible_sun_candidate_seconds"]=round(sum(z["visible_sun_candidate_seconds"] for z in stalls),4)
    counts["attrition_windows_net_visible_plant_decline"]=len(attrition)
    counts["attrition_windows_no_observed_progress"]=sum(not z["any_observed_wave_goal_economy_combat_progress"] for z in attrition)
    for i,s in enumerate(steps):
        p=placement_indicator(s)
        if p is None:continue
        counts["visible_plant_actions"]+=1
        for k in ("exposed_no_backline_damage_descriptor","spend_leaves_insufficient_sun_for_other_visible_candidate","instant_or_control_or_armor_descriptor","overextension_search_candidate"):
            counts[k]+=int(p[k])
        if p["cost"] is not None:
            counts["observed_candidate_spend_total"]+=p["cost"]
            if p["overextension_search_candidate"]:counts["suspect_candidate_spend_total"]+=p["cost"]
        # The next observed matching plant cell can be absent for many reasons:
        # instant use, shovel, layer, movement, replacement or death. No lifetime claim.
        if i+1<len(steps) and not p["instant_or_control_or_armor_descriptor"]:
            o=steps[i+1].get("obs",{})
            if number(s.get("t")) and number(steps[i+1].get("t")) and 0<steps[i+1]["t"]-s["t"]<=2:
                cell=at(at(o.get("boardIds",[]),p["row"],[]),p["col"])
                p["next_short_interval_matching_main_cell"] = cell=="plant:"+str(p["id"]) if cell is not None else None
                if p["next_short_interval_matching_main_cell"] is False:
                    counts["next_short_interval_matching_main_cell_absent"]+=1
        p["ten_second_observed_empty_lane_during_other_lane_pressure"]=idle_lane_investment(steps,i,p)
        if p["ten_second_observed_empty_lane_during_other_lane_pressure"]:
            counts["empty_lane_investment_candidates"]+=1
            counts["empty_lane_investment_sun"]+=p["cost"]
        if (p["overextension_search_candidate"] or p["ten_second_observed_empty_lane_during_other_lane_pressure"]) and len(report["examples"])<12:
            report["examples"].append({"step_index":i,"t":s.get("t"),**p})
    report.update(status="audited",counts=dict(counts))
    return report


def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument("episodes")
    p.add_argument("--out",required=True)
    a=p.parse_args()
    if Path(a.episodes).resolve()==Path(a.out).resolve():p.error("output may not overwrite source")
    opener=gzip.open if str(a.episodes).endswith(".gz") else open
    with opener(a.episodes,"rt",encoding="utf8") as src,open(a.out,"w",encoding="utf8") as dst:
        for line in src:
            if line.strip():dst.write(json.dumps(analyze(json.loads(line)),allow_nan=False)+"\n")


if __name__=="__main__":
    main()
