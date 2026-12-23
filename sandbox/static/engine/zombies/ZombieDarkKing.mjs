/**
 * ZombieDarkKing.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDarkKing (vtable 0x23e1b98, 215 virtual slots).
 * RTTI Inheritance: ZombieDarkKing -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: dark_king, dark_king_template
 *
 * State machine registration (sub_af91fc, 0xaf91fc):
 * - State 16 ZS_KING_KingIntro (slots 204/205/206): plays "intro" once -> callback onIntroCompleted (slot 213);
 *   at frame 50 ("hit_ground" event, slot 170, 0xafaf74), shakes board (sub_abb580), crushes non-Empowermint plants
 *   (sub_f58444) and destroys gravestones (sub_afb7f8) on King's landing cell.
 * - State 17 ZS_KING_KingIdle (slots 207/208/209): loops "idle" until state elapsed time (sub_c4ff3c) exceeds
 *   DelayBetweenKnightings (+0x234 = 2.5s), not gummed (condition 58, sub_c3e44c), and selectSpecialTargetZombie
 *   (slot 51, 0xafae10) finds the leftmost valid peasant inside KnightingAreaX x KnightingAreaY (4x3).
 * - State 18 ZS_KING_KingCast (slots 210/211/212): plays "special" once -> callback onKnightingCompleted (slot 214);
 *   at frame 57 ("knight" event, slot 170, 0xafaf74), re-validates target (slot 52, 0xafaaf4), strips existing helm
 *   (sub_c3f918 flag 64), and attaches ShoulderArmorDefault + CrownDefault (sub_c3ee98) when KnightHelm is "none".
 */
import { Zombie } from "./Zombie.mjs";

const lowSet = (v) => new Set((Array.isArray(v) ? v : []).map((s) => String(s).toLowerCase()));

