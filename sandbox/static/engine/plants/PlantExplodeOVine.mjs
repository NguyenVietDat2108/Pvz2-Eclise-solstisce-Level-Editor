// PlantExplodeOVine.mjs
// Pure ES6 implementation of libPVZ2.so PlantExplodeOVine.
// RTTI Inheritance: PlantExplodeOVine -> PlantWallnut -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x247dd38 (121 virtual slots)
// Bound Solstice Entities: blover, explodeovine

import { installCppCores } from "../core/CppCores.mjs";
import { PlantWallnut } from "./PlantWallnut.mjs";

function cppResolveExplodeOVinePlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetExplodeOVineMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, boardToPx, plantCellY };
}

function cppResolveExplodeOVineProps(board, p, prof = null, tierProps = null) {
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
  return { prof: resolvedProf, tierProps: props };
}

function cppIsExplodeOVineEntity(board, targetPlant) {
  if (!targetPlant || !targetPlant.m_framework) return false;
  if (targetPlant.m_framework instanceof PlantExplodeOVine) return true;
  if (targetPlant.plantFramework === "PlantExplodeOVine") return true;
  const pm = board && typeof board._h4_getPlantMeta === "function" ? board._h4_getPlantMeta(targetPlant) : null;
  const fwChain = (pm && pm.frameworkChain) || targetPlant.frameworkChain || [];
  return Array.isArray(fwChain) && fwChain.includes("PlantExplodeOVine");
}

function cppEnsureExplodeOVineSmashBridge(board) {
  // Bridges ZombieGargantuar / ZombieRomanBallista / ZombieDinoBullyVeteran board._damagePlant crush hook
  // into PlantExplodeOVine::isPlantIncapacitated (0xfbcc80) via Board._squishPlant while preserving default behavior for other plants.
  if (!board || board._eovSmashBridgeInstalled) return;
  const prevDamagePlant = typeof board._damagePlant === "function" ? board._damagePlant : null;
  const smashBridge = function (targetPlant, smashAmount, attackerZ = null) {
    if (cppIsExplodeOVineEntity(this, targetPlant) && typeof targetPlant.m_framework.isPlantIncapacitated === "function") {
      targetPlant._detonatedOnSmash = true;
      if (typeof this._squishPlant === "function") {
        this._squishPlant(targetPlant, attackerZ, smashAmount);
      } else {
        targetPlant.m_framework.isPlantIncapacitated(this, attackerZ, null);
      }
      return;
    }
    if (prevDamagePlant) {
      return prevDamagePlant.call(this, targetPlant, smashAmount, attackerZ);
    }
    if (!targetPlant || !(targetPlant.hp > 0)) return;
    const rawSmash = Math.max(1, Number(smashAmount || 999999));
    if ((targetPlant.pfArmorHp || 0) > 0) {
      const absorbed = Math.min(targetPlant.pfArmorHp, rawSmash);
      targetPlant.pfArmorHp = Math.max(0, targetPlant.pfArmorHp - absorbed);
      if (targetPlant.pfArmorHp <= 0) {
        targetPlant.pfArmor = false;
        targetPlant.pfHelmet = false;
      }
    }
    targetPlant.hp = Math.max(0, Number(targetPlant.hp || 0) - rawSmash);
    if (targetPlant.hp <= 0 && Array.isArray(this.plants)) {
      const idx = this.plants.indexOf(targetPlant);
      if (idx !== -1) this.plants.splice(idx, 1);
    }
  };
  Object.defineProperty(board, "_eovSmashBridgeInstalled", {
    value: true,
    configurable: true,
    enumerable: false,
    writable: true,
  });
  board._damagePlant = smashBridge;
}

