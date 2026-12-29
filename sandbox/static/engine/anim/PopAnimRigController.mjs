import { selectNativeZombieDeathVariant } from "./NativeRigVariants.mjs";
/**
 * PopAnimRigController.mjs
 * Authentic ES6 implementation of libPVZ2.so PopAnimRig, PlantAnimRig, ZombieAnimRig,
 * GridItemAnimRig, and CreatureAnimRig virtual clip selection & sprite-layer visibility filters.
 */
import {
  GRID_ITEM_ANIM_RIG_DESCRIPTORS,
  PLANT_ANIM_RIG_DESCRIPTORS,
  PORTAL_WINDOW_LAYERS_BY_WORLD,
  ZOMBIE_ANIM_RIG_DESCRIPTORS,
  collectRigSlotLiterals,
} from "./CompiledAnimRigTables.mjs";

const ZEN_GARDEN_BLOCKED_CLIP_RE = /^(?:water|zen_.*|zengarden.*)$/i;

const CYCLIC_PLANT_CLIP_RE =
  /^(?:_?idle\d*(?:_stage\d+(?:_\d*)?|_leaves\d+)?|idle\d+_\d+|idle_down\d*|down_idle(?:_plantfood\d*)?|idle_plantfood\d*|special_idle|ready_idle|plant_idle|burrow_idle|burrow_loop|head_fire_pf_loop|plantfood_shield_loop|plantfood_shieldidle(?:_damage\d+)?|projector_idle|idle_nocharge\d*|damage\d*|idle2?_damage\d*|attack_loop\d*|attack\d+loop|plantfood_loop\d*|loop_plantfood\d*|plantfood_idle|chew\d*)$/i;

const ONESHOT_PLANT_CLIP_RE =
  /^(?:plantfood_on|plantfood_off|plantfood_start|plantfood_end|plantfood_pop|plantfood_burp|plantfood_burp_end|plantfood[123]|plantfood_stage\d+|head_fire_pf_start|head_fire_pf_end|plantfood_shield_start|plantfood_shield_end|burrow_start|burrow_return_chewing|plantfoodon|plantfoodoff|down|up|recover2|bite|bite_end|special_end|growth_stage\d+|die\d*|explode|arming)$/i;

export function firstExistingClip(pamDoc, candidateNames) {
  if (!pamDoc || !pamDoc.clips || !Array.isArray(candidateNames)) return null;
  const clipKeys = Object.keys(pamDoc.clips);
  if (clipKeys.length === 0) return null;

  for (const candidate of candidateNames) {
    if (!candidate) continue;
    if (pamDoc.clips[candidate]) return candidate;
    const low = String(candidate).toLowerCase();
    const matched = clipKeys.find((k) => k.toLowerCase() === low);
    if (matched) return matched;
  }
  return null;
}

export function getClipDurationSeconds(pamDoc, clipName) {
  const clip = pamDoc && pamDoc.clips && pamDoc.clips[clipName];
  if (!clip) return 1.0;
  const fps = Number(clip.fps || pamDoc.mainSpriteFps || pamDoc.fps || 30);
  const frames = Math.max(1, Number(clip.frameCount || (clip.end - clip.start + 1) || 1));
  return frames / Math.max(1, fps);
}

export function isCyclicClipRole(clipName, entity = null, options = null) {
  if (options && options._forceLoopClip) return true;
  if (options && options._isOneShotSplat) return false;
  const name = String(clipName || "").trim();
  if (!name) return true;

  if (entity && entity.isReloadLoopRecover && /^recover$/i.test(name)) {
    return true;
  }
  if (
    entity &&
    (entity.pfTorchBoosted || entity.pfHypnoGarg || entity.currantPowered || entity._isLoopingPfSegment) &&
    /^plantfood(?:_t2|_loop\d*|_idle)?$/i.test(name)
  ) {
    return true;
  }
  if (ONESHOT_PLANT_CLIP_RE.test(name)) return false;
  if (CYCLIC_PLANT_CLIP_RE.test(name)) return true;

  // Zombie / Dino cyclic locomotion & eating clips
  if (/^(?:walk.*|eat.*|swim.*|surf_idle|fly|fly_loop|up_idle|hang_idle|hang_eat|roll|bull run|bull idle|chair_idle|idle.*|loop.*)$/i.test(name)) {
    return true;
  }
  if (/^(?:die.*|death.*|burn.*|ash.*|electrocute.*|shock.*|land|impact|transition|throw|toss|slam|cast|reel|sheep|power|special|fire|cannon_fire|smash_.*)$/i.test(name)) {
    return false;
  }
  return Boolean(entity && entity._rigPlayLoop && !entity._rigPlayOneShot);
}

