import { nativePlantActionDamage } from "./PlantConditionTracker.mjs";
// PlantGuacodile.mjs
// Pure ES6 implementation of libPVZ2.so PlantGuacodile.
// RTTI Inheritance: PlantGuacodile -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2446698 (121 virtual slots)
// Bound Solstice Entities: guacodile, custom_guacodile

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const DEFAULT_PF_PLAY_COUNT = 4;
const DEFAULT_PF_CLIP_DUR_SEC = 56.0 / 30.0;
const DEFAULT_PF_FIRE_EVENT_SEC = 38.0 / 30.0;
const PF_RUNNER_SPAWN_OFFSET_X_BU = 79.75;

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutConsts() {
  const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const cellW = Number(L.CELL_W || 82.0);
  const cellH = Number(L.CELL_H || 97.6);
  return {
    LAWN_X: Number(L.LAWN_X || 457.0),
    LAWN_Y: Number(L.LAWN_Y || 128.0),
    CELL_W: cellW,
    CELL_H: cellH,
    COLS: Number(L.COLS || 9),
    PLANT_CELL_Y: Number(L.PLANT_CELL_Y || (62.0 / 76.0)),
    BOARD_TO_PX: Number(L.BOARD_TO_PX || (cellW / 64.0)),
  };
}

function cppIsPlantIncapacitatedOrRemoving(p) {
  // sub_1271940 @ 0x1271940 (incapacitated/frozen/sheeped) + (m_plant->flags_0x28 & 4)
  if (!p || p.isDead || p.hp <= 0) return true;
  if (p.rushing || p._guacRushState || p.rushedOnce) return true;
  if ((p.frostStage || 0) >= 3 || p.sheepedBy || p.isWizardSheep) return true;
  return false;
}

function cppIsPlantFoodActive(self, p) {
  // PlantFramework::vfunc_39: checks active Plant Food state
  return Boolean((self && self.m_pfActive) || (p && (p.pfTimer || 0) > 0));
}

function cppHasLilyPadAtCell(board, p, col, row) {
  // sub_80cf74 @ 0x80cf74: checks GridItemLilyPad / pad presence at grid cell (col, row)
  if (!board) return false;
  if (Array.isArray(board.plants)) {
    const hasPlantPad = board.plants.some(
      (op) => op && op !== p && op.col === col && op.row === row && Boolean(op.isPad)
    );
    if (hasPlantPad) return true;
  }
  if (Array.isArray(board.gridItems)) {
    return board.gridItems.some(
      (gi) => gi && gi.col === col && gi.row === row && String(gi.id || "").toLowerCase() === "lilypad"
    );
  }
  return false;
}

function cppIsWaterCellOnBoard(board, col) {
  // sub_aa3074 @ 0xaa3074: checks whether grid cell is in Big Wave Beach tide water
  if (!board || typeof board.tideCol !== "number") return false;
  return col >= board.tideCol;
}

function cppStartGuacodileLaneRush(self, board) {
  // sub_df8550 @ 0xdf8550 + sub_df903c @ 0xdf903c: initiates Guacodile special2 leap -> GuacodileProjectile rush
  const p = cppResolvePlantEntity(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b || !self.canPlantTriggerRush()) return 0;
  if (cppIsPlantIncapacitatedOrRemoving(p) || cppIsPlantFoodActive(self, p)) {
    return 0;
  }
  if (typeof b._startPlantLaneRush === "function") {
    self._guacDispatchingRush = true;
    try {
      b._startPlantLaneRush(p);
    } finally {
      self._guacDispatchingRush = false;
    }
    return 1;
  }
  return 0;
}

