/**
 * PlantKiwiBeast.mjs
 * Pure ES6 implementation of libPVZ2.so PlantKiwiBeast.
 * RTTI Inheritance: PlantKiwiBeast -> PlantFramework -> Sexy::RtObject
 * Virtual Table Size: 121 virtual slots
 * Bound Solstice Entities: empea, kiwibeast
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function cppResolveKiwiBoard(fw, boardArg) {
  if (boardArg) return boardArg;
  const p = fw && fw.m_plant;
  if (p && p.m_board) return p.m_board;
  if (typeof window !== "undefined" && window.__solsticeProbe && window.__solsticeProbe.sim) {
    return window.__solsticeProbe.sim;
  }
  return null;
}

function cppResolveKiwiProps(fw, board, tierPropsArg) {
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

function cppIsKiwiIncapacitated(p) {
  // sub_12718f0 @ 0x12718f0: checks stunned, frozen solid, or relocating plant state
  if (!p) return true;
  if ((p.stunTimer || 0) > 0 || (p.frostStage || 0) >= 3 || Boolean(p._relocation)) return true;
  return false;
}

function cppGetKiwiStageRadiusSpec(props, stageNum, isPf = false) {
  // sub_cfb730 @ 0xcfb730: selects ComponentDamageRadius spec from KiwiBeastProps (+320, +704, +1088, +1472)
  if (isPf) {
    return props.PlantfoodDamageRadius || {
      RadiusInGridSquareWidths: 2.5,
      PulsePropagationTime: 0.5,
      PopAnimEffectStartDelay: 0,
      PopAnimEffectName: "POPANIM_EFFECTS_KIWIBEAST_PF_PULSE",
      PopAnimHitEffectName: "POPANIM_EFFECTS_KIWIBEAST_TILE_HIT",
      PopAnimScaleX: 0.5,
      PopAnimScaleY: 0.5,
      ImpactSound: "Play_Plant_PhatBeet_Zombie_Impact",
      DamageProps: { BaseDamage: 350 },
    };
  }
  if (stageNum >= 3) {
    return props.GrowthStageThreeDamageRadius || {
      RadiusInGridSquareWidths: 10.0,
      PulsePropagationTime: 0.75,
      PopAnimEffectStartDelay: 0.2,
      PopAnimEffectName: "POPANIM_EFFECTS_KIWIBEAST_ATTACK_PULSE",
      PopAnimHitEffectName: "POPANIM_EFFECTS_KIWIBEAST_TILE_HIT",
      PopAnimScaleX: 3.0,
      PopAnimScaleY: 3.0,
      ImpactSound: "Play_Plant_PhatBeet_Zombie_Impact",
      DamageProps: { BaseDamage: 20 },
    };
  }
  if (stageNum === 2) {
    return props.GrowthStageTwoDamageRadius || {
      RadiusInGridSquareWidths: 0.6,
      PulsePropagationTime: 0.5,
      PopAnimEffectStartDelay: 0,
      PopAnimEffectName: "POPANIM_EFFECTS_KIWIBEAST_ATTACK_PULSE",
      PopAnimHitEffectName: "POPANIM_EFFECTS_KIWIBEAST_TILE_HIT",
      PopAnimScaleX: 0.5,
      PopAnimScaleY: 0.5,
      ImpactSound: "Play_Plant_PhatBeet_Zombie_Impact",
      DamageProps: { BaseDamage: 10 },
    };
  }
  return props.GrowthStageOneDamageRadius || {
    RadiusInGridSquareWidths: 0.2,
    PulsePropagationTime: 0.5,
    PopAnimEffectStartDelay: 0,
    PopAnimEffectName: "POPANIM_EFFECTS_KIWIBEAST_ATTACK_PULSE",
    PopAnimHitEffectName: "POPANIM_EFFECTS_KIWIBEAST_TILE_HIT",
    PopAnimScaleX: 0.0,
    PopAnimScaleY: 0.0,
    ImpactSound: "Play_Plant_PhatBeet_Zombie_Impact",
    DamageProps: { BaseDamage: 10 },
  };
}

function cppGetKiwiAttackCooldown(props) {
  const act0 = (Array.isArray(props.Actions) && props.Actions[0]) || null;
  return Math.max(0.5, Number((act0 && act0.CooldownTimeMax) ?? 4.0));
}

function cppTossZombiesOnKiwiGrowth(fw, board, props) {
  // sub_e61a20 @ 0xe61a20 -> sub_86efa4 @ 0x86efa4 & sub_c49c24 @ 0xc49c24:
  // tosses movable zombies in Actions[1].RectTriggerRange ({mX:-30, mY:-50, mWidth:75, mHeight:60})
  // by +96.0 BU right, 150.0 BU apex height, over 0.5s duration
  const p = fw && fw.m_plant;
  if (!p || !board || !Array.isArray(board.zombies)) return;
  const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(L.LAWN_X ?? 457.0);
  const cellW = Number(L.CELL_W ?? 98.304);
  const cellH = Number(L.CELL_H ?? 116.736);
  const cols = Number(L.COLS ?? 9);
  const boardToPx = Number(L.BOARD_TO_PX ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);

  const act1 = (Array.isArray(props.Actions) && props.Actions[1]) || null;
  const rr = (act1 && act1.RectTriggerRange) || { mX: -30, mY: -50, mWidth: 75, mHeight: 60 };
  const minX = footX + Number(rr.mX ?? -30) * boardToPx;
  const maxX = minX + Math.max(20, Number(rr.mWidth ?? 75)) * boardToPx;
  const pushPx = 96.0 * boardToPx;
  const apexPx = 150.0 * bpxY;
  const maxLawnX = lawnX + (cols - 0.15) * cellW;

  for (let zi = 0; zi < board.zombies.length; zi++) {
    const z = board.zombies[zi];
    if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
      continue;
    }
    if (z.row !== p.row || z.flying || z.isZombossMech || z.isGeneralActor || z.isGumObstacle || z.isStatueObstacle || z.isCannon) {
      continue;
    }
    const zOd = z.obb && z.obb.props && z.obb.props.objdata;
    if (zOd && zOd.CanBePlantTossedStrong === false) continue;
    if (z.x >= minX - 18 * boardToPx && z.x <= maxX + 18 * boardToPx) {
      z.eating = false;
      z._gsActive = false;
      z.launchArc = {
        startX: z.x,
        endX: Math.min(maxLawnX, z.x + pushPx),
        apexPx,
        parabolic: true,
        elapsed: 0,
        dur: 0.5,
      };
    }
  }
}

function cppHasKiwiTargetInRadius(fw, board, props) {
  // sub_e62294 @ 0xe62294 -> sub_cfb5f0 @ 0xcfb5f0: checks enemy zombie or destructible grid item in stage radius
  const p = fw && fw.m_plant;
  if (!p || !board) return false;
  const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(L.LAWN_X ?? 457.0);
  const cellW = Number(L.CELL_W ?? 98.304);
  const cellH = Number(L.CELL_H ?? 116.736);
  const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = (Number(L.LAWN_Y ?? 107.36)) + (Number(p.row || 0) + 0.5) * cellH;
  const spec = cppGetKiwiStageRadiusSpec(props, fw.m_growthLevel || 1, false);
  const radSq = Math.max(0.2, Number(spec.RadiusInGridSquareWidths ?? 0.2));
  const reachX = (radSq + 0.55) * cellW;
  const reachRows = radSq >= 1.5 ? Math.ceil(radSq) : 0;

  if (Array.isArray(board.zombies)) {
    for (let zi = 0; zi < board.zombies.length; zi++) {
      const z = board.zombies[zi];
      if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
        continue;
      }
      if (Math.abs(Number(z.row || 0) - Number(p.row || 0)) > reachRows) continue;
      if (radSq >= 3.0) {
        const zy = (Number(L.LAWN_Y ?? 107.36)) + (Number(z.row || 0) + 0.5) * cellH;
        if (Math.hypot(z.x - footX, zy - footY) <= (radSq + 0.55) * cellW) return true;
      } else if (Math.abs(z.x - footX) <= reachX) {
        return true;
      }
    }
  }
  if (Array.isArray(board.gridItems)) {
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0) continue;
      if (Math.abs(Number(g.row || 0) - Number(p.row || 0)) > reachRows) continue;
      const gx = g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW);
      if (Math.abs(gx - footX) <= reachX) return true;
    }
  }
  return false;
}

function cppFireKiwiDamageRadiusBurst(fw, board, props, isPf = false) {
  // sub_cfb430 @ 0xcfb430 -> sub_1125828 @ 0x1125828: executes ComponentDamageRadius pulse + PopAnim FX + ImpactSound
  const p = fw && fw.m_plant;
  if (!p || !board) return false;
  const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(L.LAWN_X ?? 457.0);
  const lawnY = Number(L.LAWN_Y ?? 107.36);
  const cellW = Number(L.CELL_W ?? 98.304);
  const cellH = Number(L.CELL_H ?? 116.736);
  const plantCellY = Number(L.PLANT_CELL_Y ?? (52.0 / 76.0));
  const zCellY = Number(L.ZOMBIE_CELL_Y ?? 0.72);
  const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
  const centerRowY = lawnY + (Number(p.row || 0) + 0.5) * cellH;

  const stg = Math.max(1, Math.min(3, Math.trunc(Number(fw.m_growthLevel || p.kiwiStage || 1))));
  const spec = cppGetKiwiStageRadiusSpec(props, stg, isPf);
  const radSq = Math.max(0.2, Number(spec.RadiusInGridSquareWidths ?? 0.2));
  const reachX = (radSq + 0.55) * cellW;
  const reachRows = radSq >= 1.5 ? Math.ceil(radSq) : (radSq >= 0.55 ? 1 : 0);

  const pcatKw = board && board.plantMap ? board.plantMap.get(String(p.id || "").toLowerCase()) : null;
  const profKw = (pcatKw && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcatKw, p.tier || 1)
    : null;
  const fltKw = (profKw && profKw.floatStats) || {};
  let dmg = Number(spec.DamageProps && spec.DamageProps.BaseDamage);
  if (!(dmg > 0)) dmg = isPf ? 350 : (stg >= 3 ? 20 : 10);
  if (isPf) {
    const pfStat = Number(fltKw.KiwiBeast_PlantfoodDamage ?? props.KiwiBeast_PlantfoodDamage ?? 0);
    if (pfStat > 0) dmg = pfStat;
  } else {
    const statKey = stg >= 3
      ? "KiwiBeast_GrowthStageThreeDamage"
      : (stg === 2 ? "KiwiBeast_GrowthStageTwoDamage" : "KiwiBeast_GrowthStageOneDamage");
    const stgStat = Number(fltKw[statKey] ?? props[statKey] ?? 0);
    if (stgStat > 0) dmg = stgStat;
  }

  const pulsePam = String(spec.PopAnimEffectName || (isPf ? "POPANIM_EFFECTS_KIWIBEAST_PF_PULSE" : "POPANIM_EFFECTS_KIWIBEAST_ATTACK_PULSE"));
  const hitPam = String(spec.PopAnimHitEffectName || "POPANIM_EFFECTS_KIWIBEAST_TILE_HIT");
  const scaleX = Number(spec.PopAnimScaleX ?? (isPf ? 0.5 : (stg >= 3 ? 3.0 : (stg === 2 ? 0.5 : 0.0))));
  const startDelay = Math.max(0, Number(spec.PopAnimEffectStartDelay ?? 0));

  const emitPulseVisual = () => {
    if (scaleX > 0 && Array.isArray(board.splats)) {
      if (typeof board._getPam === "function") board._getPam("popanim", pulsePam);
      board.splats.push({
        pam: pulsePam,
        clip: "animation",
        x: footX,
        y: footY - 12,
        scale: scaleX,
        elapsed: 0,
        dur: Math.max(0.5, Number(spec.PulsePropagationTime ?? 0.5)),
      });
    }
  };
  if (startDelay > 0.01 && Array.isArray(board.pendingAmbushActions)) {
    board.pendingAmbushActions.push({ rem: startDelay, fn: emitPulseVisual });
  } else {
    emitPulseVisual();
  }

  const dmgFlags = isPf ? ["bypass_shield", "plantfood_effect"] : ["bypass_shield"];
  let hitAny = false;
  if (Array.isArray(board.zombies)) {
    for (let zi = 0; zi < board.zombies.length; zi++) {
      const z = board.zombies[zi];
      if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
        continue;
      }
      if (Math.abs(Number(z.row || 0) - Number(p.row || 0)) > reachRows) continue;
      const zy = lawnY + (Number(z.row || 0) + 0.5) * cellH;
      const inRad = radSq >= 2.0
        ? (Math.hypot(z.x - footX, zy - centerRowY) <= (radSq + 0.55) * cellW)
        : (Math.abs(z.x - footX) <= reachX);
      if (!inRad) continue;
      if (typeof board._damageZombie === "function") {
        board._damageZombie(z, dmg, true, [], false, { damageFlags: dmgFlags });
      }
      if (Array.isArray(board.splats)) {
        if (typeof board._getPam === "function") board._getPam("popanim", hitPam);
        const visRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
        board.splats.push({
          pam: hitPam,
          clip: "animation",
          x: z.x,
          y: lawnY + (visRow + zCellY) * cellH,
          scale: 1.0,
          elapsed: 0,
          dur: 0.75,
        });
      }
      hitAny = true;
    }
  }

  if (Array.isArray(board.gridItems)) {
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g || !g.destructible || g.hp <= 0) continue;
      if (Math.abs(Number(g.row || 0) - Number(p.row || 0)) > reachRows) continue;
      const gx = g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW);
      if (Math.abs(gx - footX) > reachX) continue;
      g.hp -= dmg;
      if (g.hp <= 0) {
        if (typeof board._recordDestroyedGridItem === "function") board._recordDestroyedGridItem(g.id);
        board.gridItems.splice(gi, 1);
      }
      hitAny = true;
    }
  }

  if (hitAny && typeof board._playSfx === "function") {
    board._playSfx(String(spec.ImpactSound || "Play_Plant_PhatBeet_Zombie_Impact"), p.col);
  }
  return hitAny;
}

export class PlantKiwiBeast extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2453af8",
    virtualSlotCount: 121,
    rttiChain: ["PlantKiwiBeast", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["empea", "kiwibeast"],
    referencedClipsAndEvents: ["DamageRadius", "use_action"],
  });

  constructor(plantEntity, className = "PlantKiwiBeast") {
    super(plantEntity, className);
  }

  // PlantKiwiBeast::vfunc_7 @ 0xe61524
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xe61524 -> sub_e22fa4 @ 0xe22fa4 ("DamageRadius") & sub_cfb730 @ 0xcfb730:
    // initializes m_growthLevel = 1, m_damageTaken = 0, configures GrowthStageOneDamageRadius, and arms 4.0s attack timer
    const p = this.m_plant;
    const sim = cppResolveKiwiBoard(this, board);
    const props = cppResolveKiwiProps(this, sim, tierProps);
    const curTime = (sim && typeof sim.time === "number") ? sim.time : 0.0;
    this.m_growthLevel = 1;
    this.m_damageTaken = 0.0;
    this.m_activeRadiusSpec = cppGetKiwiStageRadiusSpec(props, 1, false);
    this.m_timeOfNextAttack = curTime + cppGetKiwiAttackCooldown(props);
    if (p) {
      p.kiwiStage = 1;
      p._kiwiState = 4;
      p._kiwiPrevHp = Number(p.hp ?? p.maxHp ?? 2000);
      p._kiwiInitDone = true;
      p.plantFramework = "PlantKiwiBeast";
      p.frameworkChain = ["PlantFramework", "Sexy::RtObject"];
    }
    return true;
  }

  // PlantKiwiBeast::vfunc_36 @ 0xe621a0
  updatePlantAbility(board = null, _dt = 0, tierProps = null) {
    // 0xe621a0 -> sub_12718f0 @ 0x12718f0, sub_e61d44 @ 0xe61d44, sub_e62294 @ 0xe62294:
    // checks cumulative damage strictly > GrowthStageTwoDamageLimit (500) / GrowthStageOneDamageLimit (50) for state 12 growth,
    // otherwise triggers state 10 thump ("attack_stage1..3") when enemy is within active DamageRadius
    const p = this.m_plant;
    const sim = cppResolveKiwiBoard(this, board);
    if (!p || !sim) return false;
    if (!p._kiwiInitDone || (typeof sim.time === "number" && sim.time <= 0.025 && !p._kiwiProbeInited)) {
      p._kiwiProbeInited = true;
      this.initPlantFramework(sim, null, tierProps);
    }

    const curHp = Number(p.hp ?? 0);
    const prevHp = typeof p._kiwiPrevHp === "number" ? p._kiwiPrevHp : curHp;
    if (curHp < prevHp - 1e-6) {
      this.getWeaponSpawnOffset(prevHp - curHp);
    }
    p._kiwiPrevHp = curHp;

    if (cppIsKiwiIncapacitated(p)) return false;
    if (p._kiwiState !== 4 || Number(p.pfTimer || 0) > 0) return false;
    if (p._spawnCustomClip && Number(p._spawnCustomClip.timer || 0) > 0) return false;

    const props = cppResolveKiwiProps(this, sim, tierProps);
    const lim2 = Number(props.GrowthStageTwoDamageLimit ?? 500);
    const lim1 = Number(props.GrowthStageOneDamageLimit ?? 50);
    const prevStage = Math.max(1, Math.min(3, Math.trunc(Number(this.m_growthLevel || p.kiwiStage || 1))));
    const targetStage = this.m_damageTaken > lim2 ? 3 : (this.m_damageTaken > lim1 ? 2 : 1);

    const pam = typeof sim._getPam === "function" ? sim._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;

    if (targetStage > prevStage) {
      // sub_e61d44(this, 12) -> sub_e62848 @ 0xe62848 & sub_e639bc @ 0xe639bc:
      // 1->2 plays "growth_stage1" (23f), 2->3 plays "growth_stage2" (24f), 1->3 plays "growth_stage1_2" (19f), plus tosses nearby zombies
      const nextStage = prevStage + 1;
      const growClip = prevStage === 1 ? "growth_stage1" : "growth_stage2";
      const fallbackFrames = growClip === "growth_stage1" ? 23.0 : 24.0;
      const growDur = (rigApi && pam && pam.clips && pam.clips[growClip] && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, growClip, fallbackFrames / 30.0)
        : (fallbackFrames / 30.0);
      const growSfx = growClip === "growth_stage1"
        ? "Play_Plant_KiwiBeast_Growth_Stage1"
        : "Play_Plant_KiwiBeast_Growth_Stage2";

      p._kiwiState = 12;
      this.m_growthLevel = nextStage;
      p.kiwiStage = nextStage;
      p._ccSkipBlendOnce = true;
      p._spawnCustomClip = { clip: growClip, timer: growDur, elapsed: 0, dur: growDur };
      if (typeof sim._playSfx === "function") {
        sim._playSfx(growSfx, p.col);
      }
      cppTossZombiesOnKiwiGrowth(this, sim, props);

      if (Array.isArray(sim.pendingAmbushActions)) {
        sim.pendingAmbushActions.push({
          rem: Math.max(0.05, growDur),
          fn: () => {
            if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
            this.syncPlantAnimRigClips(sim, props);
          },
        });
      }
      return true;
    }

    const curTime = typeof sim.time === "number" ? sim.time : 0.0;
    if (curTime >= Number(this.m_timeOfNextAttack || 0) && cppHasKiwiTargetInRadius(this, sim, props)) {
      // sub_e61d44(this, 10) -> PlantAnimRig_KiwiBeast::vfunc_34 @ 0xe6367c ("attack_stage1..3", use_action @ f25/f24/f23)
      const atkClip = prevStage >= 3 ? "attack_stage3" : (prevStage === 2 ? "attack_stage2" : "attack_stage1");
      const startSfx = prevStage >= 3
        ? "Play_Plant_KiwiBeast_Attack_Stage3_Start"
        : (prevStage === 2 ? "Play_Plant_KiwiBeast_Attack_Stage2_Start" : "Play_Plant_KiwiBeast_Attack_Stage1_Start");
      const impactSfx = prevStage >= 3
        ? "Play_Plant_KiwiBeast_Attack_Stage3_Impact"
        : (prevStage === 2 ? "Play_Plant_KiwiBeast_Attack_Stage2_Impact" : "Play_Plant_KiwiBeast_Attack_Stage1_Impact");
      const defFrames = prevStage >= 3 ? 46.0 : (prevStage === 2 ? 44.0 : 43.0);
      const defEvtFrame = prevStage >= 3 ? 23.0 : (prevStage === 2 ? 24.0 : 25.0);
      const atkDur = (rigApi && pam && pam.clips && pam.clips[atkClip] && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, atkClip, defFrames / 30.0)
        : (defFrames / 30.0);
      const evtSec = (rigApi && pam && rigApi.getClipEventTime)
        ? rigApi.getClipEventTime(pam, atkClip, ["use_action"], defEvtFrame / 30.0)
        : (defEvtFrame / 30.0);

      p._kiwiState = 10;
      p._spawnCustomClip = { clip: atkClip, timer: atkDur, elapsed: 0, dur: atkDur };
      if (typeof sim._playSfx === "function") {
        sim._playSfx(startSfx, p.col);
      }

      if (Array.isArray(sim.pendingAmbushActions)) {
        sim.pendingAmbushActions.push({
          rem: Math.max(0.05, evtSec),
          fn: () => {
            if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
            if (p._kiwiState !== 10) return;
            if (typeof sim._playSfx === "function") {
              sim._playSfx(impactSfx, p.col);
            }
            this.onPlantAnimEvent("use_action", sim, props);
          },
        });
        sim.pendingAmbushActions.push({
          rem: Math.max(0.1, atkDur),
          fn: () => {
            if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
            if (p._kiwiState === 10) {
              this.syncPlantAnimRigClips(sim, props);
            }
          },
        });
      }
      return true;
    }

    return false;
  }

  // PlantKiwiBeast::vfunc_40 @ 0x10157e0
  isInstantOrSingleUsePlant() {
    // 0x10157e0: returns (*(m_plant + 0x9c)) != 11
    const p = this.m_plant;
    if (!p) return false;
    return p._kiwiState !== 11;
  }

  // PlantKiwiBeast::vfunc_41 @ 0xe619e4
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xe619e4 -> PlantFramework::vfunc_41 @ 0x7c8834, PlantAnimRig_KiwiBeast::vfunc_35 @ 0xe639b0 & sub_e61a20 @ 0xe61a20:
    // immediately promotes m_growthLevel = 3, tosses nearby zombies, and plays "plantfood_stage3" (87f @ 30fps = 2.90s, 3x use_action @ f15, f36, f66)
    const p = this.m_plant;
    const sim = cppResolveKiwiBoard(this, board);
    if (!p || !sim) return false;
    if (!p._kiwiInitDone) this.initPlantFramework(sim, prof, tierProps);

    const props = cppResolveKiwiProps(this, sim, tierProps);
    this.m_growthLevel = 3;
    p.kiwiStage = 3;
    p._kiwiState = 11;
    p._spawnCustomClip = null;
    p.growAnimTimer = 0;
    p._ccSkipBlendOnce = true;

    cppTossZombiesOnKiwiGrowth(this, sim, props);

    const pam = typeof sim._getPam === "function" ? sim._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pfDurKw = (rigApi && pam && pam.clips && pam.clips.plantfood_stage3 && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_stage3", 87.0 / 30.0)
      : Number(props.PlantFoodDurationSeconds ?? (87.0 / 30.0));

    p._pfClipSeq = [{ clip: "plantfood_stage3", dur: pfDurKw, loop: false }];
    p.pfTimer = pfDurKw;
    p.pfElapsed = 0;

    if (typeof sim._playSfx === "function") {
      sim._playSfx("Play_Plant_KiwiBeast_Plantfood_Start", p.col);
    }

    const pulseFrames = [
      { sec: 15.0 / 30.0, sfx: "Play_Plant_KiwiBeast_Plantfood_Impact_01" },
      { sec: 36.0 / 30.0, sfx: "Play_Plant_KiwiBeast_Plantfood_Impact_02" },
      { sec: 66.0 / 30.0, sfx: "Play_Plant_KiwiBeast_Plantfood_Impact_03" },
    ];
    if (Array.isArray(sim.pendingAmbushActions)) {
      for (let i = 0; i < pulseFrames.length; i++) {
        const pfStep = pulseFrames[i];
        sim.pendingAmbushActions.push({
          rem: pfStep.sec,
          fn: () => {
            if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
            if (typeof sim._playSfx === "function") {
              sim._playSfx(pfStep.sfx, p.col);
            }
            p._kiwiState = 11;
            this.onPlantAnimEvent("use_action", sim, props);
          },
        });
      }
      sim.pendingAmbushActions.push({
        rem: Math.max(0.1, pfDurKw),
        fn: () => {
          if (!Array.isArray(sim.plants) || !sim.plants.includes(p)) return;
          this.onPlantFoodEnded(sim, props);
          this.syncPlantAnimRigClips(sim, props);
        },
      });
    }
    return true;
  }

  // PlantKiwiBeast::vfunc_42 @ 0xe62034
  onPlantFoodEnded(board = null, tierProps = null) {
    // 0xe62034 -> PlantFramework::vfunc_42 @ 0x7c8cc4 & PlantAnimRig_KiwiBeast::vfunc_55 @ 0xe63c50:
    // restores state 4 and configures Stage 3 idle ("idle_stage3_") & GrowthStageThreeDamageRadius
    const p = this.m_plant;
    const sim = cppResolveKiwiBoard(this, board);
    const props = cppResolveKiwiProps(this, sim, tierProps);
    this.m_growthLevel = 3;
    this.m_activeRadiusSpec = cppGetKiwiStageRadiusSpec(props, 3, false);
    if (p) {
      p.kiwiStage = 3;
      p._kiwiState = 4;
      p._ccSkipBlendOnce = true;
    }
  }

  // PlantKiwiBeast::vfunc_77 @ 0xe62a4c
  getWeaponSpawnOffset(dmgAmount = 0) {
    // 0xe62a4c -> PlantFramework::vfunc_77 @ 0x7ca164:
    // accumulates incoming damage *(float*)(arg1 + 8) into cumulative m_damageTaken (f32_14)
    const add = Math.max(0.0, Number(dmgAmount || 0));
    this.m_damageTaken = Number(this.m_damageTaken || 0) + add;
    return this.m_damageTaken;
  }

  // PlantKiwiBeast::vfunc_86 @ 0xe624e8
  onPlantAnimEvent(eventName, board = null, tierProps = null) {
    // 0xe624e8 -> sub_e6268c @ 0xe6268c, sub_cfb730 @ 0xcfb730 & sub_cfb430 @ 0xcfb430:
    // dispatches "use_action" thump burst in state 10 (stage radius + 4.0s cooldown) or state 11 (PlantfoodDamageRadius)
    if (String(eventName || "") !== "use_action") return false;
    const p = this.m_plant;
    const sim = cppResolveKiwiBoard(this, board);
    if (!p || !sim) return false;
    const props = cppResolveKiwiProps(this, sim, tierProps);
    const curTime = typeof sim.time === "number" ? sim.time : 0.0;

    if (p._kiwiState === 11 || Number(p.pfTimer || 0) > 0) {
      this.m_activeRadiusSpec = cppGetKiwiStageRadiusSpec(props, 3, true);
      return cppFireKiwiDamageRadiusBurst(this, sim, props, true);
    }

    this.m_activeRadiusSpec = cppGetKiwiStageRadiusSpec(props, this.m_growthLevel || 1, false);
    this.m_timeOfNextAttack = curTime + cppGetKiwiAttackCooldown(props);
    return cppFireKiwiDamageRadiusBurst(this, sim, props, false);
  }

  // PlantKiwiBeast::vfunc_96 @ 0xe6206c
  syncPlantAnimRigClips(board = null, tierProps = null) {
    // 0xe6206c: onAnimStopped callback — updates ComponentDamageRadius after growth (state 12) and returns to state 4 ("idle_stage<N>_")
    const p = this.m_plant;
    const sim = cppResolveKiwiBoard(this, board);
    const props = cppResolveKiwiProps(this, sim, tierProps);
    if (p && p._kiwiState === 12) {
      this.m_activeRadiusSpec = cppGetKiwiStageRadiusSpec(props, this.m_growthLevel || 1, false);
    }
    if (p && p._kiwiState !== 4) {
      p._kiwiState = 4;
      p._spawnCustomClip = null;
    }
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantKiwiBeast } }]);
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
