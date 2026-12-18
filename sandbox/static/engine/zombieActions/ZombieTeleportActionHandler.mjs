/**
 * ZombieTeleportActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTeleportActionHandler.
 * RTTI Inheritance: ZombieTeleportActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: carnie_magician (teleport other / teleport self)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

function readTeleportDefField(definition, handler, key) {
  if (definition && typeof definition.getField === "function") return definition.getField(key);
  if (definition && definition.fields && Object.prototype.hasOwnProperty.call(definition.fields, key)) return definition.fields[key];
  if (definition && definition.objdata && Object.prototype.hasOwnProperty.call(definition.objdata, key)) return definition.objdata[key];
  if (handler && handler.rawData && Object.prototype.hasOwnProperty.call(handler.rawData, key)) return handler.rawData[key];
  return undefined;
}

function readTeleportSeconds(definition, handler, key, fallback) {
  const raw = readTeleportDefField(definition, handler, key);
  if (typeof raw === "number" && Number.isFinite(raw)) return raw;
  if (raw && typeof raw === "object") {
    const lo = Number(raw.Min ?? raw.min);
    const hi = Number(raw.Max ?? raw.max ?? lo);
    if (Number.isFinite(lo)) return Number.isFinite(hi) && hi > lo ? (lo + hi) * 0.5 : lo;
  }
  const num = Number(raw);
  return Number.isFinite(num) ? num : fallback;
}

// sub_148c2bc @ 0x148c2bc & sub_148c8fc @ 0x148c8fc: collect eligible teleport target zombies sorted closest by column (sub_871320)
export function teleportActionCandidates(definition, zombie) {
  if (!zombie) return [];
  const board = zombie.m_board;
  const onlySelf = Boolean(readTeleportDefField(definition, null, "DoOnlySelfTeleport"));
  const ignoreSelf = Boolean(readTeleportDefField(definition, null, "IgnoreSelfWhileTeleportingOther"));
  const noRepeat = Boolean(readTeleportDefField(definition, null, "NoRepeatTargets"));
  const colMin = Number(readTeleportDefField(definition, null, "ColumnMin") ?? 1);
  const maxTargets = Math.max(1, Number(readTeleportDefField(definition, null, "MaxTargets") ?? 1));
  const exclSpec = readTeleportDefField(definition, null, "ZombieTargetExcludeList");
  const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(board && board.LAWN_X) || Number(S.LAWN_X) || 457.0;
  const cellW = Number(board && board.CELL_W) || Number(S.CELL_W) || 98.304;

  // sub_148c8fc @ 0x148c8fc per-zombie eligibility check
  const isEligible = (cand) => {
    if (!cand || !(cand.hp > 0) || cand.bleedingOut || cand.dyingHeadless || cand.mowedDown) return false;
    if (cand.hypnotized || cand.isAlliedZomboid || cand._warpState || cand.launchArc) return false;
    const chain = Array.isArray(cand.classChain) ? cand.classChain : [];
    // Excludes ZombieHamsterBall (sub_b69fc8), ZombieGeneralBase (sub_b6eac8), ZombieZombossMech (sub_adcdfc)
    if (cand.isBoss || cand.isZombossMech || cand.isGeneralActor) return false;
    if (chain.includes("ZombieHamsterBall") || chain.includes("ZombieGeneralBase") || chain.includes("ZombieZombossMech")) return false;
    // Excludes warpingOut (41) and warpingIn (13) (sub_c3e44c)
    const ac = cand.activeConditions || null;
    if (ac && (ac.warpingout > 0 || ac.warpingin > 0 || ac.warpingOut > 0 || ac.warpingIn > 0)) return false;
    // sub_9b17d0 @ 0x9b17d0: grid column in [colMin, 8]
    const col = typeof cand.gridCol === "number" ? cand.gridCol : Math.floor((Number(cand.x || 0) - lawnX) / cellW);
    if (col < colMin || col > 8) return false;
    // sub_1366e28 @ 0x1366e28: ZombieTargetExcludeList StringRestrictionSet (+176)
    if (exclSpec && board && typeof board._h3_checkStringRestrictionSet === "function") {
      if (!board._h3_checkStringRestrictionSet(exclSpec, cand.id, cand.classChain)) return false;
    }
    if (noRepeat && cand._teleportedByMagician) return false;
    return true;
  };

  if (onlySelf) {
    return isEligible(zombie) ? [zombie] : [];
  }
  if (!board || !Array.isArray(board.zombies)) return [];
  const cands = board.zombies.filter((oz) => {
    if (ignoreSelf && oz === zombie) return false;
    return isEligible(oz);
  });
  // sub_871320 @ 0x871320: BoardEntitySorter_ClosestByColumn (rightmost / closest to caster column order)
  const zCol = typeof zombie.gridCol === "number" ? zombie.gridCol : Math.floor((Number(zombie.x || 0) - lawnX) / cellW);
  cands.sort((a, c) => {
    const ca = typeof a.gridCol === "number" ? a.gridCol : Math.floor((Number(a.x || 0) - lawnX) / cellW);
    const cc = typeof c.gridCol === "number" ? c.gridCol : Math.floor((Number(c.x || 0) - lawnX) / cellW);
    return Math.abs(ca - zCol) - Math.abs(cc - zCol);
  });
  return cands.slice(0, maxTargets);
}

// Helper for 0x148c228 (sub_148c2bc): returns true when at least one eligible teleport target zombie exists
export function teleportActionCanStart(definition, zombie) {
  return teleportActionCandidates(definition, zombie).length > 0;
}

export class ZombieTeleportActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24da038",
    virtualSlotCount: 19,
    rttiChain: ["ZombieTeleportActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieTeleportActionHandler");
    this.m_targets = [];
    this.m_phase = 0;
    this.m_waitForWarp = true;
    this.m_warpStartTime = 0;
    this.m_warpGoneEndTime = 0;
    this.m_warpCompleteTime = 0;
  }

  // ZombieTeleportActionHandler::vfunc_16 @ 0x148d450
  startAction() {
    // 0x148d450: collects targets via sub_148c2bc; empty list sets done byte u8_20 = 1; plays RampUpAnimation (+216)
    // with "onAnimationDone" callback; schedules f32_2c (+0x70), f32_30 (+0x74), f32_34 (+0x78), u8_28 (+0x81)
    const z = this.cppZombie();
    if (!z) {
      this.cppFinish();
      return 0;
    }
    const def = this.m_definition;
    const board = z.m_board;
    this.m_targets = teleportActionCandidates(def, z);
    this.m_done = false;
    if (!this.m_targets.length) {
      this.cppFinish();
      return 0;
    }
    const now = typeof z.cppTime === "function" ? z.cppTime() : Number((board && board.time) || 0);
    const beforeWarp = readTeleportSeconds(def, this, "TimeBeforeWarpStart", 0.4);
    const goneTime = readTeleportSeconds(def, this, "TimeZombieIsGone", 0.5);
    const afterWarp = readTeleportSeconds(def, this, "TimeAfterWarpComplete", 0.4);
    this.m_warpStartTime = now + Math.max(0, beforeWarp);
    this.m_warpGoneEndTime = this.m_warpStartTime + Math.max(0, goneTime);
    this.m_warpCompleteTime = this.m_warpGoneEndTime + Math.max(0, afterWarp);
    const waitFlag = readTeleportDefField(def, this, "WaitForWarpToFinish");
    this.m_waitForWarp = waitFlag === undefined ? true : Boolean(waitFlag);
    this.m_phase = 1;

    if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      const clip = String(readTeleportDefField(def, this, "RampUpAnimation") || "teleport");
      const api = window.SolsticeAnimRig;
      const pam = z.cppPam();
      if (clip && api && pam && api.hasClip(pam, clip)) {
        z.cppPlayAnim(clip, "once", () => this.cppFinish());
      }
    }
    return 1;
  }

  // ZombieTeleportActionHandler::vfunc_17 @ 0x148d7b0
  updateAction(_dt = 0) {
    // 0x148d7b0: advances warp phases 1 (sub_148d90c), 2 (sub_148da54), 3 (sub_148db34 -> sub_148ee94 -> sub_148fb60)
    const z = this.cppZombie();
    const board = z && z.m_board;
    const def = this.m_definition;
    const now = (z && typeof z.cppTime === "function") ? z.cppTime() : Number((board && board.time) || 0);
    const isCppCore = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);

    if (this.m_phase === 1 && now >= this.m_warpStartTime) {
      // sub_148d90c @ 0x148d90c -> sub_148e8e8 @ 0x148e8e8: spawn POPANIM_EFFECTS_ZMECH_PORT_FX at y - 40.0f (sub_148f5a8)
      this.m_phase = 2;
      if (isCppCore && board) {
        const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
        const lawnY = Number(board.LAWN_Y) || Number(S.LAWN_Y) || 107.36;
        const cellH = Number(board.CELL_H) || Number(S.CELL_H) || 116.736;
        for (const tgt of this.m_targets) {
          if (!tgt || !(tgt.hp > 0)) continue;
          tgt._teleportedByMagician = true;
          if (Array.isArray(board.splats)) {
            const footY = lawnY + (Number(tgt.row || 0) + 0.82) * cellH;
            board.splats.push({
              pam: "POPANIM_EFFECTS_ZMECH_PORT_FX",
              clip: "animation_start",
              x: tgt.x,
              y: footY - 40.0 * (cellH / 76.0),
              scale: 1.0,
              elapsed: 0,
              dur: 0.75,
            });
          }
        }
      }
      if (!this.m_waitForWarp) {
        this.m_phase = 3;
      } else {
        return;
      }
    }

    if (this.m_phase === 2 && now >= this.m_warpGoneEndTime) {
      // sub_148da54 @ 0x148da54 -> sub_148ed3c @ 0x148ed3c: hide target during warp transit
      this.m_phase = 3;
    }

    if (this.m_phase === 3 && (!this.m_waitForWarp || now >= this.m_warpCompleteTime)) {
      // sub_148db34 @ 0x148db34 -> sub_148ee94 @ 0x148ee94 -> sub_148fb60 @ 0x148fb60
      this.m_phase = 4;
      if (isCppCore && board) {
        const failPct = Number(readTeleportDefField(def, this, "TeleportationFailPercentage") ?? 0);
        const tilesAdv = Number(readTeleportDefField(def, this, "TilesToAdvance") ?? 2);
        const S = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
        const lawnY = Number(board.LAWN_Y) || Number(S.LAWN_Y) || 107.36;
        const cellH = Number(board.CELL_H) || Number(S.CELL_H) || 116.736;
        for (const tgt of this.m_targets) {
          if (!tgt || !(tgt.hp > 0)) continue;
          // 0x148ef1c: sub_14a4318(0, 100) < TeleportationFailPercentage (+0x8c) kills teleported zombie
          if (failPct > 0 && Math.floor(Math.random() * 101) < failPct) {
            tgt.hp = 0;
            this.cppFinish();
            continue;
          }
          // sub_148fb60 @ 0x148fb60: advance left by TilesToAdvance (+0x5c), clamped to col 0 center 232.0f
          const curCol = typeof tgt.gridCol === "number" ? tgt.gridCol : 8;
          const dstBoardX = curCol < tilesAdv ? 232.0 : ((curCol - tilesAdv) * 64.0 + 232.0);
          tgt.posX = dstBoardX;
          if (Array.isArray(board.splats)) {
            const footY = lawnY + (Number(tgt.row || 0) + 0.82) * cellH;
            board.splats.push({
              pam: "POPANIM_EFFECTS_ZMECH_PORT_FX",
              clip: "animation_end",
              x: tgt.x,
              y: footY - 40.0 * (cellH / 76.0),
              scale: 1.0,
              elapsed: 0,
              dur: 0.75,
            });
          }
        }
      }
      this.cppFinish();
    }
  }

  // ZombieTeleportActionHandler::vfunc_18 @ 0x148dc1c
  endAction() {
    // 0x148dc1c: if interrupted while i32_24 == 2 (caster killed mid-warp), destroys in-flight teleported targets
    const isCppCore = Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
    if (isCppCore && this.m_phase === 2) {
      for (const tgt of this.m_targets) {
        if (tgt && tgt.hp > 0) tgt.hp = 0;
      }
    }
    this.m_targets = [];
  }
}
