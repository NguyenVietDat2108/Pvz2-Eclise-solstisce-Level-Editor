/**
 * PlantLaserBean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantLaserBean.
 * RTTI Inheritance: PlantLaserBean -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2450478 (121 virtual slots)
 * Bound Solstice Entities: laser_bean
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantLaserBean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2450478",
    virtualSlotCount: 121,
    rttiChain: ["PlantLaserBean", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["laser_bean"],
    referencedClipsAndEvents: ["PlantAnimRig_LaserBean", "Play_LaserBean_Fire", "POPANIM_EFFECTS_LASERBEAN_LASER", "animation", "laserbean_blast_base", "Play_LaserBean_Food"],
  });

  constructor(plant) {
    super(plant);
    this.m_idlePostAttack = false;
    this.m_nextLaserDamageTime = 3.4028235e38;
    this.m_hitEntities = new Set();
  }

  // sub_abb938 @ 0xabb938: compute row render order ((base + offset) + row * 16000)
  resolveComputeRowRender(baseOrder, row, offset = 0) {
    return (Number(baseOrder) + Number(offset)) + ((row | 0) * 16000);
  }

  // sub_7c94b4 @ 0x7c94b4: PlantFramework::vfunc_12 base render order
  invokeBaseOnPlantRemoving() {
    if (typeof super.onPlantRemoving === "function") {
      return super.onPlantRemoving();
    }
    const r = this.m_plant ? (this.m_plant.row | 0) : 0;
    return 404000 + r * 16000;
  }

  // sub_ce4d8c @ 0xce4d8c: get active Board instance
  getActiveBoard(board = null) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_1272260 @ 0x1272260: construct action DamageInfo struct from plant damage stats
  checkIfPlantIs(plant, isPlantFood = false) {
    const amount = isPlantFood
      ? Number((plant && plant.pfDamage) ?? 1800)
      : Number((plant && plant.dmg) ?? 40);
    const damageFlags = isPlantFood ? ["bypass_shield", "plantfood_effect"] : ["bypass_shield"];
    return { amount, damageFlags };
  }

  // sub_10b0608 @ 0x10b0608: post positional plant audio event
  playSoundEvent(board, soundName) {
    if (board && typeof board._playSound === "function") {
      board._playSound(soundName);
      return 1;
    }
    return 0;
  }

  // sub_105cef0 @ 0x105cef0: lookup PopAnim resource handle in ResourceManager
  playEffectPopAnimClip(board, pamId) {
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", pamId);
    }
    return pamId;
  }

  // sub_1230edc @ 0x1230edc: Effect_PopAnim::GetRtClass()
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_aa1efc @ 0xaa1efc: Board::SpawnEffectObject(board, rtClass)
  resolveEffectWorldPosition(_board, rtClass) {
    return { rtClass, pam: "", clip: "", x: 0, y: 0, renderOrder: 0, scale: 1.0, elapsed: 0, dur: 0.42 };
  }

  // sub_123251c @ 0x123251c: Effect_PopAnim::SetPopAnimResource
  setEffectPopAnimRender(fx, pamRes, scale = 1.0) {
    if (fx) {
      fx.pam = pamRes;
      fx.scale = scale;
    }
    return fx;
  }

  // sub_ac46dc @ 0xac46dc: EffectObject::SetPositionAndRenderOrder
  resolveEffectObjectSetPositionAndRenderOrder(fx, x, y, renderOrder) {
    if (fx) {
      fx.x = x;
      fx.y = y;
      fx.renderOrder = renderOrder;
    }
    return fx;
  }

  // sub_1232824 @ 0x1232824: Effect_PopAnim::PlaySingleClip and commit onto board splats
  bindEffectPopAnimResource(board, fx, clipName) {
    if (!fx) return 0;
    fx.clip = clipName;
    if (board && Array.isArray(board.splats)) {
      board.splats.push(fx);
      return 1;
    }
    return 0;
  }

  // sub_86f180 @ 0x86f180: EntityFinder::QueryRow collecting lane zombies and grid items
  invokeGetZombiesAlongFenceBeam(board, row) {
    const out = [];
    if (!board) return out;
    if (Array.isArray(board.zombies)) {
      for (const z of board.zombies) {
        if (z && z.row === row) out.push(z);
      }
    }
    if (Array.isArray(board.gridItems)) {
      for (const g of board.gridItems) {
        if (g && g.row === row) out.push(g);
      }
    }
    return out;
  }

  // sub_c36fe4 @ 0xc36fe4: dynamic check whether entity is a Zombie
  isZombieEntityInstance(entity) {
    return Boolean(entity && !entity.destructible && !entity.isPlant);
  }

  // sub_8051ec @ 0x8051ec: dynamic check whether entity is a GridItem
  resolveEcGridItemRTTI(entity) {
    return Boolean(entity && entity.destructible);
  }

  // sub_c56b90 @ 0xc56b90: return true if zombie is excluded by target filter
  resolveReturnTrueZombie(z) {
    return Boolean(!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z._thymeWarp || z.bleedingOut);
  }

  // sub_1272850 @ 0x1272850: Plant::HasValidTargetInRow
  checkWhetherValidTarget(board, plant) {
    if (!board || !plant || !Array.isArray(board.zombies)) return false;
    return board.zombies.some((z) => z && !this.resolveReturnTrueZombie(z) && z.row === plant.row);
  }

  // sub_9df8cc @ 0x9df8cc: PopAnimRig::GetLocatorPosition(rig, locatorName)
  updateGraveBusterInternal(rig, locatorName, fallbackMaxX) {
    if (rig && typeof rig.getLocatorPosition === "function") {
      const pos = rig.getLocatorPosition(locatorName);
      if (pos && Number.isFinite(pos.x)) return pos.x;
    }
    return fallbackMaxX;
  }

  // sub_9b17d0 @ 0x9b17d0: convert world X coordinate to grid column index
  resolveConvertWorldCoordinate(worldX) {
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    const col = Math.floor((Number(worldX) - LAWN_X) / CELL_W);
    return Math.max(0, Math.min(Number(COLS || 9), col));
  }

  // sub_5ab660 @ 0x5ab660: RtWeakPtr::Equals check against hit entity set
  resolveAbTestRtWeakPtr(hitSet, entity) {
    return Boolean(hitSet && hitSet.has(entity));
  }

  // sub_14d90ec @ 0x14d90ec: move-construct RtWeakPtr handle for hit entity
  copyWeakPtrHandle(entity) {
    return entity;
  }

  // sub_7ca3c0 @ 0x7ca3c0: append RtWeakPtr handle to m_hitEntities collection
  resolveCaVectorRtWeakPtr(hitSet, handle) {
    if (hitSet && handle) hitSet.add(handle);
    return hitSet;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base onPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 1;
  }

  // sub_12723ec @ 0x12723ec: Plant::FinishAttackAnim
  invokeFinishAttackAnim(plant) {
    if (plant && typeof plant.finishAttackAnim === "function") {
      plant.finishAttackAnim();
      return 1;
    }
    return 0;
  }

  // Reflected RMethod @ 0xe465ac
  onPlantFoodMainAnimStopped() {
    this.m_hitEntities.clear();
    return 1;
  }

  // vfunc_7 @ 0xe464bc
  initPlantFramework() {
    const p = this.m_plant;
    this.m_idlePostAttack = false;
    this.m_nextLaserDamageTime = 3.4028235e38;
    this.m_hitEntities.clear();
    const rigClass = "PlantAnimRig_LaserBean";
    if (p && p.m_animRig) {
      p.m_animRig.rigClass = rigClass;
      p.m_animRig.onPlantFoodMainAnimStopped = () => this.onPlantFoodMainAnimStopped();
    }
    return 1;
  }

  // vfunc_12 @ 0xe46630
  onPlantRemoving() {
    const p = this.m_plant;
    const pfActive = typeof this.isPlantFoodActive === "function"
      ? Boolean(this.isPlantFoodActive())
      : Boolean(p && (p.pfTimer || 0) > 0);
    if (pfActive && p) {
      return this.resolveComputeRowRender(412000, p.row, 0);
    }
    return this.invokeBaseOnPlantRemoving();
  }

  // vfunc_18 @ 0xe46e48
  onPlantDying(board = null) {
    const p = this.m_plant;
    const b = this.getActiveBoard(board);
    if (!p || !b) return 0;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const footY = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
    const dmgInfo = this.checkIfPlantIs(p, false);

    this.playSoundEvent(b, "Play_LaserBean_Fire");
    const pamRes = this.playEffectPopAnimClip(b, "POPANIM_EFFECTS_LASERBEAN_LASER");
    const fxClass = this.spawnEffectPopAnim();
    const fx = this.resolveEffectWorldPosition(b, fxClass);
    this.setEffectPopAnimRender(fx, pamRes, 1.0);
    const order = this.resolveComputeRowRender(412000, p.row, 0);
    this.resolveEffectObjectSetPositionAndRenderOrder(fx, footX - 100.0 * BOARD_TO_PX, footY - 105.0 * BOARD_TO_PX, order);
    this.bindEffectPopAnimResource(b, fx, "animation");

    const maxReach = LAWN_X + COLS * CELL_W + 160;
    const laneEntities = this.invokeGetZombiesAlongFenceBeam(b, p.row);
    for (const ent of laneEntities) {
      if (this.isZombieEntityInstance(ent)) {
        if (this.resolveReturnTrueZombie(ent)) continue;
        if (ent.x >= footX - 8 && ent.x <= maxReach && typeof b._damageZombie === "function") {
          b._damageZombie(ent, dmgInfo.amount, true, [], false, { damageFlags: dmgInfo.damageFlags });
        }
      } else if (this.resolveEcGridItemRTTI(ent) && ent.hp > 0) {
        const gx = ent.worldX ?? (LAWN_X + (ent.col + 0.5) * CELL_W);
        if (gx >= footX - 8 && gx <= maxReach) {
          ent.hp -= dmgInfo.amount;
        }
      }
    }
    return 1;
  }

  // vfunc_36 @ 0xe465f4
  updatePlantAbility(board = null) {
    if (!this.m_idlePostAttack) return 0;
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!this.checkWhetherValidTarget(b, p)) {
      this.m_idlePostAttack = false;
    }
    return 1;
  }

  // vfunc_38 @ 0xe467b0
  fireAttack(board = null, ctx = null) {
    const { LAWN_X, CELL_W, COLS, BOARD_TO_PX } = getApkShared();
    if (!ctx) {
      const p = this.m_plant;
      const b = board || (p && p.m_board) || null;
      if (!p || !b) return false;
      const boneName = "laserbean_blast_base";
      const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const rawBeamX = this.updateGraveBusterInternal(p.m_animRig, boneName, LAWN_X + COLS * CELL_W);
      const beamEndCol = Math.max(COLS, this.resolveConvertWorldCoordinate(rawBeamX));
      const maxReach = LAWN_X + beamEndCol * CELL_W + 220;
      const dmgInfo = this.checkIfPlantIs(p, true);
      p._lastTrackedBlastBone = boneName;

      const laneEntities = this.invokeGetZombiesAlongFenceBeam(b, p.row);
      for (const ent of laneEntities) {
        if (this.resolveAbTestRtWeakPtr(this.m_hitEntities, ent)) continue;
        if (this.isZombieEntityInstance(ent)) {
          if (this.resolveReturnTrueZombie(ent)) continue;
          if (ent.x >= footX - 10 && ent.x <= maxReach) {
            this.resolveCaVectorRtWeakPtr(this.m_hitEntities, this.copyWeakPtrHandle(ent));
            if (typeof b._damageZombie === "function") {
              b._damageZombie(ent, dmgInfo.amount, true, [], false, { damageFlags: dmgInfo.damageFlags });
            }
          }
        } else if (this.resolveEcGridItemRTTI(ent) && ent.hp > 0) {
          const gx = ent.worldX ?? (LAWN_X + (ent.col + 0.5) * CELL_W);
          if (gx >= footX - 10 && gx <= maxReach) {
            this.resolveCaVectorRtWeakPtr(this.m_hitEntities, this.copyWeakPtrHandle(ent));
            ent.hp -= dmgInfo.amount;
          }
        }
      }
      return true;
    }

    const { p, footX, footY, spec, fwChain, gridIdx, bpxYAttack } = ctx;
    const isFume = board._h2_hasItem(fwChain, "PlantFumeshroom");
    const minReach = isFume ? (LAWN_X + p.col * CELL_W) : (footX - 8);
    const maxReach = isFume
      ? Math.min(LAWN_X + COLS * CELL_W + 24, LAWN_X + (p.col + 5) * CELL_W)
      : (LAWN_X + COLS * CELL_W + 160);
    const beamPamId = isFume ? "POPANIM_EFFECTS_FUMESHROOM_BUBBLES" : "";
    if (beamPamId) {
      board._getPam("popanim", beamPamId);
      const beamX = isFume ? (footX - 85.0 * BOARD_TO_PX) : (footX - 100.0 * BOARD_TO_PX);
      const beamY = isFume ? (footY - 115.0 * bpxYAttack) : (footY - 105.0 * bpxYAttack);
      board.splats.push({
        pam: beamPamId,
        clip: isFume ? "special" : board._h2_pickPamClipVariant(spec && spec.clips, p.tier || 1, "animation"),
        pamAnchor: (spec && spec.pamAnchor) || [0, 0],
        pamAnchorInPamUnits: !(spec && spec.pamAnchor),
        scale: (spec && spec.scale) || 1.0,
        x: beamX,
        y: beamY,
        elapsed: 0,
        dur: isFume ? (36.0 / 30.0) : 0.42,
      });
    }
    const hitPamId = isFume ? "POPANIM_EFFECTS_FUMESHROOM_BUBBLES_HIT" : ((spec && spec.impactPam) || "");
    if (hitPamId) board._getPam("popanim", hitPamId);
    const beamFlags = (p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : ["bypass_shield"];
    if (!board._h2_hasItemCI(beamFlags, "bypass_shield")) beamFlags.push("bypass_shield");
    const beamCondSpecs = (spec && Array.isArray(spec.conditionSpecs)) ? spec.conditionSpecs : [];
    const hitTorsoY = footY - 32.0 * bpxYAttack;
    for (const z of board.zombies) {
      if (!z.hypnotized && !z.isUnderDancerPiano && !z._thymeWarp && z.row === p.row && z.x >= minReach && z.x <= maxReach) {
        board._damageZombie(z, Number(p.dmg ?? 0), true, p.conditions || [], false, { damageFlags: beamFlags, condSpecs: beamCondSpecs });
        if (hitPamId) {
          const zHalfW = z.hitRect && z.hitRect.mWidth ? Math.max(16, z.hitRect.mWidth * 0.5 * BOARD_TO_PX) : 22;
          board.splats.push({ pam: hitPamId, clip: "animation", x: z.x - zHalfW * 0.4, y: hitTorsoY, elapsed: 0, dur: isFume ? (14.0 / 30.0) : 0.28 });
        }
      }
    }
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
      if (g.destructible && g.hp > 0 && g.row === p.row && gx >= minReach && gx <= maxReach) {
        g.hp -= (p.dmg || 0);
        if (g.hp <= 0) {
          const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
          if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) board._shatterIceBlockItem(gi, false);
          else {
            board._recordDestroyedGridItem(g.id);
            board.gridItems.splice(gi, 1);
          }
        }
      }
    }
    return true;
  }

  // vfunc_40 @ 0xe46680
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xe46688
  activatePlantFood(board = null, ctx = null) {
    this.m_nextLaserDamageTime = Number((board && board.elapsed) || 0);
    this.m_hitEntities.clear();
    this.m_idlePostAttack = false;
    this.playSoundEvent(board, "Play_LaserBean_Food");
    if (!ctx) {
      this.invokeBaseActivatePlantFood(board, ctx);
      return true;
    }

    const { LAWN_X, CELL_W, COLS } = getApkShared();
    const { p, pam, rigApi } = ctx;
    const pfActLb = (p.actions && p.actions[1]) || null;
    const pfSpec = p.pfProjectileSpec || p.projectileSpec;
    const onDurLb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 25.0 / 30.0) : (25.0 / 30.0);
    const beamDurLb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 55.0 / 30.0) : (55.0 / 30.0);
    const offDurLb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 25.0 / 30.0) : (25.0 / 30.0);
    p.pfTimer = onDurLb + beamDurLb + offDurLb;
    p.pfElapsed = 0;
    p._threePhasePfSeq = { onDur: onDurLb, offDur: offDurLb };
    const pfBeamDmg = Number((pfActLb && (pfActLb.DamagePF ?? pfActLb.Damage)) ?? p.pfDamage ?? (pfSpec && pfSpec.baseDamage) ?? 1800);
    board.pendingAmbushActions.push({
      rem: onDurLb,
      fn: () => {
        if (!board._h2_hasItem(board.plants, p)) return;
        const lbFootX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
        const maxReach = LAWN_X + COLS * CELL_W + 220;
        for (let zi = 0; zi < board.zombies.length; zi++) {
          const z = board.zombies[zi];
          if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z._thymeWarp || z.bleedingOut || z.mowedDown) continue;
          if (z.row === p.row && z.x >= lbFootX - 10 && z.x <= maxReach) {
            board._damageZombie(z, pfBeamDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
          }
        }
        const gridIdxLb = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
        for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
          const g = board.gridItems[gi];
          if (!g || !g.destructible || g.hp <= 0 || g.row !== p.row) continue;
          const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
          if (gx >= lbFootX - 10 && gx <= maxReach) {
            g.hp -= pfBeamDmg;
            if (g.hp <= 0) {
              const gm = gridIdxLb && gridIdxLb.byId.get(String(g.id || "").toLowerCase());
              if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) board._shatterIceBlockItem(gi, false);
              else {
                board._recordDestroyedGridItem(g.id);
                board.gridItems.splice(gi, 1);
              }
            }
          }
        }
      },
    });
    return true;
  }

  // vfunc_42 @ 0xe46dd0
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    this.m_hitEntities.clear();
    return 1;
  }

  // vfunc_59 @ 0xe46e1c
  removePlantEntity() {
    this.invokeFinishAttackAnim(this.m_plant);
    this.m_idlePostAttack = true;
    return 1;
  }
}

RtClassRegistry.registerOopClass("PlantLaserBean", PlantLaserBean, "PlantFramework", PlantLaserBean.binaryMetadata);
export default PlantLaserBean;
