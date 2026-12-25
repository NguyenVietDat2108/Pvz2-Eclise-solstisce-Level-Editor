// PlantPokra.mjs
// Pure ES6 implementation of libPVZ2.so PlantPokra.
// RTTI Inheritance: PlantPokra -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2479348 (121 virtual slots)
// Bound Solstice Entities: pokra

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const POKRA_FLT_MAX = 3.402823466e38;

const POKRA_CLIP_FRAME_EVENTS = Object.freeze({
  attack1: Object.freeze([{ frame: 0, kind: "sound", name: "Play_Plant_Pokra_Attack_01_Start" }]),
  attack1loop: Object.freeze([
    { frame: 0, kind: "sound", name: "Play_Plant_Pokra_Attack_01_Loop" },
    { frame: 2, kind: "event", name: "use_hit" },
  ]),
  attack1end: Object.freeze([{ frame: 0, kind: "sound", name: "Stop_Plant_Pokra_Attack_01_End" }]),
  attack2: Object.freeze([{ frame: 0, kind: "sound", name: "Play_Plant_Pokra_Attack_02_Start" }]),
  attack2loop: Object.freeze([
    { frame: 0, kind: "sound", name: "Play_Plant_Pokra_Attack_02_Loop" },
    { frame: 2, kind: "event", name: "use_hit" },
    { frame: 12, kind: "event", name: "use_hit" },
  ]),
  attack2end: Object.freeze([{ frame: 0, kind: "sound", name: "Stop_Plant_Pokra_Attack_02_End" }]),
  attack3: Object.freeze([
    { frame: 0, kind: "sound", name: "Play_Plant_Pokra_Plantfood" },
    { frame: 18, kind: "event", name: "use_action" },
  ]),
});

const POKRA_CLIP_FALLBACK_SEC = Object.freeze({
  attack1: 6.0 / 30.0,
  attack1loop: 8.0 / 30.0,
  attack1end: 22.0 / 30.0,
  attack2: 6.0 / 30.0,
  attack2loop: 22.0 / 30.0,
  attack2end: 20.0 / 30.0,
  attack3: 43.0 / 30.0,
  plantfood: 43.0 / 30.0,
});

function cppResolvePokraPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetPokraBoardTime(board) {
  return board && typeof board.time === "number" ? board.time : 0.0;
}

function cppGetPokraLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (52.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY };
}

