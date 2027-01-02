import unittest

from neural.diagnose import diagnose


def step(progress, action=0, done=False):
    return {"t": 0, "done": done, "action": action, "obs": {
        "globals":[1],
        "objectiveIds":["objective:protect"],
        "objectives":[[0,0,0,progress,0,0,0,0,0,1,progress,0]],
        "actionSpecs":[{"type":"wait"},{"type":"plant","id":"actual","row":2,"col":1},
                       {"type":"plant","id":"illegal","row":2,"col":2}],
        "mask":[True,True,False]
    }}


def episode():
    return {"phase":"train","behavior":"teacher","mode":"player","rulesVersion":"2",
            "strictGameRules":True,"valid":True,"end":"lose",
            "result":{"end":"lose","objectives":[{"key":"protect","supported":True,
              "got":0,"need":1,"progress":0,"row":2,"col":4,"limit":False}]},
            "steps":[step(1),step(1),step(0,done=True)]}


class DiagnoseTests(unittest.TestCase):
    def test_first_drop_and_only_legal_alternative(self):
        d = diagnose(episode())
        self.assertEqual(d['terminal_objective_failures'][0]['first_observed_progress_drop'],[1,2])
        self.assertEqual(d['branch_points'][0]['step_index'], 1)
        actions = d['branch_points'][0]['alternatives']
        self.assertEqual([a['action_index'] for a in actions], [1])
        self.assertEqual(actions[0]['status'],'untested')

    def test_heldout_not_used_for_branch_search(self):
        ep = episode()
        ep['heldout']=True
        self.assertFalse(diagnose(ep)['branch_points'])

    def test_timeout_not_labeled_loss(self):
        ep = episode()
        ep['end']='timeout'
        self.assertEqual(diagnose(ep)['status'], 'invalid_or_incomplete')

    def test_terminal_interval_and_repeated_goals(self):
        ep = episode()
        ep['steps'][-1] = step(1,done=True)
        self.assertEqual(diagnose(ep)['terminal_objective_failures'][0]['first_observed_progress_drop'],[2,'terminal'])
        ep['result']['objectives'].append({**ep['result']['objectives'][0],"row":3})
        for s in ep['steps']:
            s['obs']['objectiveIds'].append('objective:protect')
            s['obs']['objectives'].append(s['obs']['objectives'][0].copy())
        fails=diagnose(ep)['terminal_objective_failures']
        self.assertEqual([x['row'] for x in fails],[2,3])

    def test_uncertified_and_contradictory_win(self):
        ep=episode()
        ep['result']['end']=ep['end']='win'
        self.assertEqual(diagnose(ep)['status'],'contradictory_win')
        ep['result']['objectives'][0]['supported']=False
        self.assertEqual(diagnose(ep)['status'],'uncertified_objective')


if __name__ == "__main__":
    unittest.main()