function cppApplyExplodeOVineKnockback(board, p, props) {
  // sub_fbd394 (0xfbd394): knocks back targetable zombies within KnockbackRadius (100 BU) by KnockbackDistance (50 BU) over KnockbackTime (0.5s) & KnockbackHeight (100 BU)
  if (!board || !p || !Array.isArray(board.zombies)) return 0;
  const { lawnX, lawnY, cellW, cellH, cols, boardToPx } = cppGetExplodeOVineMetrics();
  const bpxY = cellH / 76.0;
  const kbRadiusBu = Math.max(0, Number(props.KnockbackRadius ?? 100));
  const kbDistBu = Math.max(0, Number(props.KnockbackDistance ?? 50));
  const kbTime = Math.max(0.05, Number(props.KnockbackTime ?? 0.5));
  const kbHeightBu = Math.max(0, Number(props.KnockbackHeight ?? 100));
  if (kbRadiusBu <= 0 || kbDistBu <= 0) return 0;

  const cx = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const cy = lawnY + (Number(p.row || 0) + 0.5) * cellH;
  const radX = kbRadiusBu * boardToPx;
  const radY = kbRadiusBu * bpxY;
  const maxRightX = lawnX + (cols - 0.15) * cellW;
  let pushed = 0;

  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp) {
      continue;
    }
    if (z.isZombossMech || z.isGeneralActor || (z.isStiltwalker && !z.stiltsLost)) {
      continue;
    }
    const zRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
    const zy = lawnY + (zRow + 0.5) * cellH;
    const dxNorm = radX > 0 ? ((Number(z.x || 0) - cx) / radX) : 99;
    const dyNorm = radY > 0 ? ((zy - cy) / radY) : 99;
    if ((dxNorm * dxNorm + dyNorm * dyNorm) <= 1.25 || (Math.abs(Number(z.row || 0) - Number(p.row || 0)) <= 1 && Math.abs(Number(z.x || 0) - cx) <= radX * 1.05)) {
      const targetX = Math.min(maxRightX, Number(z.x || cx) + kbDistBu * boardToPx);
      z.x = targetX;
      z.eating = false;
      z._wasEating = false;
      z._knockbackArc = {
        rem: kbTime,
        dur: kbTime,
        apexPx: kbHeightBu * bpxY,
      };
      pushed++;
    }
  }
  return pushed;
}

function cppTriggerExplodeOVineBlast(self, board, blastKind = 0, prof = null, tierProps = null) {
  // sub_fbc1c0 (0xfbc1c0): blastKind 0 = InitialExplosionDamage (900), 1 = RegularExplosionDamage (1800), 2 = PFExplosionDamage (1800)
  // Spawns POPANIM_EFFECTS_EXPLODEOVINE_EXPLOSION (scale 1.5), executes ComponentDamageRadius ("ExplodeRadius"), and knocks back via sub_fbd394
  const p = cppResolveExplodeOVinePlant(self);
  if (!board || !p) return 0;
  const { prof: resolvedProf, tierProps: props } = cppResolveExplodeOVineProps(board, p, prof, tierProps);
  let blastDmg = Number(props.RegularExplosionDamage ?? p.explodeDamage ?? 1800);
  if (blastKind === 0) {
    blastDmg = Number(props.InitialExplosionDamage ?? 900);
  } else if (blastKind === 2) {
    blastDmg = Number(props.PFExplosionDamage ?? props.RegularExplosionDamage ?? 1800);
  }
  if (blastDmg <= 0) return 0;

  const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY } = cppGetExplodeOVineMetrics();
  const cx = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
  const dr = (resolvedProf && resolvedProf.dmgRadiusNormal) || null;
  const expPam = String((dr && dr.PopAnimEffectName) || "POPANIM_EFFECTS_EXPLODEOVINE_EXPLOSION");
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const expObj = typeof board._getPam === "function" ? board._getPam("popanim", expPam) : null;
  const expDur = (rigApi && expObj && rigApi.getClipDuration) ? rigApi.getClipDuration(expObj, "animation", 1.2) : 1.2;
  const off = (dr && dr.PopAnimOffset) || { mX: 0, mY: -35 };
  const expX = cx + Number(off.mX || 0) * boardToPx;
  const expY = footY + Number(off.mY ?? -35) * (cellH / 76.0);

  if (Array.isArray(board.splats)) {
    board.splats.push({
      pam: expPam,
      clip: "animation",
      x: expX,
      y: expY,
      scale: Number((dr && dr.PopAnimScaleX) || 1.5),
      elapsed: 0,
      dur: expDur,
    });
  }

  if (typeof board._executeInstantPlant === "function") {
    board._executeInstantPlant({ ...p, id: p.id, dmg: blastDmg, explodeDamage: blastDmg });
  } else if (Array.isArray(board.zombies) && typeof board._damageZombie === "function") {
    const radPx = 1.65 * cellW;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
      if (Math.abs(Number(z.row || 0) - Number(p.row || 0)) <= 1 && Math.abs(Number(z.x || 0) - cx) <= radPx) {
        board._damageZombie(z, blastDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
      }
    }
  }

  cppApplyExplodeOVineKnockback(board, p, props);
  return blastDmg;
}

