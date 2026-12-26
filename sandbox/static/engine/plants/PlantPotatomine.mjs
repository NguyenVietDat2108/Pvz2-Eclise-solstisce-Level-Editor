/**
 * PlantPotatomine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPotatomine.
 * RTTI Inheritance: PlantPotatomine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2439cf8 (124 virtual slots)
 * Bound Solstice Entities: potatomine, primalpotatomine, unused_45, custom_potatomine, custom_primalpotatomine
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolvePotatomineProps(board, p, tierProps = null) {
  // sub_e229f4 (0xe229f4): resolves Plant::m_propertySheet (+312) and casts to PotatomineProps (0xe21d04)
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

function cppResolveExplodeRadiusSpec(board, p, rawProps) {
  // 0xe22b50 -> sub_e22fa4 (0xe22fa4) + sub_13bc0bc (0x13bc0bc) + sub_cfb730 (0xcfb730) + sub_64be3c (0x64be3c):
  // binds ComponentDamageRadius ("ExplodeRadius") from PowerPropsDamageRadius in Powers.List
  const pcat = (p && p.plantCat) || (board && board.plantMap && p ? board.plantMap.get(String(p.id || "").toLowerCase()) : null);
  const prof = (pcat && board && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1)
    : ((p && p.profile) || null);
  const dr = (prof && prof.dmgRadiusNormal) || null;
  const powerList = rawProps && rawProps.Powers && Array.isArray(rawProps.Powers.List) ? rawProps.Powers.List : [];
  const powerNode = powerList.find((item) => item && String(item.Type || "") === "DamageRadius") || null;
  return {
    componentName: "ExplodeRadius",
    propsName: String((powerNode && powerNode.Props) || ""),
    damageRadiusProps: dr,
    tierLevel: Math.max(0, Number((p && p.tier) || 1) - 1),
  };
}

function cppConsumePendingPfLanding(board, p) {
  if (!board || !p || !Array.isArray(board._pendingPotatoPfLandings)) return null;
  const now = Number((board.time ?? board.animTime) || 0.0);
  for (let i = 0; i < board._pendingPotatoPfLandings.length; i++) {
    const rec = board._pendingPotatoPfLandings[i];
    if (!rec) continue;
    if (now > rec.expiresAt) {
      board._pendingPotatoPfLandings.splice(i, 1);
      i--;
      continue;
    }
    if (rec.col === p.col && rec.row === p.row) {
      board._pendingPotatoPfLandings.splice(i, 1);
      return rec;
    }
  }
  return null;
}

function cppCountLiveHostileZombies(board) {
  if (!board || !Array.isArray(board.zombies)) return 0;
  let count = 0;
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (z && z.hp > 0 && !z.bleedingOut && !z.mowedDown && !z.hypnotized) {
      count++;
    }
  }
  return count;
}

function cppFindTriggeringZombieInRect(board, p, explodeSpec) {
  // 0xe2364c -> 0x7c855c: scans hostile ground zombies overlapping Actions[0].RectTriggerRange in Board Space
  if (!board || !p || !Array.isArray(board.zombies)) return null;
  if (typeof board._rectsOverlapStrictBoard !== "function" || typeof board._getZombieCollisionRectBoard !== "function") {
    return null;
  }
  const act0 = (p.actions && p.actions[0]) || {};
  const rr = act0.RectTriggerRange || { mX: -30, mY: -40, mWidth: 45, mHeight: 50 };
  const posX = 232.0 + Number(p.col || 0) * 64.0;
  const triggerRect = {
    mX: Math.trunc(posX + Number(rr.mX ?? -30)),
    mY: Math.trunc(222.0 + Number(p.row || 0) * 76.0 + Number(rr.mY ?? -40)),
    mWidth: Math.trunc(Number(rr.mWidth ?? 45)),
    mHeight: Math.trunc(Number(rr.mHeight ?? 50)),
  };
  const dr = explodeSpec && explodeSpec.damageRadiusProps;
  const ignoreFlags = (dr && dr.TargetProps && Array.isArray(dr.TargetProps.IgnoreZombiesFlagged))
    ? dr.TargetProps.IgnoreZombiesFlagged
    : ["flying"];
  const ignoresFlying = ignoreFlags.some((fl) => String(fl || "").toLowerCase() === "flying");

  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.ignorePlantCollision || z.row !== p.row) {
      continue;
    }
    if (z.flying && ignoresFlying) continue;
    if (typeof board._isZombieOffGround === "function" && board._isZombieOffGround(z)) continue;
    if (board._rectsOverlapStrictBoard(triggerRect, board._getZombieCollisionRectBoard(z))) {
      return z;
    }
  }
  return null;
}

function cppExecuteMineDetonation(self, board, plantIdx = -1) {
  // sub_e2383c (0xe2383c): plays "Play_Potato_Mine" (0x10b0608), fires ComponentDamageRadius burst (sub_cfb434 @ 0xcfb434),
  // reports kill count to 0xe23ce0, and destroys the consumed mine (sub_1273244 @ 0x1273244)
  const p = cppResolvePlantEntity(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b || self._detonatedOnce) return 0;
  self._detonatedOnce = true;
  self.m_state = 12;

  if (!p._playedPotatoMineSfx && typeof b._playSfx === "function") {
    p._playedPotatoMineSfx = true;
    b._playSfx("Play_Potato_Mine");
  }

  const beforeLive = cppCountLiveHostileZombies(b);
  if (typeof b._detonatePotatoMine === "function") {
    const idx = plantIdx >= 0 ? plantIdx : (Array.isArray(b.plants) ? b.plants.indexOf(p) : -1);
    b._detonatePotatoMine(p, idx);
  } else {
    p.hp = 0;
    if (Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
  }
  const afterLive = cppCountLiveHostileZombies(b);
  const killCount = Math.max(0, beforeLive - afterLive);
  self.triggerArmedMineExplosion(killCount, b);
  return killCount;
}

export class PlantPotatomine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2439cf8",
    virtualSlotCount: 124,
    rttiChain: ["PlantPotatomine", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["potatomine", "primalpotatomine", "unused_45", "custom_potatomine", "custom_primalpotatomine"],
    referencedClipsAndEvents: [
      "ExplodeRadius",
      "PlantAnimRig_PotatoMine",
      "Play_Dirt_Rise",
      "Play_Potato_Mine",
      "Play_Plant_Potato_Nitro_End",
      "primalpotatomine",
      "bash_potato",
      "use_action",
      "plant_idle",
      "plantfood2",
      "plantfood3",
    ],
  });

  constructor(plantEntity, className = "PlantPotatomine") {
    super(plantEntity, className);
    this.m_state = 0;
    this.m_armCompleteTime = 0.0;
    this.m_explodeRadius = null;
    this.m_PFSpawnedMines = [];
    this.m_canUpdateArmingTime = true;
    this.m_submerged = true;
    this._potatoInited = false;
    this._detonatedOnce = false;
  }

  // PlantPotatomine::vfunc_7 @ 0xe22b50
  initPlantFramework(board = null, tierProps = null) {
    // 0xe22b50..0xe22fa4: sets m_plant state (+0x9c) = 0 when m_isOnBoard (sub_127323c @ 0x127323c, col >= 0 && row >= 0)
    // and schedules arm timestamp (+0xcc) = m_curTime + PotatomineProps::TimeUntilArmed (+0x1c4 via sub_e229f4 @ 0xe229f4),
    // else state = 11 for off-board preview; binds ComponentDamageRadius ("ExplodeRadius" @ 0xe22fa4 / 0xcfb730) and u8_38 = 1.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const rawProps = cppResolvePotatomineProps(b, p, tierProps);
    const timeUntilArmed = Math.max(0.0, Number(rawProps.TimeUntilArmed ?? (p && p.armTime) ?? 15.0));
    const armScale = this.getPlantArmingTimeScale();
    const curTime = Number((b && (b.time ?? b.animTime)) || 0.0);

    if (!Array.isArray(this.m_PFSpawnedMines)) {
      this.m_PFSpawnedMines = [];
    }

    const pfLanding = cppConsumePendingPfLanding(b, p);
    if (pfLanding && p) {
      p._pfCloneLanded = true;
      p._playedDirtRiseSfx = true;
      if (pfLanding.sourceFramework) {
        if (!Array.isArray(pfLanding.sourceFramework.m_PFSpawnedMines)) {
          pfLanding.sourceFramework.m_PFSpawnedMines = [];
        }
        pfLanding.sourceFramework.m_PFSpawnedMines.push(p);
      }
    }

    const isOnBoard = Boolean(p && typeof p.col === "number" && p.col >= 0 && typeof p.row === "number" && p.row >= 0);
    const isInstantOrClone = Boolean((p && p._pfCloneLanded) || timeUntilArmed <= 0.0 || !isOnBoard);

    this.m_explodeRadius = cppResolveExplodeRadiusSpec(b, p, rawProps);
    this.m_canUpdateArmingTime = true;
    this._armTimeScaleRef = armScale;
    this._potatoInited = true;

    if (!isInstantOrClone) {
      this.m_state = 0;
      this.m_submerged = true;
      this.m_armCompleteTime = curTime + timeUntilArmed;
      if (p && !(Number(p.pfTimer) > 0)) {
        p.armed = false;
        p.armTimer = Number(p.armTimer) > 0 ? Number(p.armTimer) : timeUntilArmed;
      }
    } else {
      this.m_state = 11;
      this.m_submerged = false;
      this.m_armCompleteTime = curTime;
      if (p) {
        p.armed = true;
        p.armTimer = 0;
      }
    }

    if (p) {
      p.renderSortOffset = this.getRenderSortOffset();
      if (p._pfCloneLanded || p.zenBoosted) {
        this.abortPlantFoodToNormal(1);
      }
      if (pfLanding) {
        this.onShadowOrNetworkDepowered(b);
      }
    }
    return this.m_explodeRadius.tierLevel;
  }

  // PlantPotatomine::vfunc_36 @ 0xe233e8
  updatePlantAbility(board = null, dt = 0, plantIdx = -1) {
    // 0xe233e8..0xe2383c: steps state machine (+0x9c):
    // state 0 -> when m_curTime > m_armCompleteTime (+0xcc), triggers PlantAnimRig_PotatoMine rise (0xe24a40), sets state = 10, and plays "Play_Dirt_Rise" (0x10b0608);
    // state 10 -> when rise/landing clip finishes (0x9dc500), sets state = 11, plays armed idle (0xe247d0), and clears u8_38 = 0;
    // state 11 -> skips while relocating (+0x148), transitions to state 12 ("attack" via 0x5c5d50) on target contact;
    // state 12 -> detonates via sub_e2383c (0xe2383c) once windup finishes.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;
    if (!this._potatoInited) {
      this.initPlantFramework(b, null);
    }

    if (Number(p.pfTimer) > 0) {
      return false;
    }
    if (typeof b._isPlantFrozenSolid === "function" && b._isPlantFrozenSolid(p)) {
      return false;
    }

    if (this.m_canUpdateArmingTime && Boolean(p.mintBoosted || (b.enforceTimer && b.enforceTimer > 0))) {
      // 0xe23438..0xe23484: refreshes arming timestamp on Empower-mint bit (+0x134 & 0x80) and clears u8_38
      const rawProps = cppResolvePotatomineProps(b, p, null);
      const baseArm = Math.max(0.0, Number(rawProps.TimeUntilArmed ?? p.armTime ?? 15.0));
      const curTime = Number((b.time ?? b.animTime) || 0.0);
      this.m_armCompleteTime = curTime + baseArm * this.getPlantArmingTimeScale();
      this.m_canUpdateArmingTime = false;
    }

    if (!p.armed && !p._mineSwellState) {
      // state 10 while the rise clip plays (PlantPipeline starts it when the arm time is up, or on landing)
      this.m_state = p._mineRising && !p._mineTossed ? 10 : 0;
      this.m_submerged = this.m_state === 0;
      return false;
    }

    if (this.m_state === 0 && p.armed) {
      // 0xe234e8..0xe23564: transition state 0 -> 10 (rise @ 0xe24a40) and emit "Play_Dirt_Rise" via sub_10b0608
      this.m_state = 10;
      this.m_submerged = false;
      if (!p._playedDirtRiseSfx && typeof b._playSfx === "function") {
        p._playedDirtRiseSfx = true;
        b._playSfx("Play_Dirt_Rise");
      }
      return false;
    }

    if (this.m_state === 10) {
      const riseRem = Math.max(Number(p._potatomineRecoverTimer || 0), Number(p.spawnAnimTimer || 0));
      if (riseRem <= 0) {
        // 0xe2376c..0xe2379c: rise/landing clip finished -> state = 11, armed idle (0xe247d0), u8_38 = 0
        this.m_state = 11;
        this.m_submerged = false;
        this.m_canUpdateArmingTime = false;
      }
    }

    if (!this.canTriggerAbilityNow(p)) {
      return "handled";
    }

    if (p._mineSwellState) {
      this.m_state = 12;
      p.invulnerable = !this.canBeTargetedByZombieEat();
      p._mineSwellState.elapsed += dt;
      if (p._mineSwellState.elapsed >= (p._mineSwellState.dur || (20.0 / 30.0))) {
        p._mineSwellState = null;
        cppExecuteMineDetonation(this, b, plantIdx);
      }
      return "handled";
    }

    if (this.m_state !== 10 && this.m_state !== 12) {
      this.m_state = 11;
    }

    if (this.m_state === 11 && this.canBeTargetedByZombieEat()) {
      const hitZ = cppFindTriggeringZombieInRect(b, p, this.m_explodeRadius);
      if (hitZ) {
        this.isPlantIncapacitated(b);
        return "handled";
      }
    }
    return false;
  }

  // PlantPotatomine::vfunc_40 @ 0xe23b78
  isInstantOrSingleUsePlant() {
    // 0xe23b78..0xe23b8c: returns (*(int32_t*)(m_plant + 0x9c) != 12); accepts Plant Food unless already detonating in state 12
    const p = cppResolvePlantEntity(this);
    if (!this._potatoInited) {
      this.initPlantFramework(p && p.m_board ? p.m_board : null, null);
    }
    if (p && p._mineSwellState) return false;
    return this.m_state !== 12;
  }

  // PlantPotatomine::vfunc_42 @ 0xe242fc
  onPlantFoodEnded(_board = null) {
    // 0xe242fc..0xe243a4: calls base PlantFramework::onPlantFoodEnded (0x7c8cc4), sets m_plant state (+0x9c) = 11,
    // and clears PlantAnimRig_PotatoMine::m_submerged (+0x424 = 0 via 0xe244d8).
    const p = cppResolvePlantEntity(this);
    this.m_state = 11;
    this.m_submerged = false;
    this.m_canUpdateArmingTime = false;
    if (p) {
      p.armed = true;
      p.armTimer = 0;
    }
    return true;
  }

  // PlantPotatomine::vfunc_57 @ 0x1013ae0
  getRenderSortOffset() {
    // 0x1013ae0..0x1013ae8: returns constant render sort offset 5
    return 5;
  }

  // PlantPotatomine::vfunc_60 @ 0xe23ae4
  canBeTargetedByZombieEat() {
    // 0xe23ae4..0xe23b08: returns (~isPlantUntargetableLow()) & 1 (targetable unless already in state 12 windup)
    return !this.isPlantUntargetableLow();
  }

  // PlantPotatomine::vfunc_73 @ 0xe23060
  getPlantArmingTimeScale() {
    // 0xe23060..0xe23068: returns float constant 0.5f
    return 0.5;
  }

  // PlantPotatomine::vfunc_76 @ 0xe23068
  canFireWeaponAction(targetPlant = null) {
    // 0xe23068..0xe23074: reads *(uint8_t*)(m_plant + 0x148) (m_isRelocating flag set by sub_1271b1c @ 0x1271b1c)
    const p = targetPlant || cppResolvePlantEntity(this);
    return Boolean(p && (p.relocating || p._relocation || p._isRelocating));
  }

  // PlantPotatomine::vfunc_78 @ 0xe23ce0
  triggerArmedMineExplosion(killCount = 0, _board = null) {
    // 0xe23ce0..0xe23f00: queries PlantType via getPotatoTriggeringZombie (0xe240a4); when TypeName == "primalpotatomine"
    // and single-blast killCount >= 7, reports 100.0f achievement progress for "bash_potato" via sub_8a8538 (0x8a8538).
    const typeName = this.getPotatoTriggeringZombie();
    const kills = Math.trunc(Number(killCount) || 0);
    if (typeName === "primalpotatomine" && kills >= 7) {
      this._unlockedBashPotato = true;
      return "bash_potato";
    }
    return "";
  }

  // PlantPotatomine::vfunc_81 @ 0xe2396c
  isPlantIncapacitated(board = null) {
    // 0xe2396c..0xe23aa0: if state (+0x9c) is 0 or 10, delegates to base 0x7c8e18; if state is 11 and not relocating (+0x148 == 0),
    // triggers detonation windup clip (0x5c5d50) and transitions state (+0x9c) = 12.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!this._potatoInited) {
      this.initPlantFramework(b, null);
    }
    if (!p) return false;
    if (!p.armed && !p._mineSwellState) {
      return false;
    }
    if (this.m_state === 12 || p._mineSwellState) {
      return true;
    }
    if (!this.canFireWeaponAction(p)) {
      this.m_state = 12;
      if (b && typeof b._h4_startPotatoMineSwell === "function" && !p._mineSwellState) {
        b._h4_startPotatoMineSwell(p);
      }
      p.invulnerable = !this.canBeTargetedByZombieEat();
      return true;
    }
    return false;
  }

  // PlantPotatomine::vfunc_85 @ 0xe23b1c
  onWeaponProjectileSpawned(_source = null, crushFlag = 1, board = null) {
    // 0xe23b1c..0xe23b58: when crushFlag (arg2) >= 1 and m_plant state (+0x9c) == 11 (armed),
    // immediately detonates via sub_e2383c (0xe2383c) and returns 1; returns 0 when unarmed or already swelling.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!this._potatoInited) {
      this.initPlantFramework(b, null);
    }
    if (Number(crushFlag) >= 1 && p && p.armed && !p._mineSwellState && this.m_state !== 12) {
      this.m_state = 11;
      cppExecuteMineDetonation(this, b, -1);
      return 1;
    }
    return 0;
  }

  // PlantPotatomine::vfunc_86 @ 0xe23b8c
  onPlantAnimEvent(eventName = "", board = null, ctx = null) {
    // 0xe23b8c..0xe23ce0: handles PopAnim frame event "use_action" by running Duplicator (sub_5fe728 @ 0x5fe728 + sub_5fe788 @ 0x5fe788)
    // across applyPotatoExplosionAreaDamage (0xe24134), getPotatoTriggeringZombie (0xe240a4), and spawnPotatoExplosionSpudow (0xe23f00).
    if (String(eventName || "") !== "use_action") {
      return 0;
    }
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;
    if (!this._potatoInited) {
      this.initPlantFramework(b, ctx && ctx.tierProps ? ctx.tierProps : null);
    }
    if (!this.canTriggerAbilityNow(p)) {
      return 0;
    }

    const dupSpec = this.applyPotatoExplosionAreaDamage(b, ctx);
    const plantType = this.getPotatoTriggeringZombie();
    const cols = Number((typeof window !== "undefined" && window.PvZ2ApkShared && window.PvZ2ApkShared.COLS) || 9);
    const rows = Number((typeof window !== "undefined" && window.PvZ2ApkShared && window.PvZ2ApkShared.ROWS) || 5);

    const preferredCells = [];
    const fallbackCells = [];
    for (let cc = 0; cc < cols; cc++) {
      for (let rr = 0; rr < rows; rr++) {
        if (cc === p.col && rr === p.row) continue;
        if (typeof b.canPlacePlant === "function" && !b.canPlacePlant(plantType, cc, rr, p.tier || 1)) continue;
        const inRange = dupSpec.columnRanges && dupSpec.columnRanges.length > 0
          ? dupSpec.columnRanges.some((rg) => cc >= Number(rg.leftColumn ?? 0) && cc <= Number(rg.rightColumn ?? (cols - 1)))
          : (cc > p.col);
        if (inRange) preferredCells.push([cc, rr]);
        else fallbackCells.push([cc, rr]);
      }
    }

    for (let si = preferredCells.length - 1; si > 0; si--) {
      // sub_5fea4c (0x5fea4c) -> sub_5ff2b8 (0x5ff2b8): uniform shuffle of candidate grid coordinates
      const sj = Math.floor(Math.random() * (si + 1));
      const tmp = preferredCells[si];
      preferredCells[si] = preferredCells[sj];
      preferredCells[sj] = tmp;
    }
    for (let si = fallbackCells.length - 1; si > 0; si--) {
      // sub_5fea4c (0x5fea4c) -> sub_5ff2b8 (0x5ff2b8): uniform shuffle of fallback grid coordinates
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
      this.spawnPotatoExplosionSpudow({ col: dc, row: dr, plantType }, b);
    }

    return {
      handled: 1,
      numberOfDuplicates: dupSpec.numberOfDuplicates,
      openCells: chosen,
      flightDur: 1.0,
      apexBoard: 200.0,
    };
  }

  // PlantPotatomine::vfunc_87 @ 0xe23b08
  isPlantUntargetableLow() {
    // 0xe23b08..0xe23b1c: returns (*(int32_t*)(m_plant + 0x9c) == 12) (untargetable while in state 12 detonation windup)
    const p = cppResolvePlantEntity(this);
    return Boolean(this.m_state === 12 || (p && p._mineSwellState));
  }

  // PlantPotatomine::vfunc_93 @ 0xe23210
  onShadowOrNetworkDepowered(board = null) {
    // 0xe23210..0xe23224 -> sub_e23224 (0xe23224): when m_relocationType (+0x170) == 0 on landing,
    // plays "Play_Plant_Potato_Nitro_End" (0x10b0608), sets state (+0x9c) = 10, and plays "plantfood2" via 0xe24c50.
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p && (p.relocating || p._relocation)) {
      return this;
    }
    this.m_state = 10;
    this.m_submerged = false;
    if (p) {
      p.armed = true;
      p.armTimer = 0;
      p._playedDirtRiseSfx = true;
    }
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_Potato_Nitro_End");
    }
    return this;
  }

  // PlantPotatomine::vfunc_109 @ 0x1013ae8
  abortPlantFoodToNormal(_boostFlag = 0) {
    // 0x1013ae8..0x1013aec: 1-instruction ret no-op invoked by sub_126f438 (0x1270058) on boosted/cloned plant setup
    return;
  }

  // PlantPotatomine::vfunc_110 @ 0xe23aa0
  canTriggerAbilityNow(targetPlant = null) {
    // 0xe23aa0..0xe23ae4: returns 0 if relocating (0xe23068), else checks active board flag ((*(uint8_t*)(plant + 0x173) & 2) == 0)
    const p = targetPlant || cppResolvePlantEntity(this);
    if (this.canFireWeaponAction(p)) {
      return 0;
    }
    if (!p || (typeof p.hp === "number" && p.hp <= 0) || p._carriedOffBoard) {
      return 0;
    }
    return 1;
  }

  // PlantPotatomine::vfunc_121 @ 0xe23f00
  spawnPotatoExplosionSpudow(targetCell = null, board = null) {
    // 0xe23f00..0xe2409c: Duplicatable spawn callback; spawns duplicate mine (sub_9bb1e0 @ 0x9bb1e0), calls sub_e23074 (0xe23074)
    // setting state = 13, 1.0s / 200.0 BU parabolic relocation (sub_1271b1c @ 0x1271b1c) with "plantfood3" (0xe24e68),
    // and appends spawned weak handle to m_PFSpawnedMines (+0x20 via sub_63d010 @ 0x63d010).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!targetCell || !b) return null;
    if (!Array.isArray(this.m_PFSpawnedMines)) {
      this.m_PFSpawnedMines = [];
    }
    const dstCol = Number(Array.isArray(targetCell) ? targetCell[0] : targetCell.col);
    const dstRow = Number(Array.isArray(targetCell) ? targetCell[1] : targetCell.row);
    const now = Number((b.time ?? b.animTime) || 0.0);
    if (!Array.isArray(b._pendingPotatoPfLandings)) {
      b._pendingPotatoPfLandings = [];
    }
    b._pendingPotatoPfLandings.push({
      col: dstCol,
      row: dstRow,
      sourceFramework: this,
      expiresAt: now + 1.8,
    });

    return {
      col: dstCol,
      row: dstRow,
      state: 13,
      durationSec: 1.0,
      arcHeightBoard: 200.0,
      airClip: "plantfood3",
      landClip: "plantfood2",
    };
  }

  // PlantPotatomine::vfunc_122 @ 0xe24134
  applyPotatoExplosionAreaDamage(board = null, ctx = null) {
    // 0xe24134..0xe242f4: Duplicatable props accessor; resolves PowerPropsDuplicator (sub_cb7fa0(..., 3) -> sub_13bca90 @ 0x13bca90)
    // and copies NumberOfDuplicates (+0x40) and ColumnRanges (+0x48 via sub_1028ba4 @ 0x1028ba4).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const prof = (ctx && ctx.prof) || (p && p.profile) || null;
    const dupProps = (prof && prof.duplicatorProps) || null;
    const rawProps = cppResolvePotatomineProps(b, p, ctx && ctx.tierProps ? ctx.tierProps : null);
    let numDups = Number((dupProps && dupProps.NumberOfDuplicates) ?? (ctx && ctx.dupCnt) ?? 0);
    if (!(numDups > 0)) {
      const powerList = rawProps && rawProps.Powers && Array.isArray(rawProps.Powers.List) ? rawProps.Powers.List : [];
      const dupNode = powerList.find((item) => item && String(item.Type || "") === "Duplicator");
      const propsAlias = String((dupNode && dupNode.Props) || "");
      numDups = propsAlias.toLowerCase().includes("two") ? 2 : 3;
    }
    const rawRanges = (dupProps && Array.isArray(dupProps.ColumnRanges) && dupProps.ColumnRanges)
      || (ctx && Array.isArray(ctx.dupRanges) && ctx.dupRanges)
      || null;
    const columnRanges = rawRanges
      ? rawRanges.map((rg) => ({
          leftColumn: Number(rg.leftColumn ?? 0),
          rightColumn: Number(rg.rightColumn ?? 8),
        }))
      : null;
    return {
      numberOfDuplicates: Math.max(1, Math.trunc(numDups)),
      columnRanges,
    };
  }

  // PlantPotatomine::vfunc_123 @ 0xe240a4
  getPotatoTriggeringZombie() {
    // 0xe240a4..0xe240ec: copies m_plant->m_type (+272 via 0x14d920c) returning the PlantType identifier string
    const p = cppResolvePlantEntity(this);
    return String((p && (p.typeName || p.id)) || "potatomine").toLowerCase();
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPotatomine } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
