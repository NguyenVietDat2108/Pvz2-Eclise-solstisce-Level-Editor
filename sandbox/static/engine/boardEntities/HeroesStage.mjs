/**
 * HeroesStage.mjs
 * libPVZ2.so HeroesStage. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: HeroesStage -> FrontLawnStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2425948 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { FrontLawnStage } from "./FrontLawnStage.mjs";

export class HeroesStage extends FrontLawnStage {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2425948",
    virtualSlotCount: 28,
    rttiChain: ["HeroesStage", "FrontLawnStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}