function cppStartExplodeOVineAttackDetonation(self, board) {
  // Plays 13f "attack" clip (0.4333s, Play_Plant_Explodeovine_Attack) with u8_20 = 1 and binds onAnimStoppedCallback -> syncPlantAnimRigClips("attack")
  const p = cppResolveExplodeOVinePlant(self);
  if (!board || !p) return false;
  self.u8_20 = 1;
  p.hp = Math.max(1, Number(p.hp || 1));

  const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const atkDur = (rigApi && pam && pam.clips && pam.clips.attack && rigApi.getClipDuration)
    ? rigApi.getClipDuration(pam, "attack", 13.0 / 30.0)
    : (13.0 / 30.0);

  p._armorBreakOffTimer = 0;
  p._spawnCustomClip = {
    clip: "attack",
    dur: atkDur,
    timer: atkDur + 0.04,
    elapsed: 0,
  };
  p.attackClipKey = "attack";
  p.attackAnimTimer = atkDur;
  p.attackAnimElapsed = 0;

  if (typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_Explodeovine_Attack");
  }

  if (Array.isArray(board.pendingAmbushActions)) {
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, atkDur),
      fn: () => {
        if (self.u8_20 === 1) {
          self.syncPlantAnimRigClips("attack", board);
        }
      },
    });
  } else {
    self.syncPlantAnimRigClips("attack", board);
  }
  return true;
}

function cppRemoveExplodeOVineFromBoard(board, p) {
  if (!board || !p || !Array.isArray(board.plants)) return;
  const idx = board.plants.indexOf(p);
  if (idx !== -1) {
    board.plants.splice(idx, 1);
  }
}