/**
 * Resolves Seed Chooser / Almanac / cursor preview idle clip via PlantAnimRig slot 46.
 */
export function resolvePreviewIdleClip(pamDoc, plantRecord = null) {
  if (!pamDoc || !pamDoc.clips) return "idle";
  const allClips = Object.keys(pamDoc.clips).filter((c) => !ZEN_GARDEN_BLOCKED_CLIP_RE.test(c));
  if (allClips.length === 0) return "idle";

  const rigClass = plantRecord && (plantRecord.animRigClass || plantRecord.rigClass);
  if (rigClass) {
    const slot46Literals = collectRigSlotLiterals(PLANT_ANIM_RIG_DESCRIPTORS, rigClass, 46).filter(
      (c) => !ZEN_GARDEN_BLOCKED_CLIP_RE.test(c)
    );
    const rigHit = firstExistingClip(pamDoc, slot46Literals);
    if (rigHit) return rigHit;

    // Check slot 67 multi-stage full-grown preview (e.g. Sun-shroom idle_stage3, Strawburst, Pea Pod)
    const slot67Literals = collectRigSlotLiterals(PLANT_ANIM_RIG_DESCRIPTORS, rigClass, 67);
    if (slot67Literals.length > 0 || allClips.some((c) => /stage3/i.test(c))) {
      const stageHit = firstExistingClip(pamDoc, [
        "idle_stage3",
        "idle_stage3_",
        "stage3_idle",
        "idle4_1",
        "idle3_2",
        "idle3",
      ]);
      if (stageHit) return stageHit;
    }
  }

  const standardHit = firstExistingClip(pamDoc, [
    "idle",
    "_idle",
    "idle1",
    "idle_1",
    "idle_stage3",
    "ready_idle",
    "special_idle",
    "plant_idle",
  ]);
  return standardHit || allClips[0];
}

/**
 * Resolves Plant Food clip triplet [intro (slot 57), loop (slot 58), outro (slot 59)] from libPVZ2.so.
 */
export function resolvePlantFoodClipTriplet(pamDoc, plantRecord = null) {
  const rigClass = plantRecord && (plantRecord.animRigClass || plantRecord.rigClass);
  const slot57 = rigClass ? collectRigSlotLiterals(PLANT_ANIM_RIG_DESCRIPTORS, rigClass, 57) : [];
  const slot58 = rigClass ? collectRigSlotLiterals(PLANT_ANIM_RIG_DESCRIPTORS, rigClass, 58) : [];
  const slot59 = rigClass ? collectRigSlotLiterals(PLANT_ANIM_RIG_DESCRIPTORS, rigClass, 59) : [];

  const intro = firstExistingClip(pamDoc, [...slot57, "plantfood_on", "plantfood_start", "plantfoodON"]);
  const loop =
    firstExistingClip(pamDoc, [...slot58, "plantfood_idle", "plantfood_loop", "plantfood"]) ||
    resolvePreviewIdleClip(pamDoc, plantRecord);
  const outro = firstExistingClip(pamDoc, [...slot59, "plantfood_off", "plantfood_end", "plantfoodOFF"]);

  return { intro, loop, outro };
}

