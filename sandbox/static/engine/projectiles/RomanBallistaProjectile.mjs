/**
 * RomanBallistaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so RomanBallistaProjectile.
 * RTTI Inheritance: RomanBallistaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2412608 (53 virtual slots)
 * Bound Solstice Entities: RomanTossedVase
 */
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { Projectile } from "./Projectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { getZombieMeta } from "../core/UpdateCaches.mjs";
import { syncSharedViewport,clamp } from "../core/ViewportState.mjs";

export class RomanBallistaProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2412608",
    virtualSlotCount: 53,
    rttiChain: ["RomanBallistaProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["RomanTossedVase"],
    referencedClipsAndEvents: ["ZombieRomanBallistaProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "RomanBallistaProjectile" });
  }
  // RomanBallistaProjectile::v41 @ be7fb4 resolves the ballista owner
  // weak pointer (+178), reads weighted ZombieSpawnData (+260), and
  // creates the selected zombie at the projectile's actual XY, Z=0
  // before delegating base impact v41 ca065c. No damage is done by
  // this callback; base v35 already applied v47 for an entity hit.
  onGroundOrTargetImpact(board,target=null) {
    if(!board)return false;
    const owner=this.ownerZombie??this.instigator;
    if(owner&&board.zombies?.includes(owner)) {
      const props=owner.cppProps?.()??getZombieMeta(board,owner)?.props??{};
      const entries=Array.isArray(props.ZombieSpawnData?.Entries)?props.ZombieSpawnData.Entries:[];
      // c169d0 copies Weight (+38) with ldr w10 (reflected long);
      // 5fb0a4 sums int weights and rolls uniform integer [0,total-1].
      const weights=entries.map(e=>Math.trunc(Number(e?.Weight??0)));
      const total=weights.reduce((a,b)=>a+b,0);
      if(total>0) {
        let roll=nativeIntRange(board,0,total-1), selected=null;
        for(let i=0;i<entries.length;i++) {
          if(weights[i]<=0)continue;
          roll-=weights[i]; if(roll<0){selected=entries[i];break;}
        }
        const type=String(selected?.TypeName??"");
        if(type&&board.zombieMap?.has(type.toLowerCase())) {
          const bx=Number(this.boardX??board._screenToBoardX(this.x));
          const by=Number(this.boardY??board._screenToBoardY(this.groundY??this.y));
          const row=clamp(Math.floor((by-160)/76),0,syncSharedViewport().ROWS-1);
          const z=board.spawnZombie(type,row,board._boardToScreenX(bx),false);
          if(z&&typeof z.setPosition==="function")z.setPosition({x:bx,y:by,z:0});
          else if(z){z.visualRow=(by-222)/76;z.zHeightBoard=0;}
          if(z&&!z.flying&&board._checkZombieWaterDropDrown?.(z)){board._dropZombieLootAndScoreOnce?.(z);const i=board.zombies.indexOf(z);if(i>=0)board.zombies.splice(i,1);}
        }
      }
    }
    return Boolean(this.diesOnImpact??this.projFields?.DiesOnImpact??true);
  }

}


const install=()=>{const r=globalThis.window?.PvZ2Apk?.RtClassRegistry;if(r)installCppCores(r,[{classes:{RomanBallistaProjectile}}]);};
if(typeof window!=="undefined")install();
if(typeof queueMicrotask==="function")queueMicrotask(install);
