/**
 * ZombieAnimRig_TombRaiser extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_TombRaiser -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_TombRaiser extends ZombieAnimRig {
    constructor() {
        super();
        this.onAnimDone = null;
        this.onThrow = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.isStateFlagActiveTertiary = false;
        this.isStateFlagActiveFourth = false;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.cachedHandleSlot10 = null;
        this.cachedHandleSlot11 = null;
        this.isStateFlagActiveFifth = false;
    }

    getRtClass() {
        if (!ZombieAnimRig_TombRaiser._cachedRtClass) {
            ZombieAnimRig_TombRaiser._cachedRtClass = RtClass.create("ZombieAnimRig_TombRaiser", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_TombRaiser.registerReflection();
        }
        return ZombieAnimRig_TombRaiser._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieAnimRig_TombRaiser.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig_TombRaiser.ClassDescriptor + 576;
        if ((this.isStateFlagActiveFourth & 1) != 0) {
            Memory.release(this.cachedHandleSeventh);
        }
        WeakRef.clear(this.onThrow);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        WeakRef.clear(this.onAnimDone);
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

    onLayerStateChanged() {
        let queryResultAlt = 0;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        if (this.state == 6) {
            queryResult = Engine.executeHelperVariant733(this.onAnimDone);
            result = queryResult;
            workItem = this.onAnimDone;
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResultAlt;
            if (resolvedEntity != 0) {
                Engine.executeHelperVariant49(workItem);
                queryResultNext = FunctionPointer.invoke(this.cachedHandleSixth)(this.cachedHandleFourth);
                result = queryResultNext;
            }
        }
    }

    setPaused(target) {
        let queryResult = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            if (workItemAux == 5) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "throw", 5);
                result = queryResult;
                if (result == 0) break stepGuard;
            }
            return result;
        }
        let queryResultNext = Engine.executeHelperVariant733(this.onThrow);
        result = queryResultNext;
        workItemAlt = this.onThrow;
        if (result == 0) return result;
        resolvedEntity = WeakRef.resolve(workItemAlt);
        result = queryResultAlt;
        if (resolvedEntity == 0) return result;
        Engine.executeHelperVariant49(workItemAlt);
        let queryResultAux = FunctionPointer.invoke(this.cachedHandleSlot11)(this.cachedHandleEighth);
        return queryResultAux;
    }

    getHeadDropHideLayers() {
        return ["zombie_egypt_tr_head_top", "zombie_egypt_tr_jaw", "zombie_egypt_tr_tongue"];
    }

    getArmDropHideLayers() {
        return ["zombie_egypt_tr_arm_outer_lower", "zombie_egypt_tr_hand_outer_01", "zombie_egypt_tr_hand_outer_02", "zombie_egypt_tr_hand_outer_03"];
    }

    getArmDropShowLayers() {
        return ["zombie_egypt_tr_arm_outer_upper_01", "zombie_egypt_tr_arm_outer_upper_02"];
    }

    updateCustomVisualStage(target, context) {
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 10;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = this.playClipWithCallback(computedMetric, 0, localDataAlt);
        workItem = target;
        workItemNext = queryResult;
        if ((workItemNext) != -1) {
            this.state = 6;
            WeakRef.copyAssign(this.onAnimDone, target);
            if (this.onAnimDone != target) {
                workItemAlt = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
                workItemAux = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
                StringUtils.assign(this.isStateFlagActive, workItemAlt, workItemAux);
            }
            Memory.writeBlock128(this.cachedHandleFifth, Memory.readBlock128(target + 52));
            this.isStateFlagActiveSecondary = Memory.readBlock128(target + 40);
            this.cachedHandleSixth = target.maxBaseHealth;
            this.isStateFlagActiveTertiary = Memory.readUint8(target, 80);
            WeakRef.copyAssign(this.onThrow, context);
            if (this.onThrow != context) {
                workItemExtra = (((Memory.readUint8(context, 8)) & 1) != 0) ? context.positionX : ((context + 8) + 1);
                workItemFifth = (((Memory.readUint8(context, 8)) & 1) == 0) ? ((Memory.readUint8(context, 8)) >> 1) : Memory.readInt64(context, 16);
                StringUtils.assign(this.isStateFlagActiveFourth, workItemExtra, workItemFifth);
            }
            Memory.writeBlock128(this.cachedHandleSlot10, Memory.readBlock128(context + 52));
            Memory.writeBlock128(this.cachedHandleSlot9, Memory.readBlock128(context + 40));
            this.cachedHandleSlot11 = context.maxBaseHealth;
            this.isStateFlagActiveFifth = Memory.readUint8(context, 80);
            return 1;
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_TombRaiser", 840);
        }
    }

}