export function selectPlantClipAndTime(plant, pamDoc) {
  if (!pamDoc || !pamDoc.clips) {
    return { clipName: "idle", clipTime: 0, isCyclic: true };
  }

  // 1. Explicit transient one-shot override (planting, attack, bite, growth transition)
  if (plant.activeClipName && pamDoc.clips[plant.activeClipName] && !ZEN_GARDEN_BLOCKED_CLIP_RE.test(plant.activeClipName)) {
    const dur = getClipDurationSeconds(pamDoc, plant.activeClipName);
    const cyclic = isCyclicClipRole(plant.activeClipName, plant);
    const t = cyclic ? plant.activeClipTime % dur : Math.min(plant.activeClipTime, Math.max(0, dur - 1 / 60));
    return { clipName: plant.activeClipName, clipTime: t, isCyclic: cyclic };
  }

  // 2. Active Plant Food state machine (Plant::sub_1277aec)
  if (plant.pfActive && Array.isArray(plant.pfClipSchedule) && plant.pfClipSchedule.length > 0) {
    let cursor = 0;
    const elapsed = Math.max(0, Number(plant.pfElapsed) || 0);
    for (const seg of plant.pfClipSchedule) {
      if (elapsed < cursor + seg.duration || seg === plant.pfClipSchedule[plant.pfClipSchedule.length - 1]) {
        const localT = Math.max(0, elapsed - cursor);
        const nativeDur = getClipDurationSeconds(pamDoc, seg.clipName);
        const clipTime = seg.loop
          ? localT % Math.max(0.016, nativeDur)
          : Math.min(localT, Math.max(0, nativeDur - 1 / 60));
        return { clipName: seg.clipName, clipTime, isCyclic: Boolean(seg.loop) };
      }
      cursor += seg.duration;
    }
  }

  // 3. Permanent Plant Food boosted idle (Torchwood blue/plasma fire, Hypno-shroom, Electric Currant)
  if (plant.pfTorchBoosted) {
    const torchClip =
      plant.tier === 2
        ? firstExistingClip(pamDoc, ["plantfood_t2", "plantfood"])
        : firstExistingClip(pamDoc, ["plantfood", "idle"]);
    if (torchClip) {
      const dur = getClipDurationSeconds(pamDoc, torchClip);
      return { clipName: torchClip, clipTime: plant.animClock % dur, isCyclic: true };
    }
  }

  // 4. Armed vs unarmed mine / chewing / hidden states
  if (plant.isChewing) {
    const chewClip = firstExistingClip(pamDoc, ["chew", "idle_chew", "burrow_idle", "idle2"]);
    if (chewClip) {
      const dur = getClipDurationSeconds(pamDoc, chewClip);
      return { clipName: chewClip, clipTime: plant.animClock % dur, isCyclic: true };
    }
  }
  if (plant.isUnarmedMine) {
    const unarmedClip = firstExistingClip(pamDoc, ["idle_down", "down_idle", "plant_idle", "unarmed_idle", "idle"]);
    if (unarmedClip) {
      const dur = getClipDurationSeconds(pamDoc, unarmedClip);
      return { clipName: unarmedClip, clipTime: plant.animClock % dur, isCyclic: true };
    }
  }
  if (plant.reloadTimer > 0) {
    const reloadClip = firstExistingClip(pamDoc, ["idle_empty", "idle_nocharge", "recover", "down_idle"]);
    if (reloadClip) {
      const dur = getClipDurationSeconds(pamDoc, reloadClip);
      return { clipName: reloadClip, clipTime: plant.animClock % dur, isCyclic: true };
    }
  }

  // 5. Multi-stage growth plants on lawn (Sun-shroom Stage 1..3, KiwiBeast, Pea Pod)
  if (Number.isInteger(plant.growthStage) && plant.growthStage >= 1) {
    const st = plant.growthStage;
    const stageClip = firstExistingClip(pamDoc, [
      `idle_stage${st}`,
      `idle_stage${st}_`,
      `stage${st}_idle`,
      `idle${st}`,
    ]);
    if (stageClip) {
      const dur = getClipDurationSeconds(pamDoc, stageClip);
      return { clipName: stageClip, clipTime: plant.animClock % dur, isCyclic: true };
    }
  }

  // 6. Wall / defensive plant damage states (Wall-nut, Tall-nut, Pumpkin, Endurian, Primal Wall-nut)
  if (plant.maxHp >= 1200 && plant.hp < plant.maxHp) {
    const ratio = plant.hp / Math.max(1, plant.maxHp);
    if (ratio < 0.34) {
      const dmg2 = firstExistingClip(pamDoc, ["damage2", "idle_damage2", "damage3"]);
      if (dmg2) {
        return {
          clipName: dmg2,
          clipTime: plant.animClock % getClipDurationSeconds(pamDoc, dmg2),
          isCyclic: true,
        };
      }
    } else if (ratio < 0.67) {
      const dmg1 = firstExistingClip(pamDoc, ["damage1", "damage", "idle_damage1"]);
      if (dmg1) {
        return {
          clipName: dmg1,
          clipTime: plant.animClock % getClipDurationSeconds(pamDoc, dmg1),
          isCyclic: true,
        };
      }
    }
  }

  // 7. Standard lawn idle
  const baseIdle =
    firstExistingClip(pamDoc, ["idle", "_idle", "idle1", "idle_1", "ready_idle", "special_idle"]) ||
    resolvePreviewIdleClip(pamDoc, plant.catalogRecord || plant);
  const dur = getClipDurationSeconds(pamDoc, baseIdle);
  return {
    clipName: baseIdle,
    clipTime: (plant.animClock || 0) % Math.max(0.016, dur),
    isCyclic: true,
  };
}

