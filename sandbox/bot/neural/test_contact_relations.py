import copy
import tempfile
from pathlib import Path
import unittest
import torch
from .contact_schema import check_contact, ACTOR_WIDTH, ACTOR_SIZE, REL_WIDTH, SUMMARY_SIZE
from .deliberation import DeliberativeActorCritic
from .policy import load,save,policy_id
from .test_deliberation import obs

def sample6(sign=1,known=True):
    x=obs(1,1)
    x["mask"]=[True,True,True]
    x.update(schemaVersion=6,deckRoleRevision=2,deckRoster=[],deckRosterIds=[],deckCandidates=[],
             contactRevision=1,contactEdgeLimit=4)
    ne,nc=len(x["entities"]),len(x["candidates"])
    x["contactActors"]=[[sign]+[0.]*(ACTOR_WIDTH-1)+[1]+[0]*(ACTOR_WIDTH-1) for _ in range(ne)] if known else [[0.]*ACTOR_SIZE for _ in range(ne)]
    x["contactCandidates"]=[[0.]*SUMMARY_SIZE for _ in range(nc)]
    x["contactCoverage"]=[[ne,0,0,0] for _ in range(nc)]
    x["contactEdges"]=[[] for _ in range(nc)]
    if known:
        rel=[sign]+[0.]*(REL_WIDTH-1);mask=[1]+[0]*(REL_WIDTH-1)
        x["contactCandidates"][1]=rel*3+mask
        x["contactCoverage"][1]=[ne,ne,ne,1]
        x["contactEdges"][1]=[[0,*rel,*mask]]
    return x

class ContactRelationsTest(unittest.TestCase):
    def test_exact_transfer_checkpoint_and_no_old_abi_change(self):
        torch.set_num_threads(1); torch.manual_seed(51)
        old=DeliberativeActorCritic.with_deck_relations(DeliberativeActorCritic())
        new=DeliberativeActorCritic.with_contact_relations(old)
        x=sample6()
        previous=copy.deepcopy(x)
        for k in ("contactRevision","contactEdgeLimit","contactActors","contactCandidates","contactCoverage","contactEdges"):previous.pop(k)
        previous.update(schemaVersion=5,deckRoleRevision=1)
        l1,v1,h1=old(previous);l2,v2,h2=new(x)
        self.assertTrue(torch.equal(l1,l2));self.assertTrue(torch.equal(v1,v2));self.assertTrue(torch.equal(h1,h2))
        self.assertEqual(old.frozen_noncontact_id(),new.frozen_noncontact_id())
        with self.assertRaises(ValueError):old(x)
        with self.assertRaises(ValueError):new(previous)
        with tempfile.TemporaryDirectory() as d:
            p=Path(d)/"contact.pt";save(p,new,metadata={"observationSchemaVersion":6})
            m,_,j=load(p);self.assertTrue(m.contact_relations);self.assertEqual(j["metadata"]["deckRoleRevision"],2);self.assertEqual(policy_id(m),policy_id(new))

    def test_known_vs_unknown_and_invalid_edges_are_rejected(self):
        x=sample6(-1)
        check_contact(x,len(x["entities"]),len(x["candidates"]))
        for repair in (lambda o:o["contactEdges"][1][0].__setitem__(0,999),lambda o:o["contactCoverage"][1].__setitem__(1,0),lambda o:o["contactActors"][0].__setitem__(ACTOR_WIDTH,0),lambda o:o["contactCandidates"][1].__setitem__(3*REL_WIDTH,0),lambda o:o.__setitem__("contactRevision",2)):
            y=copy.deepcopy(x);repair(y)
            with self.assertRaises(ValueError):check_contact(y,len(y["entities"]),len(y["candidates"]))

    def test_contact_head_can_learn_pair_difference_without_noncontact_updates(self):
        torch.set_num_threads(1);torch.manual_seed(61)
        m=DeliberativeActorCritic.with_contact_relations(DeliberativeActorCritic.with_deck_relations(DeliberativeActorCritic()))
        before=m.frozen_noncontact_id();m.freeze_noncontact()
        a,b=sample6(1),sample6(-1)
        opt=torch.optim.AdamW([p for p in m.parameters() if p.requires_grad],lr=.001)
        for _ in range(30):
            l,_,_=m(a);r,_,_=m(b);loss=-(l[1]+r[2])
            opt.zero_grad();loss.backward();torch.nn.utils.clip_grad_norm_(m.parameters(),.5);opt.step()
        l,_,_=m(a);r,_,_=m(b)
        self.assertGreater(l[1].item(),r[1].item())
        self.assertEqual(m.frozen_noncontact_id(),before)
        a["mask"][1]=False
        self.assertTrue(torch.isneginf(m(a)[0][1]))
