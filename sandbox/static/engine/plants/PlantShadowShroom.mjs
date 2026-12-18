/**
 * PlantShadowShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShadowShroom.
 * RTTI Inheritance: PlantShadowShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245a088 (121 virtual slots)
 * Bound Solstice Entities: shadowshroom, pyrevine
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

function cppResolveShadowShroomPoisonStats(board, p, prof, tierProps) {
  const cat = (board && board.plantMap) ? board.plantMap.get(String((p && p.id) || "").toLowerCase()) : null;
  const resolvedProf = prof || (cat && board && typeof board._h2_resolvePlantTierProfile === "function"
    ? board._h2_resolvePlantTierProfile(cat, (p && p.tier) || 1)
    : null);
  const tp = tierProps || (resolvedProf && resolvedProf.tierProps) || (board && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
  const suf = (resolvedProf && resolvedProf.suffixStats) || {};
  const poisonDps = Number(suf.PoisonDPS ?? tp.PoisonDPS ?? 30);
  const poisonDur = Number(suf.PoisonDuration ?? tp.PoisonDuration ?? 30);
  const cannotBePoisoned = Array.isArray(tp.CannotBePoisoned) ? tp.CannotBePoisoned : [
    "future_protector",
    "iz_shield",
    "disco_mech",
    "football_mech",
    "mech_cone",
    "amber",
    "amber_blue",
    "amber_template1",
    "amber_template2",
    "amber_template3",
  ];
  return { poisonDps, poisonDur, cannotBePoisoned };
}

function cppIsZombieImmuneToShadowShroomPoison(board, z, cannotBePoisoned) {
  // sub_e93ab0 @ 0xe93ab0: checks CannotBePoisoned TypeName exclusion list and condition immunity (zombie_statue)
  if (!z || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || !(z.hp > 0)) {
    return true;
  }
  if (z.isStatue || z.isStatueObstacle || z.isGumObstacle) {
    return true;
  }
  const zid = String(z.id || "").toLowerCase();
  const zty = String(z.typeName || "").toLowerCase();
  if (Array.isArray(cannotBePoisoned)) {
    for (let i = 0; i < cannotBePoisoned.length; i++) {
      const ex = String(cannotBePoisoned[i] || "").toLowerCase();
      if (ex && (ex === zid || ex === zty)) {
        return true;
      }
    }
  } else if (cannotBePoisoned && board && typeof board._h4_evalRestrictionSet === "function") {
    const zm = typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
    const zChain = (zm && zm.classChain) || z.classChain || [];
    if (board._h4_evalRestrictionSet(cannotBePoisoned, [z.id, z.typeName], zChain)) {
      return true;
    }
  }
  return false;
}

function cppSpawnShadowShroomSplatEffect(board, p) {
  // sub_e93c64 @ 0xe93c64: spawns POPANIM_EFFECTS_SHADOWSHROOM_SPLAT_EFFECT at (posX - 100, posY - 105) playing "animation"
  if (!board || !p || !Array.isArray(board.splats)) return;
  const lawnX = Number(board.LAWN_X ?? 200);
  const lawnY = Number(board.LAWN_Y ?? 150);
  const cellW = Number(board.CELL_W ?? 81.92);
  const cellH = Number(board.CELL_H ?? 97.28);
  const bpxX = cellW / 64.0;
  const bpxY = cellH / 76.0;
  const plantCellY = Number(board.PLANT_CELL_Y ?? 0.78);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
  const splatPam = "POPANIM_EFFECTS_SHADOWSHROOM_SPLAT_EFFECT";
  if (typeof board._getPam === "function") {
    board._getPam("popanim", splatPam);
  }
  board.splats.push({
    pam: splatPam,
    clip: "animation",
    pamAnchor: [0, 0],
    pamAnchorInPamUnits: true,
    x: footX - 100.0 * bpxX,
    y: footY - 105.0 * bpxY,
    scale: 1.0,
    elapsed: 0,
    dur: 0.75,
  });
}

function cppApplyShadowShroomPoison(board, z, poisonDps, poisonDur, isShadowPowered) {
  // sub_e93e70 @ 0xe93e70: applies condition 45 (poisoned) for PoisonDuration at PoisonDPS;
  // when shadow-powered (conditions 11 or 12), also applies condition 46 (contagiouspoison)
  if (!board || !z || typeof board._applyZombieCondition !== "function") return;
  const poisonTok = typeof board._h2_condName === "function" ? (board._h2_condName(45) || "poisoned") : "poisoned";
  board._applyZombieCondition(z, poisonTok, poisonDur, {
    poisonDps,
    contagionFx: Boolean(isShadowPowered),
  });
  if (isShadowPowered) {
    const contTok = typeof board._h2_condName === "function" ? board._h2_condName(46) : "contagiouspoison";
    if (contTok) {
      board._applyZombieCondition(z, contTok, poisonDur, {
        poisonDps,
        contagionFx: true,
      });
    }
    z.contagionPoisonTimer = Math.max(Number(z.contagionPoisonTimer || 0), poisonDur);
  }
}

export class PlantShadowShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245a088",
    virtualSlotCount: 121,
    rttiChain: ["PlantShadowShroom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["shadowshroom","pyrevine"],
    referencedClipsAndEvents: [
      "PlantAnimRig_ShadowShroom",
      "use_action",
      "idle",
      "idle2",
      "plantfood",
      "powered",
      "normal",
    ],
  });

  constructor(plantEntity, className = "PlantShadowShroom") {
    super(plantEntity, className);
    this.m_plantState = 1;
    this.m_shadowLayerSet = "normal";
    this._ssInited = false;
  }

  // PlantShadowShroom::vfunc_7 @ 0xe93708
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xe93708: initializes base PlantFramework state and synchronizes shadow layer visibility
    this.m_plantState = 1;
    this._ssInited = true;
    if (this.getRenderSortOffset()) {
      this.onPlantStateReset(board);
    }
    return 1;
  }

  // PlantShadowShroom::vfunc_34 @ 0xe93714
  onPlantStateReset(_board = null) {
    // 0xe93714: checks shadow boost conditions (11 / 12 via sub_127bbdc) and switches
    // PlantAnimRig_ShadowShroom between "powered" (shadow_*_dark) and "normal" (shadow_*) via sub_e938c8
    const p = this.m_plant || this.plant;
    const powered = Boolean(p && p.shadowPowered && this.getRenderSortOffset());
    this.m_shadowLayerSet = powered ? "powered" : "normal";
    if (p) {
      p._shadowShroomLayerSet = this.m_shadowLayerSet;
    }
    return powered ? 1 : 0;
  }

  // PlantShadowShroom::vfunc_40 @ 0xe94058
  isInstantOrSingleUsePlant() {
    // 0xe94058: CanActivatePlantFood returns m_plantState != 5
    return this.m_plantState !== 5;
  }

  // PlantShadowShroom::vfunc_41 @ 0xe9406c
  activatePlantFood(board = null, prof = null, tierProps = null) {
    // 0xe9406c: transitions m_plantState = 5 and plays "plantfood" (66 frames = 2.20s, use_action @ frame 31)
    const p = this.m_plant || this.plant;
    if (!board || !p) return 0;
    this.onPlantStateReset(board);
    this.m_plantState = 5;
    const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pfDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 66.0 / 30.0)
      : (66.0 / 30.0);
    const fireAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 31.0 / 30.0)
      : (31.0 / 30.0);
    p.pfTimer = pfDur;
    p.pfElapsed = 0;
    p.pfAnimClip = "plantfood";
    if (Array.isArray(board.pendingAmbushActions)) {
      board.pendingAmbushActions.push({
        rem: fireAt > 0 ? fireAt : (31.0 / 30.0),
        fn: () => {
          if (!Array.isArray(board.plants) || !board.plants.includes(p)) return;
          this.onPlantAnimEvent(board, "use_action", prof, tierProps);
        },
      });
      board.pendingAmbushActions.push({
        rem: Math.max(0.05, pfDur),
        fn: () => {
          this.onPlantFoodEnded(board);
        },
      });
    }
    return 1;
  }

  // PlantShadowShroom::vfunc_42 @ 0xe943dc
  onPlantFoodEnded(_board = null) {
    // 0xe943dc: restores m_plantState = 4 when Plant Food clip finishes
    const p = this.m_plant || this.plant;
    this.m_plantState = 4;
    if (p && (p.pfTimer || 0) <= 0) {
      p.pfAnimClip = null;
    }
    return 1;
  }

  // PlantShadowShroom::vfunc_57 @ 0xe9370c
  getRenderSortOffset() {
    // 0xe9370c: CanBeShadowPowered returns constant 1
    return 1;
  }

  // PlantShadowShroom::vfunc_77 @ 0xe939e8
  getWeaponSpawnOffset(board = null, attackerZombie = null, damageAmount = 0, hpBefore = 0, prof = null, tierProps = null) {
    // 0xe939e8: OnPlantDamaged lethal eat callback: when an enemy zombie not in CannotBePoisoned
    // reduces HP from > 0 to <= 0 via bite/contact damage, spawns splat effect (sub_e93c64) and
    // poisons the attacker (sub_e93e70), adding contagiouspoison (46) iff shadow-powered
    const p = this.m_plant || this.plant;
    if (!board || !p || !attackerZombie) return 0;
    this.onPlantStateReset(board);
    if (!(hpBefore > 0 && (hpBefore - Number(damageAmount || 0)) <= 0)) {
      return 0;
    }
    const stats = cppResolveShadowShroomPoisonStats(board, p, prof, tierProps);
    if (cppIsZombieImmuneToShadowShroomPoison(board, attackerZombie, stats.cannotBePoisoned)) {
      return 0;
    }
    cppSpawnShadowShroomSplatEffect(board, p);
    const isPowered = Boolean(this.getRenderSortOffset() && p.shadowPowered);
    cppApplyShadowShroomPoison(board, attackerZombie, stats.poisonDps, stats.poisonDur, isPowered);
    return 1;
  }

  // PlantShadowShroom::vfunc_86 @ 0xe9407c
  onPlantAnimEvent(board = null, eventName = "", prof = null, tierProps = null) {
    // 0xe9407c: on "use_action" while m_plantState == 5, iterates all enemy board zombies:
    // if already poisoned (condition 45), deals instant burst damage = poisonDps * remainingTime
    // with flags 0x21 (bypass_shield, no_flash) and clears condition 45 (sub_c420d0);
    // otherwise applies condition 45 (poisoned) for PoisonDuration at PoisonDPS
    const p = this.m_plant || this.plant;
    if (!board || !p || this.m_plantState !== 5 || String(eventName || "") !== "use_action") {
      return false;
    }
    this.onPlantStateReset(board);
    const stats = cppResolveShadowShroomPoisonStats(board, p, prof, tierProps);
    const zombies = Array.isArray(board.zombies) ? board.zombies.slice() : [];
    for (let i = 0; i < zombies.length; i++) {
      const pz = zombies[i];
      if (cppIsZombieImmuneToShadowShroomPoison(board, pz, stats.cannotBePoisoned)) {
        continue;
      }
      if ((pz.poisonTimer || 0) > 0) {
        const effDps = Number(pz.poisonDps || stats.poisonDps);
        const remBurst = effDps * Number(pz.poisonTimer);
        pz.poisonTimer = 0;
        pz.contagionPoisonTimer = 0;
        if (typeof board._h3_writeActiveCondValue === "function" && pz.activeConditions) {
          board._h3_writeActiveCondValue(pz.activeConditions, "poisoned", 0);
          board._h3_writeActiveCondValue(pz.activeConditions, "contagiouspoison", 0);
        }
        if (remBurst > 0 && typeof board._damageZombie === "function") {
          board._damageZombie(pz, remBurst, true, [], false, { damageFlags: ["bypass_shield", "bypass_armor", "no_flash"] });
        }
      } else {
        cppApplyShadowShroomPoison(board, pz, stats.poisonDps, stats.poisonDur, false);
      }
    }
    return true;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantShadowShroom } }]);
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
