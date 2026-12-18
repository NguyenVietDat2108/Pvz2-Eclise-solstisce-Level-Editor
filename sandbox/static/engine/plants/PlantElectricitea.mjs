// PlantElectricitea.mjs
// Pure ES6 implementation of libPVZ2.so PlantElectricitea.
// RTTI Inheritance: PlantElectricitea -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x24782e8 (121 virtual slots)
// Bound Solstice Entities: electricitea

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveElectriciteaPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetElectriciteaMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? 0.85);
  return { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY, zombieCellY };
}

function cppResolveElectriciteaProps(board, p, prof = null, tierProps = null) {
  // sub_f8bfd0 (0xf8bfd0): resolves ElectriciteaProps sheet and action entries
  let resolvedProf = prof;
  if (!resolvedProf && board && p) {
    const pcat = p.plantCat || (board.plantMap && board.plantMap.get(String(p.id || "").toLowerCase()));
    if (pcat && typeof board._h2_resolvePlantTierProfile === "function") {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || (p && p.profile && p.profile.rawProps)
    || {};
  const actions = (resolvedProf && Array.isArray(resolvedProf.actions) && resolvedProf.actions)
    || (p && Array.isArray(p.actions) && p.actions)
    || (Array.isArray(props.Actions) && props.Actions)
    || [];
  return { prof: resolvedProf, tierProps: props, actions };
}

function cppIsValidElectriciteaZombieTarget(board, p, z) {
  if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp) {
    return false;
  }
  if (board && p && typeof board._h2_isZombieAllowedForPlant === "function") {
    return Boolean(board._h2_isZombieAllowedForPlant(z, p));
  }
  return true;
}

function cppQueryElectriciteaTargetsInRange(board, p, originX, originRow, boltRangeTiles, maxTargets, excludeSet = null) {
  // sub_f8c12c (0xf8c12c): queries targetable zombies within (BoltRange << 6) BU box around origin and shuffles via sub_7c7d94
  if (!board || !Array.isArray(board.zombies)) return [];
  const { cellW, boardToPx } = cppGetElectriciteaMetrics();
  const rangeTiles = Math.max(1, Number(boltRangeTiles ?? 2));
  const halfSpanPx = (rangeTiles * 64.0) * boardToPx;
  const maxRowDelta = rangeTiles;
  const cands = [];
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!cppIsValidElectriciteaZombieTarget(board, p, z)) continue;
    if (excludeSet && excludeSet.has(z)) continue;
    const zRow = typeof z.row === "number" ? z.row : 0;
    if (Math.abs(zRow - originRow) > maxRowDelta) continue;
    const zx = typeof z.x === "number" ? z.x : (originX + cellW);
    if (Math.abs(zx - originX) <= halfSpanPx) {
      cands.push(z);
    }
  }
  // sub_7c7d94 / sub_5ff2b8 (0x7c7d94, 0x5ff2b8): Fisher-Yates uniform MT19937 shuffle when picking subset of targets
  for (let i = cands.length - 1; i > 0; i--) {
    const j = Math.floor(Math.random() * (i + 1));
    const tmp = cands[i];
    cands[i] = cands[j];
    cands[j] = tmp;
  }
  return maxTargets > 0 ? cands.slice(0, maxTargets) : cands;
}

function cppGetElectriciteaNormalCooldown(board, p, prof = null, tierProps = null) {
  // sub_f8bfd0 (0xf8bfd0): ElectriciteaDefault Actions[0].CooldownTimeMax = 0.5
  const { actions } = cppResolveElectriciteaProps(board, p, prof, tierProps);
  const act0 = actions[0] || null;
  const cdMax = Number((act0 && (act0.CooldownTimeMax ?? act0.CooldownTimeMin)) ?? (p && p.fireInterval) ?? 0.5);
  return Math.max(0.1, cdMax > 0 ? cdMax : 0.5);
}

function cppHasElectriciteaNormalTarget(self, board, tierProps) {
  // sub_f8b47c (0xf8b47c): checks m_curTime >= f32_10 and queries 1 zombie within BoltRange (2 tiles) via sub_f8c12c
  const p = cppResolveElectriciteaPlant(self);
  if (!board || !p) return false;
  const now = Number(board.time || 0);
  if (now < Number(self.f32_10 || 0)) return false;
  const { tierProps: props } = cppResolveElectriciteaProps(board, p, null, tierProps);
  const { lawnX, cellW } = cppGetElectriciteaMetrics();
  const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const boltRange = Math.max(1, Math.round(Number(props.BoltRange ?? 2)));
  return cppQueryElectriciteaTargetsInRange(board, p, footX, Number(p.row || 0), boltRange, 1).length > 0;
}

