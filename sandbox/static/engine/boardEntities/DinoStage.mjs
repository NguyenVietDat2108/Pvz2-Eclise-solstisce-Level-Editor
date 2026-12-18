/**
 * DinoStage.mjs
 * libPVZ2.so DinoStage. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: DinoStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2384e18 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { StageModule } from "./StageModule.mjs";

export class DinoStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2384e18",
    virtualSlotCount: 28,
    rttiChain: ["DinoStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}
