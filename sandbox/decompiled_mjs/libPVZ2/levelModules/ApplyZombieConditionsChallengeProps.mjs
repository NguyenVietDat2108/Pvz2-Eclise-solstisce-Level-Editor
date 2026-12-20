/**
 * ApplyZombieConditionsChallengeProps extends LevelModuleProperties
 * Hierarchy: ApplyZombieConditionsChallengeProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ApplyZombieConditionsChallengeProps extends LevelModuleProperties {
    constructor() {
        super();
        this.NumZombieConditionsToApply = 0;
        this.ConditionToInflict = [];
        this.IncludeBurnedToAsh = false;
        this.IncludeElectrified = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ApplyZombieConditionsChallengeProps._cachedRtClass) {
            ApplyZombieConditionsChallengeProps._cachedRtClass = RtClass.create("ApplyZombieConditionsChallengeProps", LevelModuleProperties.getStaticClass());
            ApplyZombieConditionsChallengeProps.registerReflection();
        }
        return ApplyZombieConditionsChallengeProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = ApplyZombieConditionsChallengeProps.ClassDescriptor;
        result = this.ConditionToInflict;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = ApplyZombieConditionsChallengeProps.ClassDescriptor;
        result = this.ConditionToInflict;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ApplyZombieConditionsChallenge._cachedRtClass) {
            ApplyZombieConditionsChallenge._cachedRtClass = RtClass.create("ApplyZombieConditionsChallenge", LevelModuleProperties.getStaticClass());
            ApplyZombieConditionsChallenge.registerReflection();
        }
        return ApplyZombieConditionsChallenge._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        Engine.executeHelperVariant726("%", this.NumZombieConditionsToApply, localDataTenth);
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataNinth = 0;
        Engine.executeHelperVariant19(localDataSeventh, "[", 43);
        let queryResultExtra = Engine.executeHelperVariant703(localDataSeventh, "{", localDataTenth, outResult);
        result = queryResultExtra;
        workItemNext = this;
        if ((localDataSeventh & 1) != 0) {
            queryResult = Memory.release(localDataNinth);
            result = queryResult;
        }
        workItem = this.ConditionToInflict;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            if (this.cachedHandle == workItem) {
                if (this.IncludeBurnedToAsh == 0) break stepGuard;
                localDataExtra = 0;
                localDataFifth = 0;
                localDataSixth = 0;
                Engine.executeHelperVariant19(localDataExtra, "[", 5);
                Engine.executeHelperVariant703(outResult, "{", localDataExtra, localDataSeventh);
                if (((Memory.readUint8(outResult)) & 1) != 0) {
                    shouldJumpFirst = true;
                }
                shouldJumpFourth = false;
                if (!shouldJumpFirst) {
                    Memory.writeInt32(outResult, 4, 0);
                    Memory.writeUint8(outResult, 0);
                    queryResultFifth = Engine.executeHelperVariant21(outResult, 0);
                    result = queryResultFifth;
                    shouldJumpFourth = true;
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    ApplyZombieConditionsChallengeProps.processZombieConditions(((Memory.readInt32(workItem)) + 1), localDataSeventh);
                    Engine.executeHelperVariant709(localDataSeventh, computedMetric);
                    Engine.executeHelperVariant725("[%s]", (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext), localDataAlt);
                    Engine.executeHelperVariant716(localDataAlt, localDataExtra);
                    Engine.executeHelperVariant703(outResult, "{", localDataExtra, localDataAlt);
                    if (((Memory.readUint8(outResult)) & 1) == 0) {
                        Memory.writeInt32(outResult, 4, 0);
                        Memory.writeUint8(outResult, 0);
                    } else {
                        Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
                        Memory.writeInt64(outResult, 8, 0);
                    }
                    queryResultSixth = Engine.executeHelperVariant21(outResult, 0);
                    Memory.writeInt64(outResult, 16, localDataAux);
                    Memory.writeBlock128(outResult, Memory.readBlock128(localDataAlt));
                    result = queryResultSixth;
                    if ((localDataExtra & 1) != 0) {
                        queryResultNext = Memory.release(localDataSixth);
                        result = queryResultNext;
                    }
                    if ((localDataSeventh & 1) != 0) {
                        result = localDataNinth;
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                    if ((localDataTenth & 1) != 0) {
                        queryResultAux = Memory.release(localDataSlot11);
                        result = queryResultAux;
                    }
                    return result;
                }
            }
        }
        enterBranchSeventh = Boolean(shouldJumpSixth);
        if (!enterBranchSeventh) {
            skipSectionThird = Boolean(shouldJumpSecond);
        }
        enterBranchEighth = false;
        shouldJumpStep12 = false;
        while (true) {
            shouldJumpStep11 = false;
            if (enterBranchEighth || (enterBranchSeventh || (!skipSectionThird))) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                shouldJumpStep10 = false;
                if (!enterBranchStep9) {
                    if (enterBranchSeventh) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    if (enterBranchStep9 || (this.IncludeElectrified != 0)) {
                        if (!enterBranchStep9) {
                            localDataExtra = 0;
                            localDataFifth = 0;
                            localDataSixth = 0;
                            Engine.executeHelperVariant19(localDataExtra, "[", 11);
                            Engine.executeHelperVariant703(outResult, "{", localDataExtra, localDataSeventh);
                            if (((Memory.readUint8(outResult)) & 1) == 0) {
                                Memory.writeInt32(outResult, 4, 0);
                                Memory.writeUint8(outResult, 0);
                            } else {
                                Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
                                Memory.writeInt64(outResult, 8, 0);
                            }
                            queryResultSeventh = Engine.executeHelperVariant21(outResult, 0);
                            result = queryResultSeventh;
                        }
                        enterBranchEighth = false;
                        localDataSeventh = 0;
                        localDataEighth = 0;
                        Memory.writeInt64(outResult, 16, localDataNinth);
                        Memory.writeBlock128(outResult, Memory.readBlock128(localDataSeventh));
                        localDataNinth = 0;
                        if ((localDataExtra & 1) != 0) {
                            result = localDataSixth;
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                            if ((localDataTenth & 1) != 0) {
                                queryResultAux = Memory.release(localDataSlot11);
                                result = queryResultAux;
                            }
                            return result;
                        }
                    }
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
                break;
            }
            if (!skipSectionThird) {
                if ((localDataTenth & 1) != 0) {
                    queryResultAux = Memory.release(localDataSlot11);
                    result = queryResultAux;
                }
            }
            if (!skipSectionThird) {
                return result;
            }
            skipSectionThird = false;
            Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
            Memory.writeInt64(outResult, 8, 0);
            queryResultFifth = Engine.executeHelperVariant21(outResult, 0);
            result = queryResultFifth;
            enterBranchEighth = true; continue;
            break;
        }
    }

    getModuleProps() {
        return Engine.executeHelperVariant700("[");
    }

    static processZombieConditions(zombie, outResult) {
        let queryResultAux = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0;
        let isReflectionActive = ReflectionRegistry.isEnabled(zombie);
        let queryResult = Engine.executeHelperVariant50((isReflectionActive + 136), "ZombieConditions");
        let queryResultNext = ApplyZombieConditionsChallengeProps.processStatDistributorNode_AttackExplodeTypeStep(Memory.readInt64(queryResult, 56));
        let workItemAux = Memory.readInt64((Memory.readInt64((Memory.readInt64(queryResult, 56)) + 128)) + (zombie << 3));
        result = queryResultNext;
        workItemNext = outResult;
        computedMetric = workItemAux;
        shouldJumpFirst = false;
        if (computedMetric != 0) {
            workItem = computedMetric + 72;
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                computedMetric = workItem + 1;
            }
        } else {
            Memory.writeInt64((outResult + 8), 0);
            Memory.writeInt64(outResult, 16, 0);
            Memory.writeUint8(outResult, 14);
            Memory.writeUint8(outResult, 7, 110);
            Memory.writeUint16(outResult, 5, 30575);
            Memory.writeInt32(outResult, 1, StringUtils.packAscii("Unkn"));
            workItem = outResult + 8;
            Memory.writeUint8(workItem, 0);
            return result;
            computedMetric = computedMetric.renderScale;
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResultAlt = StringUtils.byteLength(computedMetric);
        result = queryResultAlt;
        workItemAlt = queryResultAlt;
        if (result < -16) {
            if (workItemAlt < 23) {
                Memory.writeUint8(outResult, (workItemAlt << 1));
                workItemNext = outResult + 1;
                if (workItemAlt != 0) {
                    queryResultAux = Memory.copy(workItemNext, computedMetric, workItemAlt);
                    result = queryResultAux;
                    workItem = workItemNext + workItemAlt;
                    Memory.writeUint8(workItem, 0);
                    return result;
                }
                workItem = workItemNext + workItemAlt;
                Memory.writeUint8(workItem, 0);
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
            Memory.writeInt64(outResult, 8, workItemAlt);
            Memory.writeInt64(outResult, 16, allocatedBuffer);
            Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
            workItemNext = allocatedBuffer;
            queryResultAux = Memory.copy(workItemNext, computedMetric, workItemAlt);
            result = queryResultAux;
            workItem = workItemNext + workItemAlt;
            Memory.writeUint8(workItem, 0);
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 160);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ApplyZombieConditionsChallenge", 48);
        }
    }

    static processStatDistributorNode_AttackExplodeTypeStep(zombie) {
        return (Memory.readInt64((Memory.readInt64(zombie, 112)) + 168)).isInstanceOf(zombie);
    }

}
