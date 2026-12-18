/**
 * GridItemGravestoneSunOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneSunOnDestruction.
 * RTTI Inheritance: GridItemGravestoneSunOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a0928 (70 virtual slots)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";

export class GridItemGravestoneSunOnDestruction extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a0928",
    virtualSlotCount: 70,
    rttiChain: [
      "GridItemGravestoneSunOnDestruction",
      "GridItemGravestone",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["gravestone_battlez_sun", "gravestoneSunOnDestruction"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_aacd9c @ 0xaacd9c
  spawnSunCollectablesBurst(board, originX, originY, sunAmount) {
    const totalSun = Math.max(0, Math.trunc(Number(sunAmount) || 0));
    const normalUnit = 50;
    const smallUnit = 25;
    const normalCount = Math.floor(totalSun / normalUnit);
    const remAfterNormal = totalSun - normalCount * normalUnit;
    const smallCount = Math.floor(remAfterNormal / smallUnit);
    const spawned = [];
    const totalOrbs = normalCount + smallCount;

    for (let i = 0; i < totalOrbs; i += 1) {
      const isNormal = i < normalCount;
      const orbType = isNormal ? "sun" : "sun_small";
      const orbValue = isNormal ? normalUnit : smallUnit;
      const angle = ((i + 1) * Math.PI) / (totalOrbs + 1) + Math.PI * 0.5;
      const dx = Math.sin(angle) * 100.0;
      const dz = -Math.cos(angle) * 100.0;
      const orb = {
        type: orbType,
        value: orbValue,
        x: Number(originX || 232) + dx,
        y: Number(originY || 222),
        z: dz,
      };
      if (board && typeof board._spawnSunOrb === "function") {
        board._spawnSunOrb(orb.x, orb.y, orbValue, orbType);
      } else if (board && Array.isArray(board.suns)) {
        board.suns.push(orb);
      }
      spawned.push(orb);
    }
    return spawned;
  }

  // vfunc_63 @ 0x804988
  onDestroyed(board = null, _opts = null) {
    getApkShared();
    const activeBoard = this.getActiveBoard(board);
    const props = this.getGridItemProps(activeBoard);
    const sheetClass = "GridItemGravestoneSunOnDestructionPropertySheet";
    const isSunSheet =
      (props && typeof props.isKindOf === "function" && props.isKindOf(sheetClass)) || Boolean(props);
    const sunToSpawn = isSunSheet ? Number(props.SunToSpawn ?? props.SunAmount ?? 100) : 100;

    const spawnedOrbs = this.spawnSunCollectablesBurst(
      activeBoard,
      Number(this.posX || 232),
      Number(this.posY || 222),
      sunToSpawn
    );
    if (spawnedOrbs.length > 0) {
      this.unsubscribeAllMessages();
    } else {
      this.unsubscribeAllMessages();
    }
    return spawnedOrbs.length;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemGravestoneSunOnDestruction",
  GridItemGravestoneSunOnDestruction,
  "GridItemGravestone",
  GridItemGravestoneSunOnDestruction.binaryMetadata
);
export default GridItemGravestoneSunOnDestruction;
