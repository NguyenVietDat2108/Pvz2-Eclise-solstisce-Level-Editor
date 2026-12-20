/**
 * EffectAnimRig_DelayReplayAnim extends PopAnimRig
 * Hierarchy: EffectAnimRig_DelayReplayAnim -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_DelayReplayAnim extends PopAnimRig {
    constructor() {
        super();
        this.timeMin = 0.0;
        this.timeMax = 0.0;
        this.timeTillNextPlay = 3.4028235e+38;
        this.animName = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!EffectAnimRig_DelayReplayAnim._cachedRtClass) {
            EffectAnimRig_DelayReplayAnim._cachedRtClass = RtClass.create("EffectAnimRig_DelayReplayAnim", PopAnimRig.getStaticClass());
            EffectAnimRig_DelayReplayAnim.registerReflection();
        }
        return EffectAnimRig_DelayReplayAnim._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = EffectAnimRig_DelayReplayAnim.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_DelayReplayAnim.ClassDescriptor + 288;
        if ((this.animName & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = EffectAnimRig_DelayReplayAnim.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_DelayReplayAnim.ClassDescriptor + 288;
        if ((this.animName & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        super.destroy();
        return Memory.release(this);
    }

    refreshAttachmentVisuals() {
        let queryResultNext = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (timeMgr.curTime >= this.timeTillNextPlay) {
                this.timeTillNextPlay = Number.MAX_VALUE;
                localDataExtra = 0;
                localDataNext = 0;
                localData = 0;
                timeMgr = this.animName;
                shouldJumpSecond = false;
                if ((this.animName & 1) == 0) {
                    localDataNext = Memory.readInt64(timeMgr, 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(timeMgr));
                } else {
                    workItemNext = this.cachedHandle;
                    if (workItemNext >= -16) break stepGuard;
                    workItemAlt = this.cachedHandleSecondary;
                    shouldJumpFirst = false;
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAux = computedMetric | 1;
                        if (workItemNext != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                        localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                        workItemAux = allocatedBuffer;
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    workItem = computedMetric;
                    if (timeMgr != workItem) {
                        StringUtils.assign(timeMgr, (((localData & 1) == 0) ? (workItem | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataExtra));
                    }
                    Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, EffectAnimRig_DelayReplayAnim.staticDescriptorPrimary));
                    localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    queryResultNext = PopAnimRig.playClip(this, timeMgr, 2, localDataAlt);
                    result = queryResultNext;
                    if ((localData & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        result = queryResult;
                    }
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_DelayReplayAnim", 624);
        }
    }

}
