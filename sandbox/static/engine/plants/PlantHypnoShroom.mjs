/**
 * PlantHypnoShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHypnoShroom.
 * RTTI Inheritance: PlantHypnoShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2460be8 (121 virtual slots)
 * Bound Solstice Entities: hypnoshroom
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { zombieConditions } from "../zombies/ZombieConditionTracker.mjs";

function cppResolveHypnoShroomProps(board, p, getPlantProp = null) {
  // sub_eca8d4 (0xeca8d4): resolves HypnoShroomProps (HealsOnHypnosis, HypnotismHealPercentage, CannotBeHypnotized)
  const pcat = (p && p.plantCat) || (board && board.plantMap && p ? board.plantMap.get(String(p.id || "").toLowerCase()) : null);
  const prof = (pcat && board && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1)
    : null;
  const tp = (prof && prof.tierProps) || {};
  const suf = (prof && prof.suffixStats) || {};
  const readProp = (k, defVal) => {
    if (typeof getPlantProp === "function") {
      const v = getPlantProp(k);
      if (v !== undefined) return v;
    }
    if (suf[k] !== undefined) return suf[k];
    if (tp[k] !== undefined) return tp[k];
    return defVal;
  };
  const healsOnHypnosis = Boolean(readProp("HealsOnHypnosis", true));
  const rawHealPct = Number(
    (p && typeof p.healPct === "number" && p.healPct > 0)
      ? p.healPct
      : readProp("HypnotismHealPercentage", 0)
  );
  const noHypList = readProp("CannotBeHypnotized", []);
  return {
    healsOnHypnosis,
    healPct: healsOnHypnosis ? Math.max(0, Number.isFinite(rawHealPct) ? rawHealPct : 0) : 0,
    noHypList: Array.isArray(noHypList) ? noHypList : [],
  };
}

function cppIsZombieBlockedFromHypnosis(z, noHypList) {
  // sub_eca3e8 (0xeca3e8) & sub_c4677c (0xc4677c "Hypnoshroom Absolute"): excludes CannotBeHypnotized & boss/piano/mech actors
  if (!z || z.canBeHypnotized?.()===false) {
    return true;
  }
  const zLowId = String(z.id || "").toLowerCase();
  const zLowType = String(z.typeName || "").toLowerCase();
  if (Array.isArray(noHypList)) {
    for (let i = 0; i < noHypList.length; i++) {
      const ex = String(noHypList[i] || "").toLowerCase();
      if (ex && (ex === zLowId || ex === zLowType)) {
        return true;
      }
    }
  }
  return false;
}

function cppTransformZombieToHypnoGargantuar(board, z, idx = null) {
  // sub_eca5c4 (0xeca5c4): spawns stage ZombieGargantuar (sub_aae9f0), applies hypnotized conditions 23 & 25 (sub_c40cc0), and removes original zombie
  if (!board || !z) return false;
  const useIdx = idx || (typeof board._h2_ensureZombieIndex === "function" ? board._h2_ensureZombieIndex() : null);
  let gargs = (useIdx && useIdx.zombiesByClass && useIdx.zombiesByClass.get("ZombieGargantuar")) || [];
  if (!gargs.length && board.zombieMap) {
    gargs = [];
    board.zombieMap.forEach((zc) => {
      if (zc && Array.isArray(zc.classChain) && zc.classChain.includes("ZombieGargantuar")) {
        gargs.push(zc);
      }
    });
  }
  const hw = (board.stageInfo && board.stageInfo.prefix) || "";
  const gargMatch = gargs.find((gz) => gz && gz.homeWorld === hw && gz.isBasicZombie !== false) || gargs[0];
  const gargId = gargMatch?.id;
  if(!gargId)return false;
  const gz = typeof board.spawnZombie === "function" ? board.spawnZombie(gargId, z.row, z.x, false) : null;
  if (gz && typeof board._hypnotizeZombie === "function") {
    // 0xeca660..0xeca69c copies the original XYZ, then applies 23 and 25.
    if(z.posX!=null&&z.posY!=null)gz.cppSetBoardPosition?.({x:z.posX,y:z.posY,z:z.posZ??0});
    board._hypnotizeZombie(gz, 0);
    board._applyZombieCondition?.(gz,25,3.4028234663852886e38);
    // 0xeca710 calls v36. Base 0xc46b90 constructs a replacement
    // DamageInfo with current HP and bit0 FATAL (not a raw actor splice).
    board._damageZombie?.(z,z.hp,false,[],false,{damageFlags:["fatal"]});
  }
  return Boolean(gz);
}

export class PlantHypnoShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2460be8",
    virtualSlotCount: 121,
    rttiChain: ["PlantHypnoShroom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["hypnoshroom"],
    referencedClipsAndEvents: [
      "Hypnoshroom Absolute",
      "Play_Plant_DarkAges_HypnoShroom_Transform_PlantFood",
      "Play_Plant_DarkAges_HypnoShroom_Transform",
    ],
  });

  constructor(plantEntity, className = "PlantHypnoShroom") {
    super(plantEntity, className);
    this.m_state = 0;
  }

  // PlantHypnoShroom::vfunc_7 @ 0xeca128
  initPlantFramework() {
    // 0xeca128: single `ret` in libPVZ2.so; starts in normal unboosted state (m_state != 5)
    this.m_state = 0;
    const p = this.plant || this.m_plant;
    if (p && !p.pfHypnoGarg) {
      p.pfHypnoGarg = false;
    }
  }

  // PlantHypnoShroom::vfunc_40 @ 0xeca9e8
  isInstantOrSingleUsePlant() {
    // 0xeca9e8: returns Plant::m_state (+0x9c) != 5 (cannot receive a second Plant Food once already Garg-charged)
    const p = this.plant || this.m_plant;
    return (this.m_state !== 5 && !(p && p.pfHypnoGarg)) ? 1 : 0;
  }

  // PlantHypnoShroom::vfunc_41 @ 0xeca9fc
  activatePlantFood(board = null, ctx = null) {
    // 0xeca9fc: sets Plant::m_state (+0x9c) = 5 and invokes PlantFramework base PF start (0x7c8834):
    // plays "plantfood_on" (0x5c8e20) into looping "plantfood" (PlantAnimRig_HypnoShroom::vfunc_37 @ 0xecab34)
    const p = this.plant || this.m_plant;
    this.m_state = 5;
    if (!p) return 0;
    p.pfHypnoGarg = true;
    p.hp = Math.max(Number(p.hp || 0), Number(p.maxHp || 50));
    const pam = (ctx && ctx.pam) || ((board && typeof board._getPam === "function") ? board._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);
    const onDurHy = (rigApi && pam && pam.clips && pam.clips.plantfood_on && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_on", 38.0 / 30.0)
      : (38.0 / 30.0);
    p._pfClipSeq = [{ clip: "plantfood_on", dur: onDurHy, loop: false }];
    p.pfTimer = onDurHy;
    p.pfElapsed = 0;
    return 1;
  }

  // PlantHypnoShroom::vfunc_57 @ 0xeca12c
  getRenderSortOffset() {
    // 0xeca12c: returns 1 (consumable mushroom excluded from plant-loss objective)
    return 1;
  }

  // PlantHypnoShroom::vfunc_77 @ 0xeca134
  getWeaponSpawnOffset(board = null, attackerZ = null, dmg = 0, ctx = null) {
    // 0xeca134: on lethal zombie bite (pre-bite hp > 0 && post-bite hp <= 0), checks sub_eca3e8 & sub_c4677c ("Hypnoshroom Absolute"):
    // if state == 5, transforms zombie into hypnotized Gargantuar (sub_eca5c4) and plays Play_Plant_DarkAges_HypnoShroom_Transform_PlantFood;
    // else hypnotizes zombie via sub_c41d3c(z, HealsOnHypnosis, plant, HypnotismHealPercentage) and plays Play_Plant_DarkAges_HypnoShroom_Transform
    const p = this.plant || this.m_plant;
    if (!p || !board || !attackerZ) return 0;
    if (this.getRenderSortOffset()) {
      p.countsToPlantLoss = false;
    }

    const preBiteHp = Number(p.hp || 0);
    const rawDmg = Math.max(0, Number(dmg || 0));
    if (!(preBiteHp>0&&preBiteHp-rawDmg<=0)) {
      return 0;
    }

    const info = ctx || {};
    const cfg = cppResolveHypnoShroomProps(board, p, info.getPlantProp);
    let resistance=1;
    for (const r of attackerZ.cppMatchingFamilyResistances?.(p.families??[])??[]) resistance=Math.fround(resistance*Number(r.ConditionResistance??1));
    if (cppIsZombieBlockedFromHypnosis(attackerZ, cfg.noHypList)||resistance+Number(p.masteryResistancePiercing??0)<1) {
      return 0;
    }

    if (this.m_state === 5 || p.pfHypnoGarg) {
      const stageGargId=board.m_stageModule?.resolveStageGargantuarType?.(board),stageEntry=stageGargId&&board.zombieMap?.get(stageGargId.toLowerCase());
      cppTransformZombieToHypnoGargantuar(board, attackerZ,stageEntry?{zombiesByClass:new Map([["ZombieGargantuar",[stageEntry]]])}:info.idx);
      if (typeof board._playSfx === "function") {
        board._playSfx("Play_Plant_DarkAges_HypnoShroom_Transform_PlantFood", p.col);
      }
      return 1;
    }

    {
      if (typeof board._hypnotizeZombie === "function") {
        // 0xc41e8c: only raise health to a floor, do not add a percentage.
        board._hypnotizeZombie(attackerZ, 0);
        if(attackerZ.hypnotized&&cfg.healsOnHypnosis){
          attackerZ.hp=Math.max(attackerZ.hp,Math.trunc(Math.fround(attackerZ.maxHp*cfg.healPct)));
          const tracker=zombieConditions(board,attackerZ);
          if(tracker){for(const id of [45,46,47,49,48])tracker.remove(id);tracker.publish();}
        }
      }
      if (typeof board._playSfx === "function") {
        board._playSfx("Play_Plant_DarkAges_HypnoShroom_Transform", p.col);
      }
      return 1;
    }

    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantHypnoShroom } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
