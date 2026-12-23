/**
 * PlantGarlic.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGarlic.
 * RTTI Inheritance: PlantGarlic -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244f488 (121 virtual slots)
 * Bound Solstice Entities: garlic, ailmint
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const FLT_MAX_SENTINEL = 3.4028235e38; // 0x7f7fffff (PlantGarlic::vfunc_7 @ 0xe3a684, PlantGarlic::vfunc_38 @ 0xe3b3fc)

function cppResolvePlantEntity(fw) {
  return (fw && (fw.m_plant || fw.plant)) || null;
}

function cppGetBoardTime(board, plant) {
  if (board && typeof board.boardTime === "number" && Number.isFinite(board.boardTime)) {
    return board.boardTime;
  }
  if (board && typeof board.elapsed === "number" && Number.isFinite(board.elapsed)) {
    return board.elapsed;
  }
  if (plant && typeof plant.animClock === "number" && Number.isFinite(plant.animClock)) {
    return plant.animClock;
  }
  return 0.0;
}

function cppResolveGarlicProps(board, plant, explicitProps = null) {
  if (explicitProps && typeof explicitProps === "object") return explicitProps;
  if (board && plant && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(plant);
    if (tp) return tp;
  }
  const pcat = (plant && plant.plantCat) || (board && board.plantMap && plant && board.plantMap.get(String(plant.id || "").toLowerCase()));
  if (board && pcat && typeof board._h2_resolvePlantTierProfile === "function") {
    const prof = board._h2_resolvePlantTierProfile(pcat, (plant && plant.tier) || 1);
    if (prof && prof.tierProps) return prof.tierProps;
  }
  return (pcat && pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
}

function cppIsIntactPharaohSarcophagus(z) {
  // sub_e3db6c (0xe3db6c): Pharaoh zombie with intact sarcophagus armor ignores Garlic bite/gas diversion
  if (!z) return false;
  const tid = String(z.typeName || z.id || "").toLowerCase();
  if (tid === "pharaoh" && Number(z.shieldHp || z.sarcophagusHp || 0) > 0) {
    return true;
  }
  return false;
}

function cppCanZombieBeAffectedByGarlic(board, z, listSpec) {
  // sub_e3b088 (0xe3b088) + sub_e3ab2c (0xe3ab2c) + sub_e3b270 (0xe3b270) + sub_c4d588 (0xc4d588)
  if (!z || Number(z.hp || 0) <= 0 || z.bleedingOut || z.mowedDown) return false;
  if (z.hypnotized || z.isUnderDancerPiano || z._thymeWarp || z.flying) return false;
  if (z.isStationaryActor || z.isBoss || z.isZombossMech || z.isGeneralActor || z.isGumObstacle || z.isStatueObstacle) return false;
  if (cppIsIntactPharaohSarcophagus(z)) return false;
  const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  const zChain = (zm && zm.classChain) || z.classChain || [];
  if (listSpec) {
    if (board && typeof board._h4_evalRestrictionSet === "function") {
      if (!board._h4_evalRestrictionSet(listSpec, [z.id, z.typeName], zChain)) return false;
    } else if (board && typeof board._h2_evalListSpec === "function") {
      if (!board._h2_evalListSpec(listSpec, [z.id, z.typeName], zChain)) return false;
    }
  }
  return true;
}

function cppEnterGarlicRegretAndStun(board, z, stateInfo, playRegretSfx = true) {
  // GarlicSubsystem::sub_e3d18c (0xe3d18c): transitions out of Phase 0 (EatDuration), plays SoundOfRegret,
  // spawns Effect_GarlicStinkLines (sub_e3dd6c @ 0xe3dd6c), and applies StunDuration condition 2 (sub_c43614 @ 0xc43614)
  if (!board || !z || !stateInfo) return;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnY = shared && typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 107.36;
  const cellW = shared && typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
  const cellH = shared && typeof shared.CELL_H === "number" ? shared.CELL_H : 116.736;
  const zombieCellY = shared && typeof shared.ZOMBIE_CELL_Y === "number" ? shared.ZOMBIE_CELL_Y : 0.816;
  const boardToPx = cellW / 64.0;
  const bpxY = cellH / 76.0;

  z.eating = false;
  z._garlicEatPending = null;
  if (playRegretSfx && stateInfo.soundOfRegret && typeof board._playSfx === "function") {
    board._playSfx(stateInfo.soundOfRegret);
  }
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_GARLIC_STINK_LINES");
  }
  const stunDur = Math.max(0.0, Number(stateInfo.stunDur || 0.0));
  const regretDur = Math.max(0.0, Number(stateInfo.regretDur ?? 1.5));
  if (Array.isArray(board.splats)) {
    const zScale = (z.shrunk ? 0.55 : 1.0) * Number(z.artScale || 1.0);
    const visRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
    board.splats.push({
      pam: "POPANIM_EFFECTS_GARLIC_STINK_LINES",
      clip: "stink",
      x: Number(z.x || 0) - 14.0 * boardToPx * zScale,
      y: lawnY + ((visRow + zombieCellY) * cellH) - 58.0 * bpxY * zScale,
      scale: zScale,
      elapsed: 0,
      dur: Math.min(3.9, Math.max(1.6, stunDur + regretDur + 0.35)),
    });
  }
  if (stunDur > 0 && typeof board._applyZombieCondition === "function") {
    const stunTok = typeof board._h2_condName === "function" ? (board._h2_condName(2) || "stun") : "stun";
    // Garlic / Garlimite Plant Food stun never shows the green Chili Bean gas cloud on the zombie (only the stink lines)
    board._applyZombieCondition(z, stunTok, stunDur, { stunGasFx: false });
  }
  z._garlicRegret = {
    rem: stunDur + regretDur,
    elapsed: 0,
    stunDur: 0,
    regretDur,
    laneChangeDur: Math.max(0.1, Number(stateInfo.laneChangeDur ?? 0.5)),
    indiffDur: Math.max(0.0, Number(stateInfo.indiffDur ?? 1.5)),
    soundUp: stateInfo.soundUp || "",
    soundDown: stateInfo.soundDown || "",
  };
}

export class PlantGarlic extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244f488",
    virtualSlotCount: 121,
    rttiChain: ["PlantGarlic", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["garlic", "ailmint"],
    referencedClipsAndEvents: ["GarlicSubsystem", "idle_damage"],
  });

  constructor(plantEntity, className = "PlantGarlic") {
    super(plantEntity, className);
    this.f32_10 = FLT_MAX_SENTINEL;
  }

  // PlantGarlic::vfunc_7 @ 0xe3a684
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xe3a684: sets m_timeToStartGas (+0x10, registered in sub_e3a490 @ 0xe3a490) to 0x7f7fffff (FLT_MAX)
    this.f32_10 = FLT_MAX_SENTINEL;
    const p = cppResolvePlantEntity(this);
    if (p && board) {
      p._garlicGasScheduledAt = FLT_MAX_SENTINEL;
    }
    return 1;
  }

  // PlantGarlic::vfunc_38 @ 0xe3b3fc
  fireAttack(board = null, tierProps = null) {
    // 0xe3b3fc: checks TimeMgr::m_curTime >= m_timeToStartGas (+0x10); spawns gas PopAnim via sub_e3b480 (0xe3b480),
    // applies FromPlantfood (+0x230) to row zombies via sub_e3b6bc (0xe3b6bc) -> sub_e3b850 (0xe3b850), and resets +0x10 = 0x7f7fffff
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.plants) || !b.plants.includes(p)) return 0;
    const now = cppGetBoardTime(b, p);
    if (this.f32_10 >= FLT_MAX_SENTINEL * 0.5 && (p.pfTimer || 0) <= 0) return 0;
    if (this.f32_10 < FLT_MAX_SENTINEL * 0.5 && now + 1e-4 < this.f32_10) return 0;
    this.f32_10 = FLT_MAX_SENTINEL;
    p._garlicGasScheduledAt = FLT_MAX_SENTINEL;

    const props = cppResolveGarlicProps(b, p, tierProps);
    const isGarlimite = String(p.id || "").toLowerCase() === "ailmint";
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
    const lawnX = shared && typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0;
    const lawnY = shared && typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 107.36;
    const cellW = shared && typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
    const cellH = shared && typeof shared.CELL_H === "number" ? shared.CELL_H : 116.736;
    const cols = shared && typeof shared.COLS === "number" ? shared.COLS : 9;
    const plantCellY = shared && typeof shared.PLANT_CELL_Y === "number" ? shared.PLANT_CELL_Y : 0.725;
    const boardToPx = cellW / 64.0;
    const bpxY = cellH / 76.0;

    // sub_e3b480 (0xe3b480): Effect_PopAnim POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK ("animation") at (x - 65.0f, y - z - 125.0f)
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK");
      b._getPam("popanim", "POPANIM_EFFECTS_GARLIC_PROJECTILE");
      b._getPam("popanim", "POPANIM_EFFECTS_GARLIC_STINK_LINES");
    }
    const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const footY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
    if (Array.isArray(b.splats)) {
      // No green CHILIBEAN_GAS_ATTACK cloud is puffed out on Plant Food (Garlic and Garlimite alike): the gas the
      // plant breathes is already drawn by its own "plantfood" clip; only the stink stream runs down the lane.
      const startColGa = Number(p.col || 0);
      const mouthXGa = lawnX + (startColGa + 0.62) * cellW;
      const lawnRightGa = lawnX + cols * cellW;
      const laneSmokeYGa = footY - 6.0 * bpxY;
      const spanPxGa = Math.max(cellW * 0.6, lawnRightGa - mouthXGa);
      const durGa = 76.0 / 30.0;

      b.splats.push({
        pam: "POPANIM_EFFECTS_GARLIC_PROJECTILE",
        clip: "animation",
        x: Math.max(lawnX + (startColGa + 0.52) * cellW, mouthXGa),
        y: laneSmokeYGa,
        vx: spanPxGa / durGa,          // bay hết làn trong đúng 1 lần chạy
        maxRightX: lawnRightGa + 24.0,
        delay: 0,
        scale: 0.88,
        alpha: 0.82,
        pamAnchor: [152.0, 238.0],
        pamAnchorInPamUnits: true,
        _cleanGarlicStream: true,
        elapsed: 0,
        dur: durGa,
        _fixedDuration: true,
      });
      
    }

    // sub_e3b6bc (0xe3b6bc) -> sub_86f180 (0x86f180) & sub_e3b850 (0xe3b850): query row zombies from plant col rightward
    const pfAff = props.ZombiesAffectedByPlantfood || null;
    const fromPf = props.FromPlantfood || {};
    const stateInfoPf = {
      eatDur: Math.max(0.0, Number(fromPf.EatDuration ?? 0.0)),
      stunDur: Math.max(0.0, Number(fromPf.StunDuration ?? (isGarlimite ? 2.0 : 30.0))),
      regretDur: Math.max(0.0, Number(fromPf.RegretfulDuration ?? 1.5)),
      laneChangeDur: Math.max(0.1, Number(fromPf.LaneChangeDuration ?? 0.5)),
      indiffDur: Math.max(0.0, Number(fromPf.IndifferenceDuration ?? 1.5)),
      soundOfRegret: fromPf.SoundOfRegret !== undefined ? String(fromPf.SoundOfRegret) : (isGarlimite ? "" : "Play_Plant_Garlic_Breath_Move_Zombie"),
      soundUp: fromPf.SoundOfMoveUp !== undefined ? String(fromPf.SoundOfMoveUp) : (fromPf.SoundOnMoveUp || (isGarlimite ? "" : "Play_Plant_Garlic_Breath_Move_Zombie_Up")),
      soundDown: fromPf.SoundOfMoveDown !== undefined ? String(fromPf.SoundOfMoveDown) : (fromPf.SoundOnMoveDown || (isGarlimite ? "" : "Play_Plant_Garlic_Breath_Move_Zombie_Down")),
      fromPlantfood: true,
    };
    const minTileLeftX = lawnX + Number(p.col || 0) * cellW;
    let playedPfRegretSfx = false;
    if (Array.isArray(b.zombies)) {
      for (let zi = 0; zi < b.zombies.length; zi++) {
        const gz = b.zombies[zi];
        if (!gz || gz.row !== p.row || Number(gz.x || 0) < minTileLeftX) continue;
        if (!cppCanZombieBeAffectedByGarlic(b, gz, pfAff)) continue;
        // sub_e3af54 (0xe3af54): GarlicSubsystem skips duplicate registration if zombie is already active in GarlicSubsystem
        if (gz._garlicRegret || gz._garlicEatPending) continue;
        cppEnterGarlicRegretAndStun(b, gz, stateInfoPf, !playedPfRegretSfx);
        playedPfRegretSfx = true;
      }
    }
    return 1;
  }

  // PlantGarlic::vfunc_40 @ 0xe3a690
  isInstantOrSingleUsePlant(_board = null) {
    // 0xe3a690: mov w0, #1; ret (CanReceivePlantFood returns 1)
    return 1;
  }

  // PlantGarlic::vfunc_41 @ 0xe3b7d0
  activatePlantFood(board = null, _prof = null, tierProps = null) {
    // 0xe3b7d0: delegates to PlantFramework::vfunc_41 (0x7c8834 -> sub_1277aec @ 0x1277aec) and sets
    // m_timeToStartGas (+0x10) = TimeMgr::m_curTime + GarlicProps::PlantFoodGasEffectDelay (+0x298 = 664)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    const props = cppResolveGarlicProps(b, p, tierProps);
    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const isGarlimite = String(p.id || "").toLowerCase() === "ailmint" || Boolean(pam && pam.clips && pam.clips.plantfood4);
    const pfDurGa = isGarlimite
      ? (156.0 / 30.0)
      : ((rigApi && pam && typeof rigApi.getClipDuration === "function")
        ? rigApi.getClipDuration(pam, "plantfood", Number(props.PlantFoodDurationSeconds ?? 3.0))
        : Number(props.PlantFoodDurationSeconds ?? 3.0));
    const pamEvtGa = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], -1)
      : -1;
    const gasDelayGa = pamEvtGa > 0
      ? pamEvtGa
      : Math.max(0.05, Number(props.PlantFoodGasEffectDelay ?? (isGarlimite ? 2.0 : 1.0)));

    if (isGarlimite) {
      // Clip lengths come from the PAM itself (the old hard-coded 89/20/17/30 frames made the Plant Food run longer
      // than the animation); the whole sequence never runs past PlantFoodDurationSeconds when the sheet sets it.
      const clipDur = (name, fallbackFrames) => (rigApi && pam && typeof rigApi.getClipDuration === "function")
        ? Number(rigApi.getClipDuration(pam, name, fallbackFrames / 30.0, { oneShot: true })) || (fallbackFrames / 30.0)
        : (fallbackFrames / 30.0);
      const seq = [
        { clip: "plantfood",  dur: clipDur("plantfood", 89.0), loop: false },
        { clip: "plantfood2", dur: clipDur("plantfood2", 20.0), loop: false },
        { clip: "plantfood3", dur: clipDur("plantfood3", 17.0), loop: false },
        { clip: "plantfood4", dur: clipDur("plantfood4", 30.0), loop: false },
      ].filter((step) => !pam || !pam.clips || pam.clips[step.clip] || step.clip === "plantfood");
      const capSec = Number(props.PlantFoodDurationSeconds);
      if (Number.isFinite(capSec) && capSec > 0) {
        let used = 0;
        for (let si = 0; si < seq.length; si++) {
          if (used + seq[si].dur > capSec) {
            seq[si].dur = Math.max(0.05, capSec - used);
            seq.length = si + 1;
            break;
          }
          used += seq[si].dur;
        }
      }
      p._pfClipSeq = seq;
      p._garlimitePfSeq = null;
      p.pfAnimClip = null;
    } else {
      p._pfClipSeq = null;
      p._garlimitePfSeq = null;
      p.pfAnimClip = "plantfood";
    }
    const seqTotal = p._pfClipSeq ? p._pfClipSeq.reduce((s, x) => s + x.dur, 0): pfDurGa;
    p.pfTimer = Math.max(seqTotal + 0.05, gasDelayGa + 0.35);
    const now = cppGetBoardTime(b, p);
    this.f32_10 = now + gasDelayGa;
    p._garlicGasScheduledAt = this.f32_10;
    return gasDelayGa;
  }

  // PlantGarlic::vfunc_62 @ 0xe3a698
  canBeCrushedOrPushed(targetEntity = null, board = null) {
    // 0xe3a698: checks if targetEntity is a Zombie (sub_c36fe4 @ 0xc36fe4) and queries GarlicSubsystem::sub_e3a804 (0xe3a804);
    // returns 0 when the zombie's active GarlicAffectedZombieRecord has progressed past Phase 0 (state +0x7c != 0)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!targetEntity) return 1;
    const isZombie = Boolean(
      (b && Array.isArray(b.zombies) && b.zombies.includes(targetEntity)) ||
      typeof targetEntity.eating === "boolean" ||
      targetEntity.typeName !== undefined
    );
    if (!isZombie) return 1;
    if (targetEntity._garlicRegret || Number(targetEntity._garlicIndiffRem || 0) > 0 || Number(targetEntity.slideCooldown || 0) > 0) {
      return 0;
    }
    return 1;
  }

  // PlantGarlic::vfunc_77 @ 0xe3a8d8
  getWeaponSpawnOffset(board = null, attacker = null, _biteDmg = 0, tpProps = null, dt = 0, biteCondFactor = 1) {
    // 0xe3a8d8: checks direct bite flag (dmgInfo->flags_0x12 & 1) and sub_e3ab2c (0xe3ab2c), builds FromEating (+0x1c8 = 456)
    // GarlicAffectedZombieRecord via sub_e3aca0 (0xe3aca0), and registers in GarlicSubsystem via sub_e3af54 (0xe3af54)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !attacker) return 0;
    if (attacker._garlicRegret || Number(attacker._garlicIndiffRem || 0) > 0 || Number(attacker.slideCooldown || 0) > 0) {
      return 0;
    }
    const props = cppResolveGarlicProps(b, p, tpProps);
    const eatAff = props.ZombiesAffectedByEating || null;
    if (!cppCanZombieBeAffectedByGarlic(b, attacker, eatAff)) {
      return 0;
    }
    const isGarlimite = String(p.id || "").toLowerCase() === "ailmint";
    const fromEat = props.FromEating || {};
    const eatDurReq = Math.max(0.0, Number(fromEat.EatDuration ?? 0.5));
    const stateInfoEat = {
      eatDur: eatDurReq,
      stunDur: Math.max(0.0, Number(fromEat.StunDuration ?? (isGarlimite ? 1.5 : 0.0))),
      regretDur: Math.max(0.0, Number(fromEat.RegretfulDuration ?? 1.5)),
      laneChangeDur: Math.max(0.1, Number(fromEat.LaneChangeDuration ?? 0.5)),
      indiffDur: Math.max(0.0, Number(fromEat.IndifferenceDuration ?? 1.5)),
      soundOfRegret: fromEat.SoundOfRegret !== undefined ? String(fromEat.SoundOfRegret) : (isGarlimite ? "" : "Play_Plant_Garlic_Bite_Move_Zombie"),
      soundUp: fromEat.SoundOfMoveUp !== undefined ? String(fromEat.SoundOfMoveUp) : (isGarlimite ? "" : "Play_Plant_Garlic_Bite_Move_Zombie_Up"),
      soundDown: fromEat.SoundOfMoveDown !== undefined ? String(fromEat.SoundOfMoveDown) : (isGarlimite ? "" : "Play_Plant_Garlic_Bite_Move_Zombie_Down"),
      fromPlantfood: false,
    };

    // sub_e3af54 (0xe3af54) & sub_e3cf68 (0xe3cf68): register Phase 0 record once per zombie in GarlicSubsystem
    if (!attacker._garlicEatPending) {
      attacker._garlicEatPending = {
        rem: eatDurReq,
        stateInfo: stateInfoEat,
      };
    }
    if (dt > 0) {
      attacker._garlicEatPending.rem -= dt * Math.max(0.0, Number(biteCondFactor || 1.0));
    }
    if (attacker._garlicEatPending.rem <= 1e-6) {
      const info = attacker._garlicEatPending.stateInfo;
      attacker._garlicEatPending = null;
      cppEnterGarlicRegretAndStun(b, attacker, info, true);
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantGarlic } }]);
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
