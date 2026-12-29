import {noteNativePlantGroupBirth} from "./NativePlantGroupRegistry.mjs";
// PlantSquash.mjs
// Pure ES6 implementation of libPVZ2.so PlantSquash.
// RTTI Inheritance: PlantSquash -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2461998 (121 virtual slots)
// Bound Solstice Entities: squash, custom_squash

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { isInDeepWater, splashIntoDeepWater } from "../boardEntities/DeepWater.mjs";
import { sinkIntoTideWater } from "../levelModules/TideRuntime.mjs";

const SQUASH_APEX_LIFT_ATTACK_BU = 120.0; // sub_ece450 (0xece450) attack flight apex offset
const SQUASH_APEX_LIFT_RETURN_BU = 40.0; // sub_ece450 (0xece450) return-home flight apex offset

function cppResolvePlantEntity(self, board = null, explicitPlant = null) {
  if (explicitPlant && typeof explicitPlant === "object") {
    if (self) self.m_plant = explicitPlant;
    return explicitPlant;
  }
  if (!self) return null;
  const direct = self.m_plant || self.plant || self._plant || self.owner || self.m_owner || null;
  if (direct) return direct;
  if (board && Array.isArray(board.plants)) {
    const found = board.plants.find((pl) => pl && pl.m_framework === self) || null;
    if (found) {
      self.m_plant = found;
      return found;
    }
  }
  return null;
}

function cppResolveTierProfile(board, p) {
  if (!board || !p || !board.plantMap || typeof board._h2_resolvePlantTierProfile !== "function") {
    return null;
  }
  const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
  return pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
}

