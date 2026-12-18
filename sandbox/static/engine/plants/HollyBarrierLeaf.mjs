// HollyBarrierLeaf.mjs
// Pure ES6 implementation of libPVZ2.so HollyBarrierLeaf.
// RTTI Inheritance: HollyBarrierLeaf -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2440b40 (121 virtual slots)
// Bound Solstice Entities: hollybarrierleaf, hollybarrierleafplantfood

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveHollyLeafPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetHollyLeafLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  return { lawnX, lawnY, cellW, cellH, boardToPx };
}

function cppResolveHollyLeafProps(board, p, prof = null, tierProps = null) {
  // sub_f579ac (0xf579ac): dynamic_cast<HollyBarrierLeafProps>(m_plant->m_propertySheet)
  let resolvedProf = prof;
  if (!resolvedProf && board && p) {
    const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const obbProps = (p && p.obb && p.obb.props && p.obb.props.objdata)
    || (p && p.plantCat && p.plantCat.obb && p.plantCat.obb.props && p.plantCat.obb.props.objdata)
    || null;
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || obbProps
    || {};
  const pick = (key, fb) => (props[key] !== undefined ? props[key] : (obbProps && obbProps[key] !== undefined ? obbProps[key] : fb));

  const actions = (Array.isArray(props.Actions) && props.Actions.length > 0 && props.Actions)
    || (obbProps && Array.isArray(obbProps.Actions) && obbProps.Actions)
    || (resolvedProf && Array.isArray(resolvedProf.actions) && resolvedProf.actions)
    || (p && Array.isArray(p.actions) && p.actions)
    || [];
  const act0 = actions[0] || {};
  const rect = act0.RectTriggerRange || { mX: -32, mY: -70, mWidth: 64, mHeight: 80 };
  const dmgPhasesObj = pick("DamagePhases", null);
  const phases = (dmgPhasesObj && Array.isArray(dmgPhasesObj.Phases) && dmgPhasesObj.Phases) || [
    { Animation: "undamaged", StartAtHealthPercent: 1.0 },
    { Animation: "damage1", StartAtHealthPercent: 0.9 },
    { Animation: "damage2", StartAtHealthPercent: 0.65 },
    { Animation: "damage3", StartAtHealthPercent: 0.4 },
    { Animation: "damage4", StartAtHealthPercent: 0.2 },
  ];

  return {
    prof: resolvedProf,
    tierProps: props,
    isFromPlantFood: Boolean(pick("IsFromPlantFood", false)),
    hitpoints: Number(pick("Hitpoints", 0.01)),
    attackFxPam: String(pick("AttackEffectPopAnimID", "POPANIM_EFFECTS_HOLLY_ATTACK_FX")),
    attackFxClip: String(pick("AttackEffectAnim", "animation")),
    cooldownMax: Math.max(0.1, Number(act0.CooldownTimeMax ?? act0.CooldownTimeMin ?? 1.0)),
    actionDamage: Number(act0.Damage ?? 20),
    rectTriggerRange: {
      mX: Number(rect.mX ?? -32),
      mY: Number(rect.mY ?? -70),
      mWidth: Number(rect.mWidth ?? 64),
      mHeight: Number(rect.mHeight ?? 80),
    },
    phases,
  };
}

function cppSyncHollyDamagePhases(self, board = null) {
  // sub_f580dc (0xf580dc) -> sub_12714b0 (0x12714b0) -> sub_13004bc (0x13004bc) -> sub_13008a0 (0x13008a0)
  const p = cppResolveHollyLeafPlant(self);
  if (!p) return 0;
  const activeBoard = board || p.m_board || null;
  const resolved = cppResolveHollyLeafProps(activeBoard, p);

  // sub_12714b0 (0x12714b0): compares m_plant->m_maxHp (+0xa8) against framework->getMaxHitpoints() (slot 29)
  const fwMaxHp = Number(self.getWeaponAttackCooldown(activeBoard));
  const rawMaxHp = Math.max(Number(p.maxHp || 0), fwMaxHp);
  const curHp = Math.max(0, Number(p.hp ?? rawMaxHp));
  const ratio = rawMaxHp > 0 ? Math.max(0, Math.min(1, curHp / rawMaxHp)) : 1.0;

  // sub_13004bc (0x13004bc): steps through DamagePhases[1..N-1] while phase.StartAtHealthPercent > hpRatio
  const phases = resolved.phases;
  let phaseIdx = 0;
  for (let idx = 1; idx < phases.length; idx++) {
    const thresh = Number(phases[idx] && phases[idx].StartAtHealthPercent);
    if (Number.isFinite(thresh) && ratio < thresh - 1e-6) {
      phaseIdx = idx;
    } else {
      break;
    }
  }

  if (phaseIdx !== self.i32_10 || p.damageStage !== phaseIdx) {
    self.i32_10 = phaseIdx;
    p.damageStage = phaseIdx;
  }
  return phaseIdx;
}

function cppSpawnHollyAttackFx(self, board, resolved) {
  // sub_f57db0 (0xf57db0): spawns Effect_PopAnim "POPANIM_EFFECTS_HOLLY_ATTACK_FX" playing "animation" at (col*64 + 232, row*76 + 192)
  const p = cppResolveHollyLeafPlant(self);
  if (!board || !p) return 0;
  const { lawnX, lawnY, cellH, boardToPx } = cppGetHollyLeafLayoutMetrics();
  const bpxY = cellH / 76.0;
  const col = Number(p.col || 0);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const fxBoardX = col * 64.0 + 232.0;
  const fxBoardY = effRow * 76.0 + 192.0;
  const fxScreenX = typeof board._boardToScreenX === "function"
    ? board._boardToScreenX(fxBoardX)
    : (lawnX + (fxBoardX - 200.0) * boardToPx);
  const fxScreenY = lawnY + (fxBoardY - 160.0) * bpxY;
  const pamName = resolved.attackFxPam || "POPANIM_EFFECTS_HOLLY_ATTACK_FX";
  const clipName = resolved.attackFxClip || "animation";
  if (typeof board._getPam === "function") {
    board._getPam("popanim", pamName);
  }
  if (Array.isArray(board.splats)) {
    board.splats.push({
      pam: pamName,
      clip: clipName,
      x: fxScreenX,
      y: fxScreenY,
      scale: 1.0,
      elapsed: 0,
      dur: 0.4,
    });
  }
  return 1;
}

function cppExecuteHollyRectDamage(self, board, resolved) {
  // sub_1272014 (0x1272014): queries zombies overlapping Action[0].RectTriggerRange on m_plant->m_row and applies spike damage
  const p = cppResolveHollyLeafPlant(self);
  if (!board || !p || !Array.isArray(board.zombies)) return 0;
  const { lawnX, boardToPx } = cppGetHollyLeafLayoutMetrics();
  const effRow = Math.round((p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0));
  const posBoardX = p.worldX != null && typeof board._screenToBoardX === "function"
    ? board._screenToBoardX(p.worldX)
    : (232.0 + Number(p.col || 0) * 64.0);
  const rect = resolved.rectTriggerRange;
  const minBoardX = posBoardX + rect.mX;
  const maxBoardX = minBoardX + rect.mWidth;
  const spikeDmg = self.f32_14 > 0 ? self.f32_14 : Math.max(0, Number(resolved.actionDamage || 20));
  if (spikeDmg <= 0) return 0;

  let hitAny = 0;
  const zSnap = board.zombies.slice();
  for (let zi = 0; zi < zSnap.length; zi++) {
    const z = zSnap[zi];
    if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp || z.flying) {
      continue;
    }
    const zRow = Math.round(typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0));
    if (zRow !== effRow) continue;

    let overlaps = false;
    if (typeof board._getZombieCollisionRectBoard === "function") {
      const zHit = board._getZombieCollisionRectBoard(z);
      overlaps = (zHit.mX + zHit.mWidth) >= minBoardX && zHit.mX <= maxBoardX;
    } else {
      const zBoardX = 200.0 + ((z.x - lawnX) / Math.max(1e-3, boardToPx));
      overlaps = (zBoardX + 20.0) >= minBoardX && (zBoardX - 20.0) <= maxBoardX;
    }
    if (!overlaps) continue;

    if (typeof board._damageZombie === "function") {
      board._damageZombie(z, spikeDmg, true, []);
    } else {
      z.hp = Math.max(0, z.hp - spikeDmg);
    }
    hitAny = 1;
  }
  return hitAny;
}

