import unittest
from unittest.mock import patch
from . import deck_learning as d


def fixture(seed=1,card="a",end="win",alternate=False):
    initial={"globals":[0],"mask":[True,True],"actionSpecs":[{"type":"deck","id":"a"},{"type":"deck","id":"b"}]}
    i=0 if card=="a" else 1
    return {"engine":"engine","path":"level","fingerprint":"fp","sourceFingerprint":"src","profile":"t1-no-s",
            "seed":seed,"wallBudget":10,"maxSeconds":60,"maxSteps":100,"goals":"produce","end":end,
            "result":{"deck":[card,"mandatory"]},"steps":[{"action":i,"obs":initial},
              {"action":0,"obs":{"globals":[0],"mask":[True],"actionSpecs":[{"type":"start"}]}}],
            **({"deckRecoverySource":{"verified":True}} if alternate else {})}


def summary():
    return {"profile":"t1-no-s","observationSchemaVersion":5,"reservedLevels":[],"reservedWorlds":[],
            "reservedGoals":[],"reservedSources":[]}


class DeckLearningTests(unittest.TestCase):
    def test_voluntary_prefix(self):
        self.assertEqual(d.sequence_key(d.deck_prefix(fixture())),(("a",1),))
        e=fixture();e["steps"][0]["obs"]["mask"][0]=False
        with self.assertRaises(ValueError):d.deck_prefix(e)

    def test_mismatch_and_noncontiguous(self):
        e=fixture();e["result"]["deck"]=["mandatory"]
        with self.assertRaises(ValueError):d.deck_prefix(e)
        e=fixture();e["steps"].append(e["steps"][0])
        with self.assertRaises(ValueError):d.deck_prefix(e)

    def test_same_initial_obs_required(self):
        a=fixture(end="lose");b=fixture(card="b",alternate=True)
        with patch("deck_recovery_runs.proof",return_value="verified-alternative-book-win"):
            self.assertTrue(d.pair_match(a,b))
            b["steps"][0]["obs"]["globals"].append(2)
            self.assertFalse(d.pair_match(a,b))

    def test_repeat_distinct_seeds_and_losses_not_bc(self):
        a,b=fixture(1,end="lose"),fixture(1,"b",alternate=True)
        with patch.object(d,"inspect"),patch.object(d,"pair_match",return_value=True):
            wins,pairs,r=d.collect([a,b],[a],[b,b],summary())
            self.assertEqual(len(wins),1);self.assertEqual(len(pairs),0)
            self.assertEqual(r["verified_seed_local_pairs"],1)
            c,e=fixture(2,end="lose"),fixture(2,"b",alternate=True)
            _,pairs,_=d.collect([], [a,c], [b,e],summary())
            self.assertEqual(len(pairs),2)

    def test_reserved_and_schema_mismatch(self):
        s=summary();s["observationSchemaVersion"]=3
        with self.assertRaises(ValueError):d.opts(s)
        with patch.object(d,"inspect",side_effect=ValueError("reserved")):
            wins,pairs,r=d.collect([fixture()],[],[],summary())
            self.assertFalse(wins)
            self.assertEqual(r["excluded"]["rejected_ordinary"],1)

    def test_pareto_requires_repeated_consistent_dominance(self):
        bases=[fixture(i,end="win") for i in (1,2,3)]
        branches=[fixture(i,"b",end="win",alternate=True) for i in (1,2,3)]
        with patch.object(d,"inspect"),patch.object(d,"pair_match",return_value=True),patch("deck_recovery_runs.proof",return_value="verified-both-book-wins"),patch("deck_recovery_runs.resource_comparison") as comp:
            comp.return_value={"status":"branch-pareto-better"}
            _,pairs,r=d.collect([],bases[:2],branches[:2],summary(),allow_pareto=True)
            self.assertEqual(r["repeated_pareto_pairs"],2);self.assertEqual(len(pairs),2)
            _,pairs,r=d.collect([],bases[:1],branches[:1],summary(),allow_pareto=True)
            self.assertFalse(pairs)
            comp.side_effect=[{"status":"branch-pareto-better"},{"status":"branch-pareto-better"},{"status":"tradeoff"}]
            _,pairs,_=d.collect([],bases,branches,summary(),allow_pareto=True)
            self.assertFalse(pairs)
            comp.side_effect=[{"status":"branch-pareto-better"},{"status":"branch-pareto-better"},{"status":"baseline-pareto-better"}]
            _,pairs,_=d.collect([],bases,branches,summary(),allow_pareto=True)
            self.assertFalse(pairs)
