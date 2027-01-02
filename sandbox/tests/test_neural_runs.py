import sys
from pathlib import Path
from unittest import TestCase

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"bot"))
from neural_runs import goal_signature

class GoalSplit(TestCase):
    def test_goal_signature_ignores_language_and_numeric_targets(self):
        self.assertEqual(goal_signature({"maxSunUsed":500,"sunProduced":1000,
                                        "beatDescription":"Collect sun","maxPlantsLost":None}),
                         goal_signature({"sunProduced":2000,"maxSunUsed":750,
                                         "beatDescription":"Other words","maxPlantsLost":None}))
    def test_zero_limit_and_unseen_custom_combination_distinct(self):
        self.assertEqual(goal_signature({"maxPlantsLost":0,"maxSunUsed":-1,"sunProduced":0}),"maxPlantsLost")
        self.assertEqual(goal_signature({"extraObjectives":[{"objclass":"GoalA"},{"objclass":"GoalB"}],"protectPlants":[{"row":1}]}),
                         "extra:GoalA+extra:GoalB+protectPlants")
        self.assertEqual(goal_signature({}),"survive")
