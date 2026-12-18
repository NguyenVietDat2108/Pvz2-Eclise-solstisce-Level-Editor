/**
 * BeachStage.mjs
 * libPVZ2.so BeachStage. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: BeachStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24ba0c8 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { StageModule } from "./StageModule.mjs";

export class BeachStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24ba0c8",
    virtualSlotCount: 28,
    rttiChain: ["BeachStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}
