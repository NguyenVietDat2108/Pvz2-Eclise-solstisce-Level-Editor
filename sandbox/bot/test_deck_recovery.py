import copy
import unittest
from deck_recovery_runs import proof,rank_variants
class DeckRecoveryTest(unittest.TestCase):
    def make(self):
        base={k:"same" for k in ("engine","fingerprint","sourceFingerprint","path","seed","profile")}
        base.update(phase="train",mode="player",behavior="teacher",rulesVersion="2",strictGameRules=True,valid=True,error=None,end="lose",result={"end":"lose","err":0,"objectives":[],"deck":["pea"]},steps=[{"done":True}],teacherVariant={"index":0,"count":3,"conveyor":False})
        choices=[{"index":0,"name":"plain","deck":["pea"],"tiers":{}},{"index":1,"name":"another style","deck":["pea"],"tiers":{}},{"index":2,"name":"other","deck":["cabbage"],"tiers":{}}]
        base["teacherVariant"].update(choices=choices,name="plain",requestedDeck=["pea"],requestedTiers={})
        alt=copy.deepcopy(base);alt["end"]=alt["result"]["end"]="win";alt["teacherVariant"].update(index=1,name="another style")
        return base,alt
    def test_real_book_win(self):
        base,alt=self.make();self.assertEqual(proof(base,alt,1),"verified-alternative-book-win")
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
if __name__=="__main__":unittest.main()
