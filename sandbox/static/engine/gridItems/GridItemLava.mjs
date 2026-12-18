/**
 * GridItemLava.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemLava.
 * RTTI Inheritance: GridItemLava -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243eb10 (68 virtual slots)
 * Bound Solstice Entities: lava
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemLava extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243eb10",
    virtualSlotCount: 68,
    rttiChain: ["GridItemLava", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["lava"],
    referencedClipsAndEvents: ["Play_Plant_LavaGuava_Attack_Stop"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_29 @ 0xef03c8
  updateEntity(dt = 1 / 60) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(dt);
    }
    const propsClass = "GridItemLavaProps";
    const props = (typeof this.getGridItemProps === "function" ? this.getGridItemProps() : this.m_props) || { objclass: propsClass };
    this.m_elapsedTime = Number(this.m_elapsedTime ?? 0) + Number(dt || 0);
    this.applyLavaCellZombieDamage(dt, props);
    const duration = Number(props.LavaDuration ?? props.Duration ?? 12.0);
    const startTime = Number(this.f32_140 ?? 0);
    if ((this.i32_144 | 0) === 2 && this.m_elapsedTime - startTime >= duration) {
      this.transitionLavaLifecyclePhase(3);
    }
  }

  // vfunc_44 @ 0xef0480
  getRenderOrder() {
    const posX = Number(this.f32_18 ?? this.posX ?? this.worldX ?? 200);
    const posY = Number(this.f32_1c ?? this.posY ?? this.worldY ?? 160);
    const row = Math.max(0, Math.min(4, Math.floor((posY - 160.0) / 76.0)));
    const col = Math.max(0, Math.min(8, Math.floor((posX - 200.0) * 0.015625)));
    return this.computeRowLayerRenderOrder(400010, row, col);
  }

  // vfunc_50 @ 0x101c688
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_55 @ 0xef0510
  evaluatePlantingRestrictions(plantType = null, outRestrictions = []) {
    if (typeof super.evaluatePlantingRestrictions === "function") {
      super.evaluatePlantingRestrictions(plantType, outRestrictions);
    }
    this.appendEntityListItem(outRestrictions, 8);
    return false;
  }

  // vfunc_57 @ 0xeefd00
  onRemovedAudioCleanup() {
    if ((this.i32_144 | 0) !== 3) {
      this.transitionLavaLifecyclePhase(3);
      this.triggerGridItemSoundStopEvent("Play_Plant_LavaGuava_Attack_Stop");
    }
  }

  // vfunc_61 @ 0xeef440
  updateGridItemSpecial(board = null) {
    const propsClass = "GridItemLavaProps";
    const props = (typeof this.getGridItemProps === "function" ? this.getGridItemProps(board) : this.m_props) || { objclass: propsClass };
    const warmingComp = this.instantiateWarmingRadiusComponent("ComponentWarmingRadius");
    const weakComp = this.wrapWeakPtr(warmingComp);
    this.m_warmingRadiusHandle = this.assignWeakPtr(this.m_warmingRadiusHandle, weakComp);
    if (typeof this.applyPlantRadiusComponentProps === "function") {
      this.applyPlantRadiusComponentProps(warmingComp, props);
    }
    this.playGridItemDefaultAnim("idle");
    this.f32_140 = Number(this.m_elapsedTime ?? 0);
    this.transitionLavaLifecyclePhase(1);
    return true;
  }

  // sub_eefdd8 @ 0xeefdd8
  applyLavaCellZombieDamage(dt, props) {
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    if (!board || !Array.isArray(board.zombies)) return 0;
    const shared = getApkShared() || {};
    const lawnX = Number(shared.LAWN_X ?? 200);
    const cellW = Number(shared.CELL_W ?? 64);
    const gridCol = Number(this.i32_120 ?? this.col ?? 0);
    const gridRow = Number(this.i32_124 ?? this.row ?? 0);
    const cellMinX = lawnX + gridCol * cellW;
    const cellMaxX = cellMinX + cellW;
    const dps = Number(props?.DamagePerSecond ?? 75.0);
    const stepDmg = dps * Number(dt || 0);
    let hitCount = 0;
    for (const z of board.zombies) {
      if (!z || z.dead || z.dying || z.hypnotized) continue;
      if ((z.row | 0) !== (gridRow | 0)) continue;
      const zx = Number(z.x ?? z.posX ?? 0);
      if (zx >= cellMinX && zx <= cellMaxX) {
        if (typeof z.takeDamage === "function") {
          z.takeDamage(stepDmg, "lavaguava");
        } else if (typeof z.hp === "number") {
          z.hp = Math.max(0, z.hp - stepDmg);
        }
        hitCount++;
      }
    }
    return hitCount;
  }

  // sub_eef738 @ 0xeef738
  transitionLavaLifecyclePhase(phase) {
    const nextPhase = phase | 0;
    this.i32_144 = nextPhase;
    if (nextPhase === 1) {
      this.m_activeClip = "spawn";
      this.i32_144 = 2;
    } else if (nextPhase === 3) {
      this.m_activeClip = "fade";
      this.expired = true;
    }
    return this.i32_144;
  }

  // sub_a38d18 @ 0xa38d18
  triggerGridItemSoundStopEvent(eventName) {
    if (typeof this.playSoundEvent === "function") {
      this.playSoundEvent(eventName);
    }
    this.m_lastAudioEvent = String(eventName);
    return true;
  }

  // sub_8ae4cc @ 0x8ae4cc
  instantiateWarmingRadiusComponent(componentClassName) {
    const CompCtor = RtClassRegistry.getClass?.(componentClassName);
    if (typeof CompCtor === "function") {
      return new CompCtor();
    }
    return { rtClassName: String(componentClassName), owner: this };
  }
}

RtClassRegistry.registerOopClass("GridItemLava", GridItemLava, "GridItemAnimation", GridItemLava.binaryMetadata);
export default GridItemLava;
