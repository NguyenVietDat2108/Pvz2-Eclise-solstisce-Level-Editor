/**
 * FutureStage.mjs
 * libPVZ2.so FutureStage. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: FutureStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b3228 (29 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { StageModule } from "./StageModule.mjs";

export class FutureStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b3228",
    virtualSlotCount: 29,
    rttiChain: ["FutureStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}
