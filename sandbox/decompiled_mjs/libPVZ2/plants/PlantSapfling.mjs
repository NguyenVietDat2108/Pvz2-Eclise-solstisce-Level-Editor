/**
 * PlantSapfling extends PlantFramework
 * Hierarchy: PlantSapfling -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSapfling extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantSapfling._cachedRtClass) {
            PlantSapfling._cachedRtClass = RtClass.create("PlantSapfling", PlantFramework.getStaticClass());
            PlantSapfling.registerReflection();
        }
        return PlantSapfling._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPlantEatenByZombie() {
        let boardAlt = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let board = 0, boardNext = 0, rtClass = 0, isMatch = 0, computedMetric = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, entityWeakRef = 0, workItemFifth = 0, resolvedEntity = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let targetX = 0.0, targetY = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0, computedMetricAux = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAux = 0, localDataEighth = 0, entityWeakRefExtra = 0;
        this.getProjectileTypeOverride(2, 0, localDataSixth);
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        let props = this.getProps();
        entityWeakRef = this;
        workItemFifth = 0;
        resolvedEntity = 512;
        workItemSixth = Memory.readInt32(props, 452);
        do {
            boardAlt = Board.getCurrent();
            shouldJumpStep10 = false;
            if (workItemFifth < Memory.readInt32(boardAlt, 216)) {
                workItemSeventh = 0;
                shouldJumpStep9 = false;
                repeatStep7: while (true) {
                    board = Board.getCurrent();
                    shouldJumpEighth = false;
                    if (workItemSeventh >= Memory.readInt32(board, 220)) {
                        workItemFifth = workItemFifth + 1;
                        resolvedEntity = resolvedEntity + 20;
                        shouldJumpEighth = true;
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                        break;
                    }
                    boardNext = Board.getCurrent();
                    result = boardNext;
                    workItem = Memory.readInt32((boardNext + resolvedEntity) + (workItemSeventh << 2));
                    shouldJumpThird = false;
                    if ((Memory.readInt32((result + resolvedEntity) + (workItemSeventh << 2))) == 0) {
                        workItemSeventh = workItemSeventh + 1;
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        continue repeatStep7;
                    }
                    shouldJumpFourth = false;
                    if ((workItem) == 3) {
                        workItemSeventh = workItemSeventh + 1;
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        continue repeatStep7;
                    }
                    entityWeakRefAux = workItemFifth;
                    localDataEighth = workItemSeventh;
                    queryResultAlt = PlantSapfling.processButtercupStepSecondary(result, entityWeakRefAux);
                    shouldJumpFifth = false;
                    if ((queryResultAlt & 1) != 0) {
                        workItemSeventh = workItemSeventh + 1;
                        shouldJumpFifth = true;
                    }
                    if (shouldJumpFifth) {
                        continue repeatStep7;
                    }
                    entityWeakRefAux = workItemFifth;
                    localDataEighth = workItemSeventh;
                    workItem = localDataExtra;
                    shouldJumpSixth = false;
                    if (workItem < localDataFifth) {
                        Memory.writeInt32(workItem, (workItemFifth));
                        Memory.writeInt32(workItem, 4, (workItemSeventh));
                        localDataExtra = workItem + 8;
                        workItemSeventh = workItemSeventh + 1;
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        continue repeatStep7;
                    }
                    Engine.executeHelperVariant282(localDataAux, entityWeakRefAux);
                    workItemSeventh = workItemSeventh + 1;
                    continue repeatStep7;
                    break;
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
            }
        } while (shouldJumpStep10);
        PlantSapfling.processBlastberryStepSecondary(localDataSixth, localDataSeventh);
        stepGuardFourth: {
            if ((workItemSixth) >= 1) {
                if (workItemFifth != workItem) {
                    workItemSeventh = 0;
                    do {
                        resolvedEntity = WeakRef.resolve(workItemFifth);
                        Engine.executeHelperVariant277(resolvedEntity.positionX, resolvedEntity.positionY, localData);
                        workItem = localDataExtra;
                        workItemNext = localDataAux;
                        targetX = resolvedEntity.positionX;
                        targetY = resolvedEntity.positionY;
                        computedMetricNext = resolvedEntity.positionZ;
                        stepGuard: {
                            if (workItem != workItemNext) {
                                workItemAlt = workItemNext;
                                workItemAux = localData;
                                workItemExtra = localDataNext;
                                do {
                                    if ((workItemAux) == (Memory.readInt32(workItemAlt))) {
                                        if ((workItemExtra) == (Memory.readInt32(workItemAlt, 4))) break stepGuard;
                                    }
                                    workItemAlt = workItemAlt + 8;
                                } while (workItem != workItemAlt);
                            } else {
                                workItemAlt = workItemNext;
                            }
                        }
                        if (workItem != workItemAlt) {
                            workItemAux = localData;
                            workItemExtra = localDataNext;
                            if ((workItemAux & workItemExtra) != -1) {
                                workItemAlt = workItemNext;
                                if (workItem != workItemAlt) {
                                    stepGuardSecond: {
                                        do {
                                            if ((workItemAux) == (Memory.readInt32(workItemAlt))) {
                                                if ((workItemExtra) == (Memory.readInt32(workItemAlt, 4))) break stepGuardSecond;
                                            }
                                            workItemAlt = workItemAlt + 8;
                                        } while (workItem != workItemAlt);
                                    }
                                    if (workItem != workItemAlt) {
                                        if ((workItemAlt + 8) != workItem) {
                                            workItemNext = workItemAlt + 16;
                                            do {
                                                if (!((workItemAux) == (Memory.readInt32(workItemNext - 8))) || !(localDataNext == (Memory.readInt32(workItemNext - 4)))) {
                                                    Memory.writeInt64(workItemAlt, Memory.readInt64(workItemNext - 8));
                                                    workItemAlt = workItemAlt + 8;
                                                }
                                                shouldJumpSecond = false;
                                                if (workItem != workItemNext) {
                                                    workItemNext = workItemNext + 8;
                                                    workItemAux = localData;
                                                    shouldJumpSecond = true;
                                                }
                                            } while (shouldJumpSecond);
                                            workItem = localDataExtra;
                                            workItemNext = localDataAux;
                                        }
                                    }
                                }
                                resolvedEntity = workItemNext + (workItemAlt - workItemNext);
                                workItemEighth = (workItem - ((workItemNext + (workItemAlt - workItemNext)) + 8)) >> 3;
                                if ((workItem - (resolvedEntity + 8)) != 0) {
                                    Memory.move(resolvedEntity);
                                }
                                localDataExtra = resolvedEntity + (workItemEighth << 3);
                                resolvedEntity = WeakRef.resolve(localDataAlt);
                                stepGuardThird: {
                                    if (resolvedEntity != 0) {
                                        rtClass = Zombie.getStaticClass();
                                        isMatch = resolvedEntity.isInstanceOf(rtClass);
                                        if ((isMatch & 1) != 0) {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                            WeakRef.copyAssign(entityWeakRefAlt, localDataAlt);
                                            PlantSapfling.getAsSapflingProjectile(entityWeakRef, entityWeakRefAlt, computedMetricAlt, elapsedDuration, computedMetricAux);
                                            break stepGuardThird;
                                        }
                                    }
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    PlantSapfling.getAsSapflingProjectile(entityWeakRef, entityWeakRefNext, computedMetricAlt, elapsedDuration, computedMetricAux);
                                }
                                WeakRef.clear();
                                workItemSeventh = (workItemSeventh) + 1;
                            }
                        }
                        if ((workItemSeventh) >= (workItemSixth)) break stepGuardFourth;
                        workItemFifth = workItemFifth + 8;
                    } while (workItemFifth != localDataSeventh);
                    break stepGuardFourth;
                }
            }
            workItemSeventh = 0;
        }
        PlantSapfling.processBombardmintStepSecondary(localDataAux, localDataExtra);
        if ((workItemSeventh) < (workItemSixth)) {
            workItemFifth = 76;
            do {
                workItem = localDataExtra;
                shouldJumpFirst = false;
                if (workItem != localDataAux) {
                    localDataExtra = workItem - 8;
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.initEmpty(entityWeakRefAux);
                    computedMetric = ((Memory.readInt32((workItem - 8) + 4)) * (workItemFifth)) + 222;
                    PlantSapfling.getAsSapflingProjectile(entityWeakRef, entityWeakRefExtra, (((Memory.readInt32(workItem - 8)) << 6) + 232), computedMetric, 0.0);
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.clear(entityWeakRefExtra);
                    workItemSeventh = (workItemSeventh) + 1;
                    if (workItemSeventh < (workItemSixth)) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
        }
        result = localDataAux;
        if (result != 0) {
            localDataExtra = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        if (workItemFifth != 0) {
            if (entityWeakRef != workItemFifth) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemFifth != entityWeakRef);
                result = localDataSixth;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = workItemFifth;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, propsNext = 0, queryResultSeventh = 0, propsAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, queryResultAlt = 0, props = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultAux = this.canFireAtTargetsInLane();
        workItemNext = context;
        workItemAlt = this;
        workItemAux = target;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            if (!enterBranchSixth && ((queryResultAux & 1) != 0)) {
                this.onPlantEatenByZombie();
                workItemNext = 0;
            } else {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (!enterBranchSeventh) {
                    queryResultExtra = Plant.updateCombatCooldowns(this.plant, target, (workItemNext));
                    queryResult = this.getFootprintTileDimensions(0);
                    entityWeakRef = queryResult;
                    this.computeActionTriggerRect(0, localData);
                    this.findPrimaryTarget(localData, 0, entityWeakRef, entityWeakRefNext);
                    localData = 0;
                    localDataAlt = 0;
                    isMatch = WeakRef.isValid(entityWeakRefNext);
                    workItemNext = queryResultExtra;
                    shouldJumpFirst = false;
                    shouldJumpFourth = false;
                    if ((isMatch & 1) != 0) {
                        queryResultNext = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultNext, entityWeakRefNext, entityWeakRef);
                        isMatchNext = WeakRef.isNull(entityWeakRef);
                        workItemAux = queryResultNext;
                        if ((isMatchNext & 1) != 0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            queryResultAlt = WeakRef.getTableId(entityWeakRef);
                            queryResultFifth = ObjectIdManager.getTable(workItemAux, queryResultAlt);
                            result = queryResultFifth;
                            if (result == 0) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                workItemAux = queryResultSixth;
                                shouldJumpFirst = true;
                            }
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (enterBranchSeventh || (!shouldJumpFifth)) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (enterBranchEighth || (!shouldJumpSecond)) {
                        if (!enterBranchEighth) {
                            Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 24) + 600.0));
                            localDataNext = Memory.readInt32(this.plant + 28);
                            localDataAlt = 0;
                        }
                        enterBranchSixth = false;
                        props = this.getProps();
                        PlantSapfling.processButtercupStepTertiary(workItemNext, localData, (props + 504));
                        if (workItemNext != 0) {
                            workItem = rt_dynamic_cast<SapflingProjectile>workItemNext;
                            Memory.writeInt64((workItem + 372), localData);
                            Memory.writeInt32(workItem, 380, localDataAlt);
                            WeakRef.clear(entityWeakRefNext);
                            return workItemNext;
                        }
                        workItem = 0;
                        Memory.writeInt64((workItem + 372), localData);
                        Memory.writeInt32(workItem, 380, localDataAlt);
                        WeakRef.clear(entityWeakRefNext);
                    }
                }
            }
            if (!shouldJumpFifth) {
                skipSectionThird = Boolean(shouldJumpSecond);
                if (!skipSectionThird) {
                    return workItemNext;
                }
            }
            if (!skipSectionThird) {
                workItemAux = 0;
            }
            skipSectionThird = false;
            WeakRef.clear(entityWeakRef);
            propsNext = this.getProps();
            queryResultSeventh = workItemAux.isManualTapActivated(Memory.readFloat32(propsNext, 544));
            Memory.writeFloat32(localData, queryResultSeventh);
            Memory.writeFloat32(localDataNext, computedMetricNext);
            Memory.writeFloat32(localDataAlt, computedMetricAlt);
            propsAlt = this.getProps();
            Memory.writeFloat32(localData, (Memory.readFloat32(localData) + (Memory.readFloat32(propsAlt, 456) * -64.0)));
            computedMetric = Memory.readFloat32(this.plant + 24);
            if ((Memory.readFloat32(localData) + (Memory.readFloat32(propsAlt, 456) * -64.0)) < computedMetric) {
                Memory.writeFloat32(localData, (computedMetric + 32.0));
            }
            enterBranchSixth = true; continue;
            break;
        }
    }

    evaluateTargetInActionRect(outResult) {
        return WeakRef.initEmpty(outResult);
    }

    canActivatePlantFood() {
        return 1;
    }

    canTargetZombieEntity(target) {
        let queryResultNext = 0, props = 0, queryResultAlt = 0;
        let queryResult = Zombie.isDead(target);
        if ((queryResult & 1) == 0) {
            queryResultNext = PlantSapfling.processGumnutStepFourth(target);
            if ((queryResultNext & 1) == 0) {
                props = this.getProps();
                queryResultAlt = PlantSapfling.processBrambleBushStepVariant28((props + 464), target);
                return (~queryResultAlt) & 1;
            }
        }
        return 0;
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
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantSapfling.staticDescriptorPrimary));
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

    static processButtercupStepSecondary(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processBombardmintStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantSapfling.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItem + (result << 3)));
                        Memory.writeInt64(workItem + (result << 3), Memory.readInt64(workItem));
                    }
                    workItem = workItem + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processGumnutStepFourth(zombie) {
        let queryResult = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, targetX = 0;
        result = zombie;
        computedMetric = zombie.positionZ;
        if (result.positionZ <= 0.0) {
            if (((Memory.readUint8(result, 368)) & BitUtils.bitMask(6)) == 0) {
                Memory.writeFloat32(localData, computedMetric);
                targetX = result.positionX;
                queryResult = PlantSapfling.processGumnutStepSeventh(result, targetX);
                result = queryResult;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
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
            ReflectionRegistry.registerClass("PlantSapfling", 16);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<SapflingProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getAsSapflingProjectile(target, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localData, duration);
        Memory.writeFloat32(localDataNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        Memory.writeInt32(this.plant + 264, 1);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = this.plant;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = Plant.updateCombatCooldowns(workItemNext, workItemAlt, 1);
        Memory.writeInt64(queryResultExtra, 248, (Memory.readInt64(queryResultExtra, 248) | 4096));
        let props = this.getProps();
        let queryResultFifth = PlantSapfling.processButtercupStepTertiary(queryResultExtra, computedMetric, (props + 568));
        result = queryResultFifth;
        workItemNext = queryResultExtra;
        if (workItemNext != 0) {
            workItemAux = rt_dynamic_cast<SapflingProjectile>workItemNext;
            result = workItemAux != null;
            workItem = workItemAux;
            Memory.writeInt64((workItem + 372), localData);
            Memory.writeInt32(workItem, 380, localDataAlt);
            Memory.writeInt32(this.plant + 264, -1);
            return result;
        }
        workItem = 0;
        Memory.writeInt64((workItem + 372), localData);
        Memory.writeInt32(workItem, 380, localDataAlt);
        Memory.writeInt32(this.plant + 264, -1);
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SapflingProps", 632);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SapflingProjectile", 0);
        }
    }

    static processGumnutStepSeventh(target) {
        let board = Board.getCurrent();
        return Engine.executeHelperVariant359(board, target);
    }

    static processBrambleBushStepVariant28(zombie, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemNext) {
            do {
                queryResult = Engine.executeHelperVariant819((((Memory.readUint8(workItemNext)) & 1) == 0) ? (workItemNext + 1) : Memory.readInt64(workItemNext, 16));
                isMatch = target.isInstanceOf(queryResult);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 24;
                    if (targetX != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = zombie.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
        return workItem;
    }

}
