// PlantElectricBlueberry.mjs
// Pure ES6 implementation of libPVZ2.so PlantElectricBlueberry.
// RTTI Inheritance: PlantElectricBlueberry -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2467a18 (121 virtual slots)
// Bound Solstice Entities: electricblueberry

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import {plantTargetingXThreshold} from "./PlantCombatQueries.mjs";
import {nativeBoardRowActive} from "../board/BoardTerrain.mjs";
import {boardToRow,gridToBoardY} from "../core/BoardCoordinates.mjs";

const CONDITION_TARGET_GRID_TYPES = Object.freeze([
  "zombietarget_iceblock",
  "zombietarget_birthday_present",
]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveElectricBlueberryProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  return {};
}

function cppResetBlueberryRechargeVisualState(self, board) {
  // Invokes PlantFramework::vfunc_48 (0x7c8bd0) -> Plant_GetAnimRig_0x783f8c -> PlantAnimRig::vfunc_45 (0x5c6aac):
  // sets m_plant state (+0x9c) = 9 and refreshes PlantAnimRig_ElectricBlueberry 4-stage recharge clip selection.
  const p = cppResolvePlantEntity(self);
  if (!p) {
    return 0;
  }
  p._ebFrameworkState = 9;
  p._ebStageIdx = -1;
  p._ebActiveClip = "";
  if (board && typeof board.time === "number") {
    p._ebClipStartT = board.time;
  }
  return 1;
}

function cppIsZombieGeneralTarget(z) {
  // Per PlantElectricBlueberry::vfunc_110 (0xf0af00) -> sub_b6eac8 (0xb6eac8, ZombieGeneralBase::GetRTClass)
  if (!z || typeof z !== "object") {
    return false;
  }
  if (z.isGeneralActor || z.isZombossMech) {
    return true;
  }
  if (typeof z.isKindOf === "function" && (z.isKindOf("ZombieGeneralBase") || z.isKindOf("ZombieZombossMech"))) {
    return true;
  }
  const chain = Array.isArray(z.classChain) ? z.classChain : [];
  return chain.includes("ZombieGeneralBase") || chain.includes("ZombieZombossMech");
}

function cppFindEncasedConditionTargetZombie(_self,board,_p){
  // f0a6e0 kind4 grid query {0,0,800,600}, class/name matches
  // iceblock or birthday_present. It does not dereference the weak
  // owner, require health, or check enemy team at this trigger stage.
  return (board.gridItems||[]).find(g=>{
    if(!g?.classChain?.includes("GridItemZombieConditionTarget")||!CONDITION_TARGET_GRID_TYPES.includes(String(g.typeName??g.id??"").toLowerCase()))return false;
    const ext=g.getGridExtents?.()??{mX:1,mY:1},w=Number(ext.mX??1),h=Number(ext.mY??1);
    return board._rectsOverlapStrictBoard({mX:0,mY:0,mWidth:800,mHeight:600},{mX:g.col,mY:g.row+1-h,mWidth:w,mHeight:h});
  })??null;
}
function cppIsValidBlueberryZombie(_self,board,p,z){
  // Actual ElectricBlueberryDefault action TriggerType board. v33
  // base 7c71e0->1272590 v113=2 (zombies), v112={1,5}; 7c8268
  // mask2a85 + flag173 bit1, row active and hit rect overlap.
  if(!z||cppIsZombieGeneralTarget(z))return false;
  const t=Number(p.m_teamFlags??p.teamFlags??1),zt=Number(z.cppTeamFlags?.()??(z.hypnotized?1:2));
  if(!((t&1&&zt&2)||(t&2&&zt&1)))return false;
  const st=Number(z.cppState?.()??z.m_cppState??(z.bleedingOut?3:1));
  if(st>=3&&st<15&&((0x83f>>>(st-3))&1)||((st|1)===11&&!(z.hp>0))||z.cppFlagByte?.(0x173,1))return false;
  if(board._screenToBoardX(z.x)>plantTargetingXThreshold(board)||(typeof z.canBeHitAtHeight==="function"&&!z.canBeHitAtHeight(15))||board._h2_isZombieAllowedForPlant&&!board._h2_isZombieAllowedForPlant(z,p))return false;
  if(z.cppZombieFlag?.(19)||[31,34,60].some(c=>z.cppHasCondition?.(c))||(st>=0&&st<=12&&((1<<st)&0x1600)))return false;
  const row=boardToRow(Number(z.posY??gridToBoardY(z.visualRow??z.row))),h=Number(z.getGridExtents?.()?.mY??1);
  let open=false;for(let r=row+1-h;r<=row;r++)if(nativeBoardRowActive(board,r)){open=true;break;}
  return open&&board._rectsOverlapStrictBoard({mX:0,mY:0,mWidth:800,mHeight:600},board._getZombieCollisionRectBoard(z));
}

