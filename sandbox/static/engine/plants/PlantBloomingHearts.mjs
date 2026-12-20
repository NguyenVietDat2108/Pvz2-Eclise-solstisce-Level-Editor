// PlantBloomingHearts.mjs
// Pure ES6 implementation of libPVZ2.so PlantBloomingHearts.
// RTTI Inheritance: PlantBloomingHearts -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2469d58 (121 virtual slots)
// Bound Solstice Entities: bloominghearts

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveBloomingHeartsProfile(board, p, profOpt) {
  if (profOpt && typeof profOpt === "object" && profOpt.tierProps) {
    return profOpt;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  return profOpt && typeof profOpt === "object" ? profOpt : null;
}

function cppSampleBloomingLobLaunchProps(tierProps, heightVarScale, tofVarScale) {
  // sub_f1b4a0 (0xf1b4a0): resolves BloomingHeartsProps via sub_f1b344 (0xf1b344), samples uniform float offsets
  // from Mersenne Twister sub_14ceebc (0x14ceebc) over [0, ProjectileLobHeight * heightVarScale] (+0x1c8)
  // and [0, ProjectileTimeOfFlight * tofVarScale] (+0x1c4), and passes (lobHeight, timeOfFlight) to sub_ca2d50 (0xca2d50).
  const baseHeight = Math.max(50.0, Number((tierProps && tierProps.ProjectileLobHeight) ?? 500.0));
  const baseTof = Math.max(0.2, Number((tierProps && tierProps.ProjectileTimeOfFlight) ?? 1.2));
  const hSpan = baseHeight * Number(heightVarScale || 0);
  // Sampled via sub_14ceebc in sub_f1b4a0 (PLANTPROPERTIES.json BloomingHeartsDefault ProjectileLobHeight)
  const hDelta = hSpan !== 0 ? (Math.min(hSpan, 0) + Math.abs(hSpan) * Math.random()) : 0;
  const tSpan = baseTof * Number(tofVarScale || 0);
  // Sampled via sub_14ceebc in sub_f1b4a0 (PLANTPROPERTIES.json BloomingHeartsDefault ProjectileTimeOfFlight)
  const tDelta = tSpan !== 0 ? (Math.min(tSpan, 0) + Math.abs(tSpan) * Math.random()) : 0;
  return {
    lobHeight: baseHeight + hDelta,
    lobHeightVar: 0,
    timeOfFlight: Math.max(0.2, baseTof + tDelta),
    timeOfFlightVar: 0,
  };
}

function cppComputePlantBoardFoot(p) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.815);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  const effRow = p && p.cartRef && typeof p.cartRef.rowPos === "number" ? p.cartRef.rowPos : Number((p && p.row) || 0);
  const footX = p && typeof p.worldX === "number" ? p.worldX : (lawnX + (Number((p && p.col) || 0) + 0.5) * cellW);
  const footY = lawnY + (effRow + plantCellY) * cellH - (p && p.cartRef ? 8 : 0);
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, bpxY, footX, footY };
}