export function selectZombieDeathClip(zombie, pamDoc) {
  if (!pamDoc || !pamDoc.clips) return null;
  const nativeDie=selectNativeZombieDeathVariant(zombie?.m_board,zombie,pamDoc);
  if(nativeDie)return nativeDie.clip;
  const rigClass = zombie && (zombie.animRigClass || (zombie.catalogRecord && zombie.catalogRecord.animRigClass));
  const slot63 = rigClass ? collectRigSlotLiterals(ZOMBIE_ANIM_RIG_DESCRIPTORS, rigClass, 63) : [];
  const slot37 = rigClass ? collectRigSlotLiterals(ZOMBIE_ANIM_RIG_DESCRIPTORS, rigClass, 37) : [];

  if (zombie && zombie.deathMode === "ash") {
    const ashHit = firstExistingClip(pamDoc, ["ash", "burn", "die_ash", "weasel_burn"]);
    if (ashHit) return ashHit;
  }
  if (zombie && zombie.deathMode === "electrocute") {
    const zapHit = firstExistingClip(pamDoc, ["electrocute", "shock", "die_electrocute", "weasel_shock"]);
    if (zapHit) return zapHit;
  }
  if (zombie && zombie.isHangingPilot) {
    const hangDie = firstExistingClip(pamDoc, ["hang_die", "die"]);
    if (hangDie) return hangDie;
  }

  return (
    firstExistingClip(pamDoc, [
      ...slot63,
      ...slot37,
      "die",
      "death",
      "die1",
      "die_1",
      "die_balloon_zombie",
      "die_bug",
      "weasel_die",
      "final_die",
    ]) || Object.keys(pamDoc.clips)[0]
  );
}

