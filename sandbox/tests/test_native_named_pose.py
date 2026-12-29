"""Synthetic native named-sprite fixture; no copyrighted PAM content."""
from pathlib import Path
import sys
import unittest
sys.path.insert(0,str(Path(__file__).resolve().parents[1]))
from obb_assets import _Flattener, _native_named_frame_data


def frame(add=(),chg=()):
    return ([], list(add), list(chg), None, False, [])


def sprite(name, *frames):
    return {"name":name,"frames":list(frames)}


def add(ix,res,is_sprite=True):
    return (ix,is_sprite,res,False,None,None,None)


def change(ix,x,y,m=(1,0,0,1)):
    return (ix,m,x,y,None,None,None)


class NativeNamedPoseTest(unittest.TestCase):
    def test_recursive_origin_vs_affine_bounds(self):
        # Root rotates 90 degrees, then child translates (10,20). Native
        # 9df948 sums translations (100+10, 200+20); 9dfc3c instead composes
        # affine image corners: image [0..4,0..2] becomes [78..80,210..214].
        pam={"images":[{"w":4,"h":2,"m":(1,0,0,1,0,0)}],
             "sprites":[sprite("ground_swatch",frame()),
                        sprite("zombie_egypt_tr_bone",frame([add(0,0,False)])),
                        sprite("root",frame([add(0,0),add(1,1)],[change(0,10,20),change(1,10,20)]))],
             "main":sprite("main",frame([add(0,2)],[change(0,100,200,(0,1,-1,0))]))}
        meta=_native_named_frame_data(pam,_Flattener(pam))
        self.assertEqual(meta["origins"]["ground_swatch"],[["root",100,200,10,20]])
        self.assertEqual(meta["roots"],[{"root":[100,200]}])
        self.assertEqual(meta["bounds"]["zombie_egypt_tr_bone"],[[78,210,80,214]])


if __name__=="__main__": unittest.main()
