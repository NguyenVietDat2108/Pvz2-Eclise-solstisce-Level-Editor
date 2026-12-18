/**
 * PlantJalapeno.mjs
 * Pure ES6 implementation of libPVZ2.so PlantJalapeno.
 * RTTI Inheritance: PlantJalapeno -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2460298 (121 virtual slots)
 * Bound Solstice Entities: jalapeno, jalapeno_t3
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantJalapeno extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2460298",
    virtualSlotCount: 121,
    rttiChain: ["PlantJalapeno", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["jalapeno", "jalapeno_t3"],
    referencedClipsAndEvents: ["onAnimStoppedCallback", "Play_Plant_Jalepeno_Attack"],
  });

  constructor(plant) {
    super(plant);
    this.f32_10 = 0x7f7fffff; // +0x10: m_explodedAtTime (FLT_MAX until detonation)
    this.i32_14 = -1; // +0x14: m_lastExplosionPropagationDistance
    this.m_damagedEntities = []; // +0x18..+0x28: std::vector<RtWeakPtr<RtObject>>
    this._damagedCapacity = 0; // +0x28: end-of-storage capacity tracking (ptr_28)
  }

  vfunc_GetInstantDamageFlags(baseFlags) {
    const out = Array.isArray(baseFlags) ? [...baseFlags] : [];
    for (const req of ["fire", "ash_death", "hits_shield_and_body", "no_death_spawns"]) {
      if (!out.some((f) => String(f || "").toLowerCase() === req)) out.push(req);
    }
    return out;
  }

  // sub_127323c @ 0x127323c: returns m_plant->m_isOnBoard (+0xc0)
  isOwningPlantOnBoard(plant) {
    const p = plant || this.m_plant;
    return Boolean(p && !p.isPreview && !p.dead);
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-construct (*arg0 = 0; RtWeakPtr_AssignRaw(arg0, *arg1))
  wrapWeakPtr(dstRef, srcPtr) {
    const out = dstRef || { target: null };
    out.target = null;
    if (srcPtr && typeof srcPtr === "object" && "target" in srcPtr) {
      out.target = srcPtr.target ?? null;
    } else {
      out.target = srcPtr ?? null;
    }
    return out;
  }

  // sub_14d90ec @ 0x14d90ec: RtWeakPtr move-construct into vector slot (*arg0 = *arg1; *arg1 = 0)
  copyWeakPtrHandle(vec, srcRef) {
    if (!Array.isArray(vec) || !srcRef) return null;
    const moved = srcRef.target ?? null;
    srcRef.target = null;
    if (moved !== null) vec.push(moved);
    return moved;
  }

  // sub_6fdddc @ 0x6fdddc: construct Sexy::Delegate1<const std::string&> pairing target weak ptr + callback name
  bindAnimCallbackDelegate(targetWeakPtr, callbackName) {
    const copiedTarget = this.wrapWeakPtr({ target: null }, targetWeakPtr);
    return {
      vtableName: "Sexy_Delegate1_std_string_const",
      target: copiedTarget.target,
      callbackName: String(callbackName || ""),
      extra0: 0,
      extra1: 0,
      extra2: 0,
      flags: 0,
    };
  }

  // sub_c36fe4 @ 0xc36fe4: lazy RtClass singleton getter for "Zombie"
  isZombieEntityInstance() {
    if (RtClassRegistry && typeof RtClassRegistry.getClass === "function") {
      return RtClassRegistry.getClass("Zombie") || "Zombie";
    }
    return "Zombie";
  }

  // sub_8051ec @ 0x8051ec: lazy RtClass singleton getter for "GridItem"
  resolveEcGridItemRTTI() {
    if (RtClassRegistry && typeof RtClassRegistry.getClass === "function") {
      return RtClassRegistry.getClass("GridItem") || "GridItem";
    }
    return "GridItem";
  }

  // sub_10b0608 @ 0x10b0608: post Wwise audio event on plant entity
  playSoundEvent(plant, eventName, delaySec = 0.0, board = null) {
    const p = plant || this.m_plant;
    const b = board || (p && p.m_board);
    if (b && typeof b._playSfx === "function" && delaySec <= 0) {
      b._playSfx(eventName);
    }
    return true;
  }

  // sub_1272260 @ 0x1272260: build DamageInfo from plant damage definition (+0x98), setting fire damage flag 0x100
  checkIfPlantIs(plant, props) {
    const p = plant || this.m_plant;
    const dmg = Number((props && (props.PacketDamage ?? props.ExplosionDamage ?? props.Damage)) ?? (p && p.damage) ?? 1800);
    return {
      attacker: p,
      damage: dmg,
      flags: 0x100,
      damageFlags: this.vfunc_GetInstantDamageFlags([]),
    };
  }

  // sub_86f180 @ 0x86f180: query Zombies and GridItems in row on target columns [minCol..maxCol]
  invokeGetZombiesAlongFenceBeam(board, row, minCol, maxCol) {
    const out = [];
    if (!board) return out;
    const { LAWN_X, CELL_W } = getApkShared();
    if (Array.isArray(board.zombies)) {
      for (let i = 0; i < board.zombies.length; i++) {
        const z = board.zombies[i];
        if (!z || z.hp <= 0 || z.row !== row) continue;
        const zCol = Math.floor((Number(z.x || 0) - LAWN_X) / CELL_W);
        if (zCol >= minCol && zCol <= maxCol) {
          out.push({ kind: "Zombie", entity: z });
        }
      }
    }
    if (Array.isArray(board.gridItems)) {
      for (let i = 0; i < board.gridItems.length; i++) {
        const g = board.gridItems[i];
        if (!g || g.row !== row || g.col < minCol || g.col > maxCol) continue;
        out.push({ kind: "GridItem", entity: g });
      }
    }
    return out;
  }

  // sub_c56b90 @ 0xc56b90: evaluate zombie target filter mask (0x400 = enemy non-hypnotized targetable zombie)
  resolveEvaluateZombieTarget(zombie, filterMask, attackerPlant) {
    if (!zombie || zombie.hp <= 0 || zombie.mowedDown) return false;
    if ((filterMask & 0x400) !== 0 && zombie.hypnotized) return false;
    if (attackerPlant && zombie.isPhaseShifted) return false;
    return true;
  }

  // sub_7ca3c0 @ 0x7ca3c0: std::vector<RtWeakPtr>::push_back reallocation slow path
  resolveCaVectorRtWeakPtr(entity) {
    if (entity && !this.m_damagedEntities.includes(entity)) {
      this.m_damagedEntities.push(entity);
      this._damagedCapacity = Math.max(this.m_damagedEntities.length, this._damagedCapacity * 2, 4);
    }
  }

  // sub_1273244 @ 0x1273244: remove Jalapeno plant entity after lane fire wave finishes propagating
  destroyOwningPlant(plant, reasonMask = 0x800000000, flags = 0, board = null) {
    const p = plant || this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    p.dead = true;
    p.destroyReasonMask = reasonMask;
    p.destroyFlags = flags;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // sub_ec680c @ 0xec680c: spawn "POPANIM_EFFECTS_JALAPENO_FIRE" (EffectAnimRig_JalapenoFireSquare sub_db838c)
  // across every column in the lane with 0.075s outward delay (sub_db8c6c / sub_db8ce0), record m_explodedAtTime, and hide plant
  resolveDbCeRecord(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS } = getApkShared();
    const totalCols = Number((b && b.cols) ?? COLS ?? 9);
    const pCol = Math.max(0, Math.trunc(Number((p && p.col) ?? 0)));
    const pRow = Math.max(0, Math.trunc(Number((p && p.row) ?? 0)));
    const curTime = Number((b && b.elapsed) ?? 0);

    for (let c = pCol; c >= 0; c--) {
      const delay = (pCol - c) * 0.075;
      if (b && typeof b._spawnPopAnimEffect === "function") {
        b._spawnPopAnimEffect("POPANIM_EFFECTS_JALAPENO_FIRE", LAWN_X + (c + 0.5) * CELL_W, LAWN_Y + (pRow + 0.8) * CELL_H, {
          row: pRow,
          col: c,
          delay,
        });
      }
    }
    for (let c = pCol + 1; c < totalCols; c++) {
      const delay = (c - pCol) * 0.075;
      if (b && typeof b._spawnPopAnimEffect === "function") {
        b._spawnPopAnimEffect("POPANIM_EFFECTS_JALAPENO_FIRE", LAWN_X + (c + 0.5) * CELL_W, LAWN_Y + (pRow + 0.8) * CELL_H, {
          row: pRow,
          col: c,
          delay,
        });
      }
    }

    this.f32_10 = curTime;
    this.i32_14 = -1;
    this.m_damagedEntities.length = 0;
    if (p) {
      p.hidden = true;
    }
    return 1;
  }

  // vfunc_7 @ 0xec6608 — PlantFramework::initPlantFramework
  // Registers "onAnimStoppedCallback" delegate on PlantAnimRig::vfunc_34, plays "Play_Plant_Jalepeno_Attack", and arms m_explodedAtTime.
  initPlantFramework(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (this.isOwningPlantOnBoard(p)) {
      if (p) {
        const plantWeakPtr = this.wrapWeakPtr({ target: null }, p.m_thisPtr ?? p);
        const stoppedDelegate = this.bindAnimCallbackDelegate(plantWeakPtr, "onAnimStoppedCallback");
        p.animCallbackName = stoppedDelegate.callbackName;
        p.animStoppedDelegate = stoppedDelegate;
        const animRig = p.m_animRig || p.animRig;
        if (animRig && typeof animRig.vfunc_34 === "function") {
          animRig.vfunc_34(stoppedDelegate);
        }
      }
      this.playSoundEvent(p, "Play_Plant_Jalepeno_Attack", 0.0, b);
    }
    this.f32_10 = 0x7f7fffff;
    this.i32_14 = -1;
    this.m_damagedEntities.length = 0;
    return 1;
  }

  // vfunc_36 @ 0xec6cc0 — PlantFramework::updatePlantAbility
  // Propagates lane fire damage outward every 0.075s per tile, deduplicating hits in m_damagedEntities, and destroys Jalapeno once wave passes board edges.
  updatePlantAbility(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const curTime = Number((b && b.elapsed) ?? 0);
    if (curTime < this.f32_10) return 0;

    const { COLS } = getApkShared();
    const totalCols = Number((b && b.cols) ?? COLS ?? 9);
    const pCol = Math.trunc(Number((p && p.col) ?? 0));
    const pRow = Math.trunc(Number((p && p.row) ?? 0));
    const targetDist = Math.trunc((curTime - this.f32_10) / 0.075);

    if (this.i32_14 < targetDist) {
      const hits = [];
      while (this.i32_14 < targetDist) {
        this.i32_14 += 1;
        const leftCol = Math.max(-1, pCol - this.i32_14);
        const rightCol = Math.min(totalCols + 1, pCol + this.i32_14);
        const found = this.invokeGetZombiesAlongFenceBeam(b, pRow, leftCol, rightCol);
        for (let i = 0; i < found.length; i++) hits.push(found[i]);
      }

      const props = (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
      const dmgInfo = this.checkIfPlantIs(p, props);
      const zombieClass = this.isZombieEntityInstance();
      const gridItemClass = this.resolveEcGridItemRTTI();
      for (let i = 0; i < hits.length; i++) {
        const entry = hits[i];
        const ent = entry.entity;
        if (!ent || this.m_damagedEntities.includes(ent)) continue;
        const isZombie = (typeof ent.vfunc_4 === "function" ? ent.vfunc_4(zombieClass) : entry.kind === "Zombie");
        if (isZombie) {
          if (!this.resolveEvaluateZombieTarget(ent, 0x400, p)) continue;
          if (b && typeof b._damageZombie === "function") {
            b._damageZombie(ent, dmgInfo.damage, false, [], false, { damageFlags: dmgInfo.damageFlags });
          } else {
            ent.hp -= dmgInfo.damage;
          }
        } else {
          const isGridItem = (typeof ent.vfunc_4 === "function" ? ent.vfunc_4(gridItemClass) : entry.kind === "GridItem");
          if (isGridItem) {
            if (typeof ent.vfunc_52 === "function" && !ent.vfunc_52()) continue;
            if (b && typeof b._shatterIceBlockItem === "function" && (ent.isFreezeEncase || ent.isIceBlock)) {
              const gIdx = b.gridItems.indexOf(ent);
              if (gIdx !== -1) b._shatterIceBlockItem(gIdx, true);
            } else if (ent.destructible && typeof ent.hp === "number") {
              ent.hp -= dmgInfo.damage;
            }
          }
        }
        const pendingPtr = { target: ent };
        if (this.m_damagedEntities.length < this._damagedCapacity) {
          this.copyWeakPtrHandle(this.m_damagedEntities, pendingPtr);
        } else {
          this.resolveCaVectorRtWeakPtr(pendingPtr.target);
        }
      }
    }

    if (pCol - this.i32_14 <= -2 && pCol + this.i32_14 > totalCols + 1) {
      return this.destroyOwningPlant(p, 0x800000000, 0, b);
    }
    return 1;
  }

  // vfunc_60 @ 0x101a9dc — PlantFramework::canBeTargetedByZombieEat
  canBeTargetedByZombieEat() {
    return 0;
  }

  // vfunc_61 @ 0x101a9e4 — PlantFramework::canBeDamagedByZombies
  canBeDamagedByZombies() {
    return 0;
  }

  // vfunc_81 @ 0x101a9ec — PlantFramework::isPlantIncapacitated
  isPlantIncapacitated() {}

  // vfunc_87 @ 0x101a9f0 — PlantFramework::isPlantUntargetableLow
  isPlantUntargetableLow() {
    return 1;
  }

  // vfunc_96 @ 0xec6808 — PlantFramework::syncPlantAnimRigClips (onAnimStoppedCallback)
  // Triggers full-lane fire PopAnim wave and starts explosion propagation via sub_ec680c.
  syncPlantAnimRigClips(board = null) {
    return this.resolveDbCeRecord(board);
  }
}

RtClassRegistry.registerOopClass("PlantJalapeno", PlantJalapeno, "PlantFramework", PlantJalapeno.binaryMetadata);
export default PlantJalapeno;
