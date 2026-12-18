// PlantPeapod.mjs
// Pure ES6 implementation of libPVZ2.so PlantPeapod.
// RTTI Inheritance: PlantPeapod -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2447ba8 (121 virtual slots)
// Bound Solstice Entities: peapod

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

// Per PlantPeapod::vfunc_86 (0xe047b0 -> 0xe04a44):
// Per-head muzzle offsets relative to Actions[0].SpawnOffset {x: 35, y: -32}:
// dx table (rodata 0x1c05b28) added to m_position.x (+0x18), dz table (rodata 0x1c05b3c) added to m_position.z (+0x20, upward altitude)
const PEAPOD_HEAD_DX = Object.freeze([-20, -35, -5, -20, -20]);
const PEAPOD_HEAD_DZ = Object.freeze([-25, -20, -20, -10, 10]);

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppClampInt(val, lo, hi) {
  const n = Math.trunc(Number(val) || 0);
  return n < lo ? lo : (n > hi ? hi : n);
}

function cppSyncPeapodExtraHeads(self, p) {
  if (typeof self.m_extraHeads === "number" && Number.isFinite(self.m_extraHeads)) {
    const clamped = cppClampInt(self.m_extraHeads, 0, 4);
    self.m_extraHeads = clamped;
    return clamped;
  }
  const fromPlant = p ? cppClampInt(Number(p.heads || 1) - 1, 0, 4) : 0;
  self.m_extraHeads = fromPlant;
  return fromPlant;
}

function cppIsPlantFoodActive(self, p) {
  // Mirrors PlantFramework::vfunc_39 (0x7c9e38) checking active Plant Food state
  return Boolean(
    self.m_pfActive ||
    (p && (Number(p.pfTimer || 0) > 0 || Boolean(p.peapodPfState)))
  );
}

function cppResolvePeapodBaseHitpoints(board, p, prof) {
  // Mirrors PlantPeapod::vfunc_91 (0xe04d38) resolving PlantPropertySheet->Hitpoints (+0x40 = 300 in PeapodDefault)
  if (prof && typeof prof.hp === "number" && prof.hp > 0) {
    return prof.hp;
  }
  if (p && typeof p.baseHeadHp === "number" && p.baseHeadHp > 0) {
    return p.baseHeadHp;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp.Hitpoints === "number" && tp.Hitpoints > 0) {
      return tp.Hitpoints;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const rProf = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (rProf && typeof rProf.hp === "number" && rProf.hp > 0) {
      return rProf.hp;
    }
  }
  return 300;
}

function cppResolveSharedCoords() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 151.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.0);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  return { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY };
}

