import json
N=json.load(open('/tmp/v6.json')); O=N['objects']; al={a:o for o in O for a in o.get('aliases',[])}
O.append({"objclass":"CollectableSeedPacketType","aliases":["RL_Rack_dino"],"objdata":{"TypeName":"rl_rack_dino","CollectableClass":"CollectableSeedPacketPlantable","GroundSound":"Play_UI_Game_Reward_SeedPacket_Drop","CollectSound":"Play_UI_Game_Reward_SeedPacket","Dimensions":{"x":70,"y":50},"Scale":0.8,"ExpireDuration":60.0,"BlinkOutDuration":5.0,"FadeOutDuration":1.0,"PlantTypes":[{"TypeName":"cabbagepult","Weight":10}]}})
S=al['RL_Script']['objdata']['EntitiesToSpawn']; t=dict(S[-1])
here=", OnXLocation:31"
for r in (0,2): S.append(dict(t,ActionType="spawn_collectable",ActionArgs="Type:rl_rack_dino, SetPosition, mX:40, mY:%d, mZ:0%s"%(222+76*r,here)))
json.dump(N,open('/tmp/vr.json','w'),indent=1)
