import copy
import unittest
from recovery_runs import comparison, legal_alternatives, contact_contrast, diverse_alternatives, geometry_catalog_for_schema, geometry_provenance_matches
class RecoveryTest(unittest.TestCase):
    def setUp(self):
        obs={"mask":[1,1,1,0],"actionSpecs":[{"type":"plant","id":"pea","slot":1,"row":1,"col":4},{"type":"plant","id":"pea","slot":1,"row":2,"col":4},{"type":"plant","id":"other","slot":2,"row":2,"col":4},{"type":"plant","id":"pea","slot":1,"row":3,"col":4}]}
        self.base={k:"same" for k in ("engine","fingerprint","sourceFingerprint","path","seed","profile","phase","mode")}
        self.base.update(rulesVersion="2",strictGameRules=True,valid=True,error=None,end="lose",result={"end":"lose","err":0,"objectives":[{"supported":True,"progress":1}]},steps=[{"obs":obs,"action":0,"t":2,"source":"legacy-teacher","done":True}])
        self.branch=copy.deepcopy(self.base);self.branch.update(end="win",recovery={"seen":True,"applied":True,"index":0,"original":0,"alternative":1});self.branch["result"]["end"]="win";self.branch["steps"][0]["action"]=1
    def test_legal(self): self.assertEqual(legal_alternatives(self.base["steps"][0]),[1])
    def test_geometry_contrast(self):
        step=self.base["steps"][0];obs=step["obs"]
        obs["actionSpecs"][2]={**obs["actionSpecs"][0],"row":3}
        obs.update(schemaVersion=6,contactRevision=1,contactCandidates=[[0]*128 for _ in range(4)],contactCoverage=[[2,2,1,1] for _ in range(4)],contactEdges=[[] for _ in range(4)])
        def edge(actor,trigger,known=1,gap=-1):
            x=[actor]+[0]*64;x[1+7]=trigger;x[1+17]=gap
            x[1+32+7]=known;x[1+32+17]=known;return x
        obs["contactEdges"]=[[edge(0,1)],[edge(0,1)],[edge(0,0,gap=.2)],[edge(0,0)]]
        self.assertEqual(legal_alternatives(step),[1,2])
        self.assertEqual(contact_contrast(obs,0,2),(1,1.2))
        self.assertEqual(diverse_alternatives(step),[2,1])
        obs["contactEdges"][2]=[edge(0,0,known=0)]
        self.assertEqual(contact_contrast(obs,0,2),(0,0.0))
        obs["contactEdges"][2]=[edge(1,0)]
        self.assertEqual(diverse_alternatives(step),[1,2])
    def test_geometry_full_aggregate_requires_known_population(self):
        step=self.base["steps"][0];obs=step["obs"]
        obs.update(schemaVersion=6,contactRevision=1,contactCandidates=[[0]*128 for _ in range(4)],contactCoverage=[[3,3,3,0] for _ in range(4)],contactEdges=[[] for _ in range(4)])
        for i in (0,1):obs["contactCandidates"][i][96+8]=1
        obs["contactCandidates"][1][32+8]=1
        self.assertEqual(contact_contrast(obs,0,1),(1,0.0))
        obs["contactCandidates"][1][96+8]=2/3
        self.assertEqual(contact_contrast(obs,0,1),(0,0.0))
    def test_schema6_provenance(self):
        cat=dict(valid=True,reflection=True,stages=3,plants=2,zombies=1,gridItems=1)
        args={"observationSchemaVersion":6,**geometry_catalog_for_schema(lambda url:{"engine":"same","geometryCatalog":cat},"http://localhost","same",6)}
        for record in (self.base,self.branch):
            record["geometryCatalog"]=cat.copy();record["steps"][0]["obs"]["schemaVersion"]=6
        self.assertTrue(geometry_provenance_matches(self.branch,args))
        self.assertEqual(comparison(self.base,self.branch,0,1),"verified-win-correction")
        self.branch["geometryCatalog"]["stages"]=0
        self.assertFalse(geometry_provenance_matches(self.branch,args))
        self.assertEqual(comparison(self.base,self.branch,0,1),"unverified")
        with self.assertRaises(ValueError):geometry_catalog_for_schema(lambda url:{"engine":"same","geometryCatalog":{**cat,"reflection":False}},"http://localhost","same",6)
        with self.assertRaises(ValueError):geometry_catalog_for_schema(lambda url:{"engine":"different","geometryCatalog":cat},"http://localhost","same",6)
        self.assertEqual(geometry_catalog_for_schema(lambda url:self.fail("legacy query"),"http://localhost","same",5),{})
    def test_win(self): self.assertEqual(comparison(self.base,self.branch,0,1),"verified-win-correction")
    def test_unmatched(self):
        self.branch["steps"][0]["obs"]["mask"][1]=0;self.assertEqual(comparison(self.base,self.branch,0,1),"unverified")
    def test_unverified(self):
        self.branch["result"]["objectives"][0]["supported"]=False;self.assertEqual(comparison(self.base,self.branch,0,1),"unverified")
    def test_no_win(self):
        self.branch["end"]="lose";self.branch["result"]["end"]="lose";self.assertEqual(comparison(self.base,self.branch,0,1),"no-terminal-win-improvement")
if __name__=="__main__":unittest.main()
