/**
 * PlantAloe extends PlantFramework
 * Hierarchy: PlantAloe -> PlantFramework -> RtObject
 */
"use strict";

export class PlantAloe extends PlantFramework {
    constructor() {
        super();
        this.canHealAfterTime = null;
    }

    getRtClass() {
        if (!PlantAloe._cachedRtClass) {
            PlantAloe._cachedRtClass = RtClass.create("PlantAloe", PlantFramework.getStaticClass());
            PlantAloe.registerReflection();
        }
        return PlantAloe._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        this.canHealAfterTime = BitUtils.toInt32Bits(timeMgr.curTime);
        return result;
    }

    getZombieEatSound() {
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Chomp_Soft", 0.0);
        return computedMetric;
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        if ((result & 1) == 0) {
            workItem = this.plant;
            workItemNext = Memory.readInt32(this.plant + 156);
            if ((Memory.readInt32(workItem, 156)) != 8) {
                if ((workItemNext) != 4) return result;
                result = Memory.readInt64(PlantAloe.staticDescriptorPrimary);
                if (result == 0) {
                    Memory.allocate(8);
                    BoardEvents.subscribe();
                    result = Memory.readInt64(workItemAlt, 3360);
                }
                queryResultNext = BoardEvents.getSubsystem(result, computedMetric);
                result = queryResultNext;
                workItem = queryResultNext;
                if (result == 0) return result;
                queryResultAlt = this.processAloeStep(workItem);
                result = queryResultAlt;
                if ((result & 1) == 0) return result;
                queryResultAux = this.startAnimStoppedCallback();
                return queryResultAux;
            }
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime >= this.canHealAfterTime) {
                queryResultAux = this.startAnimStoppedCallback();
                result = queryResultAux;
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        Engine.executeHelperVariant576(this.plant);
        Memory.writeInt32(this.plant + 156, 5);
        return super.activatePlantFood();
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemNinth = 0, workItemTenth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataExtra = 0;
        let workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            if (workItemEighth == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
                if (queryResult == 0) break stepGuard;
            }
            return 0;
        }
        let queryResultNext = this.canFireAtTargetsInLane();
        if ((queryResultNext & 1) != 0) {
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            workItemAux = -1;
            workItemSeventh = localDataNext | 1;
            do {
                workItemFifth = -1;
                do {
                    if (((workItemFifth) | (workItemAux)) != 0) {
                        localDataExtra = (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188)) + (workItemFifth);
                        result = Memory.readInt64(workItemExtra, 3360);
                        if (result == 0) {
                            Memory.allocate(8);
                            BoardEvents.subscribe();
                            result = Memory.readInt64(workItemExtra, 3360);
                        }
                        queryResultAlt = BoardEvents.getSubsystem(result, localDataExtra);
                        result = queryResultAlt;
                        if (result != 0) {
                            workItemAlt = Memory.readInt64(result, 136);
                            workItemSixth = Memory.readInt64(result, 144);
                            if (workItemAlt != workItemSixth) {
                                resolvedEntityNext = 0;
                                do {
                                    WeakRef.initEmpty(entityWeakRefAlt);
                                    WeakRef.copyAssign(entityWeakRefAlt, workItemAlt);
                                    queryResultAux = this.processAloeStepFourth(entityWeakRefAlt);
                                    WeakRef.clear(entityWeakRefAlt);
                                    if ((queryResultAux & 1) != 0) {
                                        WeakRef.initEmpty(entityWeakRefNext);
                                        WeakRef.copyAssign(entityWeakRefNext, workItemAlt);
                                        this.processAloeStepFifth(entityWeakRefNext);
                                        WeakRef.clear(entityWeakRefNext);
                                        if (((resolvedEntityNext) & 1) != 0) {
                                            resolvedEntityNext = 1;
                                        } else {
                                            resolvedEntity = WeakRef.resolve(workItemAlt);
                                            localDataNext = 0;
                                            localDataAlt = 0;
                                            localDataNext = 14;
                                            localDataAux = 0;
                                            Memory.writeUint8(workItemSeventh, 6, 102);
                                            Memory.writeUint16(workItemSeventh, 4, 28767);
                                            Memory.writeInt32(workItemSeventh, StringUtils.packAscii("aloe"));
                                            localDataAlt = 0;
                                            queryResultExtra = Engine.executeHelperVariant100((resolvedEntity + 576), localDataNext);
                                            resolvedEntity = queryResultExtra;
                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                                            Engine.executeHelperVariant468(localDataNext, entityWeakRef);
                                            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                                            PropsResolver.getEffect_PopAnim(resolvedEntity, resolvedEntityNext);
                                            WeakRef.clear(entityWeakRef);
                                            workItemExtra = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 24);
                                            resolvedEntityNext = WeakRef.resolve(workItemAlt);
                                            localDataAlt = 0;
                                            FunctionPointer.invoke(workItemExtra)(resolvedEntity, resolvedEntityNext, localDataNext, 1);
                                            localDataNext = 0;
                                            localDataAlt = 0;
                                            localDataNext = 20;
                                            localDataAux = 0;
                                            Memory.writeUint16(workItemSeventh, 8, 12910);
                                            Memory.writeInt64(workItemSeventh, Memory.readInt64("animation2"));
                                            Engine.executeHelperVariant99(resolvedEntity, localDataNext, 0);
                                            resolvedEntityNext = 1;
                                        }
                                    }
                                    workItemAlt = workItemAlt + 8;
                                } while (workItemSixth != workItemAlt);
                            }
                        }
                    }
                    workItemNinth = (workItemFifth) < 1;
                    workItemFifth = (workItemFifth) + 1;
                } while (workItemNinth);
                workItemTenth = (workItemAux) < 1;
                result = 1;
                workItemAux = (workItemAux) + 1;
            } while (workItemTenth);
            return result;
        }
        localDataNext = (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188)) + 1;
        this.processAloeDrop(localDataNext);
        return 1;
    }

    handleVirtualAttack(target) {
        let queryResult = 0, animRig = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemAux;
        if (workItemAlt != 7) {
            if (workItemAlt != 6) {
                return result;
            }
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack", 6);
            result = queryResult;
            if (result != 0) return result;
            result = this.plant;
            workItemNext = 8;
            Memory.writeInt32(result, 156, (workItemNext));
            animRig = Plant.getAnimRig(result);
            return animRig.playWalkAnim();
        }
        let queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "charged", 7);
        result = queryResultNext;
        if (result == 0) {
            result = this.plant;
            workItemNext = 4;
            Memory.writeInt32(result, 156, (workItemNext));
            animRig = Plant.getAnimRig(result);
            return animRig.playWalkAnim();
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AloeProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAloe", 24);
        }
    }

    processAloeStep(target) {
        let queryResult = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0;
        workItem = Memory.readInt64(target, 136);
        workItemNext = Memory.readInt64(target, 144);
        if (workItem != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                queryResult = this.processAloeStepSixth(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((queryResult & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    startAnimStoppedCallback(target) {
        let computedMetric = 0, animRig = 0, queryResult = 0, animRigNext = 0, queryResultNext = 0, computedMetricNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        Memory.writeInt32(this.plant + 156, target);
        result = this.plant;
        workItem = target - 4;
        workItemNext = this;
        stepGuardSecond: {
            stepGuard: {
                if (workItem <= 8) {
                    computedMetric = Memory.readInt32(PlantAloe.staticDescriptorPrimary + (workItem << 2)) + PlantAloe.staticDescriptorPrimary;
                    if ((computedMetric == 0) || (computedMetric == 4)) {
                        animRig = Plant.getAnimRig();
                        queryResult = animRig.playWalkAnim();
                        return queryResult;
                    }
                    if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 5) || (computedMetric == 6)) return result;
                    if (computedMetric == 7) break stepGuard;
                    if (computedMetric == 8) break stepGuardSecond;
                    return result;
                }
                return result;
            }
            animRigNext = Plant.getAnimRig();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefExtra, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefExtra, "onAnimStoppedCallback");
            PlantAloe.processAloeStepTertiary(animRigNext, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefExtra);
            queryResultNext = WeakRef.clear();
            return queryResultNext;
        }
        timeMgr = TimeManager.getInstance();
        let props = this.getProps();
        this.canHealAfterTime = timeMgr.curTime + Memory.readFloat32(props, 452);
        let animRigAlt = Plant.getAnimRig(this.plant);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        computedMetricNext = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAlt, computedMetricNext);
        PlantAloe.processAloeStepSecondary(animRigAlt, entityWeakRefFifth);
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRefAlt);
        queryResultNext = WeakRef.clear();
        return queryResultNext;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<AloeProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processAloeStepSecondary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                Memory.writeUint8(zombie, 1060, 1);
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processAloeStepTertiary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 14;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                Memory.writeUint8(zombie, 1060, 0);
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    processAloeStepFourth(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let isMatch = WeakRef.isValid(target);
        workItem = target;
        resolvedEntity = this;
        if ((isMatch & 1) != 0) {
            this.getProps();
            workItemNext = queryResult;
            resolvedEntity = WeakRef.resolve(target);
            queryResultNext = PlantAloe.processAloeStepVariant10((resolvedEntity + 472), workItemNext);
            if ((queryResultNext & 1) == 0) {
                resolvedEntity = WeakRef.resolve(target);
                queryResultAlt = PlantAloe.processAloeStepVariant9(resolvedEntity);
                if ((queryResultAlt & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(target);
                    queryResultAux = PlantAloe.processAloeStepEighth(workItem);
                    result = queryResultAux;
                    return (result) & 1;
                }
            }
        }
        result = 0;
        return (result) & 1;
    }

    processAloeStepFifth(target) {
        let props = 0, queryResultNext = 0, propsNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        this.canFireAtTargetsInLane();
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        if (((resolvedEntity) & 1) != 0) {
            props = this.getProps();
            queryResultNext = PlantAloe.processAloeStepSeventh(workItem, Memory.readFloat32(props, 464));
            result = queryResultNext;
        } else {
            propsNext = this.getProps();
            queryResultAlt = workItem.updatePlantFoodTick(Memory.readFloat32(propsNext, 460));
            result = queryResultAlt;
        }
        return result;
    }

    processAloeDrop(target) {
        let queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(PlantAloe.staticDescriptorPrimary);
        workItemNext = target;
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(resolvedEntity, 3360);
        }
        let queryResultAlt = BoardEvents.getSubsystem(workItem, target);
        result = queryResultAlt;
        if (result != 0) {
            workItemNext = Memory.readInt64(result, 136);
            resolvedEntity = Memory.readInt64(result, 144);
            if (workItemNext != resolvedEntity) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, workItemNext);
                    queryResultAux = this.processAloeStepSixth(entityWeakRefNext);
                    queryResult = WeakRef.clear(entityWeakRefNext);
                    result = queryResult;
                    shouldJumpFirst = false;
                    if ((queryResultAux & 1) == 0) {
                        workItemNext = workItemNext + 8;
                        if (resolvedEntity != workItemNext) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            return result;
                        }
                    }
                } while (shouldJumpFirst);
                queryResultExtra = Engine.executeHelperVariant100((this.plant + 576), "aloe_drop");
                workItemAlt = queryResultExtra;
                allocatedBuffer = Memory.allocate(48);
                localDataNext = allocatedBuffer;
                Memory.writeUint8(allocatedBuffer, 32, 0);
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                Engine.executeHelperVariant468(localData, entityWeakRefAlt);
                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                PropsResolver.getEffect_PopAnim(workItemAlt, resolvedEntity);
                WeakRef.clear(entityWeakRefAlt);
                workItemAux = Memory.readInt64((Memory.readInt64(workItemAlt)) + 24);
                resolvedEntity = WeakRef.resolve(workItemNext);
                Memory.writeFloat64(localData, -134217728.0);
                FunctionPointer.invoke(workItemAux)(workItemAlt, resolvedEntity, localData, 1);
                computedMetric = "animation";
                Engine.executeHelperVariant99(workItemAlt, computedMetric, 0);
                WeakRef.initEmpty("POPANIM_EFFECTS_ALOE_HEAL_EFFECT");
                WeakRef.copyAssign(entityWeakRef, workItemNext);
                this.processAloeStepFifth(entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processAloeStepSixth(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatchNext = WeakRef.isValid(target);
        workItem = zombie;
        resolvedEntity = target;
        shouldJumpFirst = false;
        if ((isMatchNext & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, target);
            queryResultAlt = PlantAloe.processAloeStepFourth(zombie, entityWeakRefNext);
            if ((queryResultAlt & 1) == 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItemNext = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultExtra;
                }
            }
        } else {
            return 0;
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let workItemAlt = workItemNext;
        computedMetric = Memory.readFloat32(workItemAlt, 164);
        resolvedEntity = WeakRef.resolve(target);
        let queryResultFifth = PlantAloe.processHollyBarrierLeafStepSecondary(resolvedEntity);
        let props = PlantAloe.getProps(zombie);
        let workItemAux = computedMetric <= (Memory.readFloat32(props, 456) * queryResultFifth);
        workItem = workItemAux;
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processHollyBarrierLeafStepSecondary(zombie) {
        let computedMetric = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItem = (Memory.readFloat32(zombie, 168) > computedMetric) ? (Memory.readFloat32(zombie, 168)) : computedMetric;
        return workItem;
    }

    static processAloeStepSeventh(zombie, duration) {
        let localData = 0;
        let computedMetric = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItem = (Memory.readFloat32(zombie, 168) > computedMetric) ? (Memory.readFloat32(zombie, 168)) : computedMetric;
        Memory.writeFloat32(localData, (workItem * duration));
        let computedMetricNext = ((workItem * duration) < Memory.readFloat32(zombie, 164)) ? (zombie + 164) : localData;
        Memory.writeInt32((zombie + 164), (Memory.readInt32(computedMetricNext)));
        Engine.executeHelperVariant575(zombie, (workItem * duration), Memory.readFloat32(zombie, 164));
        let queryResult = (Memory.readInt64(zombie, 128)).onPlantStateExited();
        return queryResult;
    }

    static processAloeStepEighth(zombie) {
        return (Memory.readInt64(zombie, 128)).canReceiveMintOrTileBoost();
    }

    static processAloeStepVariant9(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 2)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 1)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 6)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 22)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 21)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 20)) != 0) {
            return 1;
        }
        if ((Memory.readUint8(workItem, 16)) != 0) {
            return 1;
        }
        return (workItem.positionX) != 0;
    }

    static processAloeStepVariant10(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
