/**
 * PlantWinterMelon extends PlantMelonpult
 * Hierarchy: PlantWinterMelon -> PlantMelonpult -> PlantFramework -> RtObject
 */
"use strict";

export class PlantWinterMelon extends PlantMelonpult {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantMelonpult._cachedRtClass) {
            PlantMelonpult._cachedRtClass = RtClass.create("PlantMelonpult", PlantMelonpult.getStaticClass());
            PlantMelonpult.registerReflection();
        }
        return PlantMelonpult._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantMelonpult.ClassDescriptor;
        workItem = this.targetedBoardEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetedBoardEntities;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualMelonpultStep() {
        let queryResult = super.handleVirtualMelonpultStep();
        this.processWinterMelonStep(queryResult);
        return queryResult;
    }

    playMelonPultAttackSound() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_WinterMelon_Attack", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    playMelonPultNitroSound() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_WinterMelon_Nitro", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantWinterMelon.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantWinterMelon.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantWinterMelon.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "MelonpultProps", workItem, MelonpultProps.createInstance);
            MelonpultProps.registerReflection();
            result = Memory.readInt64(PlantWinterMelon.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantMelonpult", 48);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WintermelonProps", 472);
        }
    }

    processWinterMelonStep(target) {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let allocatedBuffer = 0, computedMetric = 0, props = 0, allocatedBufferNext = 0, computedMetricNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricExtra = 0;
        let computedMetricFifth = 0, computedMetricSixth = 0, localData = 0, computedMetricSeventh = 0, localDataNext = 0;
        computedMetricSeventh = 0;
        localData = 0;
        workItemAux = this;
        computedMetricAlt = Memory.readInt64(target, 256);
        computedMetricAux = target.gridCellX - Memory.readInt64(target, 256);
        workItemFifth = 1537228672809129301;
        shouldJumpStep16 = false;
        stepGuardSecond: {
            shouldJumpStep15 = false;
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpFourth = false;
                shouldJumpSeventh = false;
                if ((target.gridCellX - computedMetricAlt) != 0) {
                    computedMetricExtra = (computedMetricAux >> 2) * 12297829382473034411;
                    if (computedMetricExtra > workItemFifth) break stepGuard;
                    allocatedBuffer = Memory.allocate(computedMetricAux);
                    computedMetricSeventh = allocatedBuffer + (computedMetricExtra * 12);
                    workItemAlt = allocatedBuffer;
                    workItemExtra = localData + 8;
                    if (computedMetricAux < 1) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpThird = false;
                    shouldJumpSixth = false;
                    if (!shouldJumpFirst) {
                        computedMetric = (computedMetricAux * (12297829382473034411)) >> 64;
                        Memory.copy(workItemAlt, computedMetricAlt, computedMetricAux);
                        computedMetricAlt = workItemAlt + ((computedMetric >> 3) * 12);
                        if (workItemAlt != computedMetricAlt) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            shouldJumpThird = true;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                enterBranchEighth = Boolean(shouldJumpSeventh);
                if (!enterBranchEighth) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemAlt = 0;
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            computedMetricAlt = 0;
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemExtra = localData + 8;
                        }
                    }
                }
                enterBranchStep9 = false;
                shouldJumpStep14 = false;
                while (true) {
                    shouldJumpStep13 = false;
                    if (enterBranchStep9 || (enterBranchEighth || (!skipSectionFifth))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        shouldJumpStep12 = false;
                        if (!enterBranchStep10) {
                            if (enterBranchEighth) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            if (enterBranchStep10 || (!skipSectionSecond)) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                                if (!enterBranchStep11 && (0 == 0)) {
                                } else {
                                    do {
                                        enterBranchStep9 = false;
                                        if ((Memory.readInt32(workItemAlt)) == 0) {
                                            props = this.getProps();
                                            Memory.writeInt32(workItemAlt, 4, (Memory.readInt32(props, 468)));
                                            Memory.writeInt32(workItemAlt, 8, (Memory.readInt32(props, 468)));
                                            computedMetricAlt = Memory.readInt64(workItemExtra);
                                        }
                                        workItemAlt = workItemAlt + 12;
                                    } while (workItemAlt != computedMetricAlt);
                                }
                            }
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                        break;
                    }
                    skipSectionFifth = false;
                    do {
                        if (!skipSectionSecond) {
                            localDataNext = 0;
                        }
                        if (!skipSectionSecond) {
                            computedMetricFifth = 0;
                        }
                        if (!skipSectionSecond) {
                            computedMetricSixth = 0;
                        }
                        if (!skipSectionSecond) {
                            result = computedMetricAlt - workItemAlt;
                        }
                        if (!skipSectionSecond) {
                            stepGuardThird: {
                                if (result != 0) {
                                    computedMetricAux = (result >> 2) * 12297829382473034411;
                                    if (computedMetricAux > workItemFifth) break stepGuardSecond;
                                    allocatedBufferNext = Memory.allocate(result);
                                    computedMetricSixth = allocatedBufferNext + (computedMetricAux * 12);
                                    workItemNext = computedMetricAlt - workItemAlt;
                                    workItemAux = allocatedBufferNext;
                                    if (workItemNext < 1) {
                                        workItem = workItemAux;
                                        break stepGuardThird;
                                    }
                                    computedMetricNext = (workItemNext * (12297829382473034411)) >> 64;
                                    Memory.copy(workItemAux, workItemAlt);
                                    computedMetricFifth = workItemAux + ((computedMetricNext >> 3) * 12);
                                    workItem = workItemAux;
                                } else {
                                    workItem = 0;
                                    workItemAux = 0;
                                }
                            }
                        }
                        if (!skipSectionSecond) {
                            if ((target + 256) != localDataNext) {
                                Engine.executeHelperVariant147();
                                workItem = workItemAux;
                            }
                        }
                        if (!skipSectionSecond) {
                            if (workItem != 0) {
                                computedMetricFifth = workItem;
                                Memory.release(workItemAux);
                            }
                        }
                        if (!skipSectionSecond) {
                            result = localData;
                        }
                        if (!skipSectionSecond) {
                            if (result != 0) {
                                Memory.writeInt64(workItemExtra, result);
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                        }
                        if (!skipSectionSecond) {
                            return result;
                        }
                        skipSectionSecond = false;
                        computedMetricAlt = workItemAlt;
                    } while (computedMetricAlt == computedMetricAlt);
                    enterBranchStep9 = true; continue;
                    break;
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
            }
            if (shouldJumpStep15) {
                shouldJumpStep16 = true;
            }
            if (!shouldJumpStep16) {
                RuntimeError.throwLengthError(localData);
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<WintermelonProps>resolvedEntity;
        }
        return resolvedEntity;
    }

}
