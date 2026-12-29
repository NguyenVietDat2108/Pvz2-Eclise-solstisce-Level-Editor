"""Synthetic native named-sprite fixture; no copyrighted PAM content."""
from pathlib import Path
import sys
import unittest
sys.path.insert(0,str(Path(__file__).resolve().parents[1]))
from obb_assets import _Flattener, _native_named_frame_data, _NativeRootBlendCompiler, _native_sprite_playback_data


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


    def test_root_blend_path_retains_singular_transparent_root(self):
        leaf = sprite("root", frame([add(9, 0, False)], [change(9, 7, 3)]))
        # Root zero matrix and alpha must not destroy the child transform.
        root_change=(4,(0,0,0,0),80,20,None,(1,2,3,0),None)
        main=sprite("main",frame([add(4,0),add(5,0,False)],[root_change]))
        pam={"images":[{"w":4,"h":2,"m":(1,0,0,1,0,0)}],"sprites":[leaf],"main":main}
        flat=_Flattener(pam)
        compiler=_NativeRootBlendCompiler(pam,flat,[(1,0,0,1,0,0)])
        compiler.frame(main,0)
        calls=flat.main_frame(main,0)
        ids=[compiler.leaf(c[4],c[6],c[7]) for c in calls]
        meta=compiler.metadata()
        self.assertEqual(meta["roots"],[[(4,0,0)]])
        self.assertEqual(meta["poses"][0],(0,0,0,0,80,20,1,2,3,0))
        self.assertEqual(meta["paths"],[(4,1)])
        self.assertEqual(meta["poses"][1],(1,0,0,1,7,3,255,255,255,255))
        self.assertEqual(ids,[0,-1])
        self.assertEqual(calls[0][1],(0,0,0,0,80,20))

    def test_native_instance_metadata_preserves_frames_stops_and_structural_chains(self):
        child=sprite("child",frame([add(1,0,False)],[change(1,1,2)]),
                     ([],[],[change(1,21,2)],None,True,[("PlaySample","childStop")]))
        parent=sprite("parent",frame([add(3,0)],[change(3,4,5)]))
        main=sprite("main",frame([add(5,1)],[change(5,7,8)]),frame())
        main["workArea"]=[0,2] # native clamps to frameCount-1
        pam={"sprites":[child,parent],"main":main,"images":[{"w":10,"h":10,"m":(1,0,0,1,0,0)}]}
        flat=_Flattener(pam)
        rb=_NativeRootBlendCompiler(pam,flat,[(1,0,0,1,0,0)])
        chains,ix,names=[],{},{}
        data=_native_sprite_playback_data(pam,flat,rb,ix,chains,names)
        self.assertEqual(data["root"],2)
        self.assertEqual(data["defs"][0]["stops"],[1])
        self.assertEqual(data["defs"][0]["commands"],{"1":[["PlaySample","childStop"]]})
        self.assertEqual(data["defs"][2]["workArea"],[0,1])
        self.assertEqual(chains,[[1,0]])
        refs=data["defs"][0]["frames"]
        self.assertNotEqual(refs[0],refs[1])
        self.assertEqual(rb.poses[data["snapshots"][refs[1]][0][5]][4],21)
        # A custom authoring-clock directive is retained in the old
        # compatibility compiler, not misclassified as verified v6.
        bad=sprite("main",([],[(5,True,1,False,3,None,None)],[],None,False,[]))
        self.assertIsNone(_native_sprite_playback_data({**pam,"main":bad},_Flattener({**pam,"main":bad}),rb,ix,chains,names))


if __name__=="__main__": unittest.main()