function cppEnterElectriciteaAttackState(self, board, tierProps) {
  // sub_f89870 (0xf89870): transitions to state 10, plays "attack" (55f @ 30fps, f22 "use_action") + top/bottom attack effects
  const p = cppResolveElectriciteaPlant(self);
  if (!board || !p) return false;
  self.m_plantState = 10;
  p._teaState = 10;
  const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const atkDur = (rigApi && pam && rigApi.getClipDuration)
    ? rigApi.getClipDuration(pam, "attack", 55.0 / 30.0)
    : (55.0 / 30.0);
  const useEvtSec = (rigApi && pam && rigApi.getClipEventTime)
    ? rigApi.getClipEventTime(pam, "attack", ["use_action"], 22.0 / 30.0)
    : (22.0 / 30.0);

  p.attackClipKey = "attack";
  p.attackAnimTimer = atkDur;
  p.attackAnimElapsed = 0;
  p.fireTimer = atkDur + 0.5;

  if (typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_ElectriciTea_Attack");
  }

  const { lawnX, lawnY, cellW, cellH, plantCellY } = cppGetElectriciteaMetrics();
  const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
  if (typeof board._getPam === "function" && Array.isArray(board.splats)) {
    const topPam = "POPANIM_EFFECTS_ELECTRICI_TEA_ATTACK_TOP_EFFECTS";
    const botPam = "POPANIM_EFFECTS_ELECTRICI_TEA_ATTACK_BOTTOM_EFFECTS";
    const topObj = board._getPam("popanim", topPam);
    const botObj = board._getPam("popanim", botPam);
    const topDur = (rigApi && topObj && rigApi.getClipDuration) ? rigApi.getClipDuration(topObj, "animation", 1.1) : 1.1;
    const botDur = (rigApi && botObj && rigApi.getClipDuration) ? rigApi.getClipDuration(botObj, "animation", 1.1) : 1.1;
    board.splats.push({ pam: botPam, clip: "animation", x: footX, y: footY, scale: 1.0, elapsed: 0, dur: botDur });
    board.splats.push({ pam: topPam, clip: "animation", x: footX, y: footY, scale: 1.0, elapsed: 0, dur: topDur });
  }

  if (Array.isArray(board.pendingAmbushActions)) {
    board.pendingAmbushActions.push({
      rem: Math.max(0.02, useEvtSec),
      fn: () => {
        if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
        if (self.m_plantState === 11) return;
        self.onPlantAnimEvent("use_action", board, tierProps);
      },
    });
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, atkDur),
      fn: () => {
        if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
        if (self.m_plantState === 10) {
          self.syncPlantAnimRigClips("attack", board);
        }
      },
    });
  }
  return true;
}

function cppFireElectriciteaNormalBolts(self, board, tierProps) {
  // sub_f8b764 (0xf8b764) & sub_f4d254 (0xf4d254): fires BoltCount (3) zaps within BoltRange (2) dealing Actions[0].Damage (3)
  const p = cppResolveElectriciteaPlant(self);
  if (!board || !p) return 0;
  const { tierProps: props, actions } = cppResolveElectriciteaProps(board, p, null, tierProps);
  const { lawnX, lawnY, cellW, cellH, zombieCellY } = cppGetElectriciteaMetrics();
  const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const boltCount = Math.max(1, Math.round(Number(props.BoltCount ?? 3)));
  const boltRange = Math.max(1, Math.round(Number(props.BoltRange ?? 2)));
  const act0 = actions[0] || null;
  const zapDmg = Math.max(1, Number((act0 && act0.Damage) ?? p.dmg ?? 3));

  const targets = cppQueryElectriciteaTargetsInRange(board, p, footX, Number(p.row || 0), boltRange, boltCount);
  if (targets.length > 0) {
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_ElectricPeashooter_Bolt_Fire");
    }
    const boltPam = "POPANIM_EFFECTS_ELECTRICI_TEA_BOLT";
    const hitPam = "POPANIM_EFFECTS_LIGHTNINGREED_HIT";
    if (typeof board._getPam === "function") {
      board._getPam("popanim", boltPam);
      board._getPam("popanim", hitPam);
    }
    const lFlag = (typeof board._h2_condName === "function" && board._h2_condName(5)) || "lightning";
    for (let i = 0; i < targets.length; i++) {
      const tz = targets[i];
      const zy = lawnY + (Number(tz.row || 0) + zombieCellY) * cellH - 42.0;
      if (Array.isArray(board.splats)) {
        board.splats.push({ pam: boltPam, clip: "idle", x: tz.x, y: zy, scale: 0.92, elapsed: 0, dur: 0.34 });
        board.splats.push({ pam: hitPam, clip: "animation", x: tz.x, y: zy, scale: 0.92, elapsed: 0, dur: 0.28 });
      }
      if (typeof board._damageZombie === "function") {
        board._damageZombie(tz, zapDmg, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
      }
    }
  }
  self.resetAttackAndReloadState(board, props);
  return targets.length;
}

