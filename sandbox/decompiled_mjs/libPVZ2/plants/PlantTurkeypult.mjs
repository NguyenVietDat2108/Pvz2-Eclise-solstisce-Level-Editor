/**
 * PlantTurkeypult extends PlantFramework
 * Hierarchy: PlantTurkeypult -> PlantFramework -> RtObject
 */
"use strict";

export class PlantTurkeypult extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantTurkeypult._cachedRtClass) {
            PlantTurkeypult._cachedRtClass = RtClass.create("PlantTurkeypult", PlantFramework.getStaticClass());
            PlantTurkeypult.registerReflection();
        }
        return PlantTurkeypult._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPlantEatenByZombie() {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, allocatedBuffer = 0, props = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, targetX = 0, localDataFifth = 0, entityWeakRefAlt = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAux = 0, localDataEighth = 0;
        this.getProjectileTypeOverride(1, 0, localDataSixth);
        let propsNext = this.getProps();
        let queryResultExtra = PlantTurkeypult.processBlastberryStepSecondary(localDataSixth, localDataSeventh);
        let workItemEighth = ((Memory.readInt32(propsNext, 508)) < ((workItem - resolvedEntity) >> 3)) ? (Memory.readInt32(propsNext, 508)) : ((workItem - resolvedEntity) >> 3);
        result = queryResultExtra;
        workItem = workItemEighth;
        entityWeakRef = this;
        workItemAlt = propsNext;
        shouldJumpStep14 = false;
        stepGuard: {
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            shouldJumpStep13 = false;
            enterBranchStep16 = false;
            while (true) {
                if (enterBranchStep16 || (workItem >= 1)) {
                    enterBranchStep17 = Boolean(enterBranchStep16);
                    if (!enterBranchStep17) {
                        localDataNext = workItemAlt + 480;
                        localData = workItem;
                        localDataEighth = localDataAlt | 1;
                        workItemAux = 1;
                        workItemSixth = 0;
                        workItemSeventh = 0;
                        shouldJumpThird = false;
                        shouldJumpEighth = false;
                        shouldJumpStep12 = false;
                    }
                    do {
                        if (!enterBranchStep17) {
                            resolvedEntity = WeakRef.resolve(resolvedEntity + workItemSixth);
                            targetX = resolvedEntity.positionX;
                            localDataFifth = resolvedEntity.positionZ;
                            Memory.writeInt32(this.plant + 264, (workItemAux));
                            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                            shouldJumpSecond = false;
                            shouldJumpSeventh = false;
                            if (resolvedEntity != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatch = resolvedEntity.isInstanceOf(rtClass);
                                shouldJumpFirst = false;
                                shouldJumpSixth = false;
                                if ((isMatch & 1) != 0) {
                                    queryResult = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResult, entityWeakRefAlt, entityWeakRefAux);
                                    isMatchNext = WeakRef.isNull(entityWeakRefAux);
                                    resolvedEntity = queryResult;
                                    if ((isMatchNext & 1) != 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                                        queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                        result = queryResultFifth;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                            resolvedEntity = queryResultSixth;
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                                break;
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            localDataFifth = 1103626240;
                            WeakRef.initEmpty(entityWeakRefNext);
                            workItemAux = queryResultSeventh;
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            queryResultEighth = Plant.updateCombatCooldowns(resolvedEntity, workItemAux, 1);
                            WeakRef.clear(entityWeakRefNext);
                            resolvedEntity = queryResultEighth;
                        }
                        enterBranchStep16 = false;
                        localDataAux = 0;
                        localDataExtra = 0;
                        localDataAlt = 0;
                        workItemNext = localDataNext;
                        shouldJumpStep11 = false;
                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                            localDataExtra = Memory.readInt64(workItemNext, 16);
                            Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemNext));
                        } else {
                            workItemAux = Memory.readInt64(workItemAlt, 488);
                            if (workItemAux >= -16) break stepGuard;
                            workItemExtra = Memory.readInt64(workItemAlt, 496);
                            shouldJumpStep10 = false;
                            if (workItemAux < 23) {
                                localDataAlt = workItemAux << 1;
                                if (workItemAux != 0) {
                                    shouldJumpStep10 = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                localDataAlt = ((workItemAux + 16) & 18446744073709551600) | 1;
                                workItemFifth = allocatedBuffer;
                                Memory.copy(workItemFifth, workItemExtra, workItemAux);
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                            break;
                        }
                        result = resolvedEntity + 376;
                        workItemAux = Memory.readInt32(workItemAlt, 504);
                        if (localDataAlt != result) {
                            StringUtils.assign(result, (((localDataAlt & 1) == 0) ? localDataEighth : localDataExtra), (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux));
                        }
                        Memory.writeInt32(resolvedEntity, 400, (workItemAux));
                        props = this.getProps();
                        PlantTurkeypult.processButtercupStepTertiary(resolvedEntity, targetX, (props + 576));
                        WeakRef.copyAssign((resolvedEntity + 304), entityWeakRefAlt);
                        Memory.writeInt32(this.plant + 264, -1);
                        queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                        result = queryResultAlt;
                        workItemAux = 1;
                        workItemSixth = workItemSixth + 8;
                        workItemSeventh = workItemSeventh + 1;
                    } while (workItemSeventh < localData);
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
                shouldJumpStep15 = false;
                if (!shouldJumpStep14) {
                    if (!shouldJumpStep9) {
                        skipSectionFifth = Boolean(shouldJumpFourth);
                        if (!skipSectionFifth) {
                            if (resolvedEntity != 0) {
                                if (this != resolvedEntity) {
                                    do {
                                        WeakRef.clear(entityWeakRef - 8);
                                        entityWeakRef = entityWeakRef - 8;
                                    } while (resolvedEntity != entityWeakRef);
                                    result = localDataSixth;
                                    queryResultAux = Memory.release(result);
                                    return queryResultAux;
                                }
                                result = resolvedEntity;
                                queryResultAux = Memory.release(result);
                                result = queryResultAux;
                            }
                        }
                        if (!skipSectionFifth) {
                            return result;
                        }
                    }
                    if (!skipSectionFifth) {
                        resolvedEntity = 0;
                    }
                    skipSectionFifth = false;
                    WeakRef.clear(entityWeakRefAux);
                    localDataFifth = 1112014848;
                    queryResultNinth = Plant.updateCombatCooldowns(this.plant, resolvedEntity, 1);
                    resolvedEntity = queryResultNinth;
                    shouldJumpStep15 = true;
                }
                if (shouldJumpStep15) {
                    enterBranchStep16 = true;
                    continue;
                }
                break;
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    updateCombatActions(target, context) {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let props = 0, allocatedBuffer = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0, isMatchAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0;
        let queryResultSeventh = this.canFireAtTargetsInLane();
        workItemNext = target;
        workItemAux = context;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            stepGuardFourth: {
                shouldJumpFifth = false;
                stepGuardThird: {
                    shouldJumpFourth = false;
                    stepGuardSecond: {
                        shouldJumpThird = false;
                        if ((queryResultSeventh & 1) != 0) {
                            this.onPlantEatenByZombie();
                            workItemNext = 0;
                        } else {
                            props = this.getProps();
                            queryResultEighth = Plant.updateCombatCooldowns(this.plant, target, (workItemAux));
                            localDataFifth = 0;
                            localDataSixth = 0;
                            localDataExtra = 0;
                            workItemNext = queryResultEighth;
                            workItemAlt = props;
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(workItemAlt, 456)) & 1) == 0) {
                                localDataSixth = Memory.readInt64((workItemAlt + 456) + 16);
                                Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemAlt + 456));
                            } else {
                                workItemExtra = Memory.readInt64(workItemAlt, 464);
                                if (workItemExtra >= -16) break stepGuard;
                                workItemFifth = Memory.readInt64(workItemAlt, 472);
                                shouldJumpFirst = false;
                                if (workItemExtra < 23) {
                                    localDataExtra = workItemExtra << 1;
                                    workItemSixth = localDataExtra | 1;
                                    if (workItemExtra != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                    localDataExtra = ((workItemExtra + 16) & 18446744073709551600) | 1;
                                    workItemSixth = allocatedBuffer;
                                    Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemSixth + workItemExtra, 0);
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                result = workItemNext + 376;
                                workItem = localDataExtra;
                                workItemExtra = Memory.readInt32(workItemAlt, 504);
                                if (workItem != result) {
                                    StringUtils.assign(result, (((localDataExtra & 1) == 0) ? (workItem | 1) : localDataSixth), (((localDataExtra & 1) == 0) ? (localDataExtra >> 1) : localDataFifth));
                                }
                                Memory.writeInt32(workItemNext, 400, (workItemExtra));
                                queryResult = this.getFootprintTileDimensions(workItemAux);
                                localDataNext = queryResult;
                                this.computeActionTriggerRect((workItemAux), entityWeakRefAlt);
                                this.findPrimaryTarget(entityWeakRefAlt, (workItemAux), localDataNext, entityWeakRefNext);
                                Memory.writeFloat64(localData, 2.1219957954e-314);
                                entityWeakRefAlt = Memory.readInt32(this.plant + 188);
                                this.evaluateTargetInActionRect(entityWeakRefAlt, (workItemAux), entityWeakRef);
                                localDataNext = 0;
                                localDataAux = 0;
                                isMatch = WeakRef.isValid(entityWeakRefNext);
                                if ((isMatch & 1) != 0) {
                                    queryResultNext = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResultNext, entityWeakRefNext, entityWeakRefAlt);
                                    isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                    workItemAux = queryResultNext;
                                    if ((isMatchNext & 1) != 0) break stepGuardSecond;
                                    queryResultAlt = WeakRef.getTableId(entityWeakRefAlt);
                                    queryResultNinth = ObjectIdManager.getTable(workItemAux, queryResultAlt);
                                    result = queryResultNinth;
                                    if (result == 0) break stepGuardSecond;
                                    queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                    workItemAux = queryResultTenth;
                                    break stepGuardThird;
                                }
                                isMatchAlt = WeakRef.isValid(entityWeakRef);
                                if ((isMatchAlt & 1) != 0) {
                                    queryResultAux = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResultAux, entityWeakRef, entityWeakRefAlt);
                                    isMatchAux = WeakRef.isNull(entityWeakRefAlt);
                                    workItemAux = queryResultAux;
                                    if ((isMatchAux & 1) != 0) break stepGuardFourth;
                                    queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                                    queryResultSlot11 = ObjectIdManager.getTable(workItemAux, queryResultExtra);
                                    result = queryResultSlot11;
                                    if (result == 0) break stepGuardFourth;
                                    queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                    workItemAux = queryResultSlot12;
                                    WeakRef.clear(entityWeakRefAlt);
                                    queryResultFifth = workItemAux.isUndergroundOrLowPlant(Memory.readFloat32(workItemAlt, 552));
                                    Memory.writeFloat32(localDataNext, queryResultFifth);
                                    Memory.writeFloat32(localDataAlt, computedMetricNext);
                                    Memory.writeFloat32(localDataAux, computedMetricAlt);
                                    PlantTurkeypult.processButtercupStepTertiary(workItemNext, localDataNext, (workItemAlt + 512));
                                    BoardEntity.playSound(this.plant, "Play_CabbagePult_Throw", 0.0);
                                    WeakRef.clear(entityWeakRef);
                                    WeakRef.clear(entityWeakRefNext);
                                    return workItemNext;
                                }
                                Memory.writeFloat32(localDataNext, (Memory.readFloat32(this.plant + 24) + 600.0));
                                localDataAlt = Memory.readInt32(this.plant + 28);
                                localDataAux = 0;
                                PlantTurkeypult.processButtercupStepTertiary(workItemNext, localDataNext, (workItemAlt + 512));
                                BoardEntity.playSound(this.plant, "Play_CabbagePult_Throw", 0.0);
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefNext);
                            }
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            return workItemNext;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        workItemAux = 0;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultSixth = workItemAux.isManualTapActivated(Memory.readFloat32(workItemAlt, 552));
                    Memory.writeFloat32(localDataNext, queryResultSixth);
                    Memory.writeFloat32(localDataAlt, computedMetricNext);
                    Memory.writeFloat32(localDataAux, computedMetricAlt);
                    computedMetric = queryResultSixth;
                    if ((Memory.readUint8(workItemAlt, 568)) != 0) {
                        computedMetricNext = Memory.readFloat32(this.plant + 24);
                        if (computedMetric < computedMetricNext) {
                            Memory.writeFloat32(localDataNext, (computedMetricNext + 32.0));
                        }
                    }
                    PlantTurkeypult.processButtercupStepTertiary(workItemNext, localDataNext, (workItemAlt + 512));
                    BoardEntity.playSound(this.plant, "Play_CabbagePult_Throw", 0.0);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefNext);
                    return workItemNext;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                workItemAux = 0;
                WeakRef.clear(entityWeakRefAlt);
                queryResultFifth = workItemAux.isUndergroundOrLowPlant(Memory.readFloat32(workItemAlt, 552));
                Memory.writeFloat32(localDataNext, queryResultFifth);
                Memory.writeFloat32(localDataAlt, computedMetricNext);
                Memory.writeFloat32(localDataAux, computedMetricAlt);
                PlantTurkeypult.processButtercupStepTertiary(workItemNext, localDataNext, (workItemAlt + 512));
                BoardEntity.playSound(this.plant, "Play_CabbagePult_Throw", 0.0);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                return workItemNext;
            }
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    canActivatePlantFood() {
        return 1;
    }

    static processBlastberryStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        result = zombie;
        entityWeakRef = zombie;
        workItem = target;
        workItemAlt = target - zombie;
        if ((workItem - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantTurkeypult.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    entityWeakRefNext = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, entityWeakRefNext);
                    workItem = queryResult;
                    if (workItem != 0) {
                        WeakRef.copyHandle(entityWeakRefNext, entityWeakRef);
                        WeakRef.assign(entityWeakRef, (entityWeakRef + (workItem << 3)));
                        WeakRef.assign((entityWeakRef + (workItem << 3)), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                    }
                    entityWeakRef = entityWeakRef + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > entityWeakRef);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processButtercupStepTertiary(zombie, target, context) {
        let computedMetric = 0.0;
        let computedMetricNext = RandomGenerator.getGlobal(zombie, (context.prevPositionX * context.prevPositionY));
        let computedMetricAlt = (((Memory.readInt64(computedMetricNext, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = (((Memory.readInt64(computedMetricNext, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricExtra = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)) << 3));
        let computedMetricFifth = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 397) - ((computedMetricAux >> 1) * 624)) << 3));
        let workItem = (computedMetricExtra & 2147483646) | (Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3), ((((-(computedMetricExtra & 1)) & 2567483615) ^ computedMetricFifth) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricNext, 4992, ((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))));
        let computedMetricSixth = Math.max((context.prevPositionX * context.prevPositionY), 0.0) - Math.min((context.prevPositionX * context.prevPositionY), 0.0);
        let computedMetricSeventh = Math.min((context.prevPositionX * context.prevPositionY), 0.0) + (computedMetricSixth * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricEighth = RandomGenerator.getGlobal(computedMetricSeventh, (context.gridCol * context.gridRow), ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricNinth = Math.max((context.gridCol * context.gridRow), 0.0) - Math.min((context.gridCol * context.gridRow), 0.0);
        let computedMetricTenth = (((Memory.readInt64(computedMetricEighth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricEighth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricEighth + (((Memory.readInt64(computedMetricEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricEighth + (((Memory.readInt64(computedMetricEighth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricEighth, 4992, ((Memory.readInt64(computedMetricEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3)))) << 15);
        let targetX = simd_pack_f32x2((Memory.readFloat32(target) - zombie.positionX), (Memory.readFloat32(target, 4) - zombie.positionY));
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))));
        computedMetric = (((context.prevPositionX + computedMetricSeventh) - Memory.readFloat32(target, 8)) < ((context.prevPositionX + computedMetricSeventh) - zombie.positionZ)) ? ((context.prevPositionX + computedMetricSeventh) - Memory.readFloat32(target, 8)) : ((context.prevPositionX + computedMetricSeventh) - zombie.positionZ);
        let computedMetricSlot14 = Math.min((context.gridCol * context.gridRow), 0.0) + (computedMetricNinth * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10));
        let vl0_26_x = (Memory.readFloat32(target) - zombie.positionX) * (1.0 / (context.gridCol + computedMetricSlot14));
        let vl0_27_y = (Memory.readFloat32(target, 4) - zombie.positionY) * (1.0 / (context.gridCol + computedMetricSlot14));
        let computedMetricSlot15 = (Memory.readFloat32(target, 8) - zombie.positionZ) * (1.0 / (context.gridCol + computedMetricSlot14));
        let computedMetricSlot16 = ((context.gridCol + computedMetricSlot14) * (context.gridCol + computedMetricSlot14)) * -0.125;
        Memory.writeFloat32(zombie, 144, vl0_26_x);
        Memory.writeFloat32(zombie, 148, vl0_27_y);
        let computedMetricSlot17 = (context.gridCol + computedMetricSlot14) * ((-computedMetric) / (((context.gridCol + computedMetricSlot14) * 0.5) + computedMetricSlot16));
        Memory.writeInt32(zombie, 156, 0);
        Memory.writeInt32(zombie, 160, 0);
        Memory.writeFloat32(zombie, 152, (computedMetricSlot15 - (computedMetricSlot17 * 0.5)));
        Memory.writeFloat32(zombie, 164, ((-computedMetric) / (((context.gridCol + computedMetricSlot14) * 0.5) + computedMetricSlot16)));
        return computedMetricEighth;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TurkeypultProps", 640);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantTurkeypult", 16);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<TurkeypultProps>resolvedEntity;
        }
        return resolvedEntity;
    }

}