function cppResolveSquashProps(board, p, tierProps) {
  // sub_eccfd0 (0xeccfd0) -> sub_617ac8 (0x617ac8): resolves Plant::m_propertySheet and dynamic-casts to SquashProps
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppResolveNormalTargetCount(p, props) {
  // SquashProps::NormalZombiesToTarget (+0x1cc = 1 in SquashDefault)
  const raw = Number(
    (props && props.NormalZombiesToTarget) ??
    (p && p.squashNormalTargets) ??
    (p && p.profile && p.profile.squashNormalTargets) ??
    1
  );
  return Math.max(1, Math.trunc(Number.isFinite(raw) && raw > 0 ? raw : 1));
}

function cppResolvePfTargetCount(p, props) {
  // SquashProps::PlantfoodZombiesToTarget (+0x1c8 = 2 in SquashDefault; PLANTLEVELS Squash_PlantfoodZombiesToTarget)
  const raw = Number(
    (p && p.squashPfTargets) ??
    (props && props.PlantfoodZombiesToTarget) ??
    (p && p.profile && p.profile.squashPlantFoodTargets) ??
    2
  );
  return Math.max(1, Math.trunc(Number.isFinite(raw) && raw > 0 ? raw : 2));
}

function cppResolveSquashRadiusBoard(props) {
  // SquashProps::SquashRadius (60 BU in SquashDefault)
  const raw = Number((props && props.SquashRadius) ?? 60);
  return Number.isFinite(raw) && raw > 0 ? raw : 60.0;
}

function cppResolveSquashDamage(p, props) {
  // SquashDefault Actions[0].Damage (1800)
  const act0 = (props && Array.isArray(props.Actions) && props.Actions[0]) || (p && Array.isArray(p.actions) && p.actions[0]) || null;
  const raw = Number((p && p.dmg) ?? (act0 && act0.Damage) ?? 1800);
  return Number.isFinite(raw) && raw > 0 ? raw : 1800;
}

function cppBoardMetrics(board) {
  const lawnX = Number((board && board.LAWN_X) ?? 285);
  const lawnY = Number((board && board.LAWN_Y) ?? 155);
  const cellW = Number((board && board.CELL_W) ?? 86);
  const cellH = Number((board && board.CELL_H) ?? 102);
  const cols = Number((board && board.COLS) ?? 9);
  const rows = Number((board && board.ROWS) ?? 5);
  const plantCellY = Number((board && board.PLANT_CELL_Y) ?? (52.0 / 76.0));
  const boardToPx = Number((board && board.BOARD_TO_PX) ?? (cellW / 64.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, boardToPx };
}

function cppGridColToBoardX(col) {
  return 232.0 + Number(col) * 64.0;
}

function cppGridRowToBoardY(row) {
  // Plant::m_position.y - 10.0f = (222 + row * 76) - 10 = 212 + row * 76 (sub_12716ec / sub_ece0d8)
  return 222.0 + Number(row) * 76.0 - 10.0;
}

function cppPlantScreenXToBoardX(board, worldX) {
  const m = cppBoardMetrics(board);
  return 200.0 + ((Number(worldX) - m.lawnX) / m.cellW) * 64.0;
}

function cppBoardXToScreenX(board, boardX) {
  const m = cppBoardMetrics(board);
  return m.lawnX + ((Number(boardX) - 200.0) / 64.0) * m.cellW;
}

function cppZombieBoardX(board, z) {
  if (typeof z.boardX === "number" && Number.isFinite(z.boardX)) {
    return z.boardX;
  }
  return cppPlantScreenXToBoardX(board, z.x);
}

function cppZombieBoardY(z) {
  const r = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
  return cppGridRowToBoardY(r);
}

function cppBoardYToRow(board, boardY) {
  // sub_9b17f8 (0x9b17f8): converts 600p board Y to clamped lane index [0, rows - 1]
  const m = cppBoardMetrics(board);
  const raw = Math.round((Number(boardY) - 212.0) / 76.0);
  return Math.max(0, Math.min(m.rows - 1, raw));
}

function cppEvalEaseCurve(curveType, u) {
  // sub_7ca638 (0x7ca638): curve 4 = ease-out quadratic blend; curve 1 = ease-in quadratic u^2
  const t = Math.max(0.0, Math.min(1.0, Number(u) || 0.0));
  if (curveType === 1) {
    return t * t;
  }
  return 1.0 - (1.0 - t) * (1.0 - t);
}

function cppIsPfActive(self) {
  // PlantFramework slot 39 (0x7c9e38): checks active Plant Food state
  const p = cppResolvePlantEntity(self);
  return Boolean(self._pfActive || (p && Number(p.pfTimer || 0) > 0));
}

function cppSetHomeCellReserved(self, board, reserved) {
  // BoardGridCell+0x2b4 reservation byte on (m_originalColumn, m_originalRow)
  const flag = Boolean(reserved);
  self._homeCellReserved = flag;
  if (!board) return;
  if (!board._squashReservedCells) {
    board._squashReservedCells = new Map();
  }
  const key = `${self.m_originalColumn},${self.m_originalRow}`;
  if (flag) {
    board._squashReservedCells.set(key, self);
  } else if (board._squashReservedCells.get(key) === self) {
    board._squashReservedCells.delete(key);
  }
}

function cppApplyBoardPositionToPlant(self, board, p, boardX, boardY, groundBoardY) {
  if (!p) return;
  const m = cppBoardMetrics(board);
  self.m_curBoardX = boardX;
  self.m_curBoardY = boardY;
  p.worldX = cppBoardXToScreenX(board, boardX);
  const gRow = cppBoardYToRow(board, groundBoardY);
  p.row = gRow;
  p.col = Math.max(0, Math.min(m.cols - 1, Math.floor((p.worldX - m.lawnX) / m.cellW)));
  const laneGroundBoardY = cppGridRowToBoardY(gRow);
  p.squashLiftY = (boardY - laneGroundBoardY) * (m.cellH / 76.0);
}

function cppSnapPlantToGridCell(self, board, p, col, row) {
  // sub_12716ec (0x12716ec): restores Plant::m_row (+0xb8) and Plant::m_column (+0xbc) and snaps position to cell center
  if (!p) return;
  const bx = cppGridColToBoardX(col);
  const by = cppGridRowToBoardY(row);
  p.col = col;
  p.row = row;
  // ed01a0 -> 12716ec destination group registration on snap.
  noteNativePlantGroupBirth(board,p);
  delete p.worldX;
  p.squashLiftY = 0;
  p.squashAlpha = 1.0;
  self.m_curBoardX = bx;
  self.m_curBoardY = by;
}

function cppGetClipDurationSec(board, p, clipName, fallbackSec) {
  const pam = board && p && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipDuration === "function") {
    return rigApi.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

function cppSyncSquashRuntimeFlags(self, board, p) {
  if (!p) return;
  p.renderSortOffset = self.getRenderSortOffset();
  p.renderSortOrder = self.onPlantRemoving(board);
  p._canBeTargetedByEat = Boolean(self.canBeTargetedByZombieEat());
  p._canBeDamagedByZombies = Boolean(self.canBeDamagedByZombies());
  p._isUntargetableWhileLeaping = Boolean(self.isPlantTargetableByZombie());
  p._isUntargetableLow = Boolean(self.isPlantUntargetableLow());
  p._canReceivePfNow = Boolean(self.isInstantOrSingleUsePlant(board, p));
  p.squashShadowBoardY = self.onZombieSteppedOnPlant(board);
  p._crushImmune = (self.isPlantIncapacitated(board) === undefined);
}

function cppBindSquashHooks(self, board, p) {
  if (!p || p._cppSquashHooksBound) return;
  let hpVal = Math.max(1, Number(p.hp ?? p.maxHp ?? 600));
  self._nativeWriteBodyHp=value=>{hpVal=Number(value);};
  let invulnOverride = Boolean(p.invulnerable);
  p.maxInstantCrushDamage = 1;
  Object.defineProperty(p, "_cppSquashHooksBound", {
    value: true,
    configurable: true,
    enumerable: false,
    writable: true,
  });
  Object.defineProperty(p, "hp", {
    configurable: true,
    enumerable: true,
    get() {
      return hpVal;
    },
    set(v) {
      const numV = Math.max(0, Number(v || 0));
      if (self._removingSelf) {
        hpVal = numV;
        return;
      }
      const b = board || p.m_board || null;
      if (!self.canBeDamagedByZombies()) {
        return;
      }
      if (hpVal - numV === 1 || (numV === 0 && hpVal > 1)) {
        // Crush probe from _squishPlant: route to PlantSquash crush no-op (0x101ac8c)
        self.isPlantIncapacitated(b);
        return;
      }
      hpVal = numV;
    },
  });
  Object.defineProperty(p, "invulnerable", {
    configurable: true,
    enumerable: true,
    get() {
      const untargetable = Boolean(self.isPlantTargetableByZombie() || self.isPlantUntargetableLow());
      const pfImmune = !self.canBeDamagedByZombies();
      return Boolean(invulnOverride || pfImmune || untargetable);
    },
    set(v) {
      invulnOverride = Boolean(v);
    },
  });
}

function cppFindLaneTriggerTarget(self, board, p, props) {
  // PlantFramework slot 74 (0x7c8e60) + slot 21 (0x7c8100) + PlantSquash::canTriggerAbilityNow (0xece3e8):
  // scans Actions[0].RectTriggerRange ({mX: -100, mY: -50, mWidth: 215, mHeight: 60}) in Squash's lane
  if (!board || !p || !Array.isArray(board.zombies)) return null;
  const m = cppBoardMetrics(board);
  const footX = p.worldX ?? (m.lawnX + (p.col + 0.5) * m.cellW);
  const posXBoard = cppPlantScreenXToBoardX(board, footX);
  const act0 = (props && Array.isArray(props.Actions) && props.Actions[0])
    || (p.actions && p.actions[0])
    || {};
  const rr = act0.RectTriggerRange || { mX: -100, mY: -50, mWidth: 215, mHeight: 60 };
  const sqRectB = {
    mX: Math.trunc(posXBoard + Number(rr.mX ?? -100)),
    mY: Math.trunc(222.0 + p.row * 76.0 + Number(rr.mY ?? -50)),
    mWidth: Math.trunc(Number(rr.mWidth ?? 215)),
    mHeight: Math.trunc(Number(rr.mHeight ?? 60)),
  };
  const minX = posXBoard + Number(rr.mX ?? -100);
  const maxX = minX + Number(rr.mWidth ?? 215);

  let best = null;
  let bestDist = Infinity;
  for (const z of board.zombies) {
    if (!self.canTriggerAbilityNow(z, board)) continue;
    if (z.row !== p.row) continue;
    let overlaps = false;
    if (typeof board._rectsOverlapStrictBoard === "function" && typeof board._getZombieCollisionRectBoard === "function") {
      overlaps = Boolean(board._rectsOverlapStrictBoard(sqRectB, board._getZombieCollisionRectBoard(z)));
    } else {
      const zbx = cppZombieBoardX(board, z);
      overlaps = zbx >= minX && zbx <= maxX;
    }
    if (!overlaps) continue;
    const dist = Math.abs(cppZombieBoardX(board, z) - posXBoard);
    if (dist < bestDist) {
      bestDist = dist;
      best = z;
    }
  }
  return best;
}

function cppZombieEffectiveTotalHp(z) {
  // sub_ece3bc (0xece3bc): qsort key = m_hitpoints (+0x80) + m_totalArmorHitpoints (+0x178)
  const bodyHp = Math.max(0.0, Number(z && z.hp) || 0.0);
  const armorHp = Math.max(0.0, Number((z && (z.armorHp ?? z.helmHp)) || 0.0))
    + Math.max(0.0, Number((z && z.shieldHp) || 0.0));
  return bodyHp + armorHp;
}

// sub_ece9f8 (0xece9f8) landing test: the point is in a deep water region (sub_aada00) or in the tide water region
// (sub_aade34). Both only test the region rectangle (FindRegionWithFlags 0xaad2c0), so a Lily Pad there is no ground:
// a Squash that lands on a pad in the sea still goes under.
function cppLandsInWater(board, boardX, boardY) {
  if (!board) return false;
  if (isInDeepWater(board, boardX, boardY)) return true;
  const m = cppBoardMetrics(board);
  const screenX = cppBoardXToScreenX(board, boardX);
  const landCol = Math.max(0, Math.min(m.cols - 1, Math.floor((screenX - m.lawnX) / m.cellW)));
  return typeof board.tideCol === "number" && landCol >= board.tideCol;
}

function cppExecuteImpactSmash(self, board, p, props) {
  // sub_ece9f8 (0xece9f8): builds crushing DamageInfo (Actions[0].Damage = 1800), queries lane zombies within SquashRadius (60 BU)
  // via sub_86fae0, shakes board via sub_abb580, plays Play_Plant_Squash_Impact_Nitro (PF) or Play_Plant_Squash_Impact (normal),
  // and handles non-PF water/pit landing via sub_aadbb0 + sub_1273244.
  if (!board || !p) return;
  const m = cppBoardMetrics(board);
  const isPf = cppIsPfActive(self);

  const impactBoardX = self.m_curBoardX;
  const impactBoardY = self.m_jumpTargetY;
  const targetRow = cppBoardYToRow(board, impactBoardY);
  cppApplyBoardPositionToPlant(self, board, p, impactBoardX, impactBoardY, impactBoardY);
  p.squashLiftY = 0;

  const radiusBu = cppResolveSquashRadiusBoard(props);
  const radiusPx = Math.max(46.0, radiusBu * m.boardToPx);
  const smashDmg = cppResolveSquashDamage(p, props);
  const worldX = p.worldX ?? cppBoardXToScreenX(board, impactBoardX);

  if (Array.isArray(board.zombies)) {
    for (const z of board.zombies.slice()) {
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.flying) continue;
      if (z.row !== targetRow) continue;
      const dxPx = Math.abs(Number(z.x) - worldX);
      const dxBu = Math.abs(cppZombieBoardX(board, z) - impactBoardX);
      if (dxBu <= radiusBu || dxPx <= radiusPx) {
        if (typeof board._damageZombie === "function") {
          board._damageZombie(z, smashDmg, true, [], false, {
            damageFlags: ["crushing", "bypass_shield"],
            sourcePlantId: p.id,
          });
        } else {
          z.hp = Math.max(0, z.hp - smashDmg);
        }
      }
    }
  }

  const landsInWater = !isPf && cppLandsInWater(board, impactBoardX, impactBoardY);
  if (typeof board._playSfx === "function" && !landsInWater) {
    board._playSfx(isPf ? "Play_Plant_Squash_Impact_Nitro" : "Play_Plant_Squash_Impact");
  }

  if (landsInWater) {
    // Board::DoPitOfDoomEffects (0xaadbb0): each water region at the landing point plays its own vfunc_14
    if (!splashIntoDeepWater(board, impactBoardX, impactBoardY)) sinkIntoTideWater(board, impactBoardX, impactBoardY);
    cppRemoveSquashFromBoard(self, board, p);
  }
}

function cppRemoveSquashFromBoard(self, board, p) {
  // sub_1273244 (0x1273244): removes Squash entity from Board::m_plants and releases grid listeners
  if (!p || self._removed) return;
  self._removed = true;
  self._removingSelf = true;
  self.onPlantRemoving(board);
  self.onPlantConditionChanged(board);
  self.onAttackCycleComplete(board);
  cppSetHomeCellReserved(self, board, false);
  p.squashState = null;
  p.squashData = null;
  p.squashLiftY = 0;
  if (board && Array.isArray(board.plants)) {
    const idx = board.plants.indexOf(p);
    if (idx !== -1) {
      board.plants.splice(idx, 1);
    }
  }
}

function cppTransitionSquashState(self, board, nextState, props) {
  // sub_ecd0e4 (0xecd0e4): authoritative 10-state transition handler (states 4, 10..18)
  const p = cppResolvePlantEntity(self, board);
  if (!p) return 0;
  if (self.m_state === nextState) return 0;

  const prevState = self.m_state;
  self.m_state = nextState;
  self.m_phaseElapsed = 0.0;
  p.squashElapsed = 0.0;
  p._ccSkipBlendOnce = true;

  const isPf = cppIsPfActive(self);

  if (nextState === 4) {
    self.onPlantConditionChanged(board);
    p.squashState = null;
    p.squashData = null;
    p.squashLiftY = 0;
    self.m_activeClip = "idle";
    self.m_stateEndTime = Infinity;
    cppSyncSquashRuntimeFlags(self, board, p);
    return 0;
  }

  cppSetHomeCellReserved(self, board, isPf || self.m_remainingNormalTargets > 0);
  if (!p.squashData) {
    p.squashData = {};
  }
  const sd = p.squashData;
  sd.isPf = Boolean(isPf || self.m_returningHome);
  sd.homeCol = self.m_originalColumn;
  sd.homeRow = self.m_originalRow;

  if (nextState === 10) {
    // Windup left: "turn" (36f @ 30fps = 1.20s) + onAnimStoppedCallback
    const dur = cppGetClipDurationSec(board, p, "turn", 36.0 / 30.0);
    p.squashDir = "left";
    p.squashState = "windup";
    p.squashLiftY = 0;
    sd.windupDur = dur;
    self.m_activeClip = "turn";
    self.m_phaseDuration = dur;
    self.m_stateEndTime = self.m_clock + dur;
  } else if (nextState === 11) {
    // Windup right: "size_up" (36f @ 30fps = 1.20s, or 0.25s in activatePlantFood) + onAnimStoppedCallback
    const dur = isPf ? 0.25 : cppGetClipDurationSec(board, p, "size_up", 36.0 / 30.0);
    p.squashDir = "right";
    p.squashState = "windup";
    p.squashLiftY = 0;
    sd.windupDur = dur;
    self.m_activeClip = "size_up";
    self.m_phaseDuration = dur;
    self.m_stateEndTime = self.m_clock + dur;
  } else if (nextState === 12 || nextState === 13) {
    // Crouch launch: "jump_up_left" (12) / "jump_up_right" (13) paused at 13f over 0.50s
    const dir = nextState === 12 ? "left" : "right";
    p.squashDir = dir;
    p.squashState = "crouch_launch";
    p.squashLiftY = 0;
    sd.crouchDur = 0.50;
    self.m_activeClip = `jump_up_${dir}`;
    self.m_phaseDuration = 0.50;
    self.m_stateEndTime = self.m_clock + 0.50;
    if (board && typeof board._playSfx === "function") {
      // sub_ecd0e4 (0xecd0e4): a Plant Food jump has its own event
      board._playSfx(isPf ? "Play_Plant_Squash_Jump_Nitro" : "Play_Plant_Squash_Attack");
    }
  } else if (nextState === 14 || nextState === 15) {
    // Unpause jump_up_left/right (sub_9e08d0) for airborne flight (0.25s PF attack, 0.50s normal / return home)
    const dir = nextState === 14 ? "left" : "right";
    const flightDur = (!self.m_returningHome && isPf) ? 0.25 : 0.50;
    p.squashDir = dir;
    p.squashState = "jump_up";
    sd.riseDur = flightDur;
    sd.jumpUpDur = flightDur;
    sd.returnDur = flightDur;
    self.m_activeClip = `jump_up_${dir}`;
    self.m_phaseDuration = flightDur;
    self.m_stateEndTime = self.m_clock + flightDur;
    if (!self.m_returningHome && !isPf) {
      const recheck = cppFindLaneTriggerTarget(self, board, p, props);
      if (recheck) {
        self.m_targetZombie = recheck;
        self.m_jumpTargetX = cppZombieBoardX(board, recheck);
        self.m_jumpTargetY = cppZombieBoardY(recheck);
      }
    }
  } else if (nextState === 16 || nextState === 17) {
    // Slam dive: [plantfood_]jump_down_left (16) / [plantfood_]jump_down_right (17) paused at 2f over 0.15s
    const dir = nextState === 16 ? "left" : "right";
    const usePfClip = Boolean(isPf || self.m_returningHome);
    const clip = usePfClip ? `plantfood_jump_down_${dir}` : `jump_down_${dir}`;
    p.squashDir = dir;
    p.squashState = "slam_down";
    sd.isPf = usePfClip;
    sd.slamDownDur = 0.15;
    self.m_activeClip = clip;
    self.m_phaseDuration = 0.15;
    self.m_stateEndTime = self.m_clock + 0.15;
  } else if (nextState === 18) {
    // Ground impact: unpauses [plantfood_]jump_down_left/right frames 2..end, clears target, executes sub_ece9f8
    const dir = prevState === 16 ? "left" : (p.squashDir === "left" ? "left" : "right");
    const usePfClip = Boolean(isPf || self.m_returningHome);
    const clip = usePfClip ? `plantfood_jump_down_${dir}` : `jump_down_${dir}`;
    const fullDur = cppGetClipDurationSec(board, p, clip, usePfClip ? (22.0 / 30.0) : (24.0 / 30.0));
    const postPauseDur = Math.max(0.18, fullDur - (2.0 / 30.0));
    p.squashDir = dir;
    p.squashState = "impact";
    sd.isPf = usePfClip;
    sd.impactDur = postPauseDur;
    self.m_activeClip = clip;
    self.m_targetZombie = null;
    self.m_phaseDuration = postPauseDur;
    self.m_stateEndTime = self.m_clock + postPauseDur;
    cppExecuteImpactSmash(self, board, p, props);
  }

  cppSyncSquashRuntimeFlags(self, board, p);
  return 0;
}

function cppPickNextPfTarget(self, board, props) {
  // sub_ece0d8 (0xece0d8): snapshots m_jumpStartPos, filters board zombies (sub_c56b90 mask 10245 + !overDeepWater sub_aada00),
  // sorts by total HP + armor HP via sub_ece3bc (0xece3bc), picks highest-HP target when m_remainingPfTargets != 0,
  // or targets home tile (232 + homeCol*64, 222 + homeRow*76 - 10) when m_remainingPfTargets == 0 or no targets remain,
  // then transitions to state 13.
  const p = cppResolvePlantEntity(self, board);
  if (!p) return 0;

  self.m_jumpStartX = self.m_curBoardX;
  self.m_jumpStartY = self.m_curBoardY;
  self.m_jumpStartZ = 0;

  const candidates = [];
  if (board && Array.isArray(board.zombies)) {
    const m = cppBoardMetrics(board);
    const maxBoardX = 200.0 + (m.cols + 0.35) * 64.0;
    for (const z of board.zombies) {
      if (!self.canTriggerAbilityNow(z, board)) continue;
      if (z.row < 0 || z.row >= m.rows) continue;
      const zbx = cppZombieBoardX(board, z);
      const zby = cppZombieBoardY(z);
      if (zbx > maxBoardX) continue;
      if (isInDeepWater(board, zbx, zby)) continue; // sub_ece0d8 filters deep water only; tide water stays a PF target
      candidates.push(z);
    }
  }

  if (self.m_remainingPfTargets > 0 && candidates.length > 0) {
    candidates.sort((a, b) => cppZombieEffectiveTotalHp(a) - cppZombieEffectiveTotalHp(b));
    const picked = candidates[candidates.length - 1];
    self.m_targetZombie = picked;
    self.m_jumpTargetX = cppZombieBoardX(board, picked);
    self.m_jumpTargetY = cppZombieBoardY(picked);
    self.m_jumpTargetZ = 0;
  } else {
    self.m_remainingPfTargets = 0;
    self.m_targetZombie = null;
    self.m_jumpTargetX = cppGridColToBoardX(self.m_originalColumn);
    self.m_jumpTargetY = cppGridRowToBoardY(self.m_originalRow);
    self.m_jumpTargetZ = 0;
  }

  return cppTransitionSquashState(self, board, 13, props);
}

function cppUpdateFlightTrajectory(self, board, p) {
  // sub_ece450 (0xece450): tracks live m_targetZombie with (remTime + 0.15f) lead prediction and interpolates
  // (m_jumpStartX, m_jumpStartY) -> (m_jumpTargetX, m_jumpTargetY - apexLift) using sub_7ca638(4) over 0.25s (PF) / 0.50s (normal).
  const isPf = cppIsPfActive(self);
  const flightDur = isPf ? 0.25 : 0.50;
  const startTime = self.m_stateEndTime - flightDur;
  const remTime = Math.max(0.0, self.m_stateEndTime - self.m_clock);

  const tgt = self.m_targetZombie;
  if (tgt && self.canTriggerAbilityNow(tgt, board)) {
    const m = cppBoardMetrics(board);
    const curZbx = cppZombieBoardX(board, tgt);
    self.m_jumpTargetY = cppZombieBoardY(tgt);
    let leadPx = 0.0;
    if (board && typeof board._estimateZombieLeadSpeedPx === "function") {
      leadPx = Number(board._estimateZombieLeadSpeedPx(tgt) || 0.0);
    }
    const leadBu = (leadPx / Math.max(1e-3, m.boardToPx)) * (remTime + 0.15);
    const minBoardX = 212.0;
    const maxBoardX = 200.0 + m.cols * 64.0 - 12.0;
    self.m_jumpTargetX = Math.max(minBoardX, Math.min(maxBoardX, curZbx - leadBu));
  }

  let nextX = self.m_jumpTargetX;
  if (flightDur >= 0.001) {
    const uX = (self.m_clock - startTime) / flightDur;
    if (uX <= 0.0) {
      nextX = self.m_jumpStartX;
    } else if (uX < 1.0) {
      const easeX = cppEvalEaseCurve(4, uX);
      nextX = self.m_jumpStartX + easeX * (self.m_jumpTargetX - self.m_jumpStartX);
    }
  }

  const apexLift = isPf
    ? SQUASH_APEX_LIFT_ATTACK_BU
    : (self.m_returningHome ? SQUASH_APEX_LIFT_RETURN_BU : SQUASH_APEX_LIFT_ATTACK_BU);
  const apexTargetY = self.m_jumpTargetY - apexLift;
  let nextY = apexTargetY;
  let groundY = self.m_jumpTargetY;
  if (flightDur >= 0.001) {
    const uY = (self.m_clock - startTime) / flightDur;
    if (uY <= 0.0) {
      nextY = self.m_jumpStartY;
      groundY = self.m_jumpStartY;
    } else if (uY < 1.0) {
      const easeY = cppEvalEaseCurve(4, uY);
      nextY = self.m_jumpStartY + easeY * (apexTargetY - self.m_jumpStartY);
      groundY = self.m_jumpStartY + easeY * (self.m_jumpTargetY - self.m_jumpStartY);
    }
  }

  cppApplyBoardPositionToPlant(self, board, p, nextX, nextY, groundY);
}

function cppUpdateSlamDive(self, board, p) {
  // sub_ece8ac (0xece8ac): interpolates vertical plunge from (m_jumpTargetY - apexLift) down to m_jumpTargetY over 0.15s via sub_7ca638(1)
  const diveDur = 0.15;
  const startTime = self.m_stateEndTime - diveDur;
  const apexLift = self.m_returningHome && !cppIsPfActive(self)
    ? SQUASH_APEX_LIFT_RETURN_BU
    : SQUASH_APEX_LIFT_ATTACK_BU;
  const startY = self.m_jumpTargetY - apexLift;
  let nextY = self.m_jumpTargetY;
  if (diveDur >= 0.001) {
    const u = (self.m_clock - startTime) / diveDur;
    if (u <= 0.0) {
      nextY = startY;
    } else if (u < 1.0) {
      const ease = cppEvalEaseCurve(1, u);
      nextY = startY + ease * (self.m_jumpTargetY - startY);
    }
  }
  cppApplyBoardPositionToPlant(self, board, p, self.m_curBoardX, nextY, self.m_jumpTargetY);
}

function cppValidateOrReacquireWindupTarget(self, board, p, props) {
  // sub_ecf084 (0xecf084): verifies m_targetZombie via canTriggerAbilityNow;
  // if invalid, picks next PF target via sub_ece0d8 (when PF active) or re-queries lane RectTriggerRange (when normal).
  if (self.m_targetZombie && self.canTriggerAbilityNow(self.m_targetZombie, board)) {
    return true;
  }
  self.m_targetZombie = null;
  if (cppIsPfActive(self)) {
    cppPickNextPfTarget(self, board, props);
    return Boolean(self.m_targetZombie);
  }
  const fresh = cppFindLaneTriggerTarget(self, board, p, props);
  if (fresh) {
    self.m_targetZombie = fresh;
    self.m_jumpTargetX = cppZombieBoardX(board, fresh);
    self.m_jumpTargetY = cppZombieBoardY(fresh);
    return true;
  }
  return false;
}

function cppHandleJumpDownStopped(self, board, p, props) {
  // sub_ecf8d0 (0xecf8d0): post-slam completion after [plantfood_]jump_down_left/right finishes
  if (cppIsPfActive(self)) {
    if (self.m_remainingPfTargets <= 0) {
      self.onShadowOrNetworkPowered(board);
      return 0;
    }
    self.m_remainingPfTargets -= 1;
    return cppPickNextPfTarget(self, board, props);
  }

  if (self.m_returningHome) {
    self.m_returningHome = false;
    self.m_airborneFlag = false;
    return self.onShadowOrNetworkPowered(board);
  }

  self.m_remainingNormalTargets -= 1;
  if (self.m_remainingNormalTargets <= 0) {
    return self.onShadowOrNetworkPowered(board);
  }

  self.m_returningHome = true;
  self.m_jumpStartX = self.m_jumpTargetX;
  self.m_jumpStartY = self.m_jumpTargetY;
  self.m_jumpStartZ = self.m_jumpTargetZ;
  const homeX = cppGridColToBoardX(self.m_originalColumn);
  const homeY = cppGridRowToBoardY(self.m_originalRow);
  self.m_jumpTargetX = homeX;
  self.m_jumpTargetY = homeY;
  const jumpBackState = self.m_jumpStartX > homeX ? 12 : 13;
  return cppTransitionSquashState(self, board, jumpBackState, props);
}

export class PlantSquash extends PlantFramework {

  // PlantSquash::vfunc_7 @ 0xeccefc
  initPlantFramework(board = null, prof = null, tierProps = null, explicitPlant = null) {
    const p = cppResolvePlantEntity(this, board, explicitPlant);
    const b = board || (p && p.m_board) || null;
    if (p && b) {
      p.m_board = b;
    }
    const resolvedProf = prof || cppResolveTierProfile(b, p);
    const props = cppResolveSquashProps(b, p, tierProps || (resolvedProf && resolvedProf.tierProps));

    const homeCol = Number((p && p.col) ?? 0);
    const homeRow = Number((p && p.row) ?? 0);
    const initX = cppGridColToBoardX(homeCol);
    const initY = cppGridRowToBoardY(homeRow);

    this.m_originalColumn = homeCol;
    this.m_originalRow = homeRow;
    this.m_jumpStartX = initX;
    this.m_jumpStartY = initY;
    this.m_jumpStartZ = 0;
    this.m_jumpTargetX = initX;
    this.m_jumpTargetY = initY;
    this.m_jumpTargetZ = 0;
    this.m_curBoardX = initX;
    this.m_curBoardY = initY;
    this.m_remainingPfTargets = 0;
    this.m_plantfoodEffect = null;
    this.m_targetZombie = null;
    this.m_returningHome = false;
    this.m_airborneFlag = false;
    this._pfActive = false;
    this._removed = false;
    this._removingSelf = false;
    this.m_clock = 0.0;
    this.m_phaseElapsed = 0.0;
    this.m_phaseDuration = 0.0;
    this.m_stateEndTime = Infinity;
    this.m_activeClip = "idle";
    this.m_state = 0;
    this._lastCondMask = 0;
    this._cppInited = Boolean(p);

    if (p) {
      cppBindSquashHooks(this, b, p);
    }
    this.resetAttackAndReloadState(b, props);
    this.onAttackCycleStart(b);
    if (p) {
      cppTransitionSquashState(this, b, 4, props);
    }
    return 0;
  }

  // PlantSquash::vfunc_12 @ 0xecfb60
  onPlantRemoving(board = null) {
    // 0xecfb60: returns base ground sort order in states 4, 10, 11 ((1 << state) & 3088),
    // or elevated airborne lane render sort key sub_abb938(412000, sub_9b17f8(y), 0) in states 12..18.
    const state = Number(this.m_state ?? 4);
    if (state >= 0 && state <= 11 && (((1 << (state & 31)) & 3088) !== 0)) {
      const p = cppResolvePlantEntity(this, board);
      const row = Number((p && p.row) ?? this.m_originalRow ?? 0);
      return 300000 + row * 1000;
    }
    const lane = cppBoardYToRow(board, this.m_curBoardY ?? cppGridRowToBoardY(this.m_originalRow ?? 0));
    return 412000 + lane * 1000;
  }

  // PlantSquash::vfunc_30 @ 0xece088
  onPlantConditionChanged(board = null) {
    // 0xece088: when not in Plant Food (!slot 39), clears home grid cell reservation byte (+0x2b4 = 0)
    const isPf = cppIsPfActive(this);
    if (!isPf && (this.m_state === 4 || this._removed)) {
      cppSetHomeCellReserved(this, board, false);
    }
    return isPf ? 1 : 0;
  }

  // PlantSquash::vfunc_36 @ 0xecf324
  updatePlantAbility(board = null, dt = 0, tierProps = null, chillRate = 1.0, explicitPlant = null) {
    // 0xecf324: authoritative do-while state stepper across states 4 (IDLE) and 10..18
    const p = cppResolvePlantEntity(this, board, explicitPlant);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || this._removed) return false;
    p.m_board = b;

    const prof = cppResolveTierProfile(b, p);
    const props = cppResolveSquashProps(b, p, tierProps || (prof && prof.tierProps));
    if (!this._cppInited) {
      this.initPlantFramework(b, prof, props, p);
    }

    const condMask = ((Number(p.frostStage || 0) >= 3) ? 2 : 0) | ((Number(p.chillTimer || 0) > 0) ? 1 : 0);
    if (condMask !== this._lastCondMask) {
      this._lastCondMask = condMask;
      this.onPlantConditionChanged(b);
    }

    if ((p.frostStage || 0) >= 3) {
      cppSyncSquashRuntimeFlags(this, b, p);
      return true;
    }

    const useRate = cppIsPfActive(this) ? 1.0 : Math.max(0.0, Number(chillRate ?? 1.0));
    const stepDt = Math.max(0.0, Number(dt || 0)) * useRate;
    this.m_clock += stepDt;
    if (this.m_state !== 4) {
      this.m_phaseElapsed += stepDt;
      p.squashElapsed = this.m_phaseElapsed;
    }

    let guard = 0;
    let prevIterState = this.m_state;
    do {
      prevIterState = this.m_state;
      guard += 1;

      if (this.m_state === 4) {
        if (!cppIsPfActive(this)) {
          const target = cppFindLaneTriggerTarget(this, b, p, props);
          if (target) {
            const footX = p.worldX ?? (cppBoardMetrics(b).lawnX + (p.col + 0.5) * cppBoardMetrics(b).cellW);
            this.m_originalColumn = p.col;
            this.m_originalRow = p.row;
            this.m_jumpStartX = cppPlantScreenXToBoardX(b, footX);
            this.m_jumpStartY = cppGridRowToBoardY(p.row);
            this.m_jumpStartZ = 0;
            this.m_curBoardX = this.m_jumpStartX;
            this.m_curBoardY = this.m_jumpStartY;
            this.m_targetZombie = target;
            this.m_jumpTargetX = cppZombieBoardX(b, target);
            this.m_jumpTargetY = cppZombieBoardY(target);
            this.m_jumpTargetZ = 0;
            const windupState = this.m_jumpTargetX < this.m_jumpStartX ? 10 : 11;
            cppTransitionSquashState(this, b, windupState, props);
          }
        }
      } else if (this.m_state === 10 || this.m_state === 11) {
        if (this.m_clock >= this.m_stateEndTime) {
          this.syncPlantAnimRigClips(this.m_state === 10 ? "turn" : "size_up", b, props);
        }
      } else if (this.m_state === 12 || this.m_state === 13) {
        if (this.m_clock >= this.m_stateEndTime) {
          this.m_airborneFlag = true;
          cppTransitionSquashState(this, b, this.m_state === 12 ? 14 : 15, props);
        }
      } else if (this.m_state === 14 || this.m_state === 15) {
        cppUpdateFlightTrajectory(this, b, p);
        if (this.m_clock >= this.m_stateEndTime) {
          cppTransitionSquashState(this, b, this.m_state === 14 ? 16 : 17, props);
        }
      } else if (this.m_state === 16 || this.m_state === 17) {
        cppUpdateSlamDive(this, b, p);
        if (this.m_clock >= this.m_stateEndTime) {
          cppTransitionSquashState(this, b, 18, props);
        }
      } else if (this.m_state === 18) {
        if (this.m_clock >= this.m_stateEndTime) {
          this.syncPlantAnimRigClips(this.m_activeClip, b, props);
        }
      }
    } while (!this._removed && this.m_state !== prevIterState && guard < 8);

    if (!this._removed) {
      cppSyncSquashRuntimeFlags(this, b, p);
    }
    return true;
  }

  // PlantSquash::vfunc_40 @ 0xecfbb8
  isInstantOrSingleUsePlant(board = null, explicitPlant = null) {
    // 0xecfbb8: Squash accepts Plant Food exclusively while idle on its home tile (m_state == 4)
    const p = cppResolvePlantEntity(this, board, explicitPlant);
    if (!this._cppInited && p && board) {
      this.initPlantFramework(board, null, null, p);
    }
    return this.m_state === 4;
  }

  // PlantSquash::vfunc_41 @ 0xecfbcc
  activatePlantFood(board = null, prof = null, tierProps = null, explicitPlant = null) {
    // 0xecfbcc: reloads NormalZombiesToTarget, plays "Play_Plant_Squash_Attack_Nitro", spawns "POPANIM_EFFECTS_PLANTFOOD_FX"
    // ("plantfood_on" -> "plantfood" @ 1.5x, offset (-102, -240)), locks home cell (+0x2b4 = 1), picks PF target via sub_ece0d8,
    // and enters 0.25s "size_up" (state 11).
    const p = cppResolvePlantEntity(this, board, explicitPlant);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const resolvedProf = prof || cppResolveTierProfile(b, p);
    const props = cppResolveSquashProps(b, p, tierProps || (resolvedProf && resolvedProf.tierProps));
    if (!this._cppInited) {
      this.initPlantFramework(b, resolvedProf, props, p);
    }

    this._pfActive = true;
    p.pfTimer = Math.max(10.0, Number((props && props.PlantFoodDurationSeconds) ?? 100.0));
    this.m_remainingNormalTargets = cppResolveNormalTargetCount(p, props);
    this.m_remainingPfTargets = cppResolvePfTargetCount(p, props);
    this.m_originalColumn = p.col;
    this.m_originalRow = p.row;
    this.m_returningHome = false;
    cppSetHomeCellReserved(this, b, true);

    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_Squash_Attack_Nitro");
    }

    const m = cppBoardMetrics(b);
    const fxX = (p.worldX ?? (m.lawnX + (p.col + 0.5) * m.cellW)) - 102.0 * m.boardToPx;
    const fxY = (m.lawnY + (p.row + m.plantCellY) * m.cellH) - 240.0 * (m.cellH / 76.0);
    if (typeof b._getPam === "function" && Array.isArray(b.splats)) {
      b._getPam("popanim", "POPANIM_EFFECTS_PLANTFOOD_FX");
      const fxObj = {
        pam: "POPANIM_EFFECTS_PLANTFOOD_FX",
        clip: "plantfood_on",
        nextClip: "plantfood",
        x: fxX,
        y: fxY,
        scale: 1.5,
        elapsed: 0,
        dur: 0.9,
      };
      this.m_plantfoodEffect = fxObj;
      b.splats.push(fxObj);
    }

    cppPickNextPfTarget(this, b, props);
    if (this.m_remainingPfTargets === 0) {
      return this.onPlantFoodEnded(b);
    }
    this.m_state = 0;
    cppTransitionSquashState(this, b, 11, props);
    this.m_phaseDuration = 0.25;
    this.m_stateEndTime = this.m_clock + 0.25;
    if (p.squashData) {
      p.squashData.windupDur = 0.25;
    }
    return 0;
  }

  // PlantSquash::vfunc_42 @ 0xed00c4
  onPlantFoodEnded(board = null) {
    // 0xed00c4: unlocks home cell (+0x2b4 = 0), snaps Squash back to (m_originalColumn, m_originalRow) via sub_12716ec,
    // plays "plantfood_off" on POPANIM_EFFECTS_PLANTFOOD_FX, enters state 4 (IDLE), and clears airborne flag (& ~4).
    const p = cppResolvePlantEntity(this, board);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveSquashProps(b, p, null);

    this._pfActive = false;
    this.m_remainingPfTargets = 0;
    this.m_returningHome = false;
    this.m_airborneFlag = false;
    if (p) {
      p.pfTimer = 0;
    }
    cppSetHomeCellReserved(this, b, false);
    if (p) {
      cppSnapPlantToGridCell(this, b, p, this.m_originalColumn, this.m_originalRow);
    }
    if (this.m_plantfoodEffect && b && Array.isArray(b.splats)) {
      const m = cppBoardMetrics(b);
      b.splats.push({
        pam: "POPANIM_EFFECTS_PLANTFOOD_FX",
        clip: "plantfood_off",
        x: (m.lawnX + (this.m_originalColumn + 0.5) * m.cellW) - 102.0 * m.boardToPx,
        y: (m.lawnY + (this.m_originalRow + m.plantCellY) * m.cellH) - 240.0 * (m.cellH / 76.0),
        scale: 1.5,
        elapsed: 0,
        dur: 0.45,
      });
      this.m_plantfoodEffect = null;
    }
    cppTransitionSquashState(this, b, 4, props);
    this.onPlantConditionChanged(b);
    return 0;
  }

  // PlantSquash::vfunc_57 @ 0xecfbb0
  getRenderSortOffset() {
    // 0xecfbb0: returns render sort layer offset 3
    return 3;
  }

  // PlantSquash::vfunc_60 @ 0xecfa0c
  canBeTargetedByZombieEat() {
    // 0xecfa0c: zombies may only bite Squash while idle on ground (m_state == 4)
    return this.m_state === 4 ? 1 : 0;
  }

  // PlantSquash::vfunc_61 @ 0xecf9e8
  canBeDamagedByZombies() {
    // 0xecf9e8: returns (~slot_39()) & 1 (damage-immune while Plant Food is active)
    return cppIsPfActive(this) ? 0 : 1;
  }

  // PlantSquash::vfunc_64 @ 0xecfa20
  isPlantTargetableByZombie() {
    // 0xecfa20: returns m_state != 4 (untargetable flag set throughout states 10..18)
    return this.m_state !== 4 ? 1 : 0;
  }

  // PlantSquash::vfunc_72 @ 0xecfa34
  onZombieSteppedOnPlant(_board = null) {
    // 0xecfa34: computes ground shadow 600p Y position across airborne states 14..17
    const state = Number(this.m_state ?? 4);
    if (state >= 14 && state <= 17) {
      if (state === 14 || state === 15) {
        const dur = Math.max(0.001, Number(this.m_phaseDuration || 0.25));
        const start = this.m_stateEndTime - dur;
        const u = (this.m_clock - start) / dur;
        if (u <= 0.0) return this.m_jumpStartY;
        if (u >= 1.0) return this.m_jumpTargetY;
        const ease = cppEvalEaseCurve(4, u);
        return this.m_jumpStartY + ease * (this.m_jumpTargetY - this.m_jumpStartY);
      }
      return this.m_jumpTargetY;
    }
    return 0.0;
  }

  // PlantSquash::vfunc_81 @ 0x101ac8c
  isPlantIncapacitated(_board = null) {
    // 0x101ac8c: intentional no-op override (Squash is immune to Gargantuar smash, barrels, pianos, and vehicle crush)
    return;
  }

  // PlantSquash::vfunc_87 @ 0xecfb4c
  isPlantUntargetableLow() {
    // 0xecfb4c: returns m_state != 4 (low/melee untargetable flag set whenever Squash leaves idle state 4)
    return this.m_state !== 4 ? 1 : 0;
  }

  // PlantSquash::vfunc_92 @ 0xecf280
  onShadowOrNetworkPowered(board = null) {
    // 0xecf280: post-slam / effect reconciliation — ends PF when m_remainingPfTargets == 0, returns to state 4 (IDLE)
    // clearing m_returningHome and airborne bit when m_remainingNormalTargets > 0, or removes Squash via sub_1273244 otherwise.
    const p = cppResolvePlantEntity(this, board);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveSquashProps(b, p, null);

    if (cppIsPfActive(this)) {
      if (this.m_remainingPfTargets === 0) {
        return this.onPlantFoodEnded(b);
      }
      if (this.m_airborneFlag) {
        this.m_returningHome = false;
        this.m_airborneFlag = false;
        return cppTransitionSquashState(this, b, 4, props);
      }
      return 1;
    }

    if (this.m_remainingNormalTargets > 0) {
      if (this.m_state === 3 || this.m_airborneFlag || this.m_state !== 4) {
        this.m_returningHome = false;
        this.m_airborneFlag = false;
        if (p) {
          cppSnapPlantToGridCell(this, b, p, this.m_originalColumn, this.m_originalRow);
        }
        return cppTransitionSquashState(this, b, 4, props);
      }
      return 0;
    }

    cppRemoveSquashFromBoard(this, b, p);
    return 0;
  }

  // PlantSquash::vfunc_96 @ 0xecf6c0
  syncPlantAnimRigClips(clipName = "", board = null, tierProps = null) {
    // 0xecf6c0: dispatches PopAnim "onAnimStoppedCallback" for "turn" / "size_up" (via sub_ecf084)
    // and "jump_down_left" / "jump_down_right" / "plantfood_jump_down_left" / "plantfood_jump_down_right" (via sub_ecf8d0).
    const p = cppResolvePlantEntity(this, board);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || this._removed) return 0;
    const props = cppResolveSquashProps(b, p, tierProps);
    const key = String(clipName || "").trim();

    if (key === "turn" || key === "size_up") {
      const hasTarget = cppValidateOrReacquireWindupTarget(this, b, p, props);
      if (!hasTarget) {
        if (cppIsPfActive(this)) {
          return this.onPlantFoodEnded(b);
        }
        return cppTransitionSquashState(this, b, 4, props);
      }
      const crouchState = this.m_state === 10 ? 12 : 13;
      return cppTransitionSquashState(this, b, crouchState, props);
    }

    if (
      key === "jump_down_left" ||
      key === "jump_down_right" ||
      key === "plantfood_jump_down_left" ||
      key === "plantfood_jump_down_right"
    ) {
      return cppHandleJumpDownStopped(this, b, p, props);
    }

    return 0;
  }

  // PlantSquash::vfunc_107 @ 0xecdf6c
  onAttackCycleStart(board = null) {
    // 0xecdf6c -> sub_96c4d8 (0x96c4d8): registers delegate sub_ece008 (0xece008) blocking planting on (m_originalColumn, m_originalRow) during PF
    const p = cppResolvePlantEntity(this, board);
    const b = board || (p && p.m_board) || null;
    if (!b) return 0;
    if (!b._squashTileListeners) {
      b._squashTileListeners = new Set();
    }
    if (!this._tileQueryDelegate) {
      this._tileQueryDelegate = (col, row) => Boolean(
        cppIsPfActive(this) && col === this.m_originalColumn && row === this.m_originalRow
      );
    }
    b._squashTileListeners.add(this._tileQueryDelegate);
    return 1;
  }

  // PlantSquash::vfunc_108 @ 0xece06c
  onAttackCycleComplete(board = null) {
    // 0xece06c -> sub_96cad4 (0x96cad4): unregisters home-tile reservation delegate on plant teardown
    const p = cppResolvePlantEntity(this, board);
    const b = board || (p && p.m_board) || null;
    if (b && b._squashTileListeners && this._tileQueryDelegate) {
      b._squashTileListeners.delete(this._tileQueryDelegate);
    }
    return 0;
  }

  // PlantSquash::vfunc_110 @ 0xece3e8
  canTriggerAbilityNow(zombie = null, board = null) {
    // 0xece3e8: rejects untargetable (zombie slot 76), dying/dead (sub_c3e204), team-matched/hypnotized (+0x24), flying, or off-board (+0x173 & 2) zombies
    const z = zombie;
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.flying || z.isUnderDancerPiano) {
      return 0;
    }
    if (z.untargetable || z.ignorePlantCollision) {
      return 0;
    }
    if (board) {
      const m = cppBoardMetrics(board);
      if (Number(z.x) > m.lawnX + (m.cols + 0.45) * m.cellW) {
        return 0;
      }
    }
    return 1;
  }

  // PlantSquash::vfunc_116 @ 0xecded0
  resetAttackAndReloadState(board = null, tierProps = null) {
    // 0xecded0: reloads m_remainingNormalTargets = SquashProps::NormalZombiesToTarget (+0x1cc) and updates home cell lock (+0x2b4)
    const p = cppResolvePlantEntity(this, board);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveSquashProps(b, p, tierProps);
    this.m_remainingNormalTargets = cppResolveNormalTargetCount(p, props);
    if (this.m_originalColumn >= 0 && this.m_originalRow >= 0) {
      const shouldLock = this.m_remainingNormalTargets > 0 && this.m_state !== 0 && this.m_state !== 4;
      cppSetHomeCellReserved(this, b, shouldLock);
    }
    return this.m_remainingNormalTargets;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSquash } }]);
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