function cppResolvePokraProps(board, p, prof = null, pProps = null) {
  // sub_f91008 (0xf91008): resolves PokraProps from m_plant->m_propertySheet
  let resolvedProf = prof;
  if (!resolvedProf && board && p) {
    const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const tierProps = (resolvedProf && resolvedProf.tierProps)
    || pProps
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || {};
  const sufStats = (resolvedProf && resolvedProf.suffixStats) || {};
  return { prof: resolvedProf, tierProps, sufStats };
}

function cppGetPokraClipDuration(board, p, clipName) {
  const fb = POKRA_CLIP_FALLBACK_SEC[clipName] ?? (10.0 / 30.0);
  if (!board || !p) return fb;
  const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (pam && rig && typeof rig.getClipDuration === "function") {
    return rig.getClipDuration(pam, clipName, fb);
  }
  return fb;
}

function cppComputePokraTriggerRange(board, p) {
  const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetPokraLayoutMetrics();
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  const act0 = (p.actions && p.actions[0]) || {};
  const rect = act0.RectTriggerRange || { mX: 0, mY: -50, mWidth: 160, mHeight: 70 };
  const posBoardX = typeof board._screenToBoardX === "function"
    ? board._screenToBoardX(footX)
    : (200.0 + ((footX - lawnX) / cellW) * 64.0);
  const minBoardX = posBoardX + Number(rect.mX ?? 0);
  const maxBoardX = posBoardX + Number(rect.mX ?? 0) + Number(rect.mWidth ?? 160);
  const minScreenX = typeof board._boardToScreenX === "function"
    ? board._boardToScreenX(minBoardX)
    : (lawnX + ((minBoardX - 200.0) / 64.0) * cellW);
  const maxScreenX = typeof board._boardToScreenX === "function"
    ? board._boardToScreenX(maxBoardX)
    : (lawnX + ((maxBoardX - 200.0) / 64.0) * cellW);
  return { footX, footY, act0, minBoardX, maxBoardX, minScreenX, maxScreenX };
}

function cppHasPokraTargetInRange(board, p) {
  // sub_f91620 (0xf91620): queries Actions[0] trigger rect (sub_86f340) for destructible GridItems (sub_8051ec) or vulnerable Zombies (sub_c36fe4, sub_c56b90)
  if (!board || !p) return false;
  const { minBoardX, maxBoardX, minScreenX, maxScreenX } = cppComputePokraTriggerRange(board, p);
  const zombies = Array.isArray(board.zombies) ? board.zombies : [];
  for (let zi = 0; zi < zombies.length; zi++) {
    const z = zombies[zi];
    if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) {
      continue;
    }
    const zRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0));
    if (zRow !== Number(p.row || 0)) continue;
    if (typeof board._getZombieCollisionRectBoard === "function") {
      const zHit = board._getZombieCollisionRectBoard(z);
      if ((zHit.mX + zHit.mWidth) >= minBoardX && zHit.mX <= maxBoardX) return true;
    } else if (z.x >= minScreenX && z.x <= maxScreenX) {
      return true;
    }
  }
  const gridItems = Array.isArray(board.gridItems) ? board.gridItems : [];
  for (let gi = 0; gi < gridItems.length; gi++) {
    const g = gridItems[gi];
    if (!g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0 || Number(g.row || 0) !== Number(p.row || 0)) continue;
    const { lawnX, cellW } = cppGetPokraLayoutMetrics();
    const gx = g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW);
    if (gx >= minScreenX && gx <= maxScreenX) return true;
  }
  return false;
}

function cppPlayPokraClip(self, board, p, clipName, animRate, callbackTag = "onAnimStoppedCallback") {
  // sub_f919e8, sub_f91bcc, sub_f93284, sub_f93470, sub_f9365c, sub_f93840, sub_f93a2c, sub_f93c54, sub_f93e74 -> sub_9dbdb8
  if (!p) return;
  self.m_rigAnimRate = Math.max(0.25, Number(animRate || 1.0));
  const dur = cppGetPokraClipDuration(board, p, clipName);
  p._pokraState = {
    clip: clipName,
    animTime: 0.0,
    dur,
    rate: self.m_rigAnimRate,
    callbackTag,
    firedMask: 0,
  };
  const evList = POKRA_CLIP_FRAME_EVENTS[clipName] || [];
  for (let i = 0; i < evList.length; i++) {
    const ev = evList[i];
    if (ev.frame === 0) {
      p._pokraState.firedMask |= (1 << i);
      if (ev.kind === "sound" && board && typeof board._playSfx === "function") {
        board._playSfx(ev.name);
      }
    }
  }
}

function cppSetPokraIdleVisual(self, p) {
  self.m_rigAnimRate = 1.0;
  if (p) {
    p._pokraState = {
      clip: null,
      animTime: 0.0,
      dur: 0.0,
      rate: 1.0,
      callbackTag: "",
      firedMask: 0,
    };
  }
}

