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
import { zombieConditions } from "../zombies/ZombieConditionTracker.mjs";
import { nativePlantShadowPowered } from "./PlantConditionTracker.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { zombieOnLawnGrid } from "./PlantCombatQueries.mjs";

function cppResolveShadowShroomPoisonStats(board, p, prof, tierProps) {
  const cat = (board && board.plantMap) ? board.plantMap.get(String((p && p.id) || "").toLowerCase()) : null;
  const resolvedProf = prof || (cat && board && typeof board._h2_resolvePlantTierProfile === "function"
    ? board._h2_resolvePlantTierProfile(cat, (p && p.tier) || 1)
    : null);
  const tp = tierProps || (resolvedProf && resolvedProf.tierProps) || (board && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
  const suf = (resolvedProf && resolvedProf.suffixStats) || {};
  // ShadowShroomProps constructor e932b0 loads 100.0f,10.0f, and
  // e932c8/e932cc initializes the default exclusion vector empty.
  const poisonDps = Number(suf.PoisonDPS ?? tp.PoisonDPS ?? 100);
  const poisonDur = Number(suf.PoisonDuration ?? tp.PoisonDuration ?? 10);
  const cannotBePoisoned = Array.isArray(tp.CannotBePoisoned) ? tp.CannotBePoisoned : [];
  return { poisonDps, poisonDur, cannotBePoisoned };
}

function cppIsZombieImmuneToShadowShroomPoison(board, z, cannotBePoisoned) {
  // e93ab0 tests only the authored type-name exclusion vector.
  if (!z) return true;
  const zty = String(z.typeName ?? z.id ?? "");
  if (Array.isArray(cannotBePoisoned)) {
    for (let i = 0; i < cannotBePoisoned.length; i++) {
      const ex = String(cannotBePoisoned[i] || "");
      if (ex === zty) {
        return true;
      }
    }
  }
  return false;
}

function cppSpawnShadowShroomSplatEffect(board, p) {
  // sub_e93c64 @ 0xe93c64: spawns POPANIM_EFFECTS_SHADOWSHROOM_SPLAT_EFFECT at (posX - 100, posY - 105) playing "animation"
  if (!board || !p || !Array.isArray(board.splats)) return;
  const {LAWN_X:lawnX,LAWN_Y:lawnY,CELL_W:cellW,CELL_H:cellH}=syncSharedViewport();
  const bpxX = cellW / 64.0;
  const bpxY = cellH / 76.0;
  const plantCellY = 62/76;
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
  const footX = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const footY = lawnY + (effRow + plantCellY) * cellH;
  const splatPam = "POPANIM_EFFECTS_SHADOWSHROOM_SPLAT_EFFECT";
  const pam=board._getPam?.("popanim",splatPam);
  const dur=globalThis.SolsticeAnimRig?.getClipDuration?.(pam,"animation",.75,{oneShot:true})??.75;
  board.splats.push({
    pam: splatPam,
    clip: "animation",
    pamAnchor: [0, 0],
    pamAnchorInPamUnits: true,
    x: footX - 100.0 * bpxX,
    y: footY - 105.0 * bpxY,
    scale: 1.0,
    elapsed: 0,
    dur,
  });
}

function cppApplyShadowShroomPoison(board, p, z, poisonDps, poisonDur, isShadowPowered) {
  // sub_e93e70 @ 0xe93e70: applies condition 45 (poisoned) for PoisonDuration at PoisonDPS;
  // when shadow-powered (conditions 11 or 12), also applies condition 46 (contagiouspoison)
  if (!board || !z || typeof board._applyZombieCondition !== "function") return;
  // e93e90..e93ee8 carries the actual source plant into both conditions,
  // and contagion condition 46's additionalDataValue is zero.
  board._applyZombieCondition(z,45,poisonDur,{attacker:p,additionalDataValue:poisonDps});
  if (isShadowPowered) {
    board._applyZombieCondition(z,46,poisonDur,{attacker:p,additionalDataValue:0});
  }
}

function poison45(board,z) {
  const tracker=zombieConditions(board,z), key=board._h3_ensureZombieEngineIndex().condValueToName.get(45)||"45";
  if(tracker) {
    tracker.syncLegacyWrites();
    if(!tracker.has(45))return null;
    const r=tracker.conditions[45];
    return {remaining:Math.max(0,r.endTime-Number(board.time||0)),dps:r.additionalDataValue,
      remove(){tracker.remove(45);tracker.publish();}};
  }
  const ac=z.activeConditions,record=ac instanceof Map?ac.get(key):ac?.[key];
  const remaining=board._h3_readActiveCondValue(ac,key);
  if(!(remaining>0))return null;
  return {remaining,dps:Number(record?.additionalDataValue??z.poisonDps??0),remove(){
    board._h3_writeActiveCondValue(ac,key,0);
    const index=board._h3_ensureZombieEngineIndex();
    const k46=index.condValueToName.get(46)||"46",k47=index.condValueToName.get(47)||"47";
    const rec47=ac instanceof Map?ac.get(k47):ac?.[k47];
    // c420d0 -> c4bc48 removal callback also strips contagion (46).
    board._h3_writeActiveCondValue(ac,k46,0);
    z.poisonTimer=Math.max(board._h3_readActiveCondValue(ac,k46),board._h3_readActiveCondValue(ac,k47));
    z.contagionPoisonTimer=board._h3_readActiveCondValue(ac,k46);
    z.poisonDps=Number(rec47?.additionalDataValue??0);
  }};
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
    const isPowered = nativePlantShadowPowered(board,p);
    cppApplyShadowShroomPoison(board,p, attackerZombie, stats.poisonDps, stats.poisonDur, isPowered);
    return 1;
  }

  // PlantShadowShroom::vfunc_86 @ 0xe9407c
  onPlantAnimEvent(board = null, eventName = "", prof = null, tierProps = null) {
    // 0xe9407c: on "use_action" while m_plantState == 5, iterates all enemy board zombies:
    // if already poisoned (condition 45), deals instant burst damage = poisonDps * remainingTime
    // with zero flags and null attacker, and clears condition 45 (sub_c420d0);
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
      // e94148..e9416c: enemy team, not dying, bits 12 and 25 clear.
      // The normal-bite CannotBePoisoned list is NOT consulted by PF.
      // vfunc_86 gathers them with the lawn query sub_86ea20(out, 2).
      if (!pz||!zombieOnLawnGrid(board,pz)||!((pz.cppTeamFlags?.()??(pz.hypnotized?1:2))&2)||
          !(pz.hp>0)||[3,4,5,6,7,8,14].includes(pz.cppState?.())||
          (Number(pz._cppFlags170||0)&0x02001000))continue;
      const rec=poison45(board,pz);
      if (rec) {
        // e941d4 computes (condition45.absoluteExpiry - now)*data;
        // attacker=null and zero-initialized DamageInfo flags. Remove 45,
        // whose native removal callback also strips contagion 46.
        board._damageZombie(pz,Math.fround(Math.fround(rec.remaining)*rec.dps),false,[],false,{damageFlags:[]});
        rec.remove();
      } else {
        cppApplyShadowShroomPoison(board,p,pz,stats.poisonDps,stats.poisonDur,false);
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