export class PlantPeapod extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2447ba8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPeapod", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["peapod"],
    referencedClipsAndEvents: [
      "Play_PeaPod_Descend_PF",
      "Play_PeaPod_Emerge_PF",
      "Play_PeaPod_Fire_PF",
      "Play_Plant",
      "idle",
      "idle2",
      "idle3",
      "idle4",
      "idle5",
      "attack",
      "attack 2",
      "attack 3",
      "attack 4",
      "attack 5",
    ],
  });

  constructor(plantEntity, className = "PlantPeapod") {
    super(plantEntity, className);
    this.m_extraHeads = 0;
    this.m_pfActive = false;
  }

  // PlantPeapod::vfunc_7 @ 0xe04204
  initPlantFramework(_board = null, prof = null, tierProps = null) {
    // 0xe04204: initializes this->i32_10 = 0 (0 extra stacked heads -> 1 head total)
    this.m_extraHeads = 0;
    this.m_pfActive = false;
    const p = cppResolvePlantEntity(this);
    if (p) {
      p.heads = 1;
      const baseHp = Number((prof && prof.hp) || (tierProps && tierProps.Hitpoints) || p.baseHeadHp || 300);
      if (baseHp > 0) {
        p.baseHeadHp = baseHp;
      }
    }
  }

  // PlantPeapod::vfunc_18 @ 0xe04bfc
  onPlantDying(board = null, prof = null, isPfOverride = null) {
    // 0xe04bfc: queries PlantFramework::vfunc_39 (0x7c9e38); when Plant Food is active, sets
    // m_plant->m_activeActionIndex (+0x108) = 1, spawns Actions[1] (PeapodPlantfoodPea, BaseDamage = 300,
    // InitialVelocity = 450, KnockbackDistance = 192) via sub_1276144 (0x1276144 -> vfunc_79 @ 0xe04cc0 ->
    // sub_10b0608 @ 0x10b0608 playing "Play_PeaPod_Fire_PF"), ORs projectile flags +0xf8 |= 0x1000,
    // shifts m_position.z += -15.0f (screenY += +15.0f), resets +0x108 = -1, and returns the projectile.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const isPf = typeof isPfOverride === "boolean"
      ? isPfOverride
      : cppIsPlantFoodActive(this, p);
    if (!isPf) {
      return 0;
    }

    p._activeActionIndex = 1;
    const sfxName = this.spawnWeaponProjectile(true);
    if (sfxName && typeof b._playSfx === "function") {
      b._playSfx(sfxName);
    }

    const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY } = cppResolveSharedCoords();
    const bpxY = cellH / 76.0;
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
    const cx = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const pFootY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);

    const pfAct = (Array.isArray(p.actions) && p.actions[1]) || (prof && Array.isArray(prof.actions) && prof.actions[1]) || null;
    const pfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec || null;
    const pfSo = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? 35), Number(pfAct.SpawnOffset.y ?? -32)]
      : ((pfSpec && pfSpec.spawnOffset) || [35, -32]);
    const pfScale = Number(p.baseScale || 1.0);
    const pfSpawnX = cx + pfSo[0] * pfScale * boardToPx;
    // m_position.z += -15.0f at 0xe04bfc -> screenY offset (pfSo[1] + 15.0)
    const pfSpawnY = pFootY + (pfSo[1] + 15.0) * pfScale * bpxY;
    const gSpd = Number((pfSpec && pfSpec.speed) || 450) * boardToPx;
    const giantDmg = Number(
      (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ??
      (p.pfDamage > 0 ? p.pfDamage : ((pfSpec && pfSpec.baseDamage) || 300))
    );
    const giantCustomSpec = pfSpec
      ? Object.assign({}, pfSpec, { baseDamage: giantDmg, _isPfShot: true })
      : { baseDamage: giantDmg, _isPfShot: true };

    let gPr = null;
    if (typeof b._makeProjectileFromPlant === "function" && Array.isArray(b.projectiles)) {
      gPr = b._makeProjectileFromPlant(p, pfSpawnX, pfSpawnY, p.row, gSpd, 0, 1.0, giantCustomSpec);
      gPr.groundY = pFootY;
      gPr.zHeight = Math.max(0, pFootY - pfSpawnY);
      gPr.zHeightPx = gPr.zHeight;
      gPr.dmg = giantDmg;
      gPr.knockback = true;
      gPr._overrideKnockbackBoard = Number((pfSpec && pfSpec.knockbackDist) || 192);
      gPr.isPfShot = true;
      b.projectiles.push(gPr);
    }
    p._activeActionIndex = -1;
    return gPr || 1;
  }

  // PlantPeapod::vfunc_40 @ 0xe0420c
  isInstantOrSingleUsePlant() {
    // 0xe0420c: returns 1 (PlantPeapod accepts Plant Food activation)
    return 1;
  }

  // PlantPeapod::vfunc_79 @ 0xe04cc0
  spawnWeaponProjectile(isPfOverride = null) {
    // 0xe04cc0: checks PlantFramework::vfunc_39 (0x7c9e38); returns "Play_PeaPod_Fire_PF" when in Plant Food,
    // otherwise delegates to PlantFramework::vfunc_79 (0x7c92f8 -> Actions[0].ProjectileLaunchSound = "Play_Throw").
    const p = cppResolvePlantEntity(this);
    const isPf = typeof isPfOverride === "boolean"
      ? isPfOverride
      : cppIsPlantFoodActive(this, p);
    if (isPf) {
      return "Play_PeaPod_Fire_PF";
    }
    const act0 = p && Array.isArray(p.actions) ? p.actions[0] : null;
    return String((act0 && act0.ProjectileLaunchSound) || "Play_Throw");
  }

  // PlantPeapod::vfunc_86 @ 0xe047b0
  onPlantAnimEvent(boardOrCmd = null, cmdOrBoard = null, shotCtx = null) {
    // 0xe047b0: handles PopAnim command events:
    // - "use_action1".."use_action5" (headIdx 0..4): when NOT in Plant Food (vfunc_39 == 0), sets +0x108 = 0,
    //   spawns Actions[0] (PeaPodDefault) via sub_1276144 (0x1276144), and shifts muzzle by (dx[headIdx], dz[headIdx])
    //   from rodata 0x1c05b28 / 0x1c05b3c.
    // - "begin_plantfood": plays "Play_PeaPod_Emerge_PF" via sub_10b0608 (0x10b0608).
    // - "end_plantfood": plays "Play_PeaPod_Descend_PF" via sub_10b0608 (0x10b0608).
    const p = cppResolvePlantEntity(this);
    let b = null;
    let cmd = "";
    if (typeof boardOrCmd === "string") {
      cmd = boardOrCmd;
      b = (cmdOrBoard && typeof cmdOrBoard === "object") ? cmdOrBoard : (p && p.m_board) || null;
    } else {
      b = boardOrCmd || (p && p.m_board) || null;
      cmd = typeof cmdOrBoard === "string" ? cmdOrBoard : "";
    }
    const cleanCmd = String(cmd || "").trim().toLowerCase();
    if (!cleanCmd) {
      return 0;
    }

    let headIdx = -1;
    if (cleanCmd === "use_action1") headIdx = 0;
    else if (cleanCmd === "use_action2") headIdx = 1;
    else if (cleanCmd === "use_action3") headIdx = 2;
    else if (cleanCmd === "use_action4") headIdx = 3;
    else if (cleanCmd === "use_action5") headIdx = 4;

    if (headIdx >= 0) {
      if (!cppIsPlantFoodActive(this, p)) {
        const { cellH, boardToPx } = cppResolveSharedCoords();
        const plantScale = Number((shotCtx && shotCtx.plantScale) ?? (p && p.baseScale) ?? 1.0);
        const dx = PEAPOD_HEAD_DX[headIdx];
        const dz = PEAPOD_HEAD_DZ[headIdx];
        this.spawnWeaponProjectile(false);
        if (shotCtx && typeof shotCtx.px === "number" && typeof shotCtx.py === "number") {
          return {
            headIdx,
            usePx: shotCtx.px + dx * plantScale * boardToPx,
            usePy: shotCtx.py - dz * plantScale * (cellH / 76.0),
          };
        }
        return 1;
      }
    }

    if (cleanCmd === "begin_plantfood") {
      this.m_pfActive = true;
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_PeaPod_Emerge_PF");
      }
      return 1;
    }

    if (cleanCmd === "end_plantfood") {
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_PeaPod_Descend_PF");
      }
      return 1;
    }

    return 0;
  }

  // PlantPeapod::vfunc_91 @ 0xe04d38
  updatePeriodicPower(board = null, prof = null) {
    // 0xe04d38: resolves m_plant->m_propertySheet (+0x40 Hitpoints = 300) and returns (float)((this->i32_10 + 1) * Hitpoints)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const extraHeads = cppSyncPeapodExtraHeads(this, p);
    const baseHitpoints = Math.trunc(cppResolvePeapodBaseHitpoints(b, p, prof));
    return (extraHeads + 1) * baseHitpoints;
  }

  // PlantPeapod::vfunc_105 @ 0xe04250
  playPlantHeadCountAudio(board = null, prof = null) {
    // 0xe04250: plays "Play_Plant" via sub_a38d18 (0xa38d18), increments this->i32_10 (0..4 extra heads),
    // syncs PlantAnimRig_Peapod head count (+0x424 = i32_10 + 1) via sub_e045a4 (0xe045a4) while preserving
    // PopAnim phase, updates m_plant->m_health (+0xa4) to total stacked max HP via vfunc_91 (0xe04d38),
    // and queries Zen Garden boost activation via sub_10ccc18 (0x10ccc18).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant");
    }
    const prevExtra = cppSyncPeapodExtraHeads(this, p);
    const nextExtra = cppClampInt(prevExtra + 1, 0, 4);
    this.m_extraHeads = nextExtra;
    const totalHeads = nextExtra + 1;
    const baseHp = Math.trunc(cppResolvePeapodBaseHitpoints(b, p, prof));
    const stackedMaxHp = this.updatePeriodicPower(b, prof);

    if (p) {
      p.heads = totalHeads;
      p.baseHeadHp = baseHp;
      p.maxHp = stackedMaxHp;
      p.hp = stackedMaxHp;
      if (p.m_animRig && typeof p.m_animRig === "object") {
        p.m_animRig.m_headCount = totalHeads;
      }
      if (p.zenBoosted && b && typeof b._activateSinglePlantPF === "function" && !cppIsPlantFoodActive(this, p)) {
        b._activateSinglePlantPF(p);
        return 1;
      }
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPeapod } }]);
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
