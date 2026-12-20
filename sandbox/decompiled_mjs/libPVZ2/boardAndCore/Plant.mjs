/**
 * Plant extends BoardEntity
 * Hierarchy: Plant -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class Plant extends BoardEntity {
    constructor() {
        super();
        this.initialLaunchInterval = {"Min": 0.0, "Max": 0.0};
        this.launchInterval = {"Min": 0.0, "Max": 0.0};
        this.baseScale = null;
        this.state = null;
        this.plantFlags = null;
        this.plantHealth = null;
        this.overrideMinimumMaxHealth = null;
        this.speedModifier = null;
        this.lastDamageType = null;
        this.row = null;
        this.column = null;
        this.isOnBoard = null;
        this.isShooter = null;
        this.mirror = false;
        this.isDead = false;
        this.disappearTime = null;
        this.doSpecialTime = null;
        this.stateEndTime = null;
        this.launchTime = null;
        this.plantFoodEndTime = null;
        this.timeTillNextDamageFlash = null;
        this.fadeInDuration = null;
        this.fadeInEndTime = null;
        this.sproutScalingDuration = null;
        this.sproutScalingEndTime = null;
        this.damageStates = null;
        this.currentDamageState = null;
        this.currentPlantActionIdx = null;
        this.type = null;
        this.animRig = null;
        this.plantFoodShine = null;
        this.isInPlantFoodState = null;
        this.protectedFromShovel = false;
        this.isDuplicate = null;
        this.level = null;
        this.masteryLevel = null;
        this.powerUpFlags = null;
        this.multiPlantGridLayer = null;
        this.multiPlantDrawLayer = null;
        this.relocating = false;
        this.relocateFromX = null;
        this.relocateFromY = null;
        this.relocateToX = null;
        this.relocateToY = null;
        this.relocateApexHeight = null;
        this.relocationOffsetFromDestination = {"x": 0.0, "y": 0.0};
        this.relocateStartTime = null;
        this.relocateEndTime = null;
        this.relocationType = null;
        this.groundEffect = null;
        this.conditionTracker = null;
        this.attachedBoardEntities = {"m_nodes": []};
        this.attachedEffects = {"m_nodes": []};
        this.cachedHandle = null;
        this.isStateFlagActive = false;
        this.stateCounter = 0;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.effectTimer = 0.0;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.cachedHandleSlot10 = null;
        this.cachedHandleSlot11 = null;
        this.cachedHandleSlot12 = null;
        this.cachedHandleSlot13 = null;
        this.cachedHandleSlot14 = null;
        this.cachedHandleSlot15 = null;
    }

    getRtClass() {
        if (!Plant._cachedRtClass) {
            Plant._cachedRtClass = RtClass.create("Plant", BoardEntity.getStaticClass());
            Plant.registerReflection();
        }
        return Plant._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let entityWeakRef = {};
        let result = 0, audioMgr = 0, entityWeakRefNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = Plant.ClassDescriptor;
        this.secondaryInterface = Plant.ClassDescriptor + 472;
        result = this.componentList;
        if (result != 0) {
            result.destroyAndFree();
            this.componentList = 0;
        }
        let isMatch = WeakRef.isValid(this.animRig);
        entityWeakRefNext = this.animRig;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let isMatchNext = WeakRef.isValid(this.plantFoodShine);
        resolvedEntity = this.plantFoodShine;
        if ((isMatchNext & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Board.attachEffectToEntity(resolvedEntityNext);
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(resolvedEntity, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        Plant.processProjectileStepEighth(audioMgr, this);
        this.attachedEffects = AttachedEffectManager.ClassDescriptor;
        resolvedEntityNext = this.attachedEffects;
        workItemNext = this.cachedHandleSlot14;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSlot15;
            if (workItem != workItemNext) {
                do {
                    (workItem - 96).getRtClass();
                    workItem = workItem - 96;
                } while (workItemNext != workItem);
                result = this.cachedHandleSlot14;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSlot15 = workItemNext;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(resolvedEntityNext);
        this.attachedBoardEntities = AttachedBoardEntityManager.ClassDescriptor;
        resolvedEntityNext = this.attachedBoardEntities;
        workItemNext = this.cachedHandleSlot12;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSlot13;
            if (workItem != workItemNext) {
                do {
                    (workItem - 40).getRtClass();
                    workItem = workItem - 40;
                } while (workItemNext != workItem);
                result = this.cachedHandleSlot12;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSlot13 = workItemNext;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(resolvedEntityNext);
        this.conditionTracker = EntityConditionTracker_Plant_PlantConditions.ClassDescriptor;
        WeakRef.clear(this.cachedHandleSlot11);
        result = this.cachedHandleSeventh;
        if (result != 0) {
            this.cachedHandleEighth = result;
            Memory.release(result);
        }
        result = this.cachedHandleFifth;
        if (result != 0) {
            this.cachedHandleSixth = result;
            Memory.release(result);
        }
        result = this.cachedHandleTertiary;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.cachedHandleSecondary);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        WeakRef.clear(this.frameworkPtr);
        WeakRef.clear(resolvedEntity);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(this.type);
        Sexy_RtObject.prototype.destroy.call(this.cachedHandle);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPostSerialize(target) {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0;
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBuffer = 0;
        let result = 0, targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        StringUtils.assign(localDataNext, "plantframeworkheader", 20);
        workItem = target;
        workItemAux = Memory.readInt64(target, 8);
        shouldJumpStep18 = false;
        shouldJumpStep22 = false;
        if ((Memory.readUint8((Memory.readInt64(workItem, 8)) + 16)) != 0) {
            queryResultSixth = Engine.executeHelperVariant12(Memory.readInt64(workItemAux), localDataNext);
            workItemNext = Memory.readInt64(workItemAux);
            workItemAlt = queryResultSixth;
            shouldJumpStep21 = false;
            if (workItemAlt != 0) {
                queryResultSeventh = Engine.executeHelperVariant758(workItemNext, (workItemAlt));
                shouldJumpStep20 = false;
                if ((queryResultSeventh & 1) != 0) {
                    localDataSeventh = workItemAlt;
                    targetX = workItemNext.positionX;
                    shouldJumpStep19 = false;
                    if (targetX >= (workItemNext.positionZ)) {
                        Engine.executeHelperVariant13((workItemNext + 16), localDataSeventh);
                        shouldJumpStep19 = true;
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        Memory.writeInt64(targetX, localDataSeventh);
                        Memory.writeInt64(workItemNext, 24, (workItemNext.positionX + 8));
                        shouldJumpStep20 = true;
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                }
            }
            if (shouldJumpStep21) {
                shouldJumpStep22 = true;
            }
            if (!shouldJumpStep22) {
                workItemNext = 0;
                if ((localDataNext & 1) != 0) {
                    shouldJumpStep18 = true;
                }
            }
        } else {
            Engine.executeHelperVariant67(Memory.readInt64(workItemAux, 8), localDataNext);
            workItemNext = 1;
            if ((localDataNext & 1) != 0) {
                Memory.release(localDataAux);
            }
        }
        shouldJumpFifth = false;
        stepGuardSecond: {
            shouldJumpSeventh = false;
            shouldJumpStep13 = false;
            stepGuard: {
                shouldJumpSixth = false;
                shouldJumpStep12 = false;
                if (((workItemNext) & 1) != 0) {
                    localDataEighth = 0;
                    localDataSeventh = 0;
                    if ((Memory.readUint8(workItemAux, 16)) == 0) break stepGuard;
                    localDataNext = 0;
                    localDataAlt = 0;
                    localDataAux = 0;
                    StringUtils.assign(localDataNext, "FrameworkClassName", 18);
                    if ((Memory.readUint8(workItemAux, 16)) == 0) {
                        Engine.executeHelperVariant754(Memory.readInt64(workItemAux, 8), localDataNext, localDataSeventh, 1);
                    } else {
                        queryResultEighth = Engine.executeHelperVariant12(Memory.readInt64(workItemAux), localDataNext);
                        queryResultNinth = Plant.processPopAnimRigStepVariant40(Memory.readInt64(workItemAux), queryResultEighth);
                        queryResult = StringUtils.byteLength(queryResultNinth);
                        StringUtils.assign(localDataSeventh, queryResultNinth, queryResult);
                    }
                    queryResultNext = Engine.executeHelperVariant819(((localDataSeventh & 1) == 0) ? (localDataSeventh | 1) : localDataEighth);
                    queryResultAlt = queryResultNext.destroyAndFree();
                    this.componentList = queryResultAlt;
                    Memory.writeInt64(queryResultAlt, 8, this);
                    if ((Memory.readUint8(workItemAux, 16)) != 0) {
                        shouldJumpStep12 = true;
                    }
                    if (!shouldJumpStep12) {
                        Memory.writeInt64((Memory.readInt64(workItemAux, 8)) + 16, (Memory.readInt64((Memory.readInt64(workItemAux, 8)) + 16) - 1));
                        localDataNext = 255;
                        Engine.executeHelperVariant750(Memory.readInt64(Memory.readInt64(workItemAux, 8)), localDataNext, 1);
                        shouldJumpSixth = true;
                    }
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        workItem = 0;
                        return (workItem) & 1;
                    }
                }
            }
            enterBranchStep14 = Boolean(shouldJumpStep13);
            if (!enterBranchStep14) {
                enterBranchStep9 = Boolean(shouldJumpSeventh);
                if (!enterBranchStep9) {
                    queryResultAux = this.componentList.getRtClass();
                    queryResultExtra = StringUtils.byteLength(Memory.readInt64(queryResultAux, 8));
                    StringUtils.assign(localDataSeventh, Memory.readInt64(queryResultAux, 8), queryResultExtra);
                    localDataNext = 0;
                    localDataAlt = 0;
                    localDataAux = 0;
                    StringUtils.assign(localDataNext, "FrameworkClassName", 18);
                    shouldJumpFourth = false;
                }
            }
            enterBranchStep17 = false;
            while (true) {
                if (enterBranchStep17 || (enterBranchStep14 || (enterBranchStep9 || ((Memory.readUint8(workItemAux, 16)) != 0)))) {
                    if (!enterBranchStep17) {
                        skipSectionStep15 = Boolean(enterBranchStep14);
                        if (!skipSectionStep15) {
                            skipSectionStep11 = Boolean(enterBranchStep9);
                        }
                        if (!skipSectionStep15) {
                            if (!skipSectionStep11) {
                                queryResultTenth = Engine.executeHelperVariant12(Memory.readInt64(workItemAux), localDataNext);
                            }
                        }
                        if (!skipSectionStep15) {
                            if (!skipSectionStep11) {
                                queryResultSlot11 = Plant.processPopAnimRigStepVariant40(Memory.readInt64(workItemAux), queryResultTenth);
                            }
                        }
                        if (!skipSectionStep15) {
                            if (!skipSectionStep11) {
                                queryResultFifth = StringUtils.byteLength(queryResultSlot11);
                            }
                        }
                        if (!skipSectionStep15) {
                            if (!skipSectionStep11) {
                                StringUtils.assign(localDataSeventh, queryResultSlot11, queryResultFifth);
                            }
                        }
                    }
                    enterBranchStep17 = false;
                    if (!skipSectionStep15) {
                        if (!skipSectionStep11) {
                            shouldJumpEighth = false;
                        }
                    }
                    if (!skipSectionStep15) {
                        if (!skipSectionStep11) {
                            if ((Memory.readUint8(workItemAux, 16)) == 0) {
                                Memory.writeInt64((Memory.readInt64(workItemAux, 8)) + 16, (Memory.readInt64((Memory.readInt64(workItemAux, 8)) + 16) - 1));
                                localDataNext = 255;
                                Engine.executeHelperVariant750(Memory.readInt64(Memory.readInt64(workItemAux, 8)), localDataNext, 1);
                                shouldJumpEighth = true;
                            }
                        }
                    }
                    if (!skipSectionStep15) {
                        if (!skipSectionStep11) {
                            skipSectionStep10 = Boolean(shouldJumpEighth);
                        }
                    }
                    skipSectionStep15 = false;
                    if (!skipSectionStep11) {
                        if (!skipSectionStep10) {
                            Memory.writeInt64((Memory.readInt64(workItemAux)) + 24, (Memory.readInt64((Memory.readInt64(workItemAux)) + 24) - 8));
                        }
                    }
                    if (!skipSectionStep11) {
                        skipSectionStep10 = false;
                    }
                    skipSectionStep11 = false;
                    localDataNinth = 0;
                    localData = 0;
                    StringUtils.assign(localDataNinth, "plantframeworkobjdata", 21);
                    localDataNext = 0;
                    localDataExtra = 0;
                    result = localDataNext + 16;
                    workItemNext = this.componentList;
                    workItemFifth = Memory.readInt64((Memory.readInt64(this.componentList)) + 48);
                    shouldJumpThird = false;
                    if ((localDataNinth & 1) == 0) {
                        Memory.writeInt64(result, 16, localData);
                        Memory.writeBlock128(result, Memory.readBlock128(localDataNinth));
                    } else {
                        if (workItemAlt >= -16) break stepGuardSecond;
                        shouldJumpSecond = false;
                        if (workItemAlt < 23) {
                            localDataAux = workItemAlt << 1;
                            workItemExtra = result + 1;
                            if (workItemAlt != 0) {
                                shouldJumpSecond = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                            localDataAux = ((workItemAlt + 16) & 18446744073709551600) | 1;
                            workItemExtra = allocatedBuffer;
                            Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        localDataFifth = 0;
                        localDataSixth = 0;
                        queryResultSlot12 = FunctionPointer.invoke(workItemFifth)(workItemNext, localDataNext);
                        workItemNext = queryResultSlot12;
                        if (workItemAlt != 0) {
                            targetX = localDataSixth;
                            if (targetX != workItemAlt) {
                                workItemAux = targetX;
                                do {
                                    workItemAux = workItemAux - 24;
                                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(targetX - 8));
                                    }
                                    targetX = workItemAux;
                                } while (workItemAlt != targetX);
                                result = localDataFifth;
                            } else {
                                result = workItemAlt;
                            }
                            Memory.release(result);
                        }
                        stepGuardThird: {
                            enterBranchFirst = false;
                            while (true) {
                                if (enterBranchFirst || ((localDataAux & 1) == 0)) {
                                    if (!enterBranchFirst) {
                                        if ((localDataNinth & 1) != 0) break stepGuardThird;
                                    }
                                    enterBranchFirst = false;
                                    if (((workItemNext) & 1) == 0) {
                                        workItem = 0;
                                        if ((localDataSeventh & 1) != 0) {
                                            Memory.release(localDataEighth);
                                            return (workItem) & 1;
                                        }
                                        return (workItem) & 1;
                                    }
                                    queryResultSlot13 = super.onPostSerialize(target);
                                    workItem = queryResultSlot13;
                                    if ((localDataSeventh & 1) != 0) {
                                        Memory.release(localDataEighth);
                                    }
                                    return (workItem) & 1;
                                }
                                Memory.release(localDataExtra);
                                if ((localDataNinth & 1) == 0) {
                                    enterBranchFirst = true;
                                    continue;
                                }
                                break;
                            }
                        }
                        Memory.release(localData);
                        if (((workItemNext) & 1) != 0) {
                            queryResultSlot13 = super.onPostSerialize(target);
                            workItem = queryResultSlot13;
                            if ((localDataSeventh & 1) != 0) {
                                Memory.release(localDataEighth);
                            }
                            return (workItem) & 1;
                        }
                        workItem = 0;
                        if ((localDataSeventh & 1) != 0) {
                            Memory.release(localDataEighth);
                            return (workItem) & 1;
                        }
                        return (workItem) & 1;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpStep16 = false;
                if (!shouldJumpFifth) {
                    Engine.executeHelperVariant754(Memory.readInt64(workItemAux, 8), localDataNext, localDataSeventh, 1);
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    enterBranchStep17 = true;
                    continue;
                }
                break;
            }
        }
        RuntimeError.throwLengthError();
    }

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, Plant.staticDescriptorPrimary));
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot70, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, Plant.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot71, localDataAlt);
        return queryResult;
    }

    registerBoardListeners() {
        return this.componentList.findTargetInAttackRect();
    }

    handleVirtualGameObjectStepFourth() {
        let queryResultNext = 0, queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0;
        super.handleVirtualGameObjectStepFourth();
        this.getPlantLevelPropertySheetsSubsystem();
        let animRig = this.getAnimRig();
        this.componentList.handleVirtualRealObjectStepSecondary(animRig);
        resolvedEntityNext = this;
        workItemFifth = queryResult;
        resolvedEntity = WeakRef.resolve(this.frameworkPtr);
        localDataNext = 0;
        localDataAlt = 0;
        workItemFifth = localData + 8;
        workItemEighth = workItemSixth + 416;
        workItemNinth = Memory.readInt64(workItemSixth, 408);
        do {
            shouldJumpSecond = false;
            shouldJumpSeventh = false;
            if (workItemNinth != workItemEighth) {
                queryResultNext = Plant.processBoingsettaStepSecondary(localData, workItemFifth, localDataExtra, localDataAux, (workItemNinth + 32));
                workItemSixth = queryResultNext;
                workItemSeventh = workItemNinth + 32;
                shouldJumpFirst = false;
                shouldJumpFourth = false;
                if (Memory.readInt64(workItemSixth) != 0) {
                    workItemAux = Memory.readInt64(workItemNinth, 8);
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    Plant.processBoingsettaStepTertiary(localData, workItemSeventh, localDataFifth);
                    Memory.writeInt64(localDataFifth, 0);
                    Memory.writeInt64(localDataFifth, 8, 0);
                    Memory.writeInt64(localDataFifth, 16, localDataExtra);
                    Memory.writeInt64(workItemSixth, localDataFifth);
                    workItemAux = Memory.readInt64(localData);
                    if (workItemAux != 0) {
                        localData = workItemAux;
                    }
                    Engine.executeHelperVariant5(localDataNext);
                    localDataAlt = localDataAlt + 1;
                    workItemAux = Memory.readInt64(workItemNinth, 8);
                    shouldJumpThird = false;
                    if (workItemAux != 0) {
                        do {
                            workItem = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                            workItemNinth = workItem;
                        } while (workItemNinth != 0);
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpSixth = false;
                    if (!shouldJumpSecond) {
                        workItemAux = workItemNinth + 16;
                        workItemExtra = Memory.readInt64(workItemNinth, 16);
                        shouldJumpFifth = false;
                        if (Memory.readInt64(Memory.readInt64(workItemAux)) == workItemNinth) {
                            workItemNinth = workItemExtra;
                            shouldJumpFifth = true;
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                                workItemNinth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                            shouldJumpSixth = true;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
            }
        } while (shouldJumpSeventh);
        Plant.processBoingsettaStep(resolvedEntity, localData);
        Engine.executeHelperVariant2(localData, localDataNext);
        (Memory.readInt64(resolvedEntityNext, 128)).getFlickAndKnockbackFlags();
        Plant.processSeasonalCostumes(resolvedEntity);
        resolvedEntityNext = WeakRef.resolve(resolvedEntityNext + 272);
        Plant.processTypeStepSecondary(resolvedEntity, (resolvedEntityNext + 8), 1);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    handleVirtualGameObjectStepFifth() {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        if (this.state != 3) {
            queryResult = engine.messageRouter.destroyAndFree(Plant.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemNext = engine.messageRouter;
            workItemAlt = Memory.readInt64(queryResult);
            workItemAux = Memory.readInt64(queryResult, 8);
            if (workItemAlt != workItemAux) {
                do {
                    workItemAlt.registerOrSerializeFields(this);
                    workItemAlt = workItemAlt + 48;
                } while (workItemAux != workItemAlt);
                workItem = Memory.readInt32(workItemNext, 80);
            }
            Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemNext);
            }
        }
        this.componentList.handleVirtualRealObjectStepVariant18();
        Plant.processGraveBusterStepVariant13(this.groundEffect);
        AttachedEffectManager.prototype.handleVirtualAttachedEffectManagerStep.call(this.attachedEffects);
        AttachedBoardEntityManager.prototype.invokeBaseHandler.call(this.attachedBoardEntities);
        return super.handleVirtualGameObjectStepFifth();
    }

    handleVirtualRealObjectStepSecondary(target) {
        let result = 0;
        let queryResult = super.handleVirtualRealObjectStepSecondary();
        result = queryResult;
        if ((this.realObjectFlags & BitUtils.bitMask(2)) == 0) {
            return this.componentList.handleVirtualGameObjectStepFourth(target);
        }
        return result;
    }

    handleVirtualRealObjectStepFourth() {
        let queryResult = 0;
        if ((this.realObjectFlags & BitUtils.bitMask(2)) == 0) {
            queryResult = this.componentList.isInBleedingOutState();
            if ((queryResult & 1) != 0) {
                return this.state != 3;
            }
        }
        return 0;
    }

    handleVirtualRealObjectStepSixth() {
        return this.componentList.onJamChanged();
    }

    handleVirtualRealObjectStepEighth(outResult) {
        let computedMetricAux = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let targetX = 0.0, elapsedDuration = 0.0, computedMetricAlt = 0.0;
        resolvedEntity = WeakRef.resolve(this.frameworkPtr);
        let targetXNext = (this.positionX + -25.0) + (BitUtils.toUint32Bits(Memory.readFloat64(resolvedEntity, 248)));
        computedMetricAlt = simd_add_2s(Memory.readFloat64(resolvedEntity, 256), 1.35807730647e-312);
        let targetY = (this.positionY + -64.0) + (BitUtils.toUint32Bits(Memory.readFloat32(resolvedEntity, 252)));
        Memory.writeInt32(outResult, targetXNext);
        Memory.writeInt32(outResult, 4, (targetY + 10.0));
        Memory.writeFloat64(outResult, 8, computedMetricAlt);
        result = queryResult;
        targetX = this.positionX;
        elapsedDuration = Memory.readFloat64(resolvedEntity, 248);
        computedMetricNext = this.baseScale;
        if (computedMetricNext != 1.0) {
            computedMetricAlt = simd_scvtf_2s(computedMetricAlt);
            computedMetricAlt = simd_fcvtzs_2s(simd_pack_f32x2((simd_lane_f32(computedMetricAlt, 0) * computedMetricNext), (simd_lane_f32(computedMetricAlt, 1) * computedMetricNext)));
            elapsedDuration = simd_add_2s(elapsedDuration, 1.35807730634e-312);
            elapsedDuration = simd_scvtf_2s(elapsedDuration);
            computedMetricAux = simd_pack_f32x2((computedMetric - (simd_lane_f32(elapsedDuration, 0) * computedMetricNext)), (simd_lane_f32(targetX, 1) - (simd_lane_f32(elapsedDuration, 1) * computedMetricNext)));
            targetX = simd_fcvtzs_2s(computedMetricAux);
            Memory.writeFloat64(outResult, targetX);
            Memory.writeFloat64(outResult, 8, computedMetricAlt);
        }
        return result;
    }

    handleVirtualRealObjectStepVariant9(target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = this.getElevationHeight();
        result = queryResult;
        workItemNext = target;
        if (result <= 3) {
            workItem = Memory.readInt32(Plant.staticDescriptorPrimary + (result << 2));
        } else {
            workItem = 240;
        }
        return ((workItem) & (workItemNext)) != 0;
    }

    handleVirtualRealObjectStepVariant14(target, context) {
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let isMatch = WeakRef.isValid(this.animRig);
        workItem = context;
        workItemNext = target;
        workItemAlt = this.animRig;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemAlt);
            Plant.setPlayingState(resolvedEntity, ((workItemNext) & 1));
        }
        let queryResult = this.componentList.onConditionApplied(((workItemNext) & 1), ((workItem) & 1));
        return queryResult;
    }

    handleVirtualRealObjectStepVariant15() {
        return this.componentList.handleVirtualGameObjectStepTertiary();
    }

    handleVirtualRealObjectStepVariant16(target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, iterEnd = 0, iterEndNext = 0, iterEndAlt = 0, iterEndAux = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0;
        let targetY = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, isMatchNext = 0, queryResultSlot13 = 0, targetXExtra = 0, targetXFifth = 0, targetXSixth = 0;
        let targetYNext = 0;
        let result = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, targetX = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0, computedMetricSixth = 0.0, elapsedDurationNext = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        if (this.relocating != 0) {
            Engine.executeHelperVariant799(target);
            queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.relocateToX - this.relocateFromX), this.relocateFromX);
            queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.relocateToY - this.relocateFromY), this.relocateToY, this.relocateFromY);
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            workItem = EngineGlobals.sexyAppInstance;
            computedMetricNext = Math.floor(queryResultNext);
            computedMetricAlt = Math.floor(queryResult);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            iterEnd = Coords.scaleFloatToScreen(Memory.readInt64(workItem), this.relocateFromX, (typeDirectory.entityFlags - this.relocateStartTime), (this.relocateEndTime - this.relocateStartTime), this.relocateEndTime);
            iterEndNext = iterEnd + (computedMetricAlt * ((typeDirectory.entityFlags - this.relocateStartTime) / (this.relocateEndTime - this.relocateStartTime)));
            Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + iterEndNext));
            iterEndAlt = Coords.scaleFloatToScreen(Memory.readInt64(workItem), this.relocateFromY, Memory.readFloat32(target, 16), (computedMetricAlt * ((typeDirectory.entityFlags - this.relocateStartTime) / (this.relocateEndTime - this.relocateStartTime))));
            iterEndAux = (computedMetricNext * ((typeDirectory.entityFlags - this.relocateStartTime) / (this.relocateEndTime - this.relocateStartTime))) + iterEndAlt;
            computedMetric = iterEndAux;
        } else {
            targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX);
            targetXAlt = target.positionZ + Math.floor((targetXNext - target.positionZ) * target.positionX);
            Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetXAlt));
            targetXAux = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionY, target.positionZ, target.positionX, Memory.readFloat32(target, 16));
            targetY = target.entityFlags + Math.floor((targetXAux - target.entityFlags) * target.positionY);
            computedMetric = targetY;
        }
        Memory.writeFloat32(target, 20, (computedMetric + Memory.readFloat32(target, 20)));
        let queryResultAlt = this.componentList.onConditionRemoved((computedMetric + Memory.readFloat32(target, 20)), Memory.readFloat32(target, 20));
        let queryResultAux = this.componentList.spawnDeathLoot();
        let queryResultExtra = ObjectIdManager.getInstance();
        RtObjectIdMgr.getInstance(Plant.staticDescriptorPrimary, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        typeDirectory = queryResultExtra;
        elapsedDuration = computedMetricFifth;
        computedMetricSixth = queryResultAlt;
        elapsedDurationNext = queryResultAux;
        computedMetricExtra = this.baseScale;
        targetX = target.positionX;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(typeDirectory, queryResultFifth);
                result = queryResultSixth;
                if (result != 0) {
                    queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    typeDirectory = queryResultSeventh;
                    break stepGuard;
                }
            }
            typeDirectory = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (typeDirectory != 0) {
            queryResultEighth = Engine.executeHelperVariant765();
            isMatchNext = typeDirectory.isInstanceOf(queryResultEighth);
            typeDirectory = ((isMatchNext & 1) != 0) ? typeDirectory : 0;
        }
        WeakRef.clear(entityWeakRefNext, (targetX * computedMetricAux));
        let queryResultNinth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), computedMetricSixth);
        let queryResultTenth = Plant.processFlyingFireballStepTertiary(Plant.staticDescriptorPrimary);
        computedMetric = simd_scvtf(Memory.readFloat32(queryResultTenth, 72));
        let queryResultSlot11 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), elapsedDuration);
        let queryResultSlot12 = Plant.processFlyingFireballStepTertiary(Plant.staticDescriptorPrimary);
        let workItemAlt = computedMetric;
        computedMetric = simd_scvtf(Memory.readFloat32(queryResultSlot12, 76));
        Plant.processEntityStepVariant21(target, typeDirectory, (queryResultNinth - (workItemAlt * 0.5)), (queryResultSlot11 - (computedMetric * 0.5)), (computedMetricExtra * (targetX * computedMetricAux)), (computedMetricExtra * (targetX * computedMetricAux)));
        workItemNext = EngineGlobals.sexyAppInstance;
        if (this.relocating != 0) {
            queryResultSlot13 = Engine.executeHelperVariant800(target);
            result = queryResultSlot13;
        } else {
            targetXExtra = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), this.positionX);
            targetXFifth = target.positionZ + Math.floor((targetXExtra - target.positionZ) * target.positionX);
            Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) - targetXFifth));
            targetXSixth = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), this.positionY, target.positionZ, target.positionX, Memory.readFloat32(target, 16));
            targetYNext = target.entityFlags + Math.floor((targetXSixth - target.entityFlags) * target.positionY);
            Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) - targetYNext));
            result = targetXSixth;
        }
        return result;
    }

    handleVirtualRealObjectStepVariant17() {
        let computedMetric = 0, computedMetricNext = 0, queryResult = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, timeMgrNext = 0, workItemAux = 0;
        let iterEnd = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        workItemAlt = this;
        if (workItemAlt.relocating == 0) {
            this.handleVirtualRealObjectStepSeventh((this.positionZ > 0.0), this.positionZ);
        }
        this.processEntityStepSeventh();
        Plant.processEntityStepEighth(this.conditionTracker, this);
        Memory.writeUint8(this.cachedHandleSeventh, 1);
        workItemNext = this.cachedHandleSeventh;
        timeMgr = this.conditionTracker;
        if ((Memory.readUint8(workItemNext)) != 0) {
            timeMgr.destroyAndFree();
            Memory.writeUint8(this.cachedHandleSeventh, 0);
            workItemNext = this.cachedHandleSeventh;
        }
        if ((Memory.readUint8(workItemNext, 4)) != 0) {
            if ((Memory.readUint8(workItemNext)) != 0) {
                timeMgr.destroyAndFree();
                Memory.writeUint8(this.cachedHandleSeventh, 0);
            }
            StringUtils.copy(localDataSixth, this.cachedHandleSlot10);
            timeMgrNext = WeakRef.resolve(this.animRig);
            Plant.playNamedAnimation(timeMgrNext, localDataSixth);
        } else {
            timeMgrNext = WeakRef.resolve(this.animRig);
            Plant.processPianoStepTertiary(timeMgrNext);
        }
        workItemNext = this.cachedHandleSeventh;
        if ((Memory.readUint8(workItemNext)) != 0) {
            timeMgr.destroyAndFree();
            Memory.writeUint8(this.cachedHandleSeventh, 0);
            workItemNext = this.cachedHandleSeventh;
        }
        if ((Memory.readUint8(workItemNext, 3)) != 0) {
            if ((Memory.readUint8(workItemNext)) != 0) {
                timeMgr.destroyAndFree();
                Memory.writeUint8(this.cachedHandleSeventh, 0);
            }
            StringUtils.copy(localDataSixth, this.cachedHandleSlot9);
            timeMgrNext = WeakRef.resolve(this.animRig);
            Plant.processBasicStep(timeMgrNext, localDataSixth);
        } else {
            timeMgrNext = WeakRef.resolve(this.animRig);
            Engine.executeHelperVariant302(timeMgrNext);
        }
        if ((Memory.readUint8(this.cachedHandleSeventh)) != 0) {
            timeMgr.destroyAndFree();
            Memory.writeUint8(this.cachedHandleSeventh, 0);
        }
        iterEnd = this.effectTimer;
        shouldJumpFirst = false;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        if (iterEnd != 0.0) {
            if ((Memory.readUint8(this.cachedHandleSeventh)) != 0) {
                timeMgr.destroyAndFree();
                Memory.writeUint8(this.cachedHandleSeventh, 0);
                iterEnd = this.effectTimer;
            }
            timeMgr = TimeManager.getInstance();
            computedMetric = (Memory.readInt64(this.componentList)).handleVirtualRealObjectStepVariant17(this.level, this.masteryLevel, this.powerUpFlags, timeMgr.deltaTime);
            workItem = (this.overrideMinimumMaxHealth > computedMetric) ? this.overrideMinimumMaxHealth : computedMetric;
            localDataSixth = 0;
            Memory.writeFloat32(localData, ((iterEnd * timeMgr.deltaTime) * workItem));
            Memory.fill((localDataSixth + 24), 0, 100, ((iterEnd * timeMgr.deltaTime) * workItem), this.overrideMinimumMaxHealth);
            this.takeDamage(localDataSixth);
            timeMgr = this.componentList;
            if (timeMgrNext == 0) {
                shouldJumpFirst = true;
            }
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if (!shouldJumpFirst) {
                workItemNext = localDataFifth;
                if (workItemNext == timeMgrNext) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    workItemAux = workItemNext;
                    do {
                        workItemAux = workItemAux - 24;
                        if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemNext - 8));
                        }
                        workItemNext = workItemAux;
                    } while (timeMgrNext != workItemNext);
                    result = localDataExtra;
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
        skipSectionEighth = Boolean(shouldJumpSeventh);
        if (!skipSectionEighth) {
            skipSectionFifth = Boolean(shouldJumpFourth);
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                skipSectionSecond = Boolean(shouldJumpFirst);
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                if (!skipSectionSecond) {
                    timeMgr = this.componentList;
                }
            }
        }
        repeatStep9: while (true) {
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        (Memory.readInt64(timeMgr)).handleVirtualModularRealObjectStepSecondary();
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        if (!((Memory.readUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 779)) == 0) || !(this.isInPlantFoodState == 0)) {
                            this.processEntityStepSixth();
                        }
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant575(this);
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        if (this.plantHealth <= 0.0) {
                            if (this.isDead == 0) {
                                Engine.executeHelperVariant574(this, this.lastDamageType, 0);
                            }
                        }
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        timeMgrNext = queryResult;
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        timeMgr = WeakRef.resolve(this.plantFoodShine);
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        if ((Memory.readInt32(timeMgrNext, 588)) != 0) {
                            timeMgrNext = WeakRef.resolve(timeMgr);
                            timeMgrNext = TimeManager.getInstance();
                            Engine.executeHelperVariant293(timeMgr, timeMgrNext.curTime, timeMgrNext.deltaTime);
                        }
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        iterEnd = this.fadeInEndTime;
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        if (iterEnd < Number.MAX_VALUE) {
                            timeMgr = TimeManager.getInstance();
                            if (timeMgr.curTime > iterEnd) {
                                this.fadeInDuration = simd_splat_gpr(Number.MAX_VALUE);
                            }
                        }
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        this.processEntityStepVariant9();
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        workItemAlt = this.attachedEffects;
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        timeMgr = TimeManager.getInstance();
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        computedMetricNext = Plant.processEntityStepSecondary(workItemAlt, timeMgr.deltaTime);
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        result = computedMetricNext;
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        return result;
                    }
                }
            }
            skipSectionEighth = false;
            if (!skipSectionFifth) {
                if (!skipSectionSecond) {
                    result = timeMgrNext;
                }
            }
            skipSectionFifth = false;
            if (!skipSectionSecond) {
                Memory.release(result);
            }
            skipSectionSecond = false;
            result = localDataAux;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataNext;
            if (result != 0) {
                Memory.release(result);
            }
            continue repeatStep9;
            break;
        }
    }

    handleVirtualRealObjectStepVariant19() {
        return this.componentList.isFriendlyZomboid();
    }

    takeDamage(damageInfo) {
        let computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false;
        let eatTarget = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let damageInfoNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0;
        result = this;
        workItemAlt = this;
        timeMgr = damageInfo;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep10 = false;
        while (true) {
            if (enterBranchStep10 || (result.isInPlantFoodState == 0)) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                if (!enterBranchStep11) {
                    eatTarget = this.componentList.findEatTarget();
                    result = eatTarget;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                }
                if (enterBranchStep11 || ((result & 1) == 0)) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        if (Memory.readInt64(Plant.staticDescriptorPrimary) == 0) {
                            allocatedBuffer = Memory.allocate(64);
                            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
                            Memory.writeInt64((allocatedBuffer + 16), 0);
                            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                            Memory.writeInt64((allocatedBuffer + 40), 0);
                            Memory.writeInt64(workItemAux, 208, allocatedBuffer);
                            Memory.writeInt32(allocatedBuffer, 56, 1);
                            Memory.writeInt64(allocatedBuffer, 48, 0);
                            Memory.writeInt64(allocatedBuffer, 24, 0);
                            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
                            Memory.writeUint8(allocatedBuffer, 60, 0);
                            result = allocatedBuffer;
                        }
                        workItem = damageInfo.prevPositionX;
                        if (damageInfo.velocityX != workItem) {
                            workItemAux = this.conditionTracker;
                            workItemExtra = 0;
                            workItemFifth = 0;
                            workItemSixth = 12297829382473034411;
                            do {
                                computedMetric = Plant.processUltomatoStepFifth(workItemAux, this, Memory.readInt32(workItem + workItemExtra), Memory.readFloat32((workItem + workItemExtra) + 4), 0.0);
                                result = computedMetric;
                                workItem = damageInfo.prevPositionX;
                                workItemExtra = workItemExtra + 12;
                                workItemFifth = workItemFifth + 1;
                            } while ((((damageInfo.velocityX - workItem) >> 2) * workItemSixth) > workItemFifth);
                        }
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                    }
                    if (enterBranchStep12 || (Memory.readFloat32(damageInfo, 8) >= 0.001)) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (!enterBranchStep13) {
                            localData = 0;
                            localDataNext = 0;
                            Memory.fill((localData + 16), 0, 108);
                            this.componentList.hasBleedingOutExpired(damageInfo, localDataSlot16);
                            localDataAlt = localDataSlot17;
                            Memory.writeBlock128(localData, Memory.readBlock128(localDataSlot16));
                            result = localDataAux;
                            timeMgr = localDataSlot16;
                            workItemAux = localData;
                            workItemExtra = localDataSlot16 + 24;
                            if (result != 0) {
                                localDataExtra = result;
                                Memory.release(result);
                                Memory.writeInt64((workItemAux + 24), 0);
                                Memory.writeInt64((workItemAux + 24) + 8, 0);
                                Memory.writeInt64((workItemAux + 24) + 16, 0);
                            }
                            Memory.writeInt64(workItemExtra, 8, 0);
                            Memory.writeInt64(workItemExtra, 16, 0);
                            Memory.writeInt64(workItemExtra, 0);
                            Memory.writeBlock128(timeMgr + 152, Memory.readBlock128(timeMgr + 24));
                            result = localDataFifth;
                            workItemAux = localData;
                            workItemExtra = localDataSlot16;
                            workItemFifth = localDataSlot16 + 48;
                            if (result != 0) {
                                localDataSixth = result;
                                Memory.release(result);
                                Memory.writeInt64((workItemAux + 48), 0);
                                Memory.writeInt64((workItemAux + 48) + 8, 0);
                                Memory.writeInt64((workItemAux + 48) + 16, 0);
                            }
                            Memory.writeInt64(workItemFifth, 8, 0);
                            Memory.writeInt64(workItemFifth, 16, 0);
                            Memory.writeInt64(workItemFifth, 0);
                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(localDataSlot19));
                            result = localDataSeventh;
                            workItemFifth = workItemExtra + 72;
                            if (result != 0) {
                                localDataEighth = result;
                                Memory.release(result);
                                Memory.writeInt64((workItemAux + 72), 0);
                                Memory.writeInt64((workItemAux + 72) + 8, 0);
                                Memory.writeInt64((workItemAux + 72) + 16, 0);
                            }
                            Memory.writeInt64(workItemFifth, 8, 0);
                            Memory.writeInt64(workItemFifth, 16, 0);
                            Memory.writeBlock128(timeMgr + 200, Memory.readBlock128(timeMgr + 72));
                            Memory.writeInt64(workItemFifth, 0);
                            workItemNext = localData;
                            timeMgr = localDataSlot16 + 96;
                            workItemExtra = localDataNinth;
                            shouldJumpFirst = false;
                            shouldJumpSixth = false;
                            if (workItemExtra != 0) {
                                workItem = localDataTenth;
                                workItemAux = workItemNext + 104;
                                workItemFifth = workItemNext + 96;
                                if (workItem == workItemExtra) {
                                    shouldJumpSixth = true;
                                }
                                if (!shouldJumpSixth) {
                                    workItemSixth = workItem;
                                    do {
                                        workItemSixth = workItemSixth - 24;
                                        if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemSixth;
                                    } while (workItemExtra != workItem);
                                    result = localDataNinth;
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                        if (enterBranchStep13 || (!shouldJumpSeventh)) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (!enterBranchStep14) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            if (enterBranchStep14 || (!shouldJumpSecond)) {
                                if (!enterBranchStep14) {
                                    workItemAux = workItemNext + 104;
                                }
                                enterBranchStep10 = false;
                                Memory.writeInt64(timeMgr, 8, 0);
                                Memory.writeInt64(timeMgr, 16, 0);
                                Memory.writeInt64(timeMgr, 0);
                                localDataNinth = localDataSlot21;
                                Memory.writeInt64(workItemAux, localDataSlot22);
                                result = localDataSlot20;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                                result = localDataSlot19;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                                result = localDataSlot18;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                                if (Memory.readFloat32(localDataNext) > 0.0) {
                                    timeMgr = TimeManager.getInstance();
                                    if (timeMgr.curTime >= this.timeTillNextDamageFlash) {
                                        if (timeMgr == 0) {
                                            allocatedBufferNext = Memory.allocate(104);
                                            Memory.fill(allocatedBufferNext, 0, 104);
                                            Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                                            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                            timeMgr = allocatedBufferNext;
                                        }
                                        this.timeTillNextDamageFlash = timeMgr.curTime + 0.5;
                                        this.processEntityStepVariant10(0.25, 0.5);
                                    }
                                    DamageInfo.initialize(damageInfoNext, localData);
                                    Plant.processEntityStepVariant11(engine.messageRouter, Plant.staticDescriptorSecondary, this, damageInfoNext);
                                    timeMgr = engine.messageRouter;
                                    if (timeMgr != 0) {
                                        workItem = localDataSlot15;
                                        if (workItem != timeMgr) {
                                            workItemAux = workItem;
                                            do {
                                                workItemAux = workItemAux - 24;
                                                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                                    Memory.release(Memory.readInt64(workItem - 8));
                                                }
                                                workItem = workItemAux;
                                            } while (timeMgr != workItem);
                                            result = localDataSlot14;
                                        } else {
                                            result = timeMgr;
                                        }
                                        Memory.release(result);
                                    }
                                    result = localDataSlot13;
                                    if (result != 0) {
                                        Memory.release(result);
                                    }
                                    result = localDataSlot12;
                                    if (result != 0) {
                                        Memory.release(result);
                                    }
                                    result = localDataSlot11;
                                    if (result != 0) {
                                        Memory.release(result);
                                    }
                                    this.plantHealth = this.plantHealth - Memory.readFloat32(localDataNext);
                                    this.lastDamageType = localDataAlt;
                                }
                                workItemAlt = localDataNinth;
                                if (workItemAlt != 0) {
                                    workItem = localDataTenth;
                                    if (workItem != workItemAlt) {
                                        timeMgr = workItem;
                                        do {
                                            timeMgr = timeMgr - 24;
                                            if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                                                Memory.release(Memory.readInt64(workItem - 8));
                                            }
                                            workItem = timeMgr;
                                        } while (workItemAlt != workItem);
                                        result = localDataNinth;
                                    } else {
                                        result = workItemAlt;
                                    }
                                    localDataTenth = workItemAlt;
                                    Memory.release(result);
                                }
                                result = localDataSeventh;
                                if (result != 0) {
                                    localDataEighth = result;
                                    Memory.release(result);
                                }
                                result = localDataFifth;
                                if (result != 0) {
                                    localDataSixth = result;
                                    Memory.release(result);
                                }
                                result = localDataAux;
                                if (result != 0) {
                                    localDataExtra = result;
                                    queryResult = Memory.release(result);
                                    result = queryResult;
                                }
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (!shouldJumpStep9) {
                skipSectionFifth = Boolean(shouldJumpFourth);
                if (!skipSectionFifth) {
                    return result;
                }
            }
            if (!skipSectionFifth) {
                result = workItemExtra;
            }
            skipSectionFifth = false;
            localDataTenth = workItemExtra;
            Memory.release(result);
            Memory.writeInt64(workItemFifth, 0);
            Memory.writeInt64(workItemFifth, 8, 0);
            Memory.writeInt64(workItemFifth, 16, 0);
            enterBranchStep10 = true; continue;
            break;
        }
    }

    takeSplashDamage(damageInfo) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfoNext = 0;
        result = this;
        workItemNext = this;
        if (result.plantHealth > 0.0) {
            DamageInfo.initialize(damageInfoNext, damageInfo);
            localData = localData | 1;
            this.takeDamage(damageInfoNext);
            result = this.componentList;
            if (result != 0) {
                result.handleVirtualRealObjectStepFifth(Memory.readInt64(damageInfo, 16));
            }
            if (damageInfo != 0) {
                workItem = localDataFifth;
                if (workItem != damageInfo) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (damageInfo != workItem);
                    result = localDataExtra;
                } else {
                    result = damageInfo;
                }
                Memory.release(result);
            }
            result = localDataAux;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataNext;
            if (result != 0) {
                queryResult = Memory.release(result);
                result = queryResult;
            }
        }
        return result;
    }

    spawnHitEffect(damageInfo) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        let queryResult = this.componentList.handleVirtualRealObjectStepVariant17(this.level, this.masteryLevel, this.powerUpFlags);
        let workItem = (this.overrideMinimumMaxHealth > queryResult) ? this.overrideMinimumMaxHealth : queryResult;
        Memory.writeFloat32(localData, (this.plantHealth + damageInfo));
        Memory.writeFloat32(localDataNext, workItem);
        this.plantHealth = Memory.readInt32(((this.plantHealth + damageInfo) < workItem) ? computedMetric : localDataNext);
        Engine.executeHelperVariant575(this);
        let queryResultNext = this.componentList.handleVirtualRealObjectStepVariant20();
        return queryResultNext;
    }

    onDamageTaken() {
        return this.componentList.isInstantKillImmune();
    }

    canStackOnTile() {
        let entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let queryResult = engine.messageRouter.destroyAndFree(Plant.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemAlt.registerOrSerializeFields(this);
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemNext);
        }
        let queryResultNext = Engine.executeHelperVariant513();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.type);
        let queryResultAlt = Engine.executeHelperVariant514(queryResultNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        result = Memory.readInt64(Plant.staticDescriptorSecondary);
        workItemNext = queryResultAlt;
        if (result == 0) {
            Memory.allocate(72);
            Engine.executeHelperVariant482();
            result = Memory.readInt64(workItemAux, 80);
        }
        let queryResultAux = Plant.processZenGarden(result, (workItemNext), 7);
        if ((queryResultAux & 1) != 0) {
            this.processPOPANIMEFFECTSBOOST();
        }
        let queryResultExtra = this.componentList.canCrushPlant();
        Engine.executeHelperVariant574(this, 274877906944, 0);
        computedMetricNext = queryResultExtra;
        return computedMetric;
    }

    getPlacementPriority() {
        let result = 0, workItem = 0;
        result = this;
        if (result.isInPlantFoodState == 0) {
            if ((result.zombieRuntimeFlags) == 0) {
                if (((result.gridCol) & BitUtils.bitMask(2)) == 0) {
                    workItem = Memory.readInt64(result, 408);
                    if ((Memory.readUint8(workItem, 6)) == 0) {
                        if ((Memory.readUint8(workItem, 20)) == 0) {
                            if ((Memory.readUint8(result, 297)) == 0) return (Memory.readInt64(result, 128)).syncAnimRigFacing();
                        }
                    }
                }
            }
        }
        return 0;
    }

    blocksTilePlacement() {
        let eatTarget = 0;
        let result = 0, workItem = 0;
        result = this;
        stepGuard: {
            if (result.isInPlantFoodState == 0) {
                eatTarget = (Memory.readInt64(result, 128)).findEatTarget();
                if ((eatTarget & 1) == 0) break stepGuard;
            }
            return 1;
        }
        if (Memory.readInt64(Plant.staticDescriptorPrimary) != 0) {
            return 0;
        }
        let allocatedBuffer = Memory.allocate(64);
        Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
        Memory.writeInt64((allocatedBuffer + 16), 0);
        Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
        Memory.writeInt64((allocatedBuffer + 40), 0);
        Memory.writeInt64(workItem, 208, allocatedBuffer);
        Memory.writeInt32(allocatedBuffer, 56, 1);
        Memory.writeInt64(allocatedBuffer, 24, 0);
        Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
        Memory.writeInt64(allocatedBuffer, 48, 0);
        Memory.writeUint8(allocatedBuffer, 60, 0);
        return 0;
    }

    canBeHitByProjectile(projectile) {
        let workItem = 0;
        workItem = this.cachedHandleSeventh;
        if ((Memory.readUint8(workItem)) != 0) {
            this.conditionTracker.destroyAndFree();
            Memory.writeUint8(this.cachedHandleSeventh, 0);
            workItem = this.cachedHandleSeventh;
        }
        if ((Memory.readUint8(workItem, 1)) == 0) {
            workItem = this.cachedHandleTertiary;
            if ((Memory.readUint8(workItem, 6)) == 0) {
                if ((Memory.readUint8(workItem, 20)) == 0) return this.componentList.getJamSpeedMultiplier(projectile);
            }
        }
        return 1;
    }

    isTargetableOnBoard() {
        let result = 0;
        result = this;
        if (result.state == 3) {
            return 499999;
        }
        return (Memory.readInt64(result, 128)).handleVirtualGameObjectStepFifth();
    }

    getElevationHeight() {
        return this.componentList.onBlownByWind();
    }

    getEntityTypeMask() {
        return 1;
    }

    onTileInteraction() {
        let result = 0, resolvedEntity = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(this.frameworkPtr);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        computedMetric = Memory.readFloat32(resolvedEntity, 448);
        return computedMetricNext;
    }

    getDefaultPropertySheet() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.type);
        return resolvedEntity + 8;
    }

    handleVirtualEntityStep(target) {
        let queryResultNext = 0, targetXSixth = 0, targetXSeventh = 0, targetYExtra = 0, targetYFifth = 0, targetXEighth = 0, queryResultAlt = 0, targetXNinth = 0, targetXTenth = 0, targetYSixth = 0;
        let targetYSeventh = 0, targetXSlot11 = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, targetX = 0, targetY = 0, localDataAlt = 0, localDataAux = 0, targetXNext = 0, targetYNext = 0, localDataExtra = 0;
        workItem = this;
        if ((workItem.boardEntityFlags & BitUtils.bitMask(2)) == 0) {
            this.handleVirtualRealObjectStepEighth(localDataAlt);
            this.collisionRectX = localDataAlt;
            this.collisionRectY = localDataAux;
            this.boardEntityFlags = this.boardEntityFlags | 4;
            this.collisionRectWidth = targetXNext;
            this.collisionRectHeight = targetYNext;
            workItemNext = targetYNext;
            workItemAlt = targetXNext;
            workItemAux = localDataAux;
            workItemExtra = localDataAlt;
        } else {
            workItemNext = this.collisionRectHeight;
            workItemAlt = this.collisionRectWidth;
            workItemAux = this.collisionRectY;
            workItemExtra = this.collisionRectX;
        }
        Engine.executeHelperVariant774(localDataAlt, 0, 255, 0);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localDataAlt));
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemExtra));
        let targetXAlt = (queryResult - target.positionZ) * target.positionX;
        let targetXAux = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemAux), (target.positionZ + Math.floor(targetXAlt)), target.positionX, queryResult);
        let targetYAlt = (targetXAux - target.entityFlags) * target.positionY;
        let targetYAux = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemAlt), (target.entityFlags + Math.floor(targetYAlt)), target.positionY, targetXAux);
        let targetXExtra = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemNext), (target.positionX * targetYAux), targetYAux);
        let targetXFifth = target.positionX * targetYAux;
        Plant.processProjectileStepVariant21(target, (target.positionZ + Math.floor(targetXAlt)), (target.entityFlags + Math.floor(targetYAlt)), targetXFifth, (target.positionY * targetXExtra), (target.positionY * targetXExtra), targetXExtra);
        this.componentList.canTransitionToDeath(0, localDataAlt);
        workItemFifth = EngineGlobals.sexyAppInstance;
        workItemSixth = target + 56;
        if (targetXNext <= 799) {
            Engine.executeHelperVariant774(localData, 255, 0, 0);
            Memory.writeBlock128(workItemSixth, Memory.readBlock128(localData));
            queryResultNext = Coords.scaleIntToScreen(Memory.readInt64(workItemFifth), localDataAlt);
            targetXSixth = (queryResultNext - target.positionZ) * target.positionX;
            localDataAlt = target.positionZ + Math.floor(targetXSixth);
            targetXSeventh = Coords.scaleIntToScreen(Memory.readInt64(workItemFifth), localDataAux, (target.positionZ + Math.floor(targetXSixth)), target.positionX, queryResultNext);
            targetYExtra = (targetXSeventh - target.entityFlags) * target.positionY;
            localDataAux = target.entityFlags + Math.floor(targetYExtra);
            targetYFifth = Coords.scaleIntToScreen(Memory.readInt64(workItemFifth), targetXNext, (target.entityFlags + Math.floor(targetYExtra)), target.positionY, targetXSeventh);
            targetXNext = target.positionX * targetYFifth;
            targetXEighth = Coords.scaleIntToScreen(Memory.readInt64(workItemFifth), targetYNext, (target.positionX * targetYFifth), targetYFifth);
            targetYNext = target.positionY * targetXEighth;
            Plant.processProjectileStepVariant21(target, localDataAlt, localDataAux, targetXNext, (target.positionY * targetXEighth), (target.positionY * targetXEighth), targetXEighth);
        }
        this.componentList.canTransitionToDeath(1, localData);
        if (targetX <= 799) {
            Engine.executeHelperVariant774(localDataExtra, 255, 0, 128);
            Memory.writeBlock128(workItemSixth, Memory.readBlock128(localDataExtra));
            queryResultAlt = Coords.scaleIntToScreen(Memory.readInt64(workItemFifth), localData);
            targetXNinth = (queryResultAlt - target.positionZ) * target.positionX;
            localData = target.positionZ + Math.floor(targetXNinth);
            targetXTenth = Coords.scaleIntToScreen(Memory.readInt64(workItemFifth), localDataNext, (target.positionZ + Math.floor(targetXNinth)), target.positionX, queryResultAlt);
            targetYSixth = (targetXTenth - target.entityFlags) * target.positionY;
            localDataNext = target.entityFlags + Math.floor(targetYSixth);
            targetYSeventh = Coords.scaleIntToScreen(Memory.readInt64(workItemFifth), targetX, (target.entityFlags + Math.floor(targetYSixth)), target.positionY, targetXTenth);
            targetX = target.positionX * targetYSeventh;
            targetXSlot11 = Coords.scaleIntToScreen(Memory.readInt64(workItemFifth), targetY, (target.positionX * targetYSeventh), targetYSeventh);
            targetY = target.positionY * targetXSlot11;
            Plant.processProjectileStepVariant21(target, localData, localDataNext, targetX, (target.positionY * targetXSlot11), (target.positionY * targetXSlot11), targetXSlot11);
        }
        Engine.executeHelperVariant774(localDataExtra, 255, 0, 255);
        Memory.writeBlock128(workItemSixth, Memory.readBlock128(localDataExtra));
        let targetXSlot12 = Coords.scaleFloatToScreen(Memory.readInt64(workItemFifth), this.positionX);
        let targetYEighth = Coords.scaleFloatToScreen(Memory.readInt64(workItemFifth), this.positionY, this.positionY);
        let queryResultAux = Engine.executeHelperVariant801(target, (targetXSlot12 + -4.0), (targetYEighth + -4.0), 8, 8, (targetYEighth + -4.0));
        return queryResultAux;
    }

    handleVirtualLvl(target) {
        let queryResultAlt = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        Engine.executeHelperVariant725("lvl:%i", (this.level + 1), localDataSixth);
        Engine.executeHelperVariant725("\nmastery lvl:%i", (this.masteryLevel + 1), localDataAux);
        Engine.executeHelperVariant69(localDataSixth, (((localDataAux & 1) == 0) ? (localDataAux | 1) : localDataFifth), (((localDataAux & 1) == 0) ? (localDataAux >> 1) : localDataExtra));
        Engine.executeHelperVariant725("\npower ups:%i", this.powerUpFlags, localDataAux);
        Engine.executeHelperVariant69(localDataSixth, (((localDataAux & 1) == 0) ? (localDataAux | 1) : localDataFifth), (((localDataAux & 1) == 0) ? (localDataAux >> 1) : localDataExtra));
        resolvedEntity = WeakRef.resolve(this.frameworkPtr);
        Engine.executeHelperVariant725("\nboost:%.02f", (Memory.readFloat32(resolvedEntity, 444)), localDataAux);
        Engine.executeHelperVariant69(localDataSixth, (((localDataAux & 1) == 0) ? (localDataAux | 1) : localDataFifth), (((localDataAux & 1) == 0) ? (localDataAux >> 1) : localDataExtra));
        let queryResult = this.componentList.handleVirtualRealObjectStepVariant17(this.level, this.masteryLevel, this.powerUpFlags);
        let workItem = (this.overrideMinimumMaxHealth > queryResult) ? this.overrideMinimumMaxHealth : queryResult;
        Engine.executeHelperVariant725("\nhp:%g of %i", workItem, this.plantHealth, queryResult, localDataAux);
        Engine.executeHelperVariant69(localDataSixth, (((localDataAux & 1) == 0) ? (localDataAux | 1) : localDataFifth), (((localDataAux & 1) == 0) ? (localDataAux >> 1) : localDataExtra));
        let queryResultNext = this.componentList.onSpawned();
        if ((queryResultNext & 1) != 0) {
            this.componentList.handleVirtualEntityStep(localDataEighth, localDataAlt);
            Engine.executeHelperVariant725("\nshield:%d of %d", localDataEighth, localDataAlt, localDataAux);
            Engine.executeHelperVariant69(localDataSixth, (((localDataAux & 1) == 0) ? (localDataAux | 1) : localDataFifth), (((localDataAux & 1) == 0) ? (localDataAux >> 1) : localDataExtra));
        }
        this.componentList.configureSpawnedMinion(localDataAux);
        Engine.executeHelperVariant69(localDataSixth, (((localDataAux & 1) == 0) ? (localDataAux | 1) : localDataFifth), (((localDataAux & 1) == 0) ? (localDataAux >> 1) : localDataExtra));
        if (Memory.readInt64(EngineGlobals.staticSlot72) != 0) {
            queryResultAlt = Engine.executeHelperVariant159();
            resolvedEntity = queryResultAlt;
        } else {
            resolvedEntity = 0;
        }
        let targetX = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionX + -21.0), -21.0);
        let targetY = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY + -38.0), -38.0);
        Engine.executeHelperVariant716(localDataSixth, localData);
        Engine.executeHelperVariant776(localDataNinth, 1);
        let queryResultAux = Plant.processEntityStepVariant22(resolvedEntity, target, localData, localDataNinth, 0, targetX, targetY);
        result = queryResultAux;
        if ((localData & 1) != 0) {
            queryResultExtra = Memory.release(localDataNext);
            result = queryResultExtra;
        }
        if ((localDataSixth & 1) != 0) {
            queryResultFifth = Memory.release(localDataSeventh);
            result = queryResultFifth;
        }
        return result;
    }

    handleVirtualEntityStepSecondary() {
        return this.componentList.canBlockStraightProjectiles();
    }

    handleVirtualEntityStepTertiary() {
        return this.componentList.canTargetPlantHeight();
    }

    handleVirtualEntityStepFourth(target) {
        let queryResult = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        result = this;
        workItemAux = target;
        if (result.componentList != 0) {
            this.getPlantLevelPropertySheetsSubsystem();
            queryResult = this.componentList.handleVirtualRealObjectStepVariant17(this.level, this.masteryLevel, this.powerUpFlags);
            workItemExtra = (this.overrideMinimumMaxHealth > queryResult) ? this.overrideMinimumMaxHealth : queryResult;
            workItem = workItemExtra;
            workItemNext = this;
            workItemAlt = workItemExtra - (workItemAux);
            if ((workItem - (workItemAux)) <= 0) {
                workItemFifth = workItemNext;
                workItemNext = workItemNext + 164;
                computedMetric = Memory.readFloat32(workItemFifth, 164);
                computedMetricNext = workItem;
                if (computedMetric > computedMetricNext) {
                Memory.writeFloat32(workItemNext, computedMetricNext);
                }
                this.componentList.shouldBroadcastDeathEvent();
                return this.processChilibeanStepVariant20();
            }
            Memory.writeFloat32((workItemNext + 164), (Memory.readFloat32(workItemNext, 164) + workItemAlt));
            workItemSixth = workItemNext;
            workItemNext = workItemNext + 164;
            computedMetric = Memory.readFloat32(workItemSixth, 164) + workItemAlt;
            computedMetricNext = workItem;
            if (computedMetric > computedMetricNext) {
            Memory.writeFloat32(workItemNext, computedMetricNext);
            }
            this.componentList.shouldBroadcastDeathEvent();
            return this.processChilibeanStepVariant20();
        }
        return result;
        if (computedMetric > computedMetricNext) {
            Memory.writeFloat32(workItemNext, computedMetricNext);
        }
        this.componentList.shouldBroadcastDeathEvent();
        return this.processChilibeanStepVariant20();
    }

    static processSeasonalCostumes(zombie) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Plant.processCustom(zombie, Memory.readInt64((zombie.positionZ) + 96));
        Plant.processAnimRigStepSixth(Memory.readInt64(zombie, 1024), Memory.readInt64(zombie, 1032), localDataNext);
        Engine.executeHelperVariant200();
        Plant.processAnimRigStepVariant13(localDataNext);
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "SeasonalCostumes");
        result = queryResultNext;
        if ((result & 1) != 0) {
            workItem = ((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt;
            if (workItem == 0) {
                if ((localDataNext & 1) != 0) {
                queryResultAlt = Memory.release(localDataAux);
                result = queryResultAlt;
                }
                return result;
            }
            queryResultAux = Plant.processTypeStep(zombie, localDataNext, 1);
            result = queryResultAux;
            if ((localDataNext & 1) != 0) {
            queryResultAlt = Memory.release(localDataAux);
            result = queryResultAlt;
            }
            return result;
        }
        if ((localDataExtra & 1) != 0) {
            queryResultExtra = Memory.release(localData);
            result = queryResultExtra;
        }
        if ((localDataNext & 1) != 0) {
            queryResultAlt = Memory.release(localDataAux);
            result = queryResultAlt;
        }
        return result;
    }

    static processCustom(zombie, target) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetricFifth = 0, queryResultTenth = 0, queryResultSlot11 = 0, computedMetricSixth = 0;
        let computedMetricExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, skipSectionStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, skipSectionStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, skipSectionStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, skipSectionStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, skipSectionStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, skipSectionStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, enterBranchStep105 = false, enterBranchStep106 = false, enterBranchStep107 = false, enterBranchStep108 = false, enterBranchStep109 = false, enterBranchStep110 = false, enterBranchStep111 = false, enterBranchStep112 = false, enterBranchStep113 = false, enterBranchStep114 = false, skipSectionStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, enterBranchStep135 = false, enterBranchStep136 = false, shouldJumpStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, shouldJumpStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, enterBranchStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, enterBranchStep155 = false, shouldJumpStep156 = false, shouldJumpStep157 = false, shouldJumpStep158 = false, shouldJumpStep159 = false, shouldJumpStep160 = false, enterBranchStep161 = false, enterBranchStep162 = false, enterBranchStep163 = false, enterBranchStep164 = false, enterBranchStep165 = false, skipSectionStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, enterBranchStep173 = false, enterBranchStep174 = false, enterBranchStep175 = false, enterBranchStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, shouldJumpStep179 = false, shouldJumpStep180 = false, shouldJumpStep181 = false, shouldJumpStep182 = false, skipSectionStep183 = false, shouldJumpStep184 = false, shouldJumpStep185 = false, shouldJumpStep186 = false, shouldJumpStep187 = false, shouldJumpStep188 = false, enterBranchStep189 = false, enterBranchStep190 = false, enterBranchStep191 = false, enterBranchStep192 = false, enterBranchStep193 = false, enterBranchStep194 = false, enterBranchStep195 = false, shouldJumpStep196 = false, shouldJumpStep197 = false, shouldJumpStep198 = false, shouldJumpStep199 = false, shouldJumpStep200 = false, shouldJumpStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false, shouldJumpStep204 = false, enterBranchStep205 = false, enterBranchStep206 = false, enterBranchStep207 = false, enterBranchStep208 = false, shouldJumpStep209 = false, shouldJumpStep210 = false, shouldJumpStep211 = false, shouldJumpStep212 = false, shouldJumpStep213 = false, shouldJumpStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, shouldJumpStep217 = false;
        let allocatedBuffer = 0, workItem = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItemNext = 0, computedMetric = 0, allocatedBufferAlt = 0, queryResultAux = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0;
        let result = 0, targetX = 0, targetXNext = 0, computedMetricNext = 0, workItemAlt = 0, computedMetricAlt = 0, workItemAux = 0, targetXAlt = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localDataNinth = 0;
        localDataTenth = 0;
        localDataEighth = 0;
        result = zombie;
        targetX = target.positionX;
        targetXNext = target.positionX + 8;
        workItemAlt = zombie;
        computedMetricAlt = target;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        shouldJumpStep17 = false;
        shouldJumpStep96 = false;
        shouldJumpStep128 = false;
        shouldJumpStep201 = false;
        shouldJumpStep214 = false;
        shouldJumpStep217 = false;
        stepGuard: {
            shouldJumpStep186 = false;
            shouldJumpStep216 = false;
            if (((Memory.readUint8(targetX, 8)) & 1) == 0) {
                localDataTenth = Memory.readInt64(targetXNext, 16);
                Memory.writeBlock128(localDataEighth, Memory.readBlock128(targetXNext));
            } else {
                workItemAux = Memory.readInt64(targetX, 16);
                if (workItemAux >= -16) break stepGuard;
                targetXAlt = targetX.positionX;
                shouldJumpStep215 = false;
                if (workItemAux < 23) {
                    localDataEighth = workItemAux << 1;
                    workItemExtra = localDataEighth | 1;
                    if (workItemAux != 0) {
                        shouldJumpStep215 = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataEighth = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    queryResultExtra = Memory.copy(workItemExtra, targetXAlt, workItemAux);
                    result = queryResultExtra;
                }
                if (shouldJumpStep215) {
                    shouldJumpStep216 = true;
                }
                if (!shouldJumpStep216) {
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    if (target.positionX == 0) {
                        shouldJumpStep186 = true;
                    }
                }
            }
            if (shouldJumpStep216) {
                shouldJumpStep217 = true;
            }
            if (!shouldJumpStep217) {
                enterBranchStep189 = Boolean(shouldJumpStep186);
                if (!enterBranchStep189) {
                    workItem = ((((localDataEighth & 1) == 0) ? (localDataEighth >> 1) : localDataNinth) < 7) ? (((localDataEighth & 1) == 0) ? (localDataEighth >> 1) : localDataNinth) : 7;
                    localData = 0;
                    localDataSlot11 = 0;
                    localDataNext = 0;
                    workItemAux = workItem;
                    targetXAlt = ((localDataEighth & 1) == 0) ? (localDataEighth | 1) : localDataTenth;
                    computedMetricAux = localDataEighth | 1;
                    shouldJumpFifth = false;
                    shouldJumpStep23 = false;
                    shouldJumpStep33 = false;
                    shouldJumpStep43 = false;
                    shouldJumpStep104 = false;
                    shouldJumpStep134 = false;
                    shouldJumpStep146 = false;
                    enterBranchStep161 = false;
                }
                shouldJumpStep200 = false;
                shouldJumpStep213 = false;
                while (enterBranchStep189 || true) {
                    enterBranchStep190 = Boolean(enterBranchStep189);
                    shouldJumpStep199 = false;
                    shouldJumpStep212 = false;
                    if (enterBranchStep190 || (enterBranchStep161 || (workItemAux < -16))) {
                        enterBranchStep191 = Boolean(enterBranchStep190);
                        if (!enterBranchStep191) {
                            enterBranchStep162 = Boolean(enterBranchStep161);
                        }
                        shouldJumpStep211 = false;
                        if (!enterBranchStep191) {
                            shouldJumpStep210 = false;
                            if (!enterBranchStep162) {
                                shouldJumpStep209 = false;
                                if (workItemAux < 23) {
                                    localData = workItemAux << 1;
                                    workItemExtra = computedMetricExtra | 1;
                                    if (workItemAux != 0) {
                                        shouldJumpStep209 = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate(16);
                                    localData = 17;
                                    workItemExtra = allocatedBufferNext;
                                    queryResultFifth = Memory.copy(workItemExtra, targetXAlt, workItemAux);
                                    result = queryResultFifth;
                                }
                                if (shouldJumpStep209) {
                                    shouldJumpStep210 = true;
                                }
                            }
                            if (shouldJumpStep210) {
                                shouldJumpStep211 = true;
                            }
                        }
                        if (shouldJumpStep211) {
                            shouldJumpStep212 = true;
                        }
                        if (!shouldJumpStep212) {
                            if (!enterBranchStep191) {
                                if (!enterBranchStep162) {
                                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                                }
                            }
                            if (!enterBranchStep191) {
                                if (!enterBranchStep162) {
                                    workItemAux = localData;
                                }
                            }
                            if (!enterBranchStep191) {
                                if (!enterBranchStep162) {
                                    targetXAlt = 0;
                                }
                            }
                            if (!enterBranchStep191) {
                                shouldJumpStep182 = false;
                            }
                            if (!enterBranchStep191) {
                                shouldJumpStep185 = false;
                            }
                            enterBranchStep192 = false;
                            shouldJumpStep198 = false;
                            while (true) {
                                shouldJumpStep197 = false;
                                enterBranchStep205 = false;
                                while (true) {
                                    if (enterBranchStep205 || (enterBranchStep192 || (enterBranchStep191 || (!enterBranchStep162)))) {
                                        enterBranchStep206 = Boolean(enterBranchStep205);
                                        if (!enterBranchStep206) {
                                            enterBranchStep193 = Boolean(enterBranchStep192);
                                            shouldJumpStep196 = false;
                                            if (!enterBranchStep193) {
                                                if (enterBranchStep191) {
                                                    shouldJumpStep196 = true;
                                                }
                                                if (!shouldJumpStep196) {
                                                    shouldJumpStep181 = false;
                                                    shouldJumpStep184 = false;
                                                }
                                            }
                                            if (shouldJumpStep196) {
                                                shouldJumpStep197 = true;
                                            }
                                        }
                                        if (enterBranchStep206 || (!shouldJumpStep197)) {
                                            enterBranchStep207 = Boolean(enterBranchStep206);
                                            if (enterBranchStep207 || (enterBranchStep193 || ((((workItemAux & 1) == 0) ? (workItemAux >> 1) : localDataSlot11) == 7))) {
                                                enterBranchStep208 = Boolean(enterBranchStep207);
                                                if (!enterBranchStep208) {
                                                    enterBranchStep194 = Boolean(enterBranchStep193);
                                                    if (!enterBranchStep194) {
                                                        queryResultSixth = Memory.compare(((((workItemAux) & 1) == 0) ? (computedMetricExtra | 1) : localDataNext), "custom_", 7);
                                                        result = queryResultSixth;
                                                        targetXAlt = queryResultSixth == 0;
                                                        if (((workItemAux) & 1) == 0) {
                                                            shouldJumpStep184 = true;
                                                        }
                                                    }
                                                }
                                                if (enterBranchStep208 || (enterBranchStep194 || (!shouldJumpStep184))) {
                                                    if (!enterBranchStep208) {
                                                        enterBranchStep195 = Boolean(enterBranchStep194);
                                                    }
                                                    enterBranchStep205 = false;
                                                    if (!enterBranchStep195) {
                                                        queryResult = Memory.release(localDataNext);
                                                    }
                                                    if (!enterBranchStep195) {
                                                        result = queryResult;
                                                    }
                                                    if (!enterBranchStep195) {
                                                        if ((targetXAlt) != 0) {
                                                            shouldJumpStep181 = true;
                                                        }
                                                    }
                                                    if (enterBranchStep195 || (!shouldJumpStep181)) {
                                                        enterBranchStep192 = false;
                                                        targetX = target.maxBaseHealth;
                                                        targetXNext = Memory.readInt64(target, 80);
                                                        if (targetXNext == targetX) {
                                                            if ((localDataEighth & 1) != 0) {
                                                                queryResultNext = Memory.release(localDataTenth);
                                                                result = queryResultNext;
                                                            }
                                                            return result;
                                                        }
                                                        workItemAux = 0;
                                                        targetXAlt = 8;
                                                        do {
                                                            if (Memory.readInt64(targetX + targetXAlt) != 0) {
                                                                queryResultAlt = Plant.processCustom(zombie);
                                                                result = queryResultAlt;
                                                                targetX = target.maxBaseHealth;
                                                                targetXNext = Memory.readInt64(target, 80);
                                                            }
                                                            workItemAux = workItemAux + 1;
                                                            targetXAlt = targetXAlt + 64;
                                                        } while (((targetXNext - targetX) >> 6) > workItemAux);
                                                        if ((localDataEighth & 1) != 0) {
                                                            queryResultNext = Memory.release(localDataTenth);
                                                            result = queryResultNext;
                                                        }
                                                        return result;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep184) {
                                                shouldJumpStep185 = true;
                                            }
                                            if (!shouldJumpStep185) {
                                                if (shouldJumpStep181) {
                                                    shouldJumpStep182 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep197) {
                                        shouldJumpStep198 = true;
                                        break;
                                    }
                                    shouldJumpStep204 = false;
                                    if (!shouldJumpStep185) {
                                        skipSectionStep183 = Boolean(shouldJumpStep182);
                                        shouldJumpStep203 = false;
                                        if (!skipSectionStep183) {
                                            shouldJumpStep202 = false;
                                            if (!enterBranchStep162) {
                                                if (((workItemAux) & 1) != 0) {
                                                    shouldJumpStep202 = true;
                                                }
                                            }
                                            if (shouldJumpStep202) {
                                                shouldJumpStep203 = true;
                                            }
                                        }
                                        if (shouldJumpStep203) {
                                            shouldJumpStep204 = true;
                                        }
                                    }
                                    if (shouldJumpStep204) {
                                        enterBranchStep205 = true;
                                        continue;
                                    }
                                    break;
                                }
                                shouldJumpStep188 = false;
                                if (!skipSectionStep183) {
                                    shouldJumpStep187 = false;
                                    if (!enterBranchStep162) {
                                        if ((targetXAlt) == 0) {
                                            shouldJumpStep187 = true;
                                        }
                                    }
                                    if (shouldJumpStep187) {
                                        shouldJumpStep188 = true;
                                    }
                                }
                                if (shouldJumpStep188) {
                                    enterBranchStep192 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep198) {
                                shouldJumpStep199 = true;
                            }
                            if (!shouldJumpStep199) {
                                skipSectionStep183 = false;
                                if (!enterBranchStep162) {
                                    workItemNext = (((localDataEighth & 1) == 0) ? computedMetricAux : localDataTenth) + (((localDataEighth & 1) == 0) ? (localDataEighth >> 1) : localDataNinth);
                                }
                                if (!enterBranchStep162) {
                                    workItemAux = ((localDataEighth & 1) == 0) ? computedMetricAux : localDataTenth;
                                }
                                if (!enterBranchStep162) {
                                    targetXAlt = ((localDataEighth & 1) == 0) ? (localDataEighth >> 1) : localDataNinth;
                                }
                                if (!enterBranchStep162) {
                                    workItemExtra = workItemNext;
                                }
                                if (!enterBranchStep162) {
                                    stepGuardSecond: {
                                        if (targetXAlt >= 1) {
                                            result = workItemAux;
                                            do {
                                                queryResultSeventh = Memory.findByte(result, 95);
                                                result = queryResultSeventh;
                                                shouldJumpStep180 = false;
                                                if (result != 0) {
                                                    if ((Memory.readUint8(result)) == 95) break stepGuardSecond;
                                                    result = result + 1;
                                                    if ((workItemExtra - result) > 0) {
                                                        shouldJumpStep180 = true;
                                                    }
                                                }
                                            } while (shouldJumpStep180);
                                        }
                                        result = workItemExtra;
                                    }
                                }
                                if (!enterBranchStep162) {
                                    targetX = (result == workItemExtra) ? 0 : ((result - workItemAux) + 1);
                                }
                                if (!enterBranchStep162) {
                                    shouldJumpFourth = false;
                                }
                                if (!enterBranchStep162) {
                                    shouldJumpStep22 = false;
                                }
                                if (!enterBranchStep162) {
                                    shouldJumpStep32 = false;
                                }
                                if (!enterBranchStep162) {
                                    shouldJumpStep42 = false;
                                }
                                shouldJumpStep172 = false;
                                if (!enterBranchStep162) {
                                    shouldJumpStep171 = false;
                                    if (targetXAlt >= targetX) {
                                        result = workItemAux + targetX;
                                        do {
                                            shouldJumpThird = false;
                                            shouldJumpStep21 = false;
                                            shouldJumpStep31 = false;
                                            shouldJumpStep41 = false;
                                            shouldJumpStep170 = false;
                                            shouldJumpStep179 = false;
                                            if ((workItemExtra - result) >= 1) {
                                                queryResultEighth = Memory.findByte(result, 95);
                                                result = queryResultEighth;
                                                shouldJumpSecond = false;
                                                shouldJumpStep20 = false;
                                                shouldJumpStep30 = false;
                                                shouldJumpStep40 = false;
                                                shouldJumpStep169 = false;
                                                shouldJumpStep178 = false;
                                                if (result != 0) {
                                                    shouldJumpStep177 = false;
                                                    if ((Memory.readUint8(result)) != 95) {
                                                        result = result + 1;
                                                        shouldJumpStep177 = true;
                                                    }
                                                    if (shouldJumpStep177) {
                                                        shouldJumpStep178 = true;
                                                    }
                                                    if (!shouldJumpStep178) {
                                                        shouldJumpFirst = false;
                                                        shouldJumpStep19 = false;
                                                        shouldJumpStep29 = false;
                                                        shouldJumpStep39 = false;
                                                        shouldJumpStep168 = false;
                                                        if (result != workItemExtra) {
                                                            localDataFifth = 0;
                                                            localDataSixth = 0;
                                                            localDataSeventh = 0;
                                                            targetX = result - workItemAux;
                                                            shouldJumpStep167 = false;
                                                            if (targetX == -1) {
                                                                workItemExtra = localDataFifth;
                                                                shouldJumpStep167 = true;
                                                            }
                                                            if (shouldJumpStep167) {
                                                                shouldJumpStep168 = true;
                                                            }
                                                            if (!shouldJumpStep168) {
                                                                localData = 0;
                                                                localDataSlot11 = 0;
                                                                localDataNext = 0;
                                                                targetXAlt = (targetXAlt < targetX) ? targetXAlt : targetX;
                                                                if (targetXAlt >= -16) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                                shouldJumpStep18 = false;
                                                                shouldJumpStep28 = false;
                                                                shouldJumpStep38 = false;
                                                                if (!shouldJumpFirst) {
                                                                    if (targetXAlt >= 23) {
                                                                        shouldJumpStep38 = true;
                                                                    }
                                                                    if (!shouldJumpStep38) {
                                                                        localData = targetXAlt << 1;
                                                                        workItemExtra = computedMetricExtra | 1;
                                                                        if (targetXAlt != 0) {
                                                                            shouldJumpStep28 = true;
                                                                        }
                                                                        if (!shouldJumpStep28) {
                                                                            shouldJumpStep18 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep38) {
                                                                    shouldJumpStep39 = true;
                                                                }
                                                                if (!shouldJumpStep39) {
                                                                    if (shouldJumpStep28) {
                                                                        shouldJumpStep29 = true;
                                                                    }
                                                                    if (!shouldJumpStep29) {
                                                                        if (shouldJumpStep18) {
                                                                            shouldJumpStep19 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep168) {
                                                            shouldJumpStep169 = true;
                                                        }
                                                        if (!shouldJumpStep169) {
                                                            if (shouldJumpStep39) {
                                                                shouldJumpStep40 = true;
                                                            }
                                                            if (!shouldJumpStep40) {
                                                                if (shouldJumpStep29) {
                                                                    shouldJumpStep30 = true;
                                                                }
                                                                if (!shouldJumpStep30) {
                                                                    if (shouldJumpStep19) {
                                                                        shouldJumpStep20 = true;
                                                                    }
                                                                    if (!shouldJumpStep20) {
                                                                        if (shouldJumpFirst) {
                                                                            shouldJumpSecond = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep178) {
                                                    shouldJumpStep179 = true;
                                                }
                                                if (!shouldJumpStep179) {
                                                    if (shouldJumpStep169) {
                                                        shouldJumpStep170 = true;
                                                    }
                                                    if (!shouldJumpStep170) {
                                                        if (shouldJumpStep40) {
                                                            shouldJumpStep41 = true;
                                                        }
                                                        if (!shouldJumpStep41) {
                                                            if (shouldJumpStep30) {
                                                                shouldJumpStep31 = true;
                                                            }
                                                            if (!shouldJumpStep31) {
                                                                if (shouldJumpStep20) {
                                                                    shouldJumpStep21 = true;
                                                                }
                                                                if (!shouldJumpStep21) {
                                                                    if (shouldJumpSecond) {
                                                                        shouldJumpThird = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } while (shouldJumpStep179);
                                        if (shouldJumpStep170) {
                                            shouldJumpStep171 = true;
                                        }
                                        if (!shouldJumpStep171) {
                                            if (shouldJumpStep41) {
                                                shouldJumpStep42 = true;
                                            }
                                            if (!shouldJumpStep42) {
                                                if (shouldJumpStep31) {
                                                    shouldJumpStep32 = true;
                                                }
                                                if (!shouldJumpStep32) {
                                                    if (shouldJumpStep21) {
                                                        shouldJumpStep22 = true;
                                                    }
                                                    if (!shouldJumpStep22) {
                                                        if (shouldJumpThird) {
                                                            shouldJumpFourth = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep171) {
                                        shouldJumpStep172 = true;
                                    }
                                }
                                enterBranchStep173 = Boolean(shouldJumpStep172);
                                if (!enterBranchStep173) {
                                    if (!enterBranchStep162) {
                                        if (shouldJumpStep42) {
                                            shouldJumpStep43 = true;
                                        }
                                    }
                                    if (!enterBranchStep162) {
                                        shouldJumpStep103 = false;
                                    }
                                    if (!enterBranchStep162) {
                                        shouldJumpStep133 = false;
                                    }
                                    if (!enterBranchStep162) {
                                        shouldJumpStep145 = false;
                                    }
                                }
                                if (enterBranchStep173 || (enterBranchStep162 || (!shouldJumpStep43))) {
                                    enterBranchStep174 = Boolean(enterBranchStep173);
                                    if (!enterBranchStep174) {
                                        enterBranchStep163 = Boolean(enterBranchStep162);
                                        if (!enterBranchStep163) {
                                            if (shouldJumpStep32) {
                                                shouldJumpStep33 = true;
                                            }
                                            shouldJumpStep102 = false;
                                            shouldJumpStep132 = false;
                                            shouldJumpStep144 = false;
                                        }
                                    }
                                    if (enterBranchStep174 || (enterBranchStep163 || (!shouldJumpStep33))) {
                                        enterBranchStep175 = Boolean(enterBranchStep174);
                                        if (!enterBranchStep175) {
                                            enterBranchStep164 = Boolean(enterBranchStep163);
                                            if (!enterBranchStep164) {
                                                if (shouldJumpStep22) {
                                                    shouldJumpStep23 = true;
                                                }
                                                shouldJumpStep101 = false;
                                                shouldJumpStep131 = false;
                                                shouldJumpStep143 = false;
                                            }
                                        }
                                        if (enterBranchStep175 || (enterBranchStep164 || (!shouldJumpStep23))) {
                                            enterBranchStep176 = Boolean(enterBranchStep175);
                                            if (!enterBranchStep176) {
                                                enterBranchStep165 = Boolean(enterBranchStep164);
                                                if (!enterBranchStep165) {
                                                    if (shouldJumpFourth) {
                                                        shouldJumpFifth = true;
                                                    }
                                                    shouldJumpStep100 = false;
                                                    shouldJumpStep130 = false;
                                                    shouldJumpStep142 = false;
                                                }
                                            }
                                            if (enterBranchStep176 || (enterBranchStep165 || (!shouldJumpFifth))) {
                                                if (!enterBranchStep176) {
                                                    skipSectionStep166 = Boolean(enterBranchStep165);
                                                    if (!skipSectionStep166) {
                                                        localDataFifth = 0;
                                                    }
                                                    if (!skipSectionStep166) {
                                                        localDataSixth = 0;
                                                    }
                                                    if (!skipSectionStep166) {
                                                        localDataSeventh = 0;
                                                    }
                                                    if (!skipSectionStep166) {
                                                        workItemExtra = localDataFifth;
                                                    }
                                                }
                                                if (!skipSectionStep166) {
                                                    StringUtils.assign(localDataFifth, workItemAux, targetXAlt);
                                                }
                                                skipSectionStep166 = false;
                                                enterBranchStep161 = false;
                                                Memory.writeUint8(computedMetricAlt, 10, 0);
                                                targetX = Memory.readInt64(workItemAlt, 1032) - Memory.readInt64(workItemAlt, 1024);
                                                targetXAlt = Memory.readInt64(workItemAlt, 1032);
                                                workItemSixth = Memory.readInt64(workItemAlt, 1024);
                                                shouldJumpStep99 = false;
                                                shouldJumpStep129 = false;
                                                enterBranchStep155 = false;
                                                while (true) {
                                                    if (enterBranchStep155 || (targetX == 0)) {
                                                        enterBranchStep155 = false;
                                                        localData = 0;
                                                        localDataSlot11 = 0;
                                                        localDataNext = 0;
                                                        if ((localDataFifth & 1) != 0) {
                                                            shouldJumpStep129 = true;
                                                        }
                                                        if (!shouldJumpStep129) {
                                                            localDataNext = Memory.readInt64(workItemExtra, 16);
                                                            Memory.writeBlock128(localData, Memory.readBlock128(workItemExtra));
                                                            shouldJumpStep99 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep129) {
                                                        shouldJumpStep130 = true;
                                                    }
                                                    shouldJumpStep141 = false;
                                                    shouldJumpStep154 = false;
                                                    if (!shouldJumpStep130) {
                                                        if (shouldJumpStep99) {
                                                            shouldJumpStep100 = true;
                                                        }
                                                        shouldJumpStep140 = false;
                                                        shouldJumpStep153 = false;
                                                        if (!shouldJumpStep100) {
                                                            computedMetricAlt = ((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : localDataSixth;
                                                            workItemAux = ((localDataFifth & 1) == 0) ? (localDataFifth | 1) : localDataSeventh;
                                                            computedMetricAux = (targetX >> 4) * 12297829382473034411;
                                                            workItemFifth = 48;
                                                            workItemSeventh = 0;
                                                            shouldJumpStep139 = false;
                                                            do {
                                                                computedMetric = (((Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth))) & 1) == 0) ? ((Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth))) >> 1) : Memory.readInt64((workItemSixth + (workItemSeventh * workItemFifth)) + 8);
                                                                targetX = workItemSixth + (workItemSeventh * workItemFifth);
                                                                targetXNext = (Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth))) >> 1;
                                                                computedMetricNext = Memory.readUint8(workItemSixth + (workItemSeventh * workItemFifth));
                                                                shouldJumpStep138 = false;
                                                                shouldJumpStep151 = false;
                                                                if (computedMetric == computedMetricAlt) {
                                                                    result = (((computedMetricNext) & 1) != 0) ? Memory.readInt64((workItemSixth + (workItemSeventh * workItemFifth)) + 16) : (targetX + 1);
                                                                    shouldJumpStep137 = false;
                                                                    shouldJumpStep150 = false;
                                                                    if (((computedMetricNext) & 1) == 0) {
                                                                        if (computedMetricAlt == 0) {
                                                                            shouldJumpStep137 = true;
                                                                        }
                                                                        shouldJumpStep149 = false;
                                                                        if (!shouldJumpStep137) {
                                                                            targetX = targetX + 1;
                                                                            targetXNext = -targetXNext;
                                                                            computedMetricNext = workItemAux;
                                                                            shouldJumpStep148 = false;
                                                                            do {
                                                                                if ((Memory.readUint8(targetX)) != (Memory.readUint8(computedMetricNext))) {
                                                                                    shouldJumpStep148 = true;
                                                                                    break;
                                                                                }
                                                                                targetX = targetX + 1;
                                                                                targetXNext = targetXNext + 1;
                                                                                computedMetricNext = computedMetricNext + 1;
                                                                            } while (targetXNext != 0);
                                                                            if (shouldJumpStep148) {
                                                                                shouldJumpStep149 = true;
                                                                            }
                                                                            if (!shouldJumpStep149) {
                                                                                shouldJumpStep137 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep149) {
                                                                            shouldJumpStep150 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep150) {
                                                                        shouldJumpStep151 = true;
                                                                    }
                                                                    if (!shouldJumpStep151) {
                                                                        if (shouldJumpStep137) {
                                                                            shouldJumpStep138 = true;
                                                                        }
                                                                        if (!shouldJumpStep138) {
                                                                            if (computedMetricAlt == 0) {
                                                                                shouldJumpStep138 = true;
                                                                            }
                                                                            if (!shouldJumpStep138) {
                                                                                queryResultNinth = Memory.compare(result, workItemAux, computedMetricAlt);
                                                                                if (queryResultNinth == 0) {
                                                                                    shouldJumpStep138 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!shouldJumpStep151) {
                                                                    if (shouldJumpStep138) {
                                                                        shouldJumpStep139 = true;
                                                                        break;
                                                                    }
                                                                }
                                                                workItemSeventh = workItemSeventh + 1;
                                                            } while (computedMetricAux > workItemSeventh);
                                                            if (shouldJumpStep139) {
                                                                shouldJumpStep140 = true;
                                                            }
                                                            shouldJumpStep152 = false;
                                                            if (!shouldJumpStep140) {
                                                                shouldJumpStep152 = true;
                                                            }
                                                            if (shouldJumpStep152) {
                                                                shouldJumpStep153 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep153) {
                                                            shouldJumpStep154 = true;
                                                        }
                                                        if (!shouldJumpStep154) {
                                                            if (shouldJumpStep140) {
                                                                shouldJumpStep141 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep154) {
                                                        enterBranchStep155 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                if (shouldJumpStep141) {
                                                    shouldJumpStep142 = true;
                                                }
                                            }
                                            if (shouldJumpStep142) {
                                                shouldJumpStep143 = true;
                                            }
                                            if (!shouldJumpStep143) {
                                                if (shouldJumpStep130) {
                                                    shouldJumpStep131 = true;
                                                }
                                                if (!shouldJumpStep131) {
                                                    if (shouldJumpStep100) {
                                                        shouldJumpStep101 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep143) {
                                            shouldJumpStep144 = true;
                                        }
                                        if (!shouldJumpStep144) {
                                            if (shouldJumpStep131) {
                                                shouldJumpStep132 = true;
                                            }
                                            if (!shouldJumpStep132) {
                                                if (shouldJumpStep101) {
                                                    shouldJumpStep102 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep144) {
                                        shouldJumpStep145 = true;
                                    }
                                    if (!shouldJumpStep145) {
                                        if (shouldJumpStep132) {
                                            shouldJumpStep133 = true;
                                        }
                                        if (!shouldJumpStep133) {
                                            if (shouldJumpStep102) {
                                                shouldJumpStep103 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep145) {
                                    shouldJumpStep146 = true;
                                }
                                if (!shouldJumpStep146) {
                                    if (shouldJumpStep133) {
                                        shouldJumpStep134 = true;
                                    }
                                    if (!shouldJumpStep134) {
                                        if (shouldJumpStep103) {
                                            shouldJumpStep104 = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep212) {
                        shouldJumpStep213 = true;
                        break;
                    }
                    if (shouldJumpStep199) {
                        shouldJumpStep200 = true;
                        break;
                    }
                    enterBranchStep147 = Boolean(shouldJumpStep146);
                    if (!enterBranchStep147) {
                        enterBranchStep135 = Boolean(shouldJumpStep134);
                        if (!enterBranchStep135) {
                            enterBranchStep105 = Boolean(shouldJumpStep104);
                            if (!enterBranchStep105) {
                                enterBranchStep44 = Boolean(shouldJumpStep43);
                                if (!enterBranchStep44) {
                                    enterBranchStep34 = Boolean(shouldJumpStep33);
                                    if (!enterBranchStep34) {
                                        enterBranchStep24 = Boolean(shouldJumpStep23);
                                        if (!enterBranchStep24) {
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                            shouldJumpStep9 = false;
                                            shouldJumpStep16 = false;
                                        }
                                    }
                                }
                                shouldJumpStep95 = false;
                            }
                            shouldJumpStep127 = false;
                        }
                    }
                    shouldJumpStep160 = false;
                    if (enterBranchStep147 || (enterBranchStep135 || (enterBranchStep105 || (enterBranchStep44 || (enterBranchStep34 || (enterBranchStep24 || (!shouldJumpSixth))))))) {
                        if (!enterBranchStep147) {
                            enterBranchStep136 = Boolean(enterBranchStep135);
                            if (!enterBranchStep136) {
                                enterBranchStep106 = Boolean(enterBranchStep105);
                            }
                            if (!enterBranchStep136) {
                                if (!enterBranchStep106) {
                                    enterBranchStep45 = Boolean(enterBranchStep44);
                                }
                            }
                            if (!enterBranchStep136) {
                                if (!enterBranchStep106) {
                                    if (!enterBranchStep45) {
                                        enterBranchStep35 = Boolean(enterBranchStep34);
                                    }
                                }
                            }
                            if (!enterBranchStep136) {
                                if (!enterBranchStep106) {
                                    if (!enterBranchStep45) {
                                        if (!enterBranchStep35) {
                                            enterBranchStep25 = Boolean(enterBranchStep24);
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep136) {
                                if (!enterBranchStep106) {
                                    if (!enterBranchStep45) {
                                        if (!enterBranchStep35) {
                                            if (!enterBranchStep25) {
                                                RuntimeError.throwLengthError(computedMetricExtra);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep25) {
                                            computedMetricFifth = Engine.executeHelperVariant51(((workItemSixth + (workItemSeventh * 48)) + 24), computedMetricExtra, localDataEighth);
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep25) {
                                            result = computedMetricFifth;
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep25) {
                                            computedMetricAlt = (workItemSixth + (workItemSeventh * 48)) + 24;
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep25) {
                                            workItemAux = computedMetricFifth;
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    if (!enterBranchStep35) {
                                        if (!enterBranchStep25) {
                                            shouldJumpEighth = false;
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                shouldJumpStep52 = false;
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                shouldJumpStep61 = false;
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                shouldJumpStep70 = false;
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                shouldJumpStep79 = false;
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep45) {
                                    shouldJumpStep51 = false;
                                    shouldJumpStep60 = false;
                                    shouldJumpStep69 = false;
                                    shouldJumpStep78 = false;
                                    if (!enterBranchStep35) {
                                        shouldJumpStep50 = false;
                                        shouldJumpStep59 = false;
                                        shouldJumpStep68 = false;
                                        shouldJumpStep77 = false;
                                        if (!enterBranchStep25) {
                                            shouldJumpStep49 = false;
                                            shouldJumpStep58 = false;
                                            shouldJumpStep67 = false;
                                            shouldJumpStep76 = false;
                                            if (Memory.readInt64(result) == 0) {
                                                allocatedBufferAlt = Memory.allocate(56);
                                                Memory.writeInt64((allocatedBufferAlt + 32), 0);
                                                Memory.writeInt64((allocatedBufferAlt + 32) + 8, 0);
                                                Memory.writeInt64((allocatedBufferAlt + 32) + 16, 0);
                                                result = allocatedBufferAlt + 32;
                                                workItemAlt = allocatedBufferAlt;
                                                shouldJumpStep48 = false;
                                                if ((localDataEighth & 1) == 0) {
                                                    Memory.writeInt64(result, 16, localDataTenth);
                                                    Memory.writeBlock128(result, Memory.readBlock128(localDataEighth));
                                                    shouldJumpStep48 = true;
                                                }
                                                if (shouldJumpStep48) {
                                                    shouldJumpStep49 = true;
                                                }
                                                shouldJumpStep57 = false;
                                                shouldJumpStep66 = false;
                                                shouldJumpStep75 = false;
                                                if (!shouldJumpStep49) {
                                                    if (targetXAlt >= -16) {
                                                        shouldJumpEighth = true;
                                                    }
                                                    shouldJumpStep56 = false;
                                                    shouldJumpStep65 = false;
                                                    shouldJumpStep74 = false;
                                                    if (!shouldJumpEighth) {
                                                        if (targetXAlt >= 23) {
                                                            shouldJumpStep74 = true;
                                                        }
                                                        if (!shouldJumpStep74) {
                                                            Memory.writeUint8(workItemAlt, 32, (targetXAlt << 1));
                                                            computedMetricAux = workItemAlt + 33;
                                                            if (targetXAlt != 0) {
                                                                shouldJumpStep65 = true;
                                                            }
                                                            if (!shouldJumpStep65) {
                                                                shouldJumpStep56 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep74) {
                                                        shouldJumpStep75 = true;
                                                    }
                                                    if (!shouldJumpStep75) {
                                                        if (shouldJumpStep65) {
                                                            shouldJumpStep66 = true;
                                                        }
                                                        if (!shouldJumpStep66) {
                                                            if (shouldJumpStep56) {
                                                                shouldJumpStep57 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep75) {
                                                    shouldJumpStep76 = true;
                                                }
                                                if (!shouldJumpStep76) {
                                                    if (shouldJumpStep66) {
                                                        shouldJumpStep67 = true;
                                                    }
                                                    if (!shouldJumpStep67) {
                                                        if (shouldJumpStep57) {
                                                            shouldJumpStep58 = true;
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep76) {
                                                shouldJumpStep77 = true;
                                            }
                                            if (!shouldJumpStep77) {
                                                if (shouldJumpStep67) {
                                                    shouldJumpStep68 = true;
                                                }
                                                if (!shouldJumpStep68) {
                                                    if (shouldJumpStep58) {
                                                        shouldJumpStep59 = true;
                                                    }
                                                    if (!shouldJumpStep59) {
                                                        if (shouldJumpStep49) {
                                                            shouldJumpStep50 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep77) {
                                            shouldJumpStep78 = true;
                                        }
                                        if (!shouldJumpStep78) {
                                            if (shouldJumpStep68) {
                                                shouldJumpStep69 = true;
                                            }
                                            if (!shouldJumpStep69) {
                                                if (shouldJumpStep59) {
                                                    shouldJumpStep60 = true;
                                                }
                                                if (!shouldJumpStep60) {
                                                    if (shouldJumpStep50) {
                                                        shouldJumpStep51 = true;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep78) {
                                        shouldJumpStep79 = true;
                                    }
                                    if (!shouldJumpStep79) {
                                        if (shouldJumpStep69) {
                                            shouldJumpStep70 = true;
                                        }
                                        if (!shouldJumpStep70) {
                                            if (shouldJumpStep60) {
                                                shouldJumpStep61 = true;
                                            }
                                            if (!shouldJumpStep61) {
                                                if (shouldJumpStep51) {
                                                    shouldJumpStep52 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                enterBranchStep80 = Boolean(shouldJumpStep79);
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                if (!enterBranchStep80) {
                                    enterBranchStep71 = Boolean(shouldJumpStep70);
                                    if (!enterBranchStep71) {
                                        enterBranchStep62 = Boolean(shouldJumpStep61);
                                        if (!enterBranchStep62) {
                                            enterBranchStep53 = Boolean(shouldJumpStep52);
                                            if (!enterBranchStep53) {
                                                if (!enterBranchStep45) {
                                                    if (!enterBranchStep35) {
                                                        if (!enterBranchStep25) {
                                                            if (shouldJumpEighth) {
                                                                shouldJumpStep9 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep45) {
                                                    if (!enterBranchStep35) {
                                                        if (!enterBranchStep25) {
                                                            shouldJumpStep15 = false;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep136) {
                            if (!enterBranchStep106) {
                                shouldJumpStep94 = false;
                            }
                        }
                        if (!enterBranchStep136) {
                            shouldJumpStep126 = false;
                        }
                        shouldJumpStep159 = false;
                        if (enterBranchStep136 || (enterBranchStep106 || (enterBranchStep80 || (enterBranchStep71 || (enterBranchStep62 || (enterBranchStep53 || (enterBranchStep45 || (enterBranchStep35 || (enterBranchStep25 || (!shouldJumpStep9)))))))))) {
                            if (!enterBranchStep136) {
                                enterBranchStep107 = Boolean(enterBranchStep106);
                                if (!enterBranchStep107) {
                                    enterBranchStep81 = Boolean(enterBranchStep80);
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        enterBranchStep72 = Boolean(enterBranchStep71);
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            enterBranchStep63 = Boolean(enterBranchStep62);
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                enterBranchStep54 = Boolean(enterBranchStep53);
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    enterBranchStep46 = Boolean(enterBranchStep45);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        enterBranchStep36 = Boolean(enterBranchStep35);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        if (!enterBranchStep36) {
                                                            enterBranchStep26 = Boolean(enterBranchStep25);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        if (!enterBranchStep36) {
                                                            if (!enterBranchStep26) {
                                                                if ((localDataFifth & 1) != 0) {
                                                                    queryResultAux = Memory.release(localDataSeventh);
                                                                    result = queryResultAux;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        if (!enterBranchStep36) {
                                                            if (!enterBranchStep26) {
                                                                if ((localDataEighth & 1) != 0) {
                                                                    queryResultNext = Memory.release(localDataTenth);
                                                                    result = queryResultNext;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep107) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        if (!enterBranchStep36) {
                                                            if (!enterBranchStep26) {
                                                                return result;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep107) {
                                if (!enterBranchStep81) {
                                    if (!enterBranchStep72) {
                                        if (!enterBranchStep63) {
                                            if (!enterBranchStep54) {
                                                if (!enterBranchStep46) {
                                                    if (!enterBranchStep36) {
                                                        if (!enterBranchStep26) {
                                                            shouldJumpStep14 = false;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep107) {
                                shouldJumpStep93 = false;
                            }
                            shouldJumpStep125 = false;
                            if (enterBranchStep107 || (!enterBranchStep81)) {
                                enterBranchStep108 = Boolean(enterBranchStep107);
                                if (!enterBranchStep108) {
                                    shouldJumpStep92 = false;
                                }
                                shouldJumpStep124 = false;
                                if (enterBranchStep108 || (!enterBranchStep72)) {
                                    enterBranchStep109 = Boolean(enterBranchStep108);
                                    if (!enterBranchStep109) {
                                        shouldJumpStep91 = false;
                                    }
                                    shouldJumpStep123 = false;
                                    if (enterBranchStep109 || (!enterBranchStep63)) {
                                        enterBranchStep110 = Boolean(enterBranchStep109);
                                        if (!enterBranchStep110) {
                                            shouldJumpStep90 = false;
                                        }
                                        shouldJumpStep122 = false;
                                        if (enterBranchStep110 || (!enterBranchStep54)) {
                                            enterBranchStep111 = Boolean(enterBranchStep110);
                                            if (!enterBranchStep111) {
                                                shouldJumpStep89 = false;
                                            }
                                            shouldJumpStep121 = false;
                                            if (enterBranchStep111 || (!enterBranchStep46)) {
                                                enterBranchStep112 = Boolean(enterBranchStep111);
                                                if (!enterBranchStep112) {
                                                    shouldJumpStep88 = false;
                                                }
                                                shouldJumpStep120 = false;
                                                if (enterBranchStep112 || (!enterBranchStep36)) {
                                                    enterBranchStep113 = Boolean(enterBranchStep112);
                                                    if (!enterBranchStep113) {
                                                        shouldJumpStep87 = false;
                                                    }
                                                    shouldJumpStep119 = false;
                                                    if (enterBranchStep113 || (!enterBranchStep26)) {
                                                        enterBranchStep114 = Boolean(enterBranchStep113);
                                                        if (!enterBranchStep114) {
                                                            shouldJumpStep86 = false;
                                                        }
                                                        shouldJumpStep118 = false;
                                                        if (enterBranchStep114 || (computedMetricAlt < -16)) {
                                                            skipSectionStep115 = Boolean(enterBranchStep114);
                                                            shouldJumpStep117 = false;
                                                            if (!skipSectionStep115) {
                                                                shouldJumpStep116 = false;
                                                                if (computedMetricAlt < 23) {
                                                                    localData = computedMetricAlt << 1;
                                                                    targetXAlt = computedMetricExtra | 1;
                                                                    if (computedMetricAlt != 0) {
                                                                        shouldJumpStep116 = true;
                                                                    }
                                                                } else {
                                                                    allocatedBufferAux = Memory.allocate((computedMetricAlt + 16) & 18446744073709551600);
                                                                    localData = ((computedMetricAlt + 16) & 18446744073709551600) | 1;
                                                                    targetXAlt = allocatedBufferAux;
                                                                    workItemExtra = (computedMetricAlt + 16) & 18446744073709551600;
                                                                    Memory.copy(targetXAlt, workItemAux, computedMetricAlt);
                                                                }
                                                                if (shouldJumpStep116) {
                                                                    shouldJumpStep117 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep117) {
                                                                shouldJumpStep118 = true;
                                                            }
                                                            if (!shouldJumpStep118) {
                                                                if (!skipSectionStep115) {
                                                                    Memory.writeUint8(targetXAlt + computedMetricAlt, 0);
                                                                }
                                                                if (!skipSectionStep115) {
                                                                    targetXAlt = Memory.readInt64(workItemAlt, 1032);
                                                                }
                                                                skipSectionStep115 = false;
                                                                localDataAux = 0;
                                                                localDataExtra = 0;
                                                                localDataAlt = computedMetricExtra + 32;
                                                                targetX = computedMetricExtra + 32;
                                                                shouldJumpStep98 = false;
                                                                if (targetXAlt < (Memory.readInt64(workItemAlt, 1040))) {
                                                                    Memory.writeInt64(targetXAlt, 16, localDataNext);
                                                                    Memory.writeBlock128(targetXAlt, Memory.readBlock128(localData));
                                                                    localDataSlot11 = 0;
                                                                    localDataNext = 0;
                                                                    localData = 0;
                                                                    Memory.writeInt64(targetXAlt, 24, localDataAlt);
                                                                    Memory.writeInt64(targetXAlt, 32, localDataAux);
                                                                    Memory.writeInt64(targetXAlt, 40, localDataExtra);
                                                                    targetXNext = localDataAux;
                                                                    computedMetricNext = targetXAlt + 32;
                                                                    shouldJumpStep97 = false;
                                                                    if (localDataExtra == 0) {
                                                                        Memory.writeInt64(targetXAlt, 24, computedMetricNext);
                                                                        Memory.writeInt64(workItemAlt, 1032, (Memory.readInt64(workItemAlt, 1032) + 48));
                                                                        shouldJumpStep97 = true;
                                                                    }
                                                                    if (shouldJumpStep97) {
                                                                        shouldJumpStep98 = true;
                                                                    }
                                                                    if (!shouldJumpStep98) {
                                                                        Memory.writeInt64(targetXNext, 16, computedMetricNext);
                                                                        localDataAlt = targetX;
                                                                        Memory.writeInt64(targetX, 0);
                                                                        Memory.writeInt64(targetX, 8, 0);
                                                                        Memory.writeInt64(workItemAlt, 1032, (Memory.readInt64(workItemAlt, 1032) + 48));
                                                                    }
                                                                } else {
                                                                    Plant.processAnimRigStepVariant12((workItemAlt + 1024), computedMetricExtra);
                                                                }
                                                                Engine.executeHelperVariant48((computedMetricExtra + 24), localDataAux, computedMetricExtra);
                                                                queryResultTenth = Engine.executeHelperVariant51((Memory.readInt64(workItemAlt, 1032) - 24), computedMetricExtra, localDataEighth);
                                                                result = queryResultTenth;
                                                                computedMetricAlt = Memory.readInt64(workItemAlt, 1032) - 24;
                                                                workItemAux = queryResultTenth;
                                                                workItemSixth = Memory.readInt64(workItemAlt, 1032);
                                                                shouldJumpStep13 = false;
                                                                shouldJumpStep85 = false;
                                                                if (Memory.readInt64(result) == 0) {
                                                                    allocatedBufferExtra = Memory.allocate(56);
                                                                    Memory.writeInt64((allocatedBufferExtra + 32), 0);
                                                                    Memory.writeInt64((allocatedBufferExtra + 32) + 8, 0);
                                                                    Memory.writeInt64((allocatedBufferExtra + 32) + 16, 0);
                                                                    result = allocatedBufferExtra + 32;
                                                                    workItemAlt = allocatedBufferExtra;
                                                                    shouldJumpStep12 = false;
                                                                    shouldJumpStep84 = false;
                                                                    if ((localDataEighth & 1) == 0) {
                                                                        Memory.writeInt64(result, 16, localDataTenth);
                                                                        Memory.writeBlock128(result, Memory.readBlock128(localDataEighth));
                                                                    } else {
                                                                        if (targetXAlt >= -16) {
                                                                            shouldJumpStep12 = true;
                                                                        }
                                                                        shouldJumpStep83 = false;
                                                                        if (!shouldJumpStep12) {
                                                                            shouldJumpStep82 = false;
                                                                            if (targetXAlt < 23) {
                                                                                Memory.writeUint8(workItemAlt, 32, (targetXAlt << 1));
                                                                                computedMetricAux = workItemAlt + 33;
                                                                                if (targetXAlt != 0) {
                                                                                    shouldJumpStep82 = true;
                                                                                }
                                                                            } else {
                                                                                allocatedBufferFifth = Memory.allocate((targetXAlt + 16) & 18446744073709551600);
                                                                                Memory.writeInt64(workItemAlt, 40, targetXAlt);
                                                                                Memory.writeInt64(workItemAlt, 48, allocatedBufferFifth);
                                                                                Memory.writeInt64(workItemAlt, 32, (((targetXAlt + 16) & 18446744073709551600) | 1));
                                                                                computedMetricAux = allocatedBufferFifth;
                                                                                Memory.copy(computedMetricAux, workItemExtra, targetXAlt);
                                                                            }
                                                                            if (shouldJumpStep82) {
                                                                                shouldJumpStep83 = true;
                                                                            }
                                                                            if (!shouldJumpStep83) {
                                                                                Memory.writeUint8(computedMetricAux + targetXAlt, 0);
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep83) {
                                                                            shouldJumpStep84 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep84) {
                                                                        shouldJumpStep85 = true;
                                                                    }
                                                                    if (!shouldJumpStep85) {
                                                                        if (shouldJumpStep12) {
                                                                            shouldJumpStep13 = true;
                                                                        }
                                                                        if (!shouldJumpStep13) {
                                                                            Memory.writeInt64(workItemAlt, 0);
                                                                            Memory.writeInt64(workItemAlt, 8, 0);
                                                                            Memory.writeInt64(workItemAlt, 16, localData);
                                                                            Memory.writeInt64(workItemAux, workItemAlt);
                                                                            targetX = Memory.readInt64(Memory.readInt64(computedMetricAlt));
                                                                            if (targetX != 0) {
                                                                                Memory.writeInt64(computedMetricAlt, targetX);
                                                                                workItemAlt = Memory.readInt64(workItemAux);
                                                                            }
                                                                            queryResultSlot11 = Engine.executeHelperVariant5(Memory.readInt64(workItemSixth - 16), workItemAlt);
                                                                            Memory.writeInt64(workItemSixth - 8, (Memory.readInt64(workItemSixth - 8) + 1));
                                                                            result = queryResultSlot11;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep85) {
                                                                    shouldJumpStep86 = true;
                                                                }
                                                                if (!shouldJumpStep86) {
                                                                    if (shouldJumpStep13) {
                                                                        shouldJumpStep14 = true;
                                                                    }
                                                                    if (!shouldJumpStep14) {
                                                                        if ((localDataFifth & 1) != 0) {
                                                                            queryResultAux = Memory.release(localDataSeventh);
                                                                            result = queryResultAux;
                                                                        }
                                                                        if ((localDataEighth & 1) != 0) {
                                                                            queryResultNext = Memory.release(localDataTenth);
                                                                            result = queryResultNext;
                                                                        }
                                                                        return result;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep118) {
                                                            shouldJumpStep119 = true;
                                                        }
                                                        if (!shouldJumpStep119) {
                                                            if (shouldJumpStep86) {
                                                                shouldJumpStep87 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep119) {
                                                        shouldJumpStep120 = true;
                                                    }
                                                    if (!shouldJumpStep120) {
                                                        if (shouldJumpStep87) {
                                                            shouldJumpStep88 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep120) {
                                                    shouldJumpStep121 = true;
                                                }
                                                if (!shouldJumpStep121) {
                                                    if (shouldJumpStep88) {
                                                        shouldJumpStep89 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep121) {
                                                shouldJumpStep122 = true;
                                            }
                                            if (!shouldJumpStep122) {
                                                if (shouldJumpStep89) {
                                                    shouldJumpStep90 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep122) {
                                            shouldJumpStep123 = true;
                                        }
                                        if (!shouldJumpStep123) {
                                            if (shouldJumpStep90) {
                                                shouldJumpStep91 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep123) {
                                        shouldJumpStep124 = true;
                                    }
                                    if (!shouldJumpStep124) {
                                        if (shouldJumpStep91) {
                                            shouldJumpStep92 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep124) {
                                    shouldJumpStep125 = true;
                                }
                                if (!shouldJumpStep125) {
                                    if (shouldJumpStep92) {
                                        shouldJumpStep93 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep125) {
                                shouldJumpStep126 = true;
                            }
                            shouldJumpStep158 = false;
                            if (!shouldJumpStep126) {
                                if (shouldJumpStep93) {
                                    shouldJumpStep94 = true;
                                }
                                shouldJumpStep157 = false;
                                if (!shouldJumpStep94) {
                                    if (!enterBranchStep81) {
                                        if (!enterBranchStep72) {
                                            if (!enterBranchStep63) {
                                                if (!enterBranchStep54) {
                                                    if (!enterBranchStep46) {
                                                        if (!enterBranchStep36) {
                                                            if (!enterBranchStep26) {
                                                                if (shouldJumpStep14) {
                                                                    shouldJumpStep15 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep156 = false;
                                    if (enterBranchStep81 || (enterBranchStep72 || (enterBranchStep63 || (enterBranchStep54 || (enterBranchStep46 || (enterBranchStep36 || (enterBranchStep26 || (!shouldJumpStep15)))))))) {
                                        if (!enterBranchStep81) {
                                            skipSectionStep73 = Boolean(enterBranchStep72);
                                            if (!skipSectionStep73) {
                                                skipSectionStep64 = Boolean(enterBranchStep63);
                                            }
                                            if (!skipSectionStep73) {
                                                if (!skipSectionStep64) {
                                                    skipSectionStep55 = Boolean(enterBranchStep54);
                                                }
                                            }
                                            if (!skipSectionStep73) {
                                                if (!skipSectionStep64) {
                                                    if (!skipSectionStep55) {
                                                        skipSectionStep47 = Boolean(enterBranchStep46);
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep73) {
                                                if (!skipSectionStep64) {
                                                    if (!skipSectionStep55) {
                                                        if (!skipSectionStep47) {
                                                            skipSectionStep37 = Boolean(enterBranchStep36);
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep73) {
                                                if (!skipSectionStep64) {
                                                    if (!skipSectionStep55) {
                                                        if (!skipSectionStep47) {
                                                            if (!skipSectionStep37) {
                                                                skipSectionStep27 = Boolean(enterBranchStep26);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep73) {
                                                if (!skipSectionStep64) {
                                                    if (!skipSectionStep55) {
                                                        if (!skipSectionStep47) {
                                                            if (!skipSectionStep37) {
                                                                if (!skipSectionStep27) {
                                                                    RuntimeError.throwLengthError(computedMetricExtra);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep55) {
                                                    if (!skipSectionStep47) {
                                                        if (!skipSectionStep37) {
                                                            if (!skipSectionStep27) {
                                                                allocatedBufferSixth = Memory.allocate((targetXAlt + 16) & 18446744073709551600);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep55) {
                                                    if (!skipSectionStep47) {
                                                        if (!skipSectionStep37) {
                                                            if (!skipSectionStep27) {
                                                                Memory.writeInt64(workItemAlt, 40, targetXAlt);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep55) {
                                                    if (!skipSectionStep47) {
                                                        if (!skipSectionStep37) {
                                                            if (!skipSectionStep27) {
                                                                Memory.writeInt64(workItemAlt, 48, allocatedBufferSixth);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep55) {
                                                    if (!skipSectionStep47) {
                                                        if (!skipSectionStep37) {
                                                            if (!skipSectionStep27) {
                                                                Memory.writeInt64(workItemAlt, 32, (((targetXAlt + 16) & 18446744073709551600) | 1));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep73) {
                                            if (!skipSectionStep64) {
                                                if (!skipSectionStep55) {
                                                    if (!skipSectionStep47) {
                                                        if (!skipSectionStep37) {
                                                            if (!skipSectionStep27) {
                                                                computedMetricAux = allocatedBufferSixth;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        skipSectionStep73 = false;
                                        if (!skipSectionStep64) {
                                            if (!skipSectionStep55) {
                                                if (!skipSectionStep47) {
                                                    if (!skipSectionStep37) {
                                                        if (!skipSectionStep27) {
                                                            Memory.copy(computedMetricAux, workItemExtra, targetXAlt);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        skipSectionStep64 = false;
                                        if (!skipSectionStep55) {
                                            if (!skipSectionStep47) {
                                                if (!skipSectionStep37) {
                                                    if (!skipSectionStep27) {
                                                        Memory.writeUint8(computedMetricAux + targetXAlt, 0);
                                                    }
                                                }
                                            }
                                        }
                                        skipSectionStep55 = false;
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    Memory.writeInt64(workItemAlt, 0);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    Memory.writeInt64(workItemAlt, 8, 0);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    Memory.writeInt64(workItemAlt, 16, localData);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    Memory.writeInt64(workItemAux, workItemAlt);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    targetX = Memory.readInt64(Memory.readInt64(computedMetricAlt));
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    if (targetX != 0) {
                                                        Memory.writeInt64(computedMetricAlt, targetX);
                                                        workItemAlt = Memory.readInt64(workItemAux);
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    computedMetricSixth = Engine.executeHelperVariant5(Memory.readInt64((workItemSixth + (workItemSeventh * 48)) + 32), workItemAlt);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    Memory.writeInt64((workItemSixth + (workItemSeventh * 48)) + 40, (Memory.readInt64((workItemSixth + (workItemSeventh * 48)) + 40) + 1));
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    result = computedMetricSixth;
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    if ((localDataFifth & 1) != 0) {
                                                        queryResultAux = Memory.release(localDataSeventh);
                                                        result = queryResultAux;
                                                        if ((localDataEighth & 1) != 0) {
                                                            queryResultNext = Memory.release(localDataTenth);
                                                            result = queryResultNext;
                                                        }
                                                        return result;
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    if ((localDataEighth & 1) != 0) {
                                                        queryResultNext = Memory.release(localDataTenth);
                                                        result = queryResultNext;
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep47) {
                                            if (!skipSectionStep37) {
                                                if (!skipSectionStep27) {
                                                    return result;
                                                }
                                            }
                                        }
                                        skipSectionStep47 = false;
                                        if (!skipSectionStep37) {
                                            if (!skipSectionStep27) {
                                                allocatedBufferSeventh = Memory.allocate((targetXAlt + 16) & 18446744073709551600);
                                            }
                                        }
                                        if (!skipSectionStep37) {
                                            if (!skipSectionStep27) {
                                                localData = ((targetXAlt + 16) & 18446744073709551600) | 1;
                                            }
                                        }
                                        if (!skipSectionStep37) {
                                            if (!skipSectionStep27) {
                                                workItemExtra = allocatedBufferSeventh;
                                            }
                                        }
                                        skipSectionStep37 = false;
                                        if (!skipSectionStep27) {
                                            Memory.copy(workItemExtra, workItemAux, targetXAlt);
                                        }
                                        skipSectionStep27 = false;
                                        Memory.writeUint8(workItemExtra + targetXAlt, 0);
                                        if ((localDataFifth & 1) == 0) {
                                            localDataFifth = 0;
                                        } else {
                                            Memory.writeUint8(localDataSeventh, 0);
                                            localDataSixth = 0;
                                        }
                                        Engine.executeHelperVariant46(localDataFifth, 0);
                                        localDataSeventh = localDataNext;
                                        Memory.writeBlock128(localDataFifth, Memory.readBlock128(localData));
                                        workItemExtra = localDataFifth;
                                        shouldJumpStep156 = true;
                                    }
                                    if (shouldJumpStep156) {
                                        shouldJumpStep157 = true;
                                    }
                                }
                                if (shouldJumpStep157) {
                                    shouldJumpStep158 = true;
                                }
                            }
                            if (shouldJumpStep158) {
                                shouldJumpStep159 = true;
                            }
                        }
                        if (shouldJumpStep159) {
                            shouldJumpStep160 = true;
                        }
                        if (!shouldJumpStep160) {
                            if (shouldJumpStep126) {
                                shouldJumpStep127 = true;
                            }
                            if (!shouldJumpStep127) {
                                if (shouldJumpStep94) {
                                    shouldJumpStep95 = true;
                                }
                                if (!shouldJumpStep95) {
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep160) {
                        enterBranchStep161 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep213) {
                    shouldJumpStep214 = true;
                }
                if (!shouldJumpStep214) {
                    if (shouldJumpStep200) {
                        shouldJumpStep201 = true;
                    }
                    if (!shouldJumpStep201) {
                        if (shouldJumpStep127) {
                            shouldJumpStep128 = true;
                        }
                        if (!shouldJumpStep128) {
                            if (shouldJumpStep95) {
                                shouldJumpStep96 = true;
                            }
                            if (!shouldJumpStep96) {
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                                if (!shouldJumpStep17) {
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!shouldJumpStep17) {
            skipSectionStep11 = Boolean(shouldJumpStep10);
            if (!skipSectionStep11) {
                skipSectionSeventh = Boolean(shouldJumpSixth);
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    RuntimeError.throwLengthError(localDataEighth);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                RuntimeError.throwLengthError();
            }
        }
        skipSectionStep11 = false;
        if (!skipSectionSeventh) {
            RuntimeError.throwLengthError();
        }
        skipSectionSeventh = false;
        RuntimeError.throwLengthError(computedMetricExtra);
    }

    static processTypeStep(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, targetX = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = zombie;
        workItemFifth = target;
        workItemEighth = context;
        workItemTenth = Memory.readInt64(zombie, 1024);
        workItemSlot11 = Memory.readInt64(zombie, 1032);
        stepGuard: {
            if (Memory.readInt64(result, 1024) != Memory.readInt64(result, 1032)) {
                workItem = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItemNinth = workItem;
                targetX = (((Memory.readUint8(workItemFifth)) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                do {
                    workItemNext = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
                    workItemSixth = (Memory.readUint8(workItemTenth)) >> 1;
                    workItemSeventh = Memory.readUint8(workItemTenth);
                    stepGuardSecond: {
                        if (workItemNext == workItemNinth) {
                            result = (((workItemSeventh) & 1) != 0) ? Memory.readInt64(workItemTenth, 16) : (workItemTenth + 1);
                            if (((workItemSeventh) & 1) == 0) {
                                if (workItemNinth == 0) break stepGuard;
                                workItemSeventh = 0;
                                do {
                                    if ((Memory.readUint8((workItemTenth + workItemSeventh) + 1)) != (Memory.readUint8(targetX + workItemSeventh))) break stepGuardSecond;
                                    workItemSeventh = workItemSeventh + 1;
                                } while (workItemSixth != workItemSeventh);
                                break stepGuard;
                            }
                            if (workItemNinth == 0) break stepGuard;
                            queryResult = Memory.compare(result, targetX, workItemNinth);
                            result = queryResult;
                            if (result == 0) break stepGuard;
                        }
                    }
                    workItemTenth = workItemTenth + 48;
                } while (workItemTenth != workItemSlot11);
            }
            return result;
        }
        workItemNinth = workItemTenth + 32;
        targetX = workItemTenth.positionX;
        if (targetX != workItemNinth) {
            workItemEighth = (workItemEighth) & 1;
            repeatStep4: while (true) {
                queryResultNext = PopAnimRig.setLayerVisible(zombie, (targetX + 32), (workItemEighth));
                result = queryResultNext;
                workItemSixth = Memory.readInt64(targetX, 8);
                shouldJumpFirst = false;
                if (workItemSixth != 0) {
                    do {
                        workItemAlt = workItemSixth;
                        workItemSixth = Memory.readInt64(workItemSixth);
                        targetX = workItemAlt;
                    } while (targetX != 0);
                    shouldJumpFirst = true;
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (!enterBranchSecond) {
                    workItemSixth = targetX + 16;
                    workItemSeventh = Memory.readInt64(targetX, 16);
                }
                shouldJumpThird = false;
                if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemSixth)) != targetX)) {
                    if (!enterBranchSecond) {
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSixth) + 16)) != Memory.readInt64(workItemSixth);
                            workItemExtra = workItemSixth;
                            workItemSixth = Memory.readInt64(workItemSixth) + 16;
                            targetX = Memory.readInt64(Memory.readInt64(workItemExtra) + 16);
                        } while (workItemAux);
                    }
                    if (targetX != workItemNinth) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        return result;
                    }
                }
                if (shouldJumpThird) {
                    continue repeatStep4;
                }
                targetX = workItemSeventh;
                if (targetX != workItemNinth) {
                    continue repeatStep4;
                }
                break;
            }
        }
        return result;
    }

    static processTypeStepSecondary(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        Plant.processLoDCostumesVariant2(target, computedMetric, 1);
        let queryResult = Plant.processTypeStepVariant10(target);
        result = localData;
        workItemAlt = target;
        workItemAux = context;
        if (queryResult == 1) {
            if (result != localDataNext) {
                queryResultNext = Plant.processEscapeRootStepVariant21(target);
                result = localData;
                workItem = localDataNext;
                workItemAlt = queryResultNext;
                if (workItem != result) {
                    workItemAux = (workItemAux) & 1;
                    workItemExtra = 0;
                    do {
                        workItemNext = Memory.readInt64(result + (workItemExtra << 3));
                        if ((workItemAlt) == (workItemNext.positionZ)) {
                            Plant.processTypeStep(zombie, (workItemNext + 64), (workItemAux));
                            result = localData;
                            workItem = localDataNext;
                        }
                        workItemExtra = workItemExtra + 1;
                    } while (((workItem - result) >> 3) > workItemExtra);
                }
            }
        }
        if (result != 0) {
            localDataNext = result;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processBoingsettaStep(zombie, target) {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 624, 0);
        result = zombie;
        workItemAux = Memory.readInt64(zombie, 608);
        workItemFifth = target;
        workItemSixth = zombie;
        workItemSeventh = Memory.readInt64(zombie, 600);
        if (Memory.readInt64(result, 608) != Memory.readInt64(result, 600)) {
            workItemEighth = workItemAux;
            do {
                workItemEighth = workItemEighth - 32;
                if (((Memory.readUint8(workItemEighth)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(workItemAux - 16));
                    result = queryResult;
                }
                workItemAux = workItemEighth;
            } while (workItemSeventh != workItemAux);
        }
        Memory.writeInt64(zombie, 608, workItemSeventh);
        workItemFifth = target + 8;
        workItemSlot11 = Memory.readInt64(target);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemSlot11 != workItemFifth) {
                workItemSixth = zombie + 600;
                workItemTenth = computedMetric | 1;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    workItemAux = workItemSlot11 + 32;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemAux, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemAux));
                    } else {
                        workItemSeventh = workItemSlot11.gridCol;
                        if (workItemSeventh >= -16) break stepGuard;
                        workItemEighth = workItemSlot11.prevPositionX;
                        shouldJumpFirst = false;
                        if (workItemSeventh < 23) {
                            localData = workItemSeventh << 1;
                            workItemNinth = workItemTenth;
                            if (workItemSeventh != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                            localData = ((workItemSeventh + 16) & 18446744073709551600) | 1;
                            workItemNinth = allocatedBuffer;
                            Memory.copy(workItemNinth, workItemEighth, workItemSeventh);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemNinth + workItemSeventh, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    queryResultAlt = PopAnim.hasLayerOrImage(workItemSixth, computedMetric, workItemSlot11.velocityX);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                    workItemAux = Memory.readInt64(workItemSlot11, 8);
                    stepGuardSecond: {
                        if (workItemAux != 0) {
                            do {
                                workItem = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux);
                                workItemSlot11 = workItem;
                            } while (workItemSlot11 != 0);
                        } else {
                            workItemAux = workItemSlot11 + 16;
                            workItemExtra = Memory.readInt64(workItemSlot11, 16);
                            if (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemSlot11) {
                                do {
                                    workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                    workItemAlt = workItemAux;
                                    workItemAux = Memory.readInt64(workItemAux) + 16;
                                    workItemSlot11 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                } while (workItemNext);
                                break stepGuardSecond;
                            }
                            workItemSlot11 = workItemExtra;
                        }
                    }
                } while (workItemSlot11 != workItemFifth);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processAnimRigStepSixth(zombie, target, context) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0;
        let queryResultSlot14 = 0, queryResultSlot15 = 0, workItemSlot22 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, skipSectionStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, skipSectionStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, skipSectionStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, skipSectionStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, skipSectionStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, enterBranchStep106 = false, enterBranchStep107 = false, enterBranchStep108 = false, enterBranchStep109 = false, enterBranchStep110 = false, enterBranchStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, enterBranchStep114 = false, enterBranchStep115 = false, enterBranchStep116 = false, enterBranchStep117 = false, enterBranchStep118 = false, enterBranchStep119 = false, enterBranchStep120 = false, enterBranchStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, enterBranchStep125 = false, enterBranchStep126 = false, enterBranchStep127 = false, enterBranchStep128 = false, enterBranchStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, shouldJumpStep135 = false, shouldJumpStep136 = false, shouldJumpStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, shouldJumpStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, shouldJumpStep148 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, shouldJumpStep155 = false, shouldJumpStep156 = false, shouldJumpStep158 = false, shouldJumpStep159 = false, shouldJumpStep160 = false, shouldJumpStep161 = false, shouldJumpStep162 = false, shouldJumpStep163 = false, shouldJumpStep164 = false, enterBranchStep165 = false, enterBranchStep166 = false, enterBranchStep167 = false, skipSectionStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, shouldJumpStep174 = false, enterBranchStep175 = false, enterBranchStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, shouldJumpStep179 = false, shouldJumpStep180 = false, shouldJumpStep181 = false, shouldJumpStep182 = false, shouldJumpStep183 = false, shouldJumpStep184 = false, shouldJumpStep185 = false, enterBranchStep186 = false, enterBranchStep187 = false, enterBranchStep188 = false, enterBranchStep189 = false, enterBranchStep190 = false, enterBranchStep191 = false, enterBranchStep192 = false, shouldJumpStep193 = false, shouldJumpStep194 = false, shouldJumpStep195 = false, shouldJumpStep196 = false, shouldJumpStep197 = false, shouldJumpStep198 = false, shouldJumpStep199 = false, shouldJumpStep200 = false, shouldJumpStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false, shouldJumpStep204 = false, shouldJumpStep205 = false, shouldJumpStep206 = false, shouldJumpStep207 = false, shouldJumpStep208 = false, shouldJumpStep209 = false, shouldJumpStep210 = false, shouldJumpStep211 = false, shouldJumpStep212 = false, shouldJumpStep213 = false, shouldJumpStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, shouldJumpStep217 = false, shouldJumpStep218 = false, shouldJumpStep219 = false;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, queryResult = 0, queryResultNext = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemSlot12 = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, computedMetricAux = 0, workItemSlot17 = 0, workItemSlot18 = 0, computedMetricExtra = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, targetX = 0, computedMetricFifth = 0, computedMetricSixth = 0;
        localDataExtra = localDataFifth + 32;
        localDataAlt = localDataFifth + 24;
        result = zombie;
        workItemSlot17 = target;
        workItemSlot18 = zombie;
        workItemSlot20 = context;
        repeatStep220: while (true) {
            localData = workItemSlot17 - 96;
            localDataNext = workItemSlot17 - 48;
            workItemSlot14 = 12297829382473034411;
            workItemSlot15 = workItemSlot18;
            workItemSlot21 = workItemSlot17 - 48;
            shouldJumpStep216 = false;
            do {
                computedMetricNext = workItemSlot17 - workItemSlot15;
                computedMetricAlt = ((workItemSlot17 - workItemSlot15) >> 4) * workItemSlot14;
                shouldJumpFourth = false;
                shouldJumpStep68 = false;
                shouldJumpStep75 = false;
                shouldJumpStep79 = false;
                shouldJumpStep103 = false;
                enterBranchStep106 = false;
                enterBranchStep114 = false;
                shouldJumpStep141 = false;
                shouldJumpStep206 = false;
                shouldJumpStep215 = false;
                while (true) {
                    shouldJumpStep140 = false;
                    shouldJumpStep205 = false;
                    shouldJumpStep214 = false;
                    while (enterBranchStep114 || true) {
                        enterBranchStep115 = Boolean(enterBranchStep114);
                        enterBranchStep125 = false;
                        shouldJumpStep139 = false;
                        shouldJumpStep204 = false;
                        shouldJumpStep213 = false;
                        while (true) {
                            shouldJumpStep138 = false;
                            enterBranchStep165 = false;
                            shouldJumpStep203 = false;
                            shouldJumpStep212 = false;
                            while (true) {
                                shouldJumpStep202 = false;
                                if (enterBranchStep165 || (enterBranchStep125 || (enterBranchStep115 || (enterBranchStep106 || (((computedMetricNext >> 4) * workItemSlot14) > 5))))) {
                                    enterBranchStep166 = Boolean(enterBranchStep165);
                                    if (!enterBranchStep166) {
                                        enterBranchStep126 = Boolean(enterBranchStep125);
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            enterBranchStep116 = Boolean(enterBranchStep115);
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                enterBranchStep107 = Boolean(enterBranchStep106);
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    if (computedMetricNext <= 335) {
                                                        queryResultExtra = Plant.processAnimRigStepVariant10(workItemSlot15, workItemSlot17, workItemSlot20);
                                                        return queryResultExtra;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    computedMetric = ((computedMetricNext * workItemSlot14) >> 64) >> 6;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    computedMetricAlt = (computedMetricNext * workItemSlot14) >> 64;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot16 = 48;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    computedMetricAux = computedMetric;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    computedMetricExtra = workItemSlot15 + (computedMetric * 48);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    if (computedMetricNext >= 47953) {
                                                        queryResultFifth = Plant.processAnimRigStepVariant9(workItemSlot15, (workItemSlot15 + (((computedMetricAlt >> 7) + ((computedMetricAlt >> 7) << 1)) << 4)), computedMetricExtra, (computedMetricExtra + (((computedMetricAlt >> 7) + ((computedMetricAlt >> 7) << 1)) << 4)), workItemSlot21, workItemSlot20);
                                                        result = queryResultFifth;
                                                    } else {
                                                        queryResultSixth = Plant.processAnimRigStepSeventh(workItemSlot15, computedMetricExtra, workItemSlot21, workItemSlot20);
                                                        result = queryResultSixth;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItem = (((Memory.readUint8(computedMetricExtra)) & 1) == 0) ? ((Memory.readUint8(computedMetricExtra)) >> 1) : Memory.readInt64((workItemSlot15 + (computedMetricAux * workItemSlot16)) + 8);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemNext = (((Memory.readUint8(workItemSlot15)) & 1) == 0) ? ((Memory.readUint8(workItemSlot15)) >> 1) : Memory.readInt64(workItemSlot15, 8);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    localDataAux = result;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot13 = 48;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot14 = Memory.readUint8(computedMetricExtra);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot18 = workItem;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot19 = Memory.readUint8(workItemSlot15);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    workItemSlot21 = workItemNext;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    shouldJumpStep67 = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep166) {
                                        if (!enterBranchStep126) {
                                            if (!enterBranchStep116) {
                                                if (!enterBranchStep107) {
                                                    shouldJumpStep102 = false;
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep174 = false;
                                    enterBranchStep186 = false;
                                    shouldJumpStep201 = false;
                                    while (true) {
                                        if (enterBranchStep186 || (!enterBranchStep166)) {
                                            enterBranchStep187 = Boolean(enterBranchStep186);
                                            if (!enterBranchStep187) {
                                                shouldJumpStep173 = false;
                                            }
                                            if (enterBranchStep187 || (!enterBranchStep126)) {
                                                enterBranchStep188 = Boolean(enterBranchStep187);
                                                if (!enterBranchStep188) {
                                                    shouldJumpStep172 = false;
                                                }
                                                if (enterBranchStep188 || (!enterBranchStep116)) {
                                                    enterBranchStep189 = Boolean(enterBranchStep188);
                                                    if (!enterBranchStep189) {
                                                        shouldJumpStep171 = false;
                                                    }
                                                    if (enterBranchStep189 || (!enterBranchStep107)) {
                                                        enterBranchStep190 = Boolean(enterBranchStep189);
                                                        if (!enterBranchStep190) {
                                                            shouldJumpStep170 = false;
                                                        }
                                                        if (enterBranchStep190 || (((workItemSlot18 < workItemSlot21) ? workItemSlot18 : workItemSlot21) != 0)) {
                                                            enterBranchStep191 = Boolean(enterBranchStep190);
                                                            if (!enterBranchStep191) {
                                                                queryResultSeventh = Memory.compare(((((workItemSlot19) & 1) != 0) ? Memory.readInt64(workItemSlot15, 16) : (workItemSlot15 + 1)), ((((workItemSlot14) & 1) != 0) ? Memory.readInt64((workItemSlot15 + (computedMetricAux * workItemSlot13)) + 16) : (computedMetricExtra + 1)));
                                                                result = queryResultSeventh;
                                                                shouldJumpStep66 = false;
                                                                shouldJumpStep101 = false;
                                                                shouldJumpStep169 = false;
                                                            }
                                                            if (enterBranchStep191 || (result != 0)) {
                                                                enterBranchStep192 = Boolean(enterBranchStep191);
                                                                if (!enterBranchStep192) {
                                                                    computedMetricNext = 48;
                                                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                                                        shouldJumpStep169 = true;
                                                                    }
                                                                }
                                                                if (enterBranchStep192 || (!shouldJumpStep169)) {
                                                                    enterBranchStep186 = false;
                                                                    if (workItemSlot15 == localData) {
                                                                        shouldJumpStep66 = true;
                                                                    }
                                                                    shouldJumpStep100 = false;
                                                                    if (!shouldJumpStep66) {
                                                                        workItemSlot16 = computedMetricExtra + 1;
                                                                        computedMetricAux = (workItemSlot15 + (computedMetricAux * computedMetricNext)) + 16;
                                                                        shouldJumpStep99 = false;
                                                                        do {
                                                                            workItemAlt = (((Memory.readUint8(workItemSlot20)) & 1) == 0) ? ((Memory.readUint8(workItemSlot20)) >> 1) : Memory.readInt64(workItemSlot20, 8);
                                                                            computedMetricNext = Memory.readUint8(workItemSlot20);
                                                                            workItemSlot17 = workItemAlt;
                                                                            shouldJumpStep98 = false;
                                                                            shouldJumpStep178 = false;
                                                                            if (((workItemSlot18 < workItemSlot17) ? workItemSlot18 : workItemSlot17) != 0) {
                                                                                queryResultEighth = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemSlot20, 16) : (workItemSlot20 + 1)), ((((workItemSlot14) & 1) == 0) ? workItemSlot16 : Memory.readInt64(computedMetricAux)));
                                                                                result = queryResultEighth;
                                                                                shouldJumpStep97 = false;
                                                                                shouldJumpStep177 = false;
                                                                                if (result != 0) {
                                                                                    if (((result) & BitUtils.bitMask(31)) == 0) {
                                                                                        shouldJumpStep177 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep177) {
                                                                                        shouldJumpStep97 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep177) {
                                                                                    shouldJumpStep178 = true;
                                                                                }
                                                                                if (!shouldJumpStep178) {
                                                                                    if (shouldJumpStep97) {
                                                                                        shouldJumpStep98 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!shouldJumpStep178) {
                                                                                if (shouldJumpStep98) {
                                                                                    shouldJumpStep99 = true;
                                                                                    break;
                                                                                }
                                                                                if (workItemSlot17 < workItemSlot18) {
                                                                                    shouldJumpStep99 = true;
                                                                                    break;
                                                                                }
                                                                            }
                                                                            workItemSlot20 = workItemSlot20 - 48;
                                                                        } while (workItemSlot15 != workItemSlot20);
                                                                        if (shouldJumpStep99) {
                                                                            shouldJumpStep100 = true;
                                                                        }
                                                                        if (!shouldJumpStep100) {
                                                                            shouldJumpStep66 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep100) {
                                                                        shouldJumpStep101 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep169) {
                                                                shouldJumpStep170 = true;
                                                            }
                                                            if (!shouldJumpStep170) {
                                                                if (shouldJumpStep101) {
                                                                    shouldJumpStep102 = true;
                                                                }
                                                                if (!shouldJumpStep102) {
                                                                    if (shouldJumpStep66) {
                                                                        shouldJumpStep67 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep170) {
                                                            shouldJumpStep171 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep171) {
                                                        shouldJumpStep172 = true;
                                                    }
                                                }
                                                if (shouldJumpStep172) {
                                                    shouldJumpStep173 = true;
                                                }
                                            }
                                            if (shouldJumpStep173) {
                                                shouldJumpStep174 = true;
                                            }
                                        }
                                        enterBranchStep175 = Boolean(shouldJumpStep174);
                                        if (!enterBranchStep175) {
                                            if (!enterBranchStep166) {
                                                if (!enterBranchStep126) {
                                                    if (!enterBranchStep116) {
                                                        if (!enterBranchStep107) {
                                                            if (shouldJumpStep102) {
                                                                shouldJumpStep103 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep166) {
                                                shouldJumpStep137 = false;
                                            }
                                        }
                                        shouldJumpStep185 = false;
                                        shouldJumpStep200 = false;
                                        if (enterBranchStep175 || (enterBranchStep166 || (enterBranchStep126 || (enterBranchStep116 || (enterBranchStep107 || (!shouldJumpStep103)))))) {
                                            enterBranchStep176 = Boolean(enterBranchStep175);
                                            if (!enterBranchStep176) {
                                                enterBranchStep167 = Boolean(enterBranchStep166);
                                                if (!enterBranchStep167) {
                                                    enterBranchStep127 = Boolean(enterBranchStep126);
                                                    if (!enterBranchStep127) {
                                                        enterBranchStep117 = Boolean(enterBranchStep116);
                                                        if (!enterBranchStep117) {
                                                            enterBranchStep108 = Boolean(enterBranchStep107);
                                                            if (!enterBranchStep108) {
                                                                if (shouldJumpStep67) {
                                                                    shouldJumpStep68 = true;
                                                                }
                                                                shouldJumpStep74 = false;
                                                                shouldJumpStep78 = false;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep136 = false;
                                                }
                                            }
                                            shouldJumpStep184 = false;
                                            shouldJumpStep199 = false;
                                            if (enterBranchStep176 || (enterBranchStep167 || (enterBranchStep127 || (enterBranchStep117 || (enterBranchStep108 || (!shouldJumpStep68)))))) {
                                                shouldJumpStep183 = false;
                                                if (!enterBranchStep176) {
                                                    skipSectionStep168 = Boolean(enterBranchStep167);
                                                    if (!skipSectionStep168) {
                                                        enterBranchStep128 = Boolean(enterBranchStep127);
                                                    }
                                                    if (!skipSectionStep168) {
                                                        if (!enterBranchStep128) {
                                                            enterBranchStep118 = Boolean(enterBranchStep117);
                                                        }
                                                    }
                                                    if (!skipSectionStep168) {
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                enterBranchStep109 = Boolean(enterBranchStep108);
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep168) {
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    computedMetricNext = 48;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep182 = false;
                                                    if (!skipSectionStep168) {
                                                        shouldJumpStep181 = false;
                                                        if (!enterBranchStep128) {
                                                            shouldJumpStep180 = false;
                                                            if (!enterBranchStep118) {
                                                                shouldJumpStep179 = false;
                                                                if (!enterBranchStep109) {
                                                                    if (workItemSlot21 >= workItemSlot18) {
                                                                        shouldJumpStep179 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep179) {
                                                                    shouldJumpStep180 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep180) {
                                                                shouldJumpStep181 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep181) {
                                                            shouldJumpStep182 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep182) {
                                                        shouldJumpStep183 = true;
                                                    }
                                                }
                                                if (shouldJumpStep183) {
                                                    shouldJumpStep184 = true;
                                                }
                                                shouldJumpStep198 = false;
                                                if (!shouldJumpStep184) {
                                                    if (!skipSectionStep168) {
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    workItemSlot20 = workItemSlot21;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    skipSectionStep168 = false;
                                                    enterBranchStep165 = false;
                                                    if (!enterBranchStep128) {
                                                        if (!enterBranchStep118) {
                                                            if (!enterBranchStep109) {
                                                                workItemSlot19 = workItemSlot15 + 48;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep135 = false;
                                                    if (!enterBranchStep128) {
                                                        shouldJumpStep134 = false;
                                                        if (!enterBranchStep118) {
                                                            shouldJumpStep133 = false;
                                                            if (!enterBranchStep109) {
                                                                shouldJumpStep132 = false;
                                                                if (workItemSlot19 >= workItemSlot20) {
                                                                } else {
                                                                    do {
                                                                        workItemAux = (((Memory.readUint8(computedMetricExtra)) & 1) == 0) ? ((Memory.readUint8(computedMetricExtra)) >> 1) : Memory.readInt64(computedMetricExtra, 8);
                                                                        workItemSlot14 = Memory.readUint8(computedMetricExtra);
                                                                        computedMetricAux = workItemAux;
                                                                        workItemSlot18 = computedMetricExtra + 1;
                                                                        repeatStep157: while (true) {
                                                                            workItemExtra = (((Memory.readUint8(workItemSlot19)) & 1) == 0) ? ((Memory.readUint8(workItemSlot19)) >> 1) : Memory.readInt64(workItemSlot19, 8);
                                                                            computedMetricNext = Memory.readUint8(workItemSlot19);
                                                                            workItemSlot16 = workItemExtra;
                                                                            shouldJumpStep151 = false;
                                                                            shouldJumpStep154 = false;
                                                                            if (((computedMetricAux < workItemSlot16) ? computedMetricAux : workItemSlot16) != 0) {
                                                                                queryResultNinth = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemSlot19, 16) : (workItemSlot19 + 1)), ((((workItemSlot14) & 1) == 0) ? workItemSlot18 : Memory.readInt64(computedMetricExtra, 16)));
                                                                                result = queryResultNinth;
                                                                                shouldJumpStep150 = false;
                                                                                shouldJumpStep153 = false;
                                                                                if (result != 0) {
                                                                                    shouldJumpStep152 = false;
                                                                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                                                                        workItemSlot19 = workItemSlot19 + 48;
                                                                                        shouldJumpStep152 = true;
                                                                                    }
                                                                                    if (shouldJumpStep152) {
                                                                                        shouldJumpStep153 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep153) {
                                                                                        shouldJumpStep150 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep153) {
                                                                                    shouldJumpStep154 = true;
                                                                                }
                                                                                if (!shouldJumpStep154) {
                                                                                    if (shouldJumpStep150) {
                                                                                        shouldJumpStep151 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep154) {
                                                                                continue repeatStep157;
                                                                            }
                                                                            shouldJumpStep156 = false;
                                                                            if (!shouldJumpStep151) {
                                                                                shouldJumpStep155 = false;
                                                                                if (workItemSlot16 < computedMetricAux) {
                                                                                    workItemSlot19 = workItemSlot19 + 48;
                                                                                    shouldJumpStep155 = true;
                                                                                }
                                                                                if (shouldJumpStep155) {
                                                                                    shouldJumpStep156 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep156) {
                                                                                continue repeatStep157;
                                                                            }
                                                                            break;
                                                                        }
                                                                        workItemSlot21 = workItemSlot20 - 24;
                                                                        repeatStep149: while (true) {
                                                                            workItemFifth = (((Memory.readUint8(workItemSlot21 - 24)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21 - 24)) >> 1) : Memory.readInt64(workItemSlot21 - 16);
                                                                            computedMetricNext = Memory.readUint8(workItemSlot21 - 24);
                                                                            workItemSlot16 = workItemFifth;
                                                                            shouldJumpStep143 = false;
                                                                            shouldJumpStep146 = false;
                                                                            if (((computedMetricAux < workItemSlot16) ? computedMetricAux : workItemSlot16) != 0) {
                                                                                queryResultTenth = Memory.compare(((((computedMetricNext) & 1) == 0) ? (workItemSlot21 - 23) : Memory.readInt64(workItemSlot21 - 8)), ((((workItemSlot14) & 1) == 0) ? workItemSlot18 : Memory.readInt64(computedMetricExtra, 16)));
                                                                                result = queryResultTenth;
                                                                                shouldJumpStep142 = false;
                                                                                shouldJumpStep145 = false;
                                                                                if (result != 0) {
                                                                                    shouldJumpStep144 = false;
                                                                                    if (((result) & BitUtils.bitMask(31)) == 0) {
                                                                                        workItemSlot21 = workItemSlot21 - 48;
                                                                                        shouldJumpStep144 = true;
                                                                                    }
                                                                                    if (shouldJumpStep144) {
                                                                                        shouldJumpStep145 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep145) {
                                                                                        shouldJumpStep142 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep145) {
                                                                                    shouldJumpStep146 = true;
                                                                                }
                                                                                if (!shouldJumpStep146) {
                                                                                    if (shouldJumpStep142) {
                                                                                        shouldJumpStep143 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep146) {
                                                                                continue repeatStep149;
                                                                            }
                                                                            shouldJumpStep148 = false;
                                                                            if (!shouldJumpStep143) {
                                                                                shouldJumpStep147 = false;
                                                                                if (workItemSlot16 >= computedMetricAux) {
                                                                                    workItemSlot21 = workItemSlot21 - 48;
                                                                                    shouldJumpStep147 = true;
                                                                                }
                                                                                if (shouldJumpStep147) {
                                                                                    shouldJumpStep148 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep148) {
                                                                                continue repeatStep149;
                                                                            }
                                                                            break;
                                                                        }
                                                                        workItemSlot20 = workItemSlot21 - 24;
                                                                        shouldJumpStep131 = false;
                                                                        shouldJumpStep160 = false;
                                                                        if (workItemSlot19 <= workItemSlot20) {
                                                                            localDataSeventh = Memory.readInt64(workItemSlot19, 16);
                                                                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(workItemSlot19));
                                                                            Memory.writeInt64(workItemSlot19, 8, 0);
                                                                            Memory.writeInt64(workItemSlot19, 16, 0);
                                                                            Memory.writeInt64(workItemSlot19, 0);
                                                                            targetX = workItemSlot19.positionX;
                                                                            computedMetricFifth = workItemSlot19.positionZ;
                                                                            computedMetricSixth = workItemSlot19.gridCol;
                                                                            computedMetricNext = workItemSlot19.positionZ;
                                                                            shouldJumpStep130 = false;
                                                                            if (workItemSlot19.gridCol != 0) {
                                                                                Memory.writeInt64(computedMetricNext, 16, localDataExtra);
                                                                                Memory.writeInt64((workItemSlot19 + 32), 0);
                                                                                Memory.writeInt64(workItemSlot19, 24, (workItemSlot19 + 32));
                                                                                Memory.writeInt64(workItemSlot19, 40, 0);
                                                                                if (((Memory.readUint8(workItemSlot19)) & 1) == 0) {
                                                                                    shouldJumpStep130 = true;
                                                                                }
                                                                                if (!shouldJumpStep130) {
                                                                                    Memory.writeUint8(Memory.readInt64(workItemSlot19, 16), 0);
                                                                                    Memory.writeInt64(workItemSlot19, 8, 0);
                                                                                }
                                                                            } else {
                                                                                targetX = localDataExtra;
                                                                                Memory.writeUint16(workItemSlot19, 0);
                                                                            }
                                                                            if (shouldJumpStep130) {
                                                                                shouldJumpStep131 = true;
                                                                            }
                                                                            shouldJumpStep159 = false;
                                                                            if (!shouldJumpStep131) {
                                                                                Engine.executeHelperVariant46(workItemSlot19, 0);
                                                                                Memory.writeInt64(workItemSlot19, 16, Memory.readInt64(workItemSlot20, 16));
                                                                                Memory.writeBlock128(workItemSlot19, Memory.readBlock128(workItemSlot20));
                                                                                Memory.writeInt64(workItemSlot20, 8, 0);
                                                                                Memory.writeInt64(workItemSlot20, 16, 0);
                                                                                Memory.writeInt64(workItemSlot20, 0);
                                                                                Engine.executeHelperVariant48(((workItemSlot19 + 32) - 8), workItemSlot19.positionZ);
                                                                                Memory.writeInt64((workItemSlot19 + 32) - 8, Memory.readInt64(workItemSlot21));
                                                                                Memory.writeInt64((workItemSlot19 + 32), Memory.readInt64(workItemSlot21, 8));
                                                                                Memory.writeInt64((workItemSlot19 + 32) + 8, Memory.readInt64((workItemSlot21 + 8) + 8));
                                                                                computedMetricNext = Memory.readInt64(workItemSlot21, 8);
                                                                                workItemSlot14 = workItemSlot21 + 8;
                                                                                workItemSlot16 = workItemSlot19 + 32;
                                                                                if (Memory.readInt64(workItemSlot14, 8) != 0) {
                                                                                    Memory.writeInt64(computedMetricNext, 16, workItemSlot16);
                                                                                    Memory.writeInt64(workItemSlot21, 8, 0);
                                                                                    Memory.writeInt64(workItemSlot21, 16, 0);
                                                                                    Memory.writeInt64(workItemSlot21, workItemSlot14);
                                                                                } else {
                                                                                    Memory.writeInt64(workItemSlot19, 24, workItemSlot16);
                                                                                }
                                                                                result = workItemSlot21 - 24;
                                                                                if (((Memory.readUint8(result)) & 1) == 0) {
                                                                                    Memory.writeUint16(workItemSlot21 - 24, 0);
                                                                                } else {
                                                                                    Memory.writeUint8(Memory.readInt64(workItemSlot21 - 8), 0);
                                                                                    Memory.writeInt64(workItemSlot21 - 16, 0);
                                                                                }
                                                                                Engine.executeHelperVariant46(result, 0);
                                                                                Memory.writeInt64(workItemSlot20, 16, localDataSeventh);
                                                                                Memory.writeBlock128(workItemSlot20, Memory.readBlock128(localDataFifth));
                                                                                localDataSixth = 0;
                                                                                localDataSeventh = 0;
                                                                                localDataFifth = 0;
                                                                                Engine.executeHelperVariant48(workItemSlot21, Memory.readInt64(workItemSlot21, 8));
                                                                                Memory.writeInt64(workItemSlot21, targetX);
                                                                                Memory.writeInt64(workItemSlot21, 8, computedMetricFifth);
                                                                                Memory.writeInt64(workItemSlot21, 16, computedMetricSixth);
                                                                                workItemSlot12 = computedMetricFifth;
                                                                                if (computedMetricSixth != 0) {
                                                                                    Memory.writeInt64(workItemSlot12, 16, workItemSlot14);
                                                                                    targetX = localDataExtra;
                                                                                    Memory.writeInt64(localDataExtra, 0);
                                                                                    Memory.writeInt64(localDataExtra, 8, 0);
                                                                                } else {
                                                                                    Memory.writeInt64(workItemSlot21, workItemSlot14);
                                                                                }
                                                                                Engine.executeHelperVariant48(localDataAlt);
                                                                                shouldJumpStep158 = false;
                                                                                if ((localDataFifth & 1) == 0) {
                                                                                    localDataAux = localDataAux + 1;
                                                                                    computedMetricExtra = (computedMetricExtra == workItemSlot19) ? workItemSlot20 : computedMetricExtra;
                                                                                    workItemSlot19 = workItemSlot19 + 48;
                                                                                    shouldJumpStep158 = true;
                                                                                }
                                                                                if (shouldJumpStep158) {
                                                                                    shouldJumpStep159 = true;
                                                                                }
                                                                                if (!shouldJumpStep159) {
                                                                                    Memory.release(localDataSeventh);
                                                                                    localDataAux = localDataAux + 1;
                                                                                    computedMetricExtra = (computedMetricExtra == workItemSlot19) ? workItemSlot20 : computedMetricExtra;
                                                                                    workItemSlot19 = workItemSlot19 + 48;
                                                                                    shouldJumpStep159 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep159) {
                                                                                shouldJumpStep160 = true;
                                                                            }
                                                                        }
                                                                    } while (shouldJumpStep160);
                                                                    if (shouldJumpStep131) {
                                                                        shouldJumpStep132 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep132) {
                                                                    shouldJumpStep133 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep133) {
                                                                shouldJumpStep134 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep134) {
                                                            shouldJumpStep135 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep135) {
                                                        shouldJumpStep136 = true;
                                                    }
                                                    shouldJumpStep197 = false;
                                                    if (!shouldJumpStep136) {
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    shouldJumpStep73 = false;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    shouldJumpStep77 = false;
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    if (workItemSlot19 != computedMetricExtra) {
                                                                        workItemSixth = (((Memory.readUint8(workItemSlot19)) & 1) == 0) ? ((Memory.readUint8(workItemSlot19)) >> 1) : Memory.readInt64(workItemSlot19, 8);
                                                                        workItemSeventh = (((Memory.readUint8(computedMetricExtra)) & 1) == 0) ? ((Memory.readUint8(computedMetricExtra)) >> 1) : Memory.readInt64(computedMetricExtra, 8);
                                                                        computedMetricNext = Memory.readUint8(workItemSlot19);
                                                                        computedMetricAlt = Memory.readUint8(computedMetricExtra);
                                                                        workItemSlot14 = workItemSixth;
                                                                        workItemSlot16 = workItemSeventh;
                                                                        if (((workItemSlot14 < workItemSlot16) ? workItemSlot14 : workItemSlot16) == 0) {
                                                                            shouldJumpStep77 = true;
                                                                        }
                                                                        if (!shouldJumpStep77) {
                                                                            queryResultSlot11 = Memory.compare(((((computedMetricAlt) & 1) != 0) ? Memory.readInt64(computedMetricExtra, 16) : (computedMetricExtra + 1)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemSlot19, 16) : (workItemSlot19 + 1)));
                                                                            result = queryResultSlot11;
                                                                            if (result == 0) {
                                                                                shouldJumpStep77 = true;
                                                                            }
                                                                            if (!shouldJumpStep77) {
                                                                                if (((result) & BitUtils.bitMask(31)) != 0) {
                                                                                    shouldJumpStep73 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!enterBranchStep128) {
                                                            if (!enterBranchStep118) {
                                                                if (!enterBranchStep109) {
                                                                    if (shouldJumpStep77) {
                                                                        shouldJumpStep78 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep196 = false;
                                                        if (enterBranchStep128 || (enterBranchStep118 || (enterBranchStep109 || (!shouldJumpStep78)))) {
                                                            enterBranchStep129 = Boolean(enterBranchStep128);
                                                            if (!enterBranchStep129) {
                                                                enterBranchStep119 = Boolean(enterBranchStep118);
                                                                if (!enterBranchStep119) {
                                                                    enterBranchStep110 = Boolean(enterBranchStep109);
                                                                    if (!enterBranchStep110) {
                                                                        if (shouldJumpStep73) {
                                                                            shouldJumpStep74 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep195 = false;
                                                            if (enterBranchStep129 || (enterBranchStep119 || (enterBranchStep110 || (!shouldJumpStep74)))) {
                                                                if (!enterBranchStep129) {
                                                                    enterBranchStep120 = Boolean(enterBranchStep119);
                                                                    if (!enterBranchStep120) {
                                                                        enterBranchStep111 = Boolean(enterBranchStep110);
                                                                    }
                                                                }
                                                                enterBranchStep125 = false;
                                                                if (!enterBranchStep120) {
                                                                    if (!enterBranchStep111) {
                                                                        shouldJumpThird = false;
                                                                    }
                                                                }
                                                                if (enterBranchStep120 || (!enterBranchStep111)) {
                                                                    enterBranchStep121 = Boolean(enterBranchStep120);
                                                                    if (enterBranchStep121 || (localDataAux == 0)) {
                                                                        enterBranchStep114 = false;
                                                                        queryResultSlot12 = Plant.processAnimRigStepVariant11(workItemSlot15, workItemSlot19, workItemSlot20);
                                                                        queryResultSlot13 = Plant.processAnimRigStepVariant11((workItemSlot19 + 48), workItemSlot17, workItemSlot20);
                                                                        result = queryResultSlot13;
                                                                        workItemSlot18 = workItemSlot19 + 48;
                                                                        computedMetricExtra = queryResultSlot12;
                                                                        shouldJumpFirst = false;
                                                                        if ((result & 1) != 0) {
                                                                            computedMetricNext = (((computedMetricExtra) & 1) != 0) ? 1 : (1 + 1);
                                                                            workItemSlot17 = (((computedMetricExtra) & 1) != 0) ? workItemSlot17 : workItemSlot19;
                                                                            workItemSlot18 = workItemSlot15;
                                                                            shouldJumpFirst = true;
                                                                        }
                                                                        if (shouldJumpFirst) {
                                                                            shouldJumpThird = true;
                                                                        }
                                                                        if (!shouldJumpThird) {
                                                                            shouldJumpSecond = false;
                                                                            if (((computedMetricExtra) & 1) != 0) {
                                                                                computedMetricNext = 2;
                                                                                shouldJumpSecond = true;
                                                                            }
                                                                            if (shouldJumpSecond) {
                                                                                shouldJumpThird = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep111) {
                                                                    if (shouldJumpThird) {
                                                                        shouldJumpFourth = true;
                                                                    }
                                                                }
                                                                shouldJumpStep194 = false;
                                                                if (enterBranchStep111 || (!shouldJumpFourth)) {
                                                                    enterBranchStep106 = false;
                                                                    workItemSlot14 = 12297829382473034411;
                                                                    shouldJumpStep193 = false;
                                                                    if ((((workItemSlot19 - workItemSlot15) >> 4) * workItemSlot14) < (((workItemSlot17 - workItemSlot19) >> 4) * workItemSlot14)) {
                                                                        queryResultSlot14 = Plant.processAnimRigStepSixth(workItemSlot15, workItemSlot19, workItemSlot20);
                                                                        result = queryResultSlot14;
                                                                        workItemSlot15 = workItemSlot19 + 48;
                                                                        shouldJumpStep193 = true;
                                                                    }
                                                                    if (shouldJumpStep193) {
                                                                        shouldJumpStep194 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep194) {
                                                                    shouldJumpStep195 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep195) {
                                                                shouldJumpStep196 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep196) {
                                                            shouldJumpStep197 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep197) {
                                                        shouldJumpStep198 = true;
                                                    }
                                                }
                                                if (shouldJumpStep198) {
                                                    shouldJumpStep199 = true;
                                                }
                                            }
                                            if (shouldJumpStep199) {
                                                shouldJumpStep200 = true;
                                            }
                                            if (!shouldJumpStep200) {
                                                if (shouldJumpStep184) {
                                                    shouldJumpStep185 = true;
                                                }
                                                if (!shouldJumpStep185) {
                                                    if (shouldJumpStep136) {
                                                        shouldJumpStep137 = true;
                                                    }
                                                    if (!shouldJumpStep137) {
                                                        if (shouldJumpStep78) {
                                                            shouldJumpStep79 = true;
                                                        }
                                                        if (!shouldJumpStep79) {
                                                            if (shouldJumpStep74) {
                                                                shouldJumpStep75 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep200) {
                                            shouldJumpStep201 = true;
                                            break;
                                        }
                                        if (shouldJumpStep185) {
                                            enterBranchStep186 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep201) {
                                        shouldJumpStep202 = true;
                                    }
                                    if (!shouldJumpStep202) {
                                        if (shouldJumpStep137) {
                                            shouldJumpStep138 = true;
                                        }
                                    }
                                } else {
                                    return (Memory.readInt32(Plant.staticDescriptorPrimary + (computedMetricAlt << 2)) + Plant.staticDescriptorPrimary)(result);
                                }
                                if (shouldJumpStep202) {
                                    shouldJumpStep203 = true;
                                    break;
                                }
                                if (shouldJumpStep138) {
                                    shouldJumpStep139 = true;
                                    break;
                                }
                                shouldJumpStep211 = false;
                                if (!shouldJumpStep103) {
                                    skipSectionStep80 = Boolean(shouldJumpStep79);
                                    if (!skipSectionStep80) {
                                        skipSectionStep76 = Boolean(shouldJumpStep75);
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            skipSectionStep69 = Boolean(shouldJumpStep68);
                                        }
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            if (!skipSectionStep69) {
                                                enterBranchFifth = Boolean(shouldJumpFourth);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            if (!skipSectionStep69) {
                                                if (!enterBranchFifth) {
                                                    queryResultSlot15 = Plant.processAnimRigStepSixth((workItemSlot19 + 48), workItemSlot17, workItemSlot20);
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            if (!skipSectionStep69) {
                                                if (!enterBranchFifth) {
                                                    result = queryResultSlot15;
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            if (!skipSectionStep69) {
                                                if (!enterBranchFifth) {
                                                    workItemSlot17 = workItemSlot19;
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep80) {
                                        if (!skipSectionStep76) {
                                            if (!skipSectionStep69) {
                                                if (!enterBranchFifth) {
                                                    workItemSlot18 = workItemSlot15;
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep210 = false;
                                    if (!skipSectionStep80) {
                                        shouldJumpStep209 = false;
                                        if (!skipSectionStep76) {
                                            shouldJumpStep208 = false;
                                            if (!skipSectionStep69) {
                                                shouldJumpStep207 = false;
                                                if (!enterBranchFifth) {
                                                    shouldJumpStep207 = true;
                                                }
                                                if (shouldJumpStep207) {
                                                    shouldJumpStep208 = true;
                                                }
                                            }
                                            if (shouldJumpStep208) {
                                                shouldJumpStep209 = true;
                                            }
                                        }
                                        if (shouldJumpStep209) {
                                            shouldJumpStep210 = true;
                                        }
                                    }
                                    if (shouldJumpStep210) {
                                        shouldJumpStep211 = true;
                                    }
                                }
                                if (shouldJumpStep211) {
                                    shouldJumpStep212 = true;
                                    break;
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                localDataSeventh = Memory.readInt64(workItemSlot15, 16);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeBlock128(localDataFifth, Memory.readBlock128(workItemSlot15));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot15, 8, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot15, 16, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot15, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                targetX = workItemSlot15.positionX;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                computedMetricFifth = workItemSlot15.positionZ;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                computedMetricSixth = workItemSlot15.gridCol;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                computedMetricNext = workItemSlot15.positionZ;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                workItemSlot19 = workItemSlot15 + 24;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep96 = false;
                                if (!skipSectionStep80) {
                                    shouldJumpStep95 = false;
                                    if (!skipSectionStep76) {
                                        shouldJumpStep94 = false;
                                        if (!skipSectionStep69) {
                                            shouldJumpStep93 = false;
                                            if (!enterBranchFifth) {
                                                shouldJumpStep92 = false;
                                                if (workItemSlot15.gridCol != 0) {
                                                    Memory.writeInt64(computedMetricNext, 16, localDataExtra);
                                                    Memory.writeInt64((workItemSlot15 + 32), 0);
                                                    Memory.writeInt64(workItemSlot15, 24, (workItemSlot15 + 32));
                                                    Memory.writeInt64(workItemSlot15, 40, 0);
                                                    if (((Memory.readUint8(workItemSlot15)) & 1) == 0) {
                                                        shouldJumpStep92 = true;
                                                    }
                                                    if (!shouldJumpStep92) {
                                                        Memory.writeUint8(Memory.readInt64(workItemSlot15, 16), 0);
                                                        Memory.writeInt64(workItemSlot15, 8, 0);
                                                    }
                                                } else {
                                                    targetX = localDataExtra;
                                                    Memory.writeUint16(workItemSlot15, 0);
                                                }
                                                if (shouldJumpStep92) {
                                                    shouldJumpStep93 = true;
                                                }
                                            }
                                            if (shouldJumpStep93) {
                                                shouldJumpStep94 = true;
                                            }
                                        }
                                        if (shouldJumpStep94) {
                                            shouldJumpStep95 = true;
                                        }
                                    }
                                    if (shouldJumpStep95) {
                                        shouldJumpStep96 = true;
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Engine.executeHelperVariant46(workItemSlot15, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot15, 16, Memory.readInt64(workItemSlot20, 16));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeBlock128(workItemSlot15, Memory.readBlock128(workItemSlot20));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 8, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 16, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Engine.executeHelperVariant48(workItemSlot19, workItemSlot15.positionZ);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64((workItemSlot15 + 32) - 8, workItemSlot20.positionX);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64((workItemSlot15 + 32), workItemSlot20.positionZ);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64((workItemSlot15 + 32) + 8, Memory.readInt64((workItemSlot20 + 32) + 8));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                computedMetricNext = workItemSlot20.positionZ;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                workItemSlot14 = workItemSlot20 + 32;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                workItemSlot16 = workItemSlot15 + 32;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep86 = false;
                                shouldJumpStep91 = false;
                                if (!skipSectionStep80) {
                                    shouldJumpStep85 = false;
                                    shouldJumpStep90 = false;
                                    if (!skipSectionStep76) {
                                        shouldJumpStep84 = false;
                                        shouldJumpStep89 = false;
                                        if (!skipSectionStep69) {
                                            shouldJumpStep83 = false;
                                            shouldJumpStep88 = false;
                                            if (!enterBranchFifth) {
                                                shouldJumpStep82 = false;
                                                shouldJumpStep87 = false;
                                                if (Memory.readInt64(workItemSlot14, 8) != 0) {
                                                    Memory.writeInt64(computedMetricNext, 16, workItemSlot16);
                                                    Memory.writeInt64(workItemSlot20, 32, 0);
                                                    Memory.writeInt64(workItemSlot20, 40, 0);
                                                    Memory.writeInt64(workItemSlot20, 24, workItemSlot14);
                                                    if (((Memory.readUint8(workItemSlot20)) & 1) != 0) {
                                                        shouldJumpStep87 = true;
                                                    }
                                                    if (!shouldJumpStep87) {
                                                        Memory.writeUint16(workItemSlot20, 0);
                                                    }
                                                } else {
                                                    Memory.writeInt64(workItemSlot19, workItemSlot16);
                                                    shouldJumpStep81 = false;
                                                    if (((Memory.readUint8(workItemSlot20)) & 1) == 0) {
                                                        Memory.writeUint16(workItemSlot20, 0);
                                                        shouldJumpStep81 = true;
                                                    }
                                                    if (shouldJumpStep81) {
                                                        shouldJumpStep82 = true;
                                                    }
                                                    if (!shouldJumpStep82) {
                                                        Memory.writeUint8(Memory.readInt64(workItemSlot20, 16), 0);
                                                        Memory.writeInt64(workItemSlot20, 8, 0);
                                                    }
                                                }
                                                if (shouldJumpStep87) {
                                                    shouldJumpStep88 = true;
                                                }
                                                if (!shouldJumpStep88) {
                                                    if (shouldJumpStep82) {
                                                        shouldJumpStep83 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep88) {
                                                shouldJumpStep89 = true;
                                            }
                                            if (!shouldJumpStep89) {
                                                if (shouldJumpStep83) {
                                                    shouldJumpStep84 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep89) {
                                            shouldJumpStep90 = true;
                                        }
                                        if (!shouldJumpStep90) {
                                            if (shouldJumpStep84) {
                                                shouldJumpStep85 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep90) {
                                        shouldJumpStep91 = true;
                                    }
                                    if (!shouldJumpStep91) {
                                        if (shouldJumpStep85) {
                                            shouldJumpStep86 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Engine.executeHelperVariant46(workItemSlot20, 0);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 16, localDataSeventh);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeBlock128(workItemSlot20, Memory.readBlock128(localDataFifth));
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                localDataSixth = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                localDataSeventh = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                localDataFifth = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Engine.executeHelperVariant48((workItemSlot20 + 24), workItemSlot20.positionZ);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 24, targetX);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 32, computedMetricFifth);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Memory.writeInt64(workItemSlot20, 40, computedMetricSixth);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                workItemSlot12 = computedMetricFifth;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                if (computedMetricSixth != 0) {
                                                    Memory.writeInt64(workItemSlot12, 16, workItemSlot14);
                                                    targetX = localDataExtra;
                                                    Memory.writeInt64(localDataExtra, 0);
                                                    Memory.writeInt64(localDataExtra, 8, 0);
                                                } else {
                                                    Memory.writeInt64(workItemSlot20, 24, workItemSlot14);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                Engine.executeHelperVariant48(localDataAlt);
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep80) {
                                    if (!skipSectionStep76) {
                                        if (!skipSectionStep69) {
                                            if (!enterBranchFifth) {
                                                localDataAux = localDataAux + 1;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep164 = false;
                                if (!skipSectionStep80) {
                                    shouldJumpStep163 = false;
                                    if (!skipSectionStep76) {
                                        shouldJumpStep162 = false;
                                        if (!skipSectionStep69) {
                                            shouldJumpStep161 = false;
                                            if (!enterBranchFifth) {
                                                shouldJumpStep161 = true;
                                            }
                                            if (shouldJumpStep161) {
                                                shouldJumpStep162 = true;
                                            }
                                        }
                                        if (shouldJumpStep162) {
                                            shouldJumpStep163 = true;
                                        }
                                    }
                                    if (shouldJumpStep163) {
                                        shouldJumpStep164 = true;
                                    }
                                }
                                if (shouldJumpStep164) {
                                    enterBranchStep165 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep212) {
                                shouldJumpStep213 = true;
                                break;
                            }
                            if (shouldJumpStep203) {
                                shouldJumpStep204 = true;
                                break;
                            }
                            skipSectionStep80 = false;
                            shouldJumpStep124 = false;
                            if (!skipSectionStep76) {
                                shouldJumpStep123 = false;
                                if (!skipSectionStep69) {
                                    shouldJumpStep122 = false;
                                    if (!enterBranchFifth) {
                                        if (workItemSlot16 >= workItemSlot14) {
                                            shouldJumpStep122 = true;
                                        }
                                    }
                                    if (shouldJumpStep122) {
                                        shouldJumpStep123 = true;
                                    }
                                }
                                if (shouldJumpStep123) {
                                    shouldJumpStep124 = true;
                                }
                            }
                            if (shouldJumpStep124) {
                                enterBranchStep125 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep213) {
                            shouldJumpStep214 = true;
                            break;
                        }
                        if (shouldJumpStep204) {
                            shouldJumpStep205 = true;
                            break;
                        }
                        if (shouldJumpStep139) {
                            shouldJumpStep140 = true;
                            break;
                        }
                        skipSectionStep76 = false;
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                localDataSeventh = Memory.readInt64(workItemSlot19, 16);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeBlock128(localDataFifth, Memory.readBlock128(workItemSlot19));
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(workItemSlot19, 8, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(workItemSlot19, 16, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(workItemSlot19, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                targetX = workItemSlot19.positionX;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                computedMetricFifth = workItemSlot19.positionZ;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                computedMetricSixth = workItemSlot19.gridCol;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                computedMetricNext = workItemSlot19.positionZ;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot20 = workItemSlot19 + 24;
                            }
                        }
                        shouldJumpStep72 = false;
                        if (!skipSectionStep69) {
                            shouldJumpStep71 = false;
                            if (!enterBranchFifth) {
                                shouldJumpStep70 = false;
                                if (workItemSlot19.gridCol != 0) {
                                    Memory.writeInt64(computedMetricNext, 16, localDataExtra);
                                    Memory.writeInt64((workItemSlot19 + 32), 0);
                                    Memory.writeInt64(workItemSlot19, 24, (workItemSlot19 + 32));
                                    Memory.writeInt64(workItemSlot19, 40, 0);
                                    if (((Memory.readUint8(workItemSlot19)) & 1) == 0) {
                                        shouldJumpStep70 = true;
                                    }
                                    if (!shouldJumpStep70) {
                                        Memory.writeUint8(Memory.readInt64(workItemSlot19, 16), 0);
                                        Memory.writeInt64(workItemSlot19, 8, 0);
                                    }
                                } else {
                                    targetX = localDataExtra;
                                    Memory.writeUint16(workItemSlot19, 0);
                                }
                                if (shouldJumpStep70) {
                                    shouldJumpStep71 = true;
                                }
                            }
                            if (shouldJumpStep71) {
                                shouldJumpStep72 = true;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Engine.executeHelperVariant46(workItemSlot19, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(workItemSlot19, 16, Memory.readInt64(computedMetricExtra, 16));
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeBlock128(workItemSlot19, Memory.readBlock128(computedMetricExtra));
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 8, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 16, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Engine.executeHelperVariant48(workItemSlot20, workItemSlot19.positionZ);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64((workItemSlot19 + 32) - 8, computedMetricExtra.positionX);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64((workItemSlot19 + 32), computedMetricExtra.positionZ);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64((workItemSlot19 + 32) + 8, Memory.readInt64((computedMetricExtra + 32) + 8));
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                computedMetricNext = computedMetricExtra.positionZ;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot14 = computedMetricExtra + 32;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot16 = workItemSlot19 + 32;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot21 = computedMetricExtra + 24;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                if (Memory.readInt64(workItemSlot14, 8) != 0) {
                                    Memory.writeInt64(computedMetricNext, 16, workItemSlot16);
                                    Memory.writeInt64(workItemSlot21, workItemSlot14);
                                    Memory.writeInt64(workItemSlot14, 0);
                                    Memory.writeInt64(workItemSlot14, 8, 0);
                                } else {
                                    Memory.writeInt64(workItemSlot20, workItemSlot16);
                                }
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                if (((Memory.readUint8(computedMetricExtra)) & 1) == 0) {
                                    Memory.writeUint16(computedMetricExtra, 0);
                                } else {
                                    Memory.writeUint8(Memory.readInt64(computedMetricExtra, 16), 0);
                                    Memory.writeInt64(computedMetricExtra, 8, 0);
                                }
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Engine.executeHelperVariant46(computedMetricExtra, 0);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 16, localDataSeventh);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(localDataFifth));
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                localDataSixth = 0;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                localDataSeventh = 0;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                localDataFifth = 0;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Engine.executeHelperVariant48(workItemSlot21, computedMetricExtra.positionZ);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 24, targetX);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 32, computedMetricFifth);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(computedMetricExtra, 40, computedMetricSixth);
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot12 = computedMetricFifth;
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                if (computedMetricSixth != 0) {
                                    Memory.writeInt64(workItemSlot12, 16, workItemSlot14);
                                    targetX = localDataExtra;
                                    Memory.writeInt64(localDataExtra, 0);
                                    Memory.writeInt64(localDataExtra, 8, 0);
                                } else {
                                    Memory.writeInt64(workItemSlot21, workItemSlot14);
                                }
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                Engine.executeHelperVariant48();
                            }
                        }
                        if (!skipSectionStep69) {
                            if (!enterBranchFifth) {
                                workItemSlot14 = localDataAux;
                            }
                        }
                        shouldJumpStep105 = false;
                        if (!skipSectionStep69) {
                            shouldJumpStep104 = false;
                            if (!enterBranchFifth) {
                                if (((workItemSlot14) + 1) != 0) {
                                    shouldJumpStep104 = true;
                                }
                            }
                            if (shouldJumpStep104) {
                                shouldJumpStep105 = true;
                            }
                        }
                        if (shouldJumpStep105) {
                            enterBranchStep106 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep214) {
                        shouldJumpStep215 = true;
                        break;
                    }
                    if (shouldJumpStep205) {
                        shouldJumpStep206 = true;
                        break;
                    }
                    if (shouldJumpStep140) {
                        shouldJumpStep141 = true;
                        break;
                    }
                    shouldJumpStep113 = false;
                    if (!skipSectionStep69) {
                        shouldJumpStep112 = false;
                        if (!enterBranchFifth) {
                            shouldJumpStep112 = true;
                        }
                        if (shouldJumpStep112) {
                            shouldJumpStep113 = true;
                        }
                    }
                    if (shouldJumpStep113) {
                        enterBranchStep114 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep215) {
                    shouldJumpStep216 = true;
                    break;
                }
            } while (shouldJumpStep206);
            if (shouldJumpStep216) {
                continue repeatStep220;
            }
            skipSectionStep69 = false;
            if (!enterBranchFifth) {
                workItemSlot22 = (((Memory.readUint8(workItemSlot17 - 48)) & 1) == 0) ? ((Memory.readUint8(workItemSlot17 - 48)) >> 1) : Memory.readInt64(workItemSlot17 - 40);
            }
            if (!enterBranchFifth) {
                computedMetricNext = Memory.readUint8(workItemSlot17 - 48);
            }
            if (!enterBranchFifth) {
                workItemSlot14 = workItemSlot22;
            }
            if (!enterBranchFifth) {
                workItemSlot18 = workItemSlot15 + 48;
            }
            shouldJumpStep39 = false;
            shouldJumpStep62 = false;
            if (!enterBranchFifth) {
                shouldJumpStep38 = false;
                shouldJumpStep61 = false;
                if (((workItemSlot14 < workItemSlot21) ? workItemSlot14 : workItemSlot21) != 0) {
                    queryResultSlot16 = Memory.compare(((((workItemSlot19) & 1) != 0) ? Memory.readInt64(workItemSlot15, 16) : (workItemSlot15 + 1)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemSlot17 - 32) : (localDataNext + 1)));
                    result = queryResultSlot16;
                    shouldJumpStep37 = false;
                    shouldJumpStep60 = false;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) == 0) {
                            shouldJumpStep60 = true;
                        }
                        if (!shouldJumpStep60) {
                            shouldJumpStep37 = true;
                        }
                    }
                    if (shouldJumpStep60) {
                        shouldJumpStep61 = true;
                    }
                    if (!shouldJumpStep61) {
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                        }
                    }
                }
                if (shouldJumpStep61) {
                    shouldJumpStep62 = true;
                }
                if (!shouldJumpStep62) {
                    if (shouldJumpStep38) {
                        shouldJumpStep39 = true;
                    }
                }
            }
            enterBranchStep63 = Boolean(shouldJumpStep62);
            if (!enterBranchStep63) {
                skipSectionStep40 = Boolean(shouldJumpStep39);
                shouldJumpStep46 = false;
                shouldJumpStep50 = false;
            }
            if (enterBranchStep63 || (!skipSectionStep40)) {
                enterBranchStep64 = Boolean(enterBranchStep63);
                if (!enterBranchStep64) {
                    shouldJumpStep45 = false;
                    shouldJumpStep49 = false;
                }
                if (enterBranchStep64 || (!enterBranchFifth)) {
                    enterBranchStep65 = Boolean(enterBranchStep64);
                    if (!enterBranchStep65) {
                        shouldJumpStep44 = false;
                        shouldJumpStep48 = false;
                    }
                    if (enterBranchStep65 || (workItemSlot21 >= workItemSlot14)) {
                        if (workItemSlot18 == localDataNext) return result;
                        workItemSlot14 = workItemSlot15 + 1;
                        workItemSlot18 = workItemSlot15 + 96;
                        do {
                            workItemEighth = (((Memory.readUint8(workItemSlot18 - 48)) & 1) == 0) ? ((Memory.readUint8(workItemSlot18 - 48)) >> 1) : Memory.readInt64(workItemSlot18 - 40);
                            computedMetricNext = Memory.readUint8(workItemSlot18 - 48);
                            workItemSlot16 = workItemEighth;
                            shouldJumpStep52 = false;
                            shouldJumpStep55 = false;
                            if (((workItemSlot16 < workItemSlot21) ? workItemSlot16 : workItemSlot21) != 0) {
                                queryResultSlot17 = Memory.compare(((((workItemSlot19) & 1) == 0) ? workItemSlot14 : Memory.readInt64(workItemSlot15, 16)), ((((computedMetricNext) & 1) == 0) ? (workItemSlot18 - 47) : Memory.readInt64(workItemSlot18 - 32)));
                                result = queryResultSlot17;
                                shouldJumpStep51 = false;
                                shouldJumpStep54 = false;
                                if (result != 0) {
                                    if (((result) & BitUtils.bitMask(31)) == 0) {
                                        shouldJumpStep54 = true;
                                    }
                                    if (!shouldJumpStep54) {
                                        shouldJumpStep51 = true;
                                    }
                                }
                                if (shouldJumpStep54) {
                                    shouldJumpStep55 = true;
                                }
                                if (!shouldJumpStep55) {
                                    if (shouldJumpStep51) {
                                        shouldJumpStep52 = true;
                                    }
                                }
                            }
                            enterBranchStep56 = Boolean(shouldJumpStep55);
                            if (!enterBranchStep56) {
                                skipSectionStep53 = Boolean(shouldJumpStep52);
                            }
                            shouldJumpStep59 = false;
                            if (enterBranchStep56 || (!skipSectionStep53)) {
                                enterBranchStep57 = Boolean(enterBranchStep56);
                                shouldJumpStep58 = false;
                                if (enterBranchStep57 || (workItemSlot21 >= workItemSlot16)) {
                                    workItemSlot18 = workItemSlot18 + 48;
                                    if (workItemSlot17 != workItemSlot18) {
                                        shouldJumpStep58 = true;
                                    }
                                    if (!shouldJumpStep58) {
                                        return result;
                                    }
                                }
                                if (shouldJumpStep58) {
                                    shouldJumpStep59 = true;
                                }
                            }
                        } while (shouldJumpStep59);
                        skipSectionStep53 = false;
                        localDataSeventh = Memory.readInt64(workItemSlot18 - 32);
                        Memory.writeBlock128(localDataFifth, Memory.readBlock128(workItemSlot18 - 48));
                        Memory.writeInt64(workItemSlot18 - 40, 0);
                        Memory.writeInt64(workItemSlot18 - 32, 0);
                        Memory.writeInt64(workItemSlot18 - 48, 0);
                        targetX = Memory.readInt64(workItemSlot18 - 24);
                        computedMetricFifth = Memory.readInt64(workItemSlot18 - 16);
                        computedMetricSixth = Memory.readInt64(workItemSlot18 - 8);
                        computedMetricNext = Memory.readInt64(workItemSlot18 - 16);
                        workItemSlot14 = workItemSlot18 - 48;
                        shouldJumpStep47 = false;
                        if (Memory.readInt64(workItemSlot18 - 8) != 0) {
                            Memory.writeInt64(computedMetricNext, 16, localDataExtra);
                            Memory.writeInt64((workItemSlot18 - 16), 0);
                            Memory.writeInt64((workItemSlot18 - 16) - 8, (workItemSlot18 - 16));
                            Memory.writeInt64((workItemSlot18 - 16) + 8, 0);
                            result = (workItemSlot18 - 16) - 32;
                            if (((Memory.readUint8(result)) & 1) == 0) {
                                shouldJumpStep47 = true;
                            }
                            if (!shouldJumpStep47) {
                                Memory.writeUint8(Memory.readInt64(workItemSlot18 - 32), 0);
                                Memory.writeInt64(workItemSlot18 - 40, 0);
                            }
                        } else {
                            targetX = localDataExtra;
                            result = workItemSlot14;
                            Memory.writeUint16(workItemSlot18 - 48, 0);
                        }
                        if (shouldJumpStep47) {
                            shouldJumpStep48 = true;
                        }
                        if (!shouldJumpStep48) {
                            Engine.executeHelperVariant46(result, 0);
                            Memory.writeInt64(workItemSlot14, 16, Memory.readInt64(computedMetricAux, 16));
                            Memory.writeBlock128(workItemSlot14, Memory.readBlock128(computedMetricAux));
                            Memory.writeInt64(computedMetricAux, 8, 0);
                            Memory.writeInt64(computedMetricAux, 16, 0);
                            Memory.writeInt64(computedMetricAux, 0);
                            Engine.executeHelperVariant48(((workItemSlot18 - 16) - 8), Memory.readInt64(workItemSlot18 - 16));
                            Memory.writeInt64((workItemSlot18 - 16) - 8, Memory.readInt64(workItemSlot17 - 24));
                            Memory.writeInt64((workItemSlot18 - 16), Memory.readInt64(workItemSlot17 - 16));
                            Memory.writeInt64((workItemSlot18 - 16) + 8, Memory.readInt64((workItemSlot17 - 16) + 8));
                            computedMetricNext = Memory.readInt64(workItemSlot17 - 16);
                            workItemSlot14 = workItemSlot17 - 16;
                            workItemSlot16 = workItemSlot18 - 16;
                            computedMetricExtra = workItemSlot17 - 24;
                            shouldJumpStep42 = false;
                            shouldJumpStep43 = false;
                            if (Memory.readInt64(workItemSlot14, 8) != 0) {
                                Memory.writeInt64(computedMetricNext, 16, workItemSlot16);
                                Memory.writeInt64(computedMetricExtra, workItemSlot14);
                                Memory.writeInt64(workItemSlot14, 0);
                                Memory.writeInt64(workItemSlot14, 8, 0);
                                if (((Memory.readUint8(computedMetricAux)) & 1) != 0) {
                                    shouldJumpStep43 = true;
                                }
                                if (!shouldJumpStep43) {
                                    Memory.writeUint16(computedMetricAux, 0);
                                }
                            } else {
                                Memory.writeInt64(workItemSlot18 - 24, workItemSlot16);
                                shouldJumpStep41 = false;
                                if (((Memory.readUint8(computedMetricAux)) & 1) == 0) {
                                    Memory.writeUint16(computedMetricAux, 0);
                                    shouldJumpStep41 = true;
                                }
                                if (shouldJumpStep41) {
                                    shouldJumpStep42 = true;
                                }
                                if (!shouldJumpStep42) {
                                    Memory.writeUint8(Memory.readInt64(workItemSlot17 - 32), 0);
                                    Memory.writeInt64(workItemSlot17 - 40, 0);
                                }
                            }
                            if (shouldJumpStep43) {
                                shouldJumpStep44 = true;
                            }
                            if (!shouldJumpStep44) {
                                Engine.executeHelperVariant46(computedMetricAux, 0);
                                Memory.writeInt64(computedMetricAux, 16, localDataSeventh);
                                Memory.writeBlock128(computedMetricAux, Memory.readBlock128(localDataFifth));
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                localDataFifth = 0;
                                Engine.executeHelperVariant48(computedMetricExtra, Memory.readInt64(workItemSlot17 - 16));
                                Memory.writeInt64(workItemSlot17 - 24, targetX);
                                Memory.writeInt64(workItemSlot17 - 16, computedMetricFifth);
                                Memory.writeInt64(workItemSlot17 - 8, computedMetricSixth);
                                workItemSlot12 = computedMetricFifth;
                                if (computedMetricSixth != 0) {
                                    Memory.writeInt64(workItemSlot12, 16, workItemSlot14);
                                    targetX = localDataExtra;
                                    Memory.writeInt64(localDataExtra, 0);
                                    Memory.writeInt64(localDataExtra, 8, 0);
                                } else {
                                    Memory.writeInt64(computedMetricExtra, workItemSlot14);
                                }
                                queryResult = Engine.executeHelperVariant48(localDataAlt);
                                result = queryResult;
                                if ((localDataFifth & 1) != 0) {
                                    queryResultNext = Memory.release(localDataSeventh);
                                    result = queryResultNext;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep48) {
                        shouldJumpStep49 = true;
                    }
                    if (!shouldJumpStep49) {
                        if (shouldJumpStep44) {
                            shouldJumpStep45 = true;
                        }
                    }
                }
                if (shouldJumpStep49) {
                    shouldJumpStep50 = true;
                }
                if (!shouldJumpStep50) {
                    if (shouldJumpStep45) {
                        shouldJumpStep46 = true;
                    }
                }
            }
            skipSectionStep40 = false;
            shouldJumpStep10 = false;
            shouldJumpStep219 = false;
            if (enterBranchFifth || (workItemSlot18 != localDataNext)) {
                skipSectionSixth = Boolean(enterBranchFifth);
                if (!skipSectionSixth) {
                    workItemSlot19 = workItemSlot15 + 1;
                }
                do {
                    if (!skipSectionSixth) {
                        workItemNinth = (((Memory.readUint8(workItemSlot15)) & 1) == 0) ? ((Memory.readUint8(workItemSlot15)) >> 1) : Memory.readInt64(workItemSlot15, 8);
                    }
                    if (!skipSectionSixth) {
                        workItemSlot14 = Memory.readUint8(workItemSlot15);
                    }
                    if (!skipSectionSixth) {
                        computedMetricAux = workItemNinth;
                    }
                    repeatStep32: while (true) {
                        if (!skipSectionSixth) {
                            workItemTenth = (((Memory.readUint8(workItemSlot18)) & 1) == 0) ? ((Memory.readUint8(workItemSlot18)) >> 1) : Memory.readInt64(workItemSlot18, 8);
                        }
                        if (!skipSectionSixth) {
                            computedMetricNext = Memory.readUint8(workItemSlot18);
                        }
                        if (!skipSectionSixth) {
                            workItemSlot16 = workItemTenth;
                        }
                        shouldJumpStep24 = false;
                        shouldJumpStep28 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep23 = false;
                            shouldJumpStep27 = false;
                            if (((workItemSlot16 < computedMetricAux) ? workItemSlot16 : computedMetricAux) != 0) {
                                queryResultSlot18 = Memory.compare(((((workItemSlot14) & 1) == 0) ? workItemSlot19 : Memory.readInt64(workItemSlot15, 16)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemSlot18, 16) : (workItemSlot18 + 1)));
                                result = queryResultSlot18;
                                shouldJumpStep22 = false;
                                shouldJumpStep26 = false;
                                if (result != 0) {
                                    shouldJumpStep25 = false;
                                    if (((result) & BitUtils.bitMask(31)) == 0) {
                                        workItemSlot18 = workItemSlot18 + 48;
                                        shouldJumpStep25 = true;
                                    }
                                    if (shouldJumpStep25) {
                                        shouldJumpStep26 = true;
                                    }
                                    if (!shouldJumpStep26) {
                                        shouldJumpStep22 = true;
                                    }
                                }
                                if (shouldJumpStep26) {
                                    shouldJumpStep27 = true;
                                }
                                if (!shouldJumpStep27) {
                                    if (shouldJumpStep22) {
                                        shouldJumpStep23 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep27) {
                                shouldJumpStep28 = true;
                            }
                            if (!shouldJumpStep28) {
                                if (shouldJumpStep23) {
                                    shouldJumpStep24 = true;
                                }
                            }
                        }
                        if (shouldJumpStep28) {
                            continue repeatStep32;
                        }
                        shouldJumpStep31 = false;
                        if (!shouldJumpStep24) {
                            shouldJumpStep30 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep29 = false;
                                if (computedMetricAux >= workItemSlot16) {
                                    workItemSlot18 = workItemSlot18 + 48;
                                    shouldJumpStep29 = true;
                                }
                                if (shouldJumpStep29) {
                                    shouldJumpStep30 = true;
                                }
                            }
                            if (shouldJumpStep30) {
                                shouldJumpStep31 = true;
                            }
                        }
                        if (shouldJumpStep31) {
                            continue repeatStep32;
                        }
                        break;
                    }
                    if (!skipSectionSixth) {
                        computedMetricExtra = workItemSlot21 - 24;
                    }
                    repeatStep21: while (true) {
                        if (!skipSectionSixth) {
                            workItemSlot11 = (((Memory.readUint8(computedMetricExtra - 24)) & 1) == 0) ? ((Memory.readUint8(computedMetricExtra - 24)) >> 1) : Memory.readInt64(computedMetricExtra - 16);
                        }
                        if (!skipSectionSixth) {
                            computedMetricNext = Memory.readUint8(computedMetricExtra - 24);
                        }
                        if (!skipSectionSixth) {
                            workItemSlot16 = workItemSlot11;
                        }
                        shouldJumpStep13 = false;
                        shouldJumpStep17 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep12 = false;
                            shouldJumpStep16 = false;
                            if (((workItemSlot16 < computedMetricAux) ? workItemSlot16 : computedMetricAux) != 0) {
                                queryResultSlot19 = Memory.compare(((((workItemSlot14) & 1) == 0) ? workItemSlot19 : Memory.readInt64(workItemSlot15, 16)), ((((computedMetricNext) & 1) == 0) ? (computedMetricExtra - 23) : Memory.readInt64(computedMetricExtra - 8)));
                                result = queryResultSlot19;
                                shouldJumpStep11 = false;
                                shouldJumpStep15 = false;
                                if (result != 0) {
                                    shouldJumpStep14 = false;
                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                        computedMetricExtra = computedMetricExtra - 48;
                                        shouldJumpStep14 = true;
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                    if (!shouldJumpStep15) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                                if (!shouldJumpStep16) {
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                            }
                            if (!shouldJumpStep17) {
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                            }
                        }
                        if (shouldJumpStep17) {
                            continue repeatStep21;
                        }
                        shouldJumpStep20 = false;
                        if (!shouldJumpStep13) {
                            shouldJumpStep19 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep18 = false;
                                if (computedMetricAux < workItemSlot16) {
                                    computedMetricExtra = computedMetricExtra - 48;
                                    shouldJumpStep18 = true;
                                }
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                        }
                        if (shouldJumpStep20) {
                            continue repeatStep21;
                        }
                        break;
                    }
                    if (!skipSectionSixth) {
                        workItemSlot21 = computedMetricExtra - 24;
                    }
                    shouldJumpStep9 = false;
                    shouldJumpStep36 = false;
                    if (!skipSectionSixth) {
                        shouldJumpEighth = false;
                        shouldJumpStep35 = false;
                        if (workItemSlot18 < workItemSlot21) {
                            localDataSeventh = Memory.readInt64(workItemSlot18, 16);
                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(workItemSlot18));
                            Memory.writeInt64(workItemSlot18, 8, 0);
                            Memory.writeInt64(workItemSlot18, 16, 0);
                            Memory.writeInt64(workItemSlot18, 0);
                            targetX = workItemSlot18.positionX;
                            computedMetricFifth = workItemSlot18.positionZ;
                            computedMetricSixth = workItemSlot18.gridCol;
                            computedMetricNext = workItemSlot18.positionZ;
                            shouldJumpSeventh = false;
                            if (workItemSlot18.gridCol != 0) {
                                Memory.writeInt64(computedMetricNext, 16, localDataExtra);
                                Memory.writeInt64((workItemSlot18 + 32), 0);
                                Memory.writeInt64(workItemSlot18, 24, (workItemSlot18 + 32));
                                Memory.writeInt64(workItemSlot18, 40, 0);
                                if (((Memory.readUint8(workItemSlot18)) & 1) == 0) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    Memory.writeUint8(Memory.readInt64(workItemSlot18, 16), 0);
                                    Memory.writeInt64(workItemSlot18, 8, 0);
                                }
                            } else {
                                targetX = localDataExtra;
                                Memory.writeUint16(workItemSlot18, 0);
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep34 = false;
                            if (!shouldJumpEighth) {
                                Engine.executeHelperVariant46(workItemSlot18, 0);
                                Memory.writeInt64(workItemSlot18, 16, Memory.readInt64(workItemSlot21, 16));
                                Memory.writeBlock128(workItemSlot18, Memory.readBlock128(workItemSlot21));
                                Memory.writeInt64(workItemSlot21, 8, 0);
                                Memory.writeInt64(workItemSlot21, 16, 0);
                                Memory.writeInt64(workItemSlot21, 0);
                                Engine.executeHelperVariant48(((workItemSlot18 + 32) - 8), workItemSlot18.positionZ);
                                Memory.writeInt64((workItemSlot18 + 32) - 8, Memory.readInt64(computedMetricExtra));
                                Memory.writeInt64((workItemSlot18 + 32), Memory.readInt64(computedMetricExtra, 8));
                                Memory.writeInt64((workItemSlot18 + 32) + 8, Memory.readInt64((computedMetricExtra + 8) + 8));
                                computedMetricNext = Memory.readInt64(computedMetricExtra, 8);
                                workItemSlot14 = computedMetricExtra + 8;
                                workItemSlot16 = workItemSlot18 + 32;
                                if (Memory.readInt64(workItemSlot14, 8) != 0) {
                                    Memory.writeInt64(computedMetricNext, 16, workItemSlot16);
                                    Memory.writeInt64(computedMetricExtra, 8, 0);
                                    Memory.writeInt64(computedMetricExtra, 16, 0);
                                    Memory.writeInt64(computedMetricExtra, workItemSlot14);
                                } else {
                                    Memory.writeInt64(workItemSlot18, 24, workItemSlot16);
                                }
                                result = computedMetricExtra - 24;
                                if (((Memory.readUint8(result)) & 1) == 0) {
                                    Memory.writeUint16(computedMetricExtra - 24, 0);
                                } else {
                                    Memory.writeUint8(Memory.readInt64(computedMetricExtra - 8), 0);
                                    Memory.writeInt64(computedMetricExtra - 16, 0);
                                }
                                Engine.executeHelperVariant46(result, 0);
                                Memory.writeInt64(workItemSlot21, 16, localDataSeventh);
                                Memory.writeBlock128(workItemSlot21, Memory.readBlock128(localDataFifth));
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                localDataFifth = 0;
                                Engine.executeHelperVariant48(computedMetricExtra, Memory.readInt64(computedMetricExtra, 8));
                                Memory.writeInt64(computedMetricExtra, targetX);
                                Memory.writeInt64(computedMetricExtra, 8, computedMetricFifth);
                                Memory.writeInt64(computedMetricExtra, 16, computedMetricSixth);
                                workItemSlot12 = computedMetricFifth;
                                if (computedMetricSixth != 0) {
                                    Memory.writeInt64(workItemSlot12, 16, workItemSlot14);
                                    targetX = localDataExtra;
                                    Memory.writeInt64(localDataExtra, 0);
                                    Memory.writeInt64(localDataExtra, 8, 0);
                                } else {
                                    Memory.writeInt64(computedMetricExtra, workItemSlot14);
                                }
                                queryResultAlt = Engine.executeHelperVariant48(localDataAlt);
                                result = queryResultAlt;
                                shouldJumpStep33 = false;
                                if ((localDataFifth & 1) == 0) {
                                    workItemSlot18 = workItemSlot18 + 48;
                                    shouldJumpStep33 = true;
                                }
                                if (shouldJumpStep33) {
                                    shouldJumpStep34 = true;
                                }
                                if (!shouldJumpStep34) {
                                    queryResultAux = Memory.release(localDataSeventh);
                                    result = queryResultAux;
                                    workItemSlot18 = workItemSlot18 + 48;
                                    shouldJumpStep34 = true;
                                }
                            }
                            if (shouldJumpStep34) {
                                shouldJumpStep35 = true;
                            }
                        }
                        if (shouldJumpStep35) {
                            shouldJumpStep36 = true;
                        }
                        if (!shouldJumpStep36) {
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                        }
                    }
                } while (shouldJumpStep36);
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep218 = false;
                if (!shouldJumpStep10) {
                    if (!skipSectionSixth) {
                        computedMetricNext = 4;
                    }
                    skipSectionSixth = false;
                    computedMetricNext = (computedMetricNext) & 7;
                    shouldJumpStep217 = false;
                    if (computedMetricNext <= 4) {
                        if (((1 << ((computedMetricNext) & 31)) & 21) != 0) {
                            shouldJumpStep217 = true;
                        }
                    }
                    if (shouldJumpStep217) {
                        shouldJumpStep218 = true;
                    }
                }
                if (shouldJumpStep218) {
                    shouldJumpStep219 = true;
                }
            }
            if (shouldJumpStep219) {
                continue repeatStep220;
            }
            break;
        }
        return result;
    }

    static processAnimRigStepSeventh(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, workItemSlot13 = 0, workItemSlot14 = 0, queryResultAlt = 0, workItemSlot15 = 0, workItemSlot16 = 0, queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, skipSectionStep48 = false, shouldJumpStep49 = false, skipSectionStep50 = false, shouldJumpStep51 = false, skipSectionStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, skipSectionStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, enterBranchStep100 = false, shouldJumpStep101 = false;
        let result = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, targetX = 0, computedMetricAlt = 0, computedMetricAux = 0, localDataAlt = 0;
        let workItemTenth = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let workItemSlot11 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        computedMetricNext = (workItemTenth < workItemSlot11) ? workItemTenth : workItemSlot11;
        workItemNext = Memory.readUint8(zombie);
        workItemAlt = target;
        workItemAux = context;
        workItemExtra = zombie;
        workItemSixth = workItemSlot11;
        workItemSeventh = Memory.readUint8(target);
        workItemEighth = workItemTenth;
        shouldJumpStep101 = false;
        if (computedMetricNext != 0) {
            queryResult = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), ((((workItemNext) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)), computedMetricNext);
            workItemFifth = queryResult;
            if (workItemFifth != 0) {
                shouldJumpStep101 = true;
            }
        }
        if (!shouldJumpStep101) {
            workItemFifth = (workItemSixth >= workItemEighth) ? (workItemEighth < workItemSixth) : (~0);
        }
        let workItemSlot12 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        computedMetricNext = Memory.readUint8(context);
        workItemEighth = workItemSlot12;
        shouldJumpStep76 = false;
        shouldJumpStep95 = false;
        enterBranchStep98 = false;
        while (true) {
            if (enterBranchStep98 || (((workItemSixth < workItemEighth) ? workItemSixth : workItemEighth) != 0)) {
                enterBranchStep99 = Boolean(enterBranchStep98);
                if (!enterBranchStep99) {
                    queryResultNext = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), ((((workItemSeventh) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)));
                    result = queryResultNext;
                    shouldJumpStep75 = false;
                    shouldJumpStep94 = false;
                }
                if (enterBranchStep99 || (result != 0)) {
                    enterBranchStep100 = Boolean(enterBranchStep99);
                    if (!enterBranchStep100) {
                        if (((workItemFifth) & BitUtils.bitMask(31)) != 0) {
                            shouldJumpStep94 = true;
                        }
                    }
                    if (enterBranchStep100 || (!shouldJumpStep94)) {
                        enterBranchStep98 = false;
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            shouldJumpStep75 = true;
                        }
                        if (!shouldJumpStep75) {
                            return 0;
                        }
                    }
                }
                if (shouldJumpStep94) {
                    shouldJumpStep95 = true;
                }
                if (!shouldJumpStep95) {
                    if (shouldJumpStep75) {
                        shouldJumpStep76 = true;
                    }
                }
            }
            shouldJumpStep97 = false;
            if (!shouldJumpStep95) {
                skipSectionStep77 = Boolean(shouldJumpStep76);
                if (!skipSectionStep77) {
                    result = (workItemEighth >= workItemSixth) ? (workItemSixth < workItemEighth) : (~0);
                }
                shouldJumpStep96 = false;
                if (!skipSectionStep77) {
                    if (((workItemFifth) & BitUtils.bitMask(31)) == 0) {
                        shouldJumpStep96 = true;
                    }
                }
                if (shouldJumpStep96) {
                    shouldJumpStep97 = true;
                }
            }
            if (shouldJumpStep97) {
                enterBranchStep98 = true;
                continue;
            }
            break;
        }
        if (!skipSectionStep77) {
            shouldJumpStep47 = false;
        }
        if (!skipSectionStep77) {
            shouldJumpStep49 = false;
        }
        if (!skipSectionStep77) {
            shouldJumpStep51 = false;
        }
        if (!skipSectionStep77) {
            if (((result) & BitUtils.bitMask(31)) == 0) {
                localDataNext = Memory.readInt64(zombie, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                Memory.writeInt64(zombie, 0);
                targetX = zombie.positionX;
                computedMetricAlt = zombie.positionZ;
                computedMetricAux = zombie.gridCol;
                computedMetricNext = zombie.positionZ;
                workItemSixth = zombie + 24;
                workItemEighth = computedMetric + 32;
                if (zombie.gridCol == 0) {
                    shouldJumpStep51 = true;
                }
                if (!shouldJumpStep51) {
                    Memory.writeInt64(computedMetricNext, 16, workItemEighth);
                    Memory.writeInt64((zombie + 32), 0);
                    Memory.writeInt64(zombie, 24, (zombie + 32));
                    Memory.writeInt64(zombie, 40, 0);
                    if (((Memory.readUint8(zombie)) & 1) == 0) {
                        shouldJumpStep49 = true;
                    }
                    if (!shouldJumpStep49) {
                        Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                        Memory.writeInt64(zombie, 8, 0);
                        shouldJumpStep47 = true;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            skipSectionStep52 = Boolean(shouldJumpStep51);
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                skipSectionStep50 = Boolean(shouldJumpStep49);
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    skipSectionStep48 = Boolean(shouldJumpStep47);
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        localDataNext = Memory.readInt64(zombie, 16);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(zombie, 8, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(zombie, 16, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(zombie, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        targetX = zombie.positionX;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        computedMetricAlt = zombie.positionZ;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        computedMetricAux = zombie.gridCol;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        computedMetricNext = zombie.positionZ;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItemAlt = zombie + 24;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItemSixth = computedMetric + 32;
                    }
                }
            }
        }
        shouldJumpStep93 = false;
        if (!skipSectionStep77) {
            shouldJumpStep92 = false;
            if (!skipSectionStep52) {
                shouldJumpStep91 = false;
                if (!skipSectionStep50) {
                    shouldJumpStep90 = false;
                    if (!skipSectionStep48) {
                        shouldJumpStep89 = false;
                        if (zombie.gridCol != 0) {
                            Memory.writeInt64(computedMetricNext, 16, workItemSixth);
                            Memory.writeInt64((zombie + 32), 0);
                            Memory.writeInt64(zombie, 24, (zombie + 32));
                            Memory.writeInt64(zombie, 40, 0);
                            if (((Memory.readUint8(zombie)) & 1) == 0) {
                                shouldJumpStep89 = true;
                            }
                            if (!shouldJumpStep89) {
                                Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                                Memory.writeInt64(zombie, 8, 0);
                            }
                        } else {
                            Memory.writeUint16(zombie, 0);
                        }
                        if (shouldJumpStep89) {
                            shouldJumpStep90 = true;
                        }
                    }
                    if (shouldJumpStep90) {
                        shouldJumpStep91 = true;
                    }
                }
                if (shouldJumpStep91) {
                    shouldJumpStep92 = true;
                }
            }
            if (shouldJumpStep92) {
                shouldJumpStep93 = true;
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Engine.executeHelperVariant46(zombie, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(zombie, 16, Memory.readInt64(context, 16));
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeBlock128(zombie, Memory.readBlock128(context));
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 8, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 16, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Engine.executeHelperVariant48(workItemAlt, zombie.positionZ);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64((zombie + 32) - 8, context.positionX);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64((zombie + 32), context.positionZ);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64((zombie + 32) + 8, Memory.readInt64((context + 32) + 8));
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        computedMetricNext = context.positionZ;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItemExtra = zombie + 32;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItemFifth = context + 24;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItemSeventh = context + 32;
                    }
                }
            }
        }
        shouldJumpStep83 = false;
        shouldJumpStep88 = false;
        if (!skipSectionStep77) {
            shouldJumpStep82 = false;
            shouldJumpStep87 = false;
            if (!skipSectionStep52) {
                shouldJumpStep81 = false;
                shouldJumpStep86 = false;
                if (!skipSectionStep50) {
                    shouldJumpStep80 = false;
                    shouldJumpStep85 = false;
                    if (!skipSectionStep48) {
                        shouldJumpStep79 = false;
                        shouldJumpStep84 = false;
                        if (Memory.readInt64(workItemSeventh, 8) != 0) {
                            Memory.writeInt64(computedMetricNext, 16, workItemExtra);
                            Memory.writeInt64(workItemFifth, workItemSeventh);
                            Memory.writeInt64(workItemSeventh, 0);
                            Memory.writeInt64(workItemSeventh, 8, 0);
                            if (((Memory.readUint8(context)) & 1) != 0) {
                                shouldJumpStep84 = true;
                            }
                            if (!shouldJumpStep84) {
                                Memory.writeUint16(context, 0);
                            }
                        } else {
                            Memory.writeInt64(workItemAlt, workItemExtra);
                            shouldJumpStep78 = false;
                            if (((Memory.readUint8(context)) & 1) == 0) {
                                Memory.writeUint16(context, 0);
                                shouldJumpStep78 = true;
                            }
                            if (shouldJumpStep78) {
                                shouldJumpStep79 = true;
                            }
                            if (!shouldJumpStep79) {
                                Memory.writeUint8(Memory.readInt64(context, 16), 0);
                                Memory.writeInt64(context, 8, 0);
                            }
                        }
                        if (shouldJumpStep84) {
                            shouldJumpStep85 = true;
                        }
                        if (!shouldJumpStep85) {
                            if (shouldJumpStep79) {
                                shouldJumpStep80 = true;
                            }
                        }
                    }
                    if (shouldJumpStep85) {
                        shouldJumpStep86 = true;
                    }
                    if (!shouldJumpStep86) {
                        if (shouldJumpStep80) {
                            shouldJumpStep81 = true;
                        }
                    }
                }
                if (shouldJumpStep86) {
                    shouldJumpStep87 = true;
                }
                if (!shouldJumpStep87) {
                    if (shouldJumpStep81) {
                        shouldJumpStep82 = true;
                    }
                }
            }
            if (shouldJumpStep87) {
                shouldJumpStep88 = true;
            }
            if (!shouldJumpStep88) {
                if (shouldJumpStep82) {
                    shouldJumpStep83 = true;
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Engine.executeHelperVariant46(context, 0);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 16, localDataNext);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeBlock128(context, Memory.readBlock128(localData));
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        localDataAlt = 0;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        localDataNext = 0;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        localData = 0;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Engine.executeHelperVariant48(workItemFifth, context.positionZ);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 24, targetX);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 32, computedMetricAlt);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Memory.writeInt64(context, 40, computedMetricAux);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        workItem = computedMetricAlt;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        if (computedMetricAux != 0) {
                            Memory.writeInt64(workItem, 16, workItemSeventh);
                            Memory.writeInt64(workItemSixth, 0);
                            Memory.writeInt64(workItemSixth, 8, 0);
                        } else {
                            Memory.writeInt64(workItemFifth, workItemSeventh);
                        }
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        result = 1;
                    }
                }
            }
        }
        if (!skipSectionStep77) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        return result;
                    }
                }
            }
        }
        skipSectionStep77 = false;
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    localDataNext = Memory.readInt64(target, 16);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeBlock128(localData, Memory.readBlock128(target));
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(target, 8, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(target, 16, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(target, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    targetX = target.positionX;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    computedMetricAlt = target.positionZ;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    computedMetricAux = target.gridCol;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    computedMetricNext = target.positionZ;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemFifth = target + 24;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemEighth = computedMetric + 32;
                }
            }
        }
        shouldJumpStep74 = false;
        if (!skipSectionStep52) {
            shouldJumpStep73 = false;
            if (!skipSectionStep50) {
                shouldJumpStep72 = false;
                if (!skipSectionStep48) {
                    shouldJumpStep71 = false;
                    if (target.gridCol != 0) {
                        Memory.writeInt64(computedMetricNext, 16, workItemEighth);
                        Memory.writeInt64((target + 32), 0);
                        Memory.writeInt64(target, 24, (target + 32));
                        Memory.writeInt64(target, 40, 0);
                        if (((Memory.readUint8(target)) & 1) == 0) {
                            shouldJumpStep71 = true;
                        }
                        if (!shouldJumpStep71) {
                            Memory.writeUint8(Memory.readInt64(target, 16), 0);
                            Memory.writeInt64(target, 8, 0);
                        }
                    } else {
                        Memory.writeUint16(target, 0);
                    }
                    if (shouldJumpStep71) {
                        shouldJumpStep72 = true;
                    }
                }
                if (shouldJumpStep72) {
                    shouldJumpStep73 = true;
                }
            }
            if (shouldJumpStep73) {
                shouldJumpStep74 = true;
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Engine.executeHelperVariant46(target, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(target, 16, Memory.readInt64(context, 16));
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeBlock128(target, Memory.readBlock128(context));
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 8, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 16, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Engine.executeHelperVariant48(workItemFifth, target.positionZ);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64((target + 32) - 8, context.positionX);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64((target + 32), context.positionZ);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64((target + 32) + 8, Memory.readInt64((context + 32) + 8));
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    computedMetricNext = context.positionZ;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemSixth = context + 24;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemSeventh = target + 32;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemNinth = context + 32;
                }
            }
        }
        shouldJumpStep66 = false;
        shouldJumpStep70 = false;
        if (!skipSectionStep52) {
            shouldJumpStep65 = false;
            shouldJumpStep69 = false;
            if (!skipSectionStep50) {
                shouldJumpStep64 = false;
                shouldJumpStep68 = false;
                if (!skipSectionStep48) {
                    shouldJumpStep63 = false;
                    shouldJumpStep67 = false;
                    if (Memory.readInt64(workItemNinth, 8) != 0) {
                        Memory.writeInt64(computedMetricNext, 16, workItemSeventh);
                        Memory.writeInt64(workItemSixth, workItemNinth);
                        Memory.writeInt64(workItemNinth, 0);
                        Memory.writeInt64(workItemNinth, 8, 0);
                        if (((Memory.readUint8(context)) & 1) != 0) {
                            shouldJumpStep67 = true;
                        }
                        if (!shouldJumpStep67) {
                            Memory.writeUint16(context, 0);
                        }
                    } else {
                        Memory.writeInt64(workItemFifth, workItemSeventh);
                        shouldJumpStep62 = false;
                        if (((Memory.readUint8(context)) & 1) == 0) {
                            Memory.writeUint16(context, 0);
                            shouldJumpStep62 = true;
                        }
                        if (shouldJumpStep62) {
                            shouldJumpStep63 = true;
                        }
                        if (!shouldJumpStep63) {
                            Memory.writeUint8(Memory.readInt64(context, 16), 0);
                            Memory.writeInt64(context, 8, 0);
                        }
                    }
                    if (shouldJumpStep67) {
                        shouldJumpStep68 = true;
                    }
                    if (!shouldJumpStep68) {
                        if (shouldJumpStep63) {
                            shouldJumpStep64 = true;
                        }
                    }
                }
                if (shouldJumpStep68) {
                    shouldJumpStep69 = true;
                }
                if (!shouldJumpStep69) {
                    if (shouldJumpStep64) {
                        shouldJumpStep65 = true;
                    }
                }
            }
            if (shouldJumpStep69) {
                shouldJumpStep70 = true;
            }
            if (!shouldJumpStep70) {
                if (shouldJumpStep65) {
                    shouldJumpStep66 = true;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Engine.executeHelperVariant46(context, 0);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 16, localDataNext);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeBlock128(context, Memory.readBlock128(localData));
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    localDataAlt = 0;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    localDataNext = 0;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    localData = 0;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Engine.executeHelperVariant48(workItemSixth, context.positionZ);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 24, targetX);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 32, computedMetricAlt);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Memory.writeInt64(context, 40, computedMetricAux);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItem = computedMetricAlt;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    if (computedMetricAux != 0) {
                        Memory.writeInt64(workItem, 16, workItemNinth);
                        Memory.writeInt64(workItemEighth, 0);
                        Memory.writeInt64(workItemEighth, 8, 0);
                    } else {
                        Memory.writeInt64(workItemSixth, workItemNinth);
                    }
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemSlot13 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemSlot14 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    computedMetricNext = Memory.readUint8(zombie);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemNext = Memory.readUint8(target);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemAux = workItemSlot13;
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    workItemSixth = workItemSlot14;
                }
            }
        }
        shouldJumpStep57 = false;
        if (!skipSectionStep52) {
            shouldJumpStep56 = false;
            if (!skipSectionStep50) {
                shouldJumpStep55 = false;
                if (!skipSectionStep48) {
                    shouldJumpStep54 = false;
                    if (((workItemAux < workItemSixth) ? workItemAux : workItemSixth) != 0) {
                        queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)));
                        result = queryResultAlt;
                        shouldJumpStep53 = false;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                shouldJumpStep53 = true;
                            }
                            if (!shouldJumpStep53) {
                                return 1;
                            }
                        }
                        if (shouldJumpStep53) {
                            shouldJumpStep54 = true;
                        }
                    }
                    if (shouldJumpStep54) {
                        shouldJumpStep55 = true;
                    }
                }
                if (shouldJumpStep55) {
                    shouldJumpStep56 = true;
                }
            }
            if (shouldJumpStep56) {
                shouldJumpStep57 = true;
            }
        }
        enterBranchStep58 = Boolean(shouldJumpStep57);
        if (!enterBranchStep58) {
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        shouldJumpSixth = false;
                    }
                }
            }
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        shouldJumpEighth = false;
                    }
                }
            }
            if (!skipSectionStep52) {
                if (!skipSectionStep50) {
                    if (!skipSectionStep48) {
                        shouldJumpStep10 = false;
                    }
                }
            }
        }
        if (enterBranchStep58 || (!skipSectionStep52)) {
            enterBranchStep59 = Boolean(enterBranchStep58);
            if (enterBranchStep59 || (!skipSectionStep50)) {
                enterBranchStep60 = Boolean(enterBranchStep59);
                if (enterBranchStep60 || (!skipSectionStep48)) {
                    enterBranchStep61 = Boolean(enterBranchStep60);
                    if (enterBranchStep61 || (workItemSixth < workItemAux)) {
                        localDataNext = Memory.readInt64(zombie, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                        Memory.writeInt64(zombie, 8, 0);
                        Memory.writeInt64(zombie, 16, 0);
                        Memory.writeInt64(zombie, 0);
                        targetX = zombie.positionX;
                        computedMetricAlt = zombie.positionZ;
                        computedMetricAux = zombie.gridCol;
                        computedMetricNext = zombie.positionZ;
                        workItemAux = zombie + 24;
                        workItemSixth = computedMetric + 32;
                        if (zombie.gridCol == 0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.writeInt64(computedMetricNext, 16, workItemSixth);
                            Memory.writeInt64((zombie + 32), 0);
                            Memory.writeInt64(zombie, 24, (zombie + 32));
                            Memory.writeInt64(zombie, 40, 0);
                            if (((Memory.readUint8(zombie)) & 1) == 0) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                                Memory.writeInt64(zombie, 8, 0);
                                shouldJumpSixth = true;
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    skipSectionStep11 = Boolean(shouldJumpStep10);
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    if (!skipSectionStep11) {
                        skipSectionStep9 = Boolean(shouldJumpEighth);
                    }
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    if (!skipSectionStep11) {
                        if (!skipSectionStep9) {
                            skipSectionSeventh = Boolean(shouldJumpSixth);
                        }
                    }
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    if (!skipSectionStep11) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSeventh) {
                                result = 1;
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep52) {
            if (!skipSectionStep50) {
                if (!skipSectionStep48) {
                    if (!skipSectionStep11) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSeventh) {
                                return result;
                            }
                        }
                    }
                }
            }
        }
        skipSectionStep52 = false;
        skipSectionStep50 = false;
        if (!skipSectionStep48) {
            if (!skipSectionStep11) {
                if (!skipSectionStep9) {
                    if (!skipSectionSeventh) {
                        Memory.writeUint16(zombie, 0);
                    }
                }
            }
        }
        skipSectionStep48 = false;
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant46(zombie, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(zombie, Memory.readBlock128(target));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 8, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 16, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48(workItemSixth, zombie.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((zombie + 32) - 8, target.positionX);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((zombie + 32), target.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((zombie + 32) + 8, Memory.readInt64((target + 32) + 8));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    computedMetricNext = target.positionZ;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemExtra = zombie + 32;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemFifth = target + 24;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemSeventh = target + 32;
                }
            }
        }
        shouldJumpStep42 = false;
        shouldJumpStep46 = false;
        if (!skipSectionStep11) {
            shouldJumpStep41 = false;
            shouldJumpStep45 = false;
            if (!skipSectionStep9) {
                shouldJumpStep40 = false;
                shouldJumpStep44 = false;
                if (!skipSectionSeventh) {
                    shouldJumpStep39 = false;
                    shouldJumpStep43 = false;
                    if (Memory.readInt64(workItemSeventh, 8) != 0) {
                        Memory.writeInt64(computedMetricNext, 16, workItemExtra);
                        Memory.writeInt64(workItemFifth, workItemSeventh);
                        Memory.writeInt64(workItemSeventh, 0);
                        Memory.writeInt64(workItemSeventh, 8, 0);
                        if (((Memory.readUint8(target)) & 1) != 0) {
                            shouldJumpStep43 = true;
                        }
                        if (!shouldJumpStep43) {
                            Memory.writeUint16(target, 0);
                        }
                    } else {
                        Memory.writeInt64(workItemSixth, workItemExtra);
                        shouldJumpStep38 = false;
                        if (((Memory.readUint8(target)) & 1) == 0) {
                            Memory.writeUint16(target, 0);
                            shouldJumpStep38 = true;
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                        if (!shouldJumpStep39) {
                            Memory.writeUint8(Memory.readInt64(target, 16), 0);
                            Memory.writeInt64(target, 8, 0);
                        }
                    }
                    if (shouldJumpStep43) {
                        shouldJumpStep44 = true;
                    }
                    if (!shouldJumpStep44) {
                        if (shouldJumpStep39) {
                            shouldJumpStep40 = true;
                        }
                    }
                }
                if (shouldJumpStep44) {
                    shouldJumpStep45 = true;
                }
                if (!shouldJumpStep45) {
                    if (shouldJumpStep40) {
                        shouldJumpStep41 = true;
                    }
                }
            }
            if (shouldJumpStep45) {
                shouldJumpStep46 = true;
            }
            if (!shouldJumpStep46) {
                if (shouldJumpStep41) {
                    shouldJumpStep42 = true;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant46(target, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 16, localDataNext);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(target, Memory.readBlock128(localData));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localDataAlt = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localDataNext = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localData = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48(workItemFifth, target.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 24, targetX);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 32, computedMetricAlt);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 40, computedMetricAux);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItem = computedMetricAlt;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    if (computedMetricAux != 0) {
                        Memory.writeInt64(workItem, 16, workItemSeventh);
                        Memory.writeInt64(workItemEighth, 0);
                        Memory.writeInt64(workItemEighth, 8, 0);
                    } else {
                        Memory.writeInt64(workItemFifth, workItemSeventh);
                    }
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemSlot15 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemSlot16 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    computedMetricNext = Memory.readUint8(target);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemNext = Memory.readUint8(context);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemExtra = workItemSlot15;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemSixth = workItemSlot16;
                }
            }
        }
        shouldJumpStep33 = false;
        if (!skipSectionStep11) {
            shouldJumpStep32 = false;
            if (!skipSectionStep9) {
                shouldJumpStep31 = false;
                if (!skipSectionSeventh) {
                    shouldJumpStep30 = false;
                    if (((workItemExtra < workItemSixth) ? workItemExtra : workItemSixth) != 0) {
                        queryResultAux = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)));
                        result = queryResultAux;
                        shouldJumpStep29 = false;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                shouldJumpStep29 = true;
                            }
                            if (!shouldJumpStep29) {
                                return 1;
                            }
                        }
                        if (shouldJumpStep29) {
                            shouldJumpStep30 = true;
                        }
                    }
                    if (shouldJumpStep30) {
                        shouldJumpStep31 = true;
                    }
                }
                if (shouldJumpStep31) {
                    shouldJumpStep32 = true;
                }
            }
            if (shouldJumpStep32) {
                shouldJumpStep33 = true;
            }
        }
        enterBranchStep34 = Boolean(shouldJumpStep33);
        if (!enterBranchStep34) {
            shouldJumpStep24 = false;
            shouldJumpStep28 = false;
        }
        if (enterBranchStep34 || (!skipSectionStep11)) {
            enterBranchStep35 = Boolean(enterBranchStep34);
            if (!enterBranchStep35) {
                shouldJumpStep23 = false;
                shouldJumpStep27 = false;
            }
            if (enterBranchStep35 || (!skipSectionStep9)) {
                enterBranchStep36 = Boolean(enterBranchStep35);
                if (!enterBranchStep36) {
                    shouldJumpStep22 = false;
                    shouldJumpStep26 = false;
                }
                if (enterBranchStep36 || (!skipSectionSeventh)) {
                    enterBranchStep37 = Boolean(enterBranchStep36);
                    if (!enterBranchStep37) {
                        shouldJumpStep21 = false;
                        shouldJumpStep25 = false;
                    }
                    if (enterBranchStep37 || (workItemSixth < workItemExtra)) {
                        localDataNext = Memory.readInt64(target, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(target));
                        Memory.writeInt64(target, 8, 0);
                        Memory.writeInt64(target, 16, 0);
                        Memory.writeInt64(target, 0);
                        targetX = target.positionX;
                        computedMetricAlt = target.positionZ;
                        computedMetricAux = target.gridCol;
                        computedMetricNext = target.positionZ;
                        workItemSixth = computedMetric + 32;
                        if (target.gridCol == 0) {
                            shouldJumpStep25 = true;
                        }
                        if (!shouldJumpStep25) {
                            Memory.writeInt64(computedMetricNext, 16, workItemSixth);
                            Memory.writeInt64(target, 24, workItemSeventh);
                            Memory.writeInt64(workItemSeventh, 0);
                            Memory.writeInt64(workItemSeventh, 8, 0);
                            if (((Memory.readUint8(target)) & 1) == 0) {
                                shouldJumpStep21 = true;
                            }
                            if (!shouldJumpStep21) {
                                Memory.writeUint8(Memory.readInt64(target, 16), 0);
                                Memory.writeInt64(target, 8, 0);
                            }
                        }
                    } else {
                        return 1;
                        Memory.writeUint16(target, 0);
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                    }
                    if (!shouldJumpStep26) {
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                        }
                    }
                }
                if (shouldJumpStep26) {
                    shouldJumpStep27 = true;
                }
                if (!shouldJumpStep27) {
                    if (shouldJumpStep22) {
                        shouldJumpStep23 = true;
                    }
                }
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
            }
            if (!shouldJumpStep28) {
                if (shouldJumpStep23) {
                    shouldJumpStep24 = true;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant46(target, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 16, Memory.readInt64(context, 16));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(target, Memory.readBlock128(context));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 8, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 16, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48(workItemFifth, target.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 24, context.positionX);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 32, context.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(target, 40, Memory.readInt64((context + 32) + 8));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    computedMetricNext = context.positionZ;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemExtra = context + 24;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItemEighth = context + 32;
                }
            }
        }
        shouldJumpStep16 = false;
        shouldJumpStep20 = false;
        if (!skipSectionStep11) {
            shouldJumpStep15 = false;
            shouldJumpStep19 = false;
            if (!skipSectionStep9) {
                shouldJumpStep14 = false;
                shouldJumpStep18 = false;
                if (!skipSectionSeventh) {
                    shouldJumpStep13 = false;
                    shouldJumpStep17 = false;
                    if (Memory.readInt64(workItemEighth, 8) != 0) {
                        Memory.writeInt64(computedMetricNext, 16, workItemSeventh);
                        Memory.writeInt64(workItemExtra, workItemEighth);
                        Memory.writeInt64(workItemEighth, 0);
                        Memory.writeInt64(workItemEighth, 8, 0);
                        if (((Memory.readUint8(context)) & 1) != 0) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            Memory.writeUint16(context, 0);
                        }
                    } else {
                        Memory.writeInt64(workItemFifth, workItemSeventh);
                        shouldJumpStep12 = false;
                        if (((Memory.readUint8(context)) & 1) == 0) {
                            Memory.writeUint16(context, 0);
                            shouldJumpStep12 = true;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            Memory.writeUint8(Memory.readInt64(context, 16), 0);
                            Memory.writeInt64(context, 8, 0);
                        }
                    }
                    if (shouldJumpStep17) {
                        shouldJumpStep18 = true;
                    }
                    if (!shouldJumpStep18) {
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                    }
                }
                if (shouldJumpStep18) {
                    shouldJumpStep19 = true;
                }
                if (!shouldJumpStep19) {
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                }
            }
            if (shouldJumpStep19) {
                shouldJumpStep20 = true;
            }
            if (!shouldJumpStep20) {
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant46(context, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 16, localDataNext);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(context, Memory.readBlock128(localData));
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localDataAlt = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localDataNext = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    localData = 0;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48(workItemExtra, context.positionZ);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 24, targetX);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 32, computedMetricAlt);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(context, 40, computedMetricAux);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    workItem = computedMetricAlt;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    if (computedMetricAux != 0) {
                        Memory.writeInt64(workItem, 16, workItemEighth);
                        Memory.writeInt64(workItemSixth, 0);
                        Memory.writeInt64(workItemSixth, 8, 0);
                        Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
                        return 2;
                    }
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(workItemExtra, workItemEighth);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    result = 2;
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionStep9) {
                if (!skipSectionSeventh) {
                    return result;
                }
            }
        }
        skipSectionStep11 = false;
        skipSectionStep9 = false;
        if (!skipSectionSeventh) {
            Memory.writeUint16(zombie, 0);
        }
        skipSectionSeventh = false;
        Engine.executeHelperVariant46(zombie, 0);
        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        Memory.writeInt64(target, 8, 0);
        Memory.writeInt64(target, 16, 0);
        Memory.writeInt64(target, 0);
        Engine.executeHelperVariant48(workItemAux, zombie.positionZ);
        Memory.writeInt64((zombie + 32) - 8, target.positionX);
        Memory.writeInt64((zombie + 32), target.positionZ);
        Memory.writeInt64((zombie + 32) + 8, target.gridCol);
        computedMetricNext = target.positionZ;
        workItemExtra = zombie + 32;
        shouldJumpFirst = false;
        shouldJumpFifth = false;
        if (target.gridCol != 0) {
            Memory.writeInt64(computedMetricNext, 16, workItemExtra);
            Memory.writeInt64(workItemFifth, workItemSeventh);
            Memory.writeInt64(workItemSeventh, 0);
            Memory.writeInt64(workItemSeventh, 8, 0);
            if (((Memory.readUint8(target)) & 1) != 0) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                Memory.writeUint16(target, 0);
                shouldJumpFirst = true;
            }
        }
        if (!shouldJumpFifth) {
            skipSectionFourth = Boolean(shouldJumpFirst);
            if (!skipSectionFourth) {
                Memory.writeInt64(workItemAux, workItemExtra);
            }
            if (!skipSectionFourth) {
                shouldJumpSecond = false;
            }
            if (!skipSectionFourth) {
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeUint16(target, 0);
                    shouldJumpSecond = true;
                }
            }
            if (!skipSectionFourth) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionThird) {
                Memory.writeUint8(Memory.readInt64(target, 16), 0);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionThird) {
                Memory.writeInt64(target, 8, 0);
            }
        }
        if (!skipSectionFourth) {
            skipSectionThird = false;
        }
        skipSectionFourth = false;
        Engine.executeHelperVariant46(target, 0);
        Memory.writeInt64(target, 16, localDataNext);
        Memory.writeBlock128(target, Memory.readBlock128(localData));
        localDataAlt = 0;
        localDataNext = 0;
        localData = 0;
        Engine.executeHelperVariant48(workItemFifth, target.positionZ);
        Memory.writeInt64(target, 24, targetX);
        Memory.writeInt64(target, 32, computedMetricAlt);
        Memory.writeInt64(target, 40, computedMetricAux);
        workItem = computedMetricAlt;
        if (computedMetricAux != 0) {
            Memory.writeInt64(workItem, 16, workItemSeventh);
            Memory.writeInt64(workItemSixth, 0);
            Memory.writeInt64(workItemSixth, 8, 0);
            Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
            return 2;
        }
        Memory.writeInt64(workItemFifth, workItemSeventh);
        Engine.executeHelperVariant48((computedMetric + 24), computedMetric);
        return 2;
    }

    static processAnimRigStepEighth(zombie, target, context, options) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSlot15 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let result = 0, workItemExtra = 0, computedMetric = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, targetX = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let queryResult = Plant.processAnimRigStepSeventh(zombie, target, context, workItemSlot15);
        let workItemSlot16 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        let workItemSlot17 = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
        computedMetric = Memory.readUint8(context);
        workItemFifth = Memory.readUint8(options);
        workItemSixth = queryResult;
        workItemSeventh = zombie;
        workItemEighth = context;
        workItemNinth = workItemSlot16;
        workItemTenth = options;
        workItemSlot11 = queryResult;
        workItemSlot12 = workItemSlot17;
        shouldJumpStep30 = false;
        if (((workItemNinth < workItemSlot12) ? workItemNinth : workItemSlot12) != 0) {
            queryResultNext = Memory.compare(((((workItemFifth) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)));
            result = queryResultNext;
            shouldJumpStep29 = false;
            if (result != 0) {
                if (((result) & BitUtils.bitMask(31)) != 0) {
                    shouldJumpStep29 = true;
                }
                if (!shouldJumpStep29) {
                    return workItemSlot11;
                }
            }
            if (shouldJumpStep29) {
                shouldJumpStep30 = true;
            }
        }
        enterBranchStep31 = Boolean(shouldJumpStep30);
        if (!enterBranchStep31) {
            shouldJumpSixth = false;
            shouldJumpStep10 = false;
            shouldJumpStep17 = false;
            shouldJumpStep20 = false;
            shouldJumpStep26 = false;
            shouldJumpStep28 = false;
        }
        if (enterBranchStep31 || (workItemSlot12 < workItemNinth)) {
            localDataAlt = Memory.readInt64(context, 16);
            Memory.writeBlock128(localData, Memory.readBlock128(context));
            Memory.writeInt64(context, 8, 0);
            Memory.writeInt64(context, 16, 0);
            Memory.writeInt64(context, 0);
            targetX = context.positionX;
            computedMetricNext = context.positionZ;
            computedMetricAlt = context.gridCol;
            computedMetric = context.positionZ;
            workItemNinth = context + 24;
            workItemSlot14 = localData + 32;
            shouldJumpStep27 = false;
            if (context.gridCol != 0) {
                Memory.writeInt64(computedMetric, 16, workItemSlot14);
                Memory.writeInt64((context + 32), 0);
                Memory.writeInt64(context, 24, (context + 32));
                Memory.writeInt64(context, 40, 0);
                if (((Memory.readUint8(context)) & 1) == 0) {
                    shouldJumpStep27 = true;
                }
                if (!shouldJumpStep27) {
                    Memory.writeUint8(Memory.readInt64(context, 16), 0);
                    Memory.writeInt64(context, 8, 0);
                }
            } else {
                Memory.writeUint16(context, 0);
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
            }
            if (!shouldJumpStep28) {
                Engine.executeHelperVariant46(context, 0);
                Memory.writeInt64(context, 16, Memory.readInt64(options, 16));
                Memory.writeBlock128(context, Memory.readBlock128(options));
                Memory.writeInt64(options, 8, 0);
                Memory.writeInt64(options, 16, 0);
                Memory.writeInt64(options, 0);
                Engine.executeHelperVariant48(workItemNinth, context.positionZ);
                Memory.writeInt64((context + 32) - 8, options.positionX);
                Memory.writeInt64((context + 32), options.positionZ);
                Memory.writeInt64((context + 32) + 8, Memory.readInt64((options + 32) + 8));
                computedMetric = options.positionZ;
                workItemSlot11 = options + 24;
                workItemSlot12 = options + 32;
                workItemSlot13 = context + 32;
                shouldJumpStep25 = false;
                stepGuard: {
                    shouldJumpStep24 = false;
                    if (Memory.readInt64(workItemSlot12, 8) != 0) {
                        Memory.writeInt64(computedMetric, 16, workItemSlot13);
                        Memory.writeInt64(workItemSlot11, workItemSlot12);
                        Memory.writeInt64(workItemSlot12, 0);
                        Memory.writeInt64(workItemSlot12, 8, 0);
                        if (((Memory.readUint8(options)) & 1) != 0) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            Memory.writeUint16(options, 0);
                        }
                    } else {
                        Memory.writeInt64(workItemNinth, workItemSlot13);
                        if (((Memory.readUint8(options)) & 1) == 0) {
                            Memory.writeUint16(options, 0);
                            break stepGuard;
                        }
                        Memory.writeUint8(Memory.readInt64(options, 16), 0);
                        Memory.writeInt64(options, 8, 0);
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                    }
                }
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                }
                if (!shouldJumpStep26) {
                    Engine.executeHelperVariant46(options, 0);
                    Memory.writeInt64(options, 16, localDataAlt);
                    Memory.writeBlock128(options, Memory.readBlock128(localData));
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = 0;
                    Engine.executeHelperVariant48(workItemSlot11, options.positionZ);
                    Memory.writeInt64(options, 24, targetX);
                    Memory.writeInt64(options, 32, computedMetricNext);
                    Memory.writeInt64(options, 40, computedMetricAlt);
                    workItemExtra = computedMetricNext;
                    if (computedMetricAlt != 0) {
                        Memory.writeInt64(workItemExtra, 16, workItemSlot12);
                        Memory.writeInt64(workItemSlot14, 0);
                        Memory.writeInt64(workItemSlot14, 8, 0);
                    } else {
                        Memory.writeInt64(workItemSlot11, workItemSlot12);
                    }
                    Engine.executeHelperVariant48((localData + 24), localData);
                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                    computedMetric = Memory.readUint8(target);
                    workItemFifth = Memory.readUint8(context);
                    workItemTenth = workItem;
                    workItemSlot11 = (workItemSixth) + 1;
                    workItemSlot12 = workItemNext;
                    shouldJumpStep22 = false;
                    if (((workItemTenth < workItemSlot12) ? workItemTenth : workItemSlot12) != 0) {
                        queryResultAlt = Memory.compare(((((workItemFifth) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)));
                        result = queryResultAlt;
                        shouldJumpStep21 = false;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                shouldJumpStep21 = true;
                            }
                            if (!shouldJumpStep21) {
                                return workItemSlot11;
                            }
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                        }
                    }
                    enterBranchStep23 = Boolean(shouldJumpStep22);
                    if (!enterBranchStep23) {
                        shouldJumpFifth = false;
                        shouldJumpStep9 = false;
                        shouldJumpStep16 = false;
                        shouldJumpStep19 = false;
                    }
                    if (enterBranchStep23 || (workItemSlot12 < workItemTenth)) {
                        localDataAlt = Memory.readInt64(target, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(target));
                        Memory.writeInt64(target, 8, 0);
                        Memory.writeInt64(target, 16, 0);
                        Memory.writeInt64(target, 0);
                        targetX = target.positionX;
                        computedMetricNext = target.positionZ;
                        computedMetricAlt = target.gridCol;
                        computedMetric = target.positionZ;
                        workItemTenth = target + 24;
                        workItemSlot11 = localData + 32;
                        shouldJumpStep18 = false;
                        if (target.gridCol != 0) {
                            Memory.writeInt64(computedMetric, 16, workItemSlot11);
                            Memory.writeInt64((target + 32), 0);
                            Memory.writeInt64(target, 24, (target + 32));
                            Memory.writeInt64(target, 40, 0);
                            if (((Memory.readUint8(target)) & 1) == 0) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                Memory.writeUint8(Memory.readInt64(target, 16), 0);
                                Memory.writeInt64(target, 8, 0);
                            }
                        } else {
                            Memory.writeUint16(target, 0);
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            Engine.executeHelperVariant46(target, 0);
                            Memory.writeInt64(target, 16, Memory.readInt64(context, 16));
                            Memory.writeBlock128(target, Memory.readBlock128(context));
                            Memory.writeInt64(context, 8, 0);
                            Memory.writeInt64(context, 16, 0);
                            Memory.writeInt64(context, 0);
                            Engine.executeHelperVariant48(workItemTenth, target.positionZ);
                            Memory.writeInt64((target + 32) - 8, context.positionX);
                            Memory.writeInt64((target + 32), context.positionZ);
                            Memory.writeInt64((target + 32) + 8, context.gridCol);
                            computedMetric = context.positionZ;
                            workItemSlot14 = target + 32;
                            shouldJumpStep15 = false;
                            stepGuardSecond: {
                                shouldJumpStep14 = false;
                                if (context.gridCol != 0) {
                                    Memory.writeInt64(computedMetric, 16, workItemSlot14);
                                    Memory.writeInt64(workItemNinth, workItemSlot13);
                                    Memory.writeInt64(workItemSlot13, 0);
                                    Memory.writeInt64(workItemSlot13, 8, 0);
                                    if (((Memory.readUint8(context)) & 1) != 0) {
                                        shouldJumpStep14 = true;
                                    }
                                    if (!shouldJumpStep14) {
                                        Memory.writeUint16(context, 0);
                                    }
                                } else {
                                    Memory.writeInt64(workItemTenth, workItemSlot14);
                                    if (((Memory.readUint8(context)) & 1) == 0) {
                                        Memory.writeUint16(context, 0);
                                        break stepGuardSecond;
                                    }
                                    Memory.writeUint8(Memory.readInt64(context, 16), 0);
                                    Memory.writeInt64(context, 8, 0);
                                }
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                }
                            }
                            if (shouldJumpStep15) {
                                shouldJumpStep16 = true;
                            }
                            if (!shouldJumpStep16) {
                                Engine.executeHelperVariant46(context, 0);
                                Memory.writeInt64(context, 16, localDataAlt);
                                Memory.writeBlock128(context, Memory.readBlock128(localData));
                                localDataNext = 0;
                                localDataAlt = 0;
                                localData = 0;
                                Engine.executeHelperVariant48(workItemNinth, context.positionZ);
                                Memory.writeInt64(context, 24, targetX);
                                Memory.writeInt64(context, 32, computedMetricNext);
                                Memory.writeInt64(context, 40, computedMetricAlt);
                                workItemExtra = computedMetricNext;
                                if (computedMetricAlt != 0) {
                                    Memory.writeInt64(workItemExtra, 16, workItemSlot13);
                                    Memory.writeInt64(workItemSlot11, 0);
                                    Memory.writeInt64(workItemSlot11, 8, 0);
                                } else {
                                    Memory.writeInt64(workItemNinth, workItemSlot13);
                                }
                                Engine.executeHelperVariant48((localData + 24), localData);
                                workItemAlt = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                                workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                computedMetric = Memory.readUint8(zombie);
                                workItemFifth = Memory.readUint8(target);
                                workItemEighth = workItemAlt;
                                workItemNinth = workItemAux;
                                workItemSlot11 = (workItemSixth) + 2;
                                shouldJumpStep12 = false;
                                if (((workItemEighth < workItemNinth) ? workItemEighth : workItemNinth) != 0) {
                                    queryResultAux = Memory.compare(((((workItemFifth) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)));
                                    result = queryResultAux;
                                    shouldJumpStep11 = false;
                                    if (result != 0) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) {
                                            shouldJumpStep11 = true;
                                        }
                                        if (!shouldJumpStep11) {
                                            return workItemSlot11;
                                        }
                                    }
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                                enterBranchStep13 = Boolean(shouldJumpStep12);
                                if (!enterBranchStep13) {
                                    shouldJumpFourth = false;
                                    shouldJumpEighth = false;
                                }
                                if (enterBranchStep13 || (workItemNinth < workItemEighth)) {
                                    localDataAlt = Memory.readInt64(zombie, 16);
                                    Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                                    Memory.writeInt64(zombie, 8, 0);
                                    Memory.writeInt64(zombie, 16, 0);
                                    Memory.writeInt64(zombie, 0);
                                    targetX = zombie.positionX;
                                    computedMetricNext = zombie.positionZ;
                                    computedMetricAlt = zombie.gridCol;
                                    computedMetric = zombie.positionZ;
                                    workItemEighth = zombie + 24;
                                    workItemNinth = localData + 32;
                                    shouldJumpSeventh = false;
                                    if (zombie.gridCol != 0) {
                                        Memory.writeInt64(computedMetric, 16, workItemNinth);
                                        Memory.writeInt64((zombie + 32), 0);
                                        Memory.writeInt64(zombie, 24, (zombie + 32));
                                        Memory.writeInt64(zombie, 40, 0);
                                        if (((Memory.readUint8(zombie)) & 1) == 0) {
                                            shouldJumpSeventh = true;
                                        }
                                        if (!shouldJumpSeventh) {
                                            Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                                            Memory.writeInt64(zombie, 8, 0);
                                        }
                                    } else {
                                        Memory.writeUint16(zombie, 0);
                                    }
                                    if (shouldJumpSeventh) {
                                        shouldJumpEighth = true;
                                    }
                                    if (!shouldJumpEighth) {
                                        Engine.executeHelperVariant46(zombie, 0);
                                        Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                                        Memory.writeBlock128(zombie, Memory.readBlock128(target));
                                        Memory.writeInt64(target, 8, 0);
                                        Memory.writeInt64(target, 16, 0);
                                        Memory.writeInt64(target, 0);
                                        Engine.executeHelperVariant48(workItemEighth, zombie.positionZ);
                                        Memory.writeInt64((zombie + 32) - 8, target.positionX);
                                        Memory.writeInt64((zombie + 32), target.positionZ);
                                        Memory.writeInt64((zombie + 32) + 8, target.gridCol);
                                        computedMetric = target.positionZ;
                                        workItemSeventh = zombie + 32;
                                        shouldJumpSecond = false;
                                        shouldJumpThird = false;
                                        if (target.gridCol != 0) {
                                            Memory.writeInt64(computedMetric, 16, workItemSeventh);
                                            Memory.writeInt64(workItemTenth, workItemSlot14);
                                            Memory.writeInt64(workItemSlot14, 0);
                                            Memory.writeInt64(workItemSlot14, 8, 0);
                                            if (((Memory.readUint8(target)) & 1) != 0) {
                                                shouldJumpThird = true;
                                            }
                                            if (!shouldJumpThird) {
                                                Memory.writeUint16(target, 0);
                                            }
                                        } else {
                                            Memory.writeInt64(workItemEighth, workItemSeventh);
                                            shouldJumpFirst = false;
                                            if (((Memory.readUint8(target)) & 1) == 0) {
                                                Memory.writeUint16(target, 0);
                                                shouldJumpFirst = true;
                                            }
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                            if (!shouldJumpSecond) {
                                                Memory.writeUint8(Memory.readInt64(target, 16), 0);
                                                Memory.writeInt64(target, 8, 0);
                                            }
                                        }
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            Engine.executeHelperVariant46(target, 0);
                                            Memory.writeInt64(target, 16, localDataAlt);
                                            Memory.writeBlock128(target, Memory.readBlock128(localData));
                                            localDataNext = 0;
                                            localDataAlt = 0;
                                            localData = 0;
                                            Engine.executeHelperVariant48(workItemTenth, target.positionZ);
                                            Memory.writeInt64(target, 24, targetX);
                                            Memory.writeInt64(target, 32, computedMetricNext);
                                            Memory.writeInt64(target, 40, computedMetricAlt);
                                            workItemExtra = computedMetricNext;
                                            if (computedMetricAlt != 0) {
                                                Memory.writeInt64(workItemExtra, 16, workItemSlot14);
                                                Memory.writeInt64(workItemNinth, 0);
                                                Memory.writeInt64(workItemNinth, 8, 0);
                                            } else {
                                                Memory.writeInt64(workItemTenth, workItemSlot14);
                                            }
                                            Engine.executeHelperVariant48((localData + 24), localData);
                                            workItemSlot11 = (workItemSixth) + 3;
                                        }
                                    }
                                }
                                if (shouldJumpEighth) {
                                    shouldJumpStep9 = true;
                                }
                                if (!shouldJumpStep9) {
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                        }
                    }
                }
            }
        }
        return workItemSlot11;
    }

    static processAnimRigStepVariant9(zombie, target, context, options) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemSlot17 = 0, workItemSlot20 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, enterBranchStep48 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let result = 0, workItemSixth = 0, computedMetric = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, targetX = 0, computedMetricNext = 0, computedMetricAlt = 0, localDataAux = 0;
        let queryResult = Plant.processAnimRigStepEighth(zombie, target, context, options, workItemSlot17);
        let workItemSlot18 = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
        let workItemSlot19 = (((Memory.readUint8(workItemSlot20)) & 1) == 0) ? ((Memory.readUint8(workItemSlot20)) >> 1) : Memory.readInt64(workItemSlot20, 8);
        localDataAux = queryResult;
        computedMetric = Memory.readUint8(options);
        workItemSeventh = Memory.readUint8(workItemSlot20);
        workItemEighth = workItemSlot18;
        workItemNinth = zombie;
        workItemTenth = context;
        workItemSlot11 = options;
        workItemSlot12 = workItemSlot19;
        workItemSlot13 = workItemSlot20;
        workItemSlot14 = queryResult;
        shouldJumpStep47 = false;
        if (((workItemEighth < workItemSlot12) ? workItemEighth : workItemSlot12) != 0) {
            queryResultNext = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(workItemSlot20, 16) : (workItemSlot20 + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)));
            result = queryResultNext;
            shouldJumpStep46 = false;
            if (result != 0) {
                if (((result) & BitUtils.bitMask(31)) != 0) {
                    shouldJumpStep46 = true;
                }
                if (!shouldJumpStep46) {
                    return workItemSlot14;
                }
            }
            if (shouldJumpStep46) {
                shouldJumpStep47 = true;
            }
        }
        enterBranchStep48 = Boolean(shouldJumpStep47);
        if (!enterBranchStep48) {
            shouldJumpSeventh = false;
            shouldJumpStep12 = false;
            shouldJumpStep21 = false;
            shouldJumpStep25 = false;
            shouldJumpStep33 = false;
            shouldJumpStep36 = false;
            shouldJumpStep43 = false;
            shouldJumpStep45 = false;
        }
        if (enterBranchStep48 || (workItemSlot12 < workItemEighth)) {
            localDataAlt = Memory.readInt64(options, 16);
            Memory.writeBlock128(localData, Memory.readBlock128(options));
            Memory.writeInt64(options, 8, 0);
            Memory.writeInt64(options, 16, 0);
            Memory.writeInt64(options, 0);
            targetX = options.positionX;
            computedMetricNext = options.positionZ;
            computedMetricAlt = options.gridCol;
            computedMetric = options.positionZ;
            workItemSlot12 = options + 24;
            workItemSlot15 = localData + 32;
            shouldJumpStep44 = false;
            if (options.gridCol != 0) {
                Memory.writeInt64(computedMetric, 16, workItemSlot15);
                Memory.writeInt64((options + 32), 0);
                Memory.writeInt64(options, 24, (options + 32));
                Memory.writeInt64(options, 40, 0);
                if (((Memory.readUint8(options)) & 1) == 0) {
                    shouldJumpStep44 = true;
                }
                if (!shouldJumpStep44) {
                    Memory.writeUint8(Memory.readInt64(options, 16), 0);
                    Memory.writeInt64(options, 8, 0);
                }
            } else {
                Memory.writeUint16(options, 0);
            }
            if (shouldJumpStep44) {
                shouldJumpStep45 = true;
            }
            if (!shouldJumpStep45) {
                Engine.executeHelperVariant46(options, 0);
                Memory.writeInt64(options, 16, Memory.readInt64(workItemSlot20, 16));
                Memory.writeBlock128(options, Memory.readBlock128(workItemSlot20));
                Memory.writeInt64(workItemSlot20, 8, 0);
                Memory.writeInt64(workItemSlot20, 16, 0);
                Memory.writeInt64(workItemSlot20, 0);
                Engine.executeHelperVariant48(workItemSlot12, options.positionZ);
                Memory.writeInt64((options + 32) - 8, workItemSlot20.positionX);
                Memory.writeInt64((options + 32), workItemSlot20.positionZ);
                Memory.writeInt64((options + 32) + 8, Memory.readInt64((workItemSlot20 + 32) + 8));
                computedMetric = workItemSlot20.positionZ;
                workItemEighth = workItemSlot20 + 32;
                workItemSlot14 = workItemSlot20 + 24;
                workItemSlot16 = options + 32;
                shouldJumpStep41 = false;
                shouldJumpStep42 = false;
                if (Memory.readInt64(workItemEighth, 8) != 0) {
                    Memory.writeInt64(computedMetric, 16, workItemSlot16);
                    Memory.writeInt64(workItemSlot14, workItemEighth);
                    Memory.writeInt64(workItemEighth, 0);
                    Memory.writeInt64(workItemEighth, 8, 0);
                    if (((Memory.readUint8(workItemSlot20)) & 1) != 0) {
                        shouldJumpStep42 = true;
                    }
                    if (!shouldJumpStep42) {
                        Memory.writeUint16(workItemSlot20, 0);
                    }
                } else {
                    Memory.writeInt64(workItemSlot12, workItemSlot16);
                    shouldJumpStep40 = false;
                    if (((Memory.readUint8(workItemSlot20)) & 1) == 0) {
                        Memory.writeUint16(workItemSlot20, 0);
                        shouldJumpStep40 = true;
                    }
                    if (shouldJumpStep40) {
                        shouldJumpStep41 = true;
                    }
                    if (!shouldJumpStep41) {
                        Memory.writeUint8(Memory.readInt64(workItemSlot20, 16), 0);
                        Memory.writeInt64(workItemSlot20, 8, 0);
                    }
                }
                if (shouldJumpStep42) {
                    shouldJumpStep43 = true;
                }
                if (!shouldJumpStep43) {
                    Engine.executeHelperVariant46(workItemSlot20, 0);
                    Memory.writeInt64(workItemSlot20, 16, localDataAlt);
                    Memory.writeBlock128(workItemSlot20, Memory.readBlock128(localData));
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = 0;
                    Engine.executeHelperVariant48(workItemSlot14, workItemSlot20.positionZ);
                    Memory.writeInt64(workItemSlot20, 24, targetX);
                    Memory.writeInt64(workItemSlot20, 32, computedMetricNext);
                    Memory.writeInt64(workItemSlot20, 40, computedMetricAlt);
                    workItemSixth = computedMetricNext;
                    if (computedMetricAlt != 0) {
                        Memory.writeInt64(workItemSixth, 16, workItemEighth);
                        Memory.writeInt64(workItemSlot15, 0);
                        Memory.writeInt64(workItemSlot15, 8, 0);
                    } else {
                        Memory.writeInt64(workItemSlot14, workItemEighth);
                    }
                    Engine.executeHelperVariant48((localData + 24), localData);
                    workItem = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                    workItemNext = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
                    computedMetric = Memory.readUint8(context);
                    workItemSeventh = Memory.readUint8(options);
                    workItemEighth = workItem;
                    workItemSlot13 = workItemNext;
                    workItemSlot14 = localDataAux + 1;
                    shouldJumpStep38 = false;
                    if (((workItemEighth < workItemSlot13) ? workItemEighth : workItemSlot13) != 0) {
                        queryResultAlt = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)));
                        result = queryResultAlt;
                        shouldJumpStep37 = false;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                shouldJumpStep37 = true;
                            }
                            if (!shouldJumpStep37) {
                                return workItemSlot14;
                            }
                        }
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                        }
                    }
                    enterBranchStep39 = Boolean(shouldJumpStep38);
                    if (!enterBranchStep39) {
                        shouldJumpSixth = false;
                        shouldJumpStep11 = false;
                        shouldJumpStep20 = false;
                        shouldJumpStep24 = false;
                        shouldJumpStep32 = false;
                        shouldJumpStep35 = false;
                    }
                    if (enterBranchStep39 || (workItemSlot13 < workItemEighth)) {
                        localDataAlt = Memory.readInt64(context, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(context));
                        Memory.writeInt64(context, 8, 0);
                        Memory.writeInt64(context, 16, 0);
                        Memory.writeInt64(context, 0);
                        targetX = context.positionX;
                        computedMetricNext = context.positionZ;
                        computedMetricAlt = context.gridCol;
                        computedMetric = context.positionZ;
                        workItemSlot13 = context + 24;
                        workItemSlot14 = localData + 32;
                        shouldJumpStep34 = false;
                        if (context.gridCol != 0) {
                            Memory.writeInt64(computedMetric, 16, workItemSlot14);
                            Memory.writeInt64((context + 32), 0);
                            Memory.writeInt64(context, 24, (context + 32));
                            Memory.writeInt64(context, 40, 0);
                            if (((Memory.readUint8(context)) & 1) == 0) {
                                shouldJumpStep34 = true;
                            }
                            if (!shouldJumpStep34) {
                                Memory.writeUint8(Memory.readInt64(context, 16), 0);
                                Memory.writeInt64(context, 8, 0);
                            }
                        } else {
                            Memory.writeUint16(context, 0);
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            Engine.executeHelperVariant46(context, 0);
                            Memory.writeInt64(context, 16, Memory.readInt64(options, 16));
                            Memory.writeBlock128(context, Memory.readBlock128(options));
                            Memory.writeInt64(options, 8, 0);
                            Memory.writeInt64(options, 16, 0);
                            Memory.writeInt64(options, 0);
                            Engine.executeHelperVariant48(workItemSlot13, context.positionZ);
                            Memory.writeInt64((context + 32) - 8, options.positionX);
                            Memory.writeInt64((context + 32), options.positionZ);
                            Memory.writeInt64((context + 32) + 8, options.gridCol);
                            computedMetric = options.positionZ;
                            workItemSlot15 = context + 32;
                            shouldJumpStep30 = false;
                            shouldJumpStep31 = false;
                            if (options.gridCol != 0) {
                                Memory.writeInt64(computedMetric, 16, workItemSlot15);
                                Memory.writeInt64(workItemSlot12, workItemSlot16);
                                Memory.writeInt64(workItemSlot16, 0);
                                Memory.writeInt64(workItemSlot16, 8, 0);
                                if (((Memory.readUint8(options)) & 1) != 0) {
                                    shouldJumpStep31 = true;
                                }
                                if (!shouldJumpStep31) {
                                    Memory.writeUint16(options, 0);
                                }
                            } else {
                                Memory.writeInt64(workItemSlot13, workItemSlot15);
                                shouldJumpStep29 = false;
                                if (((Memory.readUint8(options)) & 1) == 0) {
                                    Memory.writeUint16(options, 0);
                                    shouldJumpStep29 = true;
                                }
                                if (shouldJumpStep29) {
                                    shouldJumpStep30 = true;
                                }
                                if (!shouldJumpStep30) {
                                    Memory.writeUint8(Memory.readInt64(options, 16), 0);
                                    Memory.writeInt64(options, 8, 0);
                                }
                            }
                            if (shouldJumpStep31) {
                                shouldJumpStep32 = true;
                            }
                            if (!shouldJumpStep32) {
                                Engine.executeHelperVariant46(options, 0);
                                Memory.writeInt64(options, 16, localDataAlt);
                                Memory.writeBlock128(options, Memory.readBlock128(localData));
                                localDataNext = 0;
                                localDataAlt = 0;
                                localData = 0;
                                Engine.executeHelperVariant48(workItemSlot12, options.positionZ);
                                Memory.writeInt64(options, 24, targetX);
                                Memory.writeInt64(options, 32, computedMetricNext);
                                Memory.writeInt64(options, 40, computedMetricAlt);
                                workItemSixth = computedMetricNext;
                                if (computedMetricAlt != 0) {
                                    Memory.writeInt64(workItemSixth, 16, workItemSlot16);
                                    Memory.writeInt64(workItemSlot14, 0);
                                    Memory.writeInt64(workItemSlot14, 8, 0);
                                } else {
                                    Memory.writeInt64(workItemSlot12, workItemSlot16);
                                }
                                Engine.executeHelperVariant48((localData + 24), localData);
                                workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                                computedMetric = Memory.readUint8(target);
                                workItemSeventh = Memory.readUint8(context);
                                workItemEighth = workItemAlt;
                                workItemSlot11 = workItemAux;
                                workItemSlot14 = localDataAux + 2;
                                shouldJumpStep27 = false;
                                if (((workItemEighth < workItemSlot11) ? workItemEighth : workItemSlot11) != 0) {
                                    queryResultAux = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)));
                                    result = queryResultAux;
                                    shouldJumpStep26 = false;
                                    if (result != 0) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) {
                                            shouldJumpStep26 = true;
                                        }
                                        if (!shouldJumpStep26) {
                                            return workItemSlot14;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                enterBranchStep28 = Boolean(shouldJumpStep27);
                                if (!enterBranchStep28) {
                                    shouldJumpFifth = false;
                                    shouldJumpStep10 = false;
                                    shouldJumpStep19 = false;
                                    shouldJumpStep23 = false;
                                }
                                if (enterBranchStep28 || (workItemSlot11 < workItemEighth)) {
                                    localDataAlt = Memory.readInt64(target, 16);
                                    Memory.writeBlock128(localData, Memory.readBlock128(target));
                                    Memory.writeInt64(target, 8, 0);
                                    Memory.writeInt64(target, 16, 0);
                                    Memory.writeInt64(target, 0);
                                    targetX = target.positionX;
                                    computedMetricNext = target.positionZ;
                                    computedMetricAlt = target.gridCol;
                                    computedMetric = target.positionZ;
                                    workItemSlot11 = target + 24;
                                    workItemSlot14 = localData + 32;
                                    shouldJumpStep22 = false;
                                    if (target.gridCol != 0) {
                                        Memory.writeInt64(computedMetric, 16, workItemSlot14);
                                        Memory.writeInt64((target + 32), 0);
                                        Memory.writeInt64(target, 24, (target + 32));
                                        Memory.writeInt64(target, 40, 0);
                                        if (((Memory.readUint8(target)) & 1) == 0) {
                                            shouldJumpStep22 = true;
                                        }
                                        if (!shouldJumpStep22) {
                                            Memory.writeUint8(Memory.readInt64(target, 16), 0);
                                            Memory.writeInt64(target, 8, 0);
                                        }
                                    } else {
                                        Memory.writeUint16(target, 0);
                                    }
                                    if (shouldJumpStep22) {
                                        shouldJumpStep23 = true;
                                    }
                                    if (!shouldJumpStep23) {
                                        Engine.executeHelperVariant46(target, 0);
                                        Memory.writeInt64(target, 16, Memory.readInt64(context, 16));
                                        Memory.writeBlock128(target, Memory.readBlock128(context));
                                        Memory.writeInt64(context, 8, 0);
                                        Memory.writeInt64(context, 16, 0);
                                        Memory.writeInt64(context, 0);
                                        Engine.executeHelperVariant48(workItemSlot11, target.positionZ);
                                        Memory.writeInt64((target + 32) - 8, context.positionX);
                                        Memory.writeInt64((target + 32), context.positionZ);
                                        Memory.writeInt64((target + 32) + 8, context.gridCol);
                                        computedMetric = context.positionZ;
                                        workItemSlot12 = target + 32;
                                        shouldJumpStep17 = false;
                                        shouldJumpStep18 = false;
                                        if (context.gridCol != 0) {
                                            Memory.writeInt64(computedMetric, 16, workItemSlot12);
                                            Memory.writeInt64(workItemSlot13, workItemSlot15);
                                            Memory.writeInt64(workItemSlot15, 0);
                                            Memory.writeInt64(workItemSlot15, 8, 0);
                                            if (((Memory.readUint8(context)) & 1) != 0) {
                                                shouldJumpStep18 = true;
                                            }
                                            if (!shouldJumpStep18) {
                                                Memory.writeUint16(context, 0);
                                            }
                                        } else {
                                            Memory.writeInt64(workItemSlot11, workItemSlot12);
                                            shouldJumpStep16 = false;
                                            if (((Memory.readUint8(context)) & 1) == 0) {
                                                Memory.writeUint16(context, 0);
                                                shouldJumpStep16 = true;
                                            }
                                            if (shouldJumpStep16) {
                                                shouldJumpStep17 = true;
                                            }
                                            if (!shouldJumpStep17) {
                                                Memory.writeUint8(Memory.readInt64(context, 16), 0);
                                                Memory.writeInt64(context, 8, 0);
                                            }
                                        }
                                        if (shouldJumpStep18) {
                                            shouldJumpStep19 = true;
                                        }
                                        if (!shouldJumpStep19) {
                                            Engine.executeHelperVariant46(context, 0);
                                            Memory.writeInt64(context, 16, localDataAlt);
                                            Memory.writeBlock128(context, Memory.readBlock128(localData));
                                            localDataNext = 0;
                                            localDataAlt = 0;
                                            localData = 0;
                                            Engine.executeHelperVariant48(workItemSlot13, context.positionZ);
                                            Memory.writeInt64(context, 24, targetX);
                                            Memory.writeInt64(context, 32, computedMetricNext);
                                            Memory.writeInt64(context, 40, computedMetricAlt);
                                            workItemSixth = computedMetricNext;
                                            if (computedMetricAlt != 0) {
                                                Memory.writeInt64(workItemSixth, 16, workItemSlot15);
                                                Memory.writeInt64(workItemSlot14, 0);
                                                Memory.writeInt64(workItemSlot14, 8, 0);
                                            } else {
                                                Memory.writeInt64(workItemSlot13, workItemSlot15);
                                            }
                                            Engine.executeHelperVariant48((localData + 24), localData);
                                            workItemExtra = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                                            workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                            computedMetric = Memory.readUint8(zombie);
                                            workItemSeventh = Memory.readUint8(target);
                                            workItemEighth = workItemExtra;
                                            workItemTenth = workItemFifth;
                                            workItemSlot14 = localDataAux + 3;
                                            shouldJumpStep14 = false;
                                            if (((workItemEighth < workItemTenth) ? workItemEighth : workItemTenth) != 0) {
                                                queryResultExtra = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), ((((computedMetric) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)));
                                                result = queryResultExtra;
                                                shouldJumpStep13 = false;
                                                if (result != 0) {
                                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                                        shouldJumpStep13 = true;
                                                    }
                                                    if (!shouldJumpStep13) {
                                                        return workItemSlot14;
                                                    }
                                                }
                                                if (shouldJumpStep13) {
                                                    shouldJumpStep14 = true;
                                                }
                                            }
                                            enterBranchStep15 = Boolean(shouldJumpStep14);
                                            if (!enterBranchStep15) {
                                                shouldJumpFourth = false;
                                                shouldJumpStep9 = false;
                                            }
                                            if (enterBranchStep15 || (workItemTenth < workItemEighth)) {
                                                localDataAlt = Memory.readInt64(zombie, 16);
                                                Memory.writeBlock128(localData, Memory.readBlock128(zombie));
                                                Memory.writeInt64(zombie, 8, 0);
                                                Memory.writeInt64(zombie, 16, 0);
                                                Memory.writeInt64(zombie, 0);
                                                targetX = zombie.positionX;
                                                computedMetricNext = zombie.positionZ;
                                                computedMetricAlt = zombie.gridCol;
                                                computedMetric = zombie.positionZ;
                                                workItemTenth = zombie + 24;
                                                workItemSlot13 = localData + 32;
                                                shouldJumpEighth = false;
                                                if (zombie.gridCol != 0) {
                                                    Memory.writeInt64(computedMetric, 16, workItemSlot13);
                                                    Memory.writeInt64((zombie + 32), 0);
                                                    Memory.writeInt64(zombie, 24, (zombie + 32));
                                                    Memory.writeInt64(zombie, 40, 0);
                                                    if (((Memory.readUint8(zombie)) & 1) == 0) {
                                                        shouldJumpEighth = true;
                                                    }
                                                    if (!shouldJumpEighth) {
                                                        Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                                                        Memory.writeInt64(zombie, 8, 0);
                                                    }
                                                } else {
                                                    Memory.writeUint16(zombie, 0);
                                                }
                                                if (shouldJumpEighth) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    Engine.executeHelperVariant46(zombie, 0);
                                                    Memory.writeInt64(zombie, 16, Memory.readInt64(target, 16));
                                                    Memory.writeBlock128(zombie, Memory.readBlock128(target));
                                                    Memory.writeInt64(target, 8, 0);
                                                    Memory.writeInt64(target, 16, 0);
                                                    Memory.writeInt64(target, 0);
                                                    Engine.executeHelperVariant48(workItemTenth, zombie.positionZ);
                                                    Memory.writeInt64((zombie + 32) - 8, target.positionX);
                                                    Memory.writeInt64((zombie + 32), target.positionZ);
                                                    Memory.writeInt64((zombie + 32) + 8, target.gridCol);
                                                    computedMetric = target.positionZ;
                                                    workItemNinth = zombie + 32;
                                                    shouldJumpSecond = false;
                                                    shouldJumpThird = false;
                                                    if (target.gridCol != 0) {
                                                        Memory.writeInt64(computedMetric, 16, workItemNinth);
                                                        Memory.writeInt64(workItemSlot11, workItemSlot12);
                                                        Memory.writeInt64(workItemSlot12, 0);
                                                        Memory.writeInt64(workItemSlot12, 8, 0);
                                                        if (((Memory.readUint8(target)) & 1) != 0) {
                                                            shouldJumpThird = true;
                                                        }
                                                        if (!shouldJumpThird) {
                                                            Memory.writeUint16(target, 0);
                                                        }
                                                    } else {
                                                        Memory.writeInt64(workItemTenth, workItemNinth);
                                                        shouldJumpFirst = false;
                                                        if (((Memory.readUint8(target)) & 1) == 0) {
                                                            Memory.writeUint16(target, 0);
                                                            shouldJumpFirst = true;
                                                        }
                                                        if (shouldJumpFirst) {
                                                            shouldJumpSecond = true;
                                                        }
                                                        if (!shouldJumpSecond) {
                                                            Memory.writeUint8(Memory.readInt64(target, 16), 0);
                                                            Memory.writeInt64(target, 8, 0);
                                                        }
                                                    }
                                                    if (shouldJumpThird) {
                                                        shouldJumpFourth = true;
                                                    }
                                                    if (!shouldJumpFourth) {
                                                        Engine.executeHelperVariant46(target, 0);
                                                        Memory.writeInt64(target, 16, localDataAlt);
                                                        Memory.writeBlock128(target, Memory.readBlock128(localData));
                                                        localDataNext = 0;
                                                        localDataAlt = 0;
                                                        localData = 0;
                                                        Engine.executeHelperVariant48(workItemSlot11, target.positionZ);
                                                        Memory.writeInt64(target, 24, targetX);
                                                        Memory.writeInt64(target, 32, computedMetricNext);
                                                        Memory.writeInt64(target, 40, computedMetricAlt);
                                                        workItemSixth = computedMetricNext;
                                                        if (computedMetricAlt != 0) {
                                                            Memory.writeInt64(workItemSixth, 16, workItemSlot12);
                                                            Memory.writeInt64(workItemSlot13, 0);
                                                            Memory.writeInt64(workItemSlot13, 8, 0);
                                                        } else {
                                                            Memory.writeInt64(workItemSlot11, workItemSlot12);
                                                        }
                                                        Engine.executeHelperVariant48((localData + 24), localData);
                                                        workItemSlot14 = localDataAux + 4;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep9) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                if (shouldJumpFourth) {
                                                    shouldJumpFifth = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep23) {
                                    shouldJumpStep24 = true;
                                }
                                if (!shouldJumpStep24) {
                                    if (shouldJumpStep19) {
                                        shouldJumpStep20 = true;
                                    }
                                    if (!shouldJumpStep20) {
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                        if (!shouldJumpStep11) {
                                            if (shouldJumpFifth) {
                                                shouldJumpSixth = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep36 = true;
                    }
                    if (!shouldJumpStep36) {
                        if (shouldJumpStep32) {
                            shouldJumpStep33 = true;
                        }
                        if (!shouldJumpStep33) {
                            if (shouldJumpStep24) {
                                shouldJumpStep25 = true;
                            }
                            if (!shouldJumpStep25) {
                                if (shouldJumpStep20) {
                                    shouldJumpStep21 = true;
                                }
                                if (!shouldJumpStep21) {
                                    if (shouldJumpStep11) {
                                        shouldJumpStep12 = true;
                                    }
                                    if (!shouldJumpStep12) {
                                        if (shouldJumpSixth) {
                                            shouldJumpSeventh = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return workItemSlot14;
    }

    static processAnimRigStepVariant10(zombie, target, context) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, targetX = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResultAlt = Plant.processAnimRigStepSeventh(zombie, (zombie + 48), (zombie + 96), context);
        result = queryResultAlt;
        workItemNinth = zombie + 96;
        workItemTenth = zombie + 144;
        shouldJumpSixth = false;
        if (workItemTenth != target) {
            localDataFifth = localData + 24;
            workItemSlot11 = 0;
            workItemSlot12 = localData + 32;
            workItemSlot13 = localData | 1;
            shouldJumpFifth = false;
            do {
                workItem = (((Memory.readUint8(workItemNinth)) & 1) == 0) ? ((Memory.readUint8(workItemNinth)) >> 1) : Memory.readInt64(workItemNinth, 8);
                workItemNext = (((Memory.readUint8(workItemTenth)) & 1) == 0) ? ((Memory.readUint8(workItemTenth)) >> 1) : Memory.readInt64(workItemTenth, 8);
                workItemFifth = Memory.readUint8(workItemNinth);
                workItemSixth = Memory.readUint8(workItemTenth);
                workItemEighth = workItem;
                workItemSlot14 = workItemNext;
                shouldJumpFourth = false;
                stepGuard: {
                    shouldJumpStep13 = false;
                    if (((workItemEighth < workItemSlot14) ? workItemEighth : workItemSlot14) != 0) {
                        queryResultAux = Memory.compare(((((workItemSixth) & 1) != 0) ? Memory.readInt64(workItemTenth, 16) : (workItemTenth + 1)), ((((workItemFifth) & 1) != 0) ? Memory.readInt64(workItemNinth, 16) : (workItemNinth + 1)));
                        result = queryResultAux;
                        shouldJumpStep12 = false;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                break stepGuard;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    enterBranchStep14 = Boolean(shouldJumpStep13);
                    if (!enterBranchStep14) {
                        shouldJumpThird = false;
                    }
                    if (enterBranchStep14 || (workItemSlot14 < workItemEighth)) {
                        localDataAlt = Memory.readInt64(workItemTenth, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemTenth));
                        Memory.writeInt64(workItemTenth, 8, 0);
                        Memory.writeInt64(workItemTenth, 16, 0);
                        Memory.writeInt64(workItemTenth, 0);
                        targetX = workItemTenth.positionX;
                        localDataAux = workItemTenth.positionZ;
                        localDataExtra = workItemTenth.gridCol;
                        workItemFifth = workItemTenth.positionZ;
                        if (workItemTenth.gridCol != 0) {
                            Memory.writeInt64(workItemFifth, 16, workItemSlot12);
                            Memory.writeInt64((workItemTenth + 32), 0);
                            Memory.writeInt64((workItemTenth + 32) - 8, (workItemTenth + 32));
                            Memory.writeInt64((workItemTenth + 32) + 8, 0);
                        }
                        workItemFifth = workItemSlot11;
                        do {
                            workItemAlt = workItemFifth;
                            workItemFifth = zombie + workItemFifth;
                            workItemNinth = (zombie + workItemAlt) + 144;
                            workItemSlot14 = workItemAlt;
                            if (((Memory.readUint8(workItemSlot14, 144)) & 1) == 0) {
                                Memory.writeUint8(workItemFifth, 145, 0);
                                Memory.writeUint8(workItemNinth, 0);
                            } else {
                                Memory.writeUint8(Memory.readInt64(workItemFifth, 160), 0);
                                Memory.writeInt64(workItemFifth, 152, 0);
                            }
                            Engine.executeHelperVariant46(workItemNinth, 0);
                            Memory.writeInt64(workItemNinth, 16, Memory.readInt64((zombie + workItemSlot14) + 112));
                            Memory.writeBlock128(workItemNinth, Memory.readBlock128((zombie + workItemSlot14) + 96));
                            Memory.writeInt64((zombie + workItemSlot14) + 96, 0);
                            Memory.writeInt64((zombie + workItemSlot14) + 104, 0);
                            Memory.writeInt64((zombie + workItemSlot14) + 112, 0);
                            Engine.executeHelperVariant48(((zombie + workItemSlot14) + 168), Memory.readInt64((zombie + workItemSlot14) + 176));
                            Memory.writeInt64((zombie + workItemSlot14) + 168, Memory.readInt64(((zombie + workItemSlot14) + 128) - 8));
                            Memory.writeInt64(((zombie + workItemSlot14) + 176), Memory.readInt64((zombie + workItemSlot14) + 128));
                            Memory.writeInt64(((zombie + workItemSlot14) + 128) + 56, Memory.readInt64(((zombie + workItemSlot14) + 128) + 8));
                            workItemFifth = (zombie + workItemSlot14) + 128;
                            workItemSixth = Memory.readInt64((zombie + workItemSlot14) + 128);
                            workItemEighth = zombie + workItemSlot14;
                            workItemNinth = (zombie + workItemSlot14) + 176;
                            shouldJumpSecond = false;
                            shouldJumpStep11 = false;
                            stepGuardSecond: {
                                shouldJumpFirst = false;
                                shouldJumpStep10 = false;
                                if (Memory.readInt64(workItemFifth, 8) != 0) {
                                    Memory.writeInt64(workItemSixth, 16, workItemNinth);
                                    Memory.writeInt64(workItemEighth, 128, 0);
                                    Memory.writeInt64(workItemEighth, 136, 0);
                                    Memory.writeInt64(workItemEighth, 120, workItemFifth);
                                    if (workItemSlot14 != -96) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    Memory.writeInt64(workItemEighth, 168, workItemNinth);
                                    shouldJumpStep9 = false;
                                    if (workItemSlot14 != -96) {
                                        workItemAux = (((Memory.readUint8((zombie + workItemSlot14) + 48)) & 1) == 0) ? ((Memory.readUint8((zombie + workItemSlot14) + 48)) >> 1) : Memory.readInt64((zombie + workItemSlot14) + 56);
                                        workItemExtra = (workItemAux < (((localData & 1) == 0) ? (localData >> 1) : localDataNext)) ? workItemAux : (((localData & 1) == 0) ? (localData >> 1) : localDataNext);
                                        workItemFifth = zombie + workItemSlot14;
                                        workItemSixth = Memory.readUint8((zombie + workItemSlot14) + 48);
                                        workItemSeventh = localData;
                                        workItemEighth = workItemAux;
                                        workItemNinth = ((localData & 1) == 0) ? (localData >> 1) : localDataNext;
                                        shouldJumpEighth = false;
                                        if (workItemExtra != 0) {
                                            queryResultExtra = Memory.compare(((((workItemSeventh) & 1) == 0) ? workItemSlot13 : localDataAlt), ((((workItemSixth) & 1) == 0) ? (workItemFifth + 49) : workItemFifth.velocityZ));
                                            result = queryResultExtra;
                                            shouldJumpSeventh = false;
                                            if (result != 0) {
                                                workItemFifth = workItemSlot14 - 48;
                                                if (((result) & BitUtils.bitMask(31)) != 0) {
                                                    shouldJumpSeventh = true;
                                                }
                                                if (!shouldJumpSeventh) {
                                                    result = (zombie + workItemFifth) + 144;
                                                    break stepGuardSecond;
                                                }
                                            }
                                            if (shouldJumpSeventh) {
                                                shouldJumpEighth = true;
                                            }
                                        }
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            workItemFifth = workItemSlot14 - 48;
                                            if ((((workItemNinth >= workItemEighth) ? (workItemEighth < workItemNinth) : (~0)) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                result = (zombie + workItemFifth) + 144;
                                                break stepGuardSecond;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                                if (!shouldJumpStep11) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                    if (!shouldJumpSecond) {
                                        result = zombie;
                                    }
                                }
                            }
                        } while (shouldJumpStep11);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            workItemEighth = (zombie + workItemSlot14) + 96;
                            workItemNinth = zombie + workItemSlot14;
                            if (((Memory.readUint8(workItemEighth)) & 1) == 0) {
                                Memory.writeUint8(result, 1, 0);
                                Memory.writeUint8(workItemEighth, 0);
                            } else {
                                Memory.writeUint8(Memory.readInt64(result, 16), 0);
                                Memory.writeInt64(result, 8, 0);
                            }
                            Engine.executeHelperVariant46(result, 0);
                            Memory.writeInt64(workItemEighth, 16, localDataAlt);
                            Memory.writeBlock128(workItemEighth, Memory.readBlock128(localData));
                            localDataNext = 0;
                            localDataAlt = 0;
                            localData = 0;
                            Engine.executeHelperVariant48(((zombie + workItemSlot14) + 120), Memory.readInt64((zombie + workItemSlot14) + 128));
                            Memory.writeInt64(workItemNinth, 120, targetX);
                            Memory.writeInt64(workItemNinth, 128, localDataAux);
                            Memory.writeInt64(workItemNinth, 136, localDataExtra);
                            workItemFifth = localDataAux;
                            workItemEighth = zombie + workItemSlot14;
                            workItemSlot14 = workItemNinth + 128;
                            if (localDataExtra != 0) {
                                Memory.writeInt64(workItemFifth, 16, workItemSlot14);
                                Memory.writeInt64(workItemSlot12, 0);
                                Memory.writeInt64(workItemSlot12, 8, 0);
                            } else {
                                Memory.writeInt64(workItemEighth, 120, workItemSlot14);
                            }
                            queryResult = Engine.executeHelperVariant48(localDataFifth);
                            result = queryResult;
                            if ((localData & 1) != 0) {
                                queryResultNext = Memory.release(localDataAlt);
                                result = queryResultNext;
                            }
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                    break;
                }
                workItemNinth = workItemTenth;
                workItemTenth = workItemTenth + 48;
                workItemSlot11 = workItemSlot11 + 48;
            } while ((workItemNinth + 48) != target);
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
        }
        return result;
    }

    static processAnimRigStepVariant11(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let result = 0, workItemSixth = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, targetX = 0, computedMetricAux = 0, computedMetricExtra = 0, localDataExtra = 0;
        computedMetricNext = context;
        computedMetricAlt = ((target - zombie) >> 4) * 12297829382473034411;
        workItemEighth = zombie;
        shouldJumpStep16 = false;
        stepGuard: {
            if (computedMetricAlt <= 5) {
                workItemSlot11 = 1;
                computedMetric = Memory.readInt32(Plant.staticDescriptorPrimary + (computedMetricAlt << 2)) + Plant.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return (workItemSlot11);
                if (computedMetric == 2) break stepGuard;
                if (computedMetric == 3) {
                    Plant.processAnimRigStepSeventh(zombie, (zombie + 48), (target - 48), computedMetricNext);
                    return 1;
                }
                if (computedMetric == 4) {
                    Plant.processAnimRigStepEighth(zombie, (zombie + 48), (zombie + 96), (target - 48), computedMetricNext);
                    return 1;
                }
                if (computedMetric == 5) {
                    Plant.processAnimRigStepVariant9(zombie, (zombie + 48), (zombie + 96), (zombie + 144), (target - 48), computedMetricNext);
                    return 1;
                }
            }
            Plant.processAnimRigStepSeventh(zombie, (zombie + 48), (zombie + 96), computedMetricNext);
            computedMetricNext = zombie + 144;
            workItemNinth = zombie + 96;
            shouldJumpStep15 = false;
            if (computedMetricNext != target) {
                localDataExtra = 0;
                localData = localDataNext + 24;
                workItemSlot12 = 0;
                workItemSlot14 = localDataNext + 32;
                workItemSlot15 = localDataNext | 1;
                shouldJumpStep14 = false;
                do {
                    workItem = (((Memory.readUint8(workItemNinth)) & 1) == 0) ? ((Memory.readUint8(workItemNinth)) >> 1) : Memory.readInt64(workItemNinth, 8);
                    workItemNext = (((Memory.readUint8(computedMetricNext)) & 1) == 0) ? ((Memory.readUint8(computedMetricNext)) >> 1) : Memory.readInt64(computedMetricNext, 8);
                    workItemAlt = computedMetricNext;
                    computedMetricNext = Memory.readUint8(workItemNinth);
                    computedMetricAlt = workItemNinth;
                    workItemSeventh = Memory.readUint8(workItemAlt);
                    workItemNinth = workItemAlt;
                    workItemTenth = workItem;
                    workItemSlot11 = workItemNext;
                    shouldJumpStep13 = false;
                    stepGuardSecond: {
                        shouldJumpStep23 = false;
                        if (((workItemTenth < workItemSlot11) ? workItemTenth : workItemSlot11) != 0) {
                            queryResult = Memory.compare(((((workItemSeventh) & 1) != 0) ? Memory.readInt64(workItemNinth, 16) : (workItemNinth + 1)), ((((computedMetricNext) & 1) != 0) ? Memory.readInt64(computedMetricAlt, 16) : (computedMetricAlt + 1)));
                            result = queryResult;
                            shouldJumpStep22 = false;
                            if (result != 0) {
                                if (((result) & BitUtils.bitMask(31)) != 0) {
                                    shouldJumpStep22 = true;
                                }
                                if (!shouldJumpStep22) {
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpStep22) {
                                shouldJumpStep23 = true;
                            }
                        }
                        enterBranchStep24 = Boolean(shouldJumpStep23);
                        if (!enterBranchStep24) {
                            shouldJumpStep12 = false;
                        }
                        if (enterBranchStep24 || (workItemSlot11 < workItemTenth)) {
                            localDataAux = Memory.readInt64(workItemNinth, 16);
                            Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemNinth));
                            Memory.writeInt64(workItemNinth, 8, 0);
                            Memory.writeInt64(workItemNinth, 16, 0);
                            Memory.writeInt64(workItemNinth, 0);
                            targetX = workItemNinth.positionX;
                            computedMetricAux = workItemNinth.positionZ;
                            computedMetricExtra = workItemNinth.gridCol;
                            computedMetricNext = workItemNinth.positionZ;
                            if (workItemNinth.gridCol != 0) {
                                Memory.writeInt64(computedMetricNext, 16, workItemSlot14);
                                Memory.writeInt64((workItemNinth + 32), 0);
                                Memory.writeInt64((workItemNinth + 32) - 8, (workItemNinth + 32));
                                Memory.writeInt64((workItemNinth + 32) + 8, 0);
                            }
                            computedMetricNext = workItemSlot12;
                            do {
                                workItemAux = computedMetricNext;
                                computedMetricNext = zombie + computedMetricNext;
                                workItemTenth = workItemAux;
                                workItemSlot11 = (zombie + workItemAux) + 144;
                                if (((Memory.readUint8(workItemTenth, 144)) & 1) == 0) {
                                    Memory.writeUint8(computedMetricNext, 145, 0);
                                    Memory.writeUint8(workItemSlot11, 0);
                                } else {
                                    Memory.writeUint8(Memory.readInt64(computedMetricNext, 160), 0);
                                    Memory.writeInt64(computedMetricNext, 152, 0);
                                }
                                Engine.executeHelperVariant46(workItemSlot11, 0);
                                Memory.writeInt64(workItemSlot11, 16, Memory.readInt64((zombie + workItemTenth) + 112));
                                Memory.writeBlock128(workItemSlot11, Memory.readBlock128((zombie + workItemTenth) + 96));
                                Memory.writeInt64((zombie + workItemTenth) + 96, 0);
                                Memory.writeInt64((zombie + workItemTenth) + 104, 0);
                                Memory.writeInt64((zombie + workItemTenth) + 112, 0);
                                Engine.executeHelperVariant48(((zombie + workItemTenth) + 168), Memory.readInt64((zombie + workItemTenth) + 176));
                                Memory.writeInt64((zombie + workItemTenth) + 168, Memory.readInt64(((zombie + workItemTenth) + 128) - 8));
                                Memory.writeInt64(((zombie + workItemTenth) + 176), Memory.readInt64((zombie + workItemTenth) + 128));
                                Memory.writeInt64(((zombie + workItemTenth) + 128) + 56, Memory.readInt64(((zombie + workItemTenth) + 128) + 8));
                                computedMetricNext = (zombie + workItemTenth) + 128;
                                computedMetricAlt = Memory.readInt64((zombie + workItemTenth) + 128);
                                workItemSlot11 = (zombie + workItemTenth) + 176;
                                workItemSlot13 = zombie + workItemTenth;
                                shouldJumpStep11 = false;
                                shouldJumpStep21 = false;
                                stepGuardThird: {
                                    shouldJumpStep10 = false;
                                    shouldJumpStep20 = false;
                                    if (Memory.readInt64(computedMetricNext, 8) != 0) {
                                        Memory.writeInt64(computedMetricAlt, 16, workItemSlot11);
                                        Memory.writeInt64(workItemSlot13, 128, 0);
                                        Memory.writeInt64(workItemSlot13, 136, 0);
                                        Memory.writeInt64(workItemSlot13, 120, computedMetricNext);
                                        if (workItemTenth != -96) {
                                            shouldJumpStep10 = true;
                                        }
                                    } else {
                                        Memory.writeInt64(workItemSlot13, 168, workItemSlot11);
                                        shouldJumpStep19 = false;
                                        if (workItemTenth != -96) {
                                            workItemExtra = (((Memory.readUint8((zombie + workItemTenth) + 48)) & 1) == 0) ? ((Memory.readUint8((zombie + workItemTenth) + 48)) >> 1) : Memory.readInt64((zombie + workItemTenth) + 56);
                                            workItemFifth = (workItemExtra < (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt)) ? workItemExtra : (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt);
                                            computedMetricNext = zombie + workItemTenth;
                                            computedMetricAlt = Memory.readUint8((zombie + workItemTenth) + 48);
                                            workItemSeventh = localDataNext;
                                            workItemSlot11 = workItemExtra;
                                            workItemSlot13 = ((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt;
                                            shouldJumpStep18 = false;
                                            if (workItemFifth != 0) {
                                                queryResultNext = Memory.compare(((((workItemSeventh) & 1) == 0) ? workItemSlot15 : localDataAux), ((((computedMetricAlt) & 1) == 0) ? (computedMetricNext + 49) : computedMetricNext.velocityZ));
                                                result = queryResultNext;
                                                shouldJumpStep17 = false;
                                                if (result != 0) {
                                                    computedMetricNext = workItemTenth - 48;
                                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                                        shouldJumpStep17 = true;
                                                    }
                                                    if (!shouldJumpStep17) {
                                                        result = (zombie + computedMetricNext) + 144;
                                                        break stepGuardThird;
                                                    }
                                                }
                                                if (shouldJumpStep17) {
                                                    shouldJumpStep18 = true;
                                                }
                                            }
                                            if (shouldJumpStep18) {
                                                shouldJumpStep19 = true;
                                            }
                                            if (!shouldJumpStep19) {
                                                computedMetricNext = workItemTenth - 48;
                                                if ((((workItemSlot13 >= workItemSlot11) ? (workItemSlot11 < workItemSlot13) : (~0)) & BitUtils.bitMask(31)) != 0) {
                                                    shouldJumpStep19 = true;
                                                }
                                                if (!shouldJumpStep19) {
                                                    result = (zombie + computedMetricNext) + 144;
                                                    break stepGuardThird;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep19) {
                                            shouldJumpStep20 = true;
                                        }
                                    }
                                    if (shouldJumpStep20) {
                                        shouldJumpStep21 = true;
                                    }
                                    if (!shouldJumpStep21) {
                                        if (shouldJumpStep10) {
                                            shouldJumpStep11 = true;
                                        }
                                        if (!shouldJumpStep11) {
                                            result = zombie;
                                        }
                                    }
                                }
                            } while (shouldJumpStep21);
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                workItemSlot11 = zombie + workItemTenth;
                                workItemSlot13 = (zombie + workItemTenth) + 96;
                                if (((workItemSlot11.facingDirection) & 1) == 0) {
                                    Memory.writeUint8(result, 1, 0);
                                    Memory.writeUint8(workItemSlot13, 0);
                                } else {
                                    Memory.writeUint8(Memory.readInt64(result, 16), 0);
                                    Memory.writeInt64(result, 8, 0);
                                }
                                Engine.executeHelperVariant46(result, 0);
                                Memory.writeInt64(workItemSlot13, 16, localDataAux);
                                Memory.writeBlock128(workItemSlot13, Memory.readBlock128(localDataNext));
                                localDataAlt = 0;
                                localDataAux = 0;
                                localDataNext = 0;
                                Engine.executeHelperVariant48(((zombie + workItemTenth) + 120), Memory.readInt64((zombie + workItemTenth) + 128));
                                Memory.writeInt64(workItemSlot11, 120, targetX);
                                Memory.writeInt64(workItemSlot11, 128, computedMetricAux);
                                Memory.writeInt64(workItemSlot11, 136, computedMetricExtra);
                                computedMetricNext = computedMetricAux;
                                workItemTenth = zombie + workItemTenth;
                                workItemSlot13 = workItemSlot11 + 128;
                                if (computedMetricExtra != 0) {
                                    Memory.writeInt64(computedMetricNext, 16, workItemSlot13);
                                    Memory.writeInt64(workItemSlot14, 0);
                                    Memory.writeInt64(workItemSlot14, 8, 0);
                                } else {
                                    Memory.writeInt64(workItemTenth, 120, workItemSlot13);
                                }
                                localDataExtra = localDataExtra + 1;
                                Engine.executeHelperVariant48(localData);
                                workItemSlot11 = (workItemNinth + 48) == target;
                                if (localDataExtra == 8) return (workItemSlot11);
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                        break;
                    }
                    computedMetricNext = workItemNinth + 48;
                    workItemSlot11 = 1;
                    workItemSlot12 = workItemSlot12 + 48;
                } while (computedMetricNext != target);
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
                if (!shouldJumpStep15) {
                    return workItemSlot11;
                }
            }
            if (shouldJumpStep15) {
                shouldJumpStep16 = true;
            }
            if (!shouldJumpStep16) {
                return 1;
            }
        }
        let workItemSlot16 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        let workItemSlot17 = (((Memory.readUint8(target - 48)) & 1) == 0) ? ((Memory.readUint8(target - 48)) >> 1) : Memory.readInt64((target - 48) + 8);
        computedMetricNext = Memory.readUint8(target - 48);
        computedMetricAlt = Memory.readUint8(zombie);
        workItemNinth = target - 48;
        workItemTenth = workItemSlot16;
        workItemSlot11 = workItemSlot17;
        shouldJumpEighth = false;
        if (((workItemTenth < workItemSlot11) ? workItemTenth : workItemSlot11) != 0) {
            queryResultAlt = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(target - 32) : (workItemNinth + 1)), ((((computedMetricAlt) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)));
            result = queryResultAlt;
            shouldJumpSeventh = false;
            if (result != 0) {
                if (((result) & BitUtils.bitMask(31)) != 0) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    return 1;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
        }
        enterBranchStep9 = Boolean(shouldJumpEighth);
        if (!enterBranchStep9) {
            shouldJumpFourth = false;
            shouldJumpSixth = false;
        }
        if (enterBranchStep9 || (workItemSlot11 < workItemTenth)) {
            localDataAux = Memory.readInt64(zombie, 16);
            Memory.writeBlock128(localDataNext, Memory.readBlock128(zombie));
            Memory.writeInt64(zombie, 8, 0);
            Memory.writeInt64(zombie, 16, 0);
            Memory.writeInt64(zombie, 0);
            targetX = zombie.positionX;
            computedMetricAux = zombie.positionZ;
            computedMetricExtra = zombie.gridCol;
            computedMetricNext = zombie.positionZ;
            workItemTenth = zombie + 24;
            workItemSlot12 = localDataNext + 32;
            shouldJumpFifth = false;
            if (zombie.gridCol != 0) {
                Memory.writeInt64(computedMetricNext, 16, workItemSlot12);
                Memory.writeInt64((zombie + 32), 0);
                Memory.writeInt64(zombie, 24, (zombie + 32));
                Memory.writeInt64(zombie, 40, 0);
                if (((Memory.readUint8(zombie)) & 1) == 0) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    Memory.writeUint8(Memory.readInt64(zombie, 16), 0);
                    Memory.writeInt64(zombie, 8, 0);
                }
            } else {
                Memory.writeUint16(zombie, 0);
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                Engine.executeHelperVariant46(zombie, 0);
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItemNinth, 16));
                Memory.writeBlock128(zombie, Memory.readBlock128(workItemNinth));
                Memory.writeInt64(workItemNinth, 8, 0);
                Memory.writeInt64(workItemNinth, 16, 0);
                Memory.writeInt64(workItemNinth, 0);
                Engine.executeHelperVariant48(workItemTenth, zombie.positionZ);
                Memory.writeInt64((zombie + 32) - 8, Memory.readInt64(target - 24));
                Memory.writeInt64((zombie + 32), Memory.readInt64(target - 16));
                Memory.writeInt64((zombie + 32) + 8, Memory.readInt64((target - 16) + 8));
                computedMetricNext = Memory.readInt64(target - 16);
                workItemEighth = zombie + 32;
                workItemSlot11 = target - 24;
                workItemSlot13 = target - 16;
                shouldJumpSecond = false;
                shouldJumpThird = false;
                if (Memory.readInt64(workItemSlot13, 8) != 0) {
                    Memory.writeInt64(computedMetricNext, 16, workItemEighth);
                    Memory.writeInt64(workItemSlot11, workItemSlot13);
                    Memory.writeInt64(workItemSlot13, 0);
                    Memory.writeInt64(workItemSlot13, 8, 0);
                    if (((Memory.readUint8(workItemNinth)) & 1) != 0) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeUint16(workItemNinth, 0);
                    }
                } else {
                    Memory.writeInt64(workItemTenth, workItemEighth);
                    shouldJumpFirst = false;
                    if (((Memory.readUint8(workItemNinth)) & 1) == 0) {
                        Memory.writeUint16(workItemNinth, 0);
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(Memory.readInt64(target - 32), 0);
                        Memory.writeInt64(target - 40, 0);
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    Engine.executeHelperVariant46(workItemNinth, 0);
                    Memory.writeInt64(workItemNinth, 16, localDataAux);
                    Memory.writeBlock128(workItemNinth, Memory.readBlock128(localDataNext));
                    localDataAlt = 0;
                    localDataAux = 0;
                    localDataNext = 0;
                    Engine.executeHelperVariant48(workItemSlot11, Memory.readInt64(target - 16));
                    Memory.writeInt64(target - 24, targetX);
                    Memory.writeInt64(target - 16, computedMetricAux);
                    Memory.writeInt64(target - 8, computedMetricExtra);
                    workItemSixth = computedMetricAux;
                    if (computedMetricExtra != 0) {
                        Memory.writeInt64(workItemSixth, 16, workItemSlot13);
                        Memory.writeInt64(workItemSlot12, 0);
                        Memory.writeInt64(workItemSlot12, 8, 0);
                    } else {
                        Memory.writeInt64(workItemSlot11, workItemSlot13);
                    }
                    Engine.executeHelperVariant48((localDataNext + 24), localDataNext);
                }
            }
        }
        return 1;
    }

    static processAnimRigStepVariant12(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricAux = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 12297829382473034411;
        workItemSeventh = zombie;
        workItemEighth = target;
        workItemNinth = 384307168202282325;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 12297829382473034411;
        if (computedMetric <= workItemNinth) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 4) * workItem;
            stepGuard: {
                if (computedMetricNext <= (192153584101141161)) {
                    workItemNinth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemNinth == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemNinth + (workItemNinth << 1)) << 4);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 48)) + 16, Memory.readInt64(target, 16));
            Memory.writeBlock128((result + (computedMetricAux * 48)), Memory.readBlock128(target));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            Memory.writeInt64((result + (computedMetricAux * 48)) + 24, target.positionX);
            Memory.writeInt64((result + (computedMetricAux * 48)) + 32, target.positionZ);
            Memory.writeInt64((result + (computedMetricAux * 48)) + 40, target.gridCol);
            computedMetric = result + (computedMetricAux * 48);
            computedMetricNext = 48;
            workItem = target.positionZ;
            computedMetricAlt = (result + (computedMetricAux * 48)) + 32;
            if (target.gridCol != 0) {
                Memory.writeInt64(workItem, 16, computedMetricAlt);
                Memory.writeInt64((target + 32), 0);
                Memory.writeInt64((target + 32) - 8, (target + 32));
                Memory.writeInt64((target + 32) + 8, 0);
            } else {
                Memory.writeInt64((computedMetric + 24), computedMetricAlt);
            }
            computedMetricNext = result + (workItemNinth * computedMetricNext);
            workItem = computedMetric + 48;
            workItemNext = Memory.readInt64(zombie, 8);
            computedMetricAux = Memory.readInt64(zombie);
            if (workItemNext != computedMetricAux) {
                computedMetricAlt = 0;
                workItemAlt = computedMetricAux - workItemNext;
                do {
                    Memory.writeInt64((computedMetric + computedMetricAlt) - 32, Memory.readInt64((workItemNext + computedMetricAlt) - 32));
                    Memory.writeBlock128((computedMetric + computedMetricAlt) - 48, Memory.readBlock128((workItemNext + computedMetricAlt) - 48));
                    Memory.writeInt64((workItemNext + computedMetricAlt) - 40, 0);
                    Memory.writeInt64((workItemNext + computedMetricAlt) - 32, 0);
                    Memory.writeInt64((workItemNext + computedMetricAlt) - 48, 0);
                    Memory.writeInt64((computedMetric + computedMetricAlt) - 24, Memory.readInt64((workItemNext + computedMetricAlt) - 24));
                    Memory.writeInt64((computedMetric + computedMetricAlt) - 16, Memory.readInt64((workItemNext + computedMetricAlt) - 16));
                    Memory.writeInt64((computedMetric + computedMetricAlt) - 8, Memory.readInt64((workItemNext + computedMetricAlt) - 8));
                    workItemAux = workItemNext + computedMetricAlt;
                    workItemExtra = computedMetric + computedMetricAlt;
                    workItemFifth = Memory.readInt64((workItemNext + computedMetricAlt) - 16);
                    workItemSixth = (computedMetric + computedMetricAlt) - 16;
                    if (Memory.readInt64(workItemAux - 8) != 0) {
                        Memory.writeInt64(workItemFifth, 16, workItemSixth);
                        Memory.writeInt64((workItemAux - 16), 0);
                        Memory.writeInt64((workItemAux - 16) - 8, (workItemAux - 16));
                        Memory.writeInt64((workItemAux - 16) + 8, 0);
                    } else {
                        Memory.writeInt64(workItemExtra - 24, workItemSixth);
                    }
                    computedMetricAlt = computedMetricAlt - 48;
                } while (workItemAlt != computedMetricAlt);
                computedMetric = computedMetric + computedMetricAlt;
                workItemEighth = Memory.readInt64(zombie);
                computedMetricAux = Memory.readInt64(zombie, 8);
            } else {
                workItemEighth = computedMetricAux;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, workItem);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (computedMetricAux != workItemEighth) {
                workItemSeventh = computedMetricAux;
                do {
                    queryResult = Engine.executeHelperVariant48((computedMetricAux - 24), Memory.readInt64(computedMetricAux - 16));
                    result = queryResult;
                    workItemSeventh = workItemSeventh - 48;
                    if (((Memory.readUint8(workItemSeventh)) & 1) != 0) {
                        queryResultNext = Memory.release(Memory.readInt64(computedMetricAux - 32));
                        result = queryResultNext;
                    }
                    computedMetricAux = workItemSeventh;
                } while (workItemEighth != computedMetricAux);
            }
            if (workItemEighth != 0) {
                return Memory.release(workItemEighth);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBoingsettaStepSecondary(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let result = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0;
        let localData = 0;
        localData = context;
        workItemSlot15 = options;
        workItemSlot18 = zombie + 8;
        shouldJumpSeventh = false;
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpSixth = false;
            shouldJumpStep12 = false;
            if (workItemSlot18 != target) {
                workItem = (((target.positionZ) & 1) == 0) ? ((target.positionZ) >> 1) : Memory.readInt64((target + 32) + 8);
                workItemNext = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                workItemSlot14 = target.positionZ;
                workItemSlot16 = workItemNext;
                workItemSlot17 = Memory.readUint8(workItemSlot21);
                workItemSlot19 = target + 32;
                workItemSlot20 = workItem;
                shouldJumpFifth = false;
                shouldJumpStep11 = false;
                enterBranchStep17 = false;
                while (true) {
                    if (enterBranchStep17 || (((workItemSlot20 < workItemSlot16) ? workItemSlot20 : workItemSlot16) != 0)) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (!enterBranchStep18) {
                            queryResult = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)));
                            result = queryResult;
                            shouldJumpFourth = false;
                            shouldJumpStep10 = false;
                        }
                        if (enterBranchStep18 || (result != 0)) {
                            if (!enterBranchStep18) {
                                if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                            }
                            enterBranchStep17 = false;
                            if (((workItemSlot16 < workItemSlot20) ? workItemSlot16 : workItemSlot20) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                queryResultNext = Memory.compare(((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)), ((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                                result = queryResultNext;
                                if (result == 0) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        Memory.writeInt64(localData, target);
                                        Memory.writeInt64(options, target);
                                        return workItemSlot15;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    shouldJumpStep16 = false;
                    if (!shouldJumpStep12) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep15 = false;
                        if (!shouldJumpSixth) {
                            if (workItemSlot16 >= workItemSlot20) {
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
            if (!shouldJumpStep13) {
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
        }
        enterBranchStep14 = Boolean(shouldJumpStep13);
        if (!enterBranchStep14) {
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                workItemSlot15 = Memory.readInt64(target);
                workItemSlot16 = target;
                shouldJumpFirst = false;
                if (Memory.readInt64(zombie) != workItemSlot16) {
                    if (workItemSlot15 != 0) {
                        workItemSlot11 = workItemSlot15;
                        do {
                            workItemAlt = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 8);
                            workItemSlot16 = workItemAlt;
                        } while (workItemSlot16 != 0);
                    } else {
                        workItemSlot11 = target;
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(workItemSlot11, 16)) == workItemSlot11;
                            workItemExtra = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 16);
                            workItemSlot16 = Memory.readInt64(workItemExtra, 16);
                        } while (workItemAux);
                    }
                    workItemFifth = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                    workItemSixth = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : Memory.readInt64((workItemSlot16 + 32) + 8);
                    workItemSlot11 = workItemSlot16 + 32;
                    workItemSlot12 = workItemSlot16.positionZ;
                    workItemSlot13 = Memory.readUint8(workItemSlot21);
                    workItemSlot14 = workItemFifth;
                    workItemSlot17 = workItemSixth;
                    if (((workItemSlot14 < workItemSlot17) ? workItemSlot14 : workItemSlot17) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAlt = Memory.compare(((((workItemSlot12) & 1) != 0) ? workItemSlot16.prevPositionX : (workItemSlot11 + 1)), ((((workItemSlot13) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                        result = queryResultAlt;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                        }
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
            }
        }
        do {
            if (!enterBranchStep14) {
                skipSectionStep9 = Boolean(enterBranchEighth);
                if (!skipSectionStep9) {
                    skipSectionThird = Boolean(enterBranchSecond);
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        if (workItemSlot15 != 0) {
                            Memory.writeInt64(localData, workItemSlot16);
                            workItemSlot15 = workItemSlot16 + 8;
                        } else {
                            workItemSlot11 = localData;
                            workItemSlot15 = target;
                            Memory.writeInt64(workItemSlot11, target);
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        return workItemSlot15;
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!skipSectionThird) {
                    if (workItemSlot20 >= workItemSlot16) {
                        Memory.writeInt64(localData, target);
                        Memory.writeInt64(options, target);
                        return workItemSlot15;
                    }
                }
            }
            skipSectionStep9 = false;
            if (!skipSectionThird) {
                workItemSlot11 = Memory.readInt64(target, 8);
            }
            if (!skipSectionThird) {
                workItemSlot15 = target + 8;
            }
            if (!skipSectionThird) {
                if (workItemSlot11 != 0) {
                    do {
                        workItemSeventh = workItemSlot11;
                        workItemSlot11 = Memory.readInt64(workItemSlot11);
                        workItemSlot19 = workItemSeventh;
                    } while (workItemSlot19 != 0);
                } else {
                    workItemSlot11 = target + 16;
                    workItemSlot19 = Memory.readInt64(target, 16);
                    if (Memory.readInt64(Memory.readInt64(workItemSlot11)) != target) {
                        do {
                            workItemEighth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot11) + 16)) != Memory.readInt64(workItemSlot11);
                            workItemNinth = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11) + 16;
                            workItemSlot19 = Memory.readInt64(Memory.readInt64(workItemNinth) + 16);
                        } while (workItemEighth);
                    }
                }
            }
            if (!skipSectionThird) {
                if (workItemSlot19 != workItemSlot18) {
                    workItemTenth = (((workItemSlot19.positionZ) & 1) == 0) ? ((workItemSlot19.positionZ) >> 1) : Memory.readInt64((workItemSlot19 + 32) + 8);
                    workItemSlot11 = workItemSlot19 + 32;
                    workItemSlot12 = workItemSlot19.positionZ;
                    workItemSlot14 = workItemTenth;
                    if (((workItemSlot14 < workItemSlot16) ? workItemSlot14 : workItemSlot16) != 0) {
                        queryResultAux = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot12) & 1) != 0) ? workItemSlot19.prevPositionX : (workItemSlot11 + 1)));
                        result = queryResultAux;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                            if (Memory.readInt64(target, 8) != 0) {
                                Memory.writeInt64(localData, workItemSlot19);
                                return workItemSlot19;
                            }
                            workItemSlot11 = localData;
                            Memory.writeInt64(workItemSlot11, target);
                            return workItemSlot15;
                        }
                    }
                    if (workItemSlot16 >= workItemSlot14) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                }
            }
            if (!skipSectionThird) {
                if (Memory.readInt64(target, 8) != 0) {
                    Memory.writeInt64(localData, workItemSlot19);
                    return workItemSlot19;
                }
            }
            if (!skipSectionThird) {
                workItemSlot11 = localData;
            }
            if (!skipSectionThird) {
                Memory.writeInt64(workItemSlot11, target);
            }
            if (!skipSectionThird) {
                return workItemSlot15;
            }
            skipSectionThird = false;
        } while (workItemSlot17 < workItemSlot14);
        return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
    }

    static processBoingsettaStepTertiary(zombie, target, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let allocatedBuffer = Memory.allocate(64);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(target)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                Memory.writeBlock128(result, Memory.readBlock128(target));
            } else {
                workItemNext = Memory.readInt64(target, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemNext < 23) {
                    Memory.writeUint8(workItem, 32, (workItemNext << 1));
                    workItemAux = workItem + 33;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        Memory.writeUint8(outResult, 16, 1);
                        Memory.writeInt32(workItem, 56, (target.positionX));
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    Memory.writeUint8(outResult, 16, 1);
                    Memory.writeInt32(workItem, 56, (target.positionX));
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(workItem, 40, workItemNext);
                Memory.writeInt64(workItem, 48, allocatedBufferNext);
                Memory.writeInt64(workItem, 32, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItemAux = allocatedBufferNext;
                queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            Memory.writeUint8(outResult, 16, 1);
            Memory.writeInt32(workItem, 56, (target.positionX));
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processEntityStep(zombie, target, context) {
        let workItem = 0, queryResult = 0;
        let result = 0;
        let props = PropsResolver.getEffect_PopAnim(zombie);
        EffectPopAnim.playEffectClip(props, target, 2);
        Engine.executeHelperVariant368(props, 1);
        Memory.writeInt32(zombie, 40, 2);
        result = zombie + 48;
        if (result != context) {
            workItem = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
            StringUtils.assign(result, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItem);
        }
        Memory.writeInt64(zombie, 72, 0);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let healthThreshold = (Memory.readFloat32(zombie, 76) - zombie.maxBaseHealth) * randomUnit;
        Memory.writeFloat32(zombie, 80, (zombie.maxBaseHealth + healthThreshold));
        return queryResult;
    }

    static processEntityStepSecondary(zombie) {
        return zombie.handleVirtualRealObjectStep();
    }

    static processFlyingFireballStepTertiary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        RtObjectIdMgr.getInstance(zombie, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                if (workItem != 0) {
                queryResultExtra = Engine.executeHelperVariant765();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.executeHelperVariant765();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processAnimRigStepVariant13(zombie, outResult) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, healthThreshold = 0, workItemAlt = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = zombie + 64;
        workItemNext = outResult;
        stepGuard: {
            if (((result.velocityZ) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            } else {
                healthThreshold = result.maxBaseHealth;
                if (healthThreshold >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(result, 80);
                if (healthThreshold < 23) {
                    Memory.writeUint8(outResult, (healthThreshold << 1));
                    workItemNext = outResult + 1;
                    if (healthThreshold != 0) {
                        queryResult = Memory.copy(workItemNext, workItemAlt, healthThreshold);
                        result = queryResult;
                        Memory.writeUint8(workItemNext + healthThreshold, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + healthThreshold, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((healthThreshold + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, healthThreshold);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((healthThreshold + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResult = Memory.copy(workItemNext, workItemAlt, healthThreshold);
                result = queryResult;
                Memory.writeUint8(workItemNext + healthThreshold, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processTypeLilyPadStep(zombie, target, context, options) {
        let entityWeakRef = {};
        let queryResult = Board.createBoardEffect(target, context, options);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        GridItemGravestoneZombieTimeSpawner.processObject(zombie, queryResult);
        WeakRef.copyAssign((queryResult + 8), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processEffectGroundEffectTide(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(Plant.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(Plant.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(Plant.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(Plant.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, Plant.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processEffectGroundEffectTideSecondary(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(Plant.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(Plant.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(Plant.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(Plant.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, Plant.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processEffectGroundEffectTideTertiary(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(Plant.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(Plant.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(Plant.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(Plant.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, Plant.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static getEffect_PopAnim(zombie, outResult) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetX = 0.0, targetY = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        Engine.executeHelperVariant350(board);
        Projectile.processProjectileStepSecondary(entityWeakRef);
        workItem = queryResult;
        targetX = zombie.positionX;
        targetY = zombie.positionY;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        computedMetricNext = simd_scvtf(Memory.readFloat32(Plant.staticDescriptorPrimary + 4));
        computedMetric = simd_scvtf(Memory.readFloat32(Plant.staticDescriptorPrimary));
        Memory.writeFloat32(localData, (targetX + computedMetric));
        Memory.writeFloat32(localDataNext, ((targetY + computedMetricNext) + -10.0));
        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1, (targetX + computedMetric), ((targetY + computedMetricNext) + -10.0), -10.0);
        let computedMetricAlt = zombie.handleVirtualRealObjectStepVariant11();
        Memory.writeInt32(resolvedEntity, 28, (computedMetricAlt + 1));
        EffectPopAnim.playEffectClip(resolvedEntity, "tomb_dirt_anim", 0);
        let queryResultNext = WeakRef.initEmpty(outResult);
        return queryResultNext;
    }

    static processEffectGroundEffectSurf(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(Plant.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(Plant.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectSurf", rtClassNext, Effect_GroundEffectSurf.createInstance);
            Effect_GroundEffectSurf.registerReflection();
            result = Memory.readInt64(Plant.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(Plant.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, Plant.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        Projectile.processProjectileStepVariant13(resolvedEntity, 1.0, 1.0);
        resolvedEntity = WeakRef.resolve(outResult);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation", 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processEntityStepTertiary(zombie) {
        return zombie.currentHealth < 0.1;
    }

    static processBombegranateStep(target, context, options) {
        WeakRef.initEmpty(entityWeakRef);
        let queryResult = WeakRef.copyAssign(entityWeakRef, context);
        let queryResultNext = Engine.executeHelperVariant281(queryResult, target, entityWeakRef, 0, options);
        WeakRef.clear(entityWeakRef);
        return queryResultNext == 0;
    }

    static processBasicStep(zombie, target) {
        Memory.writeUint8(zombie, 131, 1);
        Memory.writeBlock128(zombie + 136, Memory.readBlock128(target));
        return;
    }

    static playNamedAnimation(zombie, target) {
        Memory.writeUint8(zombie, 132, 1);
        Memory.writeBlock128(zombie + 152, Memory.readBlock128(target));
        return;
    }

    static processPianoStepTertiary(zombie) {
        Memory.writeUint8(zombie, 132, 0);
        return;
    }

    static setPlayingState(zombie, target) {
        Memory.writeUint8((zombie.positionZ) + 179, (target & 1));
        return;
    }

    static processPeapodStepSecondary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let result = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        result = zombie;
        workItemSlot16 = target;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep29 = false;
        while (true) {
            if (enterBranchStep29 || (Memory.readInt64(result, 16) != 0)) {
                enterBranchStep30 = Boolean(enterBranchStep29);
                if (!enterBranchStep30) {
                    Memory.writeInt64(zombie, (zombie + 8));
                    Memory.writeInt64((Memory.readInt64(zombie, 8)) + 16, 0);
                    Memory.writeInt64(zombie, 16, 0);
                    Memory.writeInt64((zombie + 8), 0);
                    workItem = (Memory.readInt64((Memory.readInt64(zombie)) + 8) == 0) ? Memory.readInt64(zombie) : Memory.readInt64((Memory.readInt64(zombie)) + 8);
                    workItemSlot19 = zombie + 8;
                    workItemSlot20 = workItem;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                }
                if (!enterBranchStep30 && (workItemSlot20 == 0)) {
                } else {
                    do {
                        enterBranchStep29 = false;
                        workItemSlot17 = workItemSlot20;
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        shouldJumpStep28 = false;
                        if (workItemSlot16 != context) {
                            if (workItemSlot17 != workItemSlot16) {
                                workItemNext = (((workItemSlot16.positionZ) & 1) != 0) ? workItemSlot16.prevPositionX : ((workItemSlot16 + 32) + 1);
                                workItemAlt = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : workItemSlot16.gridCol;
                                StringUtils.assign((workItemSlot17 + 32), workItemNext, workItemAlt);
                            }
                            Memory.writeInt32(workItemSlot17, 56, (workItemSlot16.velocityX));
                            workItemSlot20 = Memory.readInt64(workItemSlot17, 16);
                            stepGuard: {
                                if (workItemSlot20 != 0) {
                                    workItemSlot14 = Memory.readInt64(workItemSlot20);
                                    if (workItemSlot14 != workItemSlot17) {
                                        Memory.writeInt64(workItemSlot20, 8, 0);
                                        if (workItemSlot14 == 0) break stepGuard;
                                        repeatStep26: while (true) {
                                            workItemAux = workItemSlot14;
                                            workItemSlot14 = Memory.readInt64(workItemSlot14);
                                            workItemSlot20 = workItemAux;
                                            if (workItemSlot20 != 0) {
                                                continue repeatStep26;
                                            }
                                            workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                            if (workItemSlot14 != 0) {
                                                continue repeatStep26;
                                            }
                                            break;
                                        }
                                        break stepGuard;
                                    }
                                    Memory.writeInt64(workItemSlot20, 0);
                                    workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                    if (workItemSlot14 != 0) {
                                        repeatStep25: while (true) {
                                            workItemExtra = workItemSlot14;
                                            workItemSlot14 = Memory.readInt64(workItemSlot14);
                                            workItemSlot20 = workItemExtra;
                                            if (workItemSlot20 != 0) {
                                                continue repeatStep25;
                                            }
                                            workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                            if (workItemSlot14 != 0) {
                                                continue repeatStep25;
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                            workItemSlot21 = Memory.readInt64(workItemSlot19);
                            stepGuardThird: {
                                if (workItemSlot21 != 0) {
                                    workItemFifth = (((workItemSlot17.positionZ) & 1) == 0) ? ((workItemSlot17.positionZ) >> 1) : workItemSlot17.gridCol;
                                    workItemSixth = (((workItemSlot17.positionZ) & 1) != 0) ? workItemSlot17.prevPositionX : ((workItemSlot17 + 32) + 1);
                                    workItemSlot18 = workItemSixth;
                                    workItemSlot22 = workItemFifth;
                                    repeatStep24: while (true) {
                                        workItemSeventh = (((workItemSlot21.positionZ) & 1) == 0) ? ((workItemSlot21.positionZ) >> 1) : Memory.readInt64((workItemSlot21 + 32) + 8);
                                        workItemSlot14 = workItemSlot21 + 32;
                                        workItemSlot15 = workItemSlot21.positionZ;
                                        workItemSlot23 = workItemSeventh;
                                        shouldJumpStep22 = false;
                                        stepGuardSecond: {
                                            enterBranchStep16 = false;
                                            shouldJumpStep21 = false;
                                            while (true) {
                                                shouldJumpStep20 = false;
                                                if (enterBranchStep16 || (((workItemSlot23 < workItemSlot22) ? workItemSlot23 : workItemSlot22) != 0)) {
                                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                                    if (!enterBranchStep17) {
                                                        queryResult = Memory.compare(workItemSlot18, ((((workItemSlot15) & 1) != 0) ? workItemSlot21.prevPositionX : (workItemSlot14 + 1)));
                                                        result = queryResult;
                                                    }
                                                    shouldJumpStep19 = false;
                                                    if (enterBranchStep17 || (result != 0)) {
                                                        if (!enterBranchStep17) {
                                                            if (((result) & BitUtils.bitMask(31)) != 0) break stepGuardSecond;
                                                        }
                                                        enterBranchStep16 = false;
                                                        workItemSlot14 = workItemSlot21 + 8;
                                                        workItemSlot15 = Memory.readInt64(workItemSlot21, 8);
                                                        shouldJumpStep18 = false;
                                                        if (Memory.readInt64(workItemSlot14) != 0) {
                                                            workItemSlot21 = workItemSlot15;
                                                            shouldJumpStep18 = true;
                                                        }
                                                        if (shouldJumpStep18) {
                                                            shouldJumpStep19 = true;
                                                        }
                                                        if (!shouldJumpStep19) {
                                                            break stepGuardThird;
                                                        }
                                                    }
                                                    if (shouldJumpStep19) {
                                                        shouldJumpStep20 = true;
                                                    }
                                                }
                                                if (shouldJumpStep20) {
                                                    shouldJumpStep21 = true;
                                                    break;
                                                }
                                                if (workItemSlot22 >= workItemSlot23) {
                                                    enterBranchStep16 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            continue repeatStep24;
                                        }
                                        workItemSlot15 = Memory.readInt64(workItemSlot21);
                                        shouldJumpStep23 = false;
                                        if (workItemSlot15 != 0) {
                                            workItemSlot21 = workItemSlot15;
                                            shouldJumpStep23 = true;
                                        }
                                        if (shouldJumpStep23) {
                                            continue repeatStep24;
                                        }
                                        break;
                                    }
                                    workItemSlot14 = workItemSlot21;
                                } else {
                                    workItemSlot14 = workItemSlot19;
                                    workItemSlot21 = workItemSlot19;
                                }
                            }
                            Memory.writeInt64(workItemSlot17, 0);
                            Memory.writeInt64(workItemSlot17, 8, 0);
                            Memory.writeInt64(workItemSlot17, 16, workItemSlot21);
                            Memory.writeInt64(workItemSlot14, workItemSlot17);
                            workItemSlot15 = Memory.readInt64(Memory.readInt64(zombie));
                            if (workItemSlot15 != 0) {
                                Memory.writeInt64(zombie, workItemSlot15);
                                workItemSlot17 = Memory.readInt64(workItemSlot14);
                            }
                            queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(zombie, 8), workItemSlot17);
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                            result = queryResultNext;
                            workItemSlot14 = Memory.readInt64(workItemSlot16, 8);
                            shouldJumpFirst = false;
                            if (workItemSlot14 != 0) {
                                do {
                                    workItemEighth = workItemSlot14;
                                    workItemSlot14 = Memory.readInt64(workItemSlot14);
                                    workItemSlot16 = workItemEighth;
                                } while (workItemSlot16 != 0);
                            } else {
                                workItemSlot14 = workItemSlot16 + 16;
                                workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                                if (Memory.readInt64(Memory.readInt64(workItemSlot14)) == workItemSlot16) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    do {
                                        workItemNinth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot14) + 16)) != Memory.readInt64(workItemSlot14);
                                        workItemTenth = workItemSlot14;
                                        workItemSlot14 = Memory.readInt64(workItemSlot14) + 16;
                                        workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemTenth) + 16);
                                    } while (workItemNinth);
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpSixth = false;
                            shouldJumpStep27 = false;
                            if (!shouldJumpSecond) {
                                if (workItemSlot20 != 0) {
                                    shouldJumpStep27 = true;
                                }
                                if (!shouldJumpStep27) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpStep27) {
                                shouldJumpStep28 = true;
                            }
                            if (!shouldJumpStep28) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                        }
                    } while (shouldJumpStep28);
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            do {
                                workItemSlot14 = Memory.readInt64(workItemSlot17, 16);
                                shouldJumpStep15 = false;
                                if (workItemSlot14 != 0) {
                                    workItemSlot17 = workItemSlot14;
                                    shouldJumpStep15 = true;
                                }
                            } while (shouldJumpStep15);
                            return Engine.executeHelperVariant2(zombie, workItemSlot17);
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (!shouldJumpStep9) {
                skipSectionFifth = Boolean(shouldJumpFourth);
            }
            repeatStep14: while (true) {
                shouldJumpStep13 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep12 = false;
                    if (workItemSlot16 != context) {
                        queryResultAlt = Engine.executeHelperVariant311(zombie, (workItemSlot16 + 32));
                        result = queryResultAlt;
                        workItemSlot14 = Memory.readInt64(workItemSlot16, 8);
                        shouldJumpStep10 = false;
                        if (workItemSlot14 != 0) {
                            do {
                                workItemSlot11 = workItemSlot14;
                                workItemSlot14 = Memory.readInt64(workItemSlot14);
                                workItemSlot16 = workItemSlot11;
                            } while (workItemSlot16 != 0);
                            shouldJumpStep10 = true;
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            workItemSlot14 = workItemSlot16 + 16;
                            workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                            shouldJumpStep11 = false;
                            if (Memory.readInt64(Memory.readInt64(workItemSlot14)) == workItemSlot16) {
                                workItemSlot16 = workItemSlot15;
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                do {
                                    workItemSlot12 = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot14) + 16)) != Memory.readInt64(workItemSlot14);
                                    workItemSlot13 = workItemSlot14;
                                    workItemSlot14 = Memory.readInt64(workItemSlot14) + 16;
                                    workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemSlot13) + 16);
                                } while (workItemSlot12);
                                shouldJumpStep12 = true;
                            }
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                }
                if (shouldJumpStep13) {
                    continue repeatStep14;
                }
                if (!skipSectionFifth) {
                    return result;
                }
                skipSectionFifth = false;
                workItemSlot16 = workItemSlot15;
                if (workItemSlot20 == 0) {
                    continue repeatStep14;
                }
                break;
            }
            enterBranchStep29 = true; continue;
            break;
        }
    }

    static processProjectileStepEighth(zombie, target) {
        let result = 0, workItem = 0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        if (result != 0) {
            return result.handleVirtualRealObjectStepFifth();
        }
        return result;
    }

    static processGuacodileProjectileStepSecondary(zombie, target, context) {
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let computedMetricNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        localDataSeventh = 0;
        GuacodileProjectile.processGuacodileProjectileStep(zombie, target, localDataSixth, computedMetric);
        result = localDataSeventh;
        workItemAlt = localDataSixth;
        stepGuard: {
            if (workItemAlt != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = context.positionZ;
        shouldJumpStep15 = false;
        stepGuardSecond: {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            shouldJumpSeventh = false;
            if (result != 0) {
                if (context == result) {
                    shouldJumpFirst = true;
                }
                shouldJumpThird = false;
                shouldJumpSixth = false;
                if (!shouldJumpFirst) {
                    computedMetricNext = result.destroy();
                    localDataAux = computedMetricNext;
                    if (workItemAlt != workItemAux) {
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
                        localDataAux = 0;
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
                            if (!enterBranchStep11 && (workItemAlt == workItemAux)) {
                            } else {
                                do {
                                    enterBranchStep9 = false;
                                    localDataNext = Memory.readInt64(workItemAlt);
                                    result = localDataAux;
                                    if (result == 0) break stepGuardSecond;
                                    result.onPostSerialize(localDataNext);
                                    workItemAlt = workItemAlt + 8;
                                } while (workItemAux != workItemAlt);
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
                        workItem = localDataAux;
                    }
                    if (!skipSectionSecond) {
                        stepGuardThird: {
                            if (workItem != 0) {
                                if (localDataAlt == workItem) {
                                    localDataFifth = localDataExtra;
                                    workItem.destroyAndFree(localDataExtra);
                                    workItem = localDataFifth;
                                    break stepGuardThird;
                                }
                                localDataFifth = workItem;
                                localDataAux = 0;
                            } else {
                                localDataFifth = 0;
                            }
                        }
                    }
                    if (!skipSectionSecond) {
                        stepGuardFourth: {
                            if (localDataExtra != workItem) {
                                if (workItem == 0) break stepGuardFourth;
                                workItemNext = Memory.readInt64((Memory.readInt64(workItem)) + 40);
                            } else {
                                workItemNext = Memory.readInt64((Memory.readInt64(workItem)) + 32);
                            }
                            FunctionPointer.invoke(workItemNext)(workItem);
                        }
                    }
                    if (!skipSectionSecond) {
                        result = localDataAux;
                    }
                    if (!skipSectionSecond) {
                        if (localDataAlt != result) {
                            if (result == 0) {
                                result = localData;
                                if (result != 0) {
                                    queryResult = Memory.release(result);
                                    result = queryResult;
                                }
                                return result;
                            }
                            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
                            FunctionPointer.invoke(workItem)(result);
                            result = localData;
                            if (result != 0) {
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                            return result;
                        }
                    }
                    if (!skipSectionSecond) {
                        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
                    }
                    if (!skipSectionSecond) {
                        FunctionPointer.invoke(workItem)(result);
                    }
                    if (!skipSectionSecond) {
                        result = localData;
                    }
                    if (!skipSectionSecond) {
                        if (result != 0) {
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    localDataAux = localDataAlt;
                    result.destroyAndFree(localDataAlt);
                } while (workItemAlt == workItemAux);
                enterBranchStep9 = true; continue;
                break;
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
        }
        let queryResultNext = RuntimeError.allocate(8);
        Memory.writeInt64(queryResultNext, (std_bad_function_call.ClassDescriptor + 16));
        RuntimeError.raise(queryResultNext, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
    }

    static processEntityStepFourth(zombie, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localData = 0;
        let workItemNext = std_function_func_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_std_allocator_Board_DoEntityLandedEffects_Sexy_SexyVector3_const_BoardEntity_2_void_BoardRegion.ClassDescriptor;
        localDataNext = workItemNext + 16;
        Memory.writeBlock128(localDataAlt, Memory.readInt64(target));
        localDataAux = localDataNext;
        Plant.processGuacodileProjectileStepSecondary(zombie, target, localDataNext, localDataNext);
        result = localData;
        stepGuard: {
            if (computedMetric != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataAux;
        if (localDataNext != result) {
            if (result == 0) return result;
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            queryResult = FunctionPointer.invoke(workItem)(result);
            return queryResult;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        queryResult = FunctionPointer.invoke(workItem)(result);
        return queryResult;
    }

    static processBonkchoyStep(zombie) {
        let workItem = 0;
        workItem = Memory.readInt32(zombie, 224);
        if (workItem <= 11) {
            if (((1 << ((workItem) & 31)) & 3200) != 0) {
                return 1;
            }
        }
        return (workItem) == 13;
    }

    static getStaticClass() {
        if (!GridItemPlantConditionTarget._cachedRtClass) {
            GridItemPlantConditionTarget._cachedRtClass = RtClass.create("GridItemPlantConditionTarget", BoardEntity.getStaticClass());
            GridItemPlantConditionTarget.registerReflection();
        }
        return GridItemPlantConditionTarget._cachedRtClass;
    }

    static processOverrideZombieLevel(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetricNext = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        workItem = target;
        workItemAlt = (zombie + (target << 3)) + 16;
        if (Memory.readInt64((zombie + (workItem << 3)) + 16) != 0) {
            return Memory.readInt64(workItemAlt);
        }
        if ((workItem) != 2) {
            if ((workItem) != 1) {
                if ((workItem) != 0) {
                    return Memory.readInt64(workItemAlt);
                }
                allocatedBuffer = Memory.allocate(72);
                GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepSixth(allocatedBuffer, "OverrideZombieLevel");
                workItemNext = allocatedBuffer;
                Memory.writeInt64(workItemAlt, workItemNext);
                if ((localData & 1) == 0) {
                return Memory.readInt64(workItemAlt);
                }
                Memory.release(localDataNext);
                return Memory.readInt64(workItemAlt);
            }
            allocatedBufferNext = Memory.allocate(72);
            computedMetricNext = "OverrideGridItemLevel";
            GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepSixth(allocatedBufferNext, computedMetric);
            workItemNext = allocatedBufferNext;
            Memory.writeInt64(workItemAlt, workItemNext);
            if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
            }
            Memory.release(localDataNext);
            return Memory.readInt64(workItemAlt);
        }
        let allocatedBufferAlt = Memory.allocate(72);
        localData = 0;
        localDataNext = 0;
        GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepSixth(allocatedBufferAlt, "OverridePlantMasteryLevelOnAll");
        workItemNext = allocatedBufferAlt;
        Memory.writeInt64(workItemAlt, workItemNext);
        if ((localData & 1) == 0) {
            return Memory.readInt64(workItemAlt);
        }
        Memory.release(localDataNext);
        return Memory.readInt64(workItemAlt);
    }

    static processGumnutStepSeventh(target) {
        let board = Board.getCurrent();
        return Engine.executeHelperVariant359(board, target);
    }

    static processZenGarden(target, context) {
        let board = 0, rtClass = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "ZenGarden");
        workItem = context;
        workItemNext = target;
        workItemAlt = queryResultNext;
        if (((workItemAlt) & 1) != 0) {
            board = Board.getCurrent();
            result = board;
            if (result == 0) return ((result) & 1);
            workItemAlt = Memory.readInt64(result, 992);
            if (workItemAlt != 0) {
                rtClass = SeedBankModule.getStaticClass();
                queryResultAlt = Engine.executeHelperVariant334(workItemAlt, rtClass);
                result = queryResultAlt;
                if (result == 0) return ((result) & 1);
                queryResultAux = Plant.processPeapodStepFourth(result, (workItemNext), (workItem));
                result = queryResultAux;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processTypeStepFifth(target, context) {
        let queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0;
        let queryResult = Engine.executeHelperVariant513();
        PlantType.processTypeStepSixth(queryResult, target, entityWeakRef);
        let resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
        workItem = context;
        if ((resolvedEntityAlt & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResultNext = Engine.executeHelperVariant403(resolvedEntity, -1, -1, 0);
                resolvedEntity = queryResultNext;
                computedMetric = Memory.readInt64(queryResultNext, 288);
                if (((resolvedEntity.gridItemPropsRef - resolvedEntity.pushStepCount) >> 4) >= 1) {
                    workItemNext = 0;
                    workItemAlt = 0;
                    do {
                        resolvedEntityNext = WeakRef.resolve(computedMetric + workItemNext);
                        if ((resolvedEntityNext.gridCol) == (workItem)) {
                            workItem = computedMetric + workItemNext;
                            WeakRef.clear(entityWeakRef);
                            return workItem;
                        }
                        computedMetric = resolvedEntity.pushStepCount;
                        workItemNext = workItemNext + 16;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAlt < ((resolvedEntity.gridItemPropsRef - computedMetric) >> 4));
                }
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processBoomFlowerStepFourth() {
        let result = 0;
        let queryResult = Plant.processTypeStepFifth();
        result = queryResult;
        if (result != 0) {
            return Memory.readFloat32(result, 8);
        }
        return 0.0;
    }

    static processPeapodStepFourth(zombie, target, context) {
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0;
        workItem = target;
        workItemNext = context;
        computedMetric = zombie.prevPositionX;
        computedMetricNext = zombie.velocityX;
        if (computedMetric != computedMetricNext) {
            do {
                result = (Memory.readInt32(computedMetric, 4)) == (workItemNext);
                if ((Memory.readInt32(computedMetric)) == (workItem)) {
                    return result;
                }
                computedMetric = computedMetric + 8;
            } while (computedMetric != computedMetricNext);
            return 0;
        }
        return 0;
    }

    static processEntityStepFifth(zombie, target) {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 632);
        workItemAlt = Memory.readInt64(zombie, 624);
        shouldJumpFirst = false;
        enterBranchThird = false;
        while (true) {
            if (!enterBranchThird && (workItemNext == workItemAlt)) {
            } else {
                enterBranchThird = false;
                if ((Memory.readInt32(workItemAlt)) != (workItem)) {
                    shouldJumpFirst = true;
                }
            }
            enterBranchSecond = Boolean(shouldJumpFirst);
            do {
                if (!enterBranchSecond) {
                    return workItemNext != workItemAlt;
                }
                workItemAlt = workItemAlt + 4;
            } while (workItemNext == workItemAlt);
            enterBranchThird = true; continue;
            break;
        }
    }

    static getPlantLevelPropertySheetsSubsystem(zombie) {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie + 272);
        workItem = zombie + 272;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
        }
        let rtClass = PlantLevelPropertySheetsSubsystem.getStaticClass();
        let queryResult = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, workItem);
        Engine.executeHelperVariant618(queryResult, entityWeakRefNext, Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308), entityWeakRef);
        WeakRef.assign((zombie + 312), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processChilibeanStepVariant20(zombie) {
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, randomUnit = 0, computedMetric = 0;
        let computedMetricNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        resolvedEntity = zombie + 312;
        workItem = 17216961135462248175;
        workItemNext = 120;
        workItemAlt = 0;
        do {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            workItemAlt = workItemAlt;
            shouldJumpFourth = false;
            if ((((Memory.readInt64(resolvedEntityNext, 160) - Memory.readInt64(resolvedEntityNext, 152)) >> 3) * workItem) > workItemAlt) {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                resolvedEntityNext = Memory.readInt64(resolvedEntityNext, 152);
                shouldJumpFirst = false;
                if ((Memory.readUint8((resolvedEntityNext + (workItemAlt * workItemNext)) + 30)) != 0) {
                    workItemAlt = (workItemAlt) + 1;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    computedMetricNext = Memory.readInt32(resolvedEntityNext + (workItemAlt * workItemNext));
                    shouldJumpThird = false;
                    if ((computedMetricNext | 2) != 2) {
                        shouldJumpSecond = false;
                        if ((computedMetricNext) != 1) {
                            workItemAlt = (workItemAlt) + 1;
                            shouldJumpSecond = true;
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            if ((Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 24)) != 0) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
                                WeakRef.clear(entityWeakRef);
                                queryResult = (Memory.readInt64(zombie, 128)).handleVirtualGameObjectStepSecondary();
                                return queryResult;
                            }
                            if ((Memory.readUint8(zombie, 192)) == 0) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
                                WeakRef.clear(entityWeakRef);
                                queryResult = (Memory.readInt64(zombie, 128)).handleVirtualGameObjectStepSecondary();
                                return queryResult;
                            }
                            Memory.writeInt64(zombie, 144, Memory.readInt64((resolvedEntityNext + (workItemAlt * 120)) + 36));
                            randomUnit = RandomGenerator.nextUnitFloat();
                            computedMetric = (Memory.readFloat32(zombie, 148) - Memory.readFloat32(zombie, 144)) * randomUnit;
                            Memory.writeFloat32(zombie, 200, (Memory.readFloat32(zombie, 144) + computedMetric));
                            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                            Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
                            WeakRef.clear(entityWeakRef);
                            queryResult = (Memory.readInt64(zombie, 128)).handleVirtualGameObjectStepSecondary();
                            return queryResult;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Memory.writeInt32(zombie, 136, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 32)));
                        Memory.writeInt32(zombie, 140, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 40)));
                        Memory.writeInt32(zombie, 144, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 36)));
                        Memory.writeInt32(zombie, 148, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 40)));
                        if ((computedMetricNext) == 0) {
                            if ((Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 24)) != 5) {
                                Memory.writeUint8(zombie, 193, 1);
                            }
                        }
                    }
                }
            }
        } while (shouldJumpFourth);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, resolvedEntity);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
        WeakRef.clear(entityWeakRef);
        queryResult = (Memory.readInt64(zombie, 128)).handleVirtualGameObjectStepSecondary();
        return queryResult;
    }

    static processChilibeanStepVariant22(zombie, target) {
        let allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = RandomGenerator.getGlobal(zombie);
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricFifth = Memory.readFloat32((((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + 4) - Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144));
        let computedMetricSixth = Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + (computedMetricFifth * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let queryResultNext = (Memory.readInt64(zombie, 128)).handleVirtualRealObjectStepSeventh(computedMetricSixth, Memory.readFloat32(zombie, 172), Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)), computedMetricFifth);
        result = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = queryResultNext * (computedMetricSixth / Memory.readFloat32(zombie, 172));
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 208, (computedMetric + typeDirectory.entityFlags));
        return computedMetric + typeDirectory.entityFlags;
    }

    static processEscapeRootStepVariant17(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 184, context);
        Memory.writeInt32(zombie, 188, target);
        workItem = target;
        workItemNext = context;
        if (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) != 0) {
            Memory.writeFloat32(localData, (((workItem) << 6) + 232));
            Memory.writeFloat32(localDataNext, ((((workItemNext) * 76) + 222) + -10.0));
            zombie.handleVirtualRealObjectStep(localData, ((((workItemNext) * 76) + 222) + -10.0), (((workItem) << 6) + 232), (((workItemNext) * 76) + 222));
        }
        let queryResult = engine.messageRouter.destroyAndFree(Plant.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItemAlt = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAux = engine.messageRouter;
        workItemExtra = Memory.readInt64(queryResult);
        workItemFifth = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemExtra.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemExtra = workItemExtra + 48;
            } while (workItemFifth != workItemExtra);
            workItemAlt = Memory.readInt32(workItemAux, 80);
        }
        Memory.writeInt32(workItemAux, 80, ((workItemAlt) - 1));
        if (((workItemAlt) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemAux);
            result = queryResultAlt;
        }
        return result;
    }

    processEntityStepSixth() {
        let queryResult = 0, allocatedBuffer = 0, iterEnd = 0, iterEndNext = 0, iterEndAlt = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let computedMetricAux = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, animRig = 0, animRigNext = 0, animRigAlt = 0, queryResultSlot11 = 0;
        let queryResultSlot12 = 0, allocatedBufferNext = 0, queryResultSlot14 = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        result = this;
        stepGuardSecond: {
            stepGuard: {
                if (result.isOnBoard != 0) {
                    if (this.state != 3) {
                        if (this.relocating != 0) {
                            timeMgr = TimeManager.getInstance();
                            if (timeMgr.curTime <= this.relocateEndTime) return result;
                            this.relocating = 0;
                            queryResult = this.componentList.isImmuneToPlantEffect();
                            result = queryResult;
                            if (this.relocating != 0) {
                                timeMgr = Memory.readInt64(workItemAlt, 16);
                                computedMetric = Math.floor(this.relocateToY - this.relocateFromY);
                                computedMetricNext = Math.floor(this.relocateToX - this.relocateFromX);
                                if (timeMgr == 0) {
                                    allocatedBuffer = Memory.allocate(104);
                                    Memory.fill(allocatedBuffer, 0, 104);
                                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                    timeMgr = allocatedBuffer;
                                }
                                iterEnd = Math.sin((((timeMgr.curTime - this.relocateStartTime) / (this.relocateEndTime - this.relocateStartTime)) * 3.1415927), (this.relocateEndTime - this.relocateStartTime), this.relocateEndTime, 3.1415927);
                                iterEndNext = -(computedMetricNext * (1.0 - ((timeMgr.curTime - this.relocateStartTime) / (this.relocateEndTime - this.relocateStartTime))));
                                iterEndAlt = -(computedMetric * (1.0 - ((timeMgr.curTime - this.relocateStartTime) / (this.relocateEndTime - this.relocateStartTime))));
                                this.relocationOffsetFromDestinationX = iterEndNext;
                                this.relocationOffsetFromDestinationY = iterEndAlt - (iterEnd * this.relocateApexHeight);
                                result = iterEnd;
                            }
                            workItemNext = this.relocationType;
                            if (workItemNext == 3) break stepGuard;
                            if ((workItemNext) != 2) return result;
                            workItem = 549755813888;
                            queryResultNext = Engine.executeHelperVariant574(this, workItem, 0);
                            return queryResultNext;
                        }
                        workItemNext = this.cachedHandleSeventh;
                        if ((Memory.readUint8(workItemNext)) != 0) {
                            queryResultAlt = this.conditionTracker.destroyAndFree();
                            Memory.writeUint8(this.cachedHandleSeventh, 0);
                            result = queryResultAlt;
                            workItemNext = this.cachedHandleSeventh;
                        }
                        if ((Memory.readUint8(workItemNext, 1)) == 0) {
                            workItemNext = this.cachedHandleTertiary;
                            if ((Memory.readUint8(workItemNext, 9)) == 0) {
                                if ((Memory.readUint8(workItemNext, 10)) == 0) {
                                    queryResultAux = this.componentList.takeSplashDamage();
                                    result = queryResultAux;
                                    if (this.isInPlantFoodState == 0) break stepGuardSecond;
                                    this.componentList.spawnHitEffect();
                                    queryResultExtra = this.componentList.canReceiveDamage();
                                    result = queryResultExtra;
                                    if ((result & 1) != 0) {
                                        queryResultFifth = this.componentList.blocksTilePlacement();
                                        result = queryResultFifth;
                                    }
                                }
                            }
                        }
                    }
                }
                return result;
            }
            localDataNext = Memory.readInt64(this.relocateToX);
            Plant.processEntityStepFourth(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataNext, this);
            timeMgr = Memory.readInt64(Plant.staticDescriptorPrimary);
            elapsedDuration = Memory.readFloat64(this.relocateToX);
            if (timeMgr == 0) {
                Memory.allocate(8);
                BoardEvents.subscribe();
                timeMgr = Memory.readInt64(workItemAlt, 3360);
            }
            computedMetricAux = simd_pack_f32x2(((computedMetric + 3276275712) * 1015021568), ((simd_lane_f32(elapsedDuration, 1) + 3276275712) * 1015021568));
            computedMetricAlt = simd_frintm_2s(computedMetricAux);
            computedMetricAlt = simd_fcvtzs_2s(computedMetricAlt);
            Memory.writeBlock128(localData, computedMetricAlt);
            Memory.writeFloat64(localDataNext, computedMetricAlt);
            WeakRef.initEmpty(entityWeakRef, computedMetricAlt, simd_splat_gpr(1015021568));
            WeakRef.copyAssign(entityWeakRef, this.type);
            queryResultSixth = Plant.processBombegranateStep(timeMgr, localDataNext, entityWeakRef, -1);
            WeakRef.clear(entityWeakRef);
            if ((queryResultSixth & 1) != 0) {
                queryResultSeventh = engine.messageRouter.destroyAndFree(Plant.staticDescriptorSecondary);
                Memory.writeFloat64(localDataNext, Memory.readBlock128(localData));
                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                timeMgr = engine.messageRouter;
                workItemAlt = Memory.readInt64(queryResultSeventh);
                workItemAux = Memory.readInt64(queryResultSeventh, 8);
                if (workItemAlt != workItemAux) {
                    do {
                        workItemAlt.registerOrSerializeFields(this, localDataNext);
                        workItemAlt = workItemAlt + 48;
                    } while (workItemAux != workItemAlt);
                    workItemNext = Memory.readInt32(timeMgr, 80);
                }
                Memory.writeInt32(timeMgr, 80, ((workItemNext) - 1));
                if (((workItemNext) - 1) == 0) {
                    MessageRouter.flushDeferred(timeMgr);
                }
                queryResultEighth = this.processEscapeRootStepVariant17(BitUtils.toUint32Bits(Memory.readBlock128(localData)), BitUtils.toUint32Bits(Memory.readFloat32(localDataAlt)), Memory.readBlock128(localData));
                return queryResultEighth;
            }
            workItem = 137438953472;
            queryResultNext = Engine.executeHelperVariant574(this, workItem, 0);
            return queryResultNext;
        }
        workItemNext = this.state;
        stepGuardThird: {
            if (workItemNext != 7) {
                if ((workItemNext) != 6) break stepGuardThird;
                this.componentList.handleVirtualEntityStepTertiary();
                queryResultNinth = this.componentList.handleVirtualEntityStepSecondary();
                result = queryResultNinth;
                if ((result & 1) == 0) return result;
                queryResultTenth = this.componentList.handleVirtualEntityStepFourth();
                return queryResultTenth;
            }
            animRig = this.getAnimRig();
            result = animRig;
            if ((Memory.readInt32(result, 588)) == 11) return result;
            animRigNext = this.getAnimRig();
            result = animRigNext;
            if ((Memory.readInt32(result, 588)) == 9) return result;
            animRigAlt = this.getAnimRig();
            result = animRigAlt;
            if ((Memory.readInt32(result, 588)) == 10) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime < this.stateEndTime) return result;
                queryResultSlot11 = this.componentList.isTargetableOnBoard();
                return queryResultSlot11;
            }
            this.state = 1;
            return result;
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.doSpecialTime) {
            this.doSpecialTime = Number.MAX_VALUE;
            queryResultSlot12 = this.processCherryBombStep();
            return queryResultSlot12;
        }
        if (this.isShooter == 0) return result;
        result = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if ((Memory.readInt32(result, 224)) < 4) return result;
        let queryResultSlot13 = Plant.processBonkchoyStep();
        result = queryResultSlot13;
        if ((result & 1) != 0) return result;
        timeMgr = Memory.readInt64(workItemAlt, 16);
        if (timeMgr == 0) {
            allocatedBufferNext = Memory.allocate(104);
            queryResultSlot14 = Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItemAlt, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            result = queryResultSlot14;
            timeMgr = allocatedBufferNext;
        }
        if (timeMgr.curTime <= this.launchTime) return result;
        this.processChilibeanStepVariant22(0);
        let queryResultSlot15 = this.componentList.handleVirtualModularRealObjectStep(0);
        return queryResultSlot15;
    }

    static processCherryBombStep(zombie) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let entityWeakRef = 0, localData = 0;
        workItemNext = 0;
        workItemAlt = zombie + 312;
        workItemAux = 17216961135462248175;
        workItemExtra = 120;
        do {
            resolvedEntity = WeakRef.resolve(workItemAlt);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
            workItemFifth = workItemNext;
            shouldJumpThird = false;
            if ((((Memory.readInt64(resolvedEntity, 160) - Memory.readInt64(resolvedEntity, 152)) >> 3) * workItemAux) > workItemFifth) {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                computedMetric = Memory.readInt32(Memory.readInt64(resolvedEntity, 152) + (workItemFifth * workItemExtra));
                workItem = resolvedEntity;
                resolvedEntity = Memory.readInt64(resolvedEntity, 152) + (workItemFifth * workItemExtra);
                workItemSixth = Memory.readInt64(workItem, 152);
                shouldJumpSecond = false;
                if (computedMetric != 3) {
                    shouldJumpFirst = false;
                    if ((computedMetric) != 1) {
                        workItemNext = (workItemNext) + 1;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Plant.processBombegranateStepSixth(zombie, resolvedEntity, (workItemNext), 6, localData);
                        result = localData;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        queryResult = (Memory.readInt64(zombie, 128)).handleVirtualRealObjectStepFourth();
                        result = queryResult;
                        if ((Memory.readUint8((workItemSixth + (workItemFifth * 120)) + 28)) == 0) return result;
                        queryResultAux = Engine.executeHelperVariant574(zombie, 34359738368, 0);
                        return queryResultAux;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt32(zombie, 264, (workItemNext));
                    queryResultNext = (Memory.readInt64(zombie, 128)).handleVirtualRealObjectStepFourth();
                    Memory.writeInt32(zombie, 264, -1);
                    result = queryResultNext;
                }
            }
        } while (shouldJumpThird);
        return result;
    }

    processEntityStepSeventh() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        result = this;
        if (result.isStateFlagActive == 0) {
            if (this.stateCounter == 5) {
                resolvedEntity = WeakRef.resolve(this.cachedHandleSecondary);
                queryResult = Plant.processEntityStepTertiary(resolvedEntity);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((queryResult & 1) == 0) return result;
            }
            queryResultAlt = this.processGumnutStepSeventh(computedMetric);
            resolvedEntity = this.groundEffect;
            if ((queryResultAlt & 1) != 0) {
                if (this.relocating != 0) {
                    if (this.relocationType == 4) {
                        workItem = 5;
                        queryResultAux = Plant.processGraveBusterStepVariant12(resolvedEntity, this, workItem, 0);
                        return queryResultAux;
                    }
                }
                queryResultExtra = this.handleVirtualRealObjectStepSixth();
                if ((queryResultExtra & 1) != 0) {
                    if (this.positionZ <= 0.0) {
                        queryResultFifth = this.componentList.canBeStunnedByEmp();
                        workItem = queryResultFifth;
                        queryResultAux = Plant.processGraveBusterStepVariant12(resolvedEntity, this, workItem, 0);
                        return queryResultAux;
                    }
                }
            }
            workItem = -1;
            queryResultAux = Plant.processGraveBusterStepVariant12(resolvedEntity, this, workItem, 0);
            result = queryResultAux;
        }
        return result;
    }

    static processEntityStepEighth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, computedMetric = 0, timeMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        timeMgr = TimeManager.getInstance();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 136), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        result = queryResult;
        computedMetric = zombie.positionZ;
        computedMetricNext = timeMgr.curTime;
        if (((zombie.gridCol - computedMetric) >> 4) >= 1) {
            timeMgr = 0;
            workItem = 0;
            workItemNext = Number.MAX_VALUE;
            workItemAlt = 1;
            computedMetricAlt = simd_splat_gpr(Number.MAX_VALUE);
            do {
                if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + timeMgr)) != 0) {
                    workItemAux = computedMetric + workItem;
                    if (computedMetricNext > Memory.readFloat32(workItemAux, 8)) {
                        Memory.writeInt32(workItemAux, 8, (workItemNext));
                        if (timeMgr == 1) {
                            queryResultNext = target.handleVirtualRealObjectStepVariant14(1, (((target.gridCol) >> 2) & 1));
                            Memory.writeInt32(target, 40, ((target.gridCol) | 4));
                            result = queryResultNext;
                        }
                    }
                    if (computedMetricNext > Memory.readFloat32(workItemAux, 4)) {
                        Memory.writeFloat64((zombie.positionZ) + workItem, computedMetricAlt);
                        Memory.writeUint8(Memory.readInt64(zombie, 80), (workItemAlt));
                        Memory.writeUint8((Memory.readInt64(zombie, 8)) + timeMgr, 0);
                        queryResultAlt = Engine.executeHelperVariant579(target, (timeMgr));
                        result = queryResultAlt;
                    }
                }
                computedMetric = zombie.positionZ;
                timeMgr = timeMgr + 1;
                workItem = workItem + 16;
            } while (timeMgr < ((zombie.gridCol - computedMetric) >> 4));
        }
        return result;
    }

    processEntityStepVariant9() {
        let computedMetric = 0;
        let result = 0, resolvedEntity = 0, timeMgr = 0;
        let isMatch = WeakRef.isValid(this.animRig);
        result = isMatch;
        timeMgr = this.animRig;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(timeMgr);
            timeMgr = TimeManager.getInstance();
            computedMetric = Engine.executeHelperVariant293(resolvedEntity, timeMgr.curTime, timeMgr.deltaTime);
            result = computedMetric;
        }
        return result;
    }

    static processBombegranateStepSixth(zombie, target, context, options, outResult) {
        let queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataNext = context;
        let queryResultAlt = (Memory.readInt64(zombie, 128)).onLaneChanged(context);
        Engine.executeHelperVariant572(zombie, target, localDataAlt);
        localDataAux = localDataAux | queryResultAlt;
        PlantBombegranate.processBombegranateStepSeventh(zombie, target, localDataNext, options, localDataSeventh);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = localDataSeventh;
        workItemNext = zombie;
        shouldJumpSecond = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpStep9 = false;
            if (localData == result) {
                if (result != 0) {
                    localData = result;
                    Memory.release(result);
                }
                if (outResult == 0) break stepGuard;
                workItem = localDataNinth;
                if (workItem == outResult) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (outResult != workItem);
                    result = localDataEighth;
                }
            } else {
                workItemAux = 0;
                do {
                    workItemAlt = Memory.readInt64(result + (workItemAux << 3));
                    stepGuardSecond: {
                        shouldJumpFourth = false;
                        if (workItemAlt != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemAlt.isInstanceOf(rtClass);
                            shouldJumpThird = false;
                            if ((isMatch & 1) != 0) {
                                queryResultAux = Engine.executeHelperVariant398(workItemAlt, 8197, zombie);
                                if ((queryResultAux & 1) != 0) break stepGuardSecond;
                                workItemAlt.takeDamage(localDataAlt);
                                workItem = Memory.readInt64(outResult, 8);
                                if (workItem < (Memory.readInt64(outResult, 16))) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    Engine.executeHelperVariant195(outResult, computedMetric);
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                result = localDataSeventh;
                            }
                        }
                        enterBranchFifth = Boolean(shouldJumpFourth);
                        if (!enterBranchFifth) {
                            workItemAlt = Memory.readInt64(result + (workItemAux << 3));
                        }
                        if (enterBranchFifth || (workItemAlt != 0)) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                rtClassNext = GridItem.getStaticClass();
                                isMatchNext = workItemAlt.isInstanceOf(rtClassNext);
                            }
                            if (enterBranchSixth || ((isMatchNext & 1) != 0)) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    queryResult = workItemAlt.handleVirtualEntityStepSecondary();
                                }
                                if (enterBranchSeventh || ((queryResult & 1) != 0)) {
                                    enterBranchEighth = Boolean(enterBranchSeventh);
                                    if (!enterBranchEighth) {
                                        workItemAlt.takeDamage(localDataAlt);
                                        workItem = Memory.readInt64(outResult, 8);
                                    }
                                    if (enterBranchEighth || (workItem < (Memory.readInt64(outResult, 16)))) {
                                        Memory.writeInt64(workItem, workItemAlt);
                                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                    } else {
                                        Engine.executeHelperVariant195(outResult, computedMetric);
                                    }
                                }
                            }
                        }
                    }
                    result = localDataSeventh;
                    workItemAux = workItemAux + 1;
                } while (((localData - result) >> 3) > workItemAux);
                shouldJumpStep9 = true;
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.release(result);
                }
            }
        }
        result = localDataSixth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    processPOPANIMEFFECTSBOOST() {
        let allocatedBufferNext = 0, rtClassNext = 0, isMatch = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNext = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        BoardEntity.getGridCoords(this, gridCoords);
        Engine.executeHelperVariant276(gridCoords, localDataNext);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataFifth = allocatedBuffer;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localDataAlt, entityWeakRef);
        workItemNext = queryResult;
        workItemAlt = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(workItemNext, workItemAlt, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.playEffectClip(workItemNext, "animation", 0);
        elapsedDuration = simd_splat_imm(1);
        computedMetric = simd_scvtf_2s(elapsedDuration);
        Memory.writeFloat64(localDataAlt, computedMetric);
        localDataExtra = 0;
        EffectPopAnim.setPosition3D(workItemNext, localDataAlt, -1);
        EffectPopAnim.setCentered(workItemNext, 1);
        localDataEighth = 0;
        localData = 0;
        Memory.writeFloat32(localDataAlt, this.positionX);
        Memory.writeFloat32(localDataAux, (this.positionY + -30.0));
        Engine.executeHelperVariant193(localDataEighth, 6, localDataAlt, (this.row - 1), (this.row + 1), 70.4);
        localDataExtra = 0;
        Memory.fill((localDataAlt + 24), 0, 100);
        localDataFifth = 2560;
        let queryResultAlt = Engine.executeHelperVariant513();
        WeakRef.initEmpty("animation");
        WeakRef.copyAssign(entityWeakRefNext, this.type);
        let queryResultAux = Engine.executeHelperVariant514(queryResultAlt, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        result = Memory.readInt64(Plant.staticDescriptorPrimary);
        resolvedEntity = queryResultAux;
        if (result == 0) {
            allocatedBufferNext = Memory.allocate(72);
            Engine.executeHelperVariant482(allocatedBufferNext);
            result = Memory.readInt64(workItemAlt, 80);
        }
        let queryResultExtra = Plant.processBoomFlowerStepFourth(result, (resolvedEntity), 7);
        Memory.writeFloat32(localDataExtra, (-queryResultExtra));
        workItem = localDataEighth;
        if (localData != workItem) {
            workItemNext = 0;
            do {
                resolvedEntity = Memory.readInt64(workItem + (workItemNext << 3));
                stepGuard: {
                    if (resolvedEntity != 0) {
                        rtClassNext = Zombie.getStaticClass();
                        isMatch = resolvedEntity.isInstanceOf(rtClassNext);
                        if ((isMatch & 1) != 0) {
                            queryResultFifth = Zombie.isDyingOrDead(resolvedEntity);
                            if ((queryResultFifth & 1) != 0) break stepGuard;
                            queryResultSixth = resolvedEntity.handleVirtualRealObjectStepVariant9(15);
                            if ((queryResultSixth & 1) == 0) break stepGuard;
                            resolvedEntity.takeDamage(localDataAlt);
                            break stepGuard;
                        }
                        workItem = localDataEighth;
                    }
                    queryResultSeventh = (Memory.readInt64(workItem + (workItemNext << 3))).handleVirtualEntityStepSecondary();
                    resolvedEntity = Memory.readInt64(workItem + (workItemNext << 3));
                    if ((queryResultSeventh & 1) != 0) {
                        resolvedEntity.takeDamage(localDataAlt);
                    }
                }
                workItem = localDataEighth;
                workItemNext = workItemNext + 1;
            } while (((localData - workItem) >> 3) > workItemNext);
        }
        if (resolvedEntity != 0) {
            workItem = localDataSlot11;
            if (workItem != resolvedEntity) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (resolvedEntity != workItem);
                result = localDataTenth;
            } else {
                result = resolvedEntity;
            }
            Memory.release(result);
        }
        result = localDataNinth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSeventh;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataEighth;
        if (result != 0) {
            localData = result;
            queryResultEighth = Memory.release(result);
            result = queryResultEighth;
        }
        return result;
    }

    processEntityStepVariant10(duration) {
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        result = this;
        if (duration > 0.0) {
            workItem = this.cachedHandleFifth;
            computedMetric = Number.MAX_VALUE;
            if (duration != computedMetric) {
                timeMgr = TimeManager.getInstance();
                computedMetric = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8(this.cachedHandleTertiary + 3)) != 0) {
                if (workItem.prevPositionY >= computedMetric) {
                    return result;
                }
            }
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItem, 52, computedMetric);
            Memory.writeInt32(workItem, 48, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeUint8(this.cachedHandleSeventh, 1);
            Memory.writeUint8(this.cachedHandleTertiary + 3, 1);
            Engine.executeHelperVariant578(this);
            return this.handleVirtualEntityStepSecondary(3);
        }
        return result;
    }

    static processEntityStepVariant11(zombie, context, options) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, damageInfo = 0;
        let computedMetric = zombie.destroyAndFree();
        DamageInfo.initialize(damageInfo, options);
        Memory.writeInt32(zombie, 80, ((Memory.readInt32(zombie, 80)) + 1));
        workItem = (Memory.readInt32(zombie, 80)) + 1;
        workItemNext = context;
        workItemAlt = Memory.readInt64(computedMetric);
        workItemAux = Memory.readInt64(computedMetric, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemAlt.registerOrSerializeFields(context, damageInfo);
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(zombie, 80);
        }
        Memory.writeInt32(zombie, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(zombie);
        }
        if (zombie != 0) {
            workItem = localDataExtra;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataAux;
            } else {
                result = zombie;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processUltomatoStepFifth(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = zombie;
        if (fx0 > 0.0) {
            computedMetric = zombie.positionZ;
            workItemAlt = workItem;
            computedMetricNext = Number.MAX_VALUE;
            if (duration != computedMetricNext) {
                timeMgr = TimeManager.getInstance();
                computedMetricNext = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + workItemAlt)) != 0) {
                if (Memory.readFloat32((computedMetric + (workItemAlt << 4)) + 4) >= computedMetricNext) {
                    return result;
                }
            }
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            workItemExtra = computedMetric + (workItem << 4);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            Memory.writeInt32(workItemExtra, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 4, computedMetricNext);
            Memory.writeUint8(Memory.readInt64(zombie, 80), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 8)) + workItemAlt, 1);
            if (targetX != 0.0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBufferNext;
                }
                Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 8, (workItemNext.entityFlags + targetX));
            }
            return Plant.processPlanttargetSquid(target, (workItem));
        }
        return result;
    }

    static processPlanttargetSquid(zombie, target) {
        let computedMetric = 0, computedMetricNext = 0, queryResult = 0, typeDirectoryNext = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, queryResultSixth = 0, typeDirectoryAlt = 0, queryResultSeventh = 0, rtClassNext = 0, isMatchNext = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, allocatedBufferAlt = 0, typeDirectoryAux = 0, queryResultSlot13 = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultSlot14 = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataNext = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, gridCoords = 0, localDataAlt = 0, entityWeakRefTenth = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Engine.executeHelperVariant578(zombie);
        workItem = target - 1;
        workItemAlt = target;
        stepGuardFifth: {
            stepGuardFourth: {
                stepGuard: {
                    stepGuardThird: {
                        stepGuardSecond: {
                            if (workItem <= 23) {
                                computedMetric = Memory.readInt32(Plant.staticDescriptorPrimary + (workItem << 2)) + Plant.staticDescriptorPrimary;
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) {
                                        zombie.handleVirtualRealObjectStepVariant14(1, (((zombie.gridCol) >> 2) & 1));
                                        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                        result = Memory.readInt64(zombie, 128);
                                        result.isHypnotizedOrFriendly();
                                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                        computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if ((computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 8) || (computedMetric == 10) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13) || (computedMetric == 16) || (computedMetric == 17) || (computedMetric == 18) || (computedMetric == 22)) {
                                        computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if (computedMetric == 5) break stepGuard;
                                    if ((computedMetric == 6) || (computedMetric == 7)) break stepGuardSecond;
                                    if (computedMetric == 9) break stepGuardThird;
                                    if (computedMetric == 14) break stepGuardFourth;
                                    if (computedMetric == 15) break stepGuardFifth;
                                    if (computedMetric == 19) {
                                        result = Memory.readInt64(zombie, 128);
                                        result.isHypnotizedOrFriendly();
                                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                        computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if ((computedMetric == 20) || (computedMetric == 21) || (computedMetric == 23)) {
                                        zombie.handleVirtualRealObjectStepVariant14(1, (((zombie.gridCol) >> 2) & 1));
                                        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                        result = Memory.readInt64(zombie, 128);
                                        result.isHypnotizedOrFriendly();
                                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                        computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
                                    return computedMetricNext;
                                }
                                zombie.handleVirtualRealObjectStepVariant14(1, (((zombie.gridCol) >> 2) & 1));
                                Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
                                (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                                entityWeakRefTenth = 0;
                                localDataFifth = 0;
                                localDataSeventh = 0;
                                entityWeakRefTenth = 16;
                                localDataAux = StringUtils.packAscii("squidify");
                                localDataSixth = 0;
                                queryResult = (zombie + 544).handleVirtualGameObjectStepFifth(entityWeakRefTenth);
                                workItemAux = zombie + 544;
                                typeDirectory = queryResult;
                                workItemFifth = StringUtils.packAscii("squidify");
                                if ((typeDirectory) == -1) {
                                    typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                                    if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                                    typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), "planttarget_squid");
                                    workItemExtra = typeDirectoryNext;
                                    if ((typeDirectory + 16) != workItemExtra) {
                                        WeakRef.initEmpty(entityWeakRefSixth);
                                        WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
                                    } else {
                                        WeakRef.initEmpty(entityWeakRefSixth);
                                    }
                                    BoardEntity.getGridCoords(zombie, gridCoords);
                                    WeakRef.initEmpty(entityWeakRefNinth);
                                    WeakRef.copyAssign(entityWeakRefNinth, entityWeakRefSixth);
                                    queryResultNext = Engine.executeHelperVariant349(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNinth, gridCoords, localDataAlt);
                                    WeakRef.clear(entityWeakRefNinth);
                                    rtClass = Plant.getStaticClass();
                                    isMatch = queryResultNext.isInstanceOf(rtClass);
                                    Memory.writeInt32((((isMatch & 1) != 0) ? queryResultNext : 0) + 408, 1);
                                    WeakRef.initEmpty(entityWeakRefTenth);
                                    WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
                                    WeakRef.initEmpty(entityWeakRefEighth);
                                    WeakRef.copyAssign(entityWeakRefEighth, entityWeakRefTenth);
                                    Plant.processShadowPeashooterStepVariant16((((isMatch & 1) != 0) ? queryResultNext : 0), entityWeakRefEighth);
                                    WeakRef.clear(entityWeakRefEighth);
                                    WeakRef.clear(entityWeakRefTenth);
                                    entityWeakRefTenth = 0;
                                    localDataFifth = 0;
                                    localDataSeventh = 0;
                                    entityWeakRefTenth = 16;
                                    localDataAux = workItemFifth;
                                    localDataSixth = 0;
                                    queryResultAlt = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                                    workItemAux = queryResultAlt;
                                    typeDirectory = queryResultNext;
                                    WeakRef.initEmpty(entityWeakRefSeventh);
                                    WeakRef.copyAssign(entityWeakRefSeventh, (typeDirectory + 8));
                                    WeakRef.copyAssign((workItemAux + 32), entityWeakRefSeventh);
                                    WeakRef.clear(entityWeakRefSeventh);
                                    entityWeakRefTenth = 0;
                                    localDataFifth = 1101004800;
                                    workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                                    WeakRef.clear(entityWeakRefSixth);
                                }
                            }
                            computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
                            return computedMetricNext;
                        }
                        entityWeakRefTenth = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        entityWeakRefTenth = 10;
                        localDataAux = StringUtils.packAscii("fros");
                        localDataExtra = 116;
                        queryResultAux = Engine.executeHelperVariant100((zombie + 576), entityWeakRefTenth);
                        workItemAux = queryResultAux;
                        allocatedBuffer = Memory.allocate(48);
                        localDataSeventh = allocatedBuffer;
                        Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("1"));
                        Engine.executeHelperVariant468(entityWeakRefTenth, gridCoords);
                        typeDirectory = WeakRef.resolve(gridCoords);
                        PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
                        WeakRef.clear(gridCoords);
                        if ((workItemAlt) == 7) {
                            computedMetricAlt = "chill_stage1";
                            Engine.executeHelperVariant98(workItemAux, computedMetricAlt, 2);
                        } else {
                            computedMetricAlt = "chill_stage2";
                            Engine.executeHelperVariant98(workItemAux, computedMetricAlt, 2);
                        }
                        workItem = Memory.readInt64(workItemAux);
                        workItemNext = 1101004800;
                        entityWeakRefTenth = 0;
                        localDataFifth = workItemNext;
                        workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                        computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
                        return computedMetricNext;
                    }
                    computedMetricAlt = "stunned_by_zombie_love";
                    Memory.writeBlock128(localData, Memory.readBlock128("stunned_by_zombie_love"));
                    queryResultExtra = (zombie + 576).handleVirtualGameObjectStepFifth(computedMetricAlt);
                    workItemAux = zombie + 576;
                    typeDirectory = queryResultExtra;
                    workItemExtra = Memory.readInt64("stunned_by_zombie_love" + 14);
                    if ((typeDirectory) == -1) {
                        (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
                        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                        entityWeakRefTenth = 44;
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                        queryResultFifth = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                        workItemAux = queryResultFifth;
                        allocatedBufferNext = Memory.allocate(64);
                        localDataSeventh = allocatedBufferNext;
                        Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("A"));
                        Engine.executeHelperVariant468(entityWeakRefTenth, gridCoords);
                        typeDirectory = WeakRef.resolve(gridCoords);
                        PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
                        WeakRef.clear(gridCoords);
                        computedMetricAlt = "animation";
                        Engine.executeHelperVariant98(workItemAux, computedMetricAlt, 2);
                        workItem = Memory.readInt64(workItemAux);
                        workItemNext = 1101004800;
                        entityWeakRefTenth = 0;
                        localDataFifth = workItemNext;
                        workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                        computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
                        return computedMetricNext;
                    }
                    computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
                    return computedMetricNext;
                }
                (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
                (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
                entityWeakRefTenth = 0;
                localDataFifth = 0;
                localDataSeventh = 0;
                entityWeakRefTenth = 16;
                localDataAux = StringUtils.packAscii("icecubed");
                localDataSixth = 0;
                queryResultSixth = (zombie + 544).handleVirtualGameObjectStepFifth(entityWeakRefTenth);
                workItemAux = zombie + 544;
                typeDirectory = queryResultSixth;
                workItemFifth = StringUtils.packAscii("icecubed");
                if ((typeDirectory) == -1) {
                    typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                    if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                    computedMetricAlt = "planttarget_iceblock";
                    typeDirectoryAlt = TypeDirectory.findTypeByName((typeDirectory + 8), computedMetricAlt);
                    workItemExtra = typeDirectoryAlt;
                    if ((typeDirectory + 16) != workItemExtra) {
                        WeakRef.initEmpty(entityWeakRefSixth);
                        WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRefSixth);
                    }
                    BoardEntity.getGridCoords(zombie, gridCoords);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefSixth);
                    queryResultSeventh = Engine.executeHelperVariant349(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefAlt, gridCoords, localDataAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    rtClassNext = Plant.getStaticClass();
                    isMatchNext = queryResultSeventh.isInstanceOf(rtClassNext);
                    Memory.writeInt32((((isMatchNext & 1) != 0) ? queryResultSeventh : 0) + 408, 6);
                    WeakRef.initEmpty(entityWeakRefTenth);
                    WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefTenth);
                    Plant.processShadowPeashooterStepVariant16((((isMatchNext & 1) != 0) ? queryResultSeventh : 0), entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefTenth);
                    entityWeakRefTenth = 0;
                    localDataFifth = 0;
                    localDataSeventh = 0;
                    entityWeakRefTenth = 16;
                    localDataAux = workItemFifth;
                    localDataSixth = 0;
                    queryResultEighth = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                    workItemAux = queryResultEighth;
                    typeDirectory = queryResultSeventh;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (typeDirectory + 8));
                    WeakRef.copyAssign((workItemAux + 32), entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    entityWeakRefTenth = 0;
                    localDataFifth = 1101004800;
                    workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                    entityWeakRefTenth = 0;
                    localDataFifth = 0;
                    localDataSeventh = 0;
                    entityWeakRefTenth = 10;
                    localDataAux = StringUtils.packAscii("fros");
                    localDataExtra = 116;
                    queryResultNinth = (zombie + 576).handleVirtualGameObjectStepFifth(entityWeakRefTenth);
                    workItemAux = zombie + 576;
                    typeDirectory = queryResultNinth;
                    if ((typeDirectory) != -1) {
                        entityWeakRefTenth = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        entityWeakRefTenth = 10;
                        localDataAux = StringUtils.packAscii("fros");
                        localDataExtra = 116;
                        queryResultTenth = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                        workItemAux = queryResultTenth;
                        computedMetricAlt = "chill_stage2";
                        Engine.executeHelperVariant99(workItemAux, computedMetricAlt, 2);
                    }
                    WeakRef.clear(entityWeakRefSixth);
                    computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
                    return computedMetricNext;
                }
                computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
                return computedMetricNext;
            }
            (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
            (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            entityWeakRefTenth = 6;
            localDataAux = StringUtils.packAscii("net");
            queryResultSlot11 = Engine.executeHelperVariant100((zombie + 576), entityWeakRefTenth);
            workItemAux = queryResultSlot11;
            allocatedBufferAlt = Memory.allocate(48);
            localDataSeventh = allocatedBufferAlt;
            Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("1"));
            Engine.executeHelperVariant468(entityWeakRefTenth, gridCoords);
            typeDirectory = WeakRef.resolve(gridCoords);
            PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
            WeakRef.clear(gridCoords);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            entityWeakRefTenth = 10;
            localDataAux = StringUtils.packAscii("STAR");
            localDataExtra = 84;
            entityWeakRefSixth = 0;
            entityWeakRefSixth = 8;
            localDataSeventh = 0;
            localDataNext = 0;
            Plant.processEntityStep(workItemAux, entityWeakRefTenth, entityWeakRefSixth);
            workItem = Memory.readInt64(workItemAux);
            workItemNext = 10.0;
            entityWeakRefTenth = 0;
            localDataFifth = workItemNext;
            workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
            computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
            return computedMetricNext;
        }
        zombie.handleVirtualRealObjectStepVariant14(1, (((zombie.gridCol) >> 2) & 1));
        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
        (Memory.readInt64(zombie, 128)).isHypnotizedOrFriendly();
        (Memory.readInt64(zombie, 128)).canTriggerLawnMowerOrWin(0);
        entityWeakRefTenth = 0;
        localDataFifth = 0;
        localDataSeventh = 0;
        entityWeakRefTenth = 10;
        localDataAux = StringUtils.packAscii("sauc");
        localDataExtra = 101;
        let queryResultSlot12 = (zombie + 544).handleVirtualGameObjectStepFifth(entityWeakRefTenth);
        workItemAux = zombie + 544;
        typeDirectory = queryResultSlot12;
        if ((typeDirectory) == -1) {
            typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
            computedMetricAlt = "planttarget_sauce";
            typeDirectoryAux = TypeDirectory.findTypeByName((typeDirectory + 8), computedMetricAlt);
            workItemExtra = typeDirectoryAux;
            if ((typeDirectory + 16) != workItemExtra) {
                WeakRef.initEmpty(entityWeakRefSixth);
                WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefSixth);
            }
            BoardEntity.getGridCoords(zombie, gridCoords);
            WeakRef.initEmpty(entityWeakRefFifth);
            WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefSixth);
            queryResultSlot13 = Engine.executeHelperVariant349(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefFifth, gridCoords, localDataAlt);
            WeakRef.clear(entityWeakRefFifth);
            rtClassAlt = Plant.getStaticClass();
            isMatchAlt = queryResultSlot13.isInstanceOf(rtClassAlt);
            Memory.writeInt32((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0) + 408, 16);
            WeakRef.initEmpty(entityWeakRefTenth);
            WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefTenth);
            Plant.processShadowPeashooterStepVariant16((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0), entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefTenth);
            Memory.writeInt32((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0) + 36, 1);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            entityWeakRefTenth = 10;
            localDataAux = StringUtils.packAscii("sauc");
            localDataExtra = 101;
            queryResultSlot14 = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
            workItemAux = queryResultSlot14;
            typeDirectory = queryResultSlot13;
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (typeDirectory + 8));
            WeakRef.copyAssign((workItemAux + 32), entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            entityWeakRefTenth = 0;
            localDataFifth = 1101004800;
            workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
            WeakRef.clear(entityWeakRefSixth);
            computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
            return computedMetricNext;
        }
        computedMetricNext = zombie.handleVirtualEntityStepSecondary(workItemAlt);
        return computedMetricNext;
    }

    static processTypeLilyPadStepFourth(zombie, target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0;
        result = zombie;
        workItem = context;
        workItemNext = Memory.readInt64(target, 16);
        targetX = target.positionX;
        if (workItemNext != targetX) {
            do {
                queryResult = GridItemGravestoneZombieTimeSpawner.processGravestoneZombieTimeSpawnerStepVariant10(zombie, target, (workItem), workItemNext);
                result = queryResult;
                workItemNext = workItemNext + 40;
            } while (targetX != workItemNext);
        }
        return result;
    }

    static processShadowPeashooterStepVariant16(zombie) {
        WeakRef.copyAssign(zombie + 352);
        return zombie.onConditionRemoved();
    }

    static processEntityStepVariant12(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            Plant.processEntityStepVariant12(zombie, Memory.readInt64(target));
            Plant.processEntityStepVariant12(zombie, Memory.readInt64(target, 8));
            Plant.processEntityStepVariant13((target + 40), target.prevPositionX);
            return Memory.release(target);
        }
        return result;
    }

    static processEntityStepVariant13(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            Plant.processEntityStepVariant13(zombie, Memory.readInt64(target));
            Plant.processEntityStepVariant13(zombie, Memory.readInt64(target, 8));
            WeakRef.clear(target + 40);
            return Memory.release(target);
        }
        return result;
    }

    static processEntityStepVariant14(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItem = zombie + 8;
        workItemAlt = target;
        workItemAux = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItem) != 0) {
            workItemNext = zombie;
            do {
                queryResult = Engine.executeHelperVariant733(workItemAux + 32);
                WeakRef.copy(entityWeakRef, target);
                queryResultNext = Engine.executeHelperVariant733(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                workItemNext = (queryResult < queryResultNext) ? workItemNext : workItemAux;
                workItemAux = Memory.readInt64((queryResult < queryResultNext) ? (workItemAux + 8) : workItemAux);
            } while (workItemAux != 0);
            if (workItemNext != zombie) {
                queryResultAlt = Engine.executeHelperVariant733(target);
                WeakRef.copy(entityWeakRef, (workItemNext + 32));
                queryResultAux = Engine.executeHelperVariant733(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if (queryResultAlt >= queryResultAux) return workItemNext;
            }
        }
        return zombie;
    }

    static processEntityStepVariant15(zombie, target, context) {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant619(zombie, computedMetric, target);
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = queryResult;
        workItemExtra = context;
        if (workItemAlt != 0) {
        } else {
            allocatedBuffer = Memory.allocate(64);
            WeakRef.copyHandle((allocatedBuffer + 32), context);
            Memory.writeInt64(allocatedBuffer, 40, Memory.readInt64(context, 8));
            Memory.writeInt64(allocatedBuffer, 48, Memory.readInt64(context, 16));
            Memory.writeInt64(allocatedBuffer, 56, context.positionX);
            workItem = Memory.readInt64(context, 16);
            workItemNext = allocatedBuffer + 48;
            workItemAlt = allocatedBuffer;
            if (context.positionX != 0) {
                Memory.writeInt64(workItem, 16, workItemNext);
                Memory.writeInt64((context + 16), 0);
                Memory.writeInt64((context + 16) - 8, (context + 16));
                Memory.writeInt64((context + 16) + 8, 0);
            } else {
                Memory.writeInt64(workItemAlt, 40, workItemNext);
            }
            Memory.writeInt64(workItemAlt, 0);
            Memory.writeInt64(workItemAlt, 8, 0);
            Memory.writeInt64(workItemAlt, 16, localData);
            Memory.writeInt64(workItemAux, workItemAlt);
            workItem = Memory.readInt64(Memory.readInt64(zombie));
            if (workItem != 0) {
                Memory.writeInt64(zombie, workItem);
            } else {
            }
            Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
        }
        return workItemAlt;
    }

    static processEntityStepVariant16(zombie, target, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = target;
        workItemAux = context;
        workItemFifth = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Memory.readInt64(workItemFifth) != 0) {
                workItemNext = Memory.readInt32(workItem);
                workItemFifth = zombie + 8;
                repeatStep12: while (true) {
                    workItemAlt = workItemSixth.positionZ;
                    shouldJumpFirst = false;
                    shouldJumpStep10 = false;
                    if ((workItemNext) < workItemAlt) {
                        workItemAlt = Memory.readInt64(workItemSixth);
                        shouldJumpStep9 = false;
                        if (workItemAlt != 0) {
                            workItemFifth = workItemSixth;
                            workItemSixth = workItemAlt;
                            shouldJumpStep9 = true;
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        continue repeatStep12;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep11 = false;
                    if (!shouldJumpSecond) {
                        if ((workItemAlt) >= (workItemNext)) break stepGuard;
                        workItemAlt = Memory.readInt64(workItemSixth, 8);
                        workItemFifth = workItemSixth + 8;
                        if (workItemAlt == 0) break stepGuard;
                        workItemSixth = workItemAlt;
                        shouldJumpStep11 = true;
                    }
                    if (shouldJumpStep11) {
                        continue repeatStep12;
                    }
                    break;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemSixth = zombie;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            workItemExtra = Memory.readInt64(workItemFifth);
        }
        enterBranchFifth = false;
        while (true) {
            enterBranchSeventh = false;
            while (true) {
                if (enterBranchSeventh || (enterBranchFifth || (!skipSectionFourth))) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        enterBranchSixth = Boolean(enterBranchFifth);
                    }
                    if (enterBranchEighth || (!enterBranchSixth && (workItemExtra != 0))) {
                        enterBranchSeventh = false;
                    } else {
                        enterBranchFifth = false;
                        allocatedBuffer = Memory.allocate(64);
                        Memory.writeInt32(allocatedBuffer, 32, (Memory.readInt32(workItemAux)));
                        Memory.writeInt64(allocatedBuffer, 40, Memory.readInt64(workItemAux, 8));
                        Memory.writeInt64(allocatedBuffer, 48, Memory.readInt64(workItemAux, 16));
                        Memory.writeInt64(allocatedBuffer, 56, workItemAux.positionX);
                        workItemNext = Memory.readInt64(workItemAux, 16);
                        workItemAlt = allocatedBuffer + 48;
                        workItemExtra = allocatedBuffer;
                        if (workItemAux.positionX != 0) {
                            Memory.writeInt64(workItemNext, 16, workItemAlt);
                            Memory.writeInt64((workItemAux + 16), 0);
                            Memory.writeInt64((workItemAux + 16) - 8, (workItemAux + 16));
                            Memory.writeInt64((workItemAux + 16) + 8, 0);
                        } else {
                            Memory.writeInt64(workItemExtra, 40, workItemAlt);
                        }
                        Memory.writeInt64(workItemExtra, 0);
                        Memory.writeInt64(workItemExtra, 8, 0);
                        Memory.writeInt64(workItemExtra, 16, workItemSixth);
                        Memory.writeInt64(workItemFifth, workItemExtra);
                        workItemNext = Memory.readInt64(Memory.readInt64(zombie));
                        if (workItemNext != 0) {
                            Memory.writeInt64(zombie, workItemNext);
                        }
                        Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                    }
                }
                if (!skipSectionFourth) {
                    return workItemExtra;
                }
                skipSectionFourth = false;
                workItemExtra = Memory.readInt64(workItemSixth);
                workItemFifth = workItemSixth;
                if (workItemExtra != 0) {
                    enterBranchSeventh = true;
                    continue;
                }
                break;
            }
            enterBranchFifth = true; continue;
            break;
        }
    }

    static processEntityStepVariant17(zombie, target, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = target;
        workItemAux = context;
        workItemFifth = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Memory.readInt64(workItemFifth) != 0) {
                workItemNext = Memory.readInt32(workItem);
                workItemFifth = zombie + 8;
                repeatStep12: while (true) {
                    workItemAlt = workItemSixth.positionZ;
                    shouldJumpFirst = false;
                    shouldJumpStep10 = false;
                    if ((workItemNext) < workItemAlt) {
                        workItemAlt = Memory.readInt64(workItemSixth);
                        shouldJumpStep9 = false;
                        if (workItemAlt != 0) {
                            workItemFifth = workItemSixth;
                            workItemSixth = workItemAlt;
                            shouldJumpStep9 = true;
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        continue repeatStep12;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep11 = false;
                    if (!shouldJumpSecond) {
                        if ((workItemAlt) >= (workItemNext)) break stepGuard;
                        workItemAlt = Memory.readInt64(workItemSixth, 8);
                        workItemFifth = workItemSixth + 8;
                        if (workItemAlt == 0) break stepGuard;
                        workItemSixth = workItemAlt;
                        shouldJumpStep11 = true;
                    }
                    if (shouldJumpStep11) {
                        continue repeatStep12;
                    }
                    break;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemSixth = zombie;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            workItemExtra = Memory.readInt64(workItemFifth);
        }
        enterBranchFifth = false;
        while (true) {
            enterBranchSeventh = false;
            while (true) {
                if (enterBranchSeventh || (enterBranchFifth || (!skipSectionFourth))) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        enterBranchSixth = Boolean(enterBranchFifth);
                    }
                    if (enterBranchEighth || (!enterBranchSixth && (workItemExtra != 0))) {
                        enterBranchSeventh = false;
                    } else {
                        enterBranchFifth = false;
                        allocatedBuffer = Memory.allocate(48);
                        Memory.writeInt32(allocatedBuffer, 32, (Memory.readInt32(workItemAux)));
                        WeakRef.copyHandle((allocatedBuffer + 40), (workItemAux + 8));
                        Memory.writeInt64(allocatedBuffer, 0);
                        Memory.writeInt64(allocatedBuffer, 8, 0);
                        Memory.writeInt64(allocatedBuffer, 16, workItemSixth);
                        Memory.writeInt64(workItemFifth, allocatedBuffer);
                        workItemNext = Memory.readInt64(Memory.readInt64(zombie));
                        workItemExtra = allocatedBuffer;
                        if (workItemNext != 0) {
                            Memory.writeInt64(zombie, workItemNext);
                        }
                        Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                    }
                }
                if (!skipSectionFourth) {
                    return workItemExtra;
                }
                skipSectionFourth = false;
                workItemExtra = Memory.readInt64(workItemSixth);
                workItemFifth = workItemSixth;
                if (workItemExtra != 0) {
                    enterBranchSeventh = true;
                    continue;
                }
                break;
            }
            enterBranchFifth = true; continue;
            break;
        }
    }

    static processGraveBusterStepVariant12(zombie, target, context, options) {
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = options;
        workItemAlt = context;
        if ((Memory.readInt32(result, 12)) != workItemAlt) {
            Memory.writeInt32(zombie, 12, -1);
            Memory.writeUint8(zombie, 8, 0);
            queryResult = Plant.processGraveBusterStepVariant13(zombie);
            Memory.writeInt32(target, 40, ((target.gridCol) & 4294967294));
            Memory.writeInt32(zombie, 12, (workItemAlt));
            Memory.writeUint8(zombie, 8, ((workItem) & 1));
            result = queryResult;
            workItemNext = target.gridCol;
            if (workItemAlt <= 5) {
                computedMetric = workItemAlt;
                if (computedMetric == 0) {
                    Plant.processEffectGroundEffectTide(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 1) {
                    Plant.processEffectGroundEffectTideSecondary(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 2) {
                    Plant.processEffectGroundEffectTideTertiary(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 3) {
                    Plant.getEffect_PopAnim(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 4) {
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 5) {
                    Plant.processEffectGroundEffectSurf(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                return result;
            }
        }
        return result;
    }

    static processGraveBusterStepVariant13(zombie) {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie + 16);
        result = resolvedEntityNext;
        workItem = zombie + 16;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = Board.attachEffectToEntity(workItem);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processTypeStepSeventh(zombie, target) {
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant513(zombie);
        let queryResultNext = Engine.executeHelperVariant512(queryResult, target);
        let queryResultAlt = Engine.executeHelperVariant666(zombie);
        result = queryResultAlt;
        computedMetric = Memory.readInt64(queryResultAlt, 272);
        workItem = (Memory.readInt64(queryResultAlt, 280) - Memory.readInt64(queryResultAlt, 272)) >> 2;
        workItemNext = queryResultNext + 1;
        workItemAlt = queryResultNext;
        if (((result.currentHealth - result.gridItemTypeRef) >> 2) < workItemNext) {
            localData = -100;
            SeedBankModule.processSeedBankModuleStepSecondary((result + 272), (workItemNext - workItem), localData);
            computedMetric = result.gridItemTypeRef;
        }
        return Memory.readInt32(computedMetric + (workItemAlt << 2));
    }

    static processPeppermint(zombie, outResult) {
        let queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0;
        let queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, computedMetric = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, enterBranchStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, enterBranchStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, enterBranchStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, enterBranchStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, enterBranchStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, enterBranchStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, enterBranchStep57 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        result = zombie;
        workItemNext = zombie;
        if ((result & BitUtils.bitMask(2)) != 0) {
            localData = 0;
            localDataAux = 0;
            localDataAlt = 0;
            localData = 16;
            localDataNext = StringUtils.packAscii("filamint");
            localDataExtra = 0;
            queryResultSlot14 = ReflectionBuilder.registerField(outResult, computedMetric);
            result = queryResultSlot14;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataAlt);
                result = queryResult;
            }
        }
        shouldJumpStep20 = false;
        shouldJumpStep24 = false;
        stepGuardEighth: {
            shouldJumpStep29 = false;
            stepGuardSeventh: {
                shouldJumpStep33 = false;
                stepGuardSixth: {
                    shouldJumpStep37 = false;
                    stepGuardFifth: {
                        shouldJumpStep41 = false;
                        stepGuardFourth: {
                            shouldJumpStep45 = false;
                            stepGuardThird: {
                                shouldJumpStep49 = false;
                                stepGuardSecond: {
                                    shouldJumpStep53 = false;
                                    stepGuard: {
                                        shouldJumpStep56 = false;
                                        if (((workItemNext) & BitUtils.bitMask(3)) != 0) {
                                            workItem = Memory.readInt64(outResult, 8);
                                            shouldJumpStep55 = false;
                                            if (workItem < (Memory.readInt64(outResult, 16))) {
                                                Memory.writeInt64(workItem, 16, localDataAlt);
                                                Memory.writeBlock128(workItem, Memory.readBlock128("peppermint"));
                                                localData = 0;
                                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                                                if (((workItemNext) & BitUtils.bitMask(4)) != 0) {
                                                    shouldJumpStep55 = true;
                                                }
                                                if (!shouldJumpStep55) {
                                                    break stepGuard;
                                                }
                                            }
                                            if (shouldJumpStep55) {
                                                shouldJumpStep56 = true;
                                            }
                                            if (!shouldJumpStep56) {
                                                queryResultSlot15 = ReflectionBuilder.registerField(outResult, "peppermint");
                                                result = queryResultSlot15;
                                                if ((localData & 1) != 0) {
                                                    queryResultNext = Memory.release(localDataAlt);
                                                    result = queryResultNext;
                                                }
                                            }
                                        }
                                        enterBranchStep57 = Boolean(shouldJumpStep56);
                                        if (!enterBranchStep57) {
                                            shouldJumpStep52 = false;
                                        }
                                        if (enterBranchStep57 || (((workItemNext) & BitUtils.bitMask(4)) != 0)) {
                                            computedMetricNext = "wintermint";
                                            workItem = Memory.readInt64(outResult, 8);
                                            shouldJumpStep51 = false;
                                            if (workItem < (Memory.readInt64(outResult, 16))) {
                                                Memory.writeInt64(workItem, 16, localDataAlt);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(computedMetricNext));
                                                localData = 0;
                                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                                                if (((workItemNext) & BitUtils.bitMask(5)) != 0) {
                                                    shouldJumpStep51 = true;
                                                }
                                                if (!shouldJumpStep51) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                            if (shouldJumpStep51) {
                                                shouldJumpStep52 = true;
                                            }
                                            if (!shouldJumpStep52) {
                                                queryResultSlot16 = ReflectionBuilder.registerField(outResult, computedMetric);
                                                result = queryResultSlot16;
                                                if ((localData & 1) != 0) {
                                                    queryResultAlt = Memory.release(localDataAlt);
                                                    result = queryResultAlt;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep52) {
                                            shouldJumpStep53 = true;
                                        }
                                    }
                                    enterBranchStep54 = Boolean(shouldJumpStep53);
                                    if (!enterBranchStep54) {
                                        shouldJumpStep48 = false;
                                    }
                                    if (enterBranchStep54 || (((workItemNext) & BitUtils.bitMask(5)) != 0)) {
                                        computedMetricNext = "enlightenmint";
                                        workItem = Memory.readInt64(outResult, 8);
                                        shouldJumpStep47 = false;
                                        if (workItem < (Memory.readInt64(outResult, 16))) {
                                            Memory.writeInt64(workItem, 16, localDataAlt);
                                            Memory.writeBlock128(workItem, Memory.readBlock128(computedMetricNext));
                                            localData = 0;
                                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                                            if (((workItemNext) & BitUtils.bitMask(6)) != 0) {
                                                shouldJumpStep47 = true;
                                            }
                                            if (!shouldJumpStep47) {
                                                break stepGuardThird;
                                            }
                                        }
                                        if (shouldJumpStep47) {
                                            shouldJumpStep48 = true;
                                        }
                                        if (!shouldJumpStep48) {
                                            queryResultSlot17 = ReflectionBuilder.registerField(outResult, computedMetric);
                                            result = queryResultSlot17;
                                            if ((localData & 1) != 0) {
                                                queryResultAux = Memory.release(localDataAlt);
                                                result = queryResultAux;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep48) {
                                        shouldJumpStep49 = true;
                                    }
                                }
                                enterBranchStep50 = Boolean(shouldJumpStep49);
                                if (!enterBranchStep50) {
                                    shouldJumpStep44 = false;
                                }
                                if (enterBranchStep50 || (((workItemNext) & BitUtils.bitMask(6)) != 0)) {
                                    computedMetricNext = "reinforcemint";
                                    workItem = Memory.readInt64(outResult, 8);
                                    shouldJumpStep43 = false;
                                    if (workItem < (Memory.readInt64(outResult, 16))) {
                                        Memory.writeInt64(workItem, 16, localDataAlt);
                                        Memory.writeBlock128(workItem, Memory.readBlock128(computedMetricNext));
                                        localData = 0;
                                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                                        if (((workItemNext) & BitUtils.bitMask(7)) != 0) {
                                            shouldJumpStep43 = true;
                                        }
                                        if (!shouldJumpStep43) {
                                            break stepGuardFourth;
                                        }
                                    }
                                    if (shouldJumpStep43) {
                                        shouldJumpStep44 = true;
                                    }
                                    if (!shouldJumpStep44) {
                                        queryResultSlot18 = ReflectionBuilder.registerField(outResult, computedMetric);
                                        result = queryResultSlot18;
                                        if ((localData & 1) != 0) {
                                            queryResultExtra = Memory.release(localDataAlt);
                                            result = queryResultExtra;
                                        }
                                    }
                                }
                                if (shouldJumpStep44) {
                                    shouldJumpStep45 = true;
                                }
                            }
                            enterBranchStep46 = Boolean(shouldJumpStep45);
                            if (!enterBranchStep46) {
                                shouldJumpStep40 = false;
                            }
                            if (enterBranchStep46 || (((workItemNext) & BitUtils.bitMask(7)) != 0)) {
                                computedMetricNext = "bombardmint";
                                workItem = Memory.readInt64(outResult, 8);
                                shouldJumpStep39 = false;
                                if (workItem < (Memory.readInt64(outResult, 16))) {
                                    Memory.writeInt64(workItem, 16, localDataAlt);
                                    Memory.writeBlock128(workItem, Memory.readBlock128(computedMetricNext));
                                    localData = 0;
                                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                                    if (((workItemNext) & BitUtils.bitMask(8)) != 0) {
                                        shouldJumpStep39 = true;
                                    }
                                    if (!shouldJumpStep39) {
                                        break stepGuardFifth;
                                    }
                                }
                                if (shouldJumpStep39) {
                                    shouldJumpStep40 = true;
                                }
                                if (!shouldJumpStep40) {
                                    queryResultSlot19 = ReflectionBuilder.registerField(outResult, computedMetric);
                                    result = queryResultSlot19;
                                    if ((localData & 1) != 0) {
                                        queryResultFifth = Memory.release(localDataAlt);
                                        result = queryResultFifth;
                                    }
                                }
                            }
                            if (shouldJumpStep40) {
                                shouldJumpStep41 = true;
                            }
                        }
                        enterBranchStep42 = Boolean(shouldJumpStep41);
                        if (!enterBranchStep42) {
                            shouldJumpStep36 = false;
                        }
                        if (enterBranchStep42 || (((workItemNext) & BitUtils.bitMask(8)) != 0)) {
                            localData = 0;
                            localDataAux = 0;
                            localData = 14;
                            localDataAlt = 0;
                            localDataNext = StringUtils.packAscii("ailmint");
                            workItem = Memory.readInt64(outResult, 8);
                            shouldJumpStep35 = false;
                            if (workItem < (Memory.readInt64(outResult, 16))) {
                                Memory.writeInt64(workItem, 16, localDataAlt);
                                Memory.writeBlock128(workItem, Memory.readBlock128(localData));
                                localDataAux = 0;
                                localDataAlt = 0;
                                localData = 0;
                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                                if (((workItemNext) & BitUtils.bitMask(9)) != 0) {
                                    shouldJumpStep35 = true;
                                }
                                if (!shouldJumpStep35) {
                                    break stepGuardSixth;
                                }
                            }
                            if (shouldJumpStep35) {
                                shouldJumpStep36 = true;
                            }
                            if (!shouldJumpStep36) {
                                queryResultSlot20 = ReflectionBuilder.registerField(outResult, computedMetric);
                                result = queryResultSlot20;
                                if ((localData & 1) != 0) {
                                    queryResultSixth = Memory.release(localDataAlt);
                                    result = queryResultSixth;
                                }
                            }
                        }
                        if (shouldJumpStep36) {
                            shouldJumpStep37 = true;
                        }
                    }
                    enterBranchStep38 = Boolean(shouldJumpStep37);
                    if (!enterBranchStep38) {
                        shouldJumpStep32 = false;
                    }
                    if (enterBranchStep38 || (((workItemNext) & BitUtils.bitMask(9)) != 0)) {
                        computedMetricNext = "enchantmint";
                        workItem = Memory.readInt64(outResult, 8);
                        shouldJumpStep31 = false;
                        if (workItem < (Memory.readInt64(outResult, 16))) {
                            Memory.writeInt64(workItem, 16, localDataAlt);
                            Memory.writeBlock128(workItem, Memory.readBlock128(computedMetricNext));
                            localData = 0;
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                            if (((workItemNext) & BitUtils.bitMask(10)) != 0) {
                                shouldJumpStep31 = true;
                            }
                            if (!shouldJumpStep31) {
                                break stepGuardSeventh;
                            }
                        }
                        if (shouldJumpStep31) {
                            shouldJumpStep32 = true;
                        }
                        if (!shouldJumpStep32) {
                            queryResultSlot21 = ReflectionBuilder.registerField(outResult, computedMetric);
                            result = queryResultSlot21;
                            if ((localData & 1) != 0) {
                                queryResultSeventh = Memory.release(localDataAlt);
                                result = queryResultSeventh;
                            }
                        }
                    }
                    if (shouldJumpStep32) {
                        shouldJumpStep33 = true;
                    }
                }
                enterBranchStep34 = Boolean(shouldJumpStep33);
                if (!enterBranchStep34) {
                    shouldJumpStep28 = false;
                }
                if (enterBranchStep34 || (((workItemNext) & BitUtils.bitMask(10)) != 0)) {
                    computedMetricNext = "containmint";
                    workItem = Memory.readInt64(outResult, 8);
                    shouldJumpStep27 = false;
                    if (workItem < (Memory.readInt64(outResult, 16))) {
                        Memory.writeInt64(workItem, 16, localDataAlt);
                        Memory.writeBlock128(workItem, Memory.readBlock128(computedMetricNext));
                        localData = 0;
                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                        if (((workItemNext) & BitUtils.bitMask(11)) != 0) {
                            shouldJumpStep27 = true;
                        }
                        if (!shouldJumpStep27) {
                            break stepGuardEighth;
                        }
                    }
                    if (shouldJumpStep27) {
                        shouldJumpStep28 = true;
                    }
                    if (!shouldJumpStep28) {
                        queryResultSlot22 = ReflectionBuilder.registerField(outResult, computedMetric);
                        result = queryResultSlot22;
                        if ((localData & 1) != 0) {
                            queryResultEighth = Memory.release(localDataAlt);
                            result = queryResultEighth;
                        }
                    }
                }
                if (shouldJumpStep28) {
                    shouldJumpStep29 = true;
                }
            }
            enterBranchStep30 = Boolean(shouldJumpStep29);
            if (!enterBranchStep30) {
                shouldJumpStep19 = false;
                shouldJumpStep23 = false;
            }
            if (enterBranchStep30 || (((workItemNext) & BitUtils.bitMask(11)) != 0)) {
                computedMetricNext = "enforcemint";
                workItem = Memory.readInt64(outResult, 8);
                shouldJumpStep18 = false;
                shouldJumpStep22 = false;
                if (workItem < (Memory.readInt64(outResult, 16))) {
                    Memory.writeInt64(workItem, 16, localDataAlt);
                    Memory.writeBlock128(workItem, Memory.readBlock128(computedMetricNext));
                    localData = 0;
                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                    if (((workItemNext) & BitUtils.bitMask(12)) != 0) {
                        shouldJumpStep22 = true;
                    }
                    if (!shouldJumpStep22) {
                        shouldJumpStep18 = true;
                    }
                }
                if (shouldJumpStep22) {
                    shouldJumpStep23 = true;
                }
                if (!shouldJumpStep23) {
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        queryResultSlot23 = ReflectionBuilder.registerField(outResult, computedMetric);
                        result = queryResultSlot23;
                        if ((localData & 1) != 0) {
                            queryResultNinth = Memory.release(localDataAlt);
                            result = queryResultNinth;
                        }
                    }
                }
            }
            if (shouldJumpStep23) {
                shouldJumpStep24 = true;
            }
            if (!shouldJumpStep24) {
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                }
            }
        }
        enterBranchStep25 = Boolean(shouldJumpStep24);
        if (!enterBranchStep25) {
            skipSectionStep21 = Boolean(shouldJumpStep20);
            if (!skipSectionStep21) {
                shouldJumpStep12 = false;
            }
            if (!skipSectionStep21) {
                shouldJumpStep15 = false;
            }
        }
        if (enterBranchStep25 || (!skipSectionStep21)) {
            enterBranchStep26 = Boolean(enterBranchStep25);
            if (enterBranchStep26 || (((workItemNext) & BitUtils.bitMask(12)) != 0)) {
                localData = 0;
                localDataAux = 0;
                localData = 16;
                localDataAlt = 0;
                localDataNext = StringUtils.packAscii("armamint");
                localDataExtra = 0;
                workItem = Memory.readInt64(outResult, 8);
                shouldJumpStep11 = false;
                shouldJumpStep14 = false;
                if (workItem < (Memory.readInt64(outResult, 16))) {
                    Memory.writeInt64(workItem, 16, localDataAlt);
                    Memory.writeBlock128(workItem, Memory.readBlock128(localData));
                    localDataAux = 0;
                    localDataAlt = 0;
                    localData = 0;
                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                    if (((workItemNext) & BitUtils.bitMask(13)) != 0) {
                        shouldJumpStep14 = true;
                    }
                    if (!shouldJumpStep14) {
                        shouldJumpStep11 = true;
                    }
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
                if (!shouldJumpStep15) {
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    if (!shouldJumpStep12) {
                        queryResultSlot24 = ReflectionBuilder.registerField(outResult, computedMetric);
                        result = queryResultSlot24;
                        if ((localData & 1) != 0) {
                            queryResultTenth = Memory.release(localDataAlt);
                            result = queryResultTenth;
                        }
                    }
                }
            }
        }
        if (!skipSectionStep21) {
            enterBranchStep16 = Boolean(shouldJumpStep15);
        }
        if (!skipSectionStep21) {
            if (!enterBranchStep16) {
                skipSectionStep13 = Boolean(shouldJumpStep12);
            }
        }
        skipSectionStep21 = false;
        if (!enterBranchStep16) {
            if (!skipSectionStep13) {
                shouldJumpFifth = false;
            }
        }
        if (!enterBranchStep16) {
            if (!skipSectionStep13) {
                shouldJumpEighth = false;
            }
        }
        if (enterBranchStep16 || (!skipSectionStep13)) {
            enterBranchStep17 = Boolean(enterBranchStep16);
            if (enterBranchStep17 || (((workItemNext) & BitUtils.bitMask(13)) != 0)) {
                computedMetricNext = "concealmint";
                workItem = Memory.readInt64(outResult, 8);
                shouldJumpFourth = false;
                shouldJumpSeventh = false;
                if (workItem < (Memory.readInt64(outResult, 16))) {
                    Memory.writeInt64(workItem, 16, localDataAlt);
                    Memory.writeBlock128(workItem, Memory.readBlock128(computedMetricNext));
                    localData = 0;
                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                    if (((workItemNext) & BitUtils.bitMask(14)) != 0) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        queryResultSlot25 = ReflectionBuilder.registerField(outResult, computedMetric);
                        result = queryResultSlot25;
                        if ((localData & 1) != 0) {
                            queryResultSlot11 = Memory.release(localDataAlt);
                            result = queryResultSlot11;
                        }
                    }
                }
            }
        }
        if (!skipSectionStep13) {
            enterBranchStep9 = Boolean(shouldJumpEighth);
        }
        if (!skipSectionStep13) {
            if (!enterBranchStep9) {
                skipSectionSixth = Boolean(shouldJumpFifth);
            }
        }
        skipSectionStep13 = false;
        if (!enterBranchStep9) {
            if (!skipSectionSixth) {
                shouldJumpSecond = false;
            }
        }
        if (enterBranchStep9 || (!skipSectionSixth)) {
            enterBranchStep10 = Boolean(enterBranchStep9);
            if (enterBranchStep10 || (((workItemNext) & BitUtils.bitMask(14)) != 0)) {
                computedMetricNext = "spearmint";
                workItem = Memory.readInt64(outResult, 8);
                shouldJumpFirst = false;
                if (workItem < (Memory.readInt64(outResult, 16))) {
                    Memory.writeInt64(workItem, 16, localDataAlt);
                    Memory.writeBlock128(workItem, Memory.readBlock128(computedMetricNext));
                    localData = 0;
                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
                    if (((workItemNext) & BitUtils.bitMask(15)) != 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return result;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    queryResultSlot26 = ReflectionBuilder.registerField(outResult, computedMetric);
                    result = queryResultSlot26;
                    if ((localData & 1) != 0) {
                        queryResultSlot12 = Memory.release(localDataAlt);
                        result = queryResultSlot12;
                    }
                }
            }
        }
        if (!skipSectionSixth) {
            enterBranchThird = Boolean(shouldJumpSecond);
        }
        skipSectionSixth = false;
        if (enterBranchThird || (((workItemNext) & BitUtils.bitMask(15)) != 0)) {
            computedMetricNext = "appeasemint";
            workItem = Memory.readInt64(outResult, 8);
            if (workItem < (Memory.readInt64(outResult, 16))) {
                Memory.writeInt64(workItem, 16, localDataAlt);
                Memory.writeBlock128(workItem, Memory.readBlock128(computedMetricNext));
                localData = 0;
                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 24));
            } else {
                queryResultSlot27 = ReflectionBuilder.registerField(outResult, computedMetric);
                result = queryResultSlot27;
                if ((localData & 1) != 0) {
                    queryResultSlot13 = Memory.release(localDataAlt);
                    result = queryResultSlot13;
                }
            }
        }
        return result;
    }

    static processChilibeanStepVariant26() {
        let computedMetric = 0;
        let workItem = 0, resolvedEntity = 0;
        let localData = 0;
        Engine.executeHelperVariant684(localData);
        let isMatch = WeakRef.isValid(localData);
        if ((isMatch & 1) != 0) {
            workItem = localData;
            resolvedEntity = WeakRef.resolve(localData);
            computedMetric = ((resolvedEntity.velocityZ - resolvedEntity.velocityX) >> 2) + 1;
            workItem = localData;
            resolvedEntity = computedMetric;
        }
    }

    static processEntityStepVariant18(zombie, target, context, options) {
        let entityWeakRef = {};
        let entityWeakRefNext = 0;
        let localData = 0, entityWeakRefAlt = 0;
        Engine.executeHelperVariant684(zombie, (target + 8), localData);
        WeakRef.initEmpty(entityWeakRefAlt);
        let isMatch = WeakRef.areEqual(localData, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRefNext = options;
        if ((isMatch & 1) != 0) {
            entityWeakRefNext = localData;
        } else {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, localData);
            Engine.executeHelperVariant408((zombie + 72), context, entityWeakRef, (entityWeakRefNext));
            WeakRef.clear(entityWeakRef);
            entityWeakRefNext = localData;
        }
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processEntityStepVariant19(zombie, target, context, options) {
        let queryResultExtra = 0, isMatch = 0, workItemSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        result = zombie;
        workItemAlt = context;
        workItemAux = target;
        workItemFifth = Memory.readInt64(workItemSlot11);
        workItemNinth = options;
        workItemTenth = Memory.readInt64(workItemSlot11, 8);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemFifth != workItemTenth) {
                localData = result + 72;
                workItemNext = target + 9;
                workItemExtra = "_";
                shouldJumpThird = false;
                do {
                    localDataFifth = 0;
                    localDataExtra = 0;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                        localDataFifth = Memory.readInt64(workItemFifth, 16);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemFifth));
                    } else {
                        workItemSixth = Memory.readInt64(workItemFifth, 8);
                        if (workItemSixth >= -16) break stepGuard;
                        workItemSeventh = Memory.readInt64(workItemFifth, 16);
                        shouldJumpFirst = false;
                        if (workItemSixth < 23) {
                            localDataExtra = workItemSixth << 1;
                            if (workItemSixth != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                            localDataExtra = ((workItemSixth + 16) & 18446744073709551600) | 1;
                            workItemAux = workItemTenth;
                            workItemEighth = allocatedBuffer;
                            workItemNinth = workItemNinth;
                            Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemEighth + workItemSixth, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    Engine.executeHelperVariant109(localDataExtra, workItemExtra, entityWeakRefAlt);
                    workItem = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
                    queryResultExtra = Engine.executeHelperVariant69(entityWeakRefAlt, ((((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? workItemNext : workItemAux.positionX), workItem);
                    localDataAux = Memory.readInt64(queryResultExtra, 16);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(queryResultExtra));
                    Memory.writeInt64(queryResultExtra, 8, 0);
                    Memory.writeInt64(queryResultExtra, 16, 0);
                    Memory.writeInt64(queryResultExtra, 0);
                    result = queryResultExtra;
                    if ((entityWeakRefAlt & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        result = queryResult;
                    }
                    Engine.executeHelperVariant695(result, localDataAlt, entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRefNext);
                    isMatch = WeakRef.areEqual(entityWeakRefAlt, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    if ((isMatch & 1) == 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                        Engine.executeHelperVariant408(localData, workItemAlt, entityWeakRef, (workItemNinth));
                        WeakRef.clear(entityWeakRef);
                    }
                    queryResultNext = WeakRef.clear(entityWeakRefAlt);
                    result = queryResultNext;
                    if ((localDataAlt & 1) != 0) {
                        queryResultAlt = Memory.release(localDataAux);
                        result = queryResultAlt;
                    }
                    if ((localDataExtra & 1) != 0) {
                        queryResultAux = Memory.release(localDataFifth);
                        result = queryResultAux;
                    }
                    workItemFifth = workItemFifth + 24;
                } while (workItemTenth != workItemFifth);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    static processEscapeRootStepVariant21(zombie) {
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant212(zombie);
        let queryResultNext = Plant.processTypeStepSeventh(queryResult, zombie);
        workItem = queryResultNext;
        if (workItem <= -2) {
            localData = 0;
            localDataNext = 0;
            Plant.processLoDCostumes(zombie, computedMetric, 3);
            result = localData;
            if (result != localDataNext) {
                workItem = Memory.readInt32(result);
            } else {
                if (result == 0) return (workItem);
            }
            localDataNext = result;
            Memory.release(result);
        }
        return workItem;
    }

    static processLoDCostumes(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, workItemSlot12 = 0, workItemSlot13 = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let queryResult = Engine.executeHelperVariant143(zombie);
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "LoDCostumes");
        result = queryResultNext;
        workItemSixth = context;
        workItemSeventh = queryResultNext;
        if (((workItemSeventh) & 1) != 0) {
            queryResultAlt = Engine.executeHelperVariant212();
            queryResultAux = Engine.executeHelperVariant697();
            result = queryResultAux;
            workItemSeventh = queryResultAlt;
            workItemEighth = queryResultAux;
            workItemTenth = Memory.readInt64(queryResultAux, 40);
            if (result.gridCol != result.prevPositionX) {
                workItemSlot11 = zombie + 1;
                do {
                    workItemSlot12 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                    workItemSlot13 = (((workItemTenth.gridCol) & 1) == 0) ? ((workItemTenth.gridCol) >> 1) : Memory.readInt64((workItemTenth + 40) + 8);
                    workItemNext = workItemSlot12;
                    workItemAlt = (Memory.readUint8(zombie)) >> 1;
                    workItemAux = workItemTenth + 40;
                    workItemExtra = Memory.readUint8(zombie);
                    workItemFifth = workItemTenth.gridCol;
                    stepGuardSecond: {
                        if (workItemNext == workItemSlot13) {
                            result = (((workItemExtra) & 1) == 0) ? workItemSlot11 : Memory.readInt64(zombie, 16);
                            workItem = (((workItemFifth) & 1) != 0) ? workItemTenth.velocityX : (workItemAux + 1);
                            stepGuard: {
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemNext == 0) break stepGuard;
                                    workItemAlt = -workItemAlt;
                                    workItemAux = workItemSlot11;
                                    do {
                                        if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItem))) break stepGuardSecond;
                                        workItem = workItem + 1;
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = workItemAux + 1;
                                    } while (workItemAlt != 0);
                                } else {
                                    if (workItemNext != 0) {
                                        queryResultExtra = Memory.compare();
                                        result = queryResultExtra;
                                        if (result != 0) break stepGuardSecond;
                                    }
                                }
                            }
                            queryResultFifth = Plant.processEntityStepFifth(workItemSeventh, workItemTenth.positionZ);
                            result = queryResultFifth;
                            workItemNinth = workItemTenth + 32;
                            if ((result & 1) != 0) {
                                if (((Memory.readInt32(workItemTenth, 136)) & (workItemSixth)) != 0) {
                                    workItemAlt = Memory.readInt64(target, 8);
                                    if (workItemAlt != Memory.readInt64(target, 16)) {
                                        Memory.writeInt32(workItemAlt, (Memory.readInt32(workItemNinth)));
                                        Memory.writeInt64(target, 8, (workItemAlt + 4));
                                    } else {
                                        queryResultSixth = IntVector.pushBackSlowPath(target, workItemNinth);
                                        result = queryResultSixth;
                                    }
                                }
                            }
                        }
                    }
                    workItemTenth = workItemTenth + 144;
                } while (workItemTenth != workItemEighth.prevPositionX);
            }
        }
        return result;
    }

    static processLoDCostumesVariant2(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0, workItemSlot11 = 0, workItemSlot12 = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let queryResult = Engine.executeHelperVariant143(zombie);
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "LoDCostumes");
        result = queryResultNext;
        workItemSixth = context;
        workItemSeventh = queryResultNext;
        if (((workItemSeventh) & 1) != 0) {
            queryResultAlt = Engine.executeHelperVariant212();
            queryResultAux = Engine.executeHelperVariant697();
            result = queryResultAux;
            workItemSeventh = queryResultAlt;
            workItemEighth = queryResultAux;
            workItemNinth = Memory.readInt64(queryResultAux, 40);
            if (result.gridCol != result.prevPositionX) {
                workItemTenth = zombie + 1;
                do {
                    workItemSlot11 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
                    workItemSlot12 = (((workItemNinth.gridCol) & 1) == 0) ? ((workItemNinth.gridCol) >> 1) : Memory.readInt64((workItemNinth + 40) + 8);
                    workItemNext = workItemSlot11;
                    workItemAlt = (Memory.readUint8(zombie)) >> 1;
                    workItemAux = workItemNinth + 40;
                    workItemExtra = Memory.readUint8(zombie);
                    workItemFifth = workItemNinth.gridCol;
                    stepGuardSecond: {
                        if (workItemNext == workItemSlot12) {
                            result = (((workItemExtra) & 1) == 0) ? workItemTenth : Memory.readInt64(zombie, 16);
                            workItem = (((workItemFifth) & 1) != 0) ? workItemNinth.velocityX : (workItemAux + 1);
                            stepGuard: {
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemNext == 0) break stepGuard;
                                    workItemAlt = -workItemAlt;
                                    workItemAux = workItemTenth;
                                    do {
                                        if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItem))) break stepGuardSecond;
                                        workItem = workItem + 1;
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = workItemAux + 1;
                                    } while (workItemAlt != 0);
                                } else {
                                    if (workItemNext != 0) {
                                        queryResultExtra = Memory.compare();
                                        result = queryResultExtra;
                                        if (result != 0) break stepGuardSecond;
                                    }
                                }
                            }
                            queryResultFifth = Plant.processEntityStepFifth(workItemSeventh, workItemNinth.positionZ);
                            result = queryResultFifth;
                            if ((result & 1) != 0) {
                                if (((Memory.readInt32(workItemNinth, 136)) & (workItemSixth)) != 0) {
                                    workItemAlt = Memory.readInt64(target, 8);
                                    if (workItemAlt < (Memory.readInt64(target, 16))) {
                                        Memory.writeInt64(workItemAlt, workItemNinth);
                                        Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                                    } else {
                                        queryResultSixth = Plant.processEntityStepVariant20(target, computedMetric);
                                        result = queryResultSixth;
                                    }
                                }
                            }
                        }
                    }
                    workItemNinth = workItemNinth + 144;
                } while (workItemNinth != workItemEighth.prevPositionX);
            }
        }
        return result;
    }

    static processTypeStepVariant10() {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Plant.processEscapeRootStepVariant21();
        let queryResultNext = Engine.executeHelperVariant697();
        workItem = Memory.readInt64(queryResultNext, 40);
        workItemNext = Memory.readInt64(queryResultNext, 48);
        workItemAlt = queryResult;
        if (workItem != workItemNext) {
            do {
                shouldJumpFirst = false;
                if ((workItem.positionZ) != (workItemAlt)) {
                    workItem = workItem + 144;
                    if (workItemNext != workItem) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return 0;
                    }
                }
            } while (shouldJumpFirst);
            if (workItem != 0) {
                result = Memory.readInt32(workItem, 136);
                return result;
            }
        }
        return 0;
    }

    static processEntityStepVariant20(zombie, target) {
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

    static processProjectileStepVariant15(zombie, target, context, options) {
        let queryResultNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetricFifth = 0;
        localDataNext = context;
        localDataAlt = workItemSixth;
        localData = target;
        let queryResult = Plant.processProjectileStepVariant16(Memory.readInt64(EngineGlobals.staticSlot47));
        computedMetricNext = ((queryResult & 1) != 0) ? -0.5 : -0.0;
        computedMetricFifth = zombie.prevPositionX;
        StringUtils.copy(localDataExtra, (zombie + 56), computedMetricNext, -0.5);
        workItem = Memory.readInt32(options);
        workItemNext = EngineGlobals.staticSlot47;
        workItemAlt = Memory.readInt32(zombie, 80);
        workItemAux = Memory.readUint8(zombie, 84);
        workItemExtra = zombie + 56;
        workItemFifth = workItemSeventh;
        computedMetric = zombie.gridCol;
        computedMetricAlt = computedMetricNext - Memory.readFloat32(zombie, 20);
        computedMetricAux = computedMetricNext - Memory.readFloat32(zombie, 16);
        stepGuard: {
            stepGuardSecond: {
                if (workItem == 0) {
                    if ((Memory.readInt32(options, 4)) == 0) {
                        result = Memory.readInt64(workItemNext);
                        if ((Memory.readInt32(options, 8)) == (Memory.readInt32(result, 244))) {
                            if ((Memory.readInt32(options, 12)) == (Memory.readInt32(result, 248))) {
                                queryResultNext = Plant.processProjectileStepVariant16();
                                if ((queryResultNext & 1) == 0) {
                                    Memory.writeInt64(zombie, 40, 0);
                                    Memory.writeInt32(zombie, 48, ((Memory.readInt32((Memory.readInt64(workItemNext)) + 244)) + 1));
                                    workItem = (Memory.readInt32((Memory.readInt64(workItemNext)) + 248)) + 1;
                                    break stepGuard;
                                }
                                workItem = Memory.readInt32(options);
                                break stepGuardSecond;
                            }
                        }
                    }
                    workItem = 0;
                }
            }
            Memory.writeInt32(zombie, 40, (workItem));
            Memory.writeInt64(zombie, 44, Memory.readInt64(options, 4));
            workItem = Memory.readInt32(options, 12);
        }
        Memory.writeInt32(zombie, 52, (workItem));
        Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItemEighth));
        Memory.writeInt32(zombie, 80, (workItemFifth));
        Engine.executeHelperVariant776(localDataAux, 1);
        let queryResultAlt = Plant.processProjectileStepVariant19(workItemEighth, localDataAux);
        Memory.writeUint8(zombie, 84, ((~queryResultAlt) & 1));
        let queryResultAux = Plant.processProjectileStepVariant22(zombie, localData, localDataNext, localDataAlt, elapsedDuration, computedMetricExtra);
        Memory.writeInt64(zombie, 40, computedMetric);
        Memory.writeInt64(zombie, 48, computedMetricFifth);
        Memory.writeBlock128(workItemExtra, Memory.readBlock128(localDataExtra));
        Memory.writeInt32(zombie, 80, (workItemAlt));
        Memory.writeUint8(zombie, 84, (workItemAux));
        return queryResultAux;
    }

    static processEntityStepVariant21(zombie, target, duration, targetX, targetY, scaleFactor) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = 0;
        let healthThreshold = (((target.maxBaseHealth) * 0.5) + duration) + Memory.readFloat32(zombie, 16);
        let computedMetric = (((Memory.readInt32(target, 76)) * 0.5) + targetX) + Memory.readFloat32(zombie, 20);
        Engine.executeHelperVariant705(localDataNext, (((target.maxBaseHealth) * 0.5) + duration), (((Memory.readInt32(target, 76)) * 0.5) + targetX), ((Memory.readInt32(target, 76)) * 0.5), ((target.maxBaseHealth) * 0.5));
        Memory.writeFloat32(localDataNext, targetY);
        Memory.writeFloat32(localDataAux, scaleFactor);
        Memory.writeFloat32(localDataExtra, computedMetric);
        Memory.writeFloat32(localDataAlt, healthThreshold);
        if ((Memory.readUint8(zombie, 84)) != 0) {
            StringUtils.copy(computedMetricNext, (zombie + 56));
        } else {
            Engine.executeHelperVariant776(computedMetricNext, 1);
        }
        let queryResult = Plant.processProjectileStepVariant15(zombie, target, localDataNext, (zombie + 40), computedMetricNext, Memory.readInt32(zombie, 80), localData);
        return queryResult;
    }

    static processProjectileStepVariant16(zombie) {
        return (Memory.readInt64(zombie, 16)).canStackOnTile();
    }

    static processPopAnimRigStepVariant40(zombie, target) {
        let workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItem = target;
        if (workItem != 0) {
            Memory.writeInt32((Memory.readInt64(result)) + 40, (workItem));
            workItemNext = Memory.readInt64(Memory.readInt64(result));
            workItemAlt = Memory.readInt64(result);
            workItemAux = workItem;
            workItemExtra = Memory.readInt64(Memory.readInt64(result));
            if (workItemNext == 0) {
                workItemExtra = Memory.readInt64(workItemAlt, 16);
            }
            Memory.writeInt32(workItemAlt, 40, ((workItem) + 1));
            workItemFifth = (Memory.readUint8(workItemExtra + workItemAux)) == 177;
            workItemAux = Memory.readUint8(workItemExtra + workItemAux);
            workItemExtra = (workItem) + 1;
            if (workItemFifth) {
                workItemAux = workItemExtra;
                if (workItemNext != 0) {
                Memory.writeInt32(workItemAlt, 40, ((workItem) + 5));
                return workItemNext + (Memory.readInt32(workItemNext + workItemAux));
                }
                workItemSixth = (Memory.readInt64(workItemAlt, 16) == workItemAlt.positionX) ? 0 : Memory.readInt64(workItemAlt, 16);
                Memory.writeInt32(workItemAlt, 40, ((workItem) + 5));
                return workItemSixth + (Memory.readInt32((Memory.readInt64(workItemAlt, 16)) + workItemAux));
            }
            if ((workItemAux) != 176) {
                return 0;
            }
            Memory.writeInt32(workItemAlt, 40, ((workItem) + 5));
            workItemAux = (workItem) + 5;
            if (workItemNext == 0) {
                workItemSeventh = (Memory.readInt64(workItemAlt, 16) == workItemAlt.positionX) ? 0 : Memory.readInt64(workItemAlt, 16);
                return workItemSeventh + workItemAux;
            }
            return workItemNext + workItemAux;
        }
        return 0;
        if (workItemNext != 0) {
            Memory.writeInt32(workItemAlt, 40, ((workItem) + 5));
            return workItemNext + (Memory.readInt32(workItemNext + workItemAux));
        }
        workItemSixth = (Memory.readInt64(workItemAlt, 16) == workItemAlt.positionX) ? 0 : Memory.readInt64(workItemAlt, 16);
        Memory.writeInt32(workItemAlt, 40, ((workItem) + 5));
        return workItemSixth + (Memory.readInt32((Memory.readInt64(workItemAlt, 16)) + workItemAux));
    }

    static processPopAnimRigStepVariant42(zombie, context, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricNext = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let workItemSlot16 = Memory.readUint8((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1));
        localData = outResult;
        result = zombie;
        workItemFifth = workItemSlot16;
        workItemEighth = context;
        workItemNinth = (((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
        workItemSlot12 = Memory.readUint8(context);
        if (workItemFifth != 0) {
            workItemExtra = workItemNinth + 1;
            computedMetric = 2166136261;
            workItemSixth = EngineGlobals.staticSlot3;
            do {
                workItem = (Memory.readUint8(workItemExtra)) != 0;
                workItemNext = workItemExtra;
                workItemExtra = workItemExtra + 1;
                computedMetric = ((computedMetric) * (workItemSixth)) ^ workItemFifth;
                workItemFifth = Memory.readUint8(workItemNext);
            } while (workItem);
            workItemSlot14 = computedMetric;
        } else {
            workItemSlot14 = 2166136261;
        }
        let computedMetricAlt = workItemSlot14 - ((workItemSlot14 / (Memory.readInt64(zombie, 16) & 4294967295)) * (Memory.readInt64(zombie, 16) & 4294967295));
        workItemTenth = Memory.readInt64(zombie, 16);
        workItemSlot13 = Memory.readInt64(zombie, 8) + (computedMetricAlt << 3);
        workItemSlot15 = Memory.readInt64(Memory.readInt64(zombie, 8) + (computedMetricAlt << 3));
        shouldJumpStep10 = false;
        stepGuardSecond: {
            shouldJumpFifth = false;
            if (Memory.readInt64(workItemSlot13) != 0) {
                localDataExtra = context + 1;
                computedMetricNext = -(workItemSlot12 >> 1);
                workItemSlot11 = (((workItemSlot12) & 1) == 0) ? (workItemSlot12 >> 1) : Memory.readInt64(context, 8);
                shouldJumpFourth = false;
                do {
                    workItemAlt = (((Memory.readUint8(workItemSlot15)) & 1) == 0) ? ((Memory.readUint8(workItemSlot15)) >> 1) : Memory.readInt64(workItemSlot15, 8);
                    workItemExtra = Memory.readUint8(workItemSlot15);
                    shouldJumpThird = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        if (workItemSlot11 == workItemAlt) {
                            workItemAux = (((workItemExtra) & 1) != 0) ? Memory.readInt64(workItemSlot15, 16) : (workItemSlot15 + 1);
                            shouldJumpFirst = false;
                            if (((workItemSlot12) & 1) == 0) {
                                if (workItemSlot11 == 0) {
                                    Memory.writeInt64(localData, workItemSlot15);
                                    Memory.writeInt64(localData, 8, workItemSlot13);
                                    Memory.writeUint8(localData, 16, 0);
                                    workItemSeventh = localDataNext;
                                    return result;
                                }
                                workItemExtra = computedMetricNext;
                                computedMetric = localDataExtra;
                                do {
                                    if ((Memory.readUint8(computedMetric)) != (Memory.readUint8(workItemAux))) break stepGuard;
                                    workItemAux = workItemAux + 1;
                                    workItemExtra = workItemExtra + 1;
                                    computedMetric = computedMetric + 1;
                                } while (workItemExtra != 0);
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                if (workItemSlot11 == 0) {
                                    Memory.writeInt64(localData, workItemSlot15);
                                    Memory.writeInt64(localData, 8, workItemSlot13);
                                    Memory.writeUint8(localData, 16, 0);
                                    workItemSeventh = localDataNext;
                                    return result;
                                }
                                queryResultNext = Memory.compare(workItemNinth, workItemAux, workItemSlot11);
                                result = queryResultNext;
                                if (result == 0) {
                                    Memory.writeInt64(localData, workItemSlot15);
                                    Memory.writeInt64(localData, 8, workItemSlot13);
                                    Memory.writeUint8(localData, 16, 0);
                                    workItemSeventh = localDataNext;
                                    return result;
                                }
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                        break;
                    }
                    workItemSlot15 = workItemSlot15.positionZ;
                } while (workItemSlot15 != 0);
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
            }
            skipSectionSixth = Boolean(shouldJumpFifth);
            do {
                if (!skipSectionSixth) {
                    NativeRuntime.eastl_prime_rehash_policy_GetRehashRequired((zombie + 32), (workItemTenth), zombie.positionX, 1, localDataAlt);
                }
                if (!skipSectionSixth) {
                    queryResult = NativeRuntime.operator_new_array(64);
                }
                if (!skipSectionSixth) {
                    Memory.writeInt64(((queryResult + 23) & 18446744073709551600) - 8, queryResult);
                }
                if (!skipSectionSixth) {
                    Memory.writeInt64(((queryResult + 23) & 18446744073709551600), 0);
                }
                if (!skipSectionSixth) {
                    Memory.writeInt64(((queryResult + 23) & 18446744073709551600) + 8, 0);
                }
                if (!skipSectionSixth) {
                    Memory.writeInt64(((queryResult + 23) & 18446744073709551600) + 16, 0);
                }
                if (!skipSectionSixth) {
                    result = queryResult;
                }
                if (!skipSectionSixth) {
                    workItemNinth = (queryResult + 23) & 18446744073709551600;
                }
                shouldJumpStep9 = false;
                if (!skipSectionSixth) {
                    shouldJumpEighth = false;
                    if (((Memory.readUint8(context)) & 1) == 0) {
                        Memory.writeInt64(workItemNinth, 16, Memory.readInt64(context, 16));
                        Memory.writeBlock128(workItemNinth, Memory.readBlock128(context));
                    } else {
                        workItemTenth = Memory.readInt64(context, 8);
                        if (workItemTenth >= -16) break stepGuardSecond;
                        workItemEighth = Memory.readInt64(context, 16);
                        shouldJumpSeventh = false;
                        if (workItemTenth < 23) {
                            Memory.writeUint8(workItemNinth, (workItemTenth << 1));
                            workItemSlot11 = workItemNinth + 1;
                            if (workItemTenth != 0) {
                                shouldJumpSeventh = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemTenth + 16) & 18446744073709551600);
                            Memory.writeInt64(workItemNinth, 8, workItemTenth);
                            Memory.writeInt64(workItemNinth, 16, allocatedBuffer);
                            Memory.writeInt64(workItemNinth, (((workItemTenth + 16) & 18446744073709551600) | 1));
                            workItemSlot11 = allocatedBuffer;
                            queryResultAlt = Memory.copy(workItemSlot11, workItemEighth, workItemTenth);
                            result = queryResultAlt;
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            Memory.writeUint8(workItemSlot11 + workItemTenth, 0);
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep11 = false;
                if (!shouldJumpStep10) {
                    if (!skipSectionSixth) {
                        Memory.writeInt32(workItemNinth, 24, 0);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(workItemNinth, 32, 0);
                    }
                    if (!skipSectionSixth) {
                        if (localDataAlt != 0) {
                            queryResultAux = Engine.executeHelperVariant762(zombie, localDataAux);
                            result = queryResultAux;
                            workItemSeventh = localDataNext;
                            computedMetricNext = workItemSlot14 - ((workItemSlot14 / localDataAux) * localDataAux);
                        } else {
                            workItemSeventh = localDataNext;
                        }
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(workItemNinth, 32, Memory.readInt64((Memory.readInt64(zombie, 8)) + (computedMetricNext << 3)));
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64((Memory.readInt64(zombie, 8)) + (computedMetricNext << 3), workItemNinth);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(zombie, 24, (zombie.positionX + 1));
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(localData, workItemNinth);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(localData, 8, (Memory.readInt64(zombie, 8) + (computedMetricNext << 3)));
                    }
                    if (!skipSectionSixth) {
                        Memory.writeUint8(localData, 16, 1);
                    }
                    if (!skipSectionSixth) {
                        return result;
                    }
                    skipSectionSixth = false;
                    if (workItemSlot15 != 0) {
                        Memory.writeInt64(localData, workItemSlot15);
                        Memory.writeInt64(localData, 8, workItemSlot13);
                        Memory.writeUint8(localData, 16, 0);
                        workItemSeventh = localDataNext;
                        return result;
                    }
                    shouldJumpStep11 = true;
                }
            } while (shouldJumpStep11);
        }
        RuntimeError.throwLengthError(workItemNinth);
    }

    static processProjectileStepVariant19(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((Memory.readInt32(result)) == (Memory.readInt32(workItem))) {
            if ((Memory.readInt32(result, 4)) != (Memory.readInt32(workItem, 4))) {
                return 0;
            }
            if ((Memory.readInt32(result, 8)) != (Memory.readInt32(workItem, 8))) {
                return 0;
            }
            return (Memory.readInt32(result, 12)) == (Memory.readInt32(workItem, 12));
        }
        return 0;
    }

    static processProjectileStepVariant21(zombie, target, context, options) {
        let workItemSlot17 = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemSlot18 = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let computedMetricTenth = 0, computedMetricSlot11 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0;
        let computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, workItemSlot22 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0;
        let computedMetricSlot26 = 0, workItemSlot16 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        result = zombie;
        workItem = target;
        workItemNext = context;
        workItemAlt = options;
        workItemAux = workItemSlot16;
        workItemEighth = ThreadRuntime.getThreadLocalStorage();
        if ((Memory.readInt32(result, 68)) != 0) {
            localDataAlt = zombie + 56;
            localData = workItemNext;
            localDataNext = workItem;
            localDataAux = (Memory.readFloat32(zombie, 16)) + (workItem);
            workItemSlot17 = ((Memory.readFloat32(zombie, 16)) + (workItem)) + ((workItemAlt) + 1);
            computedMetricAlt = (((Memory.readFloat32(zombie, 16)) + (workItem)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItem));
            computedMetricAux = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot17) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot17;
            computedMetricExtra = (((Memory.readFloat32(zombie, 20)) + (workItemNext)) < (zombie.gridRow)) ? (zombie.gridRow) : ((Memory.readFloat32(zombie, 20)) + (workItemNext));
            localDataEighth = workItemAlt;
            localDataNinth = workItemAux;
            computedMetric = zombie.gridRow;
            workItemSeventh = (Memory.readFloat32(zombie, 16)) + (workItem);
            workItemEighth = (workItemAux) + 1;
            workItemNinth = computedMetricAux - computedMetricAlt;
            workItemSlot12 = computedMetricAlt;
            workItemSlot13 = computedMetricExtra;
            workItemSlot14 = (workItemAlt) + 1;
            workItemSlot15 = (Memory.readFloat32(zombie, 20)) + (workItemNext);
            stepGuard: {
                if (workItemNinth >= 0) {
                    computedMetricFifth = (((zombie.prevPositionY) + (computedMetric)) < ((workItemSlot15) + (workItemEighth))) ? ((zombie.prevPositionY) + (computedMetric)) : ((workItemSlot15) + (workItemEighth));
                    workItemSlot11 = computedMetricFifth - (workItemSlot13);
                    if (workItemSlot11 >= 0) break stepGuard;
                }
                workItemNinth = 0;
                workItemSlot11 = 0;
                workItemSlot12 = 0;
                workItemSlot13 = 0;
            }
            (zombie.facingDirection).onPostSerialize(zombie + 104);
            workItemTenth = zombie + 104;
            if ((workItemSeventh) == (workItemSlot12)) {
                if ((workItemSlot15) == (workItemSlot13)) {
                    if ((workItemSlot14) == (workItemNinth)) {
                        if ((workItemEighth) == (workItemSlot11)) {
                            computedMetricSixth = (zombie.facingDirection).handleVirtualRealObjectStepVariant12(localDataAux, localDataAlt, Memory.readInt32(zombie, 80));
                            return computedMetricSixth;
                        }
                    }
                }
            }
            computedMetricSeventh = (((Memory.readFloat32(zombie, 16)) + localDataNext) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + localDataNext);
            workItemSlot18 = ((Memory.readFloat32(zombie, 16)) + localDataNext) + (workItemSlot14);
            computedMetricEighth = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot18) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot18;
            computedMetricNinth = (((Memory.readFloat32(zombie, 20)) + localData) < (zombie.gridRow)) ? (zombie.gridRow) : ((Memory.readFloat32(zombie, 20)) + localData);
            computedMetric = computedMetricSeventh;
            workItemExtra = computedMetricNinth;
            workItemFifth = computedMetricEighth - computedMetricSeventh;
            computedMetricNext = zombie.gridRow;
            workItemSixth = (Memory.readFloat32(zombie, 20)) + localData;
            workItemSlot11 = localData;
            workItemSlot12 = localDataNext;
            stepGuardSecond: {
                if ((computedMetricEighth - computedMetric) >= 0) {
                    computedMetricTenth = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                    computedMetricNext = computedMetricTenth - (workItemExtra);
                    if (computedMetricNext >= 0) break stepGuardSecond;
                }
                computedMetric = 0;
                workItemExtra = 0;
                workItemFifth = 0;
                computedMetricNext = 0;
            }
            localDataExtra = computedMetric;
            localDataFifth = workItemExtra;
            localDataSixth = workItemFifth;
            localDataSeventh = computedMetricNext;
            computedMetricSlot11 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
            result = computedMetricSlot11;
            workItemSlot19 = workItemTenth;
            workItemTenth = localDataNinth;
            workItemSlot13 = workItemSlot19;
            if ((Memory.readInt32(zombie, 68)) != 0) {
                (zombie.facingDirection).onPostSerialize(workItemSlot13);
                workItemSlot20 = ((workItemTenth) + (workItemSlot11)) + (Memory.readFloat32(zombie, 20));
                workItemSlot21 = ((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + (workItemSlot14);
                computedMetricSlot12 = (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItemSlot12));
                computedMetricSlot13 = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot21) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot21;
                computedMetricSlot14 = (workItemSlot20 < (zombie.gridRow)) ? (zombie.gridRow) : workItemSlot20;
                computedMetric = computedMetricSlot12;
                workItemExtra = computedMetricSlot14;
                workItemFifth = computedMetricSlot13 - computedMetricSlot12;
                computedMetricNext = zombie.gridRow;
                workItemSixth = workItemSlot20;
                stepGuardThird: {
                    if ((computedMetricSlot13 - computedMetric) >= 0) {
                        computedMetricSlot15 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                        computedMetricNext = computedMetricSlot15 - (workItemExtra);
                        if (computedMetricNext >= 0) break stepGuardThird;
                    }
                    computedMetric = 0;
                    workItemExtra = 0;
                    workItemFifth = 0;
                    computedMetricNext = 0;
                }
                localDataExtra = computedMetric;
                localDataFifth = workItemExtra;
                localDataSixth = workItemFifth;
                localDataSeventh = computedMetricNext;
                computedMetricSlot16 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                result = computedMetricSlot16;
                if ((Memory.readInt32(zombie, 68)) != 0) {
                    (zombie.facingDirection).onPostSerialize(workItemSlot13);
                    computedMetricSlot17 = (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItemSlot12));
                    computedMetricSlot18 = (((zombie.prevPositionX) + (zombie.gridCol)) < (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + 1)) ? ((zombie.prevPositionX) + (zombie.gridCol)) : (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + 1);
                    computedMetricSlot19 = ((((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20))) < (zombie.gridRow)) ? (zombie.gridRow) : (((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20)));
                    computedMetric = computedMetricSlot17;
                    workItemExtra = computedMetricSlot19;
                    workItemFifth = computedMetricSlot18 - computedMetricSlot17;
                    computedMetricNext = zombie.gridRow;
                    workItemSixth = ((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20));
                    workItemTenth = (workItemTenth) - 1;
                    workItemSlot11 = (workItemSlot11) + 1;
                    stepGuardFourth: {
                        if ((computedMetricSlot18 - computedMetric) >= 0) {
                            computedMetricSlot20 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot20 - (workItemExtra);
                            if (computedMetricNext >= 0) break stepGuardFourth;
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                    }
                    localDataExtra = computedMetric;
                    localDataFifth = workItemExtra;
                    localDataSixth = workItemFifth;
                    localDataSeventh = computedMetricNext;
                    computedMetricSlot21 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                    result = computedMetricSlot21;
                    if ((Memory.readInt32(zombie, 68)) != 0) {
                        (zombie.facingDirection).onPostSerialize(zombie + 104);
                        workItemSlot22 = (localDataEighth + (workItemSlot12)) + (Memory.readFloat32(zombie, 16));
                        computedMetricSlot22 = (workItemSlot22 < (zombie.gridCol)) ? (zombie.gridCol) : workItemSlot22;
                        computedMetricSlot23 = (((zombie.prevPositionX) + (zombie.gridCol)) < (workItemSlot22 + 1)) ? ((zombie.prevPositionX) + (zombie.gridCol)) : (workItemSlot22 + 1);
                        computedMetricSlot24 = (((workItemSlot11) + (Memory.readFloat32(zombie, 20))) < (zombie.gridRow)) ? (zombie.gridRow) : ((workItemSlot11) + (Memory.readFloat32(zombie, 20)));
                        computedMetric = computedMetricSlot22;
                        workItemExtra = computedMetricSlot24;
                        workItemFifth = computedMetricSlot23 - computedMetricSlot22;
                        computedMetricNext = zombie.gridRow;
                        workItemSixth = (workItemSlot11) + (Memory.readFloat32(zombie, 20));
                        if ((computedMetricSlot23 - computedMetric) >= 0) {
                            computedMetricSlot25 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot25 - (workItemExtra);
                            if (computedMetricNext >= 0) {
                                localDataExtra = computedMetric;
                                localDataFifth = workItemExtra;
                                localDataSixth = workItemFifth;
                                localDataSeventh = computedMetricNext;
                                computedMetricSlot26 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                                return computedMetricSlot26;
                            }
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                        localDataExtra = computedMetric;
                        localDataFifth = workItemExtra;
                        localDataSixth = workItemFifth;
                        localDataSeventh = computedMetricNext;
                        computedMetricSlot26 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                        result = computedMetricSlot26;
                    }
                }
            }
        }
        return result;
    }

    static processProjectileStepVariant22(zombie, target, context, duration, targetX) {
        (zombie.facingDirection).onPostSerialize(zombie + 104);
        return (zombie.facingDirection).handleVirtualRealObjectStepSixth(target, context, (zombie + 40), (((Memory.readUint8(zombie, 84)) == 0) ? Plant.staticDescriptorPrimary : (zombie + 56)), Memory.readInt32(zombie, 80), (Memory.readFloat32(zombie, 16) + duration), (Memory.readFloat32(zombie, 20) + targetX));
    }

    static processEntityStepVariant22(zombie, target, context, options, duration, targetX) {
        let queryResultNext = 0, queryResultAlt = 0, workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        workItem = context;
        workItemNext = options;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            localDataNext = Memory.readInt64(workItem, 16);
            Memory.writeBlock128(localData, Memory.readBlock128(workItem));
        } else {
            Engine.executeHelperVariant19(computedMetricAux, Memory.readInt64(workItem, 16), Memory.readInt64(workItem, 8));
        }
        let queryResult = Plant.processEntityStepVariant23(zombie, computedMetricAux, options, duration, targetX);
        workItemNext = queryResult;
        if (workItemAlt != 0) {
            computedMetric = Memory.readFloat32(workItemAlt);
            computedMetricNext = Memory.readFloat32(workItemAlt, 4);
            computedMetricAlt = 1.0;
            if (computedMetric == computedMetricAlt) {
                if (computedMetricNext == computedMetricAlt) {
                    queryResultNext = Engine.executeHelperVariant866(workItemNext, target, 0, -1);
                    result = queryResultNext;
                    if (workItemNext != 0) {
                    Engine.executeHelperVariant860(workItemNext);
                    queryResultAlt = Memory.release(workItemNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
            }
            Engine.executeHelperVariant862(workItemNext, computedMetric, computedMetricNext, duration, targetX);
        }
        queryResultNext = Engine.executeHelperVariant866(workItemNext, target, 0, -1);
        result = queryResultNext;
        if (workItemNext != 0) {
            Engine.executeHelperVariant860(workItemNext);
            queryResultAlt = Memory.release(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processEntityStepVariant23(zombie, target, context, duration, targetX) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = Engine.executeHelperVariant782(context);
        workItemAlt = zombie;
        workItemAux = context;
        if ((queryResult & 1) != 0) {
            Engine.executeHelperVariant773(localDataNext, Memory.readInt32(zombie, 624));
        } else {
            StringUtils.copy(localDataNext, context);
        }
        Engine.executeHelperVariant873(localDataAlt, 0);
        if (((Memory.readUint8(target)) & 1) == 0) {
            workItemAux = target + 4;
        } else {
            workItemAux = Memory.readInt64(target, 16);
        }
        localDataAux = 0;
        localData = 0;
        let queryResultNext = StringUtils.wideLength(workItemAux);
        Engine.executeHelperVariant19(localDataAux, workItemAux, queryResultNext);
        let queryResultAlt = Engine.executeHelperVariant868(localDataAux);
        result = queryResultAlt;
        workItemNext = Memory.readUint8(target);
        if ((workItemNext & 1) == 0) {
            workItem = workItemNext >> 1;
        } else {
            workItem = Memory.readInt64(target, 8);
        }
        Plant.processEntityStepVariant24(result, workItem, Memory.readInt64(zombie), localDataAlt, 0, 20, duration, targetX);
        Engine.executeHelperVariant867();
        let queryResultAux = Engine.executeHelperVariant869();
        let queryResultExtra = Engine.executeHelperVariant781(localDataNext);
        Engine.executeHelperVariant864(queryResultAux, queryResultExtra);
        Engine.executeHelperVariant861(queryResultAux, localDataAlt);
        Engine.executeHelperVariant863(queryResultAux, 0);
        Engine.executeHelperVariant865(queryResultAux, 1.0);
        Engine.executeHelperVariant855(localDataAlt);
        return queryResultAux;
    }

    static processEntityStepVariant24(zombie, target, context, options, duration, targetX) {
        let workItemFifth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeUint8(options, 800, 1);
        workItemNext = Memory.readInt64(options, 552);
        workItemAlt = (options.typeDefinitionRef - Memory.readInt64(options, 552)) >> 1;
        workItemAux = workItemFifth;
        workItemExtra = workItemSixth;
        if (((options.typeDefinitionRef - workItemNext) >> 1) < target) {
            Engine.executeHelperVariant875((options + 552), (target - workItemAlt));
        } else {
            Memory.writeInt64(options, 560, (workItemNext + (target << 1)));
        }
        let computedMetric = ((Memory.readInt64(options, 640) - Memory.readInt64(options, 632)) >> 3) * 14757395258967641293;
        workItem = Memory.readInt64(options, 632);
        workItemNext = computedMetric;
        if (workItemNext < target) {
            Engine.executeHelperVariant876((options + 632), (target - workItemNext));
            workItem = Memory.readInt64(options, 632);
        } else {
            Memory.writeInt64(options, 640, (workItem + (target * 40)));
        }
        let queryResult = Engine.executeHelperVariant874(zombie, target, context, Memory.readInt64(options, 552), workItem, workItemSixth, (options + 752), duration, targetX);
        workItemExtra = queryResult;
        if (((workItemAux) & 1) != 0) {
            Engine.executeHelperVariant859((options + 8), zombie, (zombie + (target << 1)));
        }
        return workItemExtra;
    }

}