export class HollyBarrierLeaf extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440b40",
    virtualSlotCount: 121,
    rttiChain: ["HollyBarrierLeaf", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["hollybarrierleaf", "hollybarrierleafplantfood"],
    referencedClipsAndEvents: ["animation4", "animation2"],
  });

  constructor(plantEntity, className = "HollyBarrierLeaf") {
    super(plantEntity, className);
    this.i32_10 = 0;
    this.f32_14 = 0.0;
    this.f32_18 = 0.0;
    this.f32_1c = 0.0;
  }

  // HollyBarrierLeaf::vfunc_7 @ 0xf57824
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xf57824: records m_lastAttack = TimeMgr::m_curTime, reads HollyBarrierLeafProps::IsFromPlantFood (+0x218), plays "animation4" or "animation2"
    const p = cppResolveHollyLeafPlant(this);
    if (!p) return 0;
    p._hollyLocalClock = 0.0;
    p._hollyArmedFlag = 1;
    p._hollyImpactSfxPlayed = false;
    this.i32_10 = 0;
    p.damageStage = 0;
    this.f32_18 = 0.0;

    const resolved = cppResolveHollyLeafProps(board, p, prof, tierProps);
    if (this.f32_14 <= 0) {
      this.f32_14 = Number(resolved.actionDamage || 20);
    }

    const spawnClip = resolved.isFromPlantFood ? "animation4" : "animation2";
    const pamId = (board && typeof board._plantPamId === "function") ? board._plantPamId(p) : p.id;
    const pam = (board && pamId && typeof board._getPam === "function") ? board._getPam("plant", pamId) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const spawnDur = (rigApi && pam && pam.clips && pam.clips[spawnClip] && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, spawnClip, 33.0 / 30.0)
      : (33.0 / 30.0);

    p.spawnAnimClip = spawnClip;
    p.spawnAnimElapsed = 0;
    p.spawnAnimTimer = spawnDur;
    return 0;
  }

  // HollyBarrierLeaf::vfunc_29 @ 0xf58184
  getWeaponAttackCooldown(_board = null) {
    // 0xf58184: returns (int32_t)m_maxHPOverride (f32_1c) when > 0.0f, otherwise delegates to PlantFramework::getMaxHitpoints (0x7c9c80)
    if (this.f32_1c > 0.0) {
      return Math.trunc(this.f32_1c);
    }
    const p = cppResolveHollyLeafPlant(this);
    if (p && Number(p.maxHp) > 0) {
      return Math.trunc(Number(p.maxHp));
    }
    return 0;
  }

  // HollyBarrierLeaf::vfunc_32 @ 0xf5819c
  updatePlantCooldownTimer(board = null) {
    // 0xf5819c: tail-calls sub_f580dc(this) to evaluate DamagePhases and update PlantAnimRig phase animation
    return cppSyncHollyDamagePhases(this, board);
  }

  // HollyBarrierLeaf::vfunc_36 @ 0xf57b6c
  updatePlantAbility(board = null, dt = 0, pProps = null, _chillRate = 1.0) {
    // 0xf57b6c: ticks Actions[0].CooldownTimeMax (+0x28), executes sub_1272014 rect damage, and spawns POPANIM_EFFECTS_HOLLY_ATTACK_FX via sub_f57db0 on hit
    const p = cppResolveHollyLeafPlant(this);
    if (!p || !board) return false;
    if (typeof p._hollyLocalClock !== "number" || p.spawnAnimClip === "grow") {
      this.initPlantFramework(board, null, pProps);
    }

    if (Number(p.maxHp) > 1 && this.f32_1c <= 0) {
      this.f32_1c = Number(p.maxHp);
    }
    if (Number(p.dmg) > 0 && !p._hollyDmgSynced) {
      this.f32_14 = Number(p.dmg);
      p._hollyDmgSynced = true;
    }

    if (!p._hollyImpactSfxPlayed && (p.spawnAnimTimer || 0) > 0) {
      p._hollyImpactSfxPlayed = true;
      if (board.mode === "battle" && typeof board._playSfx === "function") {
        board._playSfx("Play_Plant_Holly_impact", p.col);
      }
    }

    p._hollyLocalClock = (p._hollyLocalClock || 0) + Math.max(0, Number(dt) || 0);
    this.updatePlantCooldownTimer(board);
    if (!this.canFireWeaponAction(board)) {
      return true;
    }

    const resolved = cppResolveHollyLeafProps(board, p, null, pProps);
    const curTime = p._hollyLocalClock;
    if (this.f32_18 + resolved.cooldownMax <= curTime + 1e-6) {
      this.getWeaponSpawnOffset(board, 0);
      const hitAny = cppExecuteHollyRectDamage(this, board, resolved);
      this.f32_18 += resolved.cooldownMax;
      if (hitAny) {
        cppSpawnHollyAttackFx(this, board, resolved);
      }
    }
    return true;
  }

  // HollyBarrierLeaf::vfunc_76 @ 0xf57fe0
  canFireWeaponAction(_board = null) {
    // 0xf57fe0: ldrb w0, [x8, #0x148]; ret (Plant active/landed state byte)
    const p = cppResolveHollyLeafPlant(this);
    if (!p || p.hp <= 0 || p.relocating) return 0;
    return p._hollyArmedFlag !== 0 ? 1 : 0;
  }

  // HollyBarrierLeaf::vfunc_77 @ 0xf57fec
  getWeaponSpawnOffset(board = null, _actionIdx = 0) {
    // 0xf57fec: refreshes DamagePhases via sub_f580dc(this) and delegates to base offset helper sub_7ca164
    this.updatePlantCooldownTimer(board);
    return { x: 0, y: 0 };
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { HollyBarrierLeaf } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
