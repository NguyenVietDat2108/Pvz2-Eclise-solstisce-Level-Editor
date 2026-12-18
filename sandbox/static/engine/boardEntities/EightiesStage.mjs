/**
 * EightiesStage.mjs
 * libPVZ2.so EightiesStage. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: EightiesStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d3278 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { StageModule } from "./StageModule.mjs";

export class EightiesStage extends StageModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d3278",
    virtualSlotCount: 28,
    rttiChain: ["EightiesStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}
