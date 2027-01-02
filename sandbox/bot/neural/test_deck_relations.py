import copy
import tempfile
from pathlib import Path
import unittest
import torch
from .deliberation import DeliberativeActorCritic
from .policy import load,save,policy_id
from .test_deliberation import obs

def chooser(role=0):
    x=obs(1,0);x["schemaVersion"]=5;x["deckRoleRevision"]=1;x["globals"][0]=0;x["mask"]=[True,True,True]
    x["actionSpecs"]=[{"type":"deck","id":"pea"},{"type":"deck","id":"kernelpult"},{"type":"deck","id":"wallnut"}]
    x["candidateIds"]=["plant:pea","plant:kernelpult","plant:wallnut"]
    x["candidateCells"]=[[-1,-1]]*3
    x["deckCandidates"]=[[1,0,0,0,0,0]+[0.]*26,[1,0,0,0,0,1]+[0.]*26,[0,0,0,0,0,0,0,1]+[0.]*24]
    x["deckRoster"]=[[float(i==role) for i in range(32)]]
    x["deckRosterIds"]=["plant:already"]
    return x

class DeckRelationsTest(unittest.TestCase):
    def test_exact_transfer_and_old_checkpoint_unchanged(self):
        torch.set_num_threads(1);torch.manual_seed(19)
        old=DeliberativeActorCritic();new=DeliberativeActorCritic.with_deck_relations(old)
        x=chooser();previous=copy.deepcopy(x);previous["schemaVersion"]=4
        l1,v1,h1=old(previous);l2,v2,h2=new(x)
        self.assertTrue(torch.equal(l1,l2));self.assertTrue(torch.equal(v1,v2));self.assertTrue(torch.equal(h1,h2))
        self.assertEqual(old.v2_backbone_id(),new.v2_backbone_id())
        self.assertGreater(new.parameter_counts()["total"],old.parameter_counts()["total"])
        with self.assertRaisesRegex(ValueError,"schema5"):
            old(x)
        with self.assertRaisesRegex(ValueError,"schema5"):
            new(previous)
        with tempfile.TemporaryDirectory() as d:
            p=Path(d)/"upgrade.pt";save(p,new,metadata={"observationSchemaVersion":5})
            loaded,_,_=load(p);self.assertEqual(policy_id(new),policy_id(loaded));self.assertTrue(loaded.deck_relations)
    def test_learned_deck_context_and_mask(self):
        torch.manual_seed(33);torch.set_num_threads(1);m=DeliberativeActorCritic.with_deck_relations(DeliberativeActorCritic())
        a=chooser(0);b=chooser(5)
        a["mask"]=[True,True,False];b["mask"]=[True,True,False]
        # Learn on a deliberately tiny synthetic distinction; this verifies
        # role context affects gradients, not actual PvZ tactics.
        for p in m.parameters():p.requires_grad_(False)
        for name,p in m.named_parameters():
            if name.startswith(("deck_card.","deck_key.","deck_value.","deck_query.","deck_relation.","deck_score.")):p.requires_grad_(True)
        opt=torch.optim.AdamW((p for p in m.parameters() if p.requires_grad),lr=.003)
        for _ in range(30):
            l,_,_=m(a);r,_,_=m(b);loss=-(l[1]+r[0])
            opt.zero_grad();loss.backward();opt.step()
        l,_,_=m(a);r,_,_=m(b)
        self.assertTrue(torch.isneginf(l[2]) and torch.isneginf(r[2]))
        self.assertGreater(l[1].item(),r[1].item())
        self.assertGreater(r[0].item(),l[0].item())
        # Actual battle observations do not carry chooser-only fields/feature costs.
        battle=obs(1,1);battle.update(schemaVersion=5,deckRoleRevision=1,deckRoster=[],deckRosterIds=[],deckCandidates=[])
        logits,_,_=m(battle);self.assertEqual(len(logits),3)

    def test_deck_fine_tune_preserves_nonchooser_weights(self):
        from .deck_learning import update,nondeck_checksum
        torch.manual_seed(41);torch.set_num_threads(1)
        m=DeliberativeActorCritic.with_deck_relations(DeliberativeActorCritic());before=policy_id(m);fixed=nondeck_checksum(m)
        x=chooser(0);y=copy.deepcopy(x);y["actionSpecs"]=[{"type":"start"},{"type":"deck","id":"pea"},{"type":"deck","id":"wallnut"}]
        episode={"steps":[{"obs":x,"action":1},{"obs":y,"action":0}],"result":{"deck":["kernelpult","already"]}}
        report=update(m,torch.optim.AdamW(m.parameters(),lr=.001),[episode],[],epochs=2)
        self.assertTrue(report["isolated_deck_relations"]);self.assertEqual(report["updates"],2)
        self.assertEqual(nondeck_checksum(m),fixed);self.assertNotEqual(policy_id(m),before)
