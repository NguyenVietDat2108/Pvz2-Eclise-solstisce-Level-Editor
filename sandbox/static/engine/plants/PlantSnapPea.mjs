/**
 * PlantSnapPea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSnapPea.
 * RTTI Inheritance: PlantSnapPea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2441740 (121 virtual slots)
 * Bound Solstice Entities: snappea
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantSnapPea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2441740",
    virtualSlotCount: 121,
    rttiChain: ["PlantSnapPea", "PlantFramework", "Sexy::RtObject"],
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
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_eatenZombieHeads = []; // +0x10
    this.m_eatenHeadProjectileTypes = []; // +0x28 (0 = normal head, 1 = SnapPeaMedusaProjectile)
    this.m_deployedAttacks = []; // +0x40 (EffectObject_BurrowAttack[])
    this.m_timeUntilNextAttack = 0.0; // +0x58
    this.m_plantfoodEndTime = 3.4028235e38; // +0x5c
    this.m_state = 0; // +0x60 (0=ready, 1=ready_to_spit, 2=burrowed, 3=chewing)
  }

  // sub_f79240 @ 0xf79240: resolve SnapPeaProps property sheet
  resolveResolveSnapPeaPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    return (
      tierProps ||
      (p && p.props) || {
        ChewTimeSeconds: 10.0,
        FiredZombieHeadAttackCooldownSeconds: 1.5,
        CouldNotEatAttackCooldownSeconds: 1.5,
        PlantfoodTargetCount: 5,
      }
    );
  }

  // sub_1271f48 @ 0x1271f48: check Plant::m_inPlantFoodState (+0x128)
  updateBoomFlowerInternal(plant = this.m_plant) {
    return Boolean(plant && (plant.m_inPlantFoodState || (plant.pfTimer || 0) > 0));
  }

  // sub_5d8abc @ 0x5d8abc: validate live RtWeakPtr / BoardEntity reference
  resolveWeakPtr(entity) {
    return Boolean(entity && (typeof entity.hp !== "number" || entity.hp > 0));
  }

  // sub_f797b0 @ 0xf797b0: check whether a zombie is a valid burrow-attack target (alive, not hypnotized, not excluded, valid cell via vfunc_111)
  resolveCheckWhetherZombie(zombie, board = null) {
    if (!this.resolveWeakPtr(zombie) || zombie.hypnotized || zombie.flying || zombie.isUnderDancerPiano) return false;
    const b = board || (this.m_plant && this.m_plant.m_board);
    const { LAWN_X, CELL_W } = getApkShared();
    const zCol = Math.max(0, Math.floor((Number(zombie.x || LAWN_X) - LAWN_X) / CELL_W));
    return Boolean(this.getPlantGridCell(zCol, Number(zombie.row || 0), b));
  }

  // sub_f79080 @ 0xf79080: return 1 if zombie must be chewed/damaged instead of swallowed whole (ZombieEatExcludelist / Gargantuar), else 0
  resolveReturnZombieMust(zombie, board = null) {
    if (!zombie) return 1;
    if (zombie.isGarg || zombie.isZomboss || zombie.isMech) return 1;
    const props = this.resolveResolveSnapPeaPropsProperty(board);
    const excl = props && props.ZombieEatExcludelist;
    if (excl && board && typeof board._h2_evalListSpec === "function") {
      if (!board._h2_evalListSpec(excl, [zombie.id, zombie.zombieClass].filter(Boolean), zombie.classChain || [])) {
        return 1;
      }
    }
    return 0;
  }

  // sub_f794e8 @ 0xf794e8: find closest valid target zombie in SnapPea's lane ahead of m_plant
  resolveFindClosestValid(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || Number(p.hp ?? 1) < 0 || !Array.isArray(b.zombies)) return null;
    const { LAWN_X, CELL_W } = getApkShared();
    const minX = LAWN_X + Number(p.col || 0) * CELL_W;
    let best = null;
    let bestX = Infinity;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.row !== p.row || !this.resolveCheckWhetherZombie(z, b)) continue;
      if (z.x >= minX && z.x < bestX) {
        bestX = z.x;
        best = z;
      }
    }
    return best;
  }

  // sub_f79f8c @ 0xf79f8c: enter burrowed state 2, spawn EffectObject_BurrowAttack ("snappea_burrowattack"), and play "burrow_start"
  resolveEnterBurrowedState(targetZombie, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    this.m_state = 2;
    const fallbackShoot = Boolean(this.resolveReturnZombieMust(targetZombie, b));
    const attackObj = {
      type: "snappea_burrowattack",
      owner: p,
      target: targetZombie,
      fallbackOnly: fallbackShoot,
      active: false,
    };
    this.m_deployedAttacks.push(attackObj);
    if (!fallbackShoot && targetZombie) {
      const isMedusa = String(targetZombie.id || "").toLowerCase().includes("medusa");
      this.m_eatenZombieHeads.push(targetZombie);
      this.m_eatenHeadProjectileTypes.push(isMedusa ? 1 : 0);
    }
    if (p) {
      p._animRigClass = "PlantAnimRig_SnapPea";
      p._snapPeaClip = "burrow_start";
    }
    return attackObj;
  }

  // sub_f7b50c @ 0xf7b50c: activate deployed EffectObject_BurrowAttack ("burrow_attack02" vs "burrow_attack03")
  resolveActivateDeployedEffectObject(attackObj) {
    if (!attackObj) return 0;
    attackObj.active = true;
    attackObj.clip = attackObj.fallbackOnly ? "burrow_attack02" : "burrow_attack03";
    return 1;
  }

  // sub_f7b788 @ 0xf7b788: pop last eaten head and fire SnapPeaMedusaProjectile (weapon 2) or ZombieParticleProjectile (weapon 0)
  resolvePopLastEaten(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const headType = this.m_eatenHeadProjectileTypes.length > 0 ? this.m_eatenHeadProjectileTypes.pop() : 0;
    const headParticle = this.m_eatenZombieHeads.length > 0 ? this.m_eatenZombieHeads.pop() : null;
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function") {
      return headType === 1 ? "SnapPeaMedusaProjectile" : headParticle;
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y, BOARD_TO_PX } = getApkShared();
    const actIdx = headType === 1 ? 2 : 0;
    const headSpec =
      (p.actions && p.actions[actIdx] && p.actions[actIdx].projSpec) ||
      (p.actions && p.actions[1] && p.actions[1].projSpec) ||
      p.projectileSpec;
    if (!headSpec) return null;
    const footX = LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W;
    const footY = LAWN_Y + (Number(p.row || 0) + PLANT_CELL_Y) * CELL_H;
    const spd = Number(headSpec.speed || 420) * BOARD_TO_PX;
    const proj = b._makeProjectileFromPlant(p, footX + 28, footY - 32, p.row, spd, 0, 1.0, headSpec);
    b.projectiles.push(proj);
    return proj;
  }

  // sub_5e5cd0 @ 0x5e5cd0: push candidate zombie onto target vector
  resolveCdPushCandidate(vec, item) {
    vec.push(item);
    return vec.length;
  }

  // sub_103b1d0 @ 0x103b1d0: uniform MT19937 index draw for Fisher-Yates shuffle seeded from "/dev/urandom"
  resolveUniformMTIndex(vec, seedTag = "/dev/urandom") {
    if (!Array.isArray(vec) || vec.length <= 1) return seedTag ? 0 : 0;
    for (let i = vec.length - 1; i > 0; i--) {
      const j = (i * 1103515245 + 12345) % (i + 1);
      const tmp = vec[i];
      vec[i] = vec[j];
      vec[j] = tmp;
    }
    return vec.length;
  }

  // sub_f7c094 @ 0xf7c094: append fallback non-eatable target range onto primary target list
  resolveAppendFallbackNon(destVec, srcVec) {
    if (Array.isArray(destVec) && Array.isArray(srcVec)) {
      for (let i = 0; i < srcVec.length; i++) destVec.push(srcVec[i]);
    }
    return destVec;
  }

  // sub_12777bc @ 0x12777bc: enter base PlantFood active state (+0x128 = 1) and restore Plant HP
  playFoodApplyAudio(plant = this.m_plant) {
    if (!plant) return 0;
    plant.m_inPlantFoodState = true;
    if (typeof plant.maxHp === "number" && plant.maxHp > 0) {
      plant.hp = Math.max(Number(plant.hp || 0), plant.maxHp);
    }
    return 1;
  }

  // sub_9dbedc @ 0x9dbedc: start looping animation clip on PlantAnimRig_SnapPea
  invokePlayLooping(plant, clipName) {
    if (plant) {
      plant._animRigClass = "PlantAnimRig_SnapPea";
      plant._snapPeaClip = String(clipName);
    }
    return 0;
  }

  // sub_14d90e4 @ 0x14d90e4 / sub_14d90fc @ 0x14d90fc / sub_68c408 @ 0x68c408: bind PlantFood completion callback delegate
  createWeakPtrHandle(target) {
    return target || null;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(target) {
    return target || null;
  }

  // sub_68c408 @ 0x68c408
  invokeDelegate(plant, callbackName) {
    if (plant) {
      plant._pfEndCallbackName = String(callbackName || "onPlantfoodEndedCallback");
    }
    return 1;
  }

  // sub_11db640 @ 0x11db640 / sub_aa317c @ 0xaa317c / sub_11ddca0 @ 0x11ddca0 / sub_11ddc8c @ 0x11ddc8c: PirateStage plankless water check
  resolveDbAaXaa() {
    return "PirateStage";
  }

  // sub_aa317c @ 0xaa317c
  updateSnapPeaInternal(board, stageClassName) {
    if (!board) return null;
    const stageId = String(board.stageId || board.worldId || "").toLowerCase();
    return stageId.includes("pirate") ? { stageClass: stageClassName } : null;
  }

  // sub_11ddca0 @ 0x11ddca0
  updateSnapPeaInternalSecondary() {
    return 5;
  }

  // sub_11ddc8c @ 0x11ddc8c
  updateSnapPeaInternalTertiary(board, row) {
    if (!board) return true;
    if (Array.isArray(board.piratePlankRows)) {
      return board.piratePlankRows.includes(row);
    }
    return true;
  }

  // vfunc_7 @ 0xf7939c
  // Clears deployed burrow attacks and eaten head queues, sets m_plantfoodEndTime = FLT_MAX, m_timeUntilNextAttack = curTime, and m_state = 0.
  initPlantFramework(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    this.m_deployedAttacks.length = 0;
    this.m_eatenZombieHeads.length = 0;
    this.m_eatenHeadProjectileTypes.length = 0;
    this.m_plantfoodEndTime = 3.4028235e38;
    this.m_timeUntilNextAttack = Number((b && b.simTime) || 0.0);
    this.m_state = 0;
    return 0;
  }

  // vfunc_18 @ 0xf7b6e0
  // When ready to spit (m_state == 1), schedules FiredZombieHeadAttackCooldownSeconds (sub_f79240), fires popped head (sub_f7b788),
  // and returns to m_state = 0 once m_eatenZombieHeads is empty.
  onPlantDying(board = null) {
    if (this.m_state !== 1) return 0;
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveResolveSnapPeaPropsProperty(b);
    const curTime = Number((b && b.simTime) || 0.0);
    this.m_timeUntilNextAttack = curTime + Number(props.FiredZombieHeadAttackCooldownSeconds ?? 1.5);
    const proj = this.resolvePopLastEaten(b);
    if (this.m_eatenZombieHeads.length === 0) {
      this.m_state = 0;
    }
    return proj ? 1 : 0;
  }

  // vfunc_33 @ 0xf794d0
  // Delegates weapon firing check to PlantFramework::vfunc_33 (0x7c71e0) only while in head-spit state (m_state == 1).
  // PlantFramework::vfunc_33 @ 0x7c71e0
  invokeBaseUpdatePlantExpiration(board = null) {
    return typeof super.updatePlantExpiration === "function" ? super.updatePlantExpiration(board) : 1;
  }

  // PlantFramework::vfunc_111 @ 0x7c80a4
  invokeBaseGetPlantGridCell(col = 0, row = 0, board = null) {
    return typeof super.getPlantGridCell === "function" ? super.getPlantGridCell(col, row, board) : 1;
  }

  // vfunc_33 @ 0xf794d0
  updatePlantExpiration(board = null) {
    if (this.m_state === 1) {
      return this.invokeBaseUpdatePlantExpiration(board);
    }
    return 0;
  }

  // vfunc_36 @ 0xf7aaa0
  // Advances PF timeout (sub_1271f48), chewing -> spit-ready transition (m_state 3 -> 1), and lane target acquisition
  // (sub_f794e8, sub_5d8abc) -> burrow deployment (sub_f79f8c). Returns false for live 60FPS BoardUpdate compatibility.
  updatePlantAbility(board, dt = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return false;
    const curTime = Number((b && b.simTime) ?? ((this._simClock = (this._simClock || 0) + Number(dt || 0))));
    if (this.updateBoomFlowerInternal(p)) {
      if (curTime > this.m_plantfoodEndTime) {
        this.m_plantfoodEndTime = 3.4028235e38;
        if (typeof this.onPlantFoodEnded === "function") this.onPlantFoodEnded(b);
      }
      return false;
    }
    if (this.m_state === 3) {
      if (curTime > this.m_timeUntilNextAttack) {
        this.m_state = 1;
      }
    } else if (this.m_state === 0 && curTime > this.m_timeUntilNextAttack) {
      const target = this.resolveFindClosestValid(b);
      if (this.resolveWeakPtr(target)) {
        this.resolveEnterBurrowedState(target, b);
      }
    }
    return false;
  }

  // vfunc_40 @ 0xf7ba10
  // Blocks PlantFood while burrowed (m_state == 2) or already in PlantFood (sub_1271f48).
  isInstantOrSingleUsePlant() {
    if (this.m_state === 2) return 0;
    return this.updateBoomFlowerInternal(this.m_plant) ? 0 : 1;
  }

  // vfunc_41 @ 0xf7ba48
  // Enters PlantFood (sub_12777bc), gathers valid board zombies (sub_5d8abc, sub_f797b0), partitions eatable vs fallback
  // (sub_f79080, sub_5e5cd0), shuffles with MT19937 seeded via "/dev/urandom" (sub_103b1d0, sub_f7c094), deploys up to
  // PlantfoodTargetCount (sub_f79240, sub_f79f8c), and runs the live 60FPS burrow/eat/spit sequence when ctx is provided.
  activatePlantFood(board, ctx = null) {
    if (!ctx) {
      const p = this.m_plant;
      const b = board || (p && p.m_board);
      this.playFoodApplyAudio(p);
      const props = this.resolveResolveSnapPeaPropsProperty(b);
      const maxTargets = Math.max(1, Number(props.PlantfoodTargetCount || 5));
      const eatable = [];
      const fallback = [];
      const zombies = (b && Array.isArray(b.zombies)) ? b.zombies : [];
      for (let i = 0; i < zombies.length; i++) {
        const z = zombies[i];
        if (!this.resolveWeakPtr(z) || !this.resolveCheckWhetherZombie(z, b)) continue;
        if (this.resolveReturnZombieMust(z, b)) {
          this.resolveCdPushCandidate(fallback, z);
        } else {
          this.resolveCdPushCandidate(eatable, z);
        }
      }
      this.resolveUniformMTIndex(eatable, "/dev/urandom");
      this.resolveUniformMTIndex(fallback, "/dev/urandom");
      this.resolveAppendFallbackNon(eatable, fallback);
      const count = Math.min(maxTargets, eatable.length);
      for (let i = 0; i < count; i++) {
        this.resolveEnterBurrowedState(eatable[i], b);
      }
      return count > 0;
    }

    const { BOARD_TO_PX } = getApkShared();
    const { p, pam, rigApi, tierProps, cx, cy } = ctx;
    const maxEat = Math.max(1, Number(tierProps.PlantfoodTargetCount || 5));
    const headSpec =
      (p.actions && p.actions[0] && p.actions[0].projSpec) ||
      (p.actions && p.actions[1] && p.actions[1].projSpec) ||
      p.projectileSpec;
    const burStartDur = (rigApi && pam && pam.clips && pam.clips.burrow_start && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "burrow_start", 32.0 / 30.0)
      : (32.0 / 30.0);
    const burLoopDur = (rigApi && pam && pam.clips && pam.clips.burrow_loop && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "burrow_loop", 5.0 / 30.0)
      : (5.0 / 30.0);
    const burRetDur = (rigApi && pam && pam.clips && pam.clips.burrow_return_chewing && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "burrow_return_chewing", 35.0 / 30.0)
      : (35.0 / 30.0);
    const hfStartDur = (rigApi && pam && pam.clips && pam.clips.head_fire_pf_start && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "head_fire_pf_start", 21.0 / 30.0)
      : (21.0 / 30.0);
    const hfLoopDur = (rigApi && pam && pam.clips && pam.clips.head_fire_pf_loop && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "head_fire_pf_loop", 11.0 / 30.0)
      : (11.0 / 30.0);
    const hfFireEvt = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "head_fire_pf_loop", ["fire_action", "use_action"], 5.0 / 30.0)
      : (5.0 / 30.0);
    const hfEndDur = (rigApi && pam && pam.clips && pam.clips.head_fire_pf_end && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "head_fire_pf_end", 26.0 / 30.0)
      : (26.0 / 30.0);
    const candsNow = board.zombies
      .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.isGarg && !z.flying && z.hp > 0)
      .sort((a, b) => a.x - b.x);
    const eatCount = Math.max(1, Math.min(maxEat, candsNow.length || 1));
    p._pfClipSeq = [
      { clip: "burrow_start", dur: burStartDur, loop: false },
      { clip: "burrow_loop", dur: burLoopDur * 2, loop: true, oneLoopDur: burLoopDur },
      { clip: "burrow_return_chewing", dur: burRetDur, loop: false },
      { clip: "head_fire_pf_start", dur: hfStartDur, loop: false },
      { clip: "head_fire_pf_loop", dur: hfLoopDur * eatCount, loop: true, oneLoopDur: hfLoopDur },
      { clip: "head_fire_pf_end", dur: hfEndDur, loop: false },
    ];
    p.pfTimer = burStartDur + burLoopDur * 2 + burRetDur + hfStartDur + hfLoopDur * eatCount + hfEndDur;
    p.pfElapsed = 0;
    board.pendingAmbushActions.push({
      rem: burStartDur + burLoopDur,
      fn: () => {
        if (!board.plants.includes(p)) return;
        const liveCands = board.zombies
          .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.isGarg && !z.flying && z.hp > 0)
          .sort((a, b) => a.x - b.x);
        let eatenActual = 0;
        for (let ki = 0; ki < maxEat && ki < liveCands.length; ki++) {
          const ez = liveCands[ki];
          board._dropZombieLootAndScoreOnce(ez);
          const zIdx = board.zombies.indexOf(ez);
          if (zIdx !== -1) {
            board.zombies.splice(zIdx, 1);
            eatenActual++;
          }
        }
        const spitCount = Math.max(eatenActual, 0);
        const spitBaseT = burLoopDur + burRetDur + hfStartDur;
        for (let si = 0; si < spitCount; si++) {
          board.pendingAmbushActions.push({
            rem: spitBaseT + si * hfLoopDur + hfFireEvt,
            fn: () => {
              if (!board.plants.includes(p) || !headSpec) return;
              const hpr = board._makeProjectileFromPlant(
                p,
                cx + 28 * BOARD_TO_PX,
                cy - 18,
                p.row,
                480,
                0,
                1.0,
                Object.assign({}, headSpec, { _isPfShot: true }),
              );
              board.projectiles.push(hpr);
            },
          });
        }
      },
    });
    return;
  }

  // vfunc_60 @ 0xf787a0
  canBeTargetedByZombieEat() {
    return this.m_state !== 2 ? 1 : 0;
  }

  // vfunc_61 @ 0xf787b0
  canBeDamagedByZombies() {
    return this.m_state !== 2 ? 1 : 0;
  }

  // vfunc_87 @ 0xf787c0
  isPlantUntargetableLow() {
    return this.m_state === 2 ? 1 : 0;
  }

  // vfunc_96 @ 0xf7ad1c
  // Handles clip completion on "PlantAnimRig_SnapPea": "burrow_start" -> "burrow_idle" + sub_f7b50c;
  // "burrow_return_idle" -> m_state 0 + CouldNotEatAttackCooldownSeconds; "burrow_return_chewing" -> PF spit +
  // "onPlantfoodEndedCallback" or chewing m_state 3 + "chewing_loop".
  syncPlantAnimRigClips(clipName = "", board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const clip = String(clipName || "");
    const curTime = Number((b && b.simTime) || 0.0);
    if (p) p._animRigClass = "PlantAnimRig_SnapPea";
    if (clip === "burrow_start") {
      this.invokePlayLooping(p, "burrow_idle");
      for (let i = 0; i < this.m_deployedAttacks.length; i++) {
        this.resolveActivateDeployedEffectObject(this.m_deployedAttacks[i]);
      }
      return 1;
    }
    if (clip === "burrow_return_idle") {
      this.m_state = 0;
      if (this.updateBoomFlowerInternal(p)) {
        if (typeof this.onPlantFoodEnded === "function") this.onPlantFoodEnded(b);
      } else {
        const props = this.resolveResolveSnapPeaPropsProperty(b);
        this.m_timeUntilNextAttack = curTime + Number(props.CouldNotEatAttackCooldownSeconds ?? 1.5);
      }
      return 1;
    }
    if (clip === "burrow_return_chewing") {
      if (this.updateBoomFlowerInternal(p)) {
        this.m_state = 1;
        const weakSelf = this.wrapWeakPtr(this.createWeakPtrHandle(this));
        this.invokeDelegate(weakSelf && p, "onPlantfoodEndedCallback");
      } else {
        const props = this.resolveResolveSnapPeaPropsProperty(b);
        this.m_state = 3;
        this.m_timeUntilNextAttack = curTime + Number(props.ChewTimeSeconds ?? 10.0);
        this.invokePlayLooping(p, "chewing_loop");
      }
      return 1;
    }
    return 0;
  }

  // vfunc_100 @ 0xf787d0
  // Invokes onPlantFoodEnded (vfunc_42) when PlantFood rapid-spit sequence finishes.
  vfunc_100(board = null) {
    return typeof this.onPlantFoodEnded === "function" ? this.onPlantFoodEnded(board) : 0;
  }

  // vfunc_111 @ 0xf7ac88
  // Checks PlantFramework::vfunc_111 (0x7c80a4) and rejects plankless water cells on PirateStage (sub_11db640, sub_aa317c, sub_11ddca0, sub_11ddc8c).
  getPlantGridCell(col = 0, row = 0, board = null) {
    const baseOk = this.invokeBaseGetPlantGridCell(col, row, board);
    if (!baseOk) return 0;
    const b = board || (this.m_plant && this.m_plant.m_board);
    const pirateStage = this.updateSnapPeaInternal(b, this.resolveDbAaXaa());
    if (pirateStage && Number(col) >= this.updateSnapPeaInternalSecondary() && !this.updateSnapPeaInternalTertiary(b, row)) {
      return 0;
    }
    return 1;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { BOARD_TO_PX } = getApkShared();
    const { p, fwChain, footX, footY } = ctx;
    if (board._h2_hasItem(fwChain, "PlantSnapPea") && p.snapPeaPendingSpit && (p.chewTimer || 0) <= 0 && (p.burpTimer || 0) <= 0) {
      p.snapPeaPendingSpit = false;
      const headSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.projectileSpec;
      if (headSpec) {
        const hSpd = ((headSpec.speed || 420) * BOARD_TO_PX);
        const hpr = board._makeProjectileFromPlant(p, footX + 28, footY - 32, p.row, hSpd, 0, 1.0, headSpec);
        board.projectiles.push(hpr);
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantSnapPea", PlantSnapPea, "PlantFramework", PlantSnapPea.binaryMetadata);
export default PlantSnapPea;
