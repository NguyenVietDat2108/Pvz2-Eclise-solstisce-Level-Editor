/**
 * ZombieAnimRig_BeachSnorkel extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_BeachSnorkel -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_BeachSnorkel extends ZombieAnimRig {
    constructor() {
        super();
        this.pROTOTYPE_startingOffset = null;
        this.pROTOTYPE_targetOffset = null;
        this.pROTOTYPE_offsetChangeTime = null;
        this.pROTOTYPE_onLerpDoneDelegate = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.isStateFlagActiveTertiary = false;
    }

    getRtClass() {
        if (!ZombieAnimRig_BeachSnorkel._cachedRtClass) {
            ZombieAnimRig_BeachSnorkel._cachedRtClass = RtClass.create("ZombieAnimRig_BeachSnorkel", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_BeachSnorkel.registerReflection();
        }
        return ZombieAnimRig_BeachSnorkel._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieAnimRig_BeachSnorkel.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig_BeachSnorkel.ClassDescriptor + 568;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        WeakRef.clear(this.pROTOTYPE_onLerpDoneDelegate);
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
        this.classDescriptor = ZombieAnimRig_BeachSnorkel.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig_BeachSnorkel.ClassDescriptor + 568;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        WeakRef.clear(this.pROTOTYPE_onLerpDoneDelegate);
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
        this.pROTOTYPE_startingOffset = 0.0;
        this.pROTOTYPE_offsetChangeTime = Number.MAX_VALUE;
        return super.setupVisualLayers();
    }

    refreshAttachmentVisuals() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, entityWeakRef = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.refreshAttachmentVisuals();
        let queryResult = ZombieAnimRig_BeachSnorkel.processBeachSnorkelStep(this.pROTOTYPE_onLerpDoneDelegate);
        result = queryResult;
        entityWeakRef = this.pROTOTYPE_onLerpDoneDelegate;
        if (result != 0) {
            computedMetric = this.pROTOTYPE_offsetChangeTime;
            if (computedMetric != Number.MAX_VALUE) {
                timeMgr = TimeManager.getInstance();
                if ((timeMgr.curTime - computedMetric) < 0.5) return result;
            }
            localDataAux = 0;
            localData = 0;
            Engine.executeHelperVariant135(entityWeakRef);
            FunctionPointer.invoke(this.cachedHandleSeventh)(this.cachedHandleFifth, localDataAux);
            WeakRef.initFromObject(entityWeakRefNext, 0);
            localDataAlt = 0;
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            entityWeakRef = this.isStateFlagActive;
            timeMgr = entityWeakRefNext;
            if ((this.isStateFlagActive & 1) == 0) {
                Memory.writeUint16(entityWeakRef, 0);
            } else {
                Memory.writeUint8(this.cachedHandleFourth, 0);
                this.cachedHandleTertiary = 0;
            }
            Engine.executeHelperVariant46(entityWeakRef, 0);
            Memory.writeInt64(entityWeakRef, 16, Memory.readInt64((timeMgr + 8) + 16));
            Memory.writeBlock128(entityWeakRef, Memory.readBlock128(timeMgr + 8));
            Memory.writeInt64((timeMgr + 8) + 8, 0);
            Memory.writeInt64((timeMgr + 8) + 16, 0);
            Memory.writeInt64((timeMgr + 8), 0);
            Memory.writeBlock128(this.cachedHandleSixth, Memory.readBlock128((timeMgr + 40) + 12));
            this.isStateFlagActiveSecondary = Memory.readBlock128(timeMgr + 40);
            this.cachedHandleSeventh = localDataNext;
            this.isStateFlagActiveTertiary = localDataAlt;
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
            if ((localDataAux & 1) != 0) {
                queryResultAlt = Memory.release(localData);
                result = queryResultAlt;
            }
        }
        return result;
    }

    getHeadDropHideLayers() {
        return ["zombie_snorkeler_pupil", "zombie_snorkeler_skull", "zombie_snorkeler_skull_01", "zombie_snorkeler_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_snorkeler_arm_outer_lower", "zombie_snorkeler_arm_outer_lower1", "zombie_snorkeler_basic_hand_outer_01", "zombie_snorkeler_hand_outer_01", "zombie_snorkeler_hand_outer_02", "zombie_snorkeler_hand_outer_1"];
    }

    getArmDropShowLayers() {
        return ["zombie_snorkeler_arm_outer_lower1", "zombie_snorkeler_arm_outer_upper_03"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_BeachSnorkel", 0);
        }
    }

    static processBeachSnorkelStep(zombie) {
        let result = 0, resolvedEntity = 0;
        let queryResult = Engine.executeHelperVariant733(zombie);
        result = queryResult;
        if (result != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            result = resolvedEntity != 0;
        }
        return result;
    }

}
