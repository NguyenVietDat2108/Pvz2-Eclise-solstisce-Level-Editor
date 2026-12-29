// PlantFirePeashooter.mjs
// Pure ES6 implementation of libPVZ2.so PlantFirePeashooter.
// RTTI Inheritance: PlantFirePeashooter -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: firepeashooter

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";

// PlantAnimRig_FirePeashooter +0x424: 0.098s stagger per flame tile (sub_ec24e0 @ 0xec24e0)
const FLAME_SQUARE_STAGGER_SEC = 0.098;

function cppResolvePlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, boardToPx, bpxY };
}

function cppResolveFirePeashooterProps(board, p, tierPropsHint = null) {
  // sub_ec122c (0xec122c): resolves Plant::m_propertySheet and dynamic-casts to FirePeashooterProps
  if (tierPropsHint && typeof tierPropsHint === "object") return tierPropsHint;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const t = board._h4_getPlantTierProps(p);
    if (t && typeof t === "object") return t;
  }
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppApplyWarmingRadiusProps(self, p, warmingSpec, contextName) {
  // sub_77d090 (0x77d090) -> sub_77d0bc (0x77d0bc): copies ComponentWarmingRadiusProps onto ComponentWarmingRadius (+376)
  if (!self.m_warmingRadius) {
    self.m_warmingRadius = { componentName: "WarmingRadius", activeContext: contextName, props: null };
  }
  self.m_warmingRadius.activeContext = contextName;
  self.m_warmingRadius.props = warmingSpec || null;
  if (p && warmingSpec && typeof warmingSpec === "object") {
    const initDelay = Number(warmingSpec.PulseInitialDelay ?? (contextName === "Plantfood" ? 0.25 : 0.5));
    p._warmPulseTimer = Math.max(0.05, initDelay);
  }
  return self.m_warmingRadius;
}

function cppRearmFlamethrowerCooldown(self, board, p) {
  // sub_ec16c8 (0xec16c8): sets f32_10 = TimeMgr::m_curTime + Actions[1].CooldownTimeMin (+0xa0 = 0.05s)
  const pfAct = (p && Array.isArray(p.actions) && p.actions[1]) || null;
  const tickIv = Math.max(0.05, Number((pfAct && (pfAct.CooldownTimeMin || pfAct.CooldownTimeMax)) || 0.05));
  const curTime = Number((board && board.time) || 0.0);
  self.m_nextFlameDamageTime = curTime + tickIv;
  return tickIv;
}

