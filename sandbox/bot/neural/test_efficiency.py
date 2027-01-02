"""Resource/exposure audit deliberately never assigns blame."""
import unittest
from .efficiency import placement_indicator, analyze


def fixture():
    s={"action":0,"t":1,"obs":{"board":[[[0]*8 for _ in range(9)] for _ in range(5)],
      "cellContext":[[[0]*8 for _ in range(9)] for _ in range(5)],
      "actionSpecs":[{"type":"plant","id":"a","row":0,"col":3},{"type":"plant","id":"b","row":1,"col":1}],
      "candidateContext":[[.15,.025]+[0]*10,[.10,.075]+[0]*10],
      "candidateSemantics":[[0]*20,[0]*4+[1]+[0]*15],
      "mask":[True,True],"entityIds":["zombie:x","zombie:y"],
      "entities":[[.2,0,0,4/9,1,0,0,0,0,0,0,0],[.2,0,.2,4/9,1,0,0,0,0,0,0,0]]}}
    return s


class EfficiencyTests(unittest.TestCase):
    def test_exposure_and_opportunity_cost(self):
        p=placement_indicator(fixture())
        self.assertTrue(p["exposed_no_backline_damage_descriptor"])
        self.assertTrue(p["spend_leaves_insufficient_sun_for_other_visible_candidate"])
        self.assertTrue(p["overextension_search_candidate"])
        self.assertEqual(p["cost"],150)
        self.assertEqual(p["reserve_after"],25)

    def test_instant_sacrifice_not_classified(self):
        s=fixture()
        s["obs"]["candidateSemantics"][0][15]=1
        self.assertFalse(placement_indicator(s)["overextension_search_candidate"])

    def test_missing_v3_context_and_illegal_action(self):
        s=fixture();s["obs"]["candidateContext"]=[]
        self.assertIsNone(placement_indicator(s))
        s=fixture();s["obs"]["mask"][0]=False
        self.assertIsNone(placement_indicator(s))

    def test_heldout_excluded(self):
        ep={"heldout":True,"valid":True,"phase":"train","end":"lose","strictGameRules":True,"rulesVersion":"2","steps":[fixture()]}
        self.assertEqual(analyze(ep)["status"],"excluded")

class ExtendedEfficiencyTests(unittest.TestCase):
    def test_voluntary_unused_and_stalls(self):
        from .efficiency import deck_stall_attrition
        def step(t,kind,id=None):
            return {"t":t,"action":0,"obs":{"globals":[float(kind=="wait")]+[0]*15,
                "actionSpecs":[{"type":kind,"id":id},{"type":"sun"}],"mask":[True,True]}}
        steps=[step(0,"deck","a"),step(0,"deck","b"),step(1,"plant","a")]+[step(i,"wait") for i in range(2,9)]
        facts,stalls,losses=deck_stall_attrition(steps,{"deck":["a","b","mandatory"]})
        self.assertEqual(facts["voluntary_choices_without_recorded_plant_action"],["b"])
        self.assertEqual(stalls[0]["duration_seconds"],6)
        self.assertEqual(stalls[0]["visible_sun_candidate_seconds"],6)

    def test_sun_progress_not_stall(self):
        from .efficiency import deck_stall_attrition
        steps=[{"t":i,"action":0,"obs":{"globals":[1,0,0,0,0,0,0,i*.01]+[0]*8,
                "actionSpecs":[{"type":"wait"}],"mask":[True]}} for i in range(10)]
        self.assertFalse(deck_stall_attrition(steps,{})[1])
