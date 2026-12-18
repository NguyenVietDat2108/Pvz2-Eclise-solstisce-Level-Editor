/**
 * PlantSunBean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunBean.
 * RTTI Inheritance: PlantSunBean -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244a358 (121 virtual slots)
 * Bound Solstice Entities: sunbean, iz_sunbean, iz_sunbean2
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveSunBeanProfile(board, p, prof = null, tierProps = null) {
  let resolvedProf = prof || null;
  if (!resolvedProf && board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || {};
  const suffix = (resolvedProf && resolvedProf.suffixStats) || {};
  return { prof: resolvedProf, props, suffix };
}

function cppEnsureSunBeanSubSystem(board, props = null) {
  // PlantSunBean::vfunc_7 (0xe125d0) & vfunc_77 (0xe12708): ensures PlantSunBeanSubSystem (0xd84eec, sub_e12ec0 @ 0xe12ec0,
  // sub_aab864 @ 0xaab864) and stores m_propertySheet handle at subsystem +0x28 (+40).
  if (!board || typeof board !== "object") {
    return null;
  }
  if (!board._sunBeanSubsystem) {
    board._sunBeanSubsystem = {
      spewingTrackers: [],
      supernovas: [],
      propertySheet: props || null,
    };
  } else if (props) {
    board._sunBeanSubsystem.propertySheet = props;
  }
  return board._sunBeanSubsystem;
}

function cppComputeZombieTotalHp(z) {
  // sub_c40718 (0xc40718) -> sub_c3fd1c (0xc3fd1c): body HP (+0x80) + active armor hitpoints (+0x218..+0x220)
  if (!z || typeof z !== "object") {
    return 0;
  }
  return Math.max(
    0,
    Number(z.hp || 0) + Math.max(0, Number(z.helmHp || 0)) + Math.max(0, Number(z.shieldHp || 0))
  );
}

function cppIsImmuneToSupernova(z) {
  // sub_e128bc (0xe128bc) -> sub_c4677c (0xc4677c, "SunBean SuperNova Absolute")
  if (!z || typeof z !== "object") {
    return true;
  }
  if (z.isGeneralActor || z.isZombossMech) {
    return true;
  }
  const chain = Array.isArray(z.classChain) ? z.classChain : [];
  return chain.includes("ZombieGeneralBase") || chain.includes("ZombieZombossMech");
}

function cppSpawnSunBurstOrbs(board, x, y, totalSun, onlyLargeSun = false) {
  // sub_e158b4 (0xe158b4) -> sub_aacd9c (0xaacd9c): spawns 50-sun and 25/5-sun orbs (suppressing small orbs when OnlyLargeSun is set)
  if (!board || typeof board._spawnSunOrb !== "function" || !(totalSun > 0)) {
    return 0;
  }
  let rem = Math.trunc(totalSun);
  let spawned = 0;
  const largeDenom = 50;
  const smallDenom = onlyLargeSun ? 50 : 25;
  while (rem >= largeDenom) {
    board._spawnSunOrb(x, y, largeDenom, null, false);
    rem -= largeDenom;
    spawned += largeDenom;
  }
  if (!onlyLargeSun) {
    while (rem >= smallDenom) {
      board._spawnSunOrb(x, y, smallDenom, null, false);
      rem -= smallDenom;
      spawned += smallDenom;
    }
    if (rem >= 5) {
      board._spawnSunOrb(x, y, rem, null, false);
      spawned += rem;
    }
  }
  return spawned;
}

function cppExecuteSunBeanFatalBite(self, board, p, attackerZombie) {
  // sub_e128bc (0xe128bc): branches on this->u8_10 (m_pfCharged).
  // - u8_10 != 0: checks sub_c4677c ("SunBean SuperNova Absolute"), starts ZombieSupernova (sub_e13bd8 @ 0xe13bd8):
  //   phase 0->1 (sub_e14a84 @ 0xe14a84) overlays POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY1 and stuns for 2.0s;
  //   phase 1->2 (sub_e148e0 @ 0xe148e0 -> sub_e14fe4 @ 0xe14fe4) after 2.0s overlays OVERLAY2 at y - 378 BU, bursts sun
  //   min(trunc(totalHp * SunPerHitpoint) * SunMultiplierOnPlantfoodBurst, MaxSunPerZombieOnPlantfoodBurst) via sub_e157c8 (0xe157c8),
  //   and disintegrates the zombie with damage flag 0x800.
  // - u8_10 == 0: applies ZombieCondition 24 (sunbean) via sub_c40cc0 (0xc40cc0), plays "Play_Plant_DarkAges_SunBean_Transform"
  //   via sub_a38d18 (0xa38d18), and registers SpewingZombieTracker in PlantSunBeanSubSystem (vfunc_13 @ 0xe144d8).
  if (!board || !p || !attackerZombie || attackerZombie.hypnotized) {
    return 0;
  }
  const { props, suffix } = cppResolveSunBeanProfile(board, p);
  const subsys = cppEnsureSunBeanSubSystem(board, props);
  const baseRate = Number(suffix.Sunbean_SunPerHitpoint ?? suffix.SunPerHitpoint ?? props.SunPerHitpoint ?? 0.24);
  const baseCap = Number(suffix.Sunbean_MaxSunPerZombie ?? suffix.MaxSunPerZombie ?? props.MaxSunPerZombie ?? 350);
  const multBurst = Number(props.SunMultiplierOnPlantfoodBurst ?? 2.0);
  const pfCap = Number(
    suffix.Sunbean_MaxSunPerZombieOnPlantfoodBurst
    ?? suffix.MaxSunPerZombieOnPlantfoodBurst
    ?? props.MaxSunPerZombieOnPlantfoodBurst
    ?? 600
  );
  const onlyLarge = Boolean(props.OnlyLargeSun);
  const pfCharged = Boolean(self.m_pfCharged || p.sunBeanPfCharged);
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnY = Number((shared && shared.LAWN_Y) ?? 180.0);
  const cellH = Number((shared && shared.CELL_H) ?? 96.0);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const bpxY = cellH / 76.0;

  if (pfCharged) {
    if (cppIsImmuneToSupernova(attackerZombie)) {
      return 0;
    }
    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY1");
      board._getPam("popanim", "POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY2");
    }
    const zRow = Math.max(0, Math.min(rows - 1, Math.round(attackerZombie.visualRow ?? attackerZombie.row ?? p.row)));
    const zFootY = lawnY + (zRow + 0.78) * cellH;
    if (Array.isArray(board.splats)) {
      board.splats.push({
        pam: "POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY1",
        clip: "animation",
        x: attackerZombie.x,
        y: zFootY,
        scale: 1.0,
        elapsed: 0,
        dur: 2.0,
      });
    }
    const stunTok = (typeof board._h2_condName === "function" && board._h2_condName(2)) || "stun";
    if (typeof board._applyZombieCondition === "function" && stunTok) {
      board._applyZombieCondition(attackerZombie, stunTok, 2.0);
    }
    board.zombieConditionsApplied = (board.zombieConditionsApplied || 0) + 1;
    const supernovaEntry = { zombie: attackerZombie, cap: pfCap, phase: 1 };
    if (subsys) {
      subsys.supernovas.push(supernovaEntry);
    }
    if (Array.isArray(board.pendingAmbushActions)) {
      board.pendingAmbushActions.push({
        rem: 2.0,
        fn: () => {
          supernovaEntry.phase = 2;
          if (!Array.isArray(board.zombies) || !board.zombies.includes(attackerZombie) || attackerZombie.hp <= 0) {
            return;
          }
          const remTotalHp = cppComputeZombieTotalHp(attackerZombie);
          const rawBurst = Math.trunc(remTotalHp * baseRate) * multBurst;
          const burstSun = Math.min(rawBurst, pfCap);
          const curRow = Math.max(0, Math.min(rows - 1, Math.round(attackerZombie.visualRow ?? attackerZombie.row ?? p.row)));
          const curFootY = lawnY + (curRow + 0.78) * cellH;
          if (Array.isArray(board.splats)) {
            board.splats.push({
              pam: "POPANIM_EFFECTS_SUNBEAN_PLANTFOOD_EFFECT_OVERLAY2",
              clip: "animation",
              x: attackerZombie.x,
              y: curFootY - 378.0 * bpxY,
              scale: 1.0,
              elapsed: 0,
              dur: 1.2,
            });
          }
          cppSpawnSunBurstOrbs(board, attackerZombie.x, lawnY + (curRow + 0.42) * cellH, burstSun, false);
          if (typeof board._damageZombie === "function") {
            attackerZombie.helmHp = 0;
            attackerZombie.shieldHp = 0;
            board._damageZombie(attackerZombie, attackerZombie.hp + 99999, true, [], true, {
              damageFlags: ["bypass_shield", "plantfood_effect"],
            });
          }
        },
      });
    }
    return 1;
  }

  attackerZombie.sunBeanMult = (attackerZombie.sunBeanMult || 0) + baseRate;
  attackerZombie.sunBeanRem = (attackerZombie.sunBeanRem || 0) + baseCap;
  attackerZombie._sunBeanOnlyLarge = onlyLarge;
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT");
  }
  const beanTok = (typeof board._h2_condName === "function" && board._h2_condName(24)) || "sunbean";
  if (typeof board._applyZombieCondition === "function" && beanTok) {
    board._applyZombieCondition(attackerZombie, beanTok, 999999);
  }
  if (typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_DarkAges_SunBean_Transform");
  }
  board.zombieConditionsApplied = (board.zombieConditionsApplied || 0) + 1;
  if (subsys) {
    subsys.spewingTrackers.push({
      zombie: attackerZombie,
      lastTotalHp: cppComputeZombieTotalHp(attackerZombie),
      sunRemaining: baseCap,
    });
  }
  return 1;
}

export class PlantSunBean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244a358",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunBean", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sunbean", "iz_sunbean", "iz_sunbean2"],
    referencedClipsAndEvents: [
      "PlantSunBeanSubSystem",
      "Play_Plant_DarkAges_SunBean_Transform",
      "Play_Plant_DarkAges_SunBean_PF_Attack",
      "plantfood_on",
      "plantfood",
    ],
  });

  constructor(plantEntity, className = "PlantSunBean") {
    super(plantEntity, className);
    this.m_pfCharged = false;
    this.m_renderSortOffset = 1;
  }

  // PlantSunBean::vfunc_7 @ 0xe125d0
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe125d0: resets this->u8_10 = 0, registers PlantSunBeanSubSystem (sub_e12ec0 @ 0xe12ec0, sub_aab864 @ 0xaab864),
    // and binds m_plant->m_propertySheet handle onto subsystem +0x28.
    this.m_pfCharged = false;
    this.m_renderSortOffset = this.getRenderSortOffset();
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p) {
      p.sunBeanPfCharged = false;
      p.pfHypnoGarg = false;
      p._sunBeanSortOffset = this.m_renderSortOffset;
    }
    const { props } = cppResolveSunBeanProfile(b, p, prof, tierProps);
    cppEnsureSunBeanSubSystem(b, props);
    return 1;
  }

  // PlantSunBean::vfunc_40 @ 0xe12c1c
  isInstantOrSingleUsePlant() {
    // 0xe12c1c: returns (this->u8_10 == 0) — accepts Plant Food once and rejects re-activation once charged.
    const p = cppResolvePlantEntity(this);
    return (this.m_pfCharged || (p && p.sunBeanPfCharged)) ? 0 : 1;
  }

  // PlantSunBean::vfunc_41 @ 0xe12c2c
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xe12c2c: calls PlantFramework::vfunc_41 (0x7c8834) to play "plantfood_on" -> "plantfood", then sets this->u8_10 = 1.
    if (!this.isInstantOrSingleUsePlant()) {
      return 0;
    }
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    this.m_pfCharged = true;
    if (!p) {
      return 1;
    }
    p.sunBeanPfCharged = true;
    const { props } = cppResolveSunBeanProfile(b, p, prof, tierProps);
    const pam = b && typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const onDur = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 31.0 / 30.0)
      : (31.0 / 30.0);
    const pfHold = Math.max(0.15, Number(props.PlantFoodDurationSeconds ?? 0.15));
    const totalDur = onDur + pfHold;
    p._pfClipSeq = [
      { clip: "plantfood_on", dur: onDur, loop: false },
      { clip: "plantfood", dur: pfHold, loop: true, oneLoopDur: 40.0 / 30.0 },
    ];
    p.pfTimer = totalDur;
    p.pfElapsed = 0;
    p.pfAnimClip = null;
    if (b && Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions.push({
        rem: 1.0 / 30.0,
        fn: () => {
          if (Array.isArray(b.plants) && b.plants.includes(p) && typeof b._playSfx === "function") {
            b._playSfx("Play_Plant_DarkAges_SunBean_PF_Attack");
          }
        },
      });
      b.pendingAmbushActions.push({
        rem: totalDur,
        fn: () => {
          if (Array.isArray(b.plants) && b.plants.includes(p)) {
            this.onPlantFoodEnded(b);
          }
        },
      });
    }
    return 1;
  }

  // PlantSunBean::vfunc_42 @ 0xe12c54
  onPlantFoodEnded(_board = null) {
    // 0xe12c54: calls PlantFramework::vfunc_42 (0x7c8cc4), resolves PlantAnimRig (0x783f8c), and plays looping "plantfood"
    // via sub_9dbedc (0x9dbedc) so the PF-charged bean loops "plantfood" while targetable by eating zombies.
    const p = cppResolvePlantEntity(this);
    if (!p) {
      return 0;
    }
    p.pfTimer = 0;
    p._pfClipSeq = null;
    p.pfAnimClip = null;
    p.pfAnimTime = undefined;
    p.sunBeanPfCharged = true;
    p.pfHypnoGarg = true;
    return 1;
  }

  // PlantSunBean::vfunc_57 @ 0xe12c14
  getRenderSortOffset() {
    // 0xe12c14: returns constant 1
    return 1;
  }

  // PlantSunBean::vfunc_77 @ 0xe12708
  getWeaponSpawnOffset(board = null, attackerZombie = null, damageAmount = 0) {
    // 0xe12708: on fatal zombie bite ((flags_0x12 & 5) != 0, attacker is Zombie via sub_c36fe4, hp >= 0 && hp - dmg < 0),
    // dispatches sub_e128bc (0xe128bc) onto PlantSunBeanSubSystem with this->u8_10 (m_pfCharged).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !attackerZombie) {
      return 0;
    }
    if (Number(p.hp ?? 0) - Number(damageAmount ?? 0) > 0) {
      return 0;
    }
    return cppExecuteSunBeanFatalBite(this, b, p, attackerZombie);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSunBean } }]);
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
