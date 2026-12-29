// ButtercupProjectile.mjs
// Pure ES6 implementation of libPVZ2.so ButtercupProjectile.
// RTTI Inheritance: ButtercupProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: ButtercupDefaultProjectile, ButtercupPFProjectile

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";
import { isTideRegionAtCell } from "../board/BoardTerrain.mjs";
import { configureButterGridItem } from "../gridItems/GridItemButter.mjs";
import { parseDamageFlags } from "../core/CombatTypes.mjs";

function cppGetButtercupProjLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  return { lawnX, cellW, cols, rows };
}

function cppIsLockedZombieEligibleForDirectButter(board, z) {
  // sub_1006a00 (0x1006a00): checks hostile team, alive, not frozen (1), not stunned (2), not hypnotized (23), and not ZombieZombossMech (sub_adcdfc)
  if (!z || Number(z.hp || 0) <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) return false;
  const ct = z.condTimers || {};
  if ((ct.freeze || 0) > 0 || (ct.stun || 0) > 0) return false;
  const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  const zChain = (zm && zm.classChain) || z.classChain || [];
  if (Array.isArray(zChain) && zChain.includes("ZombieZombossMech")) return false;
  return true;
}

function cppHasBlockingSliderOrWater(board, col, row) {
  // 0x1006b24 checks exact SliderTile; 0xaa3074 queries water region flag2 at cell centre.
  return isTideRegionAtCell(board,col,row)||(board.gridItems||[]).some(g=>g&&g.col===col&&g.row===row&&
    (g.gridClass==='GridItemSliderTile'||g.classChain?.includes('GridItemSliderTile')));
}

export class ButtercupProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2486788",
    virtualSlotCount: 53,
    rttiChain: ["ButtercupProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ButtercupDefaultProjectile", "ButtercupPFProjectile"],
    referencedClipsAndEvents: ["ButtercupProjectileProps", "GridItemButter", "buttercup"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ButtercupProjectile" });
  }

  // ButtercupProjectile::vfunc_36 @ 0x1006ac8
  onFlightComplete(board = null, impactZombie = null) {
    // 0x1006ac8: spawns or refreshes GridItemButter ("butter" / "plantfoodbutter") via sub_100733c / sub_1007400 on landing cell, or directly butters locked zombie via sub_1006a00 if tile is blocked, then notifies owner PlantButtercup::onPlantConditionChanged (0x10048ec)
    const useBoard = board || this.m_board || null;
    if (!useBoard) return 0;

    const { lawnX, cellW, cols, rows } = cppGetButtercupProjLayout();
    const ownerPlant = this.ownerPlant || this.ownerEntity || null;
    const ownerProps = (ownerPlant && typeof useBoard._h4_getPlantTierProps === "function")
      ? useBoard._h4_getPlantTierProps(ownerPlant)
      : {};
    const flags = Array.isArray(this.damageFlags) ? this.damageFlags : [];
    const isPf = Boolean(this.isPfShot || this.fromPlantFood || flags.includes("plantfood_effect"));

    const butterLifetime = typeof this.m_butterLifetime === "number"
      ? this.m_butterLifetime
      : Number(isPf ? (ownerProps.PFButterLifetime ?? 10.0) : (ownerProps.ButterLifetime ?? 5.0));
    const butterCondDur = typeof this.m_butterConditionDuration === "number"
      ? this.m_butterConditionDuration
      : Number(isPf ? (ownerProps.PFButterConditionDuration ?? 10.0) : (ownerProps.ButterConditionDuration ?? 5.0));
    const dmgAmt = Number(this.dmg ?? this.damage ?? (isPf ? 200 : 100));

    // Stored target vector (+174/+178) is fixed at launch. A moving weak
    // zombie does not change the destination cell (0x1006b08 -> 0x9b1718).
    const target=this.m_TargetPosition;
    const targetX=Number(target?.x??this.lobEndX);
    const targetRow=Number(target?.row??this.targetRow??this.row);
    const col=Math.floor((targetX-lawnX)/cellW);
    if(!Number.isInteger(col)||col<0||col>=cols||!Number.isInteger(targetRow)||targetRow<0||targetRow>=rows) return 1;
    const pFields=(this.projSpecRef?.obb?.objdata)||this.rawProps||this.projFields||{};
    const butterId=String(this.butterItemName||pFields.ButterItemName||"");
    const weak=this.m_lockedZombie??this.lobTargetZ??null;
    const directTarget=(useBoard.zombies||[]).includes(weak)?weak:null;
    const nativeFlags=parseDamageFlags(this.damageFlags??pFields.DamageFlags??[]);
    const resistance=Number(this.resistancePiercing??this.resistancePiercingOverride??ownerPlant?.masteryResistancePiercing??0);
    if(!cppHasBlockingSliderOrWater(useBoard,col,targetRow)) {
      let butterGi=(useBoard.gridItems||[]).find(g=>g&&g.col===col&&g.row===targetRow&&
        (g.gridClass==='GridItemButter'||g.classChain?.includes('GridItemButter')));
      const refresh=Boolean(butterGi);
      if(!butterGi&&butterId) butterGi=useBoard.spawnGridItem?.(butterId,col,targetRow);
      if(butterGi) configureButterGridItem(useBoard,butterGi,{damage:dmgAmt,lifetime:butterLifetime,
        conditionDuration:butterCondDur,resistancePiercing:resistance,damageFlags:nativeFlags,
        source:ownerPlant,targetZombie:directTarget,teamFlags:this.m_teamFlags??this.teamFlags??(ownerPlant?.hypnotized?2:1),refresh});
    } else if(cppIsLockedZombieEligibleForDirectButter(useBoard,directTarget)) {
      // 0x1006d34 -> 0x1006a00 checks opposing live target. Native constructs
      // DamageInfo and adds condition3 only; no cell splash or nearby scan.
      const team=Number(this.m_teamFlags??this.teamFlags??1),other=Number(directTarget.cppTeamFlags?.()??directTarget.teamFlags??2);
      if((team&1&&other&2)||(team&2&&other&1)) {
        const opts={damageFlags:nativeFlags,attacker:ownerPlant,sourceTags:this.sourceTags??ownerPlant?.families,resistancePiercing:resistance};
        useBoard._damageZombie?.(directTarget,dmgAmt,false,[],false,opts);
        useBoard._applyZombieCondition?.(directTarget,"butter",butterCondDur,opts);
      }
    }

    const ownerFw = this.m_ownerButtercup || (ownerPlant && ownerPlant.m_framework) || null;
    if (ownerFw && typeof ownerFw.onPlantConditionChanged === "function") {
      ownerFw.onPlantConditionChanged();
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { ButtercupProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
