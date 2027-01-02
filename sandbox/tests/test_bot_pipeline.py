import importlib.util
import json
import tempfile
from pathlib import Path
from types import SimpleNamespace
from unittest import TestCase, mock

spec=importlib.util.spec_from_file_location("bot_pipeline",Path(__file__).resolve().parents[1]/"bot"/"bot.py")
bot=importlib.util.module_from_spec(spec)
spec.loader.exec_module(bot)

class Pipeline(TestCase):
    def test_separate_seeds(self):
        self.assertTrue(set(bot.seed_for("search",i,1) for i in range(100)).isdisjoint(bot.seed_for("eval",i,1) for i in range(100)))
    def test_empty_timeout_and_invalid_win_are_attempts(self):
        o=SimpleNamespace(mode="solver",engine="a"*64,secs=1)
        level={"path":"PACKAGES/LEVELS/X.json"}
        args=bot.make_args(o,level,"search",123)
        for got in ([], {"seed":123,"path":level["path"],"engine":o.engine,"outcome":"win","result":{"err":1,"end":"win"}}):
            with mock.patch.object(bot,"run_page",return_value=got):
                self.assertEqual(bot.run_attempt(o,level,args,0,"rev")["outcome"],"error")
        with mock.patch.object(bot,"run_page",side_effect=TimeoutError()):
            self.assertEqual(bot.run_attempt(o,level,args,0,"rev")["outcome"],"timeout")
    def test_eval_suite_cannot_recycle_after_engine_change(self):
        o=SimpleNamespace(mode="solver",seed=2)
        level={"path":"X"}
        r={"phase":"eval","path":"X","mode":"solver","seed":bot.seed_for("eval",0,2),"implementation":"old"}
        self.assertTrue(bot.eval_suite_used_elsewhere(o,level,[r],{},"new"))
        self.assertFalse(bot.eval_suite_used_elsewhere(o,level,[r],{},"old"))
        self.assertTrue(bot.eval_suite_used_elsewhere(o,level,[],{"a":{"path":"X","mode":"solver","suiteId":2,"implementation":"old"}},"new"))
    def test_promote_requires_all_heldout_wins_and_unique_seeds(self):
        with tempfile.TemporaryDirectory() as d:
            o=SimpleNamespace(mode="solver",engine="a"*64,seed=10,eval_games=3,registry=str(Path(d)/"registry.json"))
            level={"path":"PACKAGES/LEVELS/X.json"}
            key=bot.digest(["rev",o.mode,level["path"],o.seed])
            plan={"raw":{"deck":["sunflower"]}}
            base={"path":level["path"],"phase":"eval","suite":key,"fingerprint":"b"*64,"rulesVersion":"1","engine":o.engine,"mode":o.mode,"implementation":"rev","plan":plan,"planId":bot.digest(plan),"outcome":"win","result":{"err":0,"end":"win"}}
            rs=[dict(base,seed=bot.seed_for("eval",i,o.seed),attemptId=str(i)) for i in range(3)]
            self.assertEqual(bot.promote(o,[level],rs[:1],"rev"),0)
            self.assertEqual(bot.promote(o,[level],rs+[rs[-1]],"rev"),0)
            self.assertEqual(bot.promote(o,[level],[*rs[:2],dict(rs[-1],outcome="error")],"rev"),0)
            for privileged in ({"mine":True},{"troll":True},{"tiers":{"sunflower":2}},{"tiers":{"sunflower":"1"}}):
                p={"raw":dict(plan["raw"],**privileged)}
                bad=[dict(r,plan=p,planId=bot.digest(p)) for r in rs]
                self.assertEqual(bot.promote(o,[level],bad,"rev"),0)
            self.assertEqual(bot.promote(o,[level],rs,"rev"),1)
            rec=json.loads(Path(o.registry).read_text())["entries"]["b"*64+":solver"]
            self.assertEqual(rec["evaluation"]["wins"],3)
            # A player certificate must not overwrite a solver certificate.
            op=SimpleNamespace(**{**vars(o),"mode":"player"})
            keyp=bot.digest(["rev","player",level["path"],o.seed])
            rp=[dict(r,mode="player",suite=keyp) for r in rs]
            self.assertEqual(bot.promote(op,[level],rp,"rev"),1)
            entries=json.loads(Path(o.registry).read_text())["entries"]
            self.assertEqual(set(entries),{"b"*64+":solver","b"*64+":player"})
