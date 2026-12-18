/**
 * StageModule.mjs
 * libPVZ2.so StageModule. Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a25e0 (28 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { LevelModule } from "./BoardEntityBase.mjs";

export class StageModule extends LevelModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a25e0",
    virtualSlotCount: 28,
    rttiChain: ["StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });
}
