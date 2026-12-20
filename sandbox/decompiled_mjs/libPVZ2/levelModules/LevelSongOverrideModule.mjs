/**
 * LevelSongOverrideModule extends LevelModule
 * Hierarchy: LevelSongOverrideModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelSongOverrideModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!LevelSongOverrideModule._cachedRtClass) {
            LevelSongOverrideModule._cachedRtClass = RtClass.create("LevelSongOverrideModule", LevelModule.getStaticClass());
            LevelSongOverrideModule.registerReflection();
        }
        return LevelSongOverrideModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, LevelSongOverrideModule.staticDescriptorPrimary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataNext = LevelSongOverrideModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 168);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 168) != Memory.readInt64(result, 176)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 168, (Memory.readInt64(result, 168) + 48));
        } else {
            queryResultNext = Engine.executeHelperVariant45((result + 160), computedMetricNext);
            result = queryResultNext;
        }
        return result;
    }

    drawModuleBackground(target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let queryResultNext = Engine.executeHelperVariant64();
        result = queryResultNext;
        workItem = Memory.readUint8(queryResultNext, 176);
        workItemNext = queryResultNext + 176;
        shouldJumpFirst = false;
        if (((Memory.readUint8(result, 176)) & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return result;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(workItemNext, 8) != 0)) {
            queryResultAlt = Engine.executeHelperVariant51(target, localDataNext, workItemNext);
            result = queryResultAlt;
            workItemAlt = queryResultAlt;
            if (Memory.readInt64(result) == 0) {
                Engine.executeHelperVariant53(target, workItemNext, localData);
                Memory.writeInt64(localData, 0);
                Memory.writeInt64(localData, 8, 0);
                Memory.writeInt64(localData, 16, localDataNext);
                Memory.writeInt64(workItemAlt, localData);
                workItem = Memory.readInt64(Memory.readInt64(target));
                if (workItem != 0) {
                    Memory.writeInt64(target, workItem);
                }
                queryResult = Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                result = queryResult;
            }
        }
        return result;
    }

}
