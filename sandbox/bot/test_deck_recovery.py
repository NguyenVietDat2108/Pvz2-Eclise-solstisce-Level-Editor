import copy
import unittest
from deck_recovery_runs import proof,rank_variants,choose_variants,resource_comparison
class DeckRecoveryTest(unittest.TestCase):
    def make(self):
        base={k:"same" for k in ("engine","fingerprint","sourceFingerprint","path","seed","profile")}
        base.update(wallBudget=60,maxSeconds=900,maxSteps=4000,phase="train",mode="player",behavior="teacher",rulesVersion="2",strictGameRules=True,valid=True,error=None,end="lose",result={"end":"lose","err":0,"objectives":[],"deck":["pea"]},steps=[{"done":True}],teacherVariant={"index":0,"count":3,"conveyor":False})
        choices=[{"index":0,"name":"plain","deck":["pea"],"tiers":{}},{"index":1,"name":"another style","deck":["pea"],"tiers":{}},{"index":2,"name":"other","deck":["cabbage"],"tiers":{}}]
        base["teacherVariant"].update(choices=choices,name="plain",requestedDeck=["pea"],requestedTiers={})
        alt=copy.deepcopy(base);alt["end"]=alt["result"]["end"]="win";alt["teacherVariant"].update(index=1,name="another style")
        return base,alt
    def test_real_book_win(self):
        base,alt=self.make();self.assertEqual(proof(base,alt,1),"verified-alternative-book-win")
    def test_schema6_catalog(self):
        base,alt=self.make()
        cat=dict(valid=True,reflection=True,stages=3,plants=2,zombies=1,gridItems=1)
        for record in (base,alt):
            record["observationSchemaVersion"]=6;record["geometryCatalog"]=cat.copy()
        self.assertEqual(proof(base,alt,1),"verified-alternative-book-win")
        alt["geometryCatalog"]["gridItems"]=0
        self.assertEqual(proof(base,alt,1),"unverified")
        alt["geometryCatalog"]=None
        self.assertEqual(proof(base,alt,1),"unverified")
    def test_mismatch(self):
        base,alt=self.make();alt["profile"]="other";self.assertEqual(proof(base,alt,1),"unverified")
    def test_no_override(self):
        base,alt=self.make();alt["teacherVariant"]["index"]=0;self.assertEqual(proof(base,alt,1),"unverified")
    def test_conveyor(self):
        base,alt=self.make();alt["teacherVariant"]["conveyor"]=True;self.assertEqual(proof(base,alt,1),"unverified")
    def test_diversity(self):
        base,_=self.make();self.assertEqual(rank_variants(base["teacherVariant"],1),[2])
        self.assertEqual(rank_variants(base["teacherVariant"],2),[2,1])
    def test_slate_mismatch(self):
        base,alt=self.make();alt["teacherVariant"]["choices"][2]["deck"]=["fake"]
        self.assertEqual(proof(base,alt,1),"unverified")
    def test_incomplete_objectives(self):
        base,alt=self.make();alt["result"]["objectives"]=[{"supported":True,"progress":0.7}];self.assertEqual(proof(base,alt,1),"unverified")
    def test_explicit_variants(self):
        base,_=self.make();self.assertEqual(choose_variants(base["teacherVariant"],2,[1,2]),[1,2])
        self.assertEqual(choose_variants(base["teacherVariant"],2,[0,2]),[])
    def test_win_comparison_pareto_and_tradeoff(self):
        base,alt=self.make();base["end"]=base["result"]["end"]="win"
        base["result"].update(used=1000,lost=5);alt["result"].update(used=800,lost=5)
        self.assertEqual(proof(base,alt,1),"verified-both-book-wins")
        self.assertEqual(resource_comparison(base,alt)["status"],"branch-pareto-better")
        alt["result"]["lost"]=6
        self.assertEqual(resource_comparison(base,alt)["status"],"tradeoff")
        alt["end"]=alt["result"]["end"]="lose"
        self.assertEqual(proof(base,alt,1),"verified-alternative-book-loss")
        self.assertEqual(resource_comparison(base,alt)["status"],"not-comparable")
    def test_counters_and_objective_contract_required(self):
        base,alt=self.make();base["end"]=base["result"]["end"]="win"
        self.assertEqual(resource_comparison(base,alt)["status"],"not-comparable")
        base["result"].update(used=1000,lost=5,objectives=[{"key":"produce","need":100,"got":100,"supported":True,"progress":1}])
        alt["result"].update(used=800,lost=5,objectives=[{"key":"produce","need":200,"got":200,"supported":True,"progress":1}])
        self.assertEqual(resource_comparison(base,alt)["status"],"not-comparable")
    def test_budget_mismatch(self):
        base,alt=self.make();alt["maxSteps"]+=1;self.assertEqual(proof(base,alt,1),"unverified")
if __name__=="__main__":unittest.main()