export class ZombieDarkKing extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e1b98",
    virtualSlotCount: 215,
    rttiChain: ["ZombieDarkKing", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dark_king", "dark_king_template"],
    referencedClipsAndEvents: [
      "intro",
      "idle",
      "special",
      "hit_ground",
      "knight",
      "ShoulderArmorDefault",
      "CrownDefault",
      "onIntroCompleted",
      "onKnightingCompleted",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDarkKing" });
  }

  // ZombieDarkKing::vfunc_7 @ 0xaf9bc0
  initObject(board) {
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    // Registers board planting delegates (0xaf9cb8, 0xaf9e28 via sub_96c4d8) reading PlantablePlants from ZombieDarkKingProps (sub_af9ea8)
    const p = this.cppProps();
    this.m_cppPlantablePlants = lowSet(p.PlantablePlants);
    this.m_cppValidKnightTargets = lowSet(p.ValidKnightTargets);
    this.m_cppInitedObj = true;
  }

  // ZombieDarkKing::vfunc_49 @ 0xafa238
  onSpawned(board) {
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this.m_cppInitedObj) this.initObject(this.m_board);
    if (this.m_cppSpawnedDone) return;
    this.m_cppSpawnedDone = true;

    const b = this.m_board;
    // Build candidate rows [0..4], remove rows already occupied by other live ZombieDarkKing instances (0xafa270..0xafa3f8)
    const occupiedRows = new Set();
    if (b && Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const oz = b.zombies[i];
        if (!oz || oz === this || !(oz.hp > 0) || oz.bleedingOut || oz.dyingHeadless) continue;
        const chain = (oz.classChain || (oz.constructor && oz.constructor.binaryMetadata && oz.constructor.binaryMetadata.rttiChain) || []);
        if (oz.isDarkKing || (Array.isArray(chain) && chain.includes("ZombieDarkKing"))) {
          occupiedRows.add(Math.round(Number(oz.row) || 0));
        }
      }
    }
    const freeRows = [];
    for (let r = 0; r < 5; r++) {
      if (!occupiedRows.has(r)) freeRows.push(r);
    }
    const curRow = Math.round(Number(this.row) || 0);
    if (!freeRows.includes(curRow)) {
      if (freeRows.length === 0) {
        // 0xafa500: all 5 lanes occupied by Kings -> self-destruct via Zombie::vfunc_36
        if (b && typeof b._damageZombie === "function") {
          b._damageZombie(this, 1e9, true, [], false, {});
        } else {
          this.hp = 0;
        }
        return;
      }
      // sub_5fea4c (0x5fea4c): shuffle free rows uniformly (std_rs_get / sub_5ff2b8) and pick the first free row
      const pickedRow = freeRows[Math.floor(Math.random() * freeRows.length)];
      this.row = pickedRow;
      this.visualRow = pickedRow;
    }

    // 0xafa464: snap position to x = 744.0f BU (col 8.5), y = row * 76 + 222 (BoardEntity::vfunc_13)
    const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(S.LAWN_X) || 457;
    const b2p = Number(S.BOARD_TO_PX) || (98.304 / 64.0);
    this.x = (b && typeof b._h4_boardToScreenX === "function")
      ? b._h4_boardToScreenX(744.0)
      : (lawnX + (744.0 - 200.0) * b2p);
    this.isStationaryActor = true;
    this._introClipState = null;

    // Mark C++ core initialized before entering State 16 so Zombie.cppStep does not reset m_cppState to WALK
    this._cppInited = true;
    this.m_cppState = 0;
    this.m_cppStateTime = 0;
    // sub_c3d428(this, 16, 0): enter State 16 (ZS_KING_KingIntro)
    this.cppSetState(16);
  }

  cppGetGridCell() {
    const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(S.LAWN_X) || 457;
    const b2p = Number(S.BOARD_TO_PX) || (98.304 / 64.0);
    const boardX = 200.0 + (Number(this.x || 0) - lawnX) / b2p;
    const col = Math.floor((boardX - 200.0) / 64.0);
    const row = Math.round(Number(this.row) || 0);
    return { col, row };
  }

  // ZombieDarkKing::vfunc_52 @ 0xafaaf4
  canAffectSpecialTargetZombie(target) {
    if (!target || target === this) return false;
    if (!(target.hp > 0) || target.bleedingOut || target.dyingHeadless) return false;
    // No team test (0xafaaf4): a hypnotized peasant is crowned too. The byte read through sub_c40cb8 (+0x230) is
    // condition 24 of sub_c3e44c's array: a sunbeaned peasant is skipped
    const b = this.m_board;
    const sunbeaned = (target.sunBeanMult || 0) > 0 ||
      Boolean(b && typeof b._r4_hasZombieConditionEnum === "function" && b._r4_hasZombieConditionEnum(target, 24));
    if (sunbeaned) return false;
    // sub_c56a54(target, 11) & sub_c3f2e4(target, "Crown"): reject targets already wearing unbroken KnightHelm or Crown
    if (Array.isArray(target.armors)) {
      for (let i = 0; i < target.armors.length; i++) {
        const a = target.armors[i];
        if (!a || a.broken || !(Number(a.hp) > 0)) continue;
        const aType = String(a.armorType || "").toLowerCase();
        const aAlias = String(a.alias || "").toLowerCase();
        if (aType === "crown" || aType === "knighthelm" || aAlias === "crowndefault" || aAlias === "knighthelmdefault") {
          return false;
        }
      }
    }
    // Match target ZombieType TypeName against ValidKnightTargets (+0x248..0x250, sub_af9ea8)
    if (!this.m_cppValidKnightTargets) {
      this.m_cppValidKnightTargets = lowSet(this.cppProps().ValidKnightTargets);
    }
    if (!this.m_cppValidKnightTargets.size) return false;
    const tName = String(target.typeName || target.id || "").toLowerCase();
    return this.m_cppValidKnightTargets.has(tName);
  }

  // ZombieDarkKing::vfunc_51 @ 0xafae10
  selectSpecialTargetZombie(board) {
    const b = (board && Array.isArray(board.zombies)) ? board : this.m_board;
    if (!b || !Array.isArray(b.zombies)) return null;
    const p = this.cppProps();
    const { col: kingCol, row: kingRow } = this.cppGetGridCell();
    // 0xafae2c..0xafae78: query rect colStart = (kingCol + 1) - KnightingAreaX (+0x238), width = KnightingAreaX,
    // rowStart = kingRow - trunc(KnightingAreaY / 2) (+0x23c), height = KnightingAreaY (sub_86f180)
    const areaX = Math.max(1, Math.trunc(Number(p.KnightingAreaX ?? 4)));
    const areaY = Math.max(1, Math.trunc(Number(p.KnightingAreaY ?? 3)));
    const minCol = (kingCol + 1) - areaX;
    const maxColExcl = kingCol + 1;
    const halfY = Math.trunc(areaY / 2);
    const minRow = kingRow - halfY;
    const maxRowExcl = minRow + areaY;

    const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(S.LAWN_X) || 457;
    const b2p = Number(S.BOARD_TO_PX) || (98.304 / 64.0);

    let best = null;
    for (let i = 0; i < b.zombies.length; i++) {
      const oz = b.zombies[i];
      if (!oz || oz === this) continue;
      const ozBoardX = 200.0 + (Number(oz.x || 0) - lawnX) / b2p;
      const ozCol = Math.floor((ozBoardX - 200.0) / 64.0);
      const ozRow = Math.round(Number(oz.row) || 0);
      if (ozCol < minCol || ozCol >= maxColExcl || ozRow < minRow || ozRow >= maxRowExcl) continue;
      if (!this.canAffectSpecialTargetZombie(oz)) continue;
      // 0xafaeec: pick candidate with smallest m_position.x (closest to house)
      if (!best || Number(oz.x) < Number(best.x)) {
        best = oz;
      }
    }
    return best;
  }

  cppGrantKnightArmor(target, board) {
    const b = board || this.m_board;
    const p = this.cppProps();
    // sub_c40cc0(target, 26, 0, 5.0f, 0.0f): 5.0s knighting condition
    target._knightBoostFxTimer = 5.0;
    const zIdxK = (b && typeof b._h3_ensureZombieEngineIndex === "function") ? b._h3_ensureZombieEngineIndex() : null;
    if (!Array.isArray(target.armors)) target.armors = [];

    const knightHelmProp = String(p.KnightHelm || "none").toLowerCase();
    // sub_c3f918(target, 64) (0xc3f918 -> sub_1152c20): strip any existing helm (flag 64) before attaching knight gear
    target.armors = target.armors.filter((a) => a && !a.broken && !a.helm);

    const knightAliases = (knightHelmProp && knightHelmProp !== "none")
      ? ["KnightHelmDefault"]
      : ["ShoulderArmorDefault", "CrownDefault"];

    for (let ki = 0; ki < knightAliases.length; ki++) {
      const kAl = knightAliases[ki];
      const kRec = (zIdxK && zIdxK.armorByAlias && zIdxK.armorByAlias.get(kAl.toLowerCase())) || null;
      const kOd = (kRec && kRec.obb && kRec.obb.objdata) || {};
      const kFlags = Array.isArray(kOd.ArmorFlags)
        ? kOd.ArmorFlags.map((f) => String(f).toLowerCase())
        : (kAl === "ShoulderArmorDefault" ? ["damageable", "passdamage"] : ["damageable", "droppable", "metallic", "helm"]);
      const kHp = (kAl === "KnightHelmDefault" && Number(p.KnightHelmHitpoints) > 0)
        ? Number(p.KnightHelmHitpoints)
        : Number(kOd.BaseHealth ?? 1600);
      const kLayers = Array.isArray(kOd.ArmorLayers) && kOd.ArmorLayers.length
        ? kOd.ArmorLayers.slice()
        : (kAl === "ShoulderArmorDefault"
          ? ["zombie_shoulder_armor_norm", "zombie_shoulder_armor_damage_01", "zombie_shoulder_armor_damage_02"]
          : ["zombie_armor_crown_norm", "zombie_armor_crown_damage_01", "zombie_armor_crown_damage_02"]);
      const kThresholds = Array.isArray(kOd.ArmorLayerHealth) ? kOd.ArmorLayerHealth.slice() : [0.67, 0.33];
      target.armors.push({
        alias: kAl,
        armorType: String(kOd.ArmorType || (kAl === "ShoulderArmorDefault" ? "ShoulderArmor" : "Crown")),
        hp: kHp,
        maxHp: kHp,
        broken: false,
        invincible: kFlags.includes("invincible"),
        passdamage: kFlags.includes("passdamage"),
        droppable: kFlags.includes("droppable"),
        metallic: kFlags.includes("metallic"),
        helm: kFlags.includes("helm"),
        shield: kFlags.includes("shield"),
        layers: kLayers,
        layerHealth: kThresholds,
      });
    }

    let helmHp = 0;
    let hasMetallic = false;
    let primaryType = target.armorType || "";
    for (let i = 0; i < target.armors.length; i++) {
      const a = target.armors[i];
      if (!a || a.broken) continue;
      if (!a.passdamage) helmHp += Number(a.hp || 0);
      if (a.metallic) hasMetallic = true;
      if (a.helm) primaryType = a.armorType;
    }
    target.armorHp = helmHp;
    target.armorMaxHp = Math.max(Number(target.armorMaxHp || 0), helmHp);
    target.armorType = primaryType;
    if (hasMetallic) target.metallicArmor = true;
  }

  // ZombieDarkKing::vfunc_170 @ 0xafaf74
  onPopAnimEvent(a, b, c) {
    const evName = typeof a === "string"
      ? a
      : (typeof b === "string" ? b : (a && typeof a.cmd === "string" ? a.cmd : (a && typeof a.name === "string" ? a.name : "")));
    const board = (a && Array.isArray(a.zombies)) ? a : ((b && Array.isArray(b.zombies)) ? b : ((c && Array.isArray(c.zombies)) ? c : this.m_board));
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }

    if (evName === "hit_ground") {
      // 0xafafac..0xafb59c: throne slam at intro f50 crushes non-Empowermint plants (sub_f58444) and gravestones (sub_afb7f8)
      const brd = this.m_board;
      if (!brd) return;
      const { col, row } = this.cppGetGridCell();
      if (Array.isArray(brd.plants)) {
        for (let i = brd.plants.length - 1; i >= 0; i--) {
          const pl = brd.plants[i];
          if (!pl || Math.round(Number(pl.col)) !== col || Math.round(Number(pl.row)) !== row) continue;
          const fwName = String((pl.m_framework && pl.m_framework.constructor && pl.m_framework.constructor.name) || pl.frameworkClass || "");
          if (fwName === "PlantEmpowermint") continue;
          pl.hp = 0;
          brd.plants.splice(i, 1);
        }
      }
      const gridArr = Array.isArray(brd.gridItems) ? brd.gridItems : (Array.isArray(brd.grid) ? brd.grid : null);
      if (gridArr) {
        for (let i = gridArr.length - 1; i >= 0; i--) {
          const gi = gridArr[i];
          if (!gi || Math.round(Number(gi.col)) !== col || Math.round(Number(gi.row)) !== row) continue;
          const gKind = String(gi.gridClass || gi.objclass || gi.type || gi.id || "");
          if (/gravestone|grave/i.test(gKind)) {
            gi.hp = 0;
            gi.destroyed = true;
            gridArr.splice(i, 1);
          }
        }
      }
      return;
    }

    if (evName === "knight") {
      // 0xafb018..0xafb168: resolve m_knightingTarget (+1096), fallback to selectSpecialTargetZombie if invalidated,
      // then grant ShoulderArmorDefault + CrownDefault (sub_c3ee98 / sub_c3f918)
      let target = this.m_knightingTarget || null;
      this.m_knightingTarget = null;
      if (!this.canAffectSpecialTargetZombie(target)) {
        target = this.selectSpecialTargetZombie(this.m_board);
      }
      if (this.canAffectSpecialTargetZombie(target)) {
        this.cppGrantKnightArmor(target, this.m_board);
      }
    }
  }

  // ZombieDarkKing::vfunc_199 @ 0xc00f90
  isCommandImmune() {
    return true;
  }

  // ZombieDarkKing::vfunc_204 @ 0xafa004
  enterStateKingIntro() {
    // Plays "intro" once with "onIntroCompleted" callback; sets untossable/intro flags (sub_c4c828(this, 1), sub_c4c80c(this, 0))
    this.m_cppIntroProtection = true;
    this._introClipState = null;
    this.cppPlayAnim("intro", "once", () => this.onIntroCompleted());
  }

  // ZombieDarkKing::vfunc_205 @ 0xafa1cc
  updateStateKingIntro() {}

  // ZombieDarkKing::vfunc_206 @ 0xafa1d0
  exitStateKingIntro() {
    // Clears intro flags (sub_c4c828(this, 0), sub_c4c80c(this, 1))
    this.m_cppIntroProtection = false;
  }

  // ZombieDarkKing::vfunc_207 @ 0xafa67c
  enterStateKingIdle() {
    this.stationaryIdleClip = "idle";
    this.m_cppKingIdleElapsed = 0;
    this.cppPlayAnim("idle", "loop");
  }

  // ZombieDarkKing::vfunc_208 @ 0xafa74c
  updateStateKingIdle() {
    // 0xafa78c..0xafa8dc: wait until state time (sub_c4ff3c, m_cppStateTime) > DelayBetweenKnightings (+0x234) and not gummed (condition 58, sub_c3e44c)
    const delay = Number(this.cppProps().DelayBetweenKnightings ?? 2.5);
    if ((this.m_cppStateTime || 0) <= delay) return;
    if ((this.gumTimer || 0) > 0 || this.cppHasCondition(58)) return;
    const target = this.selectSpecialTargetZombie(this.m_board);
    if (target) {
      this.m_knightingTarget = target;
      this.cppSetState(18);
    }
  }

  // ZombieDarkKing::vfunc_209 @ 0xafa8f0
  exitStateKingIdle() {}

  // ZombieDarkKing::vfunc_210 @ 0xafa8f4
  enterStateKingCast() {
    // Plays "special" once with "onKnightingCompleted" callback via authoritative m_animRig
    this.cppPlayAnim("special", "once", () => this.onKnightingCompleted());
  }

  // ZombieDarkKing::vfunc_211 @ 0xafaab0
  updateStateKingCast() {}

  // ZombieDarkKing::vfunc_212 @ 0xafaab4
  exitStateKingCast() {}

  // ZombieDarkKing::vfunc_213 @ 0xafa1fc
  onIntroCompleted() {
    // If not dead/dying (sub_c3e204), transition to State 17 (ZS_KING_KingIdle)
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) return;
    this.cppSetState(17);
  }

  // ZombieDarkKing::vfunc_214 @ 0xafaab8
  onKnightingCompleted() {
    // If not dead/dying (sub_c3e204), transition back to State 17 (ZS_KING_KingIdle)
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) return;
    this.cppSetState(17);
  }

  cppOwnsFrame() {
    return true;
  }

  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this.m_cppSpawnedDone) {
      this.initObject(board || this.m_board);
      this.onSpawned(board || this.m_board);
    }
    return Zombie.prototype.cppStep.call(this, dt, spdFactor, board);
  }

  cppStepDefaultRuntime(dt, spdFactor, board) {
    if (board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this.m_cppSpawnedDone) {
      this.initObject(board);
      this.onSpawned(board);
    }
    if (!(this.hp > 0)) return;
    this.eating = false;
    this._gsActive = false;
    if (spdFactor > 0) {
      this.cppStep(dt, spdFactor, board);
    }
  }
}
