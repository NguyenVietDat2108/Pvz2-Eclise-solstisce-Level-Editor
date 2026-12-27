/**
 * ZombieExplorer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieExplorer.
 * RTTI Inheritance: ZombieExplorer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e80e8 (204 virtual slots)
 * Bound Solstice Entities: explorer, explorer_veteran, iz_explorer, explorer_template, explorer_veteran_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

// sub_b1db68 (0xb1db68) -> sub_9db8d0 (0x9db8d0): exact 8 PopAnim torch fire layers toggled on ZombieAnimRig
const EXPLORER_TORCH_FIRE_LAYERS = Object.freeze([
  "torch_end_lit",
  "torch_fire_animation",
  "torch_fire_fire_frame_01",
  "torch_fire_frame_01",
  "torch_fire_frame_02",
  "torch_fire_frame_03",
  "torch_fire_frame_04",
  "torch_fireball",
]);

// sub_b1db68 (0xb1db68): set visibility (true = show, false = hide) of all 8 torch fire layers on ZombieAnimRig (0x6de754)
function setExplorerTorchLayersVisible(z, visible) {
  const show = Boolean(visible);
  z.m_hasTorch = show;
  z.torchOut = !show;
  const rig = typeof z.ensureAnimRig === "function" ? z.ensureAnimRig() : z.m_animRig;
  if (rig && typeof rig === "object") {
    if (!(rig.m_hiddenLayers instanceof Set)) {
      rig.m_hiddenLayers = new Set();
    }
    for (let i = 0; i < EXPLORER_TORCH_FIRE_LAYERS.length; i++) {
      const layer = EXPLORER_TORCH_FIRE_LAYERS[i];
      if (show) rig.m_hiddenLayers.delete(layer);
      else rig.m_hiddenLayers.add(layer);
    }
  }
  return show;
}

// Check ZOMBIEPROPERTIES.json ConditionImmunities (e.g. ZombieExplorerVeteran ConditionImmunities: freeze)
function isExplorerImmuneToCondition(z, board, condEnumVal, cLow) {
  const b = board || z.m_board;
  const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(z) : null;
  const props = (zm && zm.props) || (z.obb && z.obb.props && z.obb.props.objdata) || z.rawProps || {};
  const list = Array.isArray(props.ConditionImmunities) ? props.ConditionImmunities : [];
  if (!list.length) return false;
  const target =
    condEnumVal === 0 || cLow === "chill" || cLow === "chilled"
      ? "chill"
      : condEnumVal === 1 || cLow === "freeze" || cLow === "frozen"
        ? "freeze"
        : condEnumVal === 58 || cLow === "gum" || cLow === "gummed"
          ? "gum"
          : String(cLow || "").toLowerCase();
  for (let i = 0; i < list.length; i++) {
    const entry = list[i];
    const cName = String((entry && entry.Condition) || entry || "").toLowerCase();
    if (!cName) continue;
    if (cName === target || (target === "chill" && cName === "chilled") || (target === "freeze" && cName === "frozen") || (target === "gum" && cName === "gummed")) {
      return true;
    }
  }
  return false;
}

// sub_1336d2c (0x1336d2c) -> sub_1273244 (0x1273244) & sub_12325f8 (0x12325f8):
// burn all targetable plants in the target cell's PlantGroup (sub_133566c), spawn POPANIM_EFFECTS_PLANT_BURNT ("animation"),
// and play Play_Zomb_Egypt_Explorer_Mvmt_Burn
function burnExplorerPlantGroup(z, board, primaryPlant) {
  const b = board || z.m_board;
  if (!b || !primaryPlant || !(primaryPlant.hp > 0)) return false;
  const col = primaryPlant.col;
  const row = primaryPlant.row;
  const groupPlants = Array.isArray(b.plants)
    ? b.plants.filter((p) => {
        if (!p || !(p.hp > 0) || p.col !== col || p.row !== row) return false;
        if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) return false;
        return true;
      })
    : [primaryPlant];
  const targets = groupPlants.length > 0 ? groupPlants : [primaryPlant];

  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(b.LAWN_X ?? shared.LAWN_X ?? 457.0);
  const lawnY = Number(b.LAWN_Y ?? shared.LAWN_Y ?? 107.36);
  const cellW = Number(b.CELL_W ?? shared.CELL_W ?? 98.304);
  const cellH = Number(b.CELL_H ?? shared.CELL_H ?? 116.736);
  const pamScale = Number(b.PAM_SCALE ?? shared.PAM_SCALE ?? 0.5);

  let burnedAny = false;
  for (let i = 0; i < targets.length; i++) {
    const tp = targets[i];
    if (!tp || !(tp.hp > 0)) continue;
    // sub_1271eac (0x1271eac) / sub_1271f50 (0x1271f50): skip untargetable or dead plants
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_PLANT_BURNT");
    }
    if (Array.isArray(b.splats)) {
      // sub_1273244 (0x1273244) & sub_12325f8 (0x12325f8): POPANIM_EFFECTS_PLANT_BURNT clip "animation" (50f @ 24fps)
      b.splats.push({
        pam: "POPANIM_EFFECTS_PLANT_BURNT",
        clip: "animation",
        x: lawnX + (tp.col + 0.5) * cellW,
        y: lawnY + (tp.row + 0.5) * cellH,
        pamAnchor: [225.0, 225.0],
        pamAnchorInPamUnits: true,
        scale: (cellH / 152.0) / pamScale,
        elapsed: 0,
        dur: 50.0 / 24.0,
      });
    }
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Egypt_Explorer_Mvmt_Burn", tp.col);
    }
    const lethalBurn = Math.max(999999, Number(tp.hp || 0) + Number(tp.pfArmorHp || 0) + 1000);
    if (typeof b._damagePlantFromEat === "function") {
      // Plant::Die (0x1273244) with fire, not a bite: no Hypno-shroom / Chili Bean / Shadow-shroom / Sun Bean reaction
      b._damagePlantFromEat(z, tp, lethalBurn, { burn: true });
    } else if (typeof tp.takeDamage === "function") {
      tp.takeDamage(lethalBurn, b);
    } else {
      tp.hp = 0;
    }
    burnedAny = true;
  }
  if (burnedAny) {
    z.eating = false;
    z.isEating = false;
  }
  return burnedAny;
}

// Find overlapping targetable plant in Explorer's current AttackRect (Zombie::vfunc_108 / 0xc41910)
function findOverlappingExplorerPlant(z, board) {
  const b = board || z.m_board;
  if (!b || !Array.isArray(b.plants)) return null;
  const atk = z.getAttackRect(b);
  if (!atk || !(atk.mWidth > 0) || !(atk.mHeight > 0)) return null;
  const zRow = Number(z.row);
  let best = null;
  let bestX = z.walkingRight ? Infinity : -Infinity;
  for (let i = 0; i < b.plants.length; i++) {
    const p = b.plants[i];
    if (!p || !(p.hp > 0) || Number(p.row) !== zRow) continue;
    if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
    let overlaps = false;
    if (typeof b._getPlantCollisionRectBoard === "function" && typeof b._rectsOverlapStrictBoard === "function") {
      overlaps = b._rectsOverlapStrictBoard(atk, b._getPlantCollisionRectBoard(p));
    } else {
      const px = 200.0 + Number(p.col) * 64.0 + 12.0;
      const pw = 40.0;
      overlaps = atk.mX < px + pw && atk.mX + atk.mWidth > px;
    }
    if (!overlaps) continue;
    const cx = Number(p.col);
    if (z.walkingRight ? cx < bestX : cx > bestX) {
      bestX = cx;
      best = p;
    }
  }
  return best;
}

function findExplorerDyingCorpse(board, ez) {
  const lists = [board.dyingZombies, board.corpses, board.deadZombies];
  for (let li = 0; li < lists.length; li++) {
    const arr = lists[li];
    if (!Array.isArray(arr)) continue;
    for (let i = 0; i < arr.length; i++) {
      const d = arr[i];
      if (!d) continue;
      if (d === ez || d.zombie === ez || (ez.uid != null && d.uid === ez.uid)) return d;
      if (ez._matchedCorpse && d === ez._matchedCorpse) return d;
      if (!ez._matchedCorpse && !d._explorerClaimed && (d.id === ez.id || d.assetId === ez.id) && Number(d.row) === Number(ez.row)) {
        d._explorerClaimed = true;
        ez._matchedCorpse = d;
        return d;
      }
    }
  }
  return null;
}

// Install per-instance lifecycle hooks on live board so updateStateDie (0xb1d5ec), onElementalDamage (0xb1db40),
// onFatalDeath (0xb1da9c), and onDeathCleanup (0xb1db24) run deterministically at their C++ lifecycle transitions
function attachExplorerLifecycleMonitor(z, board) {
  if (!z || z._explorerLifecycleAttached || !board) return;
  z._explorerLifecycleAttached = true;

  if (!board._explorerTrackedSet) {
    const tracked = new Set();
    Object.defineProperty(board, "_explorerTrackedSet", {
      value: tracked,
      writable: false,
      enumerable: false,
      configurable: true,
    });
    const origStep = board.step;
    if (typeof origStep === "function") {
      board.step = function explorerPatchedStep(dt, ...rest) {
        const res = origStep.call(this, dt, ...rest);
        for (const ez of Array.from(tracked)) {
          if (!ez) {
            tracked.delete(ez);
            continue;
          }
          // Sync post-body-damage fire re-ignition (ZombieExplorer::vfunc_184, 0xb1da9c)
          if (!ez.m_hasTorch && !ez.torchOut && ez.hp > 0 && !ez.bleedingOut && !ez._isDyingZombie) {
            ez.onFatalDeath({ amount: 1, flags: 0x200, fireHit: true }, this);
          }
          const stillOnBoard = Array.isArray(this.zombies) && this.zombies.includes(ez);
          const corpse = !stillOnBoard ? findExplorerDyingCorpse(this, ez) : null;
          const corpseClip = String((corpse && (corpse.clip || corpse.dieClip || "")) || "").toLowerCase();
          const isElementalDying = Boolean(
            ez.ashDeath ||
            ez.electrocuteDeath ||
            ez._ashDying ||
            ez._electrocuteDying ||
            ez.deathMode === "ash" ||
            ez.deathMode === "electrocute" ||
            (corpse && (corpse.ash || corpse.electrocute || corpseClip === "ash" || corpseClip === "electrocute"))
          );
          if (isElementalDying && !ez._explorerElementalHandled) {
            ez._explorerElementalHandled = true;
            // ZombieExplorer::vfunc_171 (0xb1db40): extinguish torch on elemental ash/electrocute transition
            ez.onElementalDamage(this);
          }
          const inLiveDie = Boolean(
            stillOnBoard &&
            !isElementalDying &&
            (ez._isDyingZombie || ez.dyingHeadless || ez.isDying || (!(ez.hp > 0) && !ez.bleedingOut))
          );
          const inCorpseDie = Boolean(!stillOnBoard && corpse && !isElementalDying);
          if (inLiveDie || inCorpseDie) {
            if (corpse) {
              if (typeof corpse.x === "number") ez.x = corpse.x;
              ez._isDyingZombie = true;
              ez.dieAnimTime = Number(corpse.elapsed ?? corpse.t ?? corpse.dieAnimTime ?? ((ez.dieAnimTime || 0) + Number(dt || 1 / 60)));
            }
            ez._ranDieCollapse = true;
            // ZombieExplorer::vfunc_133 (0xb1d5ec): per-frame update of ZS_Die (still burns PlantGroup while torch is lit)
            ez.updateStateDie(this);
            continue;
          }
          if (!stillOnBoard) {
            if (!isElementalDying && !ez._ranDieCollapse) {
              // Ensure at least the initial die collapse check (ZombieExplorer::vfunc_133, 0xb1d5ec) runs before cleanup
              ez._isDyingZombie = true;
              ez.dieAnimTime = Number(ez.dieAnimTime || 0);
              ez._ranDieCollapse = true;
              ez.updateStateDie(this);
            }
            if (!ez._explorerDeathCleaned) {
              ez._explorerDeathCleaned = true;
              // ZombieExplorer::vfunc_185 (0xb1db24): final death cleanup extinguishes torch
              ez.onDeathCleanup(this);
            }
            tracked.delete(ez);
          }
        }
        return res;
      };
    }
  }
  board._explorerTrackedSet.add(z);
}

export class ZombieExplorer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e80e8",
    virtualSlotCount: 204,
    rttiChain: ["ZombieExplorer","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["explorer","explorer_veteran","iz_explorer","explorer_template","explorer_veteran_template"],
    referencedClipsAndEvents: ["zombie_expl_foot_inner_heel","torch_end_lit"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieExplorer" });
    this.m_hasTorch = true;
    this.torchOut = false;
  }

  // ZombieExplorer::vfunc_169 @ 0xb1d4f0
  setupFromProps(board = null, _zProps = null) {
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this._explorerPropsInited = true;
    // ZombieExplorer::vfunc_169 (0xb1d4f0): m_hasTorch (+0x448) = 1
    setExplorerTorchLayersVisible(this, true);
    if (b) attachExplorerLifecycleMonitor(this, b);
  }

  // ZombieExplorer::vfunc_71 @ 0xb1d690
  onConditionApplied(arg0 = null, arg1 = null, arg2 = null, arg3 = null, _arg4 = null) {
    let board = this.m_board || null;
    let condEnumVal = -1;
    let cLow = "";
    if (typeof arg0 === "number") {
      condEnumVal = arg0;
      if (arg1 && typeof arg1 === "object") board = arg1;
      if (typeof arg2 === "string") cLow = arg2.toLowerCase();
    } else {
      if (arg0 && typeof arg0 === "object") board = arg0;
      if (typeof arg1 === "number") condEnumVal = arg1;
      if (typeof arg3 === "string") cLow = arg3.toLowerCase();
    }
    if (!this._explorerPropsInited) {
      this.setupFromProps(board);
    } else if (board) {
      attachExplorerLifecycleMonitor(this, board);
    }
    // ZombieExplorer::vfunc_71 (0xb1d690): when m_hasTorch != 0 and condition is chill (0), freeze (1), or gum (58),
    // clear m_hasTorch = 0 and call sub_b1db68(animRig, 0) to hide torch layers
    const matchesExtinguishMask =
      (condEnumVal >= 0 && condEnumVal <= 58 && (condEnumVal === 0 || condEnumVal === 1 || condEnumVal === 58)) ||
      cLow === "chill" ||
      cLow === "chilled" ||
      cLow === "freeze" ||
      cLow === "frozen" ||
      cLow === "gum" ||
      cLow === "gummed";
    if (this.m_hasTorch && !this.torchOut && matchesExtinguishMask) {
      if (!isExplorerImmuneToCondition(this, board, condEnumVal, cLow)) {
        setExplorerTorchLayersVisible(this, false);
      }
    }
    return true;
  }

  // ZombieExplorer::vfunc_88 @ 0xb1d7f0
  getAttackRect(board = null) {
    const b = board || this.m_board || null;
    if (!this._explorerPropsInited) {
      this.setupFromProps(b);
    } else if (b) {
      attachExplorerLifecycleMonitor(this, b);
      // Sync body fire damage relight from _damageZombie (ZombieExplorer::vfunc_184, 0xb1da9c)
      if (!this.m_hasTorch && !this.torchOut && this.hp > 0 && !this.bleedingOut && !this._isDyingZombie) {
        this.onFatalDeath({ amount: 1, flags: 0x200, fireHit: true }, b);
      }
    }

    // Base Zombie::vfunc_88 (0xc4de78) rect
    let rect;
    if (b && typeof b._getZombieAttackRectBoard === "function") {
      const prevGuard = this._inExplorerAttackRect;
      const prevTorch = this.torchOut;
      this._inExplorerAttackRect = true;
      this.torchOut = true;
      try {
        rect = b._getZombieAttackRectBoard(this);
      } finally {
        this.torchOut = prevTorch;
        this._inExplorerAttackRect = prevGuard;
      }
    } else {
      rect = super.getAttackRect600p();
    }
    if (!rect || !(rect.mWidth > 0) || !(rect.mHeight > 0)) return rect;

    // ZombieExplorer::vfunc_88 (0xb1d7f0): only shift rect when m_hasTorch (+0x448) != 0
    if (!this.m_hasTorch || this.torchOut) {
      return rect;
    }

    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pamId = b && typeof b._zombiePamId === "function" ? b._zombiePamId(this) : (this.assetId || this.id);
    const zpam = b && typeof b._getPam === "function" ? b._getPam("zombie", pamId) : null;
    if (!rigApi || typeof rigApi.getClipLayerX !== "function" || !zpam) {
      return rect;
    }

    let clip = "idle";
    let t = Number((b && b.animTime) || 0) + Number(this.animOffset || 0);
    if (this._isDyingZombie || this.dyingHeadless) {
      clip = "die";
      t = Number(this.dieAnimTime || 0);
    } else if (!this._inClipSelect && typeof rigApi.selectZombieClipAndTime === "function" && b) {
      this._inClipSelect = true;
      try {
        const sel = rigApi.selectZombieClipAndTime(b, this, zpam);
        if (sel && sel.clip) {
          clip = String(sel.clip);
          t = Number(sel.t || 0);
        }
      } finally {
        this._inClipSelect = false;
      }
    } else if (this.eating) {
      clip = "eat";
      t = Number(this.eatAnimTime || 0);
    } else if (this._gsActive && this.walkClipName && typeof this.walkAnimTime === "number") {
      clip = this.walkClipName;
      t = this.walkAnimTime;
    }

    // sub_9dfbd4 (0x9dfbd4) -> sub_9df948 (0x9df948): read heel and lit torch x positions in active clip
    const hx = rigApi.getClipLayerX(zpam, clip, "zombie_expl_foot_inner_heel");
    if (!hx || !hx.length) return rect;
    const tx = rigApi.getClipLayerX(zpam, clip, "torch_end_lit");
    if (!tx || tx.length !== hx.length) return rect;

    const fps = Math.max(1, Number(zpam.fps || 30));
    const n = tx.length;
    const rawFrame = Math.floor(Math.max(0, t) * fps);
    const f = clip === "die" ? Math.min(Math.max(0, rawFrame), n - 1) : (((rawFrame % n) + n) % n);

    // Convert 1200p PAM delta to 600p Board Space (* 0.5 * artScale)
    const dxBu = (tx[f] - hx[f]) * 0.5 * Number(this.artScale || 1);
    // sub_b1d988 (0xb1d988) -> sub_dafd78 (0xdafd78) / sub_dafe84 (0xdafe84): ZombieExplorerProps MaxTorchReach (+0x234)
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
    const maxTorchReach = Number(props.MaxTorchReach ?? 50);
    const clampedShift = dxBu < -maxTorchReach ? -maxTorchReach : dxBu;
    // sub_c3e418 (0xc3e418): facing sign (+1.0 walking left, -1.0 walking right)
    const facingSign = (this.walkingRight || this.hypnotized) ? -1.0 : 1.0;
    rect.mX = Math.trunc(facingSign * clampedShift + rect.mX);
    return rect;
  }

  // ZombieExplorer::vfunc_124 @ 0xb1d4fc
  updateStateWalk(board = null, targetOverride = null) {
    const b = board || this.m_board || null;
    if (!this._explorerPropsInited) {
      this.setupFromProps(b);
    } else if (b) {
      attachExplorerLifecycleMonitor(this, b);
    }
    if (!this.m_hasTorch && !this.torchOut && this.hp > 0 && !this.bleedingOut && !this._isDyingZombie) {
      this.onFatalDeath({ amount: 1, flags: 0x200, fireHit: true }, b);
    }

    // ZombieExplorer::vfunc_124 (0xb1d4fc): when m_hasTorch != 0, check target (Zombie::vfunc_108);
    // if PlantGroup (sub_133566c), burn via sub_1336d2c(..., 0x200, 2, 0, this) without stopping to eat
    const isFrozenOrChilled = Number(this.chillTimer || 0) > 0 || Number(this.freezeTimer || 0) > 0;
    if (this.m_hasTorch && !this.torchOut && !isFrozenOrChilled) {
      const target = targetOverride || (typeof this.cppEatTarget === "function" ? this.cppEatTarget() : null) || findOverlappingExplorerPlant(this, b);
      if (!target) return false;
      const isPlantEntity = Boolean(
        (typeof target.isKindOf === "function" && (target.isKindOf("Plant") || target.isKindOf("PlantGroup"))) ||
        (b && Array.isArray(b.plants) && b.plants.includes(target))
      );
      if (!isPlantEntity) {
        // sub_c3d428 (0xc3d428): non-PlantGroup target (e.g. holoshield / hypnotized zombie) enters state 2 (ZS_Eat)
        if (typeof this.cppSetState === "function" && typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
          this.cppSetState(2);
        }
        return false;
      }
      return burnExplorerPlantGroup(this, b, target);
    }

    // Torch extinguished -> Zombie::vfunc_124 (0xc506b4): normal walking -> enters ZS_Eat on target contact
    const fallbackTarget = targetOverride || (typeof this.cppEatTarget === "function" ? this.cppEatTarget() : null);
    if (fallbackTarget && typeof this.cppSetState === "function" && typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      this.cppSetState(2);
    }
    return false;
  }

  // ZombieExplorer::vfunc_133 @ 0xb1d5ec
  updateStateDie(board = null) {
    const b = board || this.m_board || null;
    // Zombie::vfunc_133 (0xc51be4) base die state update, followed by lit-torch PlantGroup burn check
    if (this.m_hasTorch && !this.torchOut && b) {
      const target = (typeof this.cppEatTarget === "function" ? this.cppEatTarget() : null) || findOverlappingExplorerPlant(this, b);
      if (target) {
        const isPlantEntity = Boolean(
          (typeof target.isKindOf === "function" && (target.isKindOf("Plant") || target.isKindOf("PlantGroup"))) ||
          (Array.isArray(b.plants) && b.plants.includes(target))
        );
        if (isPlantEntity) {
          return burnExplorerPlantGroup(this, b, target);
        }
      }
    }
    return false;
  }

  // ZombieExplorer::vfunc_171 @ 0xb1db40
  onElementalDamage(_board = null) {
    // ZombieExplorer::vfunc_171 (0xb1db40): if m_hasTorch (+0x448) != 0, clear m_hasTorch = 0 and hide torch layers via sub_b1db68(rig, 0)
    if (this.m_hasTorch || !this.torchOut) {
      setExplorerTorchLayersVisible(this, false);
    }
    return this;
  }

  // ZombieExplorer::vfunc_184 @ 0xb1da9c
  onFatalDeath(damageInfo = null, _board = null) {
    // sub_c49068 (0xc49068): (*(uint8_t*)(this + 0x170) & 4) == 0 -> zombie is alive and not bleeding out / dying
    const notDyingOrBleedingOut =
      !this.bleedingOut &&
      !this._isDyingZombie &&
      !this.dyingHeadless &&
      !this.isDying &&
      Number(this.hp ?? 1) > 0;
    if (!notDyingOrBleedingOut) return false;

    // ZombieExplorer::vfunc_184 (0xb1da9c): when m_hasTorch == 0, positive fire damage (flag 0x200) re-ignites torch
    if (!this.m_hasTorch || this.torchOut) {
      const amount = typeof damageInfo === "number"
        ? damageInfo
        : Number((damageInfo && (damageInfo.amount ?? damageInfo.dmg)) ?? 0);
      const rawFlags = Number((damageInfo && damageInfo.flags) || 0);
      const hasFireFlag = Boolean(
        (damageInfo && damageInfo.fireHit) ||
        (rawFlags & 0x200) !== 0 ||
        (rawFlags & DamageFlags.FIRE) !== 0
      );
      if (amount > 0 && hasFireFlag) {
        setExplorerTorchLayersVisible(this, true);
        // sub_c3e204 (0xc3e204) -> Zombie::vfunc_62 (0xc41d24): exit eating back to walk when torch re-ignites
        if (this.eating || this.isEating) {
          this.eating = false;
          this.isEating = false;
        }
        if (typeof this.cppState === "function" && this.cppState() === 2 && typeof this.cppSetState === "function") {
          this.cppSetState(1);
        }
        return true;
      }
    }
    return false;
  }

  // ZombieExplorer::vfunc_185 @ 0xb1db24
  onDeathCleanup(_board = null) {
    // ZombieExplorer::vfunc_185 (0xb1db24): unconditionally clear m_hasTorch = 0 and hide torch layers via sub_b1db68(rig, 0)
    setExplorerTorchLayersVisible(this, false);
    return this;
  }
}
