/**
 * ChallengeModule extends LevelModule
 * Hierarchy: ChallengeModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ChallengeModule extends LevelModule {
    constructor() {
        super();
        this.challengesWereCompleted = null;
    }

    getRtClass() {
        if (!ChallengeModule._cachedRtClass) {
            ChallengeModule._cachedRtClass = RtClass.create("ChallengeModule", LevelModule.getStaticClass());
            ChallengeModule.registerReflection();
        }
        return ChallengeModule._cachedRtClass;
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
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ChallengeModule.staticDescriptorPrimary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataNext = ChallengeModule.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 328);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (result.zombieRuntimeFlags != result.activeStateId) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 328, (result.zombieRuntimeFlags + 48));
        } else {
            Engine.executeHelperVariant45((result + 320), computedMetricNext);
        }
        Memory.writeBlock128(localDataAux, Memory.readBlock128(ChallengeModule.staticDescriptorTertiary));
        localDataAlt = Sexy_Delegate1_Challenge.ClassDescriptor;
        let queryResultNext = MessageRouter.registerListener(engine.messageRouter, ChallengeModule.staticDescriptorFourth, localDataAlt);
        return queryResultNext;
    }

    updateModule() {
        return;
    }

    drawModuleForeground() {
        this.challengesWereCompleted = 0;
        return;
    }

    onFlagWaveTriggered() {
        return 1;
    }

    onLevelCompleted() {
        this.challengesWereCompleted = 1;
        return;
    }

    configureStageEnvironment(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = Engine.executeHelperVariant64(this);
        result = queryResult;
        workItemAlt = Memory.readInt64(queryResult, 128);
        if (Memory.readInt64((Memory.readInt64(result, 128)) + 8) != Memory.readInt64(Memory.readInt64(result, 128))) {
            workItemAux = 0;
            workItemExtra = 0;
            do {
                Engine.executeHelperVariant481(this);
                workItemNext = queryResultNext;
                resolvedEntity = WeakRef.resolve(Memory.readInt64(workItemAlt) + workItemAux);
                queryResultAlt = workItemNext.drawModuleBackground();
                queryResultAux = Engine.executeHelperVariant334(resolvedEntity, queryResultAlt);
                result = queryResultAux;
                workItem = Memory.readInt64(target, 8);
                if (workItem != Memory.readInt64(target, 16)) {
                    Memory.writeInt64(workItem, result);
                    Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                } else {
                    queryResultExtra = ChallengeModule.processBaseChallengeModuleStepSecondary(target, computedMetric);
                    result = queryResultExtra;
                }
                workItemAux = workItemAux + 8;
                workItemExtra = workItemExtra + 1;
            } while (((Memory.readInt64(workItemAlt, 8) - Memory.readInt64(workItemAlt)) >> 3) > workItemExtra);
        }
        return result;
    }

    canSpawnWaveEntity(target) {
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        this.handleVirtualChallengeModuleStep(computedMetric);
        workItem = localData;
        workItemNext = localDataNext;
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            if (!enterBranchThird && (workItemNext == workItem)) {
            } else {
                enterBranchThird = false;
                if (Memory.readInt64(workItem) != target) {
                    shouldJumpFirst = true;
                }
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            do {
                if (!enterBranchSecond) {
                    if (workItemNext != workItem) {
                        queryResult = engine.messageRouter.destroyAndFree(ChallengeModule.staticDescriptorPrimary);
                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                        workItemAlt = engine.messageRouter;
                        workItemAux = Memory.readInt64(queryResult);
                        workItemExtra = Memory.readInt64(queryResult, 8);
                        if (workItemAux != workItemExtra) {
                            do {
                                workItemAux.registerOrSerializeFields(target);
                                workItemAux = workItemAux + 48;
                            } while (workItemExtra != workItemAux);
                            workItem = Memory.readInt32(workItemAlt, 80);
                        }
                        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
                        if (((workItem) - 1) == 0) {
                            MessageRouter.flushDeferred(workItemAlt);
                        }
                    }
                    result = localData;
                    if (result != 0) {
                        localDataNext = result;
                        queryResultNext = Memory.release(result);
                        result = queryResultNext;
                    }
                    return result;
                }
                workItem = workItem + 8;
            } while (workItemNext == workItem);
            enterBranchThird = true; continue;
            break;
        }
    }

    handleVirtualChallengeModuleStep() {
        return this.configureStageEnvironment();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ChallengeModule", 32);
        }
    }

    static processBaseChallengeModuleStepSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