function cppTransitionPokraState(self, board, newState, tierProps = null, sufStats = null) {
  // sub_f91164 (0xf91164): transitions m_plant+0x9c state between 10 (idle), 11 (attack), 12 (recovery), 13 (plantfood)
  const p = cppResolvePokraPlant(self);
  const { tierProps: props, sufStats: suf } = tierProps
    ? { tierProps, sufStats: sufStats || {} }
    : cppResolvePokraProps(board, p);
  self.m_plantState = Number(newState);
  if (p) p._pokraCombatState = self.m_plantState;

  if (self.m_plantState === 10) {
    self.f32_18 = POKRA_FLT_MAX;
    cppSetPokraIdleVisual(self, p);
    return 10;
  }
  if (self.m_plantState === 11) {
    // sub_f91164 state 11: resets i32_14 = 0 (phaseOne), sets PhaseOneAttackRateOverrideValue (+0x1d8), plays "attack1" (sub_f919e8)
    self.i32_14 = 0;
    self.f32_18 = POKRA_FLT_MAX;
    const rate1 = Math.max(0.25, Number(props.PhaseOneAttackRateOverrideValue ?? 1.0));
    cppPlayPokraClip(self, board, p, "attack1", rate1, "onAnimStoppedCallback");
    return 11;
  }
  if (self.m_plantState === 12) {
    // sub_f91164 state 12: enters post-drill recovery for RecoveryTime (+0x1c4 = 5.0s)
    const curT = cppGetPokraBoardTime(board);
    const recovDur = Math.max(0.0, Number(suf.RecoveryTime ?? props.RecoveryTime ?? 5.0));
    self.f32_10 = curT + recovDur;
    cppSetPokraIdleVisual(self, p);
    return 12;
  }
  // State 13 (Plant Food active)
  if (p) p._pokraState = null;
  return self.m_plantState;
}

function cppAdvancePokraAttackPhase(self, board, tierProps) {
  // sub_f91794 (0xf91794): advances i32_14 (0->1->2->3) across phaseOne..phaseFour (sub_f90800) and plays "attack2" (sub_f91bcc)
  const p = cppResolvePokraPlant(self);
  if (!p) return;
  const curPhase = Number(self.i32_14 || 0);
  if (curPhase > 2) return;
  let nextRate = 1.0;
  if (curPhase === 0) {
    nextRate = Math.max(0.25, Number(tierProps.PhaseTwoAttackRateOverrideValue ?? 1.5));
  } else if (curPhase === 1) {
    nextRate = Math.max(0.25, Number(tierProps.PhaseThreeAttackRateOverrideValue ?? 1.75));
  } else if (curPhase === 2) {
    nextRate = Math.max(0.25, Number(tierProps.PhaseFourAttackRateOverrideValue ?? 2.15));
  }
  self.i32_14 = curPhase + 1;
  cppPlayPokraClip(self, board, p, "attack2", nextRate, "onAnimStoppedCallback");
}

function cppExecutePokraJabHit(self, board) {
  // sub_f92134 (0xf92134) & sub_f94060 (0xf94060): melee jab damage, condition 35 (SlowDuration +0x1c8), and POPANIM_EFFECTS_POKRA_HIT ("hit" / "hit2")
  const p = cppResolvePokraPlant(self);
  if (!board || !p) return 0;
  const { tierProps, sufStats } = cppResolvePokraProps(board, p);
  const { cellH } = cppGetPokraLayoutMetrics();
  const bpxY = cellH / 76.0;
  const { footX, footY, act0, minBoardX, maxBoardX, minScreenX, maxScreenX } = cppComputePokraTriggerRange(board, p);

  const curClip = String((p._pokraState && p._pokraState.clip) || "");
  let hitClipName = "";
  if (curClip.includes("attack1")) hitClipName = "hit";
  else if (curClip.includes("attack2")) hitClipName = "hit2";

  const stallCond = typeof board._h2_condName === "function" ? (board._h2_condName(35) || "stalled") : "stalled";
  const slowDur = Math.max(0.0, Number(sufStats.StrikeSlowDuration ?? tierProps.SlowDuration ?? 2.0));
  const hitCondSpecs = (stallCond && slowDur > 0)
    ? [{ cond: stallCond, min: slowDur, max: slowDur, value: null }]
    : [];
  const jabDmg = Number(p.dmg ?? act0.Damage ?? 60) * Math.max(1.0, Number(p._mintDmgMult || 1.0));

  if (hitClipName && typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_POKRA_HIT");
  }

  const zombies = Array.isArray(board.zombies) ? board.zombies : [];
  for (let zi = zombies.length - 1; zi >= 0; zi--) {
    const z = zombies[zi];
    if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) {
      continue;
    }
    const zRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0));
    if (zRow !== Number(p.row || 0)) continue;
    let inRect = false;
    if (typeof board._getZombieCollisionRectBoard === "function") {
      const zHit = board._getZombieCollisionRectBoard(z);
      inRect = (zHit.mX + zHit.mWidth) >= minBoardX && zHit.mX <= maxBoardX;
    } else {
      inRect = z.x >= minScreenX && z.x <= maxScreenX;
    }
    if (!inRect) continue;

    if (typeof board._damageZombie === "function") {
      board._damageZombie(z, jabDmg, true, [], false, {
        damageFlags: ["bypass_shield"],
        condSpecs: hitCondSpecs,
      });
    }
    if (hitClipName && Array.isArray(board.splats)) {
      const splatX = Math.min(Math.max(Number(z.x || footX), footX + 12.0), maxScreenX);
      board.splats.push({
        pam: "POPANIM_EFFECTS_POKRA_HIT",
        clip: hitClipName,
        x: splatX,
        y: footY - 20.0 * bpxY,
        scale: 1.0,
        elapsed: 0,
        dur: 10.0 / 30.0,
      });
    }
  }

  const gridItems = Array.isArray(board.gridItems) ? board.gridItems : [];
  for (let gi = gridItems.length - 1; gi >= 0; gi--) {
    const g = gridItems[gi];
    if (!g || (!g.destructible || g.hasDirectHitRect === false) || Number(g.hp || 0) <= 0 || Number(g.row || 0) !== Number(p.row || 0)) continue;
    const { lawnX, cellW } = cppGetPokraLayoutMetrics();
    const gx = g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW);
    if (gx < minScreenX || gx > maxScreenX) continue;
    g.hp -= jabDmg;
    if (g.hp <= 0 && typeof board._h4_destroyGridItemWithEffects === "function") {
      board._h4_destroyGridItemWithEffects(gi, false);
    }
  }
  return 1;
}