function cppSpawnGuacodileProjectile(self, board, forcePlantFood = false) {
  // 0xdf8d34 -> sub_1276144 @ 0x1276144:
  // when Plant Food is active, selects Actions[1] (+0x108 = 1 -> GuacodileProjectile), shifts X forward,
  // and ORs DAMAGE_PLANTFOOD_EFFECT (0x1000); otherwise spawns Actions[0] (GuacodileDefault avocado pit)
  const p = cppResolvePlantEntity(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b || typeof b._makeProjectileFromPlant !== "function") return null;

  const L = cppGetLayoutConsts();
  const bpxY = L.CELL_H / 76.0;
  const rowVal = Number((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row ?? 0);
  const footX = typeof p.worldX === "number" ? p.worldX : (L.LAWN_X + (Number(p.col || 0) + 0.5) * L.CELL_W);
  const footY = L.LAWN_Y + (rowVal + L.PLANT_CELL_Y) * L.CELL_H - (p.cartRef ? 8 : 0);
  const isPf = Boolean(forcePlantFood || cppIsPlantFoodActive(self, p));

  if (isPf) {
    const pfAct = (p.actions && p.actions[1]) || null;
    const pfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    if (!pfSpec) return null;
    p.m_activeActionIndex = 1;
    const rushSpdPx = Number((pfSpec && pfSpec.speed) || 200.0) * L.BOARD_TO_PX;
    const customSpec = Object.assign({}, pfSpec, { pierces: true, _isPfShot: true });
    const spawnX = footX + PF_RUNNER_SPAWN_OFFSET_X_BU * L.BOARD_TO_PX;
    const prRun = b._makeProjectileFromPlant(p, spawnX, footY, p.row, rushSpdPx, 0, 1.0, customSpec);
    p.m_activeActionIndex = -1;
    if (!prRun) return null;
    prRun.pierce = true;
    prRun.lob = false;
    prRun.plantPamId = "guacodile";
    prRun.pamId = null;
    prRun.clipName = "special2_projectile";
    prRun.groundY = footY;
    prRun.y = footY;
    prRun.zHeightPx = 0;
    prRun.isPfShot = true;
    const pfChompDmg = Number(
      (pfSpec && (pfSpec.damagePerChomp || pfSpec.baseDamage)) ||
      (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ||
      (p.pfDamage > 0 ? p.pfDamage : 140)
    );
    prRun.chompsPerSec = Number((pfSpec && pfSpec.chompsPerSecond) || 5.0);
    prRun.chompDamage = pfChompDmg;
    prRun.dmg = pfChompDmg;
    prRun.collisionRect = { mX: -20, mY: -15, mWidth: 65, mHeight: 60 };
    prRun.damageFlags = ["bypass_shield", "hits_submerged", "plantfood"];
    prRun.collisionFlags = ["griditems", "ground_zombies", "off_ground_zombies"];
    if (typeof b._getPam === "function") {
      b._getPam("plant", "guacodile");
    }
    b.projectiles.push(prRun);
    return prRun;
  }

  const normAct = (p.actions && p.actions[0]) || null;
  const normSpec = (normAct && normAct.projSpec) || p.projectileSpec;
  if (!normSpec) return null;
  const so = (normAct && normAct.SpawnOffset)
    ? [Number(normAct.SpawnOffset.x ?? 45), Number(normAct.SpawnOffset.y ?? -43)]
    : ((normSpec && normSpec.spawnOffset) || [45, -43]);
  const plantScale = Number(p.baseScale || 1.0);
  const sx = footX + so[0] * plantScale * L.BOARD_TO_PX;
  const sy = footY + so[1] * plantScale * bpxY;
  const pitSpdPx = Number((normSpec && normSpec.speed) || p.projBoardSpeed || 333.0) * L.BOARD_TO_PX;
  const prPit = b._makeProjectileFromPlant(p, sx, sy, p.row, pitSpdPx, 0, 1.0, normSpec);
  if (!prPit) return null;
  if (typeof p.dmg === "number" && p.dmg > 0) {
    prPit.dmg = p.dmg;
  }
  b.projectiles.push(prPit);
  return prPit;
}

export class PlantGuacodile extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2446698",
    virtualSlotCount: 121,
    rttiChain: ["PlantGuacodile", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["guacodile", "custom_guacodile"],
    referencedClipsAndEvents: ["special2_projectile"],
  });

  constructor(plantEntity, className = "PlantGuacodile") {
    super(plantEntity, className);
    this.m_plant = plantEntity || null;
    this.m_pfActive = false;
    this._guacDispatchingRush = false;
  }

  // PlantGuacodile::vfunc_18 @ 0xdf8d34
  onPlantDying(board = null, _actionArg = 0, isPlantFoodOverride = 0) {
    // 0xdf8d34: weapon projectile spawn hook; spawns Actions[1] GuacodileProjectile during Plant Food
    // or Actions[0] GuacodileDefault pit during normal ranged attack (Tier 3)
    return cppSpawnGuacodileProjectile(this, board, Boolean(isPlantFoodOverride));
  }

  // PlantGuacodile::vfunc_34 @ 0xdf8318
  onPlantStateReset(board = null) {
    // 0xdf8318: checks !sub_1271940(m_plant), (flags_0x28 & 4) == 0, !vfunc_39(),
    // queries m_plant->vfunc_20 body collision rect on m_row via sub_86f340, and triggers lane rush sub_df8550
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    const col = Number(p.col || 0);
    p._inWaterNoPad = cppIsWaterCellOnBoard(b, col) && Boolean(this.isPlantOnWaterTile(b));
    if (cppIsPlantIncapacitatedOrRemoving(p) || cppIsPlantFoodActive(this, p) || !this.canPlantTriggerRush()) {
      return 0;
    }
    if (typeof b._getPlantCollisionRectBoard !== "function" || typeof b._rectsOverlapStrictBoard !== "function") {
      return 0;
    }
    const guBodyRectB = b._getPlantCollisionRectBoard(p);
    const hitZombie = Array.isArray(b.zombies) && b.zombies.some((z) => {
      if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) return false;
      if (z.ignorePlantCollision || z.launchArc || z.row !== p.row) return false;
      const zColRect = typeof b._getZombieCollisionRectBoard === "function" ? b._getZombieCollisionRectBoard(z) : null;
      return Boolean(zColRect && b._rectsOverlapStrictBoard(guBodyRectB, zColRect));
    });
    if (hitZombie) {
      return cppStartGuacodileLaneRush(this, b);
    }
    return 0;
  }

  // PlantGuacodile::vfunc_40 @ 0xdf8720
  isInstantOrSingleUsePlant() {
    // 0xdf8720: returns 1 (eligible to receive Plant Food)
    return 1;
  }

  // PlantGuacodile::vfunc_41 @ 0xdf8728
  activatePlantFood(board = null, tierProps = null, pfCtx = null) {
    // 0xdf8728: calls PlantFramework::vfunc_41 (0x7c8834, PlantFoodPlayCount = 4 plays of "plantfood"),
    // resolves GuacodileProps (sub_61ec48), queries Actions[1].RectTriggerRange via sub_86f340,
    // tosses qualifying ground zombies via ZombieTosserSubSystem (sub_69e624 / sub_69f640) to plantX + 128 BU,
    // and deals Actions[1] damage via sub_1272260
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return 0;

    const L = cppGetLayoutConsts();
    const cx = (pfCtx && typeof pfCtx.cx === "number")
      ? pfCtx.cx
      : (typeof p.worldX === "number" ? p.worldX : (L.LAWN_X + (Number(p.col || 0) + 0.5) * L.CELL_W));
    const rigApi = (pfCtx && pfCtx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const pam = (pfCtx && pfCtx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const pfAct = (pfCtx && pfCtx.pfActG) || (p.actions && p.actions[1]) || null;
    const rr = (pfAct && pfAct.RectTriggerRange) || { mX: -40, mY: -50, mWidth: 120, mHeight: 60 };
    const minGX = cx + Number(rr.mX ?? -40) * L.BOARD_TO_PX;
    const maxGX = minGX + Number(rr.mWidth ?? 120) * L.BOARD_TO_PX;
    const tossDmg = nativePlantActionDamage(b,p,(pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : 140));

    if (Array.isArray(b.zombies)) {
      for (let zi = 0; zi < b.zombies.length; zi++) {
        const gz = b.zombies[zi];
        if (!gz || gz.hp <= 0 || gz.hypnotized || gz.isUnderDancerPiano || gz.flying || gz.row !== p.row) continue;
        if (gz.x >= minGX - 10 && gz.x <= maxGX + 10) {
          if (!(gz.isStiltwalker && !gz.stiltsLost) && !gz.isZombossMech && !gz.launchArc) {
            gz.eating = false;
            gz.launchArc = {
              startX: gz.x,
              endX: Math.min(L.LAWN_X + (L.COLS - 0.15) * L.CELL_W, Math.max(gz.x + 110.0 * L.BOARD_TO_PX, cx + 128.0 * L.BOARD_TO_PX)),
              apexPx: 150.0 * (L.CELL_H / 76.0),
              parabolic: true,
              elapsed: 0,
              dur: 0.62,
            };
          }
          if (tossDmg > 0 && typeof b._damageZombie === "function") {
            b._damageZombie(gz, tossDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood"] });
          }
        }
      }
    }

    const playCnt = Math.max(1, Number((tierProps && tierProps.PlantFoodPlayCount) || DEFAULT_PF_PLAY_COUNT));
    const oneClipDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", DEFAULT_PF_CLIP_DUR_SEC)
      : DEFAULT_PF_CLIP_DUR_SEC;
    const fireEvtSec = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], DEFAULT_PF_FIRE_EVENT_SEC)
      : DEFAULT_PF_FIRE_EVENT_SEC;

    this.m_pfActive = true;
    p._pfClipSeq = [{ clip: "plantfood", dur: playCnt * oneClipDur, loop: true, oneLoopDur: oneClipDur }];
    p.pfTimer = playCnt * oneClipDur;
    p.pfElapsed = 0;

    if (Array.isArray(b.pendingAmbushActions)) {
      for (let li = 0; li < playCnt; li++) {
        b.pendingAmbushActions.push({
          rem: li * oneClipDur + fireEvtSec,
          fn: () => {
            if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
            this.onPlantDying(b, 0, 1);
          },
        });
      }
      b.pendingAmbushActions.push({
        rem: playCnt * oneClipDur,
        fn: () => {
          this.m_pfActive = false;
        },
      });
    }
    return 1;
  }

  // PlantGuacodile::vfunc_66 @ 0xdf9110
  isPlantOnWaterTile(board = null) {
    // 0xdf9110: gets plant grid coords via sub_10b035c, checks sub_80cf74(col, row) for GridItemLilyPad,
    // and returns 1 when NO Lily Pad is present (0 when planted on a Lily Pad)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p) return 1;
    return cppHasLilyPadAtCell(b, p, Number(p.col || 0), Number(p.row || 0)) ? 0 : 1;
  }

  // PlantGuacodile::vfunc_68 @ 0x10123b0
  canPlantTriggerRush() {
    // 0x10123b0: returns constant 1
    return 1;
  }

  // PlantGuacodile::vfunc_77 @ 0xdf8e24
  getWeaponSpawnOffset(board = null, damageFlags = 0) {
    // 0xdf8e24: PlantFramework::OnTakeDamage override; when (damageInfo->flags_0x11 & 1) == 0,
    // !sub_1271940(m_plant), (flags_0x28 & 4) == 0, and !vfunc_39(), calls sub_7ca164 and triggers rush sub_df8550
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    if ((Number(damageFlags || 0) & (1<<8)) === 0 && !(Number(p._plantFlags28||0)&4) && !cppIsPlantIncapacitatedOrRemoving(p) && !cppIsPlantFoodActive(this, p)) {
      return cppStartGuacodileLaneRush(this, b);
    }
    return 0;
  }

  // PlantGuacodile::vfunc_84 @ 0xdf8fe8
  canPlantPerformAttackNow(board = null) {
    // 0xdf8fe8: crush / forced rush reaction; if !sub_1271940(m_plant), (flags_0x28 & 4) == 0, and !vfunc_39(),
    // triggers lane rush sub_df8550 and returns 1
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p && b && !cppIsPlantIncapacitatedOrRemoving(p) && !cppIsPlantFoodActive(this, p)) {
      cppStartGuacodileLaneRush(this, b);
    }
    return 1;
  }

  // PlantGuacodile::vfunc_110 @ 0xdf8678
  canTriggerAbilityNow(board = null) {
    // 0xdf8678: checks sub_aa3074 (is water cell) and sub_80cf74 (has Lily Pad);
    // returns 0 when submerged in water without a Lily Pad and not in Plant Food, else returns 1
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p) return 0;
    const col = Number(p.col || 0);
    const isWater = cppIsWaterCellOnBoard(b, col);
    const missingLilyPad = Boolean(this.isPlantOnWaterTile(b));
    if (isWater && missingLilyPad && !cppIsPlantFoodActive(this, p)) {
      return 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantGuacodile } }]);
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
