/**
 * PlantAnimRig_Dandelion extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Dandelion -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Dandelion extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Dandelion._cachedRtClass) {
            PlantAnimRig_Dandelion._cachedRtClass = RtClass.create("PlantAnimRig_Dandelion", PlantAnimRig.getStaticClass());
            PlantAnimRig_Dandelion.registerReflection();
        }
        return PlantAnimRig_Dandelion._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playHelpedOutroAnim() {
        let result = 0;
        result = this;
        if (result.state != 8) {
            Memory.writeFloat64((result + 588), 4e-323);
        }
        return 1;
    }

    getHelpedIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return;
    }

    getHelpedLoopClipName(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        Memory.writeUint8(outResult, 40);
        Memory.writeInt32(outResult, 17, StringUtils.packAscii("tart"));
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("special_attack_start"));
        Memory.writeUint8(outResult, 21, 0);
        return;
    }

    getHelpedOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return;
    }

    getReloadStartClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return;
    }

    getReloadLoopClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "special_attack_idle_loop";
    }

    getReloadEndClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "special_attack_spawn_ready";
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Dandelion", 1064);
        }
    }

}