function cppFirePokraProjectile(self, board) {
  // sub_f91e48 (0xf91e48): fires piercing PokraProjectile (action index 1 during PF, index 2 normal) with SlowDurationPF (+464) or SlowDurationFinal (+460) on condition 35
  const p = cppResolvePokraPlant(self);
  if (!board || !p) return 0;
  const { prof, tierProps, sufStats } = cppResolvePokraProps(board, p);
  const { cellH, boardToPx } = cppGetPokraLayoutMetrics();
  const bpxY = cellH / 76.0;
  const { footX, footY } = cppComputePokraTriggerRange(board, p);

  const isPf = Number(p.pfTimer || 0) > 0 || self.m_plantState === 13 || Boolean(p.pokraPfState);
  const actIdx = isPf ? 1 : 2;
  const act = (p.actions && p.actions[actIdx]) || (p.actions && p.actions[1]) || null;
  const baseSpec = (act && act.projSpec) || (isPf ? (p.pfProjectileSpec || p.projectileSpec) : p.projectileSpec);
  if (baseSpec && typeof board._makeProjectileFromPlant === "function") {
    const stallCond = typeof board._h2_condName === "function" ? (board._h2_condName(35) || "stalled") : "stalled";
    const slowDur = isPf
      ? Math.max(0.0, Number(tierProps.SlowDurationPF ?? 10.0))
      : Math.max(0.0, Number(tierProps.SlowDurationFinal ?? 5.0));
    const so = (act && act.SpawnOffset)
      ? [Number(act.SpawnOffset.x ?? 35), Number(act.SpawnOffset.y ?? -10)]
      : (baseSpec.spawnOffset || [35, -10]);
    const dmg = isPf
      ? Number((act && (act.DamagePF ?? act.Damage)) ?? (p.pfDamage > 0 ? p.pfDamage : (baseSpec.baseDamage ?? 500)))
      : Number((act && act.Damage) ?? (prof && prof.waveDamage) ?? p.waveDamage ?? baseSpec.baseDamage ?? 150);
    const spdBoard = Number((act && act.XVelocity) ?? baseSpec.speed ?? (isPf ? 533 : 433));

    const condSpecs = Array.isArray(baseSpec.conditionSpecs) && baseSpec.conditionSpecs.length
      ? baseSpec.conditionSpecs.map((cs) => (
        cs && (cs.cond === stallCond || cs.cond === "stalled")
          ? { ...cs, min: slowDur, max: slowDur, dur: slowDur }
          : cs
      ))
      : (stallCond && slowDur > 0 ? [{ cond: stallCond, min: slowDur, max: slowDur, dur: slowDur }] : []);

    const customSpec = Object.assign({}, baseSpec, {
      baseDamage: dmg,
      speed: spdBoard,
      conditionSpecs: condSpecs,
      _isPfShot: isPf,
    });
    // sub_1276144 (0x1276144) posts the action's ProjectileLaunchSound right before it creates the projectile
    if (act && act.ProjectileLaunchSound && typeof board._playSfx === "function") {
      board._playSfx(String(act.ProjectileLaunchSound), p.col);
    }
    const pr = board._makeProjectileFromPlant(
      p,
      footX + so[0] * boardToPx,
      footY + so[1] * bpxY,
      p.row,
      spdBoard * boardToPx,
      0,
      1.0,
      customSpec
    );
    pr.dmg = dmg * (isPf ? 1.0 : Math.max(1.0, Number(p._mintDmgMult || 1.0)));
    pr.pierce = true;
    pr.diesOnImpact = false;
    if (Array.isArray(board.projectiles)) {
      board.projectiles.push(pr);
    }
  }

  if (!isPf) {
    cppTransitionPokraState(self, board, 12, tierProps, sufStats);
  }
  return 1;
}

