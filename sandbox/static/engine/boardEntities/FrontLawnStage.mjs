/**
 * FrontLawnStage.mjs
 * libPVZ2.so FrontLawnStage. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: FrontLawnStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d4a20 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { StageModule } from "./StageModule.mjs";

export class FrontLawnStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d4a20",
    virtualSlotCount: 28,
    rttiChain: ["FrontLawnStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}
