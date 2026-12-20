/**
 * PlantAnimRig_CeleryStalker extends PlantAnimRig
 * Hierarchy: PlantAnimRig_CeleryStalker -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_CeleryStalker extends PlantAnimRig {
    constructor() {
        super();
        this.submerged = null;
    }

    getRtClass() {
        if (!PlantAnimRig_CeleryStalker._cachedRtClass) {
            PlantAnimRig_CeleryStalker._cachedRtClass = RtClass.create("PlantAnimRig_CeleryStalker", PlantAnimRig.getStaticClass());
            PlantAnimRig_CeleryStalker.registerReflection();
        }
        return PlantAnimRig_CeleryStalker._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        super.setupVisualLayers();
        let queryResult = this.updateCeleryWallyArmLayerTertiary();
        this.submerged = 1;
        return queryResult;
    }

    playPreviewIdleAnim() {
        this.submerged = 0;
        return this.playAttackAnim();
    }

    getIdleClipName(outResult) {
        let result = 0, workItem = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        result = this;
        workItem = outResult;
        if (result.submerged != 0) {
            Memory.writeUint8(workItem, 18);
            Memory.writeUint8(workItem, 9, 78);
            Memory.writeInt64(workItem, 1, Memory.readInt64("IDLE_DOWN"));
            Memory.writeUint8((workItem + 10), 0);
            return result;
        }
        Memory.writeUint8(workItem, 8);
        Memory.writeInt32(workItem, 1, (StringUtils.packAscii("IDLE")));
        Memory.writeUint8((workItem + 5), 0);
        return result;
    }

    static updateCeleryWallyArmLayerTertiary(zombie) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        PlantAnimRig_CeleryStalker.updateCeleryWallyArmLayerFourth(zombie);
        PopAnimRig.setLayerVisible(zombie, "celery_wally_arm_undamaged", 1);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 0);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        let queryResult = PopAnimRig.setLayerVisible(zombie, "celery_wally_arm_lower_undamaged", 1);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_CeleryStalker", 1064);
        }
    }

    static updateCeleryWallyArmLayerFourth(zombie) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        let allocatedBuffer = Memory.allocate(48);
        localDataAux = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 0);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
        PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localDataNext));
        PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
        let queryResult = PopAnimRig.setLayerVisible(zombie, localDataAlt, 0);
        result = queryResult;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataAux);
            result = queryResultNext;
        }
        return result;
    }

}