export class PlantPokra extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2479348",
    virtualSlotCount: 121,
    rttiChain: ["PlantPokra", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["pokra"],
    referencedClipsAndEvents: [
      "PlantAnimRig_Pokra",
      "use_action",
      "use_hit",
      "onAnimStoppedCallback",
      "attack1",
      "attack1loop",
      "end",
      "attack2",
      "attack3",
      "attack2loop",
    ],
  });

  constructor(plantEntity, className = "PlantPokra") {
    super(plantEntity, className);
    this.m_plantState = 10;
    this.f32_10 = POKRA_FLT_MAX;
    this.i32_14 = 0;
    this.f32_18 = POKRA_FLT_MAX;
    this.m_rigAnimRate = 1.0;
  }

  // PlantPokra::vfunc_7 @ 0xf90f1c
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xf90f1c: sets m_plant+0x9c = 10, f32_10 = FLT_MAX, f32_18 = FLT_MAX
    const p = cppResolvePokraPlant(this);
    this.m_plantState = 10;
    this.f32_10 = POKRA_FLT_MAX;
    this.i32_14 = 0;
    this.f32_18 = POKRA_FLT_MAX;
    this.m_rigAnimRate = 1.0;
    if (p) {
      p._pokraCombatState = 10;
      cppSetPokraIdleVisual(this, p);
    }
    return board ? 1 : 0;
  }

  // PlantPokra::vfunc_36 @ 0xf914d4
  updatePlantAbility(board = null, dt = 1 / 60, pProps = null, chillRate = 1.0) {
    // 0xf914d4: steps states 10 (idle), 11 (combo attack), 12 (post-drill recovery) and active PopAnimRig clip
    const p = cppResolvePokraPlant(this);
    if (!board || !p) return 0;
    if (Number(p.pfTimer || 0) > 0 || p.pokraPfState) return 1;
    if (this.m_plantState === 13) {
      this.onPlantFoodEnded(board);
    }

    const { tierProps, sufStats } = cppResolvePokraProps(board, p, null, pProps);
    const curT = cppGetPokraBoardTime(board);
    const mintRate = Math.max(1.0, Number(p._mintRateMult || 1.0));
    const stepDt = Math.max(0.0, Number(dt || 0)) * Math.max(0.0, Number(chillRate ?? 1.0)) * mintRate;
    p.reloadTimer = 0;

    if (this.isInstantOrSingleUsePlant() && p._pokraState && p._pokraState.clip) {
      const st = p._pokraState;
      const effRate = Math.max(0.25, Number(st.rate || this.m_rigAnimRate || 1.0));
      st.animTime += stepDt * effRate;
      const evList = POKRA_CLIP_FRAME_EVENTS[st.clip] || [];
      for (let i = 0; i < evList.length; i++) {
        if ((st.firedMask & (1 << i)) !== 0) continue;
        const ev = evList[i];
        if (st.animTime + 1e-6 >= ev.frame / 30.0) {
          st.firedMask |= (1 << i);
          if (ev.kind === "event") {
            this.onPlantAnimEvent(ev.name, board);
            if (!p._pokraState || p._pokraState !== st) {
              break;
            }
          } else if (ev.kind === "sound" && typeof board._playSfx === "function") {
            board._playSfx(ev.name);
          }
        }
      }
      if (p._pokraState === st && st.animTime >= st.dur) {
        const finishedClip = st.clip;
        const cbTag = st.callbackTag || "onAnimStoppedCallback";
        if (cbTag === "finishTripleJabLoop") {
          // 0xf94b04 (finishTripleJabLoop -> sub_f93284): chains 3rd jab via "attack1loop" with deferred onAnimStoppedCallback
          cppPlayPokraClip(this, board, p, "attack1loop", this.m_rigAnimRate, "onAnimStoppedCallback");
        } else if (cbTag === "finishQuadrupleJabLoop") {
          // 0xf94db0 (finishQuadrupleJabLoop -> sub_f93840): chains 3rd+4th jabs via second "attack2loop" with deferred onAnimStoppedCallback
          cppPlayPokraClip(this, board, p, "attack2loop", this.m_rigAnimRate, "onAnimStoppedCallback");
        } else {
          this.syncPlantAnimRigClips(finishedClip, board);
        }
      }
    }

    let guard = 0;
    let prevState = this.m_plantState;
    do {
      prevState = this.m_plantState;
      if (this.m_plantState === 10) {
        if (cppHasPokraTargetInRange(board, p)) {
          cppTransitionPokraState(this, board, 11, tierProps, sufStats);
        }
      } else if (this.m_plantState === 11) {
        if ((!p._pokraState || !p._pokraState.clip) && curT >= this.f32_18) {
          if (cppHasPokraTargetInRange(board, p)) {
            this.f32_18 = POKRA_FLT_MAX;
            cppAdvancePokraAttackPhase(this, board, tierProps);
          } else {
            cppTransitionPokraState(this, board, 10, tierProps, sufStats);
          }
        }
      } else if (this.m_plantState === 12) {
        if (curT >= this.f32_10) {
          cppTransitionPokraState(this, board, 10, tierProps, sufStats);
        }
      }
      guard++;
    } while (this.m_plantState !== prevState && guard < 4);

    return 1;
  }

  // PlantPokra::vfunc_40 @ 0xf90f38
  isInstantOrSingleUsePlant() {
    // 0xf90f38: mov w0, #1; ret
    return 1;
  }

  // PlantPokra::vfunc_41 @ 0xf90f40
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xf90f40: sets PlantAnimRig_Pokra rate to PlantfoodProjectileAttackRateOverrideValue (+0x1ec = 1.25), runs base PF setup, transitions state 13
    const p = cppResolvePokraPlant(this);
    if (!p) return 0;
    const { prof: resolvedProf, tierProps: props, sufStats } = cppResolvePokraProps(board, p, prof, tierProps);
    const pfRate = Math.max(0.25, Number(props.PlantfoodProjectileAttackRateOverrideValue ?? 1.25));
    const volleyCnt = Math.max(1, Math.round(Number(sufStats.PlantFoodPlayCount ?? props.PlantFoodPlayCount ?? 4)));
    const rawClipDur = cppGetPokraClipDuration(board, p, "plantfood");
    const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const rawFireSec = (rig && pam && typeof rig.getClipEventTime === "function")
      ? (rig.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 17.0 / 30.0) || (17.0 / 30.0))
      : (17.0 / 30.0);
    const oneLoopDur = rawClipDur / pfRate;
    const fireOffset = rawFireSec / pfRate;

    this.m_rigAnimRate = pfRate;
    p.reloadTimer = 0;
    p.pfTimer = volleyCnt * oneLoopDur;
    p.pfAnimClip = "plantfood";
    p.pfAnimTime = 0;
    p.pokraPfState = {
      loopsTotal: volleyCnt,
      loopsFired: 0,
      rate: pfRate,
      oneLoopDur,
      fireOffset,
      elapsed: 0,
    };
    return cppTransitionPokraState(this, board, 13, props, sufStats);
  }

  // PlantPokra::vfunc_42 @ 0xf91418
  onPlantFoodEnded(board = null) {
    // 0xf91418: resets PlantAnimRig_Pokra rate to 1.0f, clears PF state, transitions state 10 (idle)
    const p = cppResolvePokraPlant(this);
    this.m_rigAnimRate = 1.0;
    if (p) {
      p.pokraPfState = null;
      p.pfAnimClip = null;
      p.pfAnimTime = undefined;
    }
    return cppTransitionPokraState(this, board, 10);
  }

  // PlantPokra::vfunc_86 @ 0xf91db0
  onPlantAnimEvent(eventName = "", board = null) {
    // 0xf91db0: dispatches PopAnim frame commands "use_action" (sub_f91e48) and "use_hit" (sub_f92134), returns 1
    const evt = String(eventName || "");
    if (evt === "use_action") {
      cppFirePokraProjectile(this, board);
    } else if (evt === "use_hit") {
      cppExecutePokraJabHit(this, board);
    }
    return 1;
  }

  // PlantPokra::vfunc_96 @ 0xf92684
  syncPlantAnimRigClips(stoppedClip = "", board = null) {
    // 0xf92684: onAnimStoppedCallback clip-chaining state machine for attack1, attack1loop, attack2, attack2loop, *end*, attack3
    const p = cppResolvePokraPlant(this);
    if (!p) return 0;
    const { tierProps, sufStats } = cppResolvePokraProps(board, p);
    const clip = String(stoppedClip || "");

    if (clip === "attack1") {
      cppPlayPokraClip(this, board, p, "attack1loop", this.m_rigAnimRate, "onAnimStoppedCallback");
      return 1;
    }
    if (clip === "attack1loop") {
      cppPlayPokraClip(this, board, p, "attack1end", this.m_rigAnimRate, "onAnimStoppedCallback");
      return 1;
    }
    if (clip.includes("end")) {
      this.m_rigAnimRate = 1.0;
      if (this.i32_14 === 3) {
        const projRate = Math.max(0.25, Number(tierProps.BasicProjectileAttackRateOverrideValue ?? 1.25));
        cppPlayPokraClip(this, board, p, "attack3", projRate, "onAnimStoppedCallback");
        return 1;
      }
      if (this.m_plantState !== 10) {
        cppSetPokraIdleVisual(this, p);
        const curT = cppGetPokraBoardTime(board);
        const pauseSec = Math.max(0.0, Number(sufStats.TimeBetweenAttacks ?? tierProps.TimeBetweenAttacks ?? 0.0));
        this.f32_18 = curT + pauseSec;
      }
      return 1;
    }
    if (clip === "attack2") {
      if (this.i32_14 === 1) {
        cppPlayPokraClip(this, board, p, "attack2loop", this.m_rigAnimRate, "onAnimStoppedCallback");
      } else if (this.i32_14 === 2) {
        cppPlayPokraClip(this, board, p, "attack2loop", this.m_rigAnimRate, "finishTripleJabLoop");
      } else if (this.i32_14 === 3) {
        cppPlayPokraClip(this, board, p, "attack2loop", this.m_rigAnimRate, "finishQuadrupleJabLoop");
      }
      return 1;
    }
    if (clip === "attack2loop") {
      cppPlayPokraClip(this, board, p, "attack2end", this.m_rigAnimRate, "onAnimStoppedCallback");
      return 1;
    }
    if (clip === "attack3") {
      this.m_rigAnimRate = 1.0;
      if (this.m_plantState === 12) {
        cppSetPokraIdleVisual(this, p);
      }
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPokra } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