function cppTriggerElectriciteaEatenCloudBurst(self, board, attackerZombie, tierProps) {
  // sub_c5c3d8 (0xc5c3d8): spawns POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK on fatal bite, deals Actions[2].Damage (950) & chains bounces
  const p = cppResolveElectriciteaPlant(self);
  if (!board || !attackerZombie) return false;
  const { tierProps: props, actions } = cppResolveElectriciteaProps(board, p, null, tierProps);
  const { lawnY, cellH, zombieCellY } = cppGetElectriciteaMetrics();
  const act2 = actions[2] || null;
  const baseBurstDmg = Math.max(1, Number((act2 && act2.Damage) ?? 950));
  const burstBoltCount = Math.max(1, Math.round(Number(props.ElectricBurstBoltCount ?? 3)));
  const burstRange = Math.max(1, Math.round(Number(props.ElectricBurstBoltRange ?? 2)));
  const numBounces = Math.max(0, Math.round(Number(props.ElectricBurstNumBounces ?? 2)));
  const bouncePct = Math.max(0, Number(props.ElectricBurstBounceDamagePercent ?? 0.35));
  const bounceDelay = Math.max(0.02, Number(props.ElectricBurstBounceDelay ?? 0.15));
  const decayDelay = Math.max(0.1, Number(props.ElectricBurstDecayDelay ?? 0.45));

  const cloudPam = "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK";
  const hitPam = "POPANIM_EFFECTS_LIGHTNINGREED_HIT";
  if (typeof board._getPam === "function") {
    board._getPam("popanim", cloudPam);
    board._getPam("popanim", hitPam);
  }
  const lFlag = (typeof board._h2_condName === "function" && board._h2_condName(5)) || "lightning";
  const zy0 = lawnY + (Number(attackerZombie.row || 0) + zombieCellY) * cellH - 42.0;
  if (Array.isArray(board.splats)) {
    board.splats.push({ pam: cloudPam, clip: "animation", x: attackerZombie.x, y: zy0, scale: 1.0, elapsed: 0, dur: Math.max(0.85, decayDelay * 2.0) });
  }
  if (typeof board._damageZombie === "function" && Number(attackerZombie.hp || 0) > 0 && !attackerZombie.hypnotized) {
    board._damageZombie(attackerZombie, baseBurstDmg, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
  }

  const visited = new Set([attackerZombie]);
  const runBounceWave = (sources, bounceIdx, waveDamage) => {
    if (bounceIdx >= numBounces || waveDamage < 1 || !sources.length) return;
    const nextSources = [];
    for (let si = 0; si < sources.length; si++) {
      const srcZ = sources[si];
      const hopTargets = cppQueryElectriciteaTargetsInRange(
        board,
        p,
        Number(srcZ.x || 0),
        Number(srcZ.row || 0),
        burstRange,
        burstBoltCount,
        visited
      );
      for (let hi = 0; hi < hopTargets.length; hi++) {
        const hz = hopTargets[hi];
        visited.add(hz);
        nextSources.push(hz);
        const hzy = lawnY + (Number(hz.row || 0) + zombieCellY) * cellH - 42.0;
        if (Array.isArray(board.splats)) {
          board.splats.push({ pam: hitPam, clip: "animation", x: hz.x, y: hzy, scale: 0.95, elapsed: 0, dur: 0.32 });
        }
        if (typeof board._damageZombie === "function") {
          board._damageZombie(hz, waveDamage, true, [], false, { damageFlags: [lFlag, "bypass_shield"] });
        }
      }
    }
    if (nextSources.length > 0 && bounceIdx + 1 < numBounces) {
      const nextDmg = waveDamage * bouncePct;
      if (Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({
          rem: bounceDelay,
          fn: () => runBounceWave(nextSources, bounceIdx + 1, nextDmg),
        });
      }
    }
  };

  const firstBounceDmg = baseBurstDmg * bouncePct;
  if (numBounces > 0 && firstBounceDmg >= 1) {
    if (Array.isArray(board.pendingAmbushActions)) {
      board.pendingAmbushActions.push({
        rem: bounceDelay,
        fn: () => runBounceWave([attackerZombie], 0, firstBounceDmg),
      });
    } else {
      runBounceWave([attackerZombie], 0, firstBounceDmg);
    }
  }
  return true;
}

export class PlantElectricitea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24782e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricitea", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["electricitea"],
    referencedClipsAndEvents: [
      "onPlantfoodLoopedCallback",
      "use_action",
      "attack",
      "POPANIM_EFFECTS_ELECTRICI_TEA_BOLT",
      "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
      "idle",
      "lightningreed_bolt_start_med",
      "lightningreed_bolt_middle_large",
      "electricitea",
      "POPANIM_EFFECTS_ELECTRICI_TEA_ATTACK_TOP_EFFECTS",
      "POPANIM_EFFECTS_ELECTRICI_TEA_ATTACK_BOTTOM_EFFECTS",
      "POPANIM_EFFECTS_ELECTRICI_TEA_CLOUD_ATTACK",
      "Play_Plant_ElectriciTea_Attack",
      "Play_Plant_ElectriciTea_Plantfood_Start",
      "Play_Plant_ElectriciTea_Plantfood_Stop",
      "Play_ElectricPeashooter_Bolt_Fire",
      "Play_FoodApply",
    ],
  });

  constructor(plantEntity, className = "PlantElectricitea") {
    super(plantEntity, className);
    this.f32_10 = 0.0;
    this.m_plantState = 4;
    this.m_pfBoltActive = false;
    this.m_pfLockedTarget = null;
    this._teaInitDone = false;
  }

  // PlantElectricitea::vfunc_7 @ 0xf89774
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xf89774: resolves ElectriciteaProps (sub_f8bfd0), sets f32_10 = m_curTime + CooldownTimeMax (0.5s), enters state 4
    const p = cppResolveElectriciteaPlant(this);
    const now = Number((board && board.time) || 0);
    const cd = cppGetElectriciteaNormalCooldown(board, p, prof, tierProps);
    this.f32_10 = now + cd;
    this.m_plantState = 4;
    this.m_pfBoltActive = false;
    this.m_pfLockedTarget = null;
    this._teaInitDone = true;
    if (p) {
      p._teaState = 4;
      p.fireTimer = cd;
    }
    return true;
  }

  // PlantElectricitea::vfunc_36 @ 0xf8b3f8
  updatePlantAbility(board = null, _dt = 0, tierProps = null, _chillRate = 1.0) {
    // 0xf8b3f8: polls state 4 idle cooldown & target query (sub_f8b47c); enters state 10 ("attack") via sub_f89870
    const p = cppResolveElectriciteaPlant(this);
    if (!board || !p) return false;
    if (!this._teaInitDone) {
      this.initPlantFramework(board, null, tierProps);
    }
    if ((p.pfTimer || 0) > 0 || this.m_plantState === 11) {
      return true;
    }
    if (typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p)) {
      return true;
    }
    if (this.m_plantState === 4) {
      if (cppHasElectriciteaNormalTarget(this, board, tierProps)) {
        cppEnterElectriciteaAttackState(this, board, tierProps);
      } else {
        p.fireTimer = 0.25;
      }
    }
    return true;
  }

  // PlantElectricitea::vfunc_40 @ 0xf8a040
  isInstantOrSingleUsePlant(_board = null) {
    // 0xf8a040: returns m_plant->m_state (+0x9c) != 11
    return this.m_plantState !== 11;
  }

  // PlantElectricitea::vfunc_41 @ 0xf8a054
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xf8a054: binds "onPlantfoodLoopedCallback" via sub_68c408 / sub_1277aec ("Play_FoodApply") and enters state 11
    const p = cppResolveElectriciteaPlant(this);
    if (!board || !p) return false;
    if (!this._teaInitDone) {
      this.initPlantFramework(board, prof, tierProps);
    }
    const { tierProps: props } = cppResolveElectriciteaProps(board, p, prof, tierProps);
    this.m_plantState = 11;
    p._teaState = 11;
    p.attackAnimTimer = 0;

    if (typeof board._playSfx === "function") {
      board._playSfx("Play_FoodApply");
      board._playSfx("Play_Plant_ElectriciTea_Plantfood_Start");
    }

    const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const stDur = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_start", 9.0 / 30.0)
      : (9.0 / 30.0);
    const lpDur = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_loop", 10.0 / 30.0)
      : (10.0 / 30.0);
    const enDur = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_end", 36.0 / 30.0)
      : (36.0 / 30.0);
    const playCnt = Math.max(1, Math.round(Number(props.PlantFoodPlayCount ?? 5)));
    const pfDurSec = Number(props.PlantFoodDurationSeconds ?? 3.0);
    const loopSpan = Math.max(playCnt * lpDur, pfDurSec > 0 ? (pfDurSec - stDur - enDur) : 0, lpDur);

    p._pfClipSeq = [
      { clip: "plantfood_start", dur: stDur, loop: false },
      { clip: "plantfood_loop", dur: loopSpan, loop: true, oneLoopDur: lpDur },
      { clip: "plantfood_end", dur: enDur, loop: false },
    ];
    p.pfTimer = stDur + loopSpan + enDur;
    p.pfElapsed = 0;

    if (Array.isArray(board.pendingAmbushActions)) {
      for (let i = 0; i < playCnt; i++) {
        board.pendingAmbushActions.push({
          rem: Math.max(0.02, stDur + (i * loopSpan) / playCnt),
          fn: () => {
            if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
            this.triggerBurstOrElectricArc(board, prof, props);
          },
        });
      }
      board.pendingAmbushActions.push({
        rem: Math.max(0.05, stDur + loopSpan),
        fn: () => {
          if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
          if (typeof board._playSfx === "function") {
            board._playSfx("Play_Plant_ElectriciTea_Plantfood_Stop");
          }
        },
      });
      board.pendingAmbushActions.push({
        rem: Math.max(0.05, stDur + loopSpan + enDur),
        fn: () => {
          if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
          this.onPlantFoodEnded(board, prof, props);
        },
      });
    }
    return true;
  }

  // PlantElectricitea::vfunc_42 @ 0xf8b298
  onPlantFoodEnded(board = null, prof = null, tierProps = null) {
    // 0xf8b298: resets attack cooldown f32_10, releases active LightningBolt (this+24) & target weakptr (this+32), restores state 4
    this.m_pfBoltActive = false;
    this.m_pfLockedTarget = null;
    this.m_plantState = 4;
    const p = cppResolveElectriciteaPlant(this);
    if (p) {
      p._teaState = 4;
    }
    this.resetAttackAndReloadState(board, tierProps || (prof && prof.tierProps) || null);
    return true;
  }

  // PlantElectricitea::vfunc_77 @ 0xf8be8c
  getWeaponSpawnOffset(board = null, attackerZombie = null, incomingDamage = 0, tierProps = null) {
    // 0xf8be8c: damage hook; when fatal zombie bite ((flags & 5) != 0 && hp - dmg <= 0), triggers sub_c5c3d8 electric cloud burst
    const p = cppResolveElectriciteaPlant(this);
    if (!board || !p) return false;
    if (!this._teaInitDone) {
      this.initPlantFramework(board, null, tierProps);
    }
    const curHp = Number(p.hp ?? 0);
    const postHp = curHp - Math.max(0, Number(incomingDamage || 0));
    if (attackerZombie && (curHp <= 0 || postHp <= 0)) {
      return cppTriggerElectriciteaEatenCloudBurst(this, board, attackerZombie, tierProps);
    }
    return false;
  }

  // PlantElectricitea::vfunc_86 @ 0xf8b6f8
  onPlantAnimEvent(eventName = "", board = null, tierProps = null) {
    // 0xf8b6f8: handles PopAnim "use_action" at frame 22 of "attack" via sub_f8b764
    if (String(eventName || "") === "use_action") {
      cppFireElectriciteaNormalBolts(this, board, tierProps);
      return 1;
    }
    return 0;
  }

  // PlantElectricitea::vfunc_96 @ 0xf8b694
  syncPlantAnimRigClips(stoppedClip = "", _board = null) {
    // 0xf8b694: when "attack" clip completes, restores m_plant state (+0x9c) = 4
    if (String(stoppedClip || "").toLowerCase() === "attack") {
      this.m_plantState = 4;
      const p = cppResolveElectriciteaPlant(this);
      if (p) {
        p._teaState = 4;
      }
      return 1;
    }
    return 0;
  }

  // PlantElectricitea::vfunc_99 @ 0xf8a2b8
  triggerBurstOrElectricArc(board = null, prof = null, tierProps = null) {
    // 0xf8a2b8 (onPlantfoodLoopedCallback): acquires target (sub_f8aa70 / sub_f8b0bc), spawns LightningBolt (sub_11008d0), deals Actions[1] rect_grid 570 dmg (sub_f8acc8)
    const p = cppResolveElectriciteaPlant(this);
    if (!board || !p) return 0;
    const { tierProps: props, actions } = cppResolveElectriciteaProps(board, p, prof, tierProps);
    const { lawnX, lawnY, cellW, cellH, boardToPx, zombieCellY } = cppGetElectriciteaMetrics();
    const act1 = actions[1] || null;
    const pfDmg = Math.max(1, Number((act1 && act1.Damage) ?? 570));
    const rect = (act1 && act1.RectTriggerRange) || { mX: -10, mY: -2, mWidth: 20, mHeight: 5 };
    const minColOff = Number(rect.mX ?? -10);
    const maxColOff = minColOff + Number(rect.mWidth ?? 20);
    const minRowOff = Number(rect.mY ?? -2);
    const maxRowOff = minRowOff + Number(rect.mHeight ?? 5) - 1;
    const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const minX = footX + (minColOff * 64.0) * boardToPx;
    const maxX = footX + (maxColOff * 64.0) * boardToPx;
    const pRow = Number(p.row || 0);

    const boltPam = "POPANIM_EFFECTS_ELECTRICI_TEA_BOLT";
    const hitPam = "POPANIM_EFFECTS_LIGHTNINGREED_HIT";
    if (typeof board._getPam === "function") {
      board._getPam("popanim", boltPam);
      board._getPam("popanim", hitPam);
    }
    const lFlag = (typeof board._h2_condName === "function" && board._h2_condName(5)) || "lightning";

    const hitList = [];
    if (Array.isArray(board.zombies)) {
      for (let i = 0; i < board.zombies.length; i++) {
        const z = board.zombies[i];
        if (!cppIsValidElectriciteaZombieTarget(board, p, z)) continue;
        const rowDelta = Number(z.row || 0) - pRow;
        if (rowDelta < minRowOff || rowDelta > maxRowOff) continue;
        const zx = Number(z.x || 0);
        if (zx < minX || zx > maxX) continue;
        hitList.push(z);
      }
    }

    if (!this.m_pfLockedTarget || !hitList.includes(this.m_pfLockedTarget)) {
      this.m_pfLockedTarget = hitList.length > 0 ? hitList[0] : null;
    }
    this.m_pfBoltActive = hitList.length > 0;

    for (let i = 0; i < hitList.length; i++) {
      const tz = hitList[i];
      const zy = lawnY + (Number(tz.row || 0) + zombieCellY) * cellH - 42.0;
      if (Array.isArray(board.splats)) {
        board.splats.push({ pam: boltPam, clip: "idle", x: tz.x, y: zy, scale: 1.0, elapsed: 0, dur: 0.36 });
        board.splats.push({ pam: hitPam, clip: "animation", x: tz.x, y: zy, scale: 1.0, elapsed: 0, dur: 0.30 });
      }
      if (typeof board._damageZombie === "function") {
        board._damageZombie(tz, pfDmg, true, [], false, {
          damageFlags: [lFlag, "bypass_shield", "plantfood_effect"],
        });
      }
    }
    return hitList.length;
  }

  // PlantElectricitea::vfunc_116 @ 0xf89fc8
  resetAttackAndReloadState(board = null, tierProps = null) {
    // 0xf89fc8: resolves sub_f8bfd0 and sets f32_10 = m_curTime + Actions[0].CooldownTimeMax
    const p = cppResolveElectriciteaPlant(this);
    const now = Number((board && board.time) || 0);
    const cd = cppGetElectriciteaNormalCooldown(board, p, null, tierProps);
    this.f32_10 = now + cd;
    if (p) {
      p.fireTimer = Math.max(Number(p.fireTimer || 0), cd);
    }
    return this.f32_10;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantElectricitea } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