export function selectZombieClipAndTime(zombie, pamDoc) {
  if (!pamDoc || !pamDoc.clips) {
    return { clipName: "walk", clipTime: 0, isCyclic: true };
  }

  if (zombie.frozenClipName && pamDoc.clips[zombie.frozenClipName]) {
    return {
      clipName: zombie.frozenClipName,
      clipTime: zombie.frozenClipTime || 0,
      isCyclic: false,
    };
  }
  
  if (zombie.isDying) {
    const dieClip = zombie.dieClipName || selectZombieDeathClip(zombie, pamDoc);
    const dur = getClipDurationSeconds(pamDoc, dieClip);
    return {
      clipName: dieClip,
      clipTime: Math.min(zombie.dieElapsed || 0, Math.max(0, dur - 1 / 60)),
      isCyclic: false,
    };
  }

  if (zombie.activeActionClip && pamDoc.clips[zombie.activeActionClip]) {
    const dur = getClipDurationSeconds(pamDoc, zombie.activeActionClip);
    const cyclic = isCyclicClipRole(zombie.activeActionClip, zombie);
    const t = cyclic
      ? (zombie.activeActionTime || 0) % dur
      : Math.min(zombie.activeActionTime || 0, Math.max(0, dur - 1 / 60));
    return { clipName: zombie.activeActionClip, clipTime: t, isCyclic: cyclic };
  }

  if (zombie.isPreview || zombie.isStreetPreview) {
    const idleClip =
      firstExistingClip(pamDoc, ["idle", "idle1", "idle_1", "bull idle", "chair_idle", "surf_idle", "walk"]) ||
      Object.keys(pamDoc.clips)[0];
    const dur = getClipDurationSeconds(pamDoc, idleClip);
    return { clipName: idleClip, clipTime: (zombie.animClock || 0) % dur, isCyclic: true };
  }

  if (zombie.isEating) {
    const eatClip =
      firstExistingClip(pamDoc, [
        zombie.isHangingPilot ? "hang_eat" : null,
        zombie.hasBoard ? "eat_board" : null,
        "eat",
        "eat1",
        "eat_1",
        "attack",
      ]) || "walk";
    const dur = getClipDurationSeconds(pamDoc, eatClip);
    return { clipName: eatClip, clipTime: (zombie.eatAnimClock || zombie.animClock || 0) % dur, isCyclic: true };
  }

  if (zombie.isFlying) {
    const flyClip = firstExistingClip(pamDoc, ["fly", "fly_loop", "up_idle", "walk"]) || Object.keys(pamDoc.clips)[0];
    const dur = getClipDurationSeconds(pamDoc, flyClip);
    return { clipName: flyClip, clipTime: (zombie.walkAnimClock || zombie.animClock || 0) % dur, isCyclic: true };
  }

  if (zombie.isInWater) {
    const swimClip = firstExistingClip(pamDoc, [zombie.hasBoard ? "surf_idle" : null, "swim", "walk_water", "walk"]);
    if (swimClip) {
      const dur = getClipDurationSeconds(pamDoc, swimClip);
      return { clipName: swimClip, clipTime: (zombie.walkAnimClock || zombie.animClock || 0) % dur, isCyclic: true };
    }
  }

  const walkClip =
    firstExistingClip(pamDoc, [
      zombie.hasBoard ? "walk_board" : null,
      zombie.isRollingBarrel ? "roll" : null,
      zombie.isChargingBull ? "bull run" : null,
      "walk",
      "walk1",
      "walk_1",
      "idle",
    ]) || Object.keys(pamDoc.clips)[0];
  const dur = getClipDurationSeconds(pamDoc, walkClip);
  return { clipName: walkClip, clipTime: (zombie.walkAnimClock || zombie.animClock || 0) % dur, isCyclic: true };
}

/**
 * Builds sprite-chain visibility predicate for a Plant PAM based on binary layerData.
 */
