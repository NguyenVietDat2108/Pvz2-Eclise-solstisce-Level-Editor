/**
 * PlantChilibean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantChilibean.
 * RTTI Inheritance: PlantChilibean -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2438388 (124 virtual slots)
 * Bound Solstice Entities: chilibean
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveChilibeanProps(board, p, tierProps = null) {
  // 0xe02c18 / 0xe03594: resolves Plant::m_propertySheet (+0x138) for ChilibeanProps
  if (tierProps && typeof tierProps === "object") return tierProps;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp === "object") return tp;
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppConsumePendingChiliPfLanding(board, p) {
  if (!board || !p || !Array.isArray(board._pendingChiliPfLandings)) return null;
  const now = Number((board.time ?? board.animTime) || 0.0);
  for (let i = 0; i < board._pendingChiliPfLandings.length; i++) {
    const rec = board._pendingChiliPfLandings[i];
    if (!rec) continue;
    if (now > rec.expiresAt) {
      board._pendingChiliPfLandings.splice(i, 1);
      i--;
      continue;
    }
    if (rec.col === p.col && rec.row === p.row) {
      board._pendingChiliPfLandings.splice(i, 1);
      return rec;
    }
  }
  return null;
}

function cppCanZombieGetChiliFlatulence(attackerZombie, board = null) {
  // sub_9b429c (0x9b429c): excludes mechanical/vehicle/sealed targets from PlantChilibeanSubSystem::ZombieFlatulence:
  // "piano", "future_imp", "birthday_barrel", "pirate_barrel", "treasureyeti", "pharaoh" while sarcophagus (+0x80 > 0) intact,
  // plus RTTI ZombieMech (0xb45e24) and ZombieZombossMech (0xadcdfc);
  // 0xe02c50 -> sub_c4677c (0xc4677c): also excludes targets immune to "ChiliFlatulence Stun Absolute".
  if (!attackerZombie || attackerZombie.hypnotized) return false;
  const lowId = String(attackerZombie.id || "").toLowerCase();
  const lowType = String(attackerZombie.typeName || lowId).toLowerCase();
  const blockedTypes = new Set([
    "piano",
    "future_imp",
    "birthday_barrel",
    "pirate_barrel",
    "treasureyeti",
  ]);
  if (blockedTypes.has(lowId) || blockedTypes.has(lowType)) {
    return false;
  }
  if ((lowId === "pharaoh" || lowType === "pharaoh") && Number(attackerZombie.armorHp || 0) > 0 && !attackerZombie.sarcophagusBroken) {
    return false;
  }
  const clsName = String(attackerZombie.zombieClass || "").toLowerCase();
  const chain = Array.isArray(attackerZombie.classChain) ? attackerZombie.classChain : [];
  if (
    attackerZombie.isZomboss ||
    attackerZombie.isMech ||
    clsName.includes("zombiemech") ||
    clsName.includes("zombiezombossmech") ||
    chain.some((c) => c === "ZombieMech" || c === "ZombieZombossMech")
  ) {
    return false;
  }
  const immList = Array.isArray(attackerZombie.conditionImmunities)
    ? attackerZombie.conditionImmunities
    : (Array.isArray(attackerZombie.immuneConditions) ? attackerZombie.immuneConditions : []);
  if (immList.some((tok) => String(tok || "").toLowerCase() === "chiliflatulence stun absolute")) {
    return false;
  }
  if (board && typeof board._h4_isZombieConditionImmune === "function") {
    if (board._h4_isZombieConditionImmune(attackerZombie, "ChiliFlatulence Stun Absolute")) {
      return false;
    }
  }
  return true;
}

export class PlantChilibean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2438388",
    virtualSlotCount: 124,
    rttiChain: ["PlantChilibean", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["chilibean"],
    referencedClipsAndEvents: [
      "Play_ChiliBean_PF",
      "ChiliFlatulence Stun Absolute",
      "use_action",
      "Play_Plant_ChiliBean_Nitro_End",
      "PlantAnimRig_Chilibean",
      "plantfood3",
      "plantfood4",
    ],
  });

  constructor(plantEntity, className = "PlantChilibean") {
    super(plantEntity, className);
    this.m_PFSpawnedBeans = [];
    this._chiliInited = false;
  }

  // PlantChilibean::vfunc_7 @ 0xe02b7c
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xe02b7c..0xe02b80: 1-instruction ret; initializes m_PFSpawnedBeans (+0x18..+0x28) tracking list,
    // binds plant-loss exclusion flag (0xe02b80), and completes PF duplicate landing setup (0x1012890 + 0xe03018).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!Array.isArray(this.m_PFSpawnedBeans)) {
      this.m_PFSpawnedBeans = [];
    }
    this._chiliInited = true;

    const excludedFromLoss = Boolean(this.getRenderSortOffset());
    if (p) {
      p._chiliExcludedFromPlantLoss = excludedFromLoss;
    }

    const pfLanding = cppConsumePendingChiliPfLanding(b, p);
    if (pfLanding && p) {
      p._pfCloneLanded = true;
      if (pfLanding.sourceFramework) {
        if (!Array.isArray(pfLanding.sourceFramework.m_PFSpawnedBeans)) {
          pfLanding.sourceFramework.m_PFSpawnedBeans = [];
        }
        pfLanding.sourceFramework.m_PFSpawnedBeans.push(p);
      }
      this.abortPlantFoodToNormal(1);
      this.onShadowOrNetworkDepowered(b);
    }
    return;
  }

  // PlantChilibean::vfunc_40 @ 0xe036f4
  isInstantOrSingleUsePlant() {
    // 0xe036f4..0xe036fc: returns constant 1 (Chili Bean can always receive Plant Food while alive on board)
    return 1;
  }

  // PlantChilibean::vfunc_41 @ 0xe036fc
  activatePlantFood(board = null, tierProps = null) {
    // 0xe036fc..0xe037ac: plays "Play_ChiliBean_PF" via sub_10b0608 (0x10b0608) on m_plant,
    // then delegates to PlantFramework::activatePlantFood (0x7c8834 -> sub_1277aec @ 0x1277aec)
    // playing "plantfood" x PlantFoodPlayCount (1, 89 frames = 2.9667s at 30fps).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_ChiliBean_PF");
    }
    const rawProps = cppResolveChilibeanProps(b, p, tierProps);
    const playCount = Math.max(1, Math.trunc(Number(rawProps.PlantFoodPlayCount ?? 1)));
    const pam = (b && p && typeof b._getPam === "function") ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const oneDur = (rigApi && pam && pam.clips && pam.clips.plantfood && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 89.0 / 30.0)
      : (89.0 / 30.0);
    const totalDur = playCount * oneDur;
    const evtTime = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action"], 59.0 / 30.0)
      : (59.0 / 30.0);
    if (p) {
      p._pfClipSeq = [{ clip: "plantfood", dur: totalDur, loop: playCount > 1, oneLoopDur: oneDur }];
      p.pfTimer = totalDur;
    }
    return {
      clip: "plantfood",
      playCount,
      durationSec: totalDur,
      useActionDelaySec: evtTime,
    };
  }

  // PlantChilibean::vfunc_57 @ 0xe02b80
  getRenderSortOffset() {
    // 0xe02b80..0xe02b88: returns constant 1 (consumable exclusion from "Lose no more than X plants" objective counter)
    return 1;
  }

  // PlantChilibean::vfunc_77 @ 0xe02b88
  getWeaponSpawnOffset(attackerZombie = null, damageAmount = 0, isBiteDamage = true, board = null) {
    // 0xe02b88..0xe02df0: OnTakeDamage / ModifyDamage hook:
    // requires bite damage flag ((arg1->flags_0x12 & 1) != 0), RTTI Zombie attacker (0xc36fe4),
    // fatal bite transition (prevHp >= 0.0f && prevHp - damage <= 0.0f), sub_9b429c (0x9b429c) eligibility,
    // and !sub_c4677c (0xc4677c) for "ChiliFlatulence Stun Absolute".
    // Registers ZombieFlatulence on PlantChilibeanSubSystem (0x9b237c -> sub_9b4978 @ 0x9b4978) with initial 2.0f condition stun
    // (sub_c40cc0 @ 0xc40cc0), Actions[0].StunDuration (+0x44), and Actions[0].Damage (+0x2c = 8000.0f).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !isBiteDamage || !attackerZombie) {
      return { eligible: false, excludedFromPlantLoss: Boolean(this.getRenderSortOffset()) };
    }
    const curHp = Number(p.hp ?? 0);
    const dmg = Math.max(0, Number(damageAmount || 0));
    const isFatalBite = curHp <= 0 || (curHp >= 0 && curHp - dmg <= 0);
    if (!isFatalBite || !cppCanZombieGetChiliFlatulence(attackerZombie, b)) {
      return { eligible: false, excludedFromPlantLoss: Boolean(this.getRenderSortOffset()) };
    }

    const pcat = (p && p.plantCat) || (b && b.plantMap ? b.plantMap.get(String(p.id || "").toLowerCase()) : null);
    const prof = (pcat && b && typeof b._h2_resolvePlantTierProfile === "function")
      ? b._h2_resolvePlantTierProfile(pcat, p.tier || 1)
      : ((p && p.profile) || null);
    const fltStats = (prof && prof.floatStats) || {};
    const act0 = (p.actions && p.actions[0]) || {};
    const stunDuration = Number(fltStats.ActionStunDuration ?? act0.StunDuration ?? p.stunDuration ?? 7.0);
    const lethalDamage = Number(act0.Damage ?? p.dmg ?? 8000.0);

    return {
      eligible: true,
      stunDuration,
      lethalDamage,
      initialStunSec: 2.0,
      excludedFromPlantLoss: Boolean(this.getRenderSortOffset()),
    };
  }

  // PlantChilibean::vfunc_86 @ 0xe037ac
  onPlantAnimEvent(eventName = "", board = null, ctx = null) {
    // 0xe037ac..0xe03914: checks isPlantFoodActive (vtable[39]) and eventName == "use_action" (frame 59 of "plantfood"),
    // then executes Duplicatable target cell selection (sub_5fe728 @ 0x5fe728 + sub_5fe788 @ 0x5fe788 -> sub_5fe850 @ 0x5fe850)
    // using applyChiliFartLaneStun (0xe0352c), getChiliEatenZombieTarget (0xe0349c), and spawnChiliStunGasEffect (0xe032f8).
    if (String(eventName || "") !== "use_action") {
      return 0;
    }
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    if (!this._chiliInited) {
      this.initPlantFramework(b, ctx && ctx.prof ? ctx.prof : null, ctx && ctx.tierProps ? ctx.tierProps : null);
    }
    const pfActive = Boolean(ctx || Number(p.pfTimer || 0) > 0);
    if (!pfActive) {
      return 0;
    }

    const dupSpec = this.applyChiliFartLaneStun(b, ctx);
    const plantType = this.getChiliEatenZombieTarget();
    const cols = Number((typeof window !== "undefined" && window.PvZ2ApkShared && window.PvZ2ApkShared.COLS) || 9);
    const rows = Number((typeof window !== "undefined" && window.PvZ2ApkShared && window.PvZ2ApkShared.ROWS) || 5);

    const preferredCells = [];
    const fallbackCells = [];
    for (let cc = 0; cc < cols; cc++) {
      for (let rr = 0; rr < rows; rr++) {
        if (cc === p.col && rr === p.row) continue;
        if (typeof b.canPlacePlant === "function" && !b.canPlacePlant(plantType, cc, rr, p.tier || 1)) continue;
        const inRange = dupSpec.plantingRanges && dupSpec.plantingRanges.length > 0
          ? dupSpec.plantingRanges.some((rg) => cc >= Number(rg.leftColumn ?? 0) && cc <= Number(rg.rightColumn ?? (cols - 1)))
          : (cc > p.col);
        if (inRange) preferredCells.push([cc, rr]);
        else fallbackCells.push([cc, rr]);
      }
    }

    for (let si = preferredCells.length - 1; si > 0; si--) {
      // sub_5fea4c (0x5fea4c) -> sub_14ceebc (0x14ceebc): MT19937 uniform shuffle of preferred range grid cells
      const sj = Math.floor(Math.random() * (si + 1));
      const tmp = preferredCells[si];
      preferredCells[si] = preferredCells[sj];
      preferredCells[sj] = tmp;
    }
    for (let si = fallbackCells.length - 1; si > 0; si--) {
      // sub_5fea4c (0x5fea4c) -> sub_14ceebc (0x14ceebc): MT19937 uniform shuffle of fallback range grid cells
      const sj = Math.floor(Math.random() * (si + 1));
      const tmp = fallbackCells[si];
      fallbackCells[si] = fallbackCells[sj];
      fallbackCells[sj] = tmp;
    }

    const openCells = [...preferredCells, ...fallbackCells];
    const count = Math.min(dupSpec.numberOfDuplicates, openCells.length);
    const chosen = [];
    for (let i = 0; i < count; i++) {
      const [dc, dr] = openCells[i];
      chosen.push([dc, dr]);
      this.spawnChiliStunGasEffect({ col: dc, row: dr, plantType }, b);
    }

    return {
      handled: 1,
      numberOfDuplicates: dupSpec.numberOfDuplicates,
      openCells: chosen,
      flightDur: 1.0,
      apexBoard: 200.0,
      airClip: "plantfood3",
      landClip: "plantfood4",
    };
  }

  // PlantChilibean::vfunc_93 @ 0xe03018
  onShadowOrNetworkDepowered(board = null) {
    // 0xe03018..0xe03154: OnRelocateFinished callback invoked when PF clone finishes parabolic flight;
    // plays "Play_Plant_ChiliBean_Nitro_End" via sub_10b0608 (0x10b0608), resolves PlantAnimRig_Chilibean (0x783f8c / 0xe03a3c),
    // and calls sub_e03154 (0xe03154) playing "plantfood4" (30f = 1.0s) with "onLandingFinished" return to idle.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p && (p.relocating || p._relocation)) {
      return this;
    }
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_ChiliBean_Nitro_End");
    }
    if (p) {
      const pam = (b && typeof b._getPam === "function") ? b._getPam("plant", p.id) : null;
      const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const landDur = (rigApi && pam && pam.clips && pam.clips.plantfood4 && typeof rigApi.getClipDuration === "function")
        ? rigApi.getClipDuration(pam, "plantfood4", 30.0 / 30.0)
        : (30.0 / 30.0);
      p.spawnAnimTimer = 0;
      p._ccSkipBlendOnce = true;
      p._spawnCustomClip = {
        clip: "plantfood4",
        dur: landDur,
        timer: landDur,
        elapsed: 0,
      };
    }
    return this;
  }

  // PlantChilibean::vfunc_109 @ 0x1012890
  abortPlantFoodToNormal(_boostFlag = 0) {
    // 0x1012890..0x1012894: 1-instruction ret no-op invoked by sub_126f438 (0x1270058) on boosted/cloned plant setup
    return;
  }

  // PlantChilibean::vfunc_121 @ 0xe032f8
  spawnChiliStunGasEffect(targetCell = null, board = null) {
    // 0xe032f8..0xe03494: Duplicatable spawn callback (thunked at 0xe03494); spawns duplicate chilibean (sub_9bb1e0 @ 0x9bb1e0),
    // invokes sub_e02df0 (0xe02df0) launching exact 1.0s / 200.0 BU parabolic relocation (sub_1271b1c @ 0x1271b1c)
    // while looping "plantfood3" on PlantAnimRig_Chilibean (0x9dbedc), and stores weak handle in m_PFSpawnedBeans (sub_63d010 @ 0x63d010).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!targetCell || !b) return null;
    if (!Array.isArray(this.m_PFSpawnedBeans)) {
      this.m_PFSpawnedBeans = [];
    }
    const dstCol = Number(Array.isArray(targetCell) ? targetCell[0] : targetCell.col);
    const dstRow = Number(Array.isArray(targetCell) ? targetCell[1] : targetCell.row);
    const now = Number((b.time ?? b.animTime) || 0.0);
    if (!Array.isArray(b._pendingChiliPfLandings)) {
      b._pendingChiliPfLandings = [];
    }
    b._pendingChiliPfLandings.push({
      col: dstCol,
      row: dstRow,
      sourceFramework: this,
      expiresAt: now + 1.8,
    });
    return {
      col: dstCol,
      row: dstRow,
      durationSec: 1.0,
      arcHeightBoard: 200.0,
      airClip: "plantfood3",
      landClip: "plantfood4",
    };
  }

  // PlantChilibean::vfunc_122 @ 0xe0349c
  getChiliEatenZombieTarget() {
    // 0xe0349c..0xe034e4: Duplicatable plant-type accessor (thunked at 0xe034e4); copies m_plant->m_type (+272 via 0x14d920c)
    const p = cppResolvePlantEntity(this);
    return String((p && (p.typeName || p.id)) || "chilibean").toLowerCase();
  }

  // PlantChilibean::vfunc_123 @ 0xe0352c
  applyChiliFartLaneStun(board = null, ctx = null) {
    // 0xe0352c..0xe036ec: Duplicatable props accessor (thunked at 0xe036ec); resolves PowerPropsDuplicator
    // (sub_cb7fa0(..., 3) -> sub_13bca90 @ 0x13bca90) and copies NumberOfDuplicates (+0x40) and PlantingRanges (+0x48 via sub_1028ba4 @ 0x1028ba4).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const prof = (ctx && ctx.prof) || (p && p.profile) || null;
    const dupProps = (prof && prof.duplicatorProps) || null;
    const rawProps = cppResolveChilibeanProps(b, p, ctx && ctx.tierProps ? ctx.tierProps : null);
    let numDups = Number((dupProps && dupProps.NumberOfDuplicates) ?? (ctx && ctx.dupCnt) ?? 0);
    if (!(numDups > 0)) {
      const powerList = rawProps && rawProps.Powers && Array.isArray(rawProps.Powers.List) ? rawProps.Powers.List : [];
      const dupNode = powerList.find((item) => item && String(item.Type || "") === "Duplicator");
      const alias = String((dupNode && dupNode.Props) || "").toLowerCase();
      if (alias.includes("seven")) numDups = 7;
      else if (alias.includes("five")) numDups = 5;
      else if (alias.includes("four")) numDups = 4;
      else numDups = 2;
    }
    const rawRanges = (dupProps && Array.isArray(dupProps.PlantingRanges) && dupProps.PlantingRanges)
      || (dupProps && Array.isArray(dupProps.ColumnRanges) && dupProps.ColumnRanges)
      || (ctx && Array.isArray(ctx.dupRanges) && ctx.dupRanges)
      || null;
    const plantingRanges = rawRanges
      ? rawRanges.map((rg) => ({
          leftColumn: Number(rg.leftColumn ?? 0),
          rightColumn: Number(rg.rightColumn ?? 9),
        }))
      : null;
    return {
      numberOfDuplicates: Math.max(1, Math.trunc(numDups)),
      plantingRanges,
    };
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantChilibean } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
