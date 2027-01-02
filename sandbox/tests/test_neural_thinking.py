"""Version-safe thinking negotiation and matched ablations; no model/game mock wins."""
import sys
from pathlib import Path
from unittest import TestCase
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"bot"))
from profiles import resolve_thinking,supported_thinking,thinking_of
from neural_benchmark import compare,compare_thinking

class ThinkingContract(TestCase):
    def test_version_default_and_explicit_ablation(self):
        self.assertEqual(resolve_thinking(1),"single")
        self.assertEqual(resolve_thinking(2,"auto"),"single")
        self.assertEqual(resolve_thinking(3),"double")
        self.assertEqual(resolve_thinking(3,"single"),"single")
        self.assertEqual(supported_thinking(3),("single","double"))
        for version in (1,2):
            with self.assertRaises(ValueError): resolve_thinking(version,"double")
        with self.assertRaises(ValueError):resolve_thinking(4)
        self.assertEqual(thinking_of({"behavior":"policy"}),"single")
        self.assertIsNone(thinking_of({"behavior":"teacher"}))
    def row(self, thinking, **kwargs):
        return dict(phase="eval",behavior="policy",policy_id="same-weights",runtime_id="same-runtime",
                    modelVersion=3,thinking=thinking,path="A",resolvedPath="A",sourceFingerprint="source",
                    engine="engine",seed=1000000001,maxSeconds=900,maxSteps=4000,wallBudget=120,
                    profile="t1-no-s",goals="survive",rulesVersion="1",valid=True,end="win",
                    heldoutClaimVerified=True,wallSeconds=10,**kwargs)
    def test_exact_pairs_count_errors_keep_denominator_and_report_holdout(self):
        single=self.row("single"); double=self.row("double"); double.update(valid=False,end="timeout",wallSeconds=120)
        out=compare_thinking([single,double],"same-weights")
        self.assertEqual(out["overall"]["pairs"],1);self.assertEqual(out["overall"]["singleWins"],1)
        self.assertEqual(out["overall"]["doubleWins"],0);self.assertEqual(out["overall"]["doubleInvalid"],1)
        self.assertEqual(out["verifiedHoldout"]["pairs"],1)
        self.assertEqual(out["overall"]["doubleMeanWallSeconds"],120)
    def test_never_pair_distinct_seed_budget_profile_or_runtime(self):
        a=self.row("single")
        for field,value in [("seed",1000000002),("wallBudget",121),("sourceFingerprint","other"),("engine","other"),("maxSteps",3999)]:
            b=self.row("double");b[field]=value
            out=compare_thinking([a,b],"same-weights")
            self.assertEqual(out["overall"]["pairs"],0)
        for field,value in [("profile","t2-no-s"),("runtime_id","other"),("policy_id","other-weights")]:
            b=self.row("double");b[field]=value
            out=compare_thinking([a,b],"same-weights","t1-no-s","same-runtime")
            self.assertEqual(out["overall"]["pairs"],0)
    def test_ambiguous_modes_and_duplicate_rejected(self):
        a,b=self.row("single"),self.row("double")
        with self.assertRaises(ValueError): compare([a,b],"same-weights")
        with self.assertRaises(ValueError):compare_thinking([a,a,b],"same-weights")
        self.assertEqual(compare([a,b],"same-weights",thinking="double")["thinking"],"double")
        b.pop("modelVersion")
        self.assertEqual(compare_thinking([a,b],"same-weights")["overall"]["pairs"],0)

    def test_teacher_neural_wall_budget_must_match(self):
        p=self.row("double"); teacher={**p,"behavior":"teacher","policy_id":None,"runtime_id":None,"thinking":None}
        self.assertEqual(compare([teacher,p],"same-weights",thinking="double")["overall"]["pairs"],1)
        teacher["wallBudget"]=121
        self.assertEqual(compare([teacher,p],"same-weights",thinking="double")["overall"]["pairs"],0)
