/**
 * ZombieCamel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCamel.
 * RTTI Inheritance: ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6b38 (217 virtual slots)
 * Bound Solstice Entities: camel_onehump, camel_twohump, camel_manyhump, camel_segment, spring_camel_onehump, spring_camel_twohump, spring_camel_manyhump, spring_camel_segment, halloween_camel_twohump, feastivus_camel_onehump
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

// Resolve active Board instance from explicit runtime call or C++ core m_board pointer.
function resolveBoard(z, boardArg) {
  if (boardArg && typeof boardArg === "object" && Array.isArray(boardArg.zombies)) {
    return boardArg;
  }
  return (z && z.m_board) || null;
}

// sub_b16eb4 @ 0xb16eb4 -> sub_dab6d8 @ 0xdab6d8: resolve ZombieCamelProps sheet (+0x440 weak ptr).
function sub_b16eb4(z, board = null, zPropsArg = null) {
  if (zPropsArg && typeof zPropsArg === "object") return zPropsArg;
  const b = resolveBoard(z, board);
  if (b && typeof b._h4_getZombieMeta === "function") {
    const zm = b._h4_getZombieMeta(z);
    if (zm && zm.props) return zm.props;
  }
  return (z && z.obb && z.obb.props && z.obb.props.objdata) || (z && z.rawProps) || {};
}

// sub_5e5924 @ 0x5e5924 + sub_1068fbc @ 0x1068fbc / sub_1068fe8 @ 0x1068fe8: resolve ZombieType in ObjectTypeDirectory.
function resolveZombieTypeKey(board, typeName) {
  if (!typeName || !board || !board.zombieMap) return "";
  const want = String(typeName).toLowerCase();
  if (board.zombieMap.has(want)) return want;
  for (const [k, rec] of board.zombieMap.entries()) {
    if (rec && String(rec.typeName || "").toLowerCase() === want) return k;
  }
  return "";
}

// sub_b16fd0 @ 0xb16fd0 -> sub_10f5ce4 @ 0x10f5ce4 -> sub_10f60d4 @ 0x10f60d4:
// When m_isACamel (+0x44c) is cleared to 0, zero both spacing flags (+0x44d / +0x44e) and split this segment
// out of its ZombieCamelCollection; if trailing segments remain, the new head receives vfunc_204 (shouldSwitchToHeadSign).
function sub_b16fd0(z, board = null) {
  if (!z || z.m_isACamel) return;
  z.m_tooCloseToPrev = false;
  z.m_tooFarFromNext = false;
  z._camelTooClose = false;
  z._camelTooFar = false;
  z._camelWaiting = false;
  const b = resolveBoard(z, board);
  if (b && typeof b._camelLeaveTrain === "function" && (z._camelTrain || z._camelAhead || z._camelBehind)) {
    b._camelLeaveTrain(z);
    return;
  }
  const ahead = z._camelAhead || null;
  const behind = z._camelBehind || null;
  if (ahead && ahead._camelBehind === z) ahead._camelBehind = null;
  if (behind && behind._camelAhead === z) {
    behind._camelAhead = null;
    behind._camelFollower = false;
    behind._camelTooClose = false;
  }
  z._camelAhead = null;
  z._camelBehind = null;
  z._camelTrain = false;
  z._camelFollower = false;
  if (behind && typeof behind.shouldSwitchToHeadSign === "function") {
    behind.shouldSwitchToHeadSign(b);
  }
}

// sub_b165e4 @ 0xb165e4 -> sub_10f4f68 @ 0x10f4f68:
// Store ZombieCamelSegmentType (+0x448: 0=none, 1=head, 2=body, 3=tail), append to head's ZombieCamelCollection,
// equip role armor via vfunc_205 (equipCamelSignArmorForRole), and run sub_b16fd0.
function sub_b165e4(z, roleInt, headZombie, board = null) {
  const b = resolveBoard(z, board);
  const role = Number(roleInt) | 0;
  z.m_camelType = role;
  z._camelSegmentRole = role === 3 ? "tail" : (role === 2 ? "hump" : (role === 0 ? "blank" : "head"));
  if (headZombie) {
    if (headZombie === z) {
      z._camelAhead = null;
      z._camelFollower = false;
      z._camelTrain = true;
    } else {
      let tail = headZombie;
      let guard = 0;
      while (tail._camelBehind && tail._camelBehind !== z && guard++ < 32) {
        tail = tail._camelBehind;
      }
      if (tail !== z) {
        tail._camelBehind = z;
        z._camelAhead = tail;
      }
      headZombie._camelTrain = true;
      z._camelTrain = true;
      z._camelFollower = true;
    }
  }
  if (typeof z.equipCamelSignArmorForRole === "function") {
    z.equipCamelSignArmorForRole(role, b);
  }
  sub_b16fd0(z, b);
}

// sub_b16c5c @ 0xb16c5c: query getCamelSegmentTypeName (ZombieCamel::vfunc_206 @ 0xc02c70) and resolve in ZombieTypes.
function sub_b16c5c(z, roleInt, board = null) {
  const b = resolveBoard(z, board);
  const segName = typeof z.getCamelSegmentTypeName === "function" ? z.getCamelSegmentTypeName(roleInt) : "camel_segment";
  return resolveZombieTypeKey(b, segName) || String(segName || "camel_segment");
}

// sub_b16770 @ 0xb16770 (replaced in libSnowie.so by libSnowie sub_8d494 @ 0x8d494) -> sub_aae9f0 @ 0xaae9f0:
// libSnowie sub_8d494 resolves ZombieCamelProps (+1088 via 0x5e0af4) and overrides extraCount with int32 SegmentCount (+0x270 = 624) when non-zero.
// Spawn follower segments via sub_b16c5c spaced by CamelSegmentOffset (+0x234 = 50 BU), assigning role 2 (body)
// to middle segments and role 3 (tail) to the final segment. When placeOnBoardFlag is non-zero, invokes sub_c3ccc8 -> getWalkSpeed.
function sub_b16770(head, extraCount, placeOnBoardFlag, board = null) {
  const b = resolveBoard(head, board);
  if (!b || typeof b.spawnZombie !== "function") return;
  const props = sub_b16eb4(head, b);
  const propSegCount = Math.trunc(Number(props.SegmentCount || 0));
  const count = propSegCount !== 0 ? propSegCount : (Number(extraCount) | 0);
  if (!(count > 0)) return;
  const offsetBu = Number(props.CamelSegmentOffset ?? 50);
  if (!(offsetBu > 0)) return;
  const bpxX = Number(b.BOARD_TO_PX || (b.CELL_W ? b.CELL_W / 64.0 : 1.540625));
  let curX = Number(head.x);
  for (let i = 0; i < count; i++) {
    curX += offsetBu * bpxX;
    const roleInt = i !== count - 1 ? 2 : 3;
    const segTypeId = sub_b16c5c(head, roleInt, b);
    if (!b.zombieMap || !b.zombieMap.has(segTypeId)) continue;
    const seg = b.spawnZombie(segTypeId, head.row, curX, false, {
      _camelFollower: true,
      _camelSegmentRole: roleInt === 2 ? "hump" : "tail",
      _camelRoleInt: roleInt,
    });
    if (!seg) continue;
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
      window.PvZ2Apk.RtClassRegistry.promoteEntity(seg, "Zombie", b);
    }
    if (typeof seg.setupFromProps === "function") seg.setupFromProps(b);
    sub_b165e4(seg, roleInt, head, b);
    if (placeOnBoardFlag && typeof seg.getWalkSpeed === "function") {
      seg.getWalkSpeed(b);
    }
  }
}

// sub_b17438 @ 0xb17438 (called by ZombieCamel::vfunc_124 @ 0xb173e0 & ZombieCamel::vfunc_210 @ 0xb18b7c):
// Update m_tooCloseToPrev (+0x44d) and m_tooFarFromNext (+0x44e) using integer 600p Board-Unit distances and 0.5x buffer hysteresis.
function sub_b17438(z, board = null, zPropsArg = null) {
  const b = resolveBoard(z, board);
  const props = sub_b16eb4(z, b, zPropsArg);
  const offBu = Math.trunc(Number(props.CamelSegmentOffset ?? 50));
  const closeBu = Math.trunc(Number(props.CamelSegmentTooCloseBuffer ?? 10));
  const farBu = Math.trunc(Number(props.CamelSegmentTooFarBuffer ?? 15));
  const bpxX = Number((b && (b.BOARD_TO_PX || (b.CELL_W ? b.CELL_W / 64.0 : 0))) || 1.540625);

  const ahead = b && typeof b._camelNeighbour === "function" ? b._camelNeighbour(z, "_camelAhead") : (z._camelAhead || null);
  const behind = b && typeof b._camelNeighbour === "function" ? b._camelNeighbour(z, "_camelBehind") : (z._camelBehind || null);

  if (ahead) {
    const distAhead = Math.trunc(Math.abs(ahead.x - z.x) / bpxX);
    if (z.m_tooCloseToPrev || z._camelTooClose) {
      if (distAhead > Math.trunc(offBu + closeBu * -0.5)) {
        z.m_tooCloseToPrev = false;
        z._camelTooClose = false;
      }
    } else if (distAhead < offBu - closeBu) {
      z.m_tooCloseToPrev = true;
      z._camelTooClose = true;
    }
  } else {
    z.m_tooCloseToPrev = false;
    z._camelTooClose = false;
  }

  if (behind) {
    const distBehind = Math.trunc(Math.abs(behind.x - z.x) / bpxX);
    if (z.m_tooFarFromNext || z._camelTooFar) {
      if (distBehind < Math.trunc(offBu + farBu * 0.5)) {
        z.m_tooFarFromNext = false;
        z._camelTooFar = false;
      }
    } else if (distBehind > offBu + farBu) {
      z.m_tooFarFromNext = true;
      z._camelTooFar = true;
    }
  } else {
    z.m_tooFarFromNext = false;
    z._camelTooFar = false;
  }

  return Boolean(z._camelTooClose || z._camelTooFar);
}

// sub_b177c8 @ 0xb177c8 -> sub_10f53b8 @ 0x10f53b8: true when `z` is the front/head element of its ZombieCamelCollection.
function sub_b177c8(z, board = null) {
  const b = resolveBoard(z, board);
  const ahead = b && typeof b._camelNeighbour === "function" ? b._camelNeighbour(z, "_camelAhead") : (z._camelAhead || null);
  return !ahead;
}

// sub_c3f2e4 @ 0xc3f2e4 -> sub_c3f540 @ 0xc3f540: true when `z` carries an unbroken armor of type `armorTypeName`.
function sub_c3f2e4(z, armorTypeName) {
  if (!z || !Array.isArray(z.armors)) return false;
  const want = String(armorTypeName || "");
  for (let i = 0; i < z.armors.length; i++) {
    const ar = z.armors[i];
    if (!ar || ar.broken || !(ar.hp > 0)) continue;
    if (String(ar.type || "") === want || String(ar.id || "").startsWith(want)) {
      return true;
    }
  }
  return false;
}

// sub_b18168 @ 0xb18168 -> sub_c3cde0 @ 0xc3cde0 -> sub_c3e8f0 @ 0xc3e8f0:
// Resolve getUnarmoredZombieTypeName (ZombieCamel::vfunc_207 @ 0xc02ca0 -> libSnowie sub_8d458 @ 0x8d458 SegmentZombieType) and replace PopAnim + AnimRig,
// re-evaluating walk speed from this zombie's own ZombieCamelProps.
function sub_b18168(z, board = null) {
  const b = resolveBoard(z, board);
  const chain = Array.isArray(z.classChain) ? z.classChain : [];
  let unarmoredName = typeof z.getUnarmoredZombieTypeName === "function" ? z.getUnarmoredZombieTypeName() : "mummy";
  if (chain.includes("ZombieRomanShield")) unarmoredName = "roman";
  else if (chain.includes("ZombieLNYDragonWall")) unarmoredName = "lunar";
  if (typeof z.getTargetablePosition === "function") {
    z.getTargetablePosition(b);
  }
  if (b && b.zombieMap) {
    const rigType = resolveZombieTypeKey(b, unarmoredName) || unarmoredName;
    if (b.zombieMap.has(rigType)) {
      const rigSpec = b.zombieMap.get(rigType);
      z._rigTypeId = rigType;
      if (rigSpec && rigSpec.animRigClass) z.animRigClass = rigSpec.animRigClass;
      z._gsActive = false;
      if (typeof b._getPam === "function") b._getPam("zombie", rigType);
    }
  }
  // sub_c3e8f0 @ 0xc3e8f0: speed re-rolled from own ZombieCamelProps (Speed=0.18, SpeedVariance=0 in ZombieCamelDefault)
  const props = sub_b16eb4(z, b);
  if (typeof props.Speed === "number" && props.Speed > 0 && Number(props.SpeedVariance || 0) === 0) {
    z.speed = Number(props.Speed);
  }
}

export class ZombieCamel extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6b38",
    virtualSlotCount: 217,
    rttiChain: ["ZombieCamel","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["camel_onehump","camel_twohump","camel_manyhump","camel_segment","spring_camel_onehump","spring_camel_twohump","spring_camel_manyhump","spring_camel_segment","halloween_camel_twohump","feastivus_camel_onehump","feastivus_camel_twohump","feastivus_camel_manyhump","feastivus_camel_segment","camel_onehump_template","camel_twohump_template","camel_manyhump_template","camel_segment_template"],
    referencedClipsAndEvents: ["camel_onehump","camel_twohump","camel_manyhump","CamelSign","CamelSignHeadDefault","CamelSignBlankDefault","CamelSignMiddleDefault","CamelSignTailDefault","camel_segment"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCamel" });
  }

  // ZombieCamel::vfunc_25 @ 0xb1790c
  onTeamFlagsChanged(boardArg = null) {
    // RealObject team-flag hook (+0x24 bit 0 = plant side / hypnotized): leaves camel train and splits followers (sub_b16fd0 @ 0xb16fd0).
    const board = resolveBoard(this, boardArg);
    const onPlantTeam = Boolean(this.hypnotized || this.isAlliedZomboid || ((Number(this.m_teamFlags || 0) & 1) !== 0));
    if (onPlantTeam && (this.m_isACamel || this._camelTrain)) {
      this.m_isACamel = false;
      sub_b16fd0(this, board);
    }
    return this;
  }

  // ZombieCamel::vfunc_49 @ 0xb162a8
  onSpawned(boardArg = null, zSpec = null, _fromStreet = false, _customX = null, specOverrides = null) {
    // Match TypeName ("camel_onehump"->2, "camel_twohump"->3, "camel_manyhump"->5) and spawn follower train via sub_b165e4 & sub_b16770 (hooked by libSnowie sub_8d494 @ 0x8d494 reading SegmentCount at props+0x270).
    const board = resolveBoard(this, boardArg);
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.setupFromProps(board);
    if (this._camelSpawnHandled) {
      if (!this._camelSignLost && this.m_isACamel !== false && this.m_camelType > 0) {
        this.equipCamelSignArmorForRole(this.m_camelType, board);
      }
      return this;
    }
    this._camelSpawnHandled = true;

    if (board && board.mode === "battle") {
      this.getTargetablePosition(board);
    }

    if (specOverrides && specOverrides._camelFollower) {
      const roleInt = Number(specOverrides._camelRoleInt || (specOverrides._camelSegmentRole === "tail" ? 3 : 2));
      this.m_camelType = roleInt;
      this.equipCamelSignArmorForRole(roleInt, board);
      this.armDropFraction = this.getArmDropHealthFraction(board);
      return this;
    }

    const typeStr = String((zSpec && (zSpec.typeName || zSpec.id)) || this.typeName || this.id || "").toLowerCase();
    let extraCount = 0;
    if (typeStr.includes("camel_onehump")) {
      extraCount = 2;
    } else if (typeStr.includes("camel_twohump")) {
      extraCount = 3;
    } else if (typeStr.includes("camel_manyhump")) {
      extraCount = 5;
    }

    if (extraCount > 0) {
      this._camelTrainSpawned = true;
      sub_b165e4(this, 1, this, board);
      if (board && board.mode === "battle") {
        sub_b16770(this, extraCount, 0, board);
      }
    }
    this.armDropFraction = this.getArmDropHealthFraction(board);
    return this;
  }

  // ZombieCamel::vfunc_57 @ 0xb18dc4: via sub_10f56a0 obtain the
  // following segment, call its slot57, then Zombie::vfunc_57 @ 0xc4cad4
  // on this segment. The latter enters RISE_FROM_GROUND (state9), sets/
  // clears flag0x800 and dispatches event0xc35730; it is not slot12 removal.
  enterRiseFromGround(underwater = false, visited = null) {
    const board = resolveBoard(this);
    const seen = visited instanceof Set ? visited : new Set();
    if (seen.has(this)) return;
    seen.add(this);
    const behind = board && typeof board._camelNeighbour === "function"
      ? board._camelNeighbour(this, "_camelBehind") : this._camelBehind;
    if (behind && !behind._isDyingZombie) {
      if (typeof behind.vfunc_57 === "function") behind.vfunc_57(Boolean(underwater), seen);
      else if (typeof behind.enterRiseFromGround === "function") behind.enterRiseFromGround(Boolean(underwater), seen);
      else Zombie.prototype.enterRiseFromGround.call(behind, Boolean(underwater));
    }
    return super.enterRiseFromGround(Boolean(underwater));
  }

  // ZombieCamel::vfunc_71 @ 0xb183ec
  onConditionApplied(arg0, arg1 = null, arg2 = null, _arg3 = null, arg4 = null) {
    // Copy chill (0), freeze (1), and sap (32) with remaining time to adjacent train neighbours (sub_10f548c / sub_10f56a0 -> sub_c40cc0 @ 0xc40cc0).
    const board = (arg0 && typeof arg0 === "object" && Array.isArray(arg0.zombies))
      ? arg0
      : resolveBoard(this, arg1);
    const condEnumVal = typeof arg0 === "number" ? arg0 : Number(arg1);
    const opts = (arg4 && typeof arg4 === "object") ? arg4 : ((arg2 && typeof arg2 === "object") ? arg2 : null);

    if (
      this._camelTrain &&
      this.m_isACamel !== false &&
      (condEnumVal === 0 || condEnumVal === 1 || condEnumVal === 32) &&
      board &&
      typeof board._camelNeighbour === "function" &&
      typeof board._applyZombieCondition === "function"
    ) {
      const remOf = (s) => Number((condEnumVal === 0 ? s.chillTimer : (condEnumVal === 1 ? s.freezeTimer : s.sapTimer)) || 0);
      const rem = remOf(this);
      const visited = (opts && opts._camelCondVisited) || new Set();
      visited.add(this);
      if (rem > 0) {
        const condName = condEnumVal === 0
          ? "chilled"
          : (condEnumVal === 1 ? "frozen" : ((board.catalogIndex && board.catalogIndex.condValueToName && board.catalogIndex.condValueToName.get(32)) || "sapped"));
        for (const key of ["_camelAhead", "_camelBehind"]) {
          const neighbour = board._camelNeighbour(this, key);
          if (!neighbour || neighbour._isDyingZombie || visited.has(neighbour) || !(neighbour.hp > 0) || remOf(neighbour) >= rem) continue;
          board._applyZombieCondition(neighbour, condName, rem, { _camelCondVisited: visited });
        }
      }
    }
    return true;
  }

  // ZombieCamel::vfunc_92 @ 0xb17928
  getTargetablePosition(boardArg = null) {
    // Resolve base mummy ZombieType from vfunc_208 (getBaseMummyTypeName @ 0xc02cc8 -> libSnowie sub_8d458 @ 0x8d458) and return/preload its PopAnim (sub_105cef0 @ 0x105cef0).
    const board = resolveBoard(this, boardArg);
    const baseType = this.getBaseMummyTypeName();
    if (board && board.zombieMap) {
      const key = resolveZombieTypeKey(board, baseType) || baseType;
      const spec = board.zombieMap.get(key);
      if (typeof board._getPam === "function" && board.mode === "battle") {
        board._getPam("zombie", key);
      }
      if (spec && spec.popAnim) return spec.popAnim;
    }
    return "POPANIM_ZOMBIE_ZOMBIE_EGYPT";
  }

  // ZombieCamel::vfunc_108 @ 0xb189a4: the target of Zombie::vfunc_108 (0xc41910), nothing for a follower that may not eat
  vfunc_108() {
    return this.hasEatTargetInFront() ? super.findEatTargetAhead() : null;
  }

  // Whether this segment may eat at all (the follower test of 0xb189a4)
  hasEatTargetInFront(boardArg = null, zPropsArg = null) {
    // When OnlyHeadZombieEats (+0x249) is set and m_isACamel (+0x44c) is active, only the train head (sub_b177c8 @ 0xb177c8) may target plants; else Zombie::vfunc_108 (0xc41910).
    const board = resolveBoard(this, boardArg);
    const props = sub_b16eb4(this, board, zPropsArg);
    if (Boolean(props.OnlyHeadZombieEats) && this.m_isACamel !== false && this._camelTrain) {
      if (!sub_b177c8(this, board)) {
        return false;
      }
    }
    return true;
  }

  // ZombieCamel::vfunc_115 @ 0xb17bec
  onArmorDropped(boardArg = null, armor = null) {
    // Sign break handler: checks vfunc_215 & vfunc_216, leaves train (sub_b16fd0), re-rigs to vfunc_207 (SegmentZombieType via libSnowie sub_8d458 @ 0x8d458, sub_b18168), and enters ZS_C_Surprised (state 17) for SurprisedTime (+0x24c).
    if (this._camelSignLost) return this;
    const board = resolveBoard(this, boardArg);
    const chain = Array.isArray(this.classChain) ? this.classChain : [];
    const arKey = String((armor && (armor.type || armor.id)) || "CamelSign");

    if (chain.includes("ZombieRomanTopShield")) return this;
    if (chain.includes("ZombieRomanShield")) {
      if (/RomanShieldTop/i.test(arKey)) return this;
      if ((this.armors || []).some((a) => a && a !== armor && /RomanShieldMain/i.test(String(a.id || a.type || "")) && !a.broken && a.hp > 0)) {
        return this;
      }
    }

    const dropSign = Boolean(this.shouldDropSignOnArmorBreak(arKey));
    if (dropSign && this.m_spawnDeathAnim !== false) {
      // ZombieCamel::vfunc_115 (0xb17bec): records sign shatter state (POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL "die" via sub_c2f718 / sub_1232824).
      this._camelSignBreakAnimTriggered = true;
    }

    if (Boolean(this.canLeaveCamelTrainOnArmorBreak(arKey))) {
      this._camelSignLost = true;
      this.m_isACamel = false;
      sub_b16fd0(this, board);
      sub_b18168(this, board);
      this.armDropFraction = this.getArmDropHealthFraction(board);

      // sub_c49068 @ 0xc49068: alive / not dying -> transition to state 17 (ZS_C_Surprised) if SurprisedTime > 0, else state 1 (ZS_Walk)
      if (this.hp > 0 && !this.bleedingOut && !this.dyingHeadless) {
        if (!this.eating) {
          const props = sub_b16eb4(this, board);
          const surprisedSec = Number(props.SurprisedTime ?? 0);
          if (surprisedSec > 0) {
            if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
              this.cppSetState(17);
            } else {
              this.enterStateSurprised(board, props);
            }
          } else if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
            this.cppSetState(1);
          } else {
            this.enterStateWalk(board, props);
          }
        }
      }
    }
    return this;
  }

  // ZombieCamel::vfunc_123 @ 0xb172cc
  enterStateWalk(boardArg = null, zPropsArg = null) {
    boardArg = this.cppBoardArg(boardArg);
    // Enter ZS_Walk (Zombie::vfunc_123 @ 0xc50324) and sync walk frame to segment ahead + WalkCycleOffset (+0x240 = -10f, sub_10f5a74 @ 0x10f5a74 -> sub_c2fe94 @ 0xc2fe94).
    const board = resolveBoard(this, boardArg);
    const props = sub_b16eb4(this, board, zPropsArg);
    this._camelWaiting = false;
    this._camelSurpriseTimer = 0;
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      this.cppStopAnim();
    }
    if (board) {
      this._camelWalkSyncPending = true;
      this._camelWalkSyncUntil = (Number(board.animTime) || 0) + 0.25;
      if (typeof board._camelSyncWalkCycle === "function") {
        board._camelSyncWalkCycle(this, props);
      }
    }
    return this;
  }

  // ZombieCamel::vfunc_124 @ 0xb173e0
  updateStateWalk(boardArg = null, zPropsArg = null) {
    // Update ZS_Walk: while m_isACamel (+0x44c) is active, check train spacing (sub_b17438 @ 0xb17438) and enter state 16 (ZS_C_CamelIdle, sub_c3d428 @ 0xc3d428) if waiting.
    const board = resolveBoard(this, boardArg);
    const props = sub_b16eb4(this, board, zPropsArg);
    if (this.m_isACamel !== false && this._camelTrain) {
      if (sub_b17438(this, board, props)) {
        if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
          this.cppSetState(16);
        } else {
          this.enterStateCamelIdle(board, props);
        }
        return true;
      }
    }
    if (board) {
      if (!this._gsActive) {
        this._camelWalkSyncPending = true;
        this._camelWalkSyncUntil = (Number(board.animTime) || 0) + 0.25;
      }
      if (this._camelWalkSyncPending && typeof board._camelSyncWalkCycle === "function") {
        board._camelSyncWalkCycle(this, props);
      }
    }
    return false;
  }

  // ZombieCamel::vfunc_168 @ 0xb16a9c
  getWalkSpeed(boardArg = null) {
    // Zombie::vfunc_168 (0xc3d644) board-placement / walk-speed hook: checks sub_b16c5c(this, 2/3) and spawns 2-segment fallback train via sub_b16770 (libSnowie sub_8d494 @ 0x8d494) if uninitialized.
    const board = resolveBoard(this, boardArg);
    const seg2 = sub_b16c5c(this, 2, board);
    const seg3 = sub_b16c5c(this, 3, board);
    const myType = String(this.typeName || this.id || "").toLowerCase();
    const isSegmentType = myType === String(seg2).toLowerCase() || myType === String(seg3).toLowerCase() || myType.endsWith("_segment");
    if (!isSegmentType && !this._camelTrainSpawned && !this._camelSpawnHandled && this.m_camelType === 0) {
      this._camelTrainSpawned = true;
      sub_b165e4(this, 1, this, board);
      if (board && board.mode === "battle") {
        sub_b16770(this, 2, 1, board);
      }
    }
    const props = sub_b16eb4(this, board);
    return Number(this.speed ?? props.Speed ?? 0.18);
  }

  // ZombieCamel::vfunc_169 @ 0xb1628c
  setupFromProps(boardArg = null) {
    // Initialize ZombieCamel member fields: m_camelType=0 (+0x448), m_isACamel=1 (+0x44c), spacing flags=0 (+0x44d/+0x44e), m_signDamageIndex=0 (+0x450), m_spawnDeathAnim=1 (+0x454).
    const board = resolveBoard(this, boardArg);
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (this._camelPropsInitialized) return;
    this._camelPropsInitialized = true;
    this.m_camelType = 0;
    this.m_isACamel = true;
    this.m_tooCloseToPrev = false;
    this.m_tooFarFromNext = false;
    this.m_signDamageIndex = 0;
    this.m_spawnDeathAnim = true;
  }

  // ZombieCamel::vfunc_194 @ 0xb18d04
  getArmDropHealthFraction(boardArg = null) {
    // Return -1.0f while carrying an unbroken "CamelSign" armor (sub_c3f2e4 @ 0xc3f2e4), else base Zombie::vfunc_194 (0xc40f20) ArmDropFraction.
    if (sub_c3f2e4(this, "CamelSign")) {
      return -1;
    }
    const board = resolveBoard(this, boardArg);
    const props = sub_b16eb4(this, board);
    return Number(props.ArmDropFraction ?? 0.5);
  }

  // ZombieCamel::vfunc_204 @ 0xb1875c
  shouldSwitchToHeadSign(boardArg = null) {
    // Called on the new head segment when an ahead segment leaves the train (sub_10f5ce4 @ 0x10f5ce4): reads SwitchToHeadCamelSign (+0x251) via sub_b16eb4.
    const board = resolveBoard(this, boardArg);
    const props = sub_b16eb4(this, board);
    if (Boolean(props.SwitchToHeadCamelSign)) {
      return sub_b16eb4(this, board);
    }
    return props;
  }

  // ZombieCamel::vfunc_205 @ 0xb170d0
  equipCamelSignArmorForRole(role = 1, boardArg = null) {
    // Equip CamelSign ArmorPropertySheet for ZombieCamelSegmentType (3->Tail, 2->Middle, 0->Blank, else Head) via sub_c3ee98 @ 0xc3ee98.
    if (this._isCamelTouch || this._camelSignLost) return null;
    const board = resolveBoard(this, boardArg);
    const r = typeof role === "string"
      ? (role === "tail" ? 3 : (role === "hump" || role === "body" ? 2 : (role === "blank" || role === "none" ? 0 : 1)))
      : (Number(role) | 0);
    let armorKey = "CamelSignHeadDefault";
    if (r === 3) {
      armorKey = "CamelSignTailDefault";
    } else if (r === 2) {
      armorKey = "CamelSignMiddleDefault";
    } else if (r === 0) {
      armorKey = "CamelSignBlankDefault";
    }

    const armorMap = board && board.catalog && board.catalog.armorMap;
    const entry = (armorMap && armorMap[armorKey]) || null;
    if (!Array.isArray(this.armors)) this.armors = [];

    const existingIdx = this.armors.findIndex((a) => a && (String(a.type || "") === "CamelSign" || /^CamelSign/i.test(String(a.id || ""))));
    if (existingIdx >= 0) {
      const cur = this.armors[existingIdx];
      if (cur.id === armorKey) return cur;
      if (entry) {
        const wasFull = cur.hp >= cur.maxHp && !cur.broken;
        const hpV = Math.max(1, Number(entry.hp || cur.maxHp || 1300));
        cur.id = entry.id || armorKey;
        cur.type = entry.type || "CamelSign";
        cur.maxHp = hpV;
        if (wasFull) cur.hp = hpV;
        if (Array.isArray(entry.layers) && entry.layers.length) cur.layers = entry.layers.slice();
        if (Array.isArray(entry.layerHealth) && entry.layerHealth.length) cur.layerHealth = entry.layerHealth.slice();
        if (board && typeof board._h3_syncArmorDamageLayer === "function") board._h3_syncArmorDamageLayer(cur);
      } else {
        cur.id = armorKey;
      }
      this.armorHp = this.armors.reduce((acc, a) => acc + (!a.invincible && !a.passdamage && !a.broken ? Math.max(0, a.hp) : 0), 0);
      return cur;
    }

    const hpV = Math.max(1, Number((entry && entry.hp) || 1300));
    const rtAr = {
      id: (entry && entry.id) || armorKey,
      objclass: (entry && entry.objclass) || "ArmorPropertySheet",
      type: (entry && entry.type) || "CamelSign",
      hp: hpV,
      maxHp: hpV,
      flags: (entry && Array.isArray(entry.flags) && entry.flags.length) ? entry.flags.slice() : ["damageable"],
      invincible: false,
      passdamage: false,
      helm: false,
      body: false,
      metallic: false,
      droppable: false,
      damageable: true,
      absorboverflow: false,
      visibleondestroy: false,
      isNewspaperSheet: false,
      isTopOverheadShield: false,
      shield: true,
      broken: false,
      impactSoundEvent: String((entry && (entry.impactSoundEvent || entry.ImpactSoundEvent)) || ""),
      dropSoundEvent: String((entry && (entry.dropSoundEvent || entry.DropSoundEvent)) || ""),
      layers: (entry && Array.isArray(entry.layers)) ? entry.layers.slice() : [],
      layerHealth: (entry && Array.isArray(entry.layerHealth)) ? entry.layerHealth.slice() : [],
      entitiesToSpawn: null,
      _firedHpIdx: new Set(),
      activeLayerIndex: -1,
      activeLayer: null,
    };
    if (board && typeof board._h3_syncArmorDamageLayer === "function") {
      board._h3_syncArmorDamageLayer(rtAr);
    }
    this.armors.push(rtAr);
    this.armorHp = this.armors.reduce((acc, a) => acc + (!a.invincible && !a.passdamage && !a.broken ? Math.max(0, a.hp) : 0), 0);
    this.maxArmorHp = Math.max(Number(this.maxArmorHp || 0), this.armorHp);
    return rtAr;
  }

  // ZombieCamel::vfunc_206 @ 0xc02c70
  getCamelSegmentTypeName(_role = 2) {
    // Return follower segment ZombieType name ("camel_segment").
    return "camel_segment";
  }

  // ZombieCamel::vfunc_207 @ 0xc02ca0
  getUnarmoredZombieTypeName(boardArg = null) {
    // Replaced in libSnowie.so by libSnowie sub_8d458 @ 0x8d458: resolve ZombieCamelProps (+1088 via 0x5e0af4)
    // and return SegmentZombieType (+600 / +0x258, default "mummy") equipped by sub_b18168 when the camel sign breaks.
    const props = sub_b16eb4(this, boardArg);
    const segZombieType = typeof props.SegmentZombieType === "string" ? props.SegmentZombieType.trim() : "";
    return segZombieType || "mummy";
  }

  // ZombieCamel::vfunc_208 @ 0xc02cc8
  getBaseMummyTypeName(boardArg = null) {
    // Replaced in libSnowie.so by libSnowie sub_8d458 @ 0x8d458: resolve ZombieCamelProps (+1088 via 0x5e0af4)
    // and return SegmentZombieType (+600 / +0x258, default "mummy") queried by getTargetablePosition (0xb17928).
    const props = sub_b16eb4(this, boardArg);
    const segZombieType = typeof props.SegmentZombieType === "string" ? props.SegmentZombieType.trim() : "";
    return segZombieType || "mummy";
  }

  // ZombieCamel::vfunc_209 @ 0xb189f4
  enterStateCamelIdle(boardArg = null, zPropsArg = null) {
    boardArg = this.cppBoardArg(boardArg);
    // Enter state 16 (ZS_C_CamelIdle, registered in sub_b15794 @ 0xb15794): play idle clip and sync phase to idle segment ahead + WalkCycleOffset (sub_10f5a74 -> sub_c30100 @ 0xc30100).
    const board = resolveBoard(this, boardArg);
    const props = sub_b16eb4(this, board, zPropsArg);
    this._camelWaiting = true;
    this._gsActive = false;
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      this.cppPlayAnim("idle", "loop");
    }
    if (board) {
      this._camelWaitAt = Number(board.animTime) || 0;
      if (typeof board._camelEnterWait === "function") {
        board._camelEnterWait(this, props);
      } else {
        this._camelWaitStart = this._camelWaitAt;
        this._camelIdlePhase = 0;
      }
    }
    return this;
  }

  // ZombieCamel::vfunc_210 @ 0xb18b7c
  updateStateCamelIdle(boardArg = null, zPropsArg = null) {
    // Update state 16 (ZS_C_CamelIdle): keep waiting while sub_b17438 spacing flags hold; otherwise transition back to state 1 (ZS_Walk, sub_c3d428 @ 0xc3d428).
    const board = resolveBoard(this, boardArg);
    const props = sub_b16eb4(this, board, zPropsArg);
    if (this.m_isACamel !== false && this._camelTrain) {
      if (sub_b17438(this, board, props)) {
        if (board) this._camelWaitAt = Number(board.animTime) || 0;
        return true;
      }
    }
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      this.cppSetState(1);
    } else {
      this.exitStateCamelIdle(board);
      this.enterStateWalk(board, props);
    }
    return false;
  }

  // ZombieCamel::vfunc_211 @ 0xb18bd0
  exitStateCamelIdle(_nextState = null) {}
    // Exit state 16 (ZS_C_CamelIdle): 1-instruction C++ no-op return.

  // ZombieCamel::vfunc_212 @ 0xb18bd4
  enterStateSurprised(boardArg = null, zPropsArg = null) {
    boardArg = this.cppBoardArg(boardArg);
    // Enter state 17 (ZS_C_Surprised, registered in sub_b15794 @ 0xb15794): play idle clip via rig slot 32 for SurprisedTime (+0x24c).
    const board = resolveBoard(this, boardArg);
    const props = sub_b16eb4(this, board, zPropsArg);
    const surprisedSec = Math.max(0, Number(props.SurprisedTime ?? 3));
    this._camelWaiting = false;
    this._camelSurpriseTimer = surprisedSec;
    this._camelSurpriseStart = board ? (Number(board.animTime) || 0) : 0;
    this._gsActive = false;
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      this.cppPlayAnim("idle", "loop");
    }
    return this;
  }

  // ZombieCamel::vfunc_213 @ 0xb18ca4
  updateStateSurprised(boardArg = null, dt = 0, zPropsArg = null) {
    // Update state 17 (ZS_C_Surprised): compare state elapsed time (sub_c4ff3c @ 0xc4ff3c) against SurprisedTime (+0x24c), transitioning to state 1 (ZS_Walk) once exceeded.
    const board = resolveBoard(this, boardArg);
    const props = sub_b16eb4(this, board, zPropsArg);
    const surprisedSec = Math.max(0, Number(props.SurprisedTime ?? 3));
    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      if (Number(this.m_cppStateTime || 0) > surprisedSec) {
        this._camelSurpriseTimer = 0;
        this.cppSetState(1);
        return false;
      }
      return true;
    }
    const stepDt = typeof dt === "number" && dt > 0 ? dt : 0;
    this._camelSurpriseTimer = Math.max(0, Number(this._camelSurpriseTimer || 0) - stepDt);
    if (this._camelSurpriseTimer <= 0) {
      this.exitStateSurprised(board);
      this.enterStateWalk(board, props);
      return false;
    }
    return true;
  }

  // ZombieCamel::vfunc_214 @ 0xb18d00
  exitStateSurprised(_nextState = null) {}
    // Exit state 17 (ZS_C_Surprised): 1-instruction C++ no-op return.

  // ZombieCamel::vfunc_215 @ 0xc02cf0
  shouldDropSignOnArmorBreak(_armorType = "") {
    // Return true (1) so breaking any camel sign armor triggers sign shatter visual in vfunc_115.
    return true;
  }

  // ZombieCamel::vfunc_216 @ 0xc02cf8
  canLeaveCamelTrainOnArmorBreak(_armorType = "") {
    // Return true (1) so breaking any camel sign armor leaves the camel train and re-rigs to "mummy" in vfunc_115.
    return true;
  }
}

