/**
 * SpeakerProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SpeakerProjectile.
 * RTTI Inheritance: SpeakerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2431be8 (53 virtual slots)
 * Bound Solstice Entities: ZombossSpeakerShockWaveDefault
 */
import { Projectile } from "./Projectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { DamageInfo,parseDamageFlags } from "../core/CombatTypes.mjs";
import { PlantGroup,applyPlantDamageInfo } from "../boardEntities/PlantGroup.mjs";
import { startPlantRelocation } from "../plants/PlantAbilitiesSystem.mjs";
import { cppCanBoulderFlingPlantGroup,clearProjectileFlingConditions } from "./BoulderProjectile.mjs";
import { damageGridItem } from "../gridItems/GridItemSystem.mjs";

export class SpeakerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2431be8",
    virtualSlotCount: 53,
    rttiChain: ["SpeakerProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ZombossSpeakerShockWaveDefault"],
    referencedClipsAndEvents: ["Play_Zomb_Future_Football_Mvmt_Fling"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SpeakerProjectile" });
  }
  // SpeakerProjectile::v35 @ d9d478: checks m_targetsAlreadyHit weak
  // vector, dispatches a fixed-left relocation or zombie fling, then calls
  // base Projectile::v35 (c9f50c). No arbitrary enemy ray damage.
  onTargetImpact(board,target) {
    if(!board||!target)return false;
    const members=target instanceof PlantGroup?target.livePlants():null;
    const identities=members??[target];
    this._speakerHitEntities??=new WeakSet();
    if(identities.some(t=>this._speakerHitEntities.has(t)))return false;
    for(const t of identities)this._speakerHitEntities.add(t);
    board._playSfx?.("Play_Zomb_Future_Football_Mvmt_Fling");
    if(members&&cppCanBoulderFlingPlantGroup(target,board)) {
      // d9d600, direction -1 (relocation 2512dc8), distance gridX+1:
      // intended destination is -1. sub9e9c28 selects this off-board sentinel;
      // sub9e8528 runs the native off-board relocation arc.
      for(const p of members)startPlantRelocation(board,p,-1,p.row,{dir:-1,forceArc:true,flingOffBoard:true});
    } else if(board.zombies?.includes(target)) {
      const state=target.cppState?.()??(target.bleedingOut?3:1);
      // c4cdf4 excludes flag18 and conditions31/34/60; c3e204 excludes
      // states3..8,14 and 10/11 with exhausted HP. Unlike Boulder, Speaker
      // does not query Zombie v96 CanBeFlickedOff.
      const valid=!target.cppZombieFlag?.(18)&&![31,34,60].some(i=>target.cppHasCondition?.(i))&&
        !(state>=3&&state<=8)&&state!==14&&!((state|1)===11&&target.hp<=0);
      if(valid&&!target._flick&&typeof target.cppFlickOff==="function") {
        const x=Number(target.posX??board._screenToBoardX(target.x));
        const z=Number(target.posZ??target.zHeightBoard??0);
        clearProjectileFlingConditions(board,target);
        target.cppFlickOff(board,x-850,Math.max(z,150),400,-1120);
      }
    }
    const props=this.projFields??this.rawProps??{};
    const flags=this.damageFlags??props.DamageFlags??[];
    const info=new DamageInfo({amount:Number(this.dmg??props.BaseDamage??0),flags,
      attacker:this.ownerZombie??this.ownerPlant??this.instigator??null,conditions:this.condSpecs,
      sourceTags:this.sourceTags,resistancePiercing:this.resistancePiercing});
    if(members)applyPlantDamageInfo(board,target,info);
    else if(board.zombies?.includes(target))board._damageZombie?.(target,info.amount,Boolean(parseDamageFlags(flags)&4),
      this.conds??[],false,{damageFlags:flags,attacker:info.attacker,condSpecs:this.condSpecs,sourceTags:this.sourceTags,resistancePiercing:this.resistancePiercing});
    else if(board.gridItems?.includes(target))damageGridItem(board,target,info.amount,{flags,source:info.attacker,conditions:info.conditions});
    return Boolean(this.diesOnImpact??props.DiesOnImpact??true);
  }

}


const install=()=>{const r=globalThis.window?.PvZ2Apk?.RtClassRegistry;if(r)installCppCores(r,[{classes:{SpeakerProjectile}}]);};
if(typeof window!=="undefined")install();
if(typeof queueMicrotask==="function")queueMicrotask(install);
