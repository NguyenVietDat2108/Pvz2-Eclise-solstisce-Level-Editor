/**
 * PlantLavaGuava.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLavaGuava.
 * RTTI Inheritance: PlantLavaGuava -> PlantFramework -> Sexy::RtObject
 * Virtual Table Size: 121 virtual slots
 * Bound Solstice Entities: lavaguava
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function cppResolveLavaBoard(fw, boardArg) {
  if (boardArg) return boardArg;
  const p = fw && fw.m_plant;
  if (p && p.m_board) return p.m_board;
  if (typeof window !== "undefined" && window.__solsticeProbe && window.__solsticeProbe.sim) {
    return window.__solsticeProbe.sim;
  }
  return null;
}

function cppResolveLavaProps(fw, board, tierPropsArg) {
  if (tierPropsArg && typeof tierPropsArg === "object" && Object.keys(tierPropsArg).length > 0) {
    return tierPropsArg;
  }
  const p = fw && fw.m_plant;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp) return tp;
  }
  if (p && p.obb && p.obb.props && p.obb.props.objdata) {
    return p.obb.props.objdata;
  }
  return {};
}

function cppResolveLavaProfile(p, board) {
  if (!p || !board || !board.plantMap || typeof board._h2_resolvePlantTierProfile !== "function") {
    return null;
  }
  const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
  return pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
}

function cppClearOverriddenTileGridItems(board, col, row) {
  // sub_eed540 @ 0xeed540 -> sub_ee6db0 (GridItemSap), sub_eed800 (GridItemButter), sub_ee7050 (GridItemOil), sub_80cf74 (GridItemLilyPad):
  // removes surface sap, butter, oil, and GridItemLilyPad on (col, row) before spawning GridItemLava
  if (!board || !Array.isArray(board.gridItems)) return;
  const clearClasses = new Set(["GridItemSap", "GridItemButter", "GridItemOil", "GridItemLilyPad"]);
  const clearIds = new Set(["sap", "plantfoodsap", "butter", "oil", "lilypad"]);
  for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
    const g = board.gridItems[gi];
    if (!g || g.col !== col || g.row !== row) continue;
    const gm = typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(g) : null;
    const gChain = (gm && Array.isArray(gm.classChain)) ? gm.classChain : (g.classChain || []);
    const gIdLow = String(g.id || "").toLowerCase();
    const shouldClear = clearIds.has(gIdLow) || gChain.some((cn) => clearClasses.has(cn));
    if (shouldClear) {
      board.gridItems.splice(gi, 1);
    }
  }
}

function cppScheduleLavaCrackPulseTimer(fw, board, props) {
  // sub_eed5cc @ 0xeed5cc: arms next crack fissure damage timestamp f32_20 = curTime + Actions[1].CooldownTimeMax (0.25s)
  const curTime = (board && typeof board.time === "number") ? board.time : 0.0;
  const act1 = (Array.isArray(props.Actions) && props.Actions[1]) || null;
  const interval = Math.max(0.05, Number((act1 && act1.CooldownTimeMax) ?? 0.25));
  fw.f32_20 = curTime + interval;
}

function cppSpawnLavaCrackEffects(fw, board, props) {
  // sub_eed710 @ 0xeed710 -> sub_ef0b8c @ 0xef0b8c ("POPANIM_EFFECTS_LAVAGUAVA_CRACK"):
  // spawns crack PopAnim tiles from (col, row) across CrackLengthInNumTiles (5) columns ahead
  const p = fw && fw.m_plant;
  if (!p || !board || !Array.isArray(board.splats)) return;
  const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(L.LAWN_X ?? 457.0);
  const lawnY = Number(L.LAWN_Y ?? 107.36);
  const cellW = Number(L.CELL_W ?? 98.304);
  const cellH = Number(L.CELL_H ?? 116.736);
  const cols = Number(L.COLS ?? 9);
  const plantCellY = Number(L.PLANT_CELL_Y ?? (52.0 / 76.0));
  const crackLen = Math.max(1, Math.trunc(Number(props.CrackLengthInNumTiles ?? 5)));
  const pfDur = Math.max(2.0, Number(props.PlantFoodDurationSeconds ?? 10.0));
  const crackPam = "POPANIM_EFFECTS_LAVAGUAVA_CRACK";
  if (typeof board._getPam === "function") board._getPam("popanim", crackPam);

  const lastTileOffset = Math.min(crackLen - 1, Math.max(0, cols - 1 - Number(p.col || 0)));
  for (let ti = 0; ti <= lastTileOffset; ti++) {
    const tc = Number(p.col || 0) + ti;
    if (tc < 0 || tc >= cols) break;
    const inWater = typeof board.tideCol === "number" && tc >= board.tideCol;
    let loopClip = ti === 0
      ? "back_loop"
      : (ti === lastTileOffset ? "front_loop" : (ti % 2 === 0 ? "mid_loop_0" : "mid_loop_1"));
    if (inWater) loopClip = "loop_water";
    board.splats.push({
      pam: crackPam,
      clip: loopClip,
      x: lawnX + (tc + 0.5) * cellW,
      y: lawnY + (Number(p.row || 0) + plantCellY) * cellH,
      scale: 1.0,
      elapsed: 0,
      dur: pfDur,
    });
  }
}

function cppPulseLavaCrackDamage(fw, board, props) {
  // sub_eedc5c @ 0xeedc5c -> sub_eed2d4 @ 0xeed2d4:
  // deals Actions[1].Damage (PLANTLEVELS ActionDamagePF = 80/100/120, LavaGuavaDefault Actions[1].Damage = 25)
  // across CrackLengthInNumTiles (5) tiles ahead on the plant's lane
  const p = fw && fw.m_plant;
  if (!p || !board || !Array.isArray(board.zombies)) return;
  const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(L.LAWN_X ?? 457.0);
  const cellW = Number(L.CELL_W ?? 98.304);
  const cols = Number(L.COLS ?? 9);
  const prof = cppResolveLavaProfile(p, board);
  const act1 = (Array.isArray(props.Actions) && props.Actions[1]) || null;
  const pulseDmg = Number(
    (prof && prof.floatStats && prof.floatStats.ActionDamagePF) ??
    (act1 && (act1.DamagePF ?? act1.Damage)) ??
    25
  );
  const crackLen = Math.max(1, Math.trunc(Number(props.CrackLengthInNumTiles ?? 5)));
  const minX = lawnX + Number(p.col || 0) * cellW - 8;
  const maxCol = Math.min(cols, Number(p.col || 0) + crackLen);
  const maxX = lawnX + maxCol * cellW + 8;

  for (let zi = 0; zi < board.zombies.length; zi++) {
    const z = board.zombies[zi];
    if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
      continue;
    }
    if (z.flying || z.row !== p.row) continue;
    if (z.x >= minX && z.x <= maxX && typeof board._damageZombie === "function") {
      board._damageZombie(z, pulseDmg, true, [], true, {
        damageFlags: ["fire", "ash_death", "plantfood_effect"],
      });
    }
  }
}

export class PlantLavaGuava extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2465618",
    virtualSlotCount: 121,
    rttiChain: ["PlantLavaGuava", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["lavaguava"],
    referencedClipsAndEvents: ["WarmingRadius", "use_special", "spawn_lava", "use_action"],
  });

  constructor(plantEntity, className = "PlantLavaGuava") {
    super(plantEntity, className);
  }

  // PlantLavaGuava::vfunc_7 @ 0xeec778
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xeec778 -> sub_e7231c @ 0xe7231c ("WarmingRadius"):
    // attaches ComponentWarmingRadius with NormalWarmingRadius (+464), resets crack timer f32_20 = -1.0f and u8_10 = 0
    const p = this.m_plant;
    const sim = cppResolveLavaBoard(this, board);
    const props = cppResolveLavaProps(this, sim, tierProps);
    this.u8_10 = 0;
    this.f32_20 = -1.0;
    this.m_warmingRadiusAttached = true;
    this.m_sortOffset = this.getRenderSortOffset();
    this.m_shadowScale = this.getPlantArmingTimeScale();
    if (p) {
      if (typeof p._lavaState !== "number") p._lavaState = 4;
      p.lavaArmed = false;
      p._lavaPrevHp = Number(p.hp ?? p.maxHp ?? 600);
      p._lavaInitDone = true;
      p.plantFramework = "PlantLavaGuava";
      p.frameworkChain = ["PlantFramework", "Sexy::RtObject"];
    }
    this.resetAttackAndReloadState(sim, props);
    return true;
  }

  // PlantLavaGuava::vfunc_36 @ 0xeecaec
  updatePlantAbility(board = null, dt = 0, tierProps = null) {
    // 0xeecaec: in state 4 scans Actions[0].RectTriggerRange ({-25,-50,75,60}) for qualifying targets (slot 110)
    // and enters erupting state 2 ("attack", 131f @ 30fps); in state 2 removes plant via sub_1273244 once "attack" finishes
    const p = this.m_plant;
    const sim = cppResolveLavaBoard(this, board);
    if (!p || !sim) return false;
    if (!p._lavaInitDone || (typeof sim.time === "number" && sim.time <= 0.025 && !p._lavaProbeInited)) {
      p._lavaProbeInited = true;
      this.initPlantFramework(sim, null, tierProps);
    }

    const props = cppResolveLavaProps(this, sim, tierProps);
    void this.isPlantPerformingSpecial();
    void this.canFireWeaponAction();
    const canDmg = Boolean(this.canBeDamagedByZombies());
    const canEat = Boolean(this.canBeTargetedByZombieEat());
    const untargetLow = Boolean(this.isPlantUntargetableLow());
    p.invulnerable = Boolean(!canDmg || !canEat || untargetLow);
    p.canPlantfood = Boolean(this.isInstantOrSingleUsePlant());

    const curHp = Number(p.hp ?? 0);
    const prevHp = typeof p._lavaPrevHp === "number" ? p._lavaPrevHp : curHp;
    const hpLoss = Math.max(0, prevHp - curHp);
    p._lavaPrevHp = curHp;
    this.onWeaponProjectileSpawned(hpLoss, sim, props);

    if (p._lavaState === 5 || Number(p.pfTimer || 0) > 0) {
      this.fireAttack(sim, dt, props);
      return true;
    }

    if (p._lavaState === 2) {
      const stillPlaying = Boolean(p._spawnCustomClip && Number(p._spawnCustomClip.timer || 0) > 0);
      if (!stillPlaying) {
        const idx = Array.isArray(sim.plants) ? sim.plants.indexOf(p) : -1;
        if (idx !== -1) sim.plants.splice(idx, 1);
      }
      return true;
    }

    if (p._lavaState !== 4) return false;

    // PlantFramework::vfunc_74 (0x7c8e60) & vfunc_21 (0x7c8100): exact Actions[0].RectTriggerRange ({-25,-50,75,60}) board-space overlap
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(L.LAWN_X ?? 457.0);
    const cellW = Number(L.CELL_W ?? 98.304);
    const boardToPx = Number(L.BOARD_TO_PX ?? (cellW / 64.0));
    const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const act0 = (Array.isArray(props.Actions) && props.Actions[0]) || null;
    const rr = (act0 && act0.RectTriggerRange) || { mX: -25, mY: -50, mWidth: 75, mHeight: 60 };
    const posXBoard = (typeof p.worldX === "number" && typeof sim._screenToBoardX === "function")
      ? sim._screenToBoardX(p.worldX)
      : (232.0 + Number(p.col || 0) * 64.0);
    const posYBoard = 222.0 + Number(p.row || 0) * 76.0;
    const trigRectB = {
      mX: Math.trunc(posXBoard + Number(rr.mX ?? -25)),
      mY: Math.trunc(posYBoard + Number(rr.mY ?? -50)),
      mWidth: Math.trunc(Number(rr.mWidth ?? 75)),
      mHeight: Math.trunc(Number(rr.mHeight ?? 60)),
    };
    const minX = footX + Number(rr.mX ?? -25) * boardToPx;
    const maxX = minX + Math.max(20, Number(rr.mWidth ?? 75)) * boardToPx;
    const hasBoardRectApi = typeof sim._rectsOverlapStrictBoard === "function" && typeof sim._getZombieCollisionRectBoard === "function";

    if (Array.isArray(sim.zombies)) {
      for (let zi = 0; zi < sim.zombies.length; zi++) {
        const z = sim.zombies[zi];
        if (!z || z.row !== p.row) continue;
        if (!this.canTriggerAbilityNow(z)) continue;
        const hitRectOk = hasBoardRectApi
          ? sim._rectsOverlapStrictBoard(trigRectB, sim._getZombieCollisionRectBoard(z))
          : (z.x >= minX && z.x <= maxX);
        if (hitRectOk) {
          this.isPlantIncapacitated(z, sim, props);
          return true;
        }
      }
    }
    return false;
  }

  // PlantLavaGuava::vfunc_38 @ 0xeedb48
  fireAttack(board = null, _dt = 0, tierProps = null) {
    // 0xeedb48 -> sub_eed5cc @ 0xeed5cc & sub_eedc5c @ 0xeedc5c:
    // during Plant Food state 5, fires periodic Crack-a-doom! damage ticks whenever m_curTime > f32_20 (> 0)
    const sim = cppResolveLavaBoard(this, board);
    if (!sim || !(this.f32_20 > 0.0)) return false;
    const curTime = typeof sim.time === "number" ? sim.time : 0.0;
    if (curTime > this.f32_20) {
      const props = cppResolveLavaProps(this, sim, tierProps);
      cppScheduleLavaCrackPulseTimer(this, sim, props);
      cppPulseLavaCrackDamage(this, sim, props);
      return true;
    }
    return false;
  }

  // PlantLavaGuava::vfunc_40 @ 0xeed950
  isInstantOrSingleUsePlant() {
    // 0xeed950: returns (*(m_plant + 0x9c)) == 4 (Plant Food accepted strictly in idle state 4, never during eruption 2 or PF 5)
    const p = this.m_plant;
    return Boolean(p && p._lavaState === 4);
  }

  // PlantLavaGuava::vfunc_41 @ 0xeed964
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xeed964 -> sub_77d090 (PlantfoodWarmingRadius +848) & PlantFramework::vfunc_41 @ 0x7c8834:
    // enters state 5 and runs plantfood_on (93f, use_action @ f54) -> plantfood loop -> plantfood_off (21f)
    const p = this.m_plant;
    const sim = cppResolveLavaBoard(this, board);
    if (!p || !sim) return false;
    if (!p._lavaInitDone) this.initPlantFramework(sim, prof, tierProps);
    if (!this.isInstantOrSingleUsePlant()) return false;

    const props = cppResolveLavaProps(this, sim, tierProps);
    p._lavaState = 5;
    this.m_activeWarmingSpec = props.PlantfoodWarmingRadius || null;

    const pam = typeof sim._getPam === "function" ? sim._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const onDurLg = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 93.0 / 30.0)
      : (93.0 / 30.0);
    const offDurLg = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_off", 21.0 / 30.0)
      : (21.0 / 30.0);
    const useActAtLg = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood_on", ["use_action"], 54.0 / 30.0)
      : (54.0 / 30.0);

    const totalPfDur = Math.max(onDurLg + (52.0 / 30.0) + offDurLg, Number(props.PlantFoodDurationSeconds ?? 10.0));
    p._threePhasePfSeq = { onDur: onDurLg, offDur: offDurLg };
    p.pfTimer = totalPfDur;
    p.pfElapsed = 0;

    if (typeof sim._playSfx === "function") {
      sim._playSfx("Play_Plant_LavaGuava_PlantFood_Start", p.col);
    }

    if (Array.isArray(sim.pendingAmbushActions)) {
      sim.pendingAmbushActions.push({
        rem: Math.max(0.05, useActAtLg),
        fn: () => {
          if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
          if (typeof sim._playSfx === "function") {
            sim._playSfx("Play_Plant_LavaGuava_PlantFood_Impact", p.col);
          }
          this.onPlantAnimEvent("use_action", sim, props);
        },
      });
      sim.pendingAmbushActions.push({
        rem: Math.max(0.1, totalPfDur),
        fn: () => {
          if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
          this.onPlantFoodEnded(sim, props);
        },
      });
    }
    return true;
  }

  // PlantLavaGuava::vfunc_42 @ 0xeeda54
  onPlantFoodEnded(board = null, tierProps = null) {
    // 0xeeda54 -> PlantFramework::vfunc_42 @ 0x7c8cc4 & sub_77d090 (NormalWarmingRadius +464):
    // restores state 4, resets crack timer f32_20 = -1.0f (0xbf800000), and restores NormalWarmingRadius
    const p = this.m_plant;
    const sim = cppResolveLavaBoard(this, board);
    const props = cppResolveLavaProps(this, sim, tierProps);
    this.f32_20 = -1.0;
    this.m_activeWarmingSpec = props.NormalWarmingRadius || null;
    if (p) {
      p._lavaState = 4;
      p._threePhasePfSeq = null;
    }
    this.resetAttackAndReloadState(sim, props);
  }

  // PlantLavaGuava::vfunc_57 @ 0xeecebc
  getRenderSortOffset() {
    // 0xeecebc: returns constant render sort offset 15
    return 15;
  }

  // PlantLavaGuava::vfunc_60 @ 0xeee214
  canBeTargetedByZombieEat() {
    // 0xeee214: returns 0 while erupting (state 2) or in Plant Food (state 5), else 1
    const p = this.m_plant;
    const st = p ? p._lavaState : 4;
    return (st !== 2 && st !== 5) ? 1 : 0;
  }

  // PlantLavaGuava::vfunc_61 @ 0x101c5ec
  canBeDamagedByZombies() {
    // 0x101c5ec: returns constant 1
    return 1;
  }

  // PlantLavaGuava::vfunc_73 @ 0x101c5f4
  getPlantArmingTimeScale() {
    // 0x101c5f4: returns float constant 0.7f (ShadowScale = 0.7)
    return 0.7;
  }

  // PlantLavaGuava::vfunc_76 @ 0xeeceac
  canFireWeaponAction() {
    // 0xeeceac: returns (this->u8_10 == 0) — true until "use_special" explosion has detonated
    return this.u8_10 === 0 ? 1 : 0;
  }

  // PlantLavaGuava::vfunc_81 @ 0xeecc9c
  isPlantIncapacitated(_instigator = null, board = null, tierProps = null) {
    // 0xeecc9c: transitions state 4 -> state 2 and plays POPANIM_PLANT_LAVAGUAVA "attack"
    // (131f @ 30fps = 4.3667s, use_special @ f66 = 2.20s, spawn_lava @ f91 = 3.0333s)
    const p = this.m_plant;
    const sim = cppResolveLavaBoard(this, board);
    if (!p || !sim || p._lavaState !== 4) return 0;

    const props = cppResolveLavaProps(this, sim, tierProps);
    const pam = typeof sim._getPam === "function" ? sim._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const atkDur = (rigApi && pam && pam.clips && pam.clips.attack && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "attack", 131.0 / 30.0)
      : (131.0 / 30.0);
    const useSpecialSec = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "attack", ["use_special"], 66.0 / 30.0)
      : (66.0 / 30.0);
    const spawnLavaSec = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "attack", ["spawn_lava"], 91.0 / 30.0)
      : (91.0 / 30.0);

    p._lavaState = 2;
    p.invulnerable = true;
    p._spawnCustomClip = { clip: "attack", timer: atkDur, elapsed: 0, dur: atkDur };
    if (typeof sim._playSfx === "function") {
      sim._playSfx("Play_Plant_LavaGuava_Attack_Start", p.col);
    }

    if (Array.isArray(sim.pendingAmbushActions)) {
      sim.pendingAmbushActions.push({
        rem: Math.max(0.05, useSpecialSec),
        fn: () => {
          if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
          this.onPlantAnimEvent("use_special", sim, props);
        },
      });
      sim.pendingAmbushActions.push({
        rem: Math.max(0.05, 85.0 / 30.0),
        fn: () => {
          if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
          if (typeof sim._playSfx === "function") {
            sim._playSfx("Play_Plant_LavaGuava_Attack_Melt", p.col);
          }
        },
      });
      sim.pendingAmbushActions.push({
        rem: Math.max(0.05, spawnLavaSec),
        fn: () => {
          if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
          this.onPlantAnimEvent("spawn_lava", sim, props);
        },
      });
      sim.pendingAmbushActions.push({
        rem: Math.max(0.05, 117.0 / 30.0),
        fn: () => {
          if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
          if (typeof sim._playSfx === "function") {
            sim._playSfx("Play_Plant_LavaGuava_Attack_Pop", p.col);
          }
        },
      });
    }
    return 1;
  }

  // PlantLavaGuava::vfunc_83 @ 0xeece40
  isPlantPerformingSpecial() {
    // 0xeece40: returns constant 0
    return 0;
  }

  // PlantLavaGuava::vfunc_85 @ 0xeece48
  onWeaponProjectileSpawned(damageTaken = 0, board = null, tierProps = null) {
    // 0xeece48: on incoming damage >= 1 while in state 4, triggers eruption via slot 81 and returns 1
    const p = this.m_plant;
    if (Number(damageTaken || 0) >= 1 && p && p._lavaState === 4) {
      this.isPlantIncapacitated(p, board, tierProps);
      return 1;
    }
    return 0;
  }

  // PlantLavaGuava::vfunc_86 @ 0xeecf48
  onPlantAnimEvent(eventName, board = null, tierProps = null) {
    // 0xeecf48:
    // - "use_special" (state 2): sets u8_10 = 1 and deals ExplosionDamage across ExplosionRadius (flags fire | ash_death = 2560)
    // - "spawn_lava" (state 2): clears Sap/Butter/Oil/LilyPad (sub_eed540) and spawns "lava" GridItemLava (sub_aa230c @ 0xaa230c)
    // - "use_action" (state 5): starts Crack-a-doom! fissure pulse timer (sub_eed5cc) and crack VFX (sub_eed710)
    const cmd = String(eventName || "");
    const p = this.m_plant;
    const sim = cppResolveLavaBoard(this, board);
    if (!p || !sim) return false;
    const props = cppResolveLavaProps(this, sim, tierProps);

    if (cmd === "use_special") {
      if (p._lavaState !== 2) return false;
      this.u8_10 = 1;
      const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
      const lawnX = Number(L.LAWN_X ?? 457.0);
      const cellW = Number(L.CELL_W ?? 98.304);
      const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
      const prof = cppResolveLavaProfile(p, sim);
      const expDmg = Number(
        (prof && prof.suffixStats && prof.suffixStats.ExplosionDamage) ??
        (prof && prof.floatStats && prof.floatStats.LavaGuava_ExplosionDamage) ??
        props.ExplosionDamage ??
        200
      );
      const rawRad = Math.max(0.5, Number(props.ExplosionRadius ?? 2.1));
      const rowSpan = Math.max(1, Math.trunc(rawRad) >> 1);
      const reachPx = Math.sqrt(rawRad) * cellW + 0.35 * cellW;

      if (Array.isArray(sim.zombies) && typeof sim._damageZombie === "function") {
        for (let zi = 0; zi < sim.zombies.length; zi++) {
          const z = sim.zombies[zi];
          if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
            continue;
          }
          if (Math.abs(Number(z.row || 0) - Number(p.row || 0)) <= rowSpan && Math.abs(Number(z.x || 0) - footX) <= reachPx) {
            sim._damageZombie(z, expDmg, false, [], true, {
              damageFlags: ["fire", "ash_death"],
              explosion: true,
            });
          }
        }
      }
      return true;
    }

    if (cmd === "spawn_lava") {
      if (p._lavaState !== 2) return false;
      const col = Number(p.col || 0);
      const row = Number(p.row || 0);
      cppClearOverriddenTileGridItems(sim, col, row);
      const inWater = typeof sim.tideCol === "number" && col >= sim.tideCol;
      if (!inWater && typeof sim.spawnGridItem === "function") {
        let lavaId = "lava";
        if (sim.gridMap && !sim.gridMap.has("lava")) {
          sim.gridMap.forEach((gcat) => {
            if (lavaId === "lava" && gcat && Array.isArray(gcat.classChain) && gcat.classChain.includes("GridItemLava")) {
              lavaId = gcat.id;
            }
          });
        }
        sim.spawnGridItemChecked(lavaId, col, row);
      }
      return true;
    }

    if (cmd === "use_action") {
      if (p._lavaState !== 5) return false;
      cppScheduleLavaCrackPulseTimer(this, sim, props);
      cppSpawnLavaCrackEffects(this, sim, props);
      cppPulseLavaCrackDamage(this, sim, props);
      return true;
    }

    return false;
  }

  // PlantLavaGuava::vfunc_87 @ 0xeece98
  isPlantUntargetableLow() {
    // 0xeece98: returns (*(m_plant + 0x9c)) == 2 (untargetable once erupting)
    const p = this.m_plant;
    return Boolean(p && p._lavaState === 2);
  }

  // PlantLavaGuava::vfunc_110 @ 0xeecec4
  canTriggerAbilityNow(targetZombie = null) {
    // 0xeecec4: excludes dying, frozen (cond 1), buttered (cond 3), flying, hypnotized, or off-board zombies
    const z = targetZombie;
    if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
      return 0;
    }
    if (z.flying || z.isSpawnedFlying) return 0;
    if (Number(z.freezeTimer || 0) > 0 || Number(z.butterTimer || 0) > 0) return 0;
    return 1;
  }

  // PlantLavaGuava::vfunc_116 @ 0xeee238
  resetAttackAndReloadState(board = null, tierProps = null) {
    // 0xeee238 -> PlantFramework::vfunc_116 @ 0x7ca12c & sub_77d090:
    // refreshes active ComponentWarmingRadius to PlantfoodWarmingRadius (+848) in state 5 or NormalWarmingRadius (+464) otherwise
    const p = this.m_plant;
    const sim = cppResolveLavaBoard(this, board);
    const props = cppResolveLavaProps(this, sim, tierProps);
    const inPf = Boolean(p && p._lavaState === 5);
    this.m_activeWarmingSpec = inPf
      ? (props.PlantfoodWarmingRadius || null)
      : (props.NormalWarmingRadius || null);
    return true;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantLavaGuava } }]);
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