export function nativeBlueberryHasTrigger(board,p){
  return (board.zombies||[]).some(z=>cppIsValidBlueberryZombie(null,board,p,z))||!!cppFindEncasedConditionTargetZombie(null,board,p);
}

export class PlantElectricBlueberry extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467a18",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricBlueberry", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["electricblueberry"],
    referencedClipsAndEvents: ["Play_LightningReed_Fire_PF", "Play_LightningReed_Fire", "attack"],
  });

  constructor(plantEntity, className = "PlantElectricBlueberry") {
    super(plantEntity, className);
    this.m_pfActive = false;
    this.m_lightningDamageFlag = 64;
    this.m_footprintPacked = 0x500000001;
    this.m_initialFrameworkState = 2;
  }

  // PlantElectricBlueberry::vfunc_7 @ 0xf0a5fc
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xf0a5fc: tail-calls PlantFramework::vfunc_48 (0x7c8bd0) to enter recharge state 9 and sync anim rig
    this.m_pfActive = false;
    this.m_lightningDamageFlag = this.blocksPlantFoodActivation();
    this.m_footprintPacked = this.getMultiTileFootprint();
    this.m_initialFrameworkState = this.getInitialFrameworkState();
    const p = cppResolvePlantEntity(this);
    if (p) {
      p._ebDamageFlag = this.m_lightningDamageFlag;
      p._ebFootprintPacked = this.m_footprintPacked;
      p._ebInitialFrameworkState = this.m_initialFrameworkState;
    }
    return cppResetBlueberryRechargeVisualState(this, board);
  }

  // PlantElectricBlueberry::vfunc_18 @ 0xf0a8c8
  onPlantDying(board = null, prof = null, isPfOverride = null) {
    // 0xf0a8c8: checks PlantFramework::vfunc_39 (0x7c9e38) for Plant Food active state, spawns BlueberryZapCloud
    // via sub_f0a990 (0xf0a990) configured from ElectricBlueberryProps (Normal* vs PlantFood* bolt damage,
    // cloud speed, cooldown, target count, and target weights), resolves fire event name via vfunc_79 (0xf0ae6c),
    // and plays Wwise audio via sub_10b0608 (0x10b0608).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const isPf = typeof isPfOverride === "boolean"
      ? isPfOverride
      : Boolean(this.m_pfActive || Number(p.pfTimer || 0) > 0);
    const props = cppResolveElectricBlueberryProps(b, p, prof && prof.tierProps);

    // Native f0a8c8 ignores the input target; f0a990 allocates a cloud
    // even if every target disappeared between the animation and its fire event.
    p._lockedBlueberryTarget=null;

    const sfxName = this.spawnWeaponProjectile(isPf);
    if (sfxName && typeof b._playSfx === "function") {
      b._playSfx(sfxName);
    }

    const spawned = typeof b._spawnBlueberryCloud === "function"
      ? b._spawnBlueberryCloud(p, null, isPf)
      : false;
    if (spawned && Array.isArray(b.blueberryClouds) && b.blueberryClouds.length > 0) {
      const cloud = b.blueberryClouds[b.blueberryClouds.length - 1];
      if (cloud) {
        cloud.damageFlagBit = this.blocksPlantFoodActivation();
        cloud.targetWeights = [
          Math.trunc(Number(props.WeightTargetNormalZombie ?? 1)),
          Math.trunc(Number(props.WeightTargetGargantuarZombie ?? 1)),
          Math.trunc(Number(props.WeightTargetOtherZombie ?? 1)),
        ];
      }
    }
    return 0;
  }

  // PlantElectricBlueberry::vfunc_33 @ 0xf0a650
  updatePlantExpiration(board = null, tierProps = null) {
    // 0xf0a650: calls PlantFramework::vfunc_33 (0x7c71e0 -> sub_127251c @ 0x127251c), falling back to sub_f0a6e0
    // (0xf0a6e0) for GridItemZombieConditionTarget ("zombietarget_iceblock" / "zombietarget_birthday_present").
    // If no target is available, schedules next check at TimeMgr::m_curTime + 1.0f (*(m_plant + 0xd0)) and returns 0.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    // Native v33 asks whether an action trigger finds anything, not a
    // weighted random target. Cloud acquisition owns the MT draws later.
    const targetZ=nativeBlueberryHasTrigger(b,p);
    if (targetZ) {
      p._lockedBlueberryTarget = null;
      return 1;
    }
    p._lockedBlueberryTarget = null;
    p.fireTimer = 1.0;
    return 0;
  }

  // PlantElectricBlueberry::vfunc_40 @ 0xf0a610
  isInstantOrSingleUsePlant() {
    // 0xf0a610: returns 1 (PlantElectricBlueberry accepts Plant Food activation)
    return 1;
  }

  // PlantElectricBlueberry::vfunc_42 @ 0xf0a618
  onPlantFoodEnded(board = null) {
    // 0xf0a618: calls PlantFramework::vfunc_42 (0x7c8cc4) and PlantFramework::vfunc_48 (0x7c8bd0)
    this.m_pfActive = false;
    return cppResetBlueberryRechargeVisualState(this, board);
  }

  // PlantElectricBlueberry::vfunc_58 @ 0xf0a608
  blocksPlantFoodActivation() {
    // 0xf0a608: returns 64 (0x40 lightning damage flag bitmask)
    return 64;
  }

  // PlantElectricBlueberry::vfunc_79 @ 0xf0ae6c
  spawnWeaponProjectile(isPfOverride = null) {
    // 0xf0ae6c: queries PlantFramework::vfunc_39 (0x7c9e38); returns "Play_LightningReed_Fire_PF" when Plant Food
    // is active, otherwise "Play_LightningReed_Fire".
    const p = cppResolvePlantEntity(this);
    const inPf = typeof isPfOverride === "boolean"
      ? isPfOverride
      : Boolean(this.m_pfActive || (p && Number(p.pfTimer || 0) > 0));
    return inPf ? "Play_LightningReed_Fire_PF" : "Play_LightningReed_Fire";
  }

  // PlantElectricBlueberry::vfunc_96 @ 0xf0adfc
  syncPlantAnimRigClips(clipName = "", board = null) {
    // 0xf0adfc: when finished clip string equals "attack" (len 6), invokes PlantFramework::vfunc_48 (0x7c8bd0)
    if (String(clipName || "") === "attack") {
      return cppResetBlueberryRechargeVisualState(this, board);
    }
    return 0;
  }

  // PlantElectricBlueberry::vfunc_110 @ 0xf0af00
  canTriggerAbilityNow(targetEntity = null) {
    // 0xf0af00: returns 1 when targetEntity is null or not an instance of ZombieGeneralBase (sub_b6eac8 @ 0xb6eac8)
    if (!targetEntity) {
      return 1;
    }
    return cppIsZombieGeneralTarget(targetEntity) ? 0 : 1;
  }

  // PlantElectricBlueberry::vfunc_112 @ 0xf0a644
  getMultiTileFootprint() {
    // 0xf0a644: returns 64-bit packed int32 pair (low = 1, high = 5)
    return 21474836481;
  }

  // PlantElectricBlueberry::vfunc_113 @ 0x101d620
  getInitialFrameworkState() {
    // 0x101d620: returns constant 2
    return 2;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantElectricBlueberry } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