export function buildPlantLayerFilter(plant, pamDoc) {
  if (!pamDoc) return null;
  const hiddenSprites = new Set();
  const layerData = pamDoc.layerData || {};

  // 1. Initial rig hidden layers (slot 21 w2 == 0)
  for (const item of layerData.rigInitHide || []) {
    for (const spId of item.sprites || []) hiddenSprites.add(spId);
  }
  for (const item of layerData.groundTrack || []) {
    for (const spId of item.sprites || []) hiddenSprites.add(spId);
  }

  // 2. Costumes: hide all costume layers except the equipped one
  const equippedCostume = plant && plant.equippedCostume ? String(plant.equippedCostume).toLowerCase() : "";
  for (const item of layerData.costumes || []) {
    const isEquipped = equippedCostume && String(item.name || "").toLowerCase() === equippedCostume;
    if (!isEquipped) {
      for (const spId of item.sprites || []) hiddenSprites.add(spId);
    } else {
      for (const spId of item.sprites || []) hiddenSprites.delete(spId);
    }
  }

  // 3. Plant Food exclusive / armor layers
  const hasExtendedPfVisual = Boolean(
    plant &&
      (plant.pfActive ||
        plant.pfTimer > 0 ||
        plant.pfArmorHp > 0 ||
        plant.pfTorchBoosted ||
        plant.pfHypnoGarg ||
        plant.currantPowered)
  );
  if (!hasExtendedPfVisual) {
    for (const spId of pamDoc.pfExclusiveSprites || []) hiddenSprites.add(spId);
    for (const item of layerData.pfArmor || []) {
      for (const spId of item.sprites || []) hiddenSprites.add(spId);
    }
  } else if (plant && plant.pfArmorHp > 0 && plant.pfArmorMaxHp > 0 && Array.isArray(layerData.pfArmor)) {
    // Show only the damage band matching current PF armor ratio
    const pfItems = layerData.pfArmor;
    if (pfItems.length >= 2) {
      const dmgIdx = Math.min(
        pfItems.length - 1,
        Math.floor((1 - plant.pfArmorHp / plant.pfArmorMaxHp) * pfItems.length)
      );
      for (let i = 0; i < pfItems.length; i++) {
        for (const spId of pfItems[i].sprites || []) {
          if (i === dmgIdx) hiddenSprites.delete(spId);
          else hiddenSprites.add(spId);
        }
      }
    }
  }

  if (hiddenSprites.size === 0) return null;
  const chains = pamDoc.chains || [];
  return (chainIdx) => {
    const elems = chains[chainIdx];
    if (!Array.isArray(elems)) return true;
    for (let i = 0; i < elems.length; i++) {
      if (hiddenSprites.has(elems[i])) return false;
    }
    return true;
  };
}

/**
 * Builds sprite-chain visibility predicate for a Zombie PAM (armor damage bands, Gargantuar
 * passdamage cover patches, severed arm/head hiding, and intact Almanac portraits).
 */
export function buildZombieLayerFilter(zombie, pamDoc, { forceIntactAlmanac = false } = {}) {
  if (!pamDoc) return null;
  const hiddenSprites = new Set();
  const shownSprites = new Set();
  const layerData = pamDoc.layerData || {};

  for (const key of ["costumes", "toggle", "particleLayerOverride", "rigInitHide", "groundTrack"]) {
    for (const item of layerData[key] || []) {
      for (const spId of item.sprites || []) hiddenSprites.add(spId);
    }
  }

  // Arm swap / severed limb stub layers: hidden while arm is intact, shown when arm drops
  const armDropped = !forceIntactAlmanac && Boolean(zombie && zombie.armDropped);
  const headDropped = !forceIntactAlmanac && Boolean(zombie && zombie.headDropped);

  for (const item of layerData.armSwap || []) {
    const lname = String(item.name || "").toLowerCase();
    const isBoneStub = lname.includes("bone") || lname.includes("inner") || lname.includes("damage");
    if (!armDropped && isBoneStub) {
      for (const spId of item.sprites || []) hiddenSprites.add(spId);
    } else if (armDropped && !isBoneStub && (lname.includes("arm") || lname.includes("outer"))) {
      for (const spId of item.sprites || []) hiddenSprites.add(spId);
    }
  }

  if (armDropped || headDropped) {
    const layers = pamDoc.layers || [];
    for (let idx = 0; idx < layers.length; idx++) {
      const lname = String(layers[idx] || "").toLowerCase();
      if (
        armDropped &&
        (lname.includes("outerarm_upper") ||
          lname.includes("outerarm_lower") ||
          lname.includes("outerarm_hand") ||
          lname === "zombie_outerarm_hand")
      ) {
        hiddenSprites.add(idx);
      }
      if (
        headDropped &&
        (lname.includes("_head") ||
          lname.includes("_jaw") ||
          lname.includes("_hair") ||
          lname.includes("_hat") ||
          lname.includes("mustache")) &&
        !lname.includes("neck")
      ) {
        hiddenSprites.add(idx);
      }
    }
  }

  // Armor layers from OBB ArmorTypes (3-band ArmorLayerHealth + Gargantuar passdamage cover patches)
  const pamArmorRecords = layerData.armor || [];
  for (const rec of pamArmorRecords) {
    for (const spId of rec.sprites || []) hiddenSprites.add(spId);
  }

  if (forceIntactAlmanac || !zombie || !Array.isArray(zombie.armors)) {
    for (const rec of pamArmorRecords) {
      if (rec.index === 0 && !rec.woundReveal) {
        for (const spId of rec.sprites || []) shownSprites.add(spId);
      }
    }
  } else {
    for (const armorInst of zombie.armors) {
      if (!armorInst || armorInst.broken || armorInst.hp <= 0) continue;
      if (armorInst.isPassDamageCover) {
        // Gargantuar intact clean-skin cover patch: keep visible until threshold breaks
        for (const layerName of armorInst.layers || []) {
          const matched = pamArmorRecords.filter(
            (r) => String(r.name || "").toLowerCase() === String(layerName).toLowerCase()
          );
          for (const rec of matched) {
            for (const spId of rec.sprites || []) shownSprites.add(spId);
          }
        }
        continue;
      }
      const activeLayerName = armorInst.getCurrentVisibleLayerName
        ? armorInst.getCurrentVisibleLayerName()
        : (armorInst.layers && armorInst.layers[0]) || "";
      if (activeLayerName) {
        for (const rec of pamArmorRecords) {
          if (String(rec.name || "").toLowerCase() === activeLayerName.toLowerCase()) {
            for (const spId of rec.sprites || []) shownSprites.add(spId);
          }
        }
      }
    }
  }

  for (const spId of shownSprites) hiddenSprites.delete(spId);
  if (hiddenSprites.size === 0) return null;

  const chains = pamDoc.chains || [];
  return (chainIdx) => {
    const elems = chains[chainIdx];
    if (!Array.isArray(elems)) return true;
    for (let i = 0; i < elems.length; i++) {
      if (hiddenSprites.has(elems[i])) return false;
    }
    return true;
  };
}

