/**
 * PlantSnapPea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSnapPea.
 * RTTI Inheritance: PlantSnapPea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2441740 (121 virtual slots)
 * Bound Solstice Entities: snappea
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

function cppGetSnapPeaCoords(board, p) {
  const lawnX = Number((board && board.LAWN_X) ?? 200);
  const lawnY = Number((board && board.LAWN_Y) ?? 150);
  const cellW = Number((board && board.CELL_W) ?? 81.92);
  const cellH = Number((board && board.CELL_H) ?? 97.28);
  const bpxX = cellW / 64.0;
  const bpxY = cellH / 76.0;
  const plantCellY = Number((board && board.PLANT_CELL_Y) ?? 0.78);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  return { lawnX, lawnY, cellW, cellH, bpxX, bpxY, plantCellY, footX, footY };
}

function cppExtractSnapPeaList(rawVal, fallbackList) {
  if (Array.isArray(rawVal)) return rawVal;
  if (rawVal && Array.isArray(rawVal.List)) return rawVal.List;
  return fallbackList;
}

function cppGetSnapPeaClipDur(board, p, clipName, fallbackSec) {
  const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rig && pam && typeof rig.getClipDuration === "function") {
    return Math.max(0.05, Number(rig.getClipDuration(pam, clipName, fallbackSec) || fallbackSec));
  }
  return fallbackSec;
}

function cppIsZombieRomanMedusa(board, z) {
  // sub_f7e384 @ 0xf7e384 -> sub_be14fc: checks RTTI ZombieRomanMedusa for Medusa head projectile selection
  if (!z) return false;
  const zid = String(z.id || "").toLowerCase();
  const zty = String(z.typeName || "").toLowerCase();
  if (zid === "roman_medusa" || zty === "roman_medusa") return true;
  const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  const zChain = (zm && zm.classChain) || z.classChain || [];
  return Array.isArray(zChain) && zChain.includes("ZombieRomanMedusa");
}

function cppIsEligibleSnapPeaBurrowTarget(fw, board, z, pProps) {
  // sub_f797b0 @ 0xf797b0: enemy, alive, grounded (!flying), not shrinking/dying/hypnotized,
  // not in ZombieBurrowAttackExcludelist (ZombieZombossMech), and target cell passes CanBurrowAttackCell
  if (!board || !z || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || !(z.hp > 0)) {
    return false;
  }
  if (z.flying || z.isSpawnedFlying || (typeof board._isZombieOffGround === "function" && board._isZombieOffGround(z))) {
    return false;
  }
  if (z.shrunk || (z.shrinkFxTimer || 0) > 0 || z.isZombossMech || z.isGeneralActor || z.isGumObstacle) {
    return false;
  }
  const zm = typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  const zChain = (zm && zm.classChain) || z.classChain || [];
  const burExcl = cppExtractSnapPeaList(pProps && pProps.ZombieBurrowAttackExcludelist, ["ZombieZombossMech"]);
  if (Array.isArray(burExcl) && Array.isArray(zChain)) {
    for (let i = 0; i < burExcl.length; i++) {
      if (zChain.includes(String(burExcl[i] || ""))) return false;
    }
  }
  const coords = cppGetSnapPeaCoords(board, fw.m_plant || fw.plant);
  const zCol = Math.floor((Number(z.x || 0) - coords.lawnX) / coords.cellW);
  if (zCol < 0 || zCol >= 9) return false;
  return Boolean(fw.getPlantGridCell(board, zCol, Number(z.row || 0)));
}

function cppIsSnapPeaUneatableTarget(board, z, pProps) {
  // sub_f79080 @ 0xf79080: checks ZombieEatExcludelist (RTTI classes), ZombieEatTypeExcludelist (TypeNames), and shrinking
  if (!z) return true;
  if (z.shrunk || (z.shrinkFxTimer || 0) > 0) return true;
  if (z.isGarg || z.isPiano || z.isZombossMech || z.isGeneralActor || z.isStatue || z.isStatueObstacle || z.isHamsterBall || z.isBarrelAir || z.isChicken) {
    return true;
  }
  const zid = String(z.id || "").toLowerCase();
  const zty = String(z.typeName || "").toLowerCase();
  const typeExcl = cppExtractSnapPeaList(pProps && pProps.ZombieEatTypeExcludelist, ["future_imp"]);
  if (Array.isArray(typeExcl)) {
    for (let i = 0; i < typeExcl.length; i++) {
      const ex = String(typeExcl[i] || "").toLowerCase();
      if (ex && (ex === zid || ex === zty)) return true;
    }
  }
  const classExcl = cppExtractSnapPeaList(pProps && pProps.ZombieEatExcludelist, [
    "ZombieTreasureYeti",
    "ZombieGargantuar",
    "ZombieFutureProtector",
    "ZombieMech",
    "ZombieDarkKing",
    "ZombieZombossMech",
    "ZombieGeneralBase",
    "ZombieHamsterBall",
    "ZombieBull",
    "ZombiePirateBarrel",
    "ZombieChicken",
    "ZombiePiano",
    "ZombieFutureImp",
    "ZombieStatue",
    "ZombieZCorpGargantuar",
  ]);
  const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  const zChain = (zm && zm.classChain) || z.classChain || [];
  if (Array.isArray(classExcl) && Array.isArray(zChain)) {
    for (let i = 0; i < classExcl.length; i++) {
      if (zChain.includes(String(classExcl[i] || ""))) return true;
    }
  }
  return false;
}

function cppSetSnapPeaBodyClip(fw, board, clipName, durSec, loop) {
  const p = fw.m_plant || fw.plant;
  if (!p) return;
  fw.m_animClip = clipName;
  fw.m_animDur = durSec;
  fw.m_animLoop = Boolean(loop);
  fw.m_animElapsed = 0;
  if (fw.m_inPf) {
    p._pfClipSeq = null;
    p.pfTimer = 99.0;
    p.pfAnimClip = clipName;
    p.pfAnimTime = 0;
    p._pokraState = null;
  } else {
    p._pokraState = clipName ? { clip: clipName, animTime: 0 } : null;
  }
}

function cppLaunchSnapPeaBurrowAttack(fw, board, targetZ, pProps) {
  // sub_f79f8c @ 0xf79f8c: enters burrowed state i32_60 = 2, starts "burrow_start" if not already burrowing,
  // and queues an EffectObject_BurrowAttack instance targeting targetZ
  const p = fw.m_plant || fw.plant;
  if (!board || !p || !targetZ) return;
  const uneatable = cppIsSnapPeaUneatableTarget(board, targetZ, pProps);
  if (!uneatable) {
    targetZ.stunTimer = Math.max(Number(targetZ.stunTimer || 0), 4.2);
    targetZ.eating = false;
  }
  fw.m_burrowEffects.push({
    target: targetZ,
    row: Number(targetZ.row ?? p.row),
    targetX: Number(targetZ.x || 0),
    uneatable,
    active: false,
    done: false,
    elapsed: 0,
    dur: uneatable ? (95.0 / 30.0) : (86.0 / 30.0),
    ateFired: false,
    shotsFired: [false, false, false],
  });
  if (fw.i32_60 !== 2) {
    fw.i32_60 = 2;
    const startDur = cppGetSnapPeaClipDur(board, p, "burrow_start", 32.0 / 30.0);
    cppSetSnapPeaBodyClip(fw, board, "burrow_start", startDur, false);
  }
}

function cppFireSnapPeaBurrowPea(fw, board, eff) {
  // sub_f7e9fc @ 0xf7e9fc: fires Actions[1] (SnapPeaDefault, 30 dmg, speed 320, SpawnOffset {-25, -125}) during burrow_attack02
  const p = fw.m_plant || fw.plant;
  if (!board || !p || !Array.isArray(board.projectiles) || typeof board._makeProjectileFromPlant !== "function") return;
  const coords = cppGetSnapPeaCoords(board, p);
  const act1 = (Array.isArray(p.actions) && p.actions[1]) || (Array.isArray(p.actions) && p.actions[0]) || {};
  const spec1 = act1.projSpec || p.projectileSpec;
  if (!spec1) return;
  const groundY = coords.lawnY + (eff.row + coords.plantCellY) * coords.cellH;
  const sx = eff.targetX - 25.0 * coords.bpxX;
  const sy = groundY - 26.0 * coords.bpxY;
  const spd = Number(spec1.speed || 320) * coords.bpxX;
  const pr = board._makeProjectileFromPlant(p, sx, sy, eff.row, spd, 0, 1.0, spec1);
  pr.dmg = Number(spec1.baseDamage ?? 30);
  board.projectiles.push(pr);
}

function cppStepSnapPeaBurrowEffects(fw, board, dt, pProps) {
  const p = fw.m_plant || fw.plant;
  if (!fw.m_burrowEffects.length) return;
  const coords = cppGetSnapPeaCoords(board, p);
  let anyRemaining = false;
  let completedThisTick = false;
  for (let i = 0; i < fw.m_burrowEffects.length; i++) {
    const eff = fw.m_burrowEffects[i];
    if (eff.done) continue;
    if (!eff.active) {
      anyRemaining = true;
      continue;
    }
    eff.elapsed += dt;
    if (eff.uneatable) {
      // burrow_attack02 (95 frames): use_action @ frames 35, 42, 49
      const shotTimes = [35.0 / 30.0, 42.0 / 30.0, 49.0 / 30.0];
      for (let si = 0; si < 3; si++) {
        if (!eff.shotsFired[si] && eff.elapsed >= shotTimes[si]) {
          eff.shotsFired[si] = true;
          cppFireSnapPeaBurrowPea(fw, board, eff);
        }
      }
    } else if (!eff.ateFired && eff.elapsed >= (27.0 / 30.0)) {
      // sub_f7e384 @ 0xf7e384: eat_action @ frame 27 pushes head type (1 = Medusa, 0 = normal) via sub_f787dc and removes victim
      eff.ateFired = true;
      const victim = eff.target;
      if (victim && Array.isArray(board.zombies) && board.zombies.includes(victim) && victim.hp > 0) {
        const headType = cppIsZombieRomanMedusa(board, victim) ? 1 : 0;
        fw.m_headQueue.push({ headType });
        if (typeof board._dropZombieLootAndScoreOnce === "function") {
          board._dropZombieLootAndScoreOnce(victim);
        }
        const zIdx = board.zombies.indexOf(victim);
        if (zIdx !== -1) {
          board.zombies.splice(zIdx, 1);
        }
      }
    }
    if (eff.elapsed >= eff.dur) {
      eff.done = true;
      completedThisTick = true;
    } else {
      anyRemaining = true;
    }
  }
  if (completedThisTick && !anyRemaining) {
    // sub_f788a8 @ 0xf788a8: when last active burrow effect completes, plays burrow_return_chewing if head queue non-empty else burrow_return_idle
    fw.m_burrowEffects.length = 0;
    const retClip = fw.m_headQueue.length > 0 ? "burrow_return_chewing" : "burrow_return_idle";
    const retDur = cppGetSnapPeaClipDur(board, p, retClip, 35.0 / 30.0);
    cppSetSnapPeaBodyClip(fw, board, retClip, retDur, false);
    if (Array.isArray(board.splats)) {
      board.splats.push({
        pam: "POPANIM_PLANT_SNAPPEA",
        clip: retClip,
        x: coords.footX,
        y: coords.footY,
        scale: 0.01,
        elapsed: 0,
        dur: 0.05,
      });
    }
  }
}

export class PlantSnapPea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2441740",
    virtualSlotCount: 121,
    rttiChain: ["PlantSnapPea","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["snappea"],
    referencedClipsAndEvents: [
      "/dev/urandom",
      "burrow_start",
      "PlantAnimRig_SnapPea",
      "burrow_idle",
      "burrow_return_idle",
      "burrow_return_chewing",
      "onPlantfoodEndedCallback",
      "chewing_loop",
      "burrow_loop",
      "burrow_attack02",
      "burrow_attack03",
      "eat_action",
      "fire_action",
      "head_fire",
      "head_fire_pf_start",
      "head_fire_pf_loop",
      "head_fire_pf_end",
    ],
  });

  constructor(plantEntity, className = "PlantSnapPea") {
    super(plantEntity, className);
    this.i32_60 = 0;
    this.f32_58 = 0.0;
    this.f32_5c = 0.0;
    this.m_headQueue = [];
    this.m_burrowEffects = [];
    this.m_inPf = false;
    this.m_animClip = "";
    this.m_animElapsed = 0;
    this.m_animDur = 0;
    this.m_animLoop = false;
    this.m_spitFireAt = 0;
    this.m_spitFired = false;
    this._snappeaInited = false;
  }

  // PlantSnapPea::vfunc_7 @ 0xf7939c
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xf7939c: initializes state i32_60 = 0, cooldown timestamp f32_58 = curTime, empty head queue & burrow list
    const curTime = Number((board && board.time) || 0);
    this.i32_60 = 0;
    this.f32_58 = curTime;
    this.f32_5c = 0.0;
    this.m_headQueue = [];
    this.m_burrowEffects = [];
    this.m_inPf = false;
    this.m_animClip = "";
    this.m_animElapsed = 0;
    this.m_spitFired = false;
    this._snappeaInited = true;
    return 1;
  }

  // PlantSnapPea::vfunc_18 @ 0xf7b6e0
  onPlantDying(board = null, pProps = null, isPfShot = false) {
    // 0xf7b6e0: fire_action callback pops 1 head from queue (sub_f7b788), spawns Actions[2] ThrownMedusaParticle
    // if headType == 1 else Actions[0] ThrownZombieParticle (400 dmg, speed 650), sets f32_58 = curTime + 1.5s,
    // and resets i32_60 = 0 when the head queue empties
    const p = this.m_plant || this.plant;
    if (!board || !p) return 0;
    const props = pProps || (typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : {}) || {};
    const curTime = Number(board.time || 0);
    this.f32_58 = curTime + Number(props.FiredZombieHeadAttackCooldownSeconds ?? 1.5);
    const entry = this.m_headQueue.length > 0 ? this.m_headQueue.shift() : { headType: 0 };
    const actIdx = entry.headType === 1 ? 2 : 0;
    const acts = Array.isArray(p.actions) ? p.actions : [];
    const chosenAct = acts[actIdx] || acts[0] || {};
    const spec = chosenAct.projSpec || p.projectileSpec;
    if (spec && typeof board._makeProjectileFromPlant === "function" && Array.isArray(board.projectiles)) {
      const coords = cppGetSnapPeaCoords(board, p);
      const so = chosenAct.SpawnOffset || { x: 35, y: -32 };
      const sx = coords.footX + Number(so.x ?? 35) * coords.bpxX;
      const sy = coords.footY + Number(so.y ?? -32) * coords.bpxY;
      const spd = Number(spec.speed || 650) * coords.bpxX;
      const shotSpec = Object.assign({}, spec, { _isPfShot: Boolean(isPfShot) });
      const pr = board._makeProjectileFromPlant(p, sx, sy, p.row, spd, 0, 1.0, shotSpec);
      pr.dmg = Number(spec.baseDamage ?? 400);
      if (entry.headType === 1) {
        pr.projClassName = "SnapPeaMedusaProjectile";
      }
      board.projectiles.push(pr);
    }
    if (this.m_headQueue.length === 0 && !isPfShot) {
      this.i32_60 = 0;
    }
    return 1;
  }

  // PlantSnapPea::vfunc_33 @ 0xf794d0
  updatePlantExpiration(board = null) {
    // 0xf794d0: enables lane target acquisition iff i32_60 == 1 (chewed head ready to spit) and not in Plant Food
    const p = this.m_plant || this.plant;
    if (!board || !p || this.i32_60 !== 1 || this.m_inPf || (p.pfTimer || 0) > 0) {
      return 0;
    }
    const coords = cppGetSnapPeaCoords(board, p);
    const maxX = coords.lawnX + 9.0 * coords.cellW + 48;
    const zombies = Array.isArray(board.zombies) ? board.zombies : [];
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!z || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || !(z.hp > 0)) continue;
      if (z.row !== p.row || z.x < coords.footX - 10 || z.x > maxX) continue;
      if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
      return 1;
    }
    const gItems = Array.isArray(board.gridItems) ? board.gridItems : [];
    for (let i = 0; i < gItems.length; i++) {
      const g = gItems[i];
      if (!g || g.row !== p.row || (!g.destructible || g.hasDirectHitRect === false) || !(g.hp > 0)) continue;
      const gx = typeof g.worldX === "number" ? g.worldX : (coords.lawnX + (Number(g.col || 0) + 0.5) * coords.cellW);
      if (gx >= coords.footX - 10 && gx <= maxX) {
        return 1;
      }
    }
    return 0;
  }

  // PlantSnapPea::vfunc_36 @ 0xf7aaa0
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1) {
    // 0xf7aaa0: advances burrow effects, empty-board PF timeout f32_5c, 20s chew timer (state 3 -> 1),
    // lane burrow acquisition (sub_f794e8 -> sub_f79f8c), and head_fire / PF rapid-spit clip sequences
    const p = this.m_plant || this.plant;
    if (!board || !p) return false;
    if (!this._snappeaInited) {
      this.initPlantFramework(board, null, pProps);
    }
    const props = pProps || (typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : {}) || {};
    const effDt = Math.max(0, Number(dt || 0)) * (this.m_inPf ? 1.0 : Math.max(0, Number(chillRate ?? 1)));
    const curTime = Number(board.time || 0);

    if (this.m_inPf && this.f32_5c > 0 && curTime >= this.f32_5c) {
      this.f32_5c = 0;
      this.delegateToPlantFoodEnd(board);
      return true;
    }

    cppStepSnapPeaBurrowEffects(this, board, effDt, props);

    if (this.m_animClip) {
      this.m_animElapsed += effDt;
      if ((this.m_animClip === "head_fire" || this.m_animClip === "head_fire_pf_loop") && !this.m_spitFired && this.m_animElapsed >= this.m_spitFireAt) {
        this.m_spitFired = true;
        this.onPlantDying(board, props, this.m_animClip === "head_fire_pf_loop");
      }
      if (this.m_animLoop) {
        const oneDur = Math.max(0.05, this.m_animDur);
        const loopT = this.m_animElapsed % oneDur;
        if (this.m_inPf) {
          p.pfTimer = 99.0;
          p.pfAnimClip = this.m_animClip;
          p.pfAnimTime = loopT;
        } else {
          p._pokraState = { clip: this.m_animClip, animTime: loopT };
        }
      } else if (this.m_animElapsed >= this.m_animDur) {
        const finished = this.m_animClip;
        if (finished === "burrow_start" || finished === "burrow_return_idle" || finished === "burrow_return_chewing") {
          this.syncPlantAnimRigClips(finished, board, props);
        } else if (finished === "head_fire_pf_start") {
          if (this.m_headQueue.length > 0) {
            const loopDur = cppGetSnapPeaClipDur(board, p, "head_fire_pf_loop", 11.0 / 30.0);
            this.m_spitFireAt = 5.0 / 30.0;
            this.m_spitFired = false;
            cppSetSnapPeaBodyClip(this, board, "head_fire_pf_loop", loopDur, false);
          } else {
            const endDur = cppGetSnapPeaClipDur(board, p, "head_fire_pf_end", 26.0 / 30.0);
            cppSetSnapPeaBodyClip(this, board, "head_fire_pf_end", endDur, false);
          }
        } else if (finished === "head_fire_pf_loop") {
          if (this.m_headQueue.length > 0) {
            const loopDur = cppGetSnapPeaClipDur(board, p, "head_fire_pf_loop", 11.0 / 30.0);
            this.m_spitFireAt = 5.0 / 30.0;
            this.m_spitFired = false;
            cppSetSnapPeaBodyClip(this, board, "head_fire_pf_loop", loopDur, false);
          } else {
            const endDur = cppGetSnapPeaClipDur(board, p, "head_fire_pf_end", 26.0 / 30.0);
            cppSetSnapPeaBodyClip(this, board, "head_fire_pf_end", endDur, false);
          }
        } else if (finished === "head_fire_pf_end") {
          this.delegateToPlantFoodEnd(board);
        } else if (finished === "head_fire") {
          this.m_animClip = "";
          this.m_spitFired = false;
          p._pokraState = null;
        }
      } else if (this.m_inPf) {
        p.pfTimer = 99.0;
        p.pfAnimClip = this.m_animClip;
        p.pfAnimTime = this.m_animElapsed;
      } else {
        p._pokraState = { clip: this.m_animClip, animTime: this.m_animElapsed };
      }
    }

    if (this.m_inPf) {
      return true;
    }

    if (this.i32_60 === 3 && curTime >= this.f32_58) {
      this.i32_60 = 1;
      this.m_animClip = "";
      this.m_animLoop = false;
      p._pokraState = null;
    }

    if (this.i32_60 === 1 && !this.m_animClip) {
      if (this.updatePlantExpiration(board)) {
        const hfDur = cppGetSnapPeaClipDur(board, p, "head_fire", 51.0 / 30.0);
        this.m_spitFireAt = 34.0 / 30.0;
        this.m_spitFired = false;
        cppSetSnapPeaBodyClip(this, board, "head_fire", hfDur, false);
      }
      return true;
    }

    if (this.i32_60 === 0 && !this.m_animClip && curTime >= this.f32_58) {
      // sub_f794e8 @ 0xf794e8: scans columns [plantCol .. 8] on same row for leftmost eligible ground target
      const coords = cppGetSnapPeaCoords(board, p);
      const minX = coords.lawnX + Number(p.col || 0) * coords.cellW;
      const maxX = coords.lawnX + 9.0 * coords.cellW;
      let bestZ = null;
      let bestX = Infinity;
      const zombies = Array.isArray(board.zombies) ? board.zombies : [];
      for (let i = 0; i < zombies.length; i++) {
        const z = zombies[i];
        if (!z || z.row !== p.row || z.x < minX || z.x >= maxX) continue;
        if (!cppIsEligibleSnapPeaBurrowTarget(this, board, z, props)) continue;
        if (z.x < bestX) {
          bestX = z.x;
          bestZ = z;
        }
      }
      if (bestZ) {
        cppLaunchSnapPeaBurrowAttack(this, board, bestZ, props);
      }
    }
    return true;
  }

  // PlantSnapPea::vfunc_40 @ 0xf7ba10
  isInstantOrSingleUsePlant() {
    // 0xf7ba10: CanActivatePlantFood returns i32_60 != 2 && !inPlantFood
    return this.i32_60 !== 2 && !this.m_inPf;
  }

  // PlantSnapPea::vfunc_41 @ 0xf7ba48
  activatePlantFood(board = null, tierProps = null) {
    // 0xf7ba48: resets f32_58 = curTime, gathers all eligible board zombies, partitions eatable vs uneatable,
    // shuffles candidates up to PlantfoodTargetCount = 5, and launches simultaneous burrow attacks
    const p = this.m_plant || this.plant;
    if (!board || !p) return 0;
    if (!this._snappeaInited) {
      this.initPlantFramework(board, null, tierProps);
    }
    const props = tierProps || (typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : {}) || {};
    const curTime = Number(board.time || 0);
    this.f32_58 = curTime;
    this.m_inPf = true;
    p._pfClipSeq = null;
    p.pfElapsed = 0;

    const maxTargets = Math.max(1, Number(props.PlantfoodTargetCount ?? 5));
    const eatable = [];
    const uneatable = [];
    const zombies = Array.isArray(board.zombies) ? board.zombies : [];
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!cppIsEligibleSnapPeaBurrowTarget(this, board, z, props)) continue;
      if (cppIsSnapPeaUneatableTarget(board, z, props)) {
        uneatable.push(z);
      } else {
        eatable.push(z);
      }
    }
    for (let i = eatable.length - 1; i > 0; i--) {
      // 0xf7ba48 (sub_103b1d0): uniform candidate shuffle for Plant Food target selection
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = eatable[i];
      eatable[i] = eatable[j];
      eatable[j] = tmp;
    }
    for (let i = uneatable.length - 1; i > 0; i--) {
      // 0xf7ba48 (sub_103b1d0): uniform shuffle of fallback uneatable targets
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = uneatable[i];
      uneatable[i] = uneatable[j];
      uneatable[j] = tmp;
    }
    const chosen = eatable.concat(uneatable).slice(0, maxTargets);
    if (chosen.length === 0) {
      const emptyDur = Math.max(0.2, Number(props.PlantFoodDurationSeconds ?? 1.0));
      this.f32_5c = curTime + emptyDur;
      p.pfTimer = emptyDur;
      p.pfAnimClip = "idle";
      p.pfAnimTime = 0;
      return 1;
    }
    this.f32_5c = 0;
    this.i32_60 = 0;
    this.m_burrowEffects.length = 0;
    for (let i = 0; i < chosen.length; i++) {
      cppLaunchSnapPeaBurrowAttack(this, board, chosen[i], props);
    }
    return 1;
  }

  // PlantSnapPea::vfunc_60 @ 0xf787a0
  canBeTargetedByZombieEat() {
    // 0xf787a0: returns i32_60 != 2 (untargetable while burrowed underground)
    return this.i32_60 !== 2;
  }

  // PlantSnapPea::vfunc_61 @ 0xf787b0
  canBeDamagedByZombies() {
    // 0xf787b0: returns i32_60 != 2 (undamageable while burrowed underground)
    return this.i32_60 !== 2;
  }

  // PlantSnapPea::vfunc_87 @ 0xf787c0
  isPlantUntargetableLow() {
    // 0xf787c0: returns i32_60 == 2
    return this.i32_60 === 2;
  }

  // PlantSnapPea::vfunc_96 @ 0xf7ad1c
  syncPlantAnimRigClips(clipName = "", board = null, pProps = null) {
    // 0xf7ad1c: handles completion of burrow_start (activates burrow_loop & EffectObject_BurrowAttack),
    // burrow_return_idle (4.0s CouldNotEatAttackCooldownSeconds or PF end), and burrow_return_chewing
    // (PF rapid-spit head_fire_pf_start/loop/end or normal 20.0s ChewTimeSeconds chewing_loop)
    const p = this.m_plant || this.plant;
    if (!board || !p) return 0;
    const props = pProps || (typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : {}) || {};
    const curTime = Number(board.time || 0);
    const c = String(clipName || "");
    if (c === "burrow_start") {
      const loopDur = cppGetSnapPeaClipDur(board, p, "burrow_loop", 5.0 / 30.0);
      cppSetSnapPeaBodyClip(this, board, "burrow_loop", loopDur, true);
      const coords = cppGetSnapPeaCoords(board, p);
      for (let i = 0; i < this.m_burrowEffects.length; i++) {
        const eff = this.m_burrowEffects[i];
        eff.active = true;
        eff.elapsed = 0;
        if (Array.isArray(board.splats)) {
          const groundY = coords.lawnY + (eff.row + coords.plantCellY) * coords.cellH;
          board.splats.push({
            pam: "POPANIM_PLANT_SNAPPEA",
            clip: eff.uneatable ? "burrow_attack02" : "burrow_attack03",
            x: eff.targetX + (eff.uneatable ? 0 : (-50.0 * coords.bpxX)),
            y: groundY + (eff.uneatable ? 0 : (-20.0 * coords.bpxY)),
            scale: 1.0,
            elapsed: 0,
            dur: eff.dur,
          });
        }
      }
      return 1;
    }
    if (c === "burrow_return_idle") {
      this.i32_60 = 0;
      this.m_animClip = "";
      p._pokraState = null;
      if (this.m_inPf) {
        this.delegateToPlantFoodEnd(board);
      } else {
        this.f32_58 = curTime + Number(props.CouldNotEatAttackCooldownSeconds ?? 4.0);
      }
      return 1;
    }
    if (c === "burrow_return_chewing") {
      if (this.m_inPf) {
        this.i32_60 = 1;
        const pfStartDur = cppGetSnapPeaClipDur(board, p, "head_fire_pf_start", 21.0 / 30.0);
        cppSetSnapPeaBodyClip(this, board, "head_fire_pf_start", pfStartDur, false);
      } else {
        this.i32_60 = 3;
        this.f32_58 = curTime + Number(props.ChewTimeSeconds ?? 20.0);
        const chewDur = cppGetSnapPeaClipDur(board, p, "chewing_loop", 51.0 / 30.0);
        cppSetSnapPeaBodyClip(this, board, "chewing_loop", chewDur, true);
      }
      return 1;
    }
    return 0;
  }

  // PlantSnapPea::vfunc_100 @ 0xf787d0
  delegateToPlantFoodEnd(_board = null) {
    // 0xf787d0: onPlantfoodEndedCallback terminates Plant Food state and restores post-PF state
    const p = this.m_plant || this.plant;
    this.m_inPf = false;
    this.f32_5c = 0;
    this.m_animClip = "";
    this.m_animLoop = false;
    this.m_spitFired = false;
    this.i32_60 = this.m_headQueue.length > 0 ? 1 : 0;
    if (p) {
      p.pfTimer = 0;
      p.pfAnimClip = null;
      p.pfAnimTime = undefined;
      p._pfClipSeq = null;
      p._pokraState = null;
    }
    return 1;
  }

  // PlantSnapPea::vfunc_111 @ 0xf7ac88
  getPlantGridCell(board = null, col = 0, row = 0) {
    // 0xf7ac88: validates grid coordinates (0 <= col < 9, 0 <= row < 5) and blocks burrow emergence
    // over PirateStage plankless water columns (0x11db640 / 0x11ddca0 / 0x11ddc8c)
    const c = Math.trunc(Number(col));
    const r = Math.trunc(Number(row));
    if (c < 0 || c >= 9 || r < 0 || r >= 5) {
      return 0;
    }
    if (board) {
      const stageId = String(board.stageId || board.worldId || "").toLowerCase();
      if (stageId.includes("pirate") && c >= 5 && Array.isArray(board.piratePlankRows) && !board.piratePlankRows.includes(r)) {
        return 0;
      }
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSnapPea } }]);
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
