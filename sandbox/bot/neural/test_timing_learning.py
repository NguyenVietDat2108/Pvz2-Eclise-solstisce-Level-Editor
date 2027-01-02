import copy
import unittest
from collections import Counter
import torch
from .deliberation import DeliberativeActorCritic
from .deck_learning import DECK_RELATION_PREFIXES
from .test_deliberation import obs
from .timing_learning import TYPE_PREFIXES,checksum,marginals,transplant,type_target,update

def battle():
    x=obs(1,1)
    x.update(schemaVersion=5,deckRoleRevision=1,deckRoster=[],deckRosterIds=[],deckCandidates=[])
    x["globals"][0]=1;x["globals"][15]=0
    x["actionSpecs"]=[{"type":"wait"},{"type":"plant","id":"pea","slot":0,"row":0,"col":0},{"type":"plant","id":"pea","slot":0,"row":1,"col":0}]
    x["mask"]=[True,True,True]
    return x

class TimingLearningTests(unittest.TestCase):
    def test_marginal_plant_cells_and_forced_actions(self):
        x=battle();s={"obs":x,"action":1}
        groups,target=type_target(s);self.assertEqual(target,"plant")
        keys,lp=marginals(torch.log(torch.tensor([.2,.3,.5])),groups)
        self.assertEqual(keys,["plant","wait"]);torch.testing.assert_close(lp.exp(),torch.tensor([.8,.2]))
        x["mask"]=[True,False,False];s["action"]=0;self.assertIsNone(type_target(s))
        x["mask"]=[True,True,True];x["globals"][0]=0;self.assertIsNone(type_target(s))
    def test_transplant_and_only_type_update(self):
        torch.set_num_threads(1);torch.manual_seed(11)
        base=DeliberativeActorCritic();deck=DeliberativeActorCritic.with_deck_relations(base)
        with torch.no_grad():
            for n,p in deck.named_parameters():
                if n.startswith(DECK_RELATION_PREFIXES):p.add_(.01)
                if n.startswith(TYPE_PREFIXES):p.add_(.1)
        m=transplant(base,deck)
        self.assertEqual(checksum(base),checksum(m,DECK_RELATION_PREFIXES))
        for k,v in deck.state_dict().items():
            if k.startswith(DECK_RELATION_PREFIXES):self.assertTrue(torch.equal(v,m.state_dict()[k]))
        fixed=checksum(m,TYPE_PREFIXES);old=checksum(m)
        ep={"steps":[{"obs":battle(),"action":1},{"obs":battle(),"action":0},{"obs":battle(),"action":1}]}
        r=update(m,[ep],Counter(plant=2,wait=1),lr=1e-4,anchor_weight=1.)
        self.assertEqual(r["decisions"],3);self.assertEqual(fixed,checksum(m,TYPE_PREFIXES))
        self.assertNotEqual(old,checksum(m))
        self.assertEqual(r["typeCounts"],{"plant":2,"wait":1})
