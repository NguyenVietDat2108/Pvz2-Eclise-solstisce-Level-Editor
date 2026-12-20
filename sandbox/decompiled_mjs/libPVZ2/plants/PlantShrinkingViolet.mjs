/**
 * PlantShrinkingViolet extends PlantFramework
 * Hierarchy: PlantShrinkingViolet -> PlantFramework -> RtObject
 */
"use strict";

export class PlantShrinkingViolet extends PlantFramework {
    constructor() {
        super();
        this.exploded = null;
    }

    getRtClass() {
        if (!PlantShrinkingViolet._cachedRtClass) {
            PlantShrinkingViolet._cachedRtClass = RtClass.create("PlantShrinkingViolet", PlantFramework.getStaticClass());
            PlantShrinkingViolet.registerReflection();
        }
        return PlantShrinkingViolet._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.exploded = 0;
        return;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, isMatch = 0, animRig = 0, animRigNext = 0, queryResultNext = 0, queryResultAux = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        if ((Memory.readInt32(result, 156)) != 2) {
            if ((workItem) != 4) return result;
            queryResult = this.getFootprintTileDimensions(0);
            localDataAux = queryResult;
            this.computeActionTriggerRect(0, localData);
            this.findPrimaryTarget(localData, 0, localDataAux, entityWeakRefNext);
            isMatch = WeakRef.isValid(entityWeakRefNext);
            if ((isMatch & 1) != 0) {
                Memory.writeInt32(this.plant + 156, 2);
                animRig = Plant.getAnimRig(this.plant);
                WeakRef.initFromObject(entityWeakRef, 0);
                localDataNext = 0;
                localDataAlt = 0;
                animRig.playEatAnim(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                animRigNext = Plant.getAnimRig(this.plant);
                result = animRigNext;
                if ((Memory.readInt32(result, 588)) != 14) {
                    Memory.writeFloat64((result + 588), 7e-323);
                }
            }
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            return queryResultNext;
        }
        Plant.getAnimRig();
        let queryResultAlt = Engine.executeHelperVariant292();
        result = queryResultAlt;
        if ((result & 1) == 0) {
            queryResultAux = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
            result = queryResultAux;
        }
        return result;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) == 4;
    }

