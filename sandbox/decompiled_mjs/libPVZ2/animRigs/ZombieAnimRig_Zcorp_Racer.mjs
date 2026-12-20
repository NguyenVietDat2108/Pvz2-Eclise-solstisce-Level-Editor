/**
 * ZombieAnimRig_Zcorp_Racer extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Zcorp_Racer -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Zcorp_Racer extends ZombieAnimRig {
    constructor() {
        super();
        this.rolling = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Zcorp_Racer._cachedRtClass) {
            ZombieAnimRig_Zcorp_Racer._cachedRtClass = RtClass.create("ZombieAnimRig_Zcorp_Racer", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Zcorp_Racer.registerReflection();
        }
        return ZombieAnimRig_Zcorp_Racer._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        return super.setupVisualLayers();
    }

    getHeadDropOffset() {
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localDataNext = 24;
        localData = 0;
        let queryResult = this.processMagnetShroomStepEighth("zombie_skull", localData);
        result = queryResult;
        computedMetric = Memory.readFloat64(localData);
        return result;
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 20);
        Memory.writeUint16(outResult, 9, 25964);
        Memory.writeInt64(outResult, 1, Memory.readInt64("chair_idle"));
        Memory.writeUint8(outResult, 11, 0);
        return;
    }

    getWalkClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.rolling == 0) ? 4 : 10) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.rolling == 0) ? "walk" : "chair_walk"), ((this.rolling == 0) ? 4 : 10));
        Memory.writeUint8((outResult + 1) + ((this.rolling == 0) ? 4 : 10), 0);
        return queryResult;
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 6);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("eat"));
        return;
    }

    getAltEatClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 22);
        Memory.writeUint8(outResult, 11, 104);
        Memory.writeUint16(outResult, 9, 29537);
        Memory.writeInt64(outResult, 1, Memory.readInt64("chair_crash"));
        Memory.writeUint8(outResult, 12, 0);
        return;
    }

    getDeathClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 18);
        Memory.writeUint8(outResult, 9, 114);
        Memory.writeInt64(outResult, 1, Memory.readInt64("ink_chair"));
        Memory.writeUint8(outResult, 10, 0);
        return;
    }

    static processMagnetShroomStepEighth(zombie, target, context) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant300(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(context, 4, localData);
            result = 1;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Zcorp_Racer", 672);
        }
    }

}