export class PlantExplodeOVine extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247dd38",
    virtualSlotCount: 121,
    rttiChain: ["PlantExplodeOVine", "PlantWallnut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["blover", "explodeovine"],
    referencedClipsAndEvents: [
      "ExplodeRadius",
      "onAnimStoppedCallback",
      "plantfood_off",
      "plantfood_on",
      "use_action",
      "attack",
      "intro",
      "POPANIM_EFFECTS_EXPLODEOVINE_EXPLOSION",
      "Play_Chomp_Soft",
      "Play_Plant_WallNut_Nitro",
      "Play_Plant_Explodeovine_Intro",
      "Play_Plant_Explodeovine_Damage",
      "Play_Plant_Explodeovine_Attack",
      "Play_Plant_Explodeovine_Plantfood_Start",
      "Play_Plant_Explodeovine_Plantfood_End",
    ],
  });

  constructor(plantEntity, className = "PlantExplodeOVine") {
    super(plantEntity, className);
    this.m_shieldHp = 0;
    this.m_shieldMaxHp = 1500;
    this.u8_20 = 0;
    this.u8_21 = 1;
    this.m_explodeRadiusName = "ExplodeRadius";
    this._eovInitDone = false;
    this._eovInitialBlastFired = false;
  }

  // PlantExplodeOVine::vfunc_7 @ 0xfbbd44
  initPlantFramework(board = null, prof = null, tierProps = null, isActiveGameplay = true) {
    // 0xfbbd44: delegates to PlantWallnut::initPlantFramework (0xe209cc), sets u16_20 = 0x100, creates ComponentDamageRadius "ExplodeRadius" (sub_e22fa4), plays "intro", fires sub_fbc1c0(0)
    if (typeof super.initPlantFramework === "function") {
      super.initPlantFramework(board, prof, tierProps);
    }
    const p = cppResolveExplodeOVinePlant(this);
    const useBoard = board || (p && p.m_board) || null;
    cppEnsureExplodeOVineSmashBridge(useBoard);
    const { prof: resolvedProf, tierProps: props } = cppResolveExplodeOVineProps(useBoard, p, prof, tierProps);
    this.u8_20 = 0;
    this.u8_21 = 1;
    this.m_shieldMaxHp = Math.max(1, Number((resolvedProf && resolvedProf.shieldHealth) ?? 1500));
    this.m_shieldHp = Math.max(0, Number((p && p.pfArmorHp) || 0));
    this.m_explodeRadiusName = "ExplodeRadius";
    const wasInit = this._eovInitDone;
    this._eovInitDone = true;
    this.canFireWeaponAction(useBoard);

    if (useBoard && p) {
      const pam = typeof useBoard._getPam === "function" ? useBoard._getPam("plant", p.id) : null;
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const introDur = (rigApi && pam && pam.clips && pam.clips.intro && rigApi.getClipDuration)
        ? rigApi.getClipDuration(pam, "intro", 30.0 / 30.0)
        : (30.0 / 30.0);
      if (!wasInit) {
        p._spawnCustomClip = {
          clip: "intro",
          dur: introDur,
          timer: introDur,
          elapsed: 0,
        };
        if (typeof useBoard._playSfx === "function") {
          useBoard._playSfx("Play_Plant_Explodeovine_Intro");
        }
      }
      const inSetupPhase = Boolean(
        useBoard.mode === "setup" ||
        useBoard.battlePhase === "last_stand_setup" ||
        useBoard.battlePhase === "seed_chooser"
      );
      if (isActiveGameplay && !inSetupPhase && !this._eovInitialBlastFired) {
        this._eovInitialBlastFired = true;
        cppTriggerExplodeOVineBlast(this, useBoard, 0, resolvedProf, props);
      }
    }
    return true;
  }

  // PlantExplodeOVine::vfunc_40 @ 0xfbc490
  isInstantOrSingleUsePlant(_board = null) {
    // 0xfbc490: returns !sub_1271f48(m_plant) & 1 (accepts Plant Food whenever alive and not detonating)
    const p = cppResolveExplodeOVinePlant(this);
    return Boolean(!this.u8_20 && p && Number(p.hp || 0) > 0);
  }

  // PlantExplodeOVine::vfunc_41 @ 0xfbc4b0
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xfbc4b0: grants/refreshes Shield1500 via PlantWallnut::activatePlantFood (0xe20ed8) & sub_143b414, plays "plantfood_on", and triggers sub_fbc1c0(2) PFExplosionDamage = 1800
    const p = cppResolveExplodeOVinePlant(this);
    if (!board || !p) return false;
    cppEnsureExplodeOVineSmashBridge(board);
    if (!this._eovInitDone) {
      this.initPlantFramework(board, prof, tierProps, false);
    }
    const { prof: resolvedProf, tierProps: props } = cppResolveExplodeOVineProps(board, p, prof, tierProps);
    const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    if (typeof super.activatePlantFood === "function") {
      super.activatePlantFood(board, pam, rigApi, resolvedProf, props);
    }
    const shieldAdd = Math.max(1, Number((resolvedProf && resolvedProf.shieldHealth) ?? 1500));
    this.m_shieldMaxHp = shieldAdd;
    this.m_shieldHp = shieldAdd;
    p.hp = p.maxHp;
    p.pfArmorMaxHp = shieldAdd;
    p.pfArmorHp = shieldAdd;
    p.pfArmor = true;
    p.pfHelmet = true;
    p._pfClipSeq = null;
    p._threePhasePfSeq = null;
    p._armorBreakOffTimer = 0;
    p.pfTimer = 0;
    p.pfElapsed = 0;

    const onDur = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 41.0 / 30.0)
      : (41.0 / 30.0);
    p._spawnCustomClip = {
      clip: "plantfood_on",
      dur: onDur,
      timer: onDur,
      elapsed: 0,
    };

    if (typeof board._playSfx === "function") {
      const pfActSfx = String(props.PlantFoodActivationSound || "Play_Plant_WallNut_Nitro");
      if (pfActSfx) board._playSfx(pfActSfx);
      board._playSfx("Play_Plant_Explodeovine_Plantfood_Start");
    }

    cppTriggerExplodeOVineBlast(this, board, 2, resolvedProf, props);
    return true;
  }

  // PlantExplodeOVine::vfunc_61 @ 0xfbc46c
  canBeDamagedByZombies(_board = null) {
    // 0xfbc46c: calls slot 87 (isPlantUntargetableLow) and returns ~w0 & 1
    return (~this.isPlantUntargetableLow(_board)) & 1;
  }

  // PlantExplodeOVine::vfunc_76 @ 0x1024084
  canFireWeaponAction(_board = null) {
    // 0x1024084: mov w0, #0; ret
    return 0;
  }

  // PlantExplodeOVine::vfunc_77 @ 0xfbc60c
  getWeaponSpawnOffset(board = null, _attackerZombie = null, incomingDamage = 0, tierProps = null) {
    // 0xfbc60c: routes incoming damage through Shield (sub_143b230); plays "plantfood_off" (f15 "use_action") on shield break, or 13f "attack" with u8_20 = 1 on fatal base hit
    const p = cppResolveExplodeOVinePlant(this);
    const rawDmg = Math.max(0, Number(incomingDamage || 0));
    if (!board || !p || rawDmg <= 0) {
      // Native fbc76c -> fbc8d0 plays the shield-off clip and copies the
      // adjusted DamageInfo back at fbc940, including any overflow.
      return { remainingDamage: Math.max(0,rawDmg-curShield), handledFatal: false };
    }
    if (!this.canBeDamagedByZombies(board)) {
      p.hp = Math.max(1, Number(p.hp || 1));
      return { remainingDamage: 0, handledFatal: true };
    }

    const curShield = Math.max(0, Number(p.pfArmorHp ?? this.m_shieldHp ?? 0));
    if (curShield > 0) {
      const nextShield = Math.max(0, curShield - rawDmg);
      this.m_shieldHp = nextShield;
      p.pfArmorHp = nextShield;
      if (this.m_shield) {
        this.m_shield.hitpoints = nextShield;
        if (typeof this.cppUpdateShieldArmorStage === "function") {
          this.cppUpdateShieldArmorStage();
        }
      }
      if (nextShield <= 0) {
        p.pfArmor = false;
        p.pfHelmet = false;
        p._spawnCustomClip = null;
        const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
        const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
        const offDur = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
          ? rigApi.getClipDuration(pam, "plantfood_off", 45.0 / 30.0)
          : (45.0 / 30.0);
        const offEvt = (rigApi && pam && rigApi.getClipEventTime)
          ? rigApi.getClipEventTime(pam, "plantfood_off", ["use_action"], 15.0 / 30.0)
          : (15.0 / 30.0);
        p._armorBreakOffTimer = offDur;
        p._armorBreakOffElapsed = 0;
        if (typeof board._playSfx === "function") {
          board._playSfx("Play_Plant_Explodeovine_Plantfood_End");
        }
        if (Array.isArray(board.pendingAmbushActions)) {
          board.pendingAmbushActions.push({
            rem: Math.max(0.02, offEvt),
            fn: () => {
              if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
              this.onPlantAnimEvent("use_action", board, tierProps);
            },
          });
        } else {
          this.onPlantAnimEvent("use_action", board, tierProps);
        }
      }
      return { remainingDamage: 0, handledFatal: false };
    }

    const curHp = Number(p.hp || 0);
    if (curHp - rawDmg <= 0) {
      this.u8_21 = 1;
      cppStartExplodeOVineAttackDetonation(this, board);
      return { remainingDamage: 0, handledFatal: true };
    }
    return { remainingDamage: rawDmg, handledFatal: false };
  }

  // PlantExplodeOVine::vfunc_81 @ 0xfbcc80
  isPlantIncapacitated(board = null, _attackerZombie = null, _tierProps = null) {
    // 0xfbcc80: intercepts Gargantuar/vehicle crush; breaks shield with u8_21 = 0 (survives) if shielded, else u8_21 = 1, and starts 13f "attack" detonation
    const p = cppResolveExplodeOVinePlant(this);
    if (!board || !p) return 0;
    if (this.u8_20 === 0) {
      const hadShield = this.triggerPlantKnockbackBlast(board) !== 0;
      if (hadShield) {
        this.m_shieldHp = 0;
        if (this.m_shield) {
          this.m_shield.hitpoints = 0;
        }
        p.pfArmorHp = 0;
        p.pfArmor = false;
        p.pfHelmet = false;
        this.u8_21 = 0;
      } else {
        this.u8_21 = 1;
      }
      cppStartExplodeOVineAttackDetonation(this, board);
    }
    return 1;
  }

  // PlantExplodeOVine::vfunc_82 @ 0xfbcba4
  triggerPlantKnockbackBlast(_board = null) {
    // 0xfbcba4: checks Shield::isActive (sub_143b36c) on this+16; returns 1 when PF shield HP > 0 else 0
    const p = cppResolveExplodeOVinePlant(this);
    const shieldNow = Math.max(0, Number((p && p.pfArmorHp) ?? this.m_shieldHp ?? 0));
    return shieldNow > 0 ? 1 : 0;
  }

  // PlantExplodeOVine::vfunc_86 @ 0xfbcf5c
  onPlantAnimEvent(eventName = "", board = null, tierProps = null) {
    // 0xfbcf5c: handles "use_action" at frame 15 of "plantfood_off" via sub_fbc1c0(this, 1) RegularExplosionDamage = 1800
    if (String(eventName || "") === "use_action") {
      cppTriggerExplodeOVineBlast(this, board, 1, null, tierProps);
      return 1;
    }
    return 0;
  }

  // PlantExplodeOVine::vfunc_87 @ 0x102408c
  isPlantUntargetableLow(_board = null) {
    // 0x102408c: ldrb w0, [x0, #0x20]; ret (1 while 13f "attack" detonation animation is active)
    return this.u8_20 & 1;
  }

  // PlantExplodeOVine::vfunc_96 @ 0xfbcecc
  syncPlantAnimRigClips(stoppedClip = "", board = null) {
    // 0xfbcecc: when "attack" completes, fires sub_fbc1c0(this, 1); kills plant via sub_1273244 if u8_21 != 0, else restores u16_20 = 0x100
    if (String(stoppedClip || "").toLowerCase() === "attack") {
      const p = cppResolveExplodeOVinePlant(this);
      cppTriggerExplodeOVineBlast(this, board, 1, null, null);
      if (this.u8_21 !== 0) {
        this.u8_20 = 0;
        cppRemoveExplodeOVineFromBoard(board, p);
      } else {
        this.u8_20 = 0;
        this.u8_21 = 1;
        if (p) {
          p.attackAnimTimer = 0;
          p._spawnCustomClip = null;
        }
      }
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantExplodeOVine } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
