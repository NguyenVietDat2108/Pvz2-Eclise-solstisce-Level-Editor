import copy
import unittest
from recovery_runs import comparison, legal_alternatives
class RecoveryTest(unittest.TestCase):
    def setUp(self):
        obs={"mask":[1,1,1,0],"actionSpecs":[{"type":"plant","id":"pea","slot":1,"row":1,"col":4},{"type":"plant","id":"pea","slot":1,"row":2,"col":4},{"type":"plant","id":"other","slot":2,"row":2,"col":4},{"type":"plant","id":"pea","slot":1,"row":3,"col":4}]}
        self.base={k:"same" for k in ("engine","fingerprint","sourceFingerprint","path","seed","profile","phase","mode")}
        self.base.update(rulesVersion="2",strictGameRules=True,valid=True,error=None,end="lose",result={"end":"lose","err":0,"objectives":[{"supported":True,"progress":1}]},steps=[{"obs":obs,"action":0,"t":2,"source":"legacy-teacher","done":True}])
        self.branch=copy.deepcopy(self.base);self.branch.update(end="win",recovery={"seen":True,"applied":True,"index":0,"original":0,"alternative":1});self.branch["result"]["end"]="win";self.branch["steps"][0]["action"]=1
    def test_legal(self): self.assertEqual(legal_alternatives(self.base["steps"][0]),[1])
    def test_win(self): self.assertEqual(comparison(self.base,self.branch,0,1),"verified-win-correction")
    def test_unmatched(self):
        self.branch["steps"][0]["obs"]["mask"][1]=0;self.assertEqual(comparison(self.base,self.branch,0,1),"unverified")
    def test_unverified(self):
        self.branch["result"]["objectives"][0]["supported"]=False;self.assertEqual(comparison(self.base,self.branch,0,1),"unverified")
    def test_no_win(self):
        self.branch["end"]="lose";self.branch["result"]["end"]="lose";self.assertEqual(comparison(self.base,self.branch,0,1),"no-terminal-win-improvement")
if __name__=="__main__":unittest.main()