    activatePlantFood() {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 5);
        BoardEntity.playSound(this.plant, localDataNext, 0.0);
        let queryResult = PlantShrinkingViolet.processEffectScreenFade();
        workItem = queryResult;
        stepGuard: {
            if (((Memory.atomicLoad(PlantShrinkingViolet.staticDescriptorPrimary)) & 1) != 0) {
                if (((Memory.atomicLoad(PlantShrinkingViolet.staticDescriptorSecondary)) & 1) == 0) break stepGuard;
                StringUtils.copy(localData, PlantShrinkingViolet.staticDescriptorTertiary);
                PlantShrinkingViolet.processIceburgStep(workItem, 1, localData, 2, 0.7);
                StringUtils.copy("Play_IcebergLettuce_Freeze_PF", PlantShrinkingViolet.staticDescriptorFourth);
                queryResultNext = PlantShrinkingViolet.processIceburgStep(workItem, 0, computedMetric, 2, 1.0);
                return queryResultNext;
            }
            queryResultAlt = NativeRuntime.StaticInitGuard.acquire(PlantShrinkingViolet.staticDescriptorPrimary);
            if (queryResultAlt == 0) {
                if (((Memory.atomicLoad(PlantShrinkingViolet.staticDescriptorSecondary)) & 1) == 0) break stepGuard;
                StringUtils.copy(localData, PlantShrinkingViolet.staticDescriptorTertiary);
                PlantShrinkingViolet.processIceburgStep(workItem, 1, localData, 2, 0.7);
                StringUtils.copy("Play_IcebergLettuce_Freeze_PF", PlantShrinkingViolet.staticDescriptorFourth);
                queryResultNext = PlantShrinkingViolet.processIceburgStep(workItem, 0, computedMetric, 2, 1.0);
                return queryResultNext;
            }
            Engine.executeHelperVariant775(PlantShrinkingViolet.staticDescriptorTertiary, 70, 180, 250, 50);
            NativeRuntime.StaticInitGuard.release(PlantShrinkingViolet.staticDescriptorPrimary);
            if (((Memory.atomicLoad(PlantShrinkingViolet.staticDescriptorSecondary)) & 1) == 0) break stepGuard;
            StringUtils.copy(localData, PlantShrinkingViolet.staticDescriptorTertiary);
            PlantShrinkingViolet.processIceburgStep(workItem, 1, localData, 2, 0.7);
            StringUtils.copy("Play_IcebergLettuce_Freeze_PF", PlantShrinkingViolet.staticDescriptorFourth);
            queryResultNext = PlantShrinkingViolet.processIceburgStep(workItem, 0, computedMetric, 2, 1.0);
            return queryResultNext;
        }
        let queryResultAux = NativeRuntime.StaticInitGuard.acquire(PlantShrinkingViolet.staticDescriptorSecondary);
        if (queryResultAux == 0) {
            StringUtils.copy(localData, PlantShrinkingViolet.staticDescriptorTertiary);
            PlantShrinkingViolet.processIceburgStep(workItem, 1, localData, 2, 0.7);
            StringUtils.copy("Play_IcebergLettuce_Freeze_PF", PlantShrinkingViolet.staticDescriptorFourth);
            queryResultNext = PlantShrinkingViolet.processIceburgStep(workItem, 0, computedMetric, 2, 1.0);
            return queryResultNext;
        }
        Engine.executeHelperVariant775(PlantShrinkingViolet.staticDescriptorFourth, 255, 255, 255, 50);
        NativeRuntime.StaticInitGuard.release(PlantShrinkingViolet.staticDescriptorSecondary);
        StringUtils.copy(localData, PlantShrinkingViolet.staticDescriptorTertiary);
        PlantShrinkingViolet.processIceburgStep(workItem, 1, localData, 2, 0.7);
        StringUtils.copy("Play_IcebergLettuce_Freeze_PF", PlantShrinkingViolet.staticDescriptorFourth);
        queryResultNext = PlantShrinkingViolet.processIceburgStep(workItem, 0, computedMetric, 2, 1.0);
        return queryResultNext;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    getPlantTargetGroupMask() {
        return 7;
    }

    onArmorBroken() {
        return;
    }

    allowsMultiTileOccupancy() {
        return this.exploded == 0;
    }

    getEffectiveAttackDamage(damageInfo) {
        let rtClass = 0, isMatch = 0, animRig = 0, animRigNext = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItem = damageInfo;
        if ((Memory.readInt32(result.plant + 156)) == 4) {
            if (damageInfo != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = damageInfo.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    Memory.writeInt32(this.plant + 156, 2);
                    animRig = Plant.getAnimRig(this.plant);
                    WeakRef.initFromObject(entityWeakRef, 0);
                    localDataNext = 0;
                    localData = 0;
                    animRig.playEatAnim(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    animRigNext = Plant.getAnimRig(this.plant);
                    result = animRigNext;
                    if ((Memory.readInt32(result, 588)) == 14) return result;
                    Memory.writeFloat64((result + 588), 7e-323);
                    return result;
                }
            }
            queryResult = super.getEffectiveAttackDamage(damageInfo);
            result = queryResult;
        }
        return result;
    }

    getEffectiveSplashDamage() {
        return 0;
    }

    isLobbedShooter(target, context) {
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = context;
        workItemNext = this;
        if (target != 0) {
            result = 0;
            if ((workItem) >= 1) {
                if ((Memory.readInt32((Memory.readInt64(workItemNext, 8)) + 156)) == 4) {
                    workItemNext.getEffectiveAttackDamage();
                    result = 1;
                }
            }
            return result;
        }
        return 0;
    }

