/**
 * PlantSplitpea.mjs
 * Pure ES6 C++ core port of libPVZ2.so PlantSplitpea.
 * RTTI Inheritance: PlantSplitpea -> PlantFramework -> Sexy::RtObject
 * Bound Solstice Entities: splitpea, custom_splitpea
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const SPLITPEA_BOARD_LEFT_X = 200.0;
const SPLITPEA_CELL_W_BU = 64.0;
const SPLITPEA_CELL_H_BU = 76.0;
const SPLITPEA_PLANT_OFFSET_X_BU = 232.0;

function cppGetPlantEntity(fw) {
  return (fw && (fw.m_plant || fw.plant)) || null;
}

function cppEnsureSplitpeaState(fw) {
  if (!fw) return;
  if (typeof fw.m_state !== "number") fw.m_state = 1;
  if (typeof fw.m_pfClock !== "number") fw.m_pfClock = 0;
  if (typeof fw.m_pfStreamDur !== "number") fw.m_pfStreamDur = 40.0;
  if (typeof fw.m_att3Dur !== "number") fw.m_att3Dur = 1.0;
  if (typeof fw.m_att3FireAt !== "number") fw.m_att3FireAt = 14.0 / 30.0;
  if (typeof fw.m_att3Elapsed !== "number") fw.m_att3Elapsed = 0;
  if (typeof fw.m_pfGiantFired !== "boolean") fw.m_pfGiantFired = false;
  if (!fw.m_forwardPlantfood || typeof fw.m_forwardPlantfood !== "object") {
    fw.m_forwardPlantfood = { rate: 0, startTime: 0, emitted: 0, total: 0, mirrored: 0, delay: 0 };
  }
  if (!fw.m_backwardPlantfood || typeof fw.m_backwardPlantfood !== "object") {
    fw.m_backwardPlantfood = { rate: 0, startTime: 0, emitted: 0, total: 0, mirrored: 1, delay: 0 };
  }
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const bpxX = Number((shared && shared.BOARD_TO_PX) ?? (cellW / SPLITPEA_CELL_W_BU));
  const bpxY = cellH / SPLITPEA_CELL_H_BU;
  return { lawnX, lawnY, cellW, cellH, plantCellY, bpxX, bpxY };
}

function cppResolveSplitpeaProfile(fw, board) {
  const p = cppGetPlantEntity(fw);
  if (!p) return { prof: null, tierProps: {}, floatStats: {} };
  const pcat =
    p.plantCat ||
    (board && board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase())) ||
    null;
  const prof =
    pcat && board && typeof board._h2_resolvePlantTierProfile === "function"
      ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1)
      : null;
  const tierProps = (prof && prof.tierProps) || (p.profile && p.profile.rawProps) || {};
  const floatStats = (prof && prof.floatStats) || {};
  return { prof, tierProps, floatStats };
}

function cppBoardXOfPlant(board, p) {
  if (!p) return SPLITPEA_PLANT_OFFSET_X_BU;
  if (p.worldX != null && board && typeof board._screenToBoardX === "function") {
    return Number(board._screenToBoardX(p.worldX));
  }
  const { lawnX, cellW } = cppGetLayoutMetrics();
  if (p.worldX != null) {
    return SPLITPEA_BOARD_LEFT_X + ((Number(p.worldX) - lawnX) / Math.max(1, cellW)) * SPLITPEA_CELL_W_BU;
  }
  return SPLITPEA_PLANT_OFFSET_X_BU + Number(p.col || 0) * SPLITPEA_CELL_W_BU;
}

function cppBoardXOfZombie(board, z) {
  if (!z) return 0;
  if (board && typeof board._screenToBoardX === "function" && typeof z.x === "number") {
    return Number(board._screenToBoardX(z.x));
  }
  if (typeof z.x === "number" && Number.isFinite(z.x)) {
    const { lawnX, cellW } = cppGetLayoutMetrics();
    return SPLITPEA_BOARD_LEFT_X + ((z.x - lawnX) / Math.max(1, cellW)) * SPLITPEA_CELL_W_BU;
  }
  if (typeof z.boardX === "number" && Number.isFinite(z.boardX)) {
    return z.boardX;
  }
  return 0;
}

function cppIsTargetableRowZombie(board, p, z) {
  if (!p || !z || z.row !== p.row) return false;
  if (z.hp <= 0 || z.isDead || z.bleedingOut || z.mowedDown) return false;
  if (z.hypnotized || z.isHypnotized || z.isUnderDancerPiano || z._thymeWarp || z._citronTossed) return false;
  const zBx = cppBoardXOfZombie(board, z);
  return zBx >= 170.0 && zBx <= 845.0;
}

function cppIsTargetableRowGridItem(p, g) {
  if (!p || !g || g.row !== p.row) return false;
  if ((!g.destructible || g.hasDirectHitRect === false) || !(g.hp > 0) || g.isDead) return false;
  return true;
}

function cppInitPeaStream(stream, count, durationSec, curTimeSec, delaySec = 0.0) {
  const safeDur = Math.max(0.05, Number(durationSec || 40.0));
  const total = Math.max(0, Math.trunc(Number(count || 0)));
  stream.rate = total / safeDur;
  stream.startTime = Number(curTimeSec || 0);
  stream.emitted = 0;
  stream.total = total;
  stream.mirrored = 0;
  stream.delay = Number(delaySec || 0);
  return stream;
}

function cppSetPeaStreamMirrored(stream, mirroredFlag) {
  stream.mirrored = Number(mirroredFlag) & 1;
}

function cppResolveScreenMetrics(_board, p) {
  const { lawnX, lawnY, cellW, cellH, plantCellY, bpxX, bpxY } = cppGetLayoutMetrics();
  const effRow = p.cartRef && typeof p.cartRef.rowPos === "number" ? p.cartRef.rowPos : p.row;
  const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = lawnY + (Number(effRow || 0) + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  return { footX, footY, bpxX, bpxY };
}

function cppSpawnSplitpeaActionProjectile(fw, board, actionIndex, opts = {}) {
  const p = cppGetPlantEntity(fw);
  if (!p || !board || !Array.isArray(board.projectiles)) return null;
  const { floatStats } = cppResolveSplitpeaProfile(fw, board);
  const actions = Array.isArray(p.actions) ? p.actions : [];
  const act = actions[actionIndex] || actions[0] || null;
  const baseSpec = (act && act.projSpec) || p.projectileSpec || null;
  const defaultOffsets = [
    [35, -32],
    [-35, -32],
    [-25, -32],
    [35, -32],
    [-35, -32],
  ];
  const defSo = defaultOffsets[actionIndex] || [35, -32];
  const rawSo = (act && act.SpawnOffset)
    ? [Number(act.SpawnOffset.x ?? defSo[0]), Number(act.SpawnOffset.y ?? defSo[1])]
    : (baseSpec && Array.isArray(baseSpec.spawnOffset) ? baseSpec.spawnOffset : defSo);
  const { footX, footY, bpxX, bpxY } = cppResolveScreenMetrics(board, p);
  const extraBoardX = Number(opts.extraBoardX || 0);
  const depthBu = Number(opts.depthBu || 0);
  const sx = footX + (Number(rawSo[0] ?? defSo[0]) + extraBoardX) * bpxX;
  const sy = footY + (Number(rawSo[1] ?? defSo[1]) + depthBu) * bpxY;

  const defaultSpeedBu = actionIndex === 2 ? 400.0 : Number(floatStats.ActionXVelocity || 320.0);
  const rawSpdBu = Number((baseSpec && baseSpec.speed) || defaultSpeedBu);
  const speedScale = Number(opts.speedScale ?? 1.0);
  const reverseDir = Boolean(opts.reverseDir);
  const signedVxPx = (reverseDir ? -Math.abs(rawSpdBu) : Math.abs(rawSpdBu)) * bpxX * speedScale;

  let resolvedDmg = Number((act && (opts.isPf ? (act.DamagePF ?? act.Damage) : act.Damage)) ?? 0);
  if (!(resolvedDmg > 0)) {
    if (actionIndex === 2) {
      resolvedDmg = Number((baseSpec && baseSpec.baseDamage) || 900);
    } else if (actionIndex === 4) {
      resolvedDmg = Number(floatStats.ActionDamagePFReverse ?? (baseSpec && baseSpec.baseDamage) ?? 40);
    } else if (actionIndex === 3) {
      resolvedDmg = Number(floatStats.ActionDamagePF ?? (baseSpec && baseSpec.baseDamage) ?? 20);
    } else if (actionIndex === 1) {
      resolvedDmg = Number(floatStats.ActionDamageReverse ?? (baseSpec && baseSpec.baseDamage) ?? 40);
    } else {
      resolvedDmg = Number(floatStats.ActionDamage ?? p.dmg ?? (baseSpec && baseSpec.baseDamage) ?? 20);
    }
  }

  const useSpec = baseSpec
    ? Object.assign({}, baseSpec, {
        baseDamage: resolvedDmg,
        _isPfShot: Boolean(opts.isPf),
      })
    : null;

  let pr = null;
  if (typeof board._makeProjectileFromPlant === "function") {
    pr = board._makeProjectileFromPlant(p, sx, sy, p.row, signedVxPx, 0, 1.0, useSpec);
  }
  if (!pr) return null;
  pr.vx = signedVxPx;
  pr.dmg = resolvedDmg;
  if (depthBu !== 0) {
    pr.groundY = (typeof pr.groundY === "number" ? pr.groundY : footY) + depthBu * bpxY;
  }
  if (reverseDir) {
    pr.mirrored = true;
  }
  if (opts.isPf) {
    pr.fromPlantFood = true;
    pr._pfFlag0x1000 = true;
  }
  board.projectiles.push(pr);
  if (!opts.isPf && act && act.ProjectileLaunchSound && typeof board._playSfx === "function") {
    board._playSfx(act.ProjectileLaunchSound);
  }
  return pr;
}

function cppStepPeaStream(fw, board, stream, actionIndex, curTimeSec) {
  if (!stream || !(stream.total > 0) || stream.emitted >= stream.total) return 0;
  const elapsed = Number(curTimeSec || 0) - Number(stream.startTime || 0) - Number(stream.delay || 0);
  if (elapsed <= 0) return 0;
  const targetEmitted = Math.min(
    stream.total,
    Math.max(0, Math.trunc(elapsed * Number(stream.rate || 0) + 1e-6))
  );
  let spawned = 0;
  while (stream.emitted < targetEmitted) {
    const shotIndex = stream.emitted;
    stream.emitted = shotIndex + 1;
    // sub_7d7d1c (0x7d7d1c) & sub_14ceebc (0x14ceebc): depth wobble 5.0 * sin(10.0 * i) BU and speed multiplier U(1.0, 1.7)
    const depthBu = Math.sin(shotIndex * 10.0) * 5.0;
    const velScale = 1.0 + Math.random() * 0.7;
    cppSpawnSplitpeaActionProjectile(fw, board, actionIndex, {
      depthBu,
      speedScale: velScale,
      reverseDir: Boolean(stream.mirrored),
      isPf: true,
    });
    spawned++;
  }
  return spawned;
}

function cppStepSplitpeaPlantFoodInstance(fw, board, dt) {
  cppEnsureSplitpeaState(fw);
  const p = cppGetPlantEntity(fw);
  if (!p || !board) return;
  const stepDt = Math.max(0, Number(dt || 0));
  fw.m_pfClock = Number(fw.m_pfClock || 0) + stepDt;

  if (fw.m_state === 5) {
    fw.fireAttack(board, null);
    if (fw.m_pfClock >= fw.m_pfStreamDur - 1e-6) {
      fw.m_pfClock = Math.max(fw.m_pfClock, fw.m_pfStreamDur + 1e-4);
      fw.fireAttack(board, null);
      const overDt = Math.max(0, fw.m_pfClock - fw.m_pfStreamDur);
      fw.onPlantFoodEnded(board);
      if (overDt > 0 && fw.m_state === 10) {
        cppStepSplitpeaAttack3Tail(fw, board, overDt);
      }
    }
    return;
  }

  if (fw.m_state === 10) {
    cppStepSplitpeaAttack3Tail(fw, board, stepDt);
  }
}

function cppStepSplitpeaAttack3Tail(fw, board, stepDt) {
  cppEnsureSplitpeaState(fw);
  const p = cppGetPlantEntity(fw);
  if (!p || fw.m_state !== 10) return;
  const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  fw.m_att3Elapsed = Number(fw.m_att3Elapsed || 0) + stepDt;
  if (p.m_animRig && pam && typeof p.m_animRig.stepRig === "function") {
    p.m_animRig.stepRig(stepDt, pam, board, p);
  }
  if (!fw.m_pfGiantFired && fw.m_att3Elapsed >= fw.m_att3FireAt - 1e-5) {
    fw.onPlantAnimEvent(board, "use_action2", null);
  }
  if ((p.pfTimer || 0) <= 1e-6 || fw.m_att3Elapsed >= fw.m_att3Dur - 1e-6) {
    fw.syncPlantAnimRigClips(board);
  }
}

export class PlantSplitpea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2447448",
    virtualSlotCount: 121,
    rttiChain: ["PlantSplitpea", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["splitpea", "custom_splitpea"],
    referencedClipsAndEvents: [
      "attack",
      "attack2",
      "attack3",
      "plantfood",
      "use_action",
      "use_action2",
      "onAnimStoppedCallback",
    ],
  });

  constructor(plantEntity, className = "PlantSplitpea") {
    super(plantEntity, className);
    this.m_plant = plantEntity || null;
    cppEnsureSplitpeaState(this);
  }

  // PlantSplitpea::vfunc_18 @ 0xe01d20
  onPlantDying(board = null, _target = null, actionIndex = 0) {
    cppEnsureSplitpeaState(this);
    if (this.m_state === 5) {
      return 0;
    }
    const useIdx = Number.isInteger(actionIndex) && actionIndex >= 0 ? actionIndex : 0;
    const pr = cppSpawnSplitpeaActionProjectile(this, board, useIdx, {
      reverseDir: false,
      isPf: false,
    });
    return pr ? 1 : 0;
  }

  // PlantSplitpea::vfunc_21 @ 0xe01388
  findWeaponTargets(board = null, _actionIndex = 0) {
    cppEnsureSplitpeaState(this);
    const p = cppGetPlantEntity(this);
    if (!p || !board || !Array.isArray(board.zombies)) return null;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (cppIsTargetableRowZombie(board, p, z)) {
        return z;
      }
    }
    return null;
  }

  // PlantSplitpea::vfunc_24 @ 0xe015d0
  executeWeaponActions(board = null, _actionIndex = 0) {
    cppEnsureSplitpeaState(this);
    const p = cppGetPlantEntity(this);
    if (!p || !board || !Array.isArray(board.gridItems)) return null;
    for (let i = 0; i < board.gridItems.length; i++) {
      const g = board.gridItems[i];
      if (cppIsTargetableRowGridItem(p, g)) {
        return g;
      }
    }
    return null;
  }

  // PlantSplitpea::vfunc_38 @ 0xe00fb8
  fireAttack(board = null, _tierProps = null) {
    cppEnsureSplitpeaState(this);
    const streamTime = Math.min(Number(this.m_pfClock || 0), Number(this.m_pfStreamDur || 40.0));
    const fwdFired = cppStepPeaStream(this, board, this.m_forwardPlantfood, 3, streamTime);
    const bwdFired = cppStepPeaStream(this, board, this.m_backwardPlantfood, 4, streamTime);
    return fwdFired + bwdFired;
  }

  // PlantSplitpea::vfunc_40 @ 0xe00cac
  isInstantOrSingleUsePlant() {
    cppEnsureSplitpeaState(this);
    return 1;
  }

  // PlantSplitpea::vfunc_41 @ 0xe00cb4
  activatePlantFood(board = null, ctx = {}) {
    cppEnsureSplitpeaState(this);
    if (!this.isInstantOrSingleUsePlant()) return 0;
    const p = (ctx && ctx.p) || cppGetPlantEntity(this);
    if (!p) return 0;
    this.m_plant = p;
    const resolved = cppResolveSplitpeaProfile(this, board);
    const tierProps = (ctx && ctx.tierProps) || resolved.tierProps || {};
    const pam = (ctx && ctx.pam) || (board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    const pfDur = Math.max(0.5, Number(p.pfDuration || tierProps.PlantFoodDurationSeconds || 40.0));
    const fwdCnt = Math.max(1, Math.trunc(Number(p.pfProjectileCount || tierProps.PlantFoodForwardProjectileCount || 200)));
    const bwdCnt = Math.max(1, Math.trunc(Number(p.pfBackwardCount || tierProps.PlantFoodBackwardProjectileCount || 100)));
    const oneLoopDur = rigApi && pam && typeof rigApi.getClipDuration === "function"
      ? rigApi.getClipDuration(pam, "plantfood", 14.0 / 30.0)
      : 14.0 / 30.0;
    const att3Dur = rigApi && pam && typeof rigApi.getClipDuration === "function"
      ? rigApi.getClipDuration(pam, "attack3", 30.0 / 30.0)
      : 30.0 / 30.0;
    const att3FireAt = rigApi && pam && typeof rigApi.getClipEventTime === "function"
      ? rigApi.getClipEventTime(pam, "attack3", ["use_action2"], 14.0 / 30.0)
      : 14.0 / 30.0;

    this.m_state = 5;
    this.m_pfClock = 0;
    this.m_pfStreamDur = pfDur;
    this.m_att3Dur = att3Dur;
    this.m_att3FireAt = att3FireAt;
    this.m_att3Elapsed = 0;
    this.m_pfGiantFired = false;

    cppInitPeaStream(this.m_forwardPlantfood, fwdCnt, pfDur, 0.0, 0.0);
    cppInitPeaStream(this.m_backwardPlantfood, bwdCnt, pfDur, 0.0, 0.0);
    cppSetPeaStreamMirrored(this.m_backwardPlantfood, 1);

    p.pfHelmet = true;
    p.pendingShotTimer = -1;
    if (Array.isArray(p._pendingActionQueue)) p._pendingActionQueue.length = 0;
    if (Array.isArray(p.pendingBurstQueue)) p.pendingBurstQueue.length = 0;
    p._pfClipSeq = [
      { clip: "plantfood", dur: pfDur, loop: true, oneLoopDur },
      { clip: "attack3", dur: att3Dur, loop: false },
    ];
    p.pfTimer = pfDur + att3Dur;
    p.pfElapsed = 0;
    if (p.m_animRig && typeof p.m_animRig.play === "function") {
      p.m_animRig.play("plantfood", "loop");
    }

    Object.defineProperty(this, "updatePlantFood", {
      value: (boardNow, dtNow) => cppStepSplitpeaPlantFoodInstance(this, boardNow, dtNow),
      configurable: true,
      writable: true,
      enumerable: false,
    });
    return 1;
  }

  // PlantSplitpea::vfunc_42 @ 0xe01198
  onPlantFoodEnded(_board = null) {
    cppEnsureSplitpeaState(this);
    const p = cppGetPlantEntity(this);
    if (!p) return 0;
    if (this.m_state === 5) {
      this.m_state = 10;
      this.m_att3Elapsed = 0;
      this.m_pfGiantFired = false;
      if (p.m_animRig && typeof p.m_animRig.play === "function") {
        p.m_animRig.play("attack3", "once");
      }
      return 1;
    }
    return 0;
  }

  // PlantSplitpea::vfunc_59 @ 0xe01754
  removePlantEntity(board = null) {
    cppEnsureSplitpeaState(this);
    const p = cppGetPlantEntity(this);
    if (!p || !board) return "attack";
    const plantBoardX = cppBoardXOfPlant(board, p);
    const plantCol = Number(p.col || 0);
    let hasRear = 0;
    let hasFront = 0;

    if (Array.isArray(board.zombies)) {
      for (let i = 0; i < board.zombies.length; i++) {
        const z = board.zombies[i];
        if (!cppIsTargetableRowZombie(board, p, z)) continue;
        const zBx = cppBoardXOfZombie(board, z);
        if (zBx < plantBoardX) hasRear = 1;
        if (zBx >= plantBoardX) hasFront = 1;
        if (hasRear && hasFront) break;
      }
    }

    if (!(hasRear && hasFront) && Array.isArray(board.gridItems)) {
      for (let i = 0; i < board.gridItems.length; i++) {
        const g = board.gridItems[i];
        if (!cppIsTargetableRowGridItem(p, g)) continue;
        const gCol = g.col != null
          ? Number(g.col)
          : Math.floor((Number(g.boardX ?? plantBoardX) - SPLITPEA_BOARD_LEFT_X) / SPLITPEA_CELL_W_BU);
        if (gCol < plantCol) hasRear = 1;
        if (gCol >= plantCol) hasFront = 1;
        if (hasRear && hasFront) break;
      }
    }

    let chosenClip = "attack";
    if (hasRear && hasFront) {
      chosenClip = "attack2";
    } else if (hasFront) {
      chosenClip = "attack";
    } else if (hasRear) {
      chosenClip = "attack3";
    }
    if (p.m_animRig && typeof p.m_animRig.play === "function") {
      p.m_animRig.play(chosenClip, "once");
    }
    return chosenClip;
  }

  // PlantSplitpea::vfunc_86 @ 0xe0207c
  onPlantAnimEvent(board = null, eventName = "", _pProps = null) {
    cppEnsureSplitpeaState(this);
    if (String(eventName || "") !== "use_action2") {
      return 0;
    }
    if (this.m_state === 5) {
      return 1;
    }
    if (this.m_state === 10) {
      if (!this.m_pfGiantFired) {
        this.m_pfGiantFired = true;
        cppSpawnSplitpeaActionProjectile(this, board, 2, {
          reverseDir: true,
          isPf: true,
        });
        if (board && typeof board._playSfx === "function") {
          board._playSfx("Play_Repeater_Cannon_Fire");
        }
      }
      return 1;
    }
    cppSpawnSplitpeaActionProjectile(this, board, 1, {
      reverseDir: true,
      extraBoardX: 0,
      isPf: false,
    });
    cppSpawnSplitpeaActionProjectile(this, board, 1, {
      reverseDir: true,
      extraBoardX: 40.0,
      isPf: false,
    });
    return 1;
  }

  // PlantSplitpea::vfunc_96 @ 0xe01378
  syncPlantAnimRigClips(_board = null) {
    cppEnsureSplitpeaState(this);
    const p = cppGetPlantEntity(this);
    this.m_state = 1;
    this.m_att3Elapsed = 0;
    if (p) {
      if (!((p.pfArmorHp || 0) > 0)) {
        p.pfHelmet = false;
      }
      if (p.m_animRig && typeof p.m_animRig.play === "function") {
        p.m_animRig.play("idle", "loop");
      }
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSplitpea } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
} else if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