export class PlantBloomingHearts extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2469d58",
    virtualSlotCount: 121,
    rttiChain: ["PlantBloomingHearts", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["bloominghearts"],
    referencedClipsAndEvents: ["Play_Cabbagepult_Throw"],
  });

  constructor(plantEntity, className = "PlantBloomingHearts") {
    super(plantEntity, className);
    this.m_targetedBoardEntities = [];
    this.m_timesSpecialFired = 0;
  }

  // PlantBloomingHearts::vfunc_16 @ 0xf1b808
  setupPlantAnimRig(board = null, prof = null, tierPropsOpt = null) {
    // 0xf1b808: calls PlantFramework::vfunc_20(1, 0, &targets) (0x7c7224) to gather up to PlantfoodProjectilesToFire
    // board targets, and for each target invokes sub_f1b6b0 (0xf1b6b0) to set active action index 1 (+0x108 = 1),
    // spawn BloomingHeartsPlantfoodDefault via sub_1276144 (0x1276144) with plantfood flag 0x1000 (+0xf8),
    // configure lob trajectory via sub_f1b4a0(1.0f, 0.15f), and bind homing target weak reference (+304).
    if (!Array.isArray(this.m_targetedBoardEntities)) {
      this.m_targetedBoardEntities = [];
    }
    this.m_timesSpecialFired = Number(this.m_timesSpecialFired || 0);
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function") {
      return 0;
    }
    const rProf = cppResolveBloomingHeartsProfile(b, p, prof);
    const tierProps = tierPropsOpt || (rProf && rProf.tierProps) || {};
    const m = cppComputePlantBoardFoot(p);
    const maxHearts = Math.max(
      1,
      Math.round(
        Number(
          (rProf && rProf.suffixStats && rProf.suffixStats.PlantfoodProjectilesToFire) ??
          tierProps.PlantfoodProjectilesToFire ??
          4
        )
      )
    );
    const pfAct = (p.actions && p.actions[1]) || (rProf && rProf.actions && rProf.actions[1]) || null;
    const pfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    if (!pfSpec) {
      return 0;
    }
    const pfSo = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? 0), Number(pfAct.SpawnOffset.y ?? -40)]
      : (pfSpec.spawnOffset || [0, -40]);
    const startZPx = Math.max(0, -Number(pfSo[1] || -40)) * m.bpxY;

    const zPool = Array.isArray(b.zombies)
      ? b.zombies.filter(
        (z) =>
          z &&
          z.hp > 0 &&
          !z._citronTossed &&
          !z.isUnderDancerPiano &&
          !z.hypnotized &&
          !z.bleedingOut &&
          !z.mowedDown &&
          z.row >= 0 &&
          z.row < m.rows &&
          z.x <= m.lawnX + (m.cols + 0.5) * m.cellW
      )
      : [];
    const gPool = Array.isArray(b.gridItems)
      ? b.gridItems
        .filter((g) => g && (g.destructible && g.hasDirectHitRect !== false) && g.hp > 0)
        .map((g) => ({
          isGridTarget: true,
          gridEntity: g,
          x: g.worldX ?? (m.lawnX + (g.col + 0.5) * m.cellW),
          row: g.row,
          speed: 0,
          eating: true,
        }))
      : [];
    const pool = [...zPool, ...gPool];
    for (let si = pool.length - 1; si > 0; si--) {
      // Target selection shuffle via sub_14ceebc in PlantFramework::vfunc_20 (0x7c7224)
      const sj = Math.floor(Math.random() * (si + 1));
      const tmp = pool[si];
      pool[si] = pool[sj];
      pool[sj] = tmp;
    }

    const untargeted = pool.filter((cand) => {
      const ent = cand.gridEntity || cand;
      return !this.m_targetedBoardEntities.includes(ent);
    });
    const orderedPool = [...untargeted, ...pool.filter((cand) => !untargeted.includes(cand))];
    const fireCount = Math.min(maxHearts, orderedPool.length);
    const pfDmg = Number(
      (pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ??
      (p.pfDamage > 0 ? p.pfDamage : (pfSpec.baseDamage || 160))
    );

    for (let k = 0; k < fireCount; k++) {
      const tgt = orderedPool[k];
      const realEnt = tgt.gridEntity || tgt;
      if (!this.m_targetedBoardEntities.includes(realEnt)) {
        this.m_targetedBoardEntities.push(realEnt);
      }
      const pfLaunch = Object.assign(
        cppSampleBloomingLobLaunchProps(tierProps, 1.0, 0.15),
        { fireOnlyForward: false }
      );
      const flags = Array.isArray(pfSpec.damageFlags) ? [...pfSpec.damageFlags] : ["lobbed", "catapult"];
      if (!flags.includes("plantfood_effect")) {
        flags.push("plantfood_effect");
      }
      const shotSpec = Object.assign({}, pfSpec, {
        baseDamage: pfDmg,
        damageFlags: flags,
        _zHeight: startZPx,
        _launchProps: pfLaunch,
        _isPfShot: true,
      });
      const pr = b._makeProjectileFromPlant(
        p,
        m.footX + Number(pfSo[0] || 0) * m.boardToPx,
        m.footY,
        tgt.row,
        300,
        0,
        1.0,
        shotSpec,
        tgt
      );
      pr.homingTarget = realEnt;
      if (Array.isArray(b.projectiles)) {
        b.projectiles.push(pr);
      }
      this.m_timesSpecialFired += 1;
    }
    return fireCount;
  }

  // PlantBloomingHearts::vfunc_18 @ 0xf1afe8
  onPlantDying(board = null, prof = null, isPfOverride = null) {
    // 0xf1afe8: checks PlantFramework::vfunc_39 (0x7c9e38) for Plant Food state; when in Plant Food, delegates to
    // vfunc_16 (0xf1b808) and returns 0. Otherwise spawns BloomingHeartsDefault via sub_1276144 (0x1276144),
    // predicts lane target intercept at ProjectileTimeOfFlight (+0x1c4, clamped >= m_plant->m_position.x, or +600.0f fallback),
    // configures lob trajectory via sub_f1b4a0(0.1f, 0.1f), and plays "Play_Cabbagepult_Throw" via sub_10b0608 (0x10b0608).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const isPf = typeof isPfOverride === "boolean"
      ? isPfOverride
      : Boolean(Number(p.pfTimer || 0) > 0);
    const rProf = cppResolveBloomingHeartsProfile(b, p, prof);
    const tierProps = (rProf && rProf.tierProps) || {};

    if (isPf) {
      this.setupPlantAnimRig(b, rProf, tierProps);
      return 0;
    }

    const spec = (p.actions && p.actions[0] && p.actions[0].projSpec) || p.projectileSpec;
    if (!spec || typeof b._makeProjectileFromPlant !== "function") {
      return 0;
    }
    const m = cppComputePlantBoardFoot(p);
    const plantScale = Number(p.baseScale || 1.0);
    const so = spec.spawnOffset || [28, -32];
    const px = m.footX + Number(so[0] || 0) * plantScale * m.boardToPx;
    const startZPx = Math.max(0, -Number(so[1] || -32)) * plantScale * m.bpxY;
    const minAimX = m.footX - 36;

    const laneTargetZ = Array.isArray(b.zombies)
      ? (b.zombies
        .filter(
          (z) =>
            z &&
            !z.hypnotized &&
            !z.isUnderDancerPiano &&
            !z.bleedingOut &&
            !z.mowedDown &&
            z.hp > 0 &&
            z.row === p.row &&
            z.x > minAimX
        )
        .sort((z1, z2) => z1.x - z2.x)[0] || null)
      : null;

    let targetObj = laneTargetZ;
    if (!targetObj && Array.isArray(b.gridItems)) {
      const gi = b.gridItems
        .filter((g) => g && (g.destructible && g.hasDirectHitRect !== false) && g.hp > 0 && g.row === p.row && (g.worldX ?? (m.lawnX + (g.col + 0.5) * m.cellW)) > m.footX)
        .sort((g1, g2) => (g1.worldX ?? (m.lawnX + (g1.col + 0.5) * m.cellW)) - (g2.worldX ?? (m.lawnX + (g2.col + 0.5) * m.cellW)))[0];
      if (gi) {
        targetObj = {
          isGridTarget: true,
          gridEntity: gi,
          x: gi.worldX ?? (m.lawnX + (gi.col + 0.5) * m.cellW),
          row: p.row,
          speed: 0,
          eating: true,
          chillTimer: 0,
        };
      }
    }
    if (!targetObj) {
      targetObj = {
        isGridTarget: true,
        x: Math.min(m.lawnX + (m.cols - 0.35) * m.cellW, m.footX + 600.0 * m.boardToPx),
        row: p.row,
        speed: 0,
        eating: true,
        chillTimer: 0,
      };
    }

    let vineDmgMult = 1.0;
    if (!p.isVine && Array.isArray(b.plants) && b.plantMap) {
      const pvineHost = b.plants.find(
        (vp) => vp && vp.isVine && vp.col === p.col && vp.row === p.row && Array.isArray(vp.frameworkChain) && vp.frameworkChain.includes("PlantPvine")
      );
      if (pvineHost) {
        const pvCat = b.plantMap.get(String(pvineHost.id || "").toLowerCase());
        const pvOd = (pvCat && pvCat.obb && pvCat.obb.props && pvCat.obb.props.objdata) || {};
        vineDmgMult = Number((pvOd.BoostRadius && pvOd.BoostRadius.AdditionalValue) || 1.5);
      }
    }

    const normalLaunch = Object.assign(
      cppSampleBloomingLobLaunchProps(tierProps, 0.1, 0.1),
      { fireOnlyForward: true }
    );
    const shotSpec = Object.assign({}, spec, {
      _zHeight: startZPx,
      _launchProps: normalLaunch,
    });
    const projSpd = Number(p.projSpeed || ((spec.speed || 300) * m.boardToPx));
    const pr = b._makeProjectileFromPlant(p, px, m.footY, p.row, projSpd, 0, vineDmgMult, shotSpec, targetObj);
    if (Array.isArray(b.projectiles)) {
      b.projectiles.push(pr);
    }
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Cabbagepult_Throw");
    }
    return pr;
  }

  // PlantBloomingHearts::vfunc_40 @ 0xf1af90
  isInstantOrSingleUsePlant() {
    // 0xf1af90: returns constant 1 (PlantBloomingHearts accepts Plant Food activation)
    return 1;
  }

  // PlantBloomingHearts::vfunc_41 @ 0xf1af98
  activatePlantFood(board = null, prof = null, tierPropsOpt = null) {
    // 0xf1af98: clears m_targetedBoardEntities vector (+0x10..+0x18), resets m_timesSpecialFired (+0x28) = 0,
    // and invokes PlantFramework::vfunc_41 (0x7c8834) to play "plantfood" and fire on "use_action" (frame 16).
    if (!Array.isArray(this.m_targetedBoardEntities)) {
      this.m_targetedBoardEntities = [];
    } else {
      this.m_targetedBoardEntities.length = 0;
    }
    this.m_timesSpecialFired = 0;
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    if (!this.isInstantOrSingleUsePlant()) {
      return 0;
    }
    const rProf = cppResolveBloomingHeartsProfile(b, p, prof);
    const tierProps = tierPropsOpt || (rProf && rProf.tierProps) || {};
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const pfDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 2.0)
      : 2.0;
    const fireAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 16.0 / 30.0)
      : (16.0 / 30.0);
    p.pfTimer = pfDur;
    p.pfAnimClip = "plantfood";
    if (Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions.push({
        rem: fireAt > 0 ? fireAt : (16.0 / 30.0),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) {
            return;
          }
          this.onPlantDying(b, rProf, true);
        },
      });
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantBloomingHearts } }]);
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
