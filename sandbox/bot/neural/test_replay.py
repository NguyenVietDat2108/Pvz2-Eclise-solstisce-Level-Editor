import tempfile,json,unittest
from pathlib import Path
from .replay import make_replay

class ReplayTests(unittest.TestCase):
    def example(self,seed,end='lose',wave=0,strict=True):
        return {'phase':'train','behavior':'teacher','valid':True,'end':end,'seed':seed,'path':'EGYPT1.json','goals':'survive','profile':'t1-no-s','strictGameRules':strict,'rulesVersion':'2' if strict else '1','result':{'wave':wave,'waves':10},'steps':[{'obs':{'mask':[True]},'action':0,'reward':-1 if end=='lose' else 1,'done':True}]}
    def test_strict_plus_historical_quality(self):
        with tempfile.TemporaryDirectory() as d:
            a,b,out=map(lambda x:Path(d)/x,('a','b','out'))
            a.write_text(json.dumps(self.example(1))+'\n')
            old=[self.example(2,strict=False),self.example(3,wave=9,strict=False),self.example(4,end='win',strict=False)]
            b.write_text(''.join(json.dumps(x)+'\n' for x in old))
            report=make_replay([a],[b],out,reserved_worlds=['SECRET'])
            self.assertEqual(report['partitions']['strict-recent']['episodes'],1)
            self.assertEqual(report['partitions']['historical-replay']['episodes'],2)
            self.assertEqual(report['partitions']['historical-replay']['excludedLowProgress'],1)
            self.assertEqual([json.loads(x)['seed'] for x in out.read_text().splitlines()],[1,3,4])
    def test_no_eval_no_future_no_invalid_no_stale_strict(self):
        with tempfile.TemporaryDirectory() as d:
            a,out=map(lambda x:Path(d)/x,('a','out'))
            cases=[{**self.example(1),'phase':'eval'}, {**self.example(1),'resolvedPath':'SECRET9.json'}, self.example(1,strict=False),{**self.example(1),'valid':False}]
            for x in cases:
                a.write_text(json.dumps(x)+'\n')
                with self.assertRaises(ValueError):make_replay([a],[],out,reserved_worlds=['SECRET'])
                self.assertFalse(out.exists())
            a.write_text(json.dumps(self.example(1))+'\n')
            with self.assertRaises(ValueError):make_replay([a],[],out,reserved_goals=['survive'])