    onSpecialAnimCue(target) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, skipSectionStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, allocatedBuffer = 0, rtClass = 0, rtClassNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClassAlt = 0, rtClassAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            if (workItemSixth == 10) {
                queryResultFifth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
                if (queryResultFifth == 0) break stepGuard;
            }
            return 0;
        }
        resolvedEntity = this.plant;
        if ((Memory.readInt32(resolvedEntity, 308)) >= 1) {
            entityWeakRefAux = 0;
            localDataAlt = 0;
            PlantShrinkingViolet.processPOPANIMEMPOWERMINTSPLANT(resolvedEntity, 0, entityWeakRefAux);
            resolvedEntity = this.plant;
        }
        workItemNext = Memory.readInt32(resolvedEntity, 156);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (workItemNext != 5) {
            if ((workItemNext) != 2) {
                return 1;
            }
            this.exploded = 1;
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 312));
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefAux);
            isMatch = WeakRef.isNull(entityWeakRefAux);
            resolvedEntity = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                queryResultSixth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultSixth;
                if (result == 0) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    resolvedEntity = queryResultSeventh;
                    shouldJumpFirst = true;
                }
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                resolvedEntity = WeakRef.resolve(resolvedEntity + 312);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                Engine.executeHelperVariant572(this.plant, (Memory.readInt64(resolvedEntity, 152) + 120), entityWeakRefAux);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                queryResultEighth = this.isUndergroundOrLowPlant(1);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                localDataAlt = (queryResultEighth | localDataAlt) | 4096;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                resolvedEntity = Memory.readInt64(PlantShrinkingViolet.staticDescriptorPrimary);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                if (resolvedEntity == 0) {
                    allocatedBuffer = Memory.allocate(176);
                    Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
                    Memory.writeInt32(allocatedBuffer, 8, 100);
                    Memory.writeInt64(allocatedBuffer, 136, 0);
                    Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
                    Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
                    Memory.writeInt64((allocatedBuffer + 128), 0);
                    Memory.fill((allocatedBuffer + 24), 0, 96);
                    Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
                    Memory.writeInt64((allocatedBuffer + 152), 0);
                    Memory.writeInt64(allocatedBuffer, 160, 0);
                    Memory.writeUint16(allocatedBuffer, 172, 0);
                    Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
                    Memory.writeInt32(allocatedBuffer, 168, 141);
                    resolvedEntity = allocatedBuffer;
                }
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                Engine.executeHelperVariant526(resolvedEntity, 67, localDataNext);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                resolvedEntity = "ShrinkingVioletProps";
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemAlt = ShrinkingVioletProps.createInstance;
            }
        }
        do {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultNinth = Engine.executeHelperVariant743(localDataNext);
                }
            }
            shouldJumpStep23 = false;
            if (!skipSectionFourth) {
                shouldJumpStep22 = false;
                if (!skipSectionSecond) {
                    shouldJumpStep21 = false;
                    if ((queryResultNinth & 1) != 0) {
                        RtObjectIdMgr.getInstance(localDataNext, entityWeakRefAlt);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        resolvedEntityAlt = Memory.readInt64(this.classDescriptor + 880);
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        queryResultTenth = FunctionPointer.invoke(resolvedEntityAlt)(this, resolvedEntityNext);
                        if ((queryResultTenth & 1) != 0) {
                            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                            resolvedEntityNext.onAttackAnimationComplete(entityWeakRefAux);
                            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                            resolvedEntityAlt = WeakRef.resolve(this.plant.propertySheet);
                            workItemExtra = Memory.readInt64((Memory.readInt64(resolvedEntityAlt)) + 32);
                            if (Memory.readInt64(workItemAux, 848) == 0) {
                                rtClass = RtClass.create();
                                Memory.writeInt64(workItemAux, 848, rtClass);
                                rtClassNext = PlantPropertySheet.getStaticClass();
                                rtClass.initializeRtClass(resolvedEntity, rtClassNext, workItemAlt);
                                PlantShrinkingViolet.registerReflection();
                            }
                            queryResultAlt = FunctionPointer.invoke(workItemExtra)(resolvedEntityAlt);
                            PlantShrinkingViolet.processShrinkingVioletStep(resolvedEntityNext, Memory.readFloat32((((queryResultAlt & 1) != 0) ? resolvedEntityAlt : 0) + 456));
                        }
                        WeakRef.clear(entityWeakRef);
                        Engine.executeHelperVariant742(localDataNext);
                        shouldJumpStep21 = true;
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                }
                if (shouldJumpStep22) {
                    shouldJumpStep23 = true;
                }
            }
        } while (shouldJumpStep23);
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                Engine.executeHelperVariant741(localDataNext);
            }
        }
        enterBranchStep10 = false;
        while (true) {
            enterBranchStep18 = false;
            while (true) {
                if (enterBranchStep18 || (enterBranchStep10 || (!skipSectionFourth))) {
                    enterBranchStep19 = Boolean(enterBranchStep18);
                    if (!enterBranchStep19) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                    }
                    if (enterBranchStep19 || (enterBranchStep11 || (!skipSectionSecond))) {
                        enterBranchStep20 = Boolean(enterBranchStep19);
                        if (!enterBranchStep20) {
                            enterBranchStep12 = Boolean(enterBranchStep11);
                        }
                        if (enterBranchStep20 || (enterBranchStep12 || (this != 0))) {
                            if (!enterBranchStep20) {
                                skipSectionStep14 = Boolean(enterBranchStep12);
                                if (!skipSectionStep14) {
                                    workItemNext = localDataSeventh;
                                }
                                if (!skipSectionStep14) {
                                    shouldJumpSixth = false;
                                }
                                if (!skipSectionStep14) {
                                    if (workItemNext != this) {
                                        resolvedEntity = workItemNext;
                                        do {
                                            resolvedEntity = resolvedEntity - 24;
                                            if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                                Memory.release(Memory.readInt64(workItemNext - 8));
                                            }
                                            workItemNext = resolvedEntity;
                                        } while (this != workItemNext);
                                        result = localDataSixth;
                                        shouldJumpSixth = true;
                                    }
                                }
                                if (!skipSectionStep14) {
                                    skipSectionStep13 = Boolean(shouldJumpSixth);
                                }
                            }
                            enterBranchStep18 = false;
                            if (!skipSectionStep14) {
                                if (!skipSectionStep13) {
                                    result = this;
                                }
                            }
                            if (!skipSectionStep14) {
                                skipSectionStep13 = false;
                            }
                            skipSectionStep14 = false;
                            enterBranchStep10 = false;
                            Memory.release(result);
                        }
                    }
                }
                shouldJumpStep9 = false;
                shouldJumpStep17 = false;
                repeatStep5: while (true) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            result = localDataFifth;
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            if (result != 0) {
                                Memory.release(result);
                            }
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            result = localDataExtra;
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            if (result != 0) {
                                Memory.release(result);
                            }
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            result = localDataAux;
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            if (result != 0) {
                                Memory.release(result);
                            }
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            result = 1;
                        }
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                    skipSectionFourth = false;
                    if (!skipSectionSecond) {
                        resolvedEntity = 0;
                    }
                    skipSectionSecond = false;
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.clear(entityWeakRefNext);
                    Engine.executeHelperVariant572(this.plant, Memory.readInt64(resolvedEntity, 152), entityWeakRefAux);
                    queryResultSlot11 = this.isUndergroundOrLowPlant(0);
                    localDataAlt = localDataAlt | queryResultSlot11;
                    Board.getCurrent();
                    localDataNext = 0;
                    workItemSeventh = ((Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 20)) >= 0) ? (Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 20)) : ((Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 20)) + 1);
                    workItemEighth = (Memory.readInt32(this.plant + 184)) + (workItemSeventh >> 1);
                    workItemNinth = (Memory.readInt32(this.plant + 184)) - (workItemSeventh >> 1);
                    entityWeakRefAlt = Memory.readInt32(this.plant + 24);
                    Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)));
                    Engine.executeHelperVariant193(localDataNext, 2, entityWeakRefAlt, workItemNinth, workItemEighth, (Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 20) * 64.0), (Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32)), Memory.readFloat32(this.plant + 32));
                    resolvedEntity = Memory.readInt64(resolvedEntity, 152);
                    if (resolvedEntity != workItemExtra) {
                        do {
                            queryResultAux = this.canTargetZombieEntity(Memory.readInt64(resolvedEntity));
                            resolvedEntityAlt = Memory.readInt64(resolvedEntity);
                            if ((queryResultAux & 1) != 0) {
                                resolvedEntityAlt.onAttackAnimationComplete(entityWeakRefAux);
                                resolvedEntityAux = WeakRef.resolve(this.plant.propertySheet);
                                workItemAlt = Memory.readInt64((Memory.readInt64(resolvedEntityAux)) + 32);
                                if (Memory.readInt64(workItemFifth, 848) == 0) {
                                    rtClassAlt = RtClass.create();
                                    Memory.writeInt64(workItemFifth, 848, rtClassAlt);
                                    rtClassAux = PlantPropertySheet.getStaticClass();
                                    rtClassAlt.initializeRtClass("ShrinkingVioletProps", rtClassAux, ShrinkingVioletProps.createInstance);
                                    PlantShrinkingViolet.registerReflection();
                                }
                                queryResultExtra = FunctionPointer.invoke(workItemAlt)(resolvedEntityAux);
                                PlantShrinkingViolet.processShrinkingVioletStep(resolvedEntityAlt, Memory.readFloat32((((queryResultExtra & 1) != 0) ? resolvedEntityAux : 0) + 456));
                            }
                            resolvedEntity = resolvedEntity + 8;
                        } while (workItemExtra != resolvedEntity);
                    }
                    if (resolvedEntity != 0) {
                        Memory.release(resolvedEntity);
                    }
                    shouldJumpEighth = false;
                    shouldJumpStep16 = false;
                    if (this != 0) {
                        workItemNext = localDataSeventh;
                        shouldJumpSeventh = false;
                        if (workItemNext != this) {
                            resolvedEntity = workItemNext;
                            do {
                                resolvedEntity = resolvedEntity - 24;
                                if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = resolvedEntity;
                            } while (this != workItemNext);
                            result = localDataSixth;
                            shouldJumpSeventh = true;
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        shouldJumpStep15 = false;
                        if (!shouldJumpEighth) {
                            shouldJumpStep15 = true;
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                        break;
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                        break;
                    }
                    continue repeatStep5;
                    break;
                }
                if (shouldJumpStep17) {
                    enterBranchStep18 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep9) {
                enterBranchStep10 = true;
                continue;
            }
            break;
        }
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 2;
    }

    canTargetZombieEntity(target) {
        let isMatch = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, queryResultNext = 0, props = 0, queryResultAlt = 0;
        let queryResult = Zombie.isDyingOrDead(target);
        if ((queryResult & 1) == 0) {
            if (((target.entityFlags) & 1) == 0) {
                isMatch = Zombie.hasCondition(target, "freeze");
                if ((isMatch & 1) == 0) {
                    isMatchNext = Zombie.hasCondition(target, "stoneblocked");
                    if ((isMatchNext & 1) == 0) {
                        isMatchAlt = Zombie.hasCondition(target, "petrified");
                        if ((isMatchAlt & 1) == 0) {
                            isMatchAux = Zombie.hasCondition(target, "butter");
                            if ((isMatchAux & 1) == 0) {
                                queryResultNext = target.onPlantingCompleted();
                                if ((queryResultNext & 1) == 0) {
                                    props = this.getProps();
                                    queryResultAlt = PlantShrinkingViolet.processCactusStepFourth((props + 464), target);
                                    return (~queryResultAlt) & 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }

    handleVirtualFrameworkStepVariant16(context) {
        let props = PlantShrinkingViolet.getProps();
        return Engine.executeHelperVariant151(context, 43, Memory.readFloat32(props, 452), 0.0);
    }

    static processEmpowermintStep(zombie, target) {
        let props = PropsResolver.getEffect_PopAnim(zombie);
        Engine.executeHelperVariant540(props, target);
        let queryResult = Engine.executeHelperVariant368(props, 1);
        Memory.writeInt32(zombie, 40, 3);
        return queryResult;
    }

    static processEmpowermintStepSecondary(target) {
        let queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim();
        result = props;
        if (result != 0) {
            queryResult = Engine.executeHelperVariant62();
            return PopAnimRig.isPlayingClip(queryResult, target);
        }
        return result;
    }

    static processShrinkingVioletStep(zombie, duration) {
        Memory.writeFloat32(zombie, 404, duration);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ShrinkingVioletProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantShrinkingViolet", 24);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ShrinkingVioletProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SingleScreenFade", 28);
        }
    }

    static processEffectScreenFade() {
        if (!Effect_ScreenFade._cachedRtClass) {
            Effect_ScreenFade._cachedRtClass = RtClass.create("Effect_ScreenFade", PlantFramework.getStaticClass());
            Effect_ScreenFade.registerReflection();
        }
        return Effect_ScreenFade._cachedRtClass;
    }

    static processEffectScreenFadeSecondary() {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, rtClassNext = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(PlantShrinkingViolet.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            workItem = allocatedBuffer;
        }
        Engine.executeHelperVariant526(workItem, 75, localData);
        workItem = "Effect_ScreenFade";
        workItemNext = Effect_ScreenFade.createInstance;
        workItemAlt = 0;
        do {
            queryResultNext = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultNext & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                if (resolvedEntity != 0) {
                    workItemExtra = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                    if (Memory.readInt64(workItemAux, 2624) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemAux, 2624, rtClass);
                        rtClassNext = StandaloneEffect.getStaticClass();
                        rtClass.initializeRtClass(workItem, rtClassNext, workItemNext);
                        PlantShrinkingViolet.registerReflectionVariant3();
                    }
                    queryResult = FunctionPointer.invoke(workItemExtra)(resolvedEntity);
                    workItemAlt = (workItemAlt) + (queryResult & 1);
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Engine.executeHelperVariant741(localData);
        return (workItemAlt) < 6;
    }

    static processIceburgStep(zombie, target, context, duration) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        Engine.executeHelperVariant772(localDataNext | 4);
        localDataNext = target;
        Memory.writeFloat32(localData, duration);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(context));
        workItem = target;
        workItemNext = localDataNext | 4;
        workItemAlt = Memory.readInt64(zombie, 184);
        if (workItemAlt != Memory.readInt64(zombie, 192)) {
            Memory.writeInt32(workItemAlt, (workItem));
            queryResult = StringUtils.copy((workItemAlt + 4), workItemNext);
            Memory.writeInt64(workItemAlt, 20, localData);
            Memory.writeInt64(zombie, 184, (Memory.readInt64(zombie, 184) + 28));
            result = queryResult;
        } else {
            queryResultNext = PlantShrinkingViolet.processIceburgStepSecondary((zombie + 176), localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processIceburgStepSecondary(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 7905747460161236407) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 7905747460161236407;
        workItemAlt = target;
        workItemAux = 658812288346769700;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 7905747460161236407;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 2) * workItem;
            stepGuard: {
                if (computedMetricNext <= (329406144173384849)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemAux * 28);
                workItemNext = allocatedBuffer;
            }
            Memory.writeInt32((workItemNext + (computedMetricAux * 28)), (Memory.readInt32(target)));
            StringUtils.copy(((workItemNext + (computedMetricAux * 28)) + 4), (target + 4));
            Memory.writeInt64((workItemNext + (computedMetricAux * 28)) + 20, Memory.readInt64(target, 20));
            result = Memory.readInt64(zombie);
            workItemAlt = Memory.readInt64(zombie, 8);
            computedMetricAlt = workItemNext + (computedMetricAux * 28);
            workItemExtra = 28;
            if (workItemAlt != result) {
                computedMetricAux = 0;
                workItemFifth = result - workItemAlt;
                do {
                    Memory.writeInt32((computedMetricAlt + computedMetricAux) - 28, (Memory.readInt32((workItemAlt + computedMetricAux) - 28)));
                    StringUtils.copy(((computedMetricAlt + computedMetricAux) - 24), ((workItemAlt + computedMetricAux) - 24));
                    Memory.writeInt64((computedMetricAlt + computedMetricAux) - 8, Memory.readInt64((workItemAlt + computedMetricAux) - 8));
                    computedMetricAux = computedMetricAux - 28;
                } while (workItemFifth != computedMetricAux);
                result = Memory.readInt64(zombie);
                computedMetric = computedMetricAlt + computedMetricAux;
                Memory.writeInt64(zombie, computedMetric);
                Memory.writeInt64(zombie, 8, (computedMetricAlt + 28));
                Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
                if (result != 0) {
                return Memory.release(result);
                }
                return result;
            }
            computedMetric = computedMetricAlt;
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, (computedMetricAlt + 28));
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (result != 0) {
                return Memory.release(result);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processPOPANIMEMPOWERMINTSPLANT(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, isMatch = 0, queryResultSeventh = 0, rtClass = 0, isMatchNext = 0;
        let queryResultEighth = 0, allocatedBuffer = 0, queryResultNinth = 0, queryResultTenth = 0, props = 0, queryResultSlot11 = 0, queryResultSlot13 = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, typeDirectory = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0;
        localDataNext = 0;
        localDataExtra = 0;
        localDataSeventh = 0;
        localDataNext = 20;
        localDataFifth = 26478;
        localDataSixth = 0;
        let queryResult = (zombie + 576).setupPlantProperties(localDataNext);
        result = queryResult;
        workItem = zombie;
        workItemNext = zombie + 576;
        resolvedEntity = context;
        typeDirectory = target;
        workItemAlt = queryResult;
        if ((localDataNext & 1) != 0) {
            queryResultNext = Memory.release(localDataSeventh);
            result = queryResultNext;
        }
        stepGuard: {
            if ((workItemAlt) != -1) {
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataNext = 20;
                localDataFifth = 26478;
                localDataSixth = 0;
                queryResultAlt = Engine.executeHelperVariant100(workItemNext, localDataNext);
                workItem = queryResultAlt;
                if (((typeDirectory) & 1) == 0) break stepGuard;
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataNext = 10;
                localDataAlt = StringUtils.packAscii("outr");
                localDataAux = 111;
                queryResultAux = PlantShrinkingViolet.processEmpowermintStepSecondary(workItem, localDataNext);
                result = queryResultAux;
                workItemNext = queryResultAux;
                if ((localDataNext & 1) != 0) {
                    queryResultExtra = Memory.release(localDataSeventh);
                    result = queryResultExtra;
                }
                if (((workItemNext) & 1) == 0) return result;
                queryResultFifth = PlantShrinkingViolet.processEmpowermintStepVariant11(result, workItem);
                return queryResultFifth;
            }
            if (((typeDirectory) & 1) != 0) {
                typeDirectory = Memory.readInt64(PlantShrinkingViolet.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
                queryResultSixth = Engine.executeHelperVariant28((typeDirectory + 8), context);
                resolvedEntity = queryResultSixth;
                if ((typeDirectory + 16) != resolvedEntity) {
                    WeakRef.initEmpty();
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 56));
                } else {
                    WeakRef.initEmpty();
                }
                Engine.executeHelperVariant776(localData, 1);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    queryResultSeventh = Engine.executeHelperVariant402(resolvedEntity);
                    resolvedEntity = queryResultSeventh;
                    if (resolvedEntity != 0) {
                        rtClass = EmpowermintProps.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                        if ((isMatchNext & 1) != 0) {
                            Memory.writeBlock128(localData, Memory.readBlock128(resolvedEntity + 492));
                        }
                    }
                }
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataNext = 20;
                localDataFifth = 26478;
                localDataSixth = 0;
                queryResultEighth = Engine.executeHelperVariant100(workItemNext, localDataNext);
                workItemNext = queryResultEighth;
                localDataNext = 0;
                localDataExtra = 0;
                localDataSeventh = 0;
                allocatedBuffer = Memory.allocate(48);
                localDataSeventh = allocatedBuffer;
                Memory.writeUint16(allocatedBuffer, 32, 22598);
                Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
                Engine.executeHelperVariant468(localDataNext, entityWeakRefNext);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                PropsResolver.getEffect_PopAnim(workItemNext, resolvedEntity);
                queryResultNinth = WeakRef.clear(entityWeakRefNext);
                result = queryResultNinth;
                if ((localDataNext & 1) != 0) {
                    queryResultTenth = Memory.release(localDataSeventh);
                    result = queryResultTenth;
                }
                PlantShrinkingViolet.processEmpowermintStepVariant11(result, workItemNext);
                props = PropsResolver.getEffect_PopAnim(workItemNext);
                props.onPlantDamaged(localData);
                localDataExtra = 0;
                Memory.writeFloat64(localDataNext, -134217728.0);
                workItemNext.destroyAndFree(zombie, localDataNext, -1);
                queryResultSlot11 = WeakRef.clear(entityWeakRef);
                result = queryResultSlot11;
            }
            return result;
        }
        localDataNext = 0;
        localDataExtra = 0;
        localDataSeventh = 0;
        localDataNext = 10;
        localDataAlt = StringUtils.packAscii("outr");
        localDataAux = 111;
        let queryResultSlot12 = Engine.executeHelperVariant99(workItem, localDataNext, 2);
        result = queryResultSlot12;
        if ((localDataNext & 1) != 0) {
            queryResultSlot13 = Memory.release(localDataSeventh);
            result = queryResultSlot13;
        }
        return result;
    }

    static processEmpowermintStepVariant11(target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataExtra = 0;
        localData = 0;
        localDataExtra = 10;
        localDataFifth = StringUtils.packAscii("intr");
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataSixth = 111;
        Engine.executeHelperVariant537(localDataAlt, localDataExtra, 0);
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        localDataExtra = 8;
        localDataFifth = StringUtils.packAscii("loop");
        localDataSixth = 0;
        Engine.executeHelperVariant538(localDataAlt, localDataExtra, 0, Number.MAX_VALUE);
        let queryResult = PlantShrinkingViolet.processEmpowermintStep(target, localDataAlt);
        result = queryResult;
        if (target != 0) {
            workItem = localDataAux;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 32;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataAlt;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = target;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processCactusStepFourth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 160);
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

    static processFrameworkStepFourth(zombie, target, context) {
        let workItemExtra = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, targetXNext = 0, workItemAux = 0;
        let targetXAlt = 0, entityWeakRefNext = 0;
        let targetXAux = ((Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3) + target;
        targetXAlt = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        targetX = zombie.positionX;
        workItem = targetXAux;
        workItemNext = zombie + 24;
        workItemAlt = zombie;
        entityWeakRef = Memory.readInt64((zombie + 24) + 8);
        targetXNext = (Memory.readInt64((zombie + 24) + 8) - zombie.positionX) >> 3;
        if (((Memory.readInt64(workItemNext, 8) - targetX) >> 3) < workItem) {
            Engine.executeHelperVariant43(zombie, (workItem - targetXNext));
        } else {
            if ((workItemExtra & 6) == 2) {
                workItemAux = targetX + (workItem << 3);
                if (workItemAux != entityWeakRef) {
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (workItemAux != entityWeakRef);
                }
                Memory.writeInt64(zombie, 32, workItemAux);
            }
        }
        targetX = Memory.readInt64(zombie, 8);
        if (targetX != Memory.readInt64(zombie, 16)) {
            Memory.writeInt32(targetX, (targetXNext));
            Memory.writeInt64(zombie, 8, (targetX + 4));
        } else {
            Engine.executeHelperVariant749(zombie, targetXAlt);
        }
        workItemAlt = context.renderScale;
        entityWeakRef = context + 80;
        if (workItemAlt != entityWeakRef) {
            targetXNext = 0;
            workItemAux = 2863311531;
            do {
                Engine.executeHelperVariant731(entityWeakRefNext, Memory.readInt32(context), (((workItemAlt - Memory.readInt64(context, 8)) >> 4) * (workItemAux)), workItemAlt.positionX);
                WeakRef.assign((Memory.readInt64(zombie) + (((targetXNext) + targetXAlt) << 3)), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                workItemAlt = Memory.readInt64(workItemAlt, 8);
                targetXNext = (targetXNext) + 1;
            } while (workItemAlt != entityWeakRef);
        }
        return targetXAlt;
    }

}
