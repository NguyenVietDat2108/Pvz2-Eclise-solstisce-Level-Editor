/**
 * ZombieWithPushingActionAnimRig extends ZombieAnimRig
 * Hierarchy: ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieWithPushingActionAnimRig extends ZombieAnimRig {
    constructor() {
        super();
        this.pushingActionOnLoopingAnimContinued = null;
        this.pushingActionOnAnimStopped = null;
        this.startPush = false;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.cachedHandleTertiary = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.isStateFlagActiveTertiary = false;
        this.isStateFlagActiveFourth = false;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.isStateFlagActiveFifth = false;
    }

    getRtClass() {
        if (!ZombieWithPushingActionAnimRig._cachedRtClass) {
            ZombieWithPushingActionAnimRig._cachedRtClass = RtClass.create("ZombieWithPushingActionAnimRig", ZombieAnimRig.getStaticClass());
            ZombieWithPushingActionAnimRig.registerReflection();
        }
        return ZombieWithPushingActionAnimRig._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieWithPushingActionAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieWithPushingActionAnimRig.ClassDescriptor + 584;
        if ((this.isStateFlagActiveFourth & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        WeakRef.clear(this.pushingActionOnAnimStopped);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        WeakRef.clear(this.pushingActionOnLoopingAnimContinued);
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
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        super.setupVisualLayers();
        let queryResult = PopAnimRig.setLayerVisible(this, "ice_block_full", 0);
        return queryResult;
    }

    playWalkAnim(target) {
        let workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.copyAssign(this.pushingActionOnLoopingAnimContinued);
        workItem = this;
        if ((workItem + 664) != target) {
            workItemNext = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemAlt = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            StringUtils.assign(this.isStateFlagActive, workItemNext, workItemAlt);
        }
        Memory.writeBlock128(this.cachedHandleFourth, Memory.readBlock128(target + 52));
        this.isStateFlagActiveSecondary = Memory.readBlock128(target + 40);
        this.cachedHandleFifth = target.maxBaseHealth;
        this.isStateFlagActiveTertiary = Memory.readUint8(target, 80);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        ZombieWithPushingActionAnimRig.processBrambleBushStepSeventh(entityWeakRefAlt, entityWeakRefNext, "onAnimContinued");
        let queryResult = super.playWalkAnim(entityWeakRefAlt);
        workItem = queryResult;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return (workItem) & 1;
    }

    updateCustomVisualStage(target) {
        let workItem = 0, workItemNext = 0, queryResultNext = 0;
        let result = 0;
        let queryResult = WeakRef.copyAssign(this.pushingActionOnAnimStopped);
        result = queryResult;
        if (this.pushingActionOnAnimStopped != target) {
            workItem = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemNext = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            queryResultNext = StringUtils.assign(this.isStateFlagActiveFourth, workItem, workItemNext);
            result = queryResultNext;
        }
        Memory.writeBlock128(this.cachedHandleEighth, Memory.readBlock128(target + 52));
        Memory.writeBlock128(this.cachedHandleSeventh, Memory.readBlock128(target + 40));
        this.cachedHandleSlot9 = target.maxBaseHealth;
        this.startPush = 1;
        this.isStateFlagActiveFifth = Memory.readUint8(target, 80);
        return Memory.readBlock128(target + 40);
    }

    playSpecialActivateAnim() {
        this.startPush = 0;
        return;
    }

    static processBrambleBushStepFifth(actionHandler) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResult, actionHandler, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (workItem != 0) {
            if ((Memory.readUint8(actionHandler, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant817(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant50((queryResultFifth + 584), (actionHandler + 8));
            Memory.writeBlock128(actionHandler + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(actionHandler + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(actionHandler, 56, workItem);
            Memory.writeUint8(actionHandler, 80, 1);
            Memory.writeBlock128(actionHandler + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(actionHandler, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(actionHandler, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processBrambleBushStepSeventh(actionHandler, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.executeHelperVariant116(actionHandler, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(actionHandler, 64, 0);
        Memory.writeInt64(actionHandler, 48, 0);
        Memory.writeInt64(actionHandler, 56, 0);
        Memory.writeInt64(actionHandler, 32, Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor);
        Memory.writeInt64(actionHandler, 40, 0);
        Memory.writeUint8(actionHandler, 80, 0);
        let queryResult = ZombieWithPushingActionAnimRig.processBrambleBushStepFifth(actionHandler);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieWithPushingActionAnimRig", 848);
        }
    }

}