function cppSpawnFlamethrowerSquares(self, board, p, props) {
  // sub_ec1e20 (0xec1e20) -> sub_ec24e0 (0xec24e0): spawns min(8 - gridX, FlameThrowerLengthInNumTiles)
  // EffectAnimRig_FirePeashooterFireSquare ("POPANIM_EFFECTS_FIREPEASHOOTER_FIRE") effects staggered 0.098s apart,
  // playing idle -> idle2 (loop) -> idle3.
  if (!board || !p) return 0;
  const { lawnX, lawnY, cellW, cellH, cols, boardToPx, bpxY } = cppGetLayoutMetrics();
  const maxAheadCols = Math.max(1, cols - 1 - Number(p.col || 0));
  // PLANTPROPERTIES.json FirePeashooterDefault FlameThrowerLengthInNumTiles (7)
  const numTiles = Math.max(1, Math.min(maxAheadCols, Math.trunc(Number(props.FlameThrowerLengthInNumTiles ?? 7))));

  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const fxPam = typeof board._getPam === "function" ? board._getPam("popanim", "POPANIM_EFFECTS_FIREPEASHOOTER_FIRE") : null;
  const igniteDur = (rigApi && fxPam && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(fxPam, "idle", 20.0 / 30.0)
    : (20.0 / 30.0);
  const burnOutDur = (rigApi && fxPam && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(fxPam, "idle3", 20.0 / 30.0)
    : (20.0 / 30.0);

  const fRow = Number(((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) || 0);
  const fGroundY = lawnY + (fRow + 62.0 / 76.0) * cellH;
  const remToEnd = Math.max(0.5, Number(self._pfRemainingFlameWindow || props.PlantFoodDurationSeconds || 4.0));

  for (let k = 0; k < numTiles; k++) {
    const tileX = lawnX + (Number(p.col || 0) + 1 + k + 0.5) * cellW;
    const delaySec = k * FLAME_SQUARE_STAGGER_SEC;
    const burnDur = Math.max(0.05, remToEnd - igniteDur);
    const emitSquare = () => {
      if (!Array.isArray(board.plants) || !board.plants.includes(p) || !Array.isArray(board.splats)) return;
      board.splats.push({
        pam: "POPANIM_EFFECTS_FIREPEASHOOTER_FIRE",
        clip: "idle",
        clipSeq: [
          { clip: "idle", dur: igniteDur },
          { clip: "idle2", dur: burnDur, loop: true },
          { clip: "idle3", dur: burnOutDur },
        ],
        pamAnchor: [0, 0],
        pamAnchorInPamUnits: true,
        x: tileX - 98.0 * boardToPx,
        y: fGroundY - 120.0 * bpxY,
        scale: 1.0,
        elapsed: 0,
        dur: igniteDur + burnDur + burnOutDur,
        _fixedDuration: true,
      });
    };
    if (delaySec <= 1e-6 || !Array.isArray(board.pendingAmbushActions)) {
      emitSquare();
    } else {
      board.pendingAmbushActions.push({ rem: delaySec, fn: emitSquare });
    }
  }
  return numTiles;
}

function cppApplyFlamethrowerLanePulse(board, p, props) {
  // sub_ec180c (0xec180c) -> sub_86f340 (0x86f340) -> sub_ec1b04 (0xec1b04): builds lane sweep rect from plant center
  // (col*64 + 232) across min(8 - gridX, FlameThrowerLengthInNumTiles) tiles and applies Actions[1].Damage (225, fire/ash_death/plantfood_effect).
  if (!board || !p) return 0;
  const { lawnX, cellW, cols } = cppGetLayoutMetrics();
  const maxAheadCols = Math.max(1, cols - 1 - Number(p.col || 0));
  const numTiles = Math.max(1, Math.min(maxAheadCols, Math.trunc(Number(props.FlameThrowerLengthInNumTiles ?? 7))));
  const pfAct = (Array.isArray(p.actions) && p.actions[1]) || null;
  const tickDmg = Number((pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ?? p.pfDamage ?? 225);
  const cx = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
  const maxFlameX = lawnX + (Number(p.col || 0) + numTiles + 1.0) * cellW;

  let hitCount = 0;
  if (Array.isArray(board.zombies)) {
    for (let zi = 0; zi < board.zombies.length; zi++) {
      const fz = board.zombies[zi];
      if (!fz || fz.hp <= 0 || fz.hypnotized || fz.isUnderDancerPiano || fz.bleedingOut || fz.mowedDown) continue;
      if (fz.row === p.row && fz.x >= cx - 10.0 && fz.x <= maxFlameX) {
        if (typeof board._damageZombie === "function") {
          board._damageZombie(fz, tickDmg, true, [], true, {
            damageFlags: ["fire", "ash_death", "bypass_shield", "plantfood_effect"],
          });
          hitCount += 1;
        }
      }
    }
  }

  if (Array.isArray(board.gridItems)) {
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const fg = board.gridItems[gi];
      if (!fg || (!fg.destructible || fg.hasDirectHitRect === false) || fg.hp <= 0 || fg.row !== p.row) continue;
      if (fg.col >= p.col && fg.col <= p.col + numTiles) {
        fg.hp -= tickDmg;
        hitCount += 1;
        if (fg.hp <= 0) {
          const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
          const gm = gridIdx && gridIdx.byId && gridIdx.byId.get(String(fg.id || "").toLowerCase());
          if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget) && typeof board._shatterIceBlockItem === "function") {
            board._shatterIceBlockItem(gi, true);
          } else {
            if (typeof board._recordDestroyedGridItem === "function") {
              board._recordDestroyedGridItem(fg.id);
            }
            board.gridItems.splice(gi, 1);
          }
        }
      }
    }
  }
  return hitCount;
}

export class PlantFirePeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245f428",
    virtualSlotCount: 121,
    rttiChain: ["PlantFirePeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["firepeashooter"],
    referencedClipsAndEvents: [
      "WarmingRadius",
      "Play_Plant_FirePeaShooter_PlantFood_End",
      "plantfood",
      "plantfood_loop",
      "plantfood_end",
      "use_action",
    ],
  });

  constructor(plantEntity, className = "PlantFirePeashooter") {
    super(plantEntity, className);
    this.m_nextFlameDamageTime = -1.0;
    this.m_warmingRadius = null;
    this.m_pfActive = false;
    this._pfRemainingFlameWindow = 4.0;
  }

  // PlantFirePeashooter::vfunc_7 @ 0xec1020
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xec1020: attaches ComponentWarmingRadius ("WarmingRadius") via sub_e7231c (0xe7231c) -> sub_77b9d0 (0x77b9d0),
    // stores weak handle at this + 24, resolves FirePeashooterProps via sub_ec122c (0xec122c), and configures
    // NormalWarmingRadius (+464) via sub_77d090 (0x77d090).
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveFirePeashooterProps(b, p, tierProps);
    this.m_nextFlameDamageTime = -1.0;
    this.m_pfActive = false;
    this.m_warmingRadius = {
      componentClass: "ComponentWarmingRadius",
      componentName: "WarmingRadius",
      activeContext: "Normal",
      props: props.NormalWarmingRadius || null,
    };
    this.resetAttackAndReloadState(b, prof, props);
    return this.m_warmingRadius;
  }

  // PlantFirePeashooter::vfunc_18 @ 0xec1440
  onPlantDying(board = null, tierProps = null, prof = null) {
    // 0xec1440: returns 0 while Plant Food is active (PlantFramework::vfunc_39 @ 0x7c9e38); otherwise rolls
    // sub_14a4318(0, 100) and compares FirePeashooterProps::PercentChanceOfPlasmaPea (+0x1c8) > roll to select
    // weapon action index 2 (PlantUltraFirePeaDefault) vs 0 (PlantFirePeaDefault) before sub_1276144 (0x1276144).
    const p = cppResolvePlant(this);
    if (!p || this.m_pfActive || Number(p.pfTimer || 0) > 0) return null;
    const b = board || p.m_board || null;
    const props = cppResolveFirePeashooterProps(b, p, tierProps);
    // PLANTPROPERTIES.json FirePeashooterDefault PercentChanceOfPlasmaPea (0 at base, >0 on plasma tiers)
    const plasmaChance = Number(
      (prof && prof.suffixStats && prof.suffixStats.PercentChanceOfPlasmaPea) ??
      props.PercentChanceOfPlasmaPea ??
      0
    );
    // 0xec1440 -> sub_14a4318: inclusive integer roll [0,100].
    const roll = nativeIntRange(b,0,100);
    const actionIdx = plasmaChance > roll ? 2 : 0;
    p._firePeaActiveActionIdx = actionIdx;
    if (actionIdx === 2 && Array.isArray(p.actions) && p.actions[2] && p.actions[2].projSpec) {
      return p.actions[2].projSpec;
    }
    return null;
  }

  // PlantFirePeashooter::vfunc_30 @ 0xec1388
  onPlantConditionChanged(board = null) {
    // 0xec1388: emits AudioMgr::PlaySample("Play_Plant_FirePeaShooter_PlantFood_End", 0) via sub_a38d18 (0xa38d18)
    // to terminate flamethrower audio cleanly when Plant Food finishes (plantfood_end frame 135) or plant leaves board.
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Plant_FirePeaShooter_PlantFood_End");
      return 1;
    }
    return 0;
  }

  // PlantFirePeashooter::vfunc_38 @ 0xec15b4
  fireAttack(board = null, ctx = null) {
    // 0xec15b4: when m_nextFlameDamageTime (f32_10) > 0.0f and TimeMgr::m_curTime > f32_10 (or scheduled 0.05s pulse fires),
    // re-arms f32_10 via sub_ec16c8 (0xec16c8) and sweeps lane damage via sub_ec180c (0xec180c) & sub_ec1b04 (0xec1b04).
    const p = (ctx && ctx.p) || cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !(this.m_nextFlameDamageTime > 0.0)) return 0;
    const props = cppResolveFirePeashooterProps(b, p, ctx && ctx.tierProps);
    cppRearmFlamethrowerCooldown(this, b, p);
    return cppApplyFlamethrowerLanePulse(b, p, props);
  }

  // PlantFirePeashooter::vfunc_40 @ 0xec1018
  isInstantOrSingleUsePlant() {
    // 0xec1018: returns constant 1 (PlantFirePeashooter accepts Plant Food activation)
    return 1;
  }

  // PlantFirePeashooter::vfunc_41 @ 0xec14d4
  activatePlantFood(board = null, ctx = null) {
    // 0xec14d4: invokes PlantFramework::vfunc_41 (0x7c8834 -> PlantAnimRig_FirePeashooter slots 57/58/59:
    // "plantfood" -> "plantfood_loop" for PlantFoodDurationSeconds = 4.0s -> "plantfood_end") and switches
    // ComponentWarmingRadius (this + 24) to FirePeashooterProps::PlantfoodWarmingRadius (+848) via sub_77d090 (0x77d090).
    const p = (ctx && ctx.p) || cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const props = cppResolveFirePeashooterProps(b, p, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    cppApplyWarmingRadiusProps(this, p, props.PlantfoodWarmingRadius || null, "Plantfood");
    this.m_pfActive = true;
    this.m_nextFlameDamageTime = -1.0;

    const startDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood", 21.0 / 30.0)
      : (21.0 / 30.0);
    const startFireAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 17.0 / 30.0)
      : (17.0 / 30.0);
    // PLANTPROPERTIES.json FirePeashooterDefault PlantFoodDurationSeconds (4)
    const loopDur = Math.max(0.5, Number(p.pfDuration || props.PlantFoodDurationSeconds || 4.0));
    const oneLoopDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_loop", 21.0 / 30.0)
      : (21.0 / 30.0);
    const endDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_end", 17.0 / 30.0)
      : (17.0 / 30.0);
    const pfEndAt = startDur + loopDur;
    this._pfRemainingFlameWindow = Math.max(0.5, pfEndAt - startFireAt);

    const pfAct = (Array.isArray(p.actions) && p.actions[1]) || null;
    const tickIv = Math.max(0.05, Number((pfAct && (pfAct.CooldownTimeMax || pfAct.CooldownTimeMin)) || 0.05));

    p._pfClipSeq = [
      { clip: "plantfood", dur: startDur, loop: false },
      { clip: "plantfood_loop", dur: loopDur, loop: true, oneLoopDur },
      { clip: "plantfood_end", dur: endDur, loop: false },
    ];
    p.pfTimer = pfEndAt + endDur;
    p.pfElapsed = 0;

    if (Array.isArray(b.pendingAmbushActions)) {
      b.pendingAmbushActions.push({
        rem: startFireAt,
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.onPlantAnimEvent("use_action", b, props);
        },
      });

      const totalTicks = Math.max(1, Math.floor((pfEndAt - startFireAt) / tickIv - 1e-6));
      for (let ti = 1; ti <= totalTicks; ti++) {
        b.pendingAmbushActions.push({
          rem: startFireAt + ti * tickIv,
          fn: () => {
            if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
            this.fireAttack(b, { p, tierProps: props });
          },
        });
      }

      // POPANIM_PLANT_FIREPEASHOOTER plantfood_end frame 135 (offset 0f): PlaySample "Play_Plant_FirePeaShooter_PlantFood_End"
      b.pendingAmbushActions.push({
        rem: pfEndAt,
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.onPlantConditionChanged(b);
        },
      });

      b.pendingAmbushActions.push({
        rem: pfEndAt + Math.max(0.02, endDur - 0.02),
        fn: () => {
          if (!Array.isArray(b.plants) || !b.plants.includes(p)) return;
          this.onPlantFoodEnded(b);
        },
      });
    }
    return true;
  }

  // PlantFirePeashooter::vfunc_42 @ 0xec1958
  onPlantFoodEnded(board = null) {
    // 0xec1958: invokes PlantFramework::vfunc_42 (0x7c8cc4), resets m_nextFlameDamageTime = -1.0f (i32_10 = 0xbf800000),
    // and restores ComponentWarmingRadius (this + 24) to FirePeashooterProps::NormalWarmingRadius (+464) via sub_77d090 (0x77d090).
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveFirePeashooterProps(b, p, null);
    this.m_pfActive = false;
    this.m_nextFlameDamageTime = -1.0;
    cppApplyWarmingRadiusProps(this, p, props.NormalWarmingRadius || null, "Normal");
    return 1;
  }

  // PlantFirePeashooter::vfunc_86 @ 0xec1d98
  onPlantAnimEvent(arg1 = null, arg2 = null, arg3 = null) {
    // 0xec1d98: matches PopAnim event "use_action" (length 10); when Plant Food is active (PlantFramework::vfunc_39 @ 0x7c9e38),
    // arms flamethrower damage timer via sub_ec16c8 (0xec16c8) and spawns staggered fire squares via sub_ec1e20 (0xec1e20).
    const evName = typeof arg1 === "string" ? arg1 : (typeof arg2 === "string" ? arg2 : "");
    if (evName !== "use_action") return 0;
    const p = cppResolvePlant(this);
    if (!p || !(this.m_pfActive || Number(p.pfTimer || 0) > 0)) return 0;
    const b = (arg1 && typeof arg1 === "object" ? arg1 : (arg2 && typeof arg2 === "object" ? arg2 : null)) || p.m_board || null;
    const props = cppResolveFirePeashooterProps(b, p, arg3);
    cppRearmFlamethrowerCooldown(this, b, p);
    cppSpawnFlamethrowerSquares(this, b, p, props);
    return 1;
  }

  // PlantFirePeashooter::vfunc_116 @ 0xec1f6c
  resetAttackAndReloadState(board = null, _prof = null, tierProps = null) {
    // 0xec1f6c: when ComponentWarmingRadius weak handle (this + 24) is valid (sub_5d8abc @ 0x5d8abc),
    // resolves FirePeashooterProps (sub_ec122c @ 0xec122c) and applies NormalWarmingRadius (+464) via sub_77d090 (0x77d090).
    const p = cppResolvePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!this.m_warmingRadius) return 0;
    const props = cppResolveFirePeashooterProps(b, p, tierProps);
    cppApplyWarmingRadiusProps(this, p, props.NormalWarmingRadius || null, "Normal");
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantFirePeashooter } }]);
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