export function buildGridItemLayerFilter(gridItem, pamDoc) {
  if (!pamDoc) return null;
  const hiddenSprites = new Set();
  const layerData = pamDoc.layerData || {};

  for (const item of layerData.rigInitHide || []) {
    for (const spId of item.sprites || []) hiddenSprites.add(spId);
  }

  // Portal 10-world window filter (GridItemZombiePortal::sub_7e374c @ 0x7e374c)
  const layers = pamDoc.layers || [];
  if (gridItem && gridItem.portalWorld !== undefined) {
    const worldKey = String(gridItem.portalWorld || "").toLowerCase();
    const targetWindowLayer = PORTAL_WINDOW_LAYERS_BY_WORLD[worldKey] || "";
    for (let i = 0; i < layers.length; i++) {
      const lname = String(layers[i] || "").toLowerCase();
      if (lname.startsWith("portal_window_") && lname !== targetWindowLayer) {
        hiddenSprites.add(i);
      }
    }
  }

  if (hiddenSprites.size === 0) return null;
  const chains = pamDoc.chains || [];
  return (chainIdx) => {
    const elems = chains[chainIdx];
    if (!Array.isArray(elems)) return true;
    for (let i = 0; i < elems.length; i++) {
      if (hiddenSprites.has(elems[i])) return false;
    }
    return true;
  };
}

export function buildDinoLayerFilter(dinoTarget, pamDoc) {
  if (!pamDoc) return null;
  const charmed = Boolean(dinoTarget && dinoTarget.charmed);
  const layers = pamDoc.layers || [];
  const hiddenSprites = new Set();

  for (let i = 0; i < layers.length; i++) {
    const lname = String(layers[i] || "").toLowerCase();
    if (!charmed && (lname.includes("heart") || lname.includes("charm") || lname.includes("hypno"))) {
      hiddenSprites.add(i);
    }
    if (lname.includes("frost") || lname.includes("chill")) {
      hiddenSprites.add(i);
    }
  }

  if (hiddenSprites.size === 0) return null;
  const chains = pamDoc.chains || [];
  return (chainIdx) => {
    const elems = chains[chainIdx];
    if (!Array.isArray(elems)) return true;
    for (let i = 0; i < elems.length; i++) {
      if (hiddenSprites.has(elems[i])) return false;
    }
    return true;
  };
}
