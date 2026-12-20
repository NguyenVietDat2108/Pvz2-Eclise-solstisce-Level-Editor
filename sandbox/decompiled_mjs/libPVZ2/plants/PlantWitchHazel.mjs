/**
 * PlantWitchHazel extends PlantFramework
 * Hierarchy: PlantWitchHazel -> PlantFramework -> RtObject
 */
"use strict";

export class PlantWitchHazel extends PlantFramework {
    constructor() {
        super();
        this.magicState = null;
        this.magicChargeTime = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!PlantWitchHazel._cachedRtClass) {
            PlantWitchHazel._cachedRtClass = RtClass.create("PlantWitchHazel", PlantFramework.getStaticClass());
            PlantWitchHazel.registerReflection();
        }
        return PlantWitchHazel._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let computedMetric = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefNext = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        let queryResultNext = PlantWitchHazel.processWitchHazelStepFourth(queryResult, (resolvedEntity + 464));
        PlantWitchHazel.processWitchHazelStepFourth(queryResultNext, (resolvedEntity + 488));
        let queryResultAlt = Engine.executeHelperVariant100((this.plant + 576), "magic_left");
        resolvedEntity = queryResultAlt;
        let allocatedBuffer = Memory.allocate(48);
        localDataFifth = allocatedBuffer;
        Memory.writeUint16(allocatedBuffer, 32, 21571);
        Memory.writeBlock128(localDataNext, Memory.readBlock128("POPANIM_EFFECTS_WITCH_HAZEL_EFFECT" + 16));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataAux, Memory.readBlock128("1"));
        Memory.writeBlock128(localData, Memory.readBlock128("POPANIM_EFFECTS_WITCH_HAZEL_EFFECT"));
        Engine.executeHelperVariant468(localDataAux, entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        PropsResolver.getEffect_PopAnim(resolvedEntity, resolvedEntityNext);
        WeakRef.clear(entityWeakRef);
        localDataAux = 0;
        localDataExtra = 0;
        resolvedEntity.destroyAndFree(this.plant, localDataAux, 1);
        computedMetric = "magic_right";
        let queryResultAux = Engine.executeHelperVariant100((this.plant + 576), computedMetric);
        resolvedEntity = queryResultAux;
        let allocatedBufferNext = Memory.allocate(48);
        localDataFifth = allocatedBufferNext;
        Memory.writeUint16(allocatedBufferNext, 32, 21571);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(localDataAlt));
        Memory.writeUint8(allocatedBufferNext, 34, 0);
        Memory.writeBlock128(allocatedBufferNext, Memory.readBlock128(localData));
        Memory.writeBlock128(allocatedBufferNext + 16, Memory.readBlock128(localDataNext));
        Engine.executeHelperVariant468(localDataAux, entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        PropsResolver.getEffect_PopAnim(resolvedEntity, resolvedEntityNext);
        WeakRef.clear(entityWeakRef);
        localDataAux = 0;
        localDataExtra = 0;
        resolvedEntity.destroyAndFree(this.plant, localDataAux, 1);
        this.magicState = 2;
        this.isStateFlagActive = 1;
        let queryResultExtra = this.processMagicLeft();
        return queryResultExtra;
    }

    onPlantAddedToBoard() {
        Memory.writeInt32(this.plant + 208, 0);
        Memory.writeUint8(this.plant + 193, 0);
        return;
    }

    updateCombatActions(target) {
        let queryResultAux = 0, workItemAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemExtra = 0, queryResult = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let allocatedBuffer = 0, props = 0;
        let timeMgr = 0, workItem = 0, typeDirectory = 0, typeDirectoryNext = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        workItem = queryResult;
        timeMgr = WeakRef.resolve(this.plant.propertySheet);
        localData = 0;
        localDataNext = 0;
        let allocatedBufferNext = Memory.allocate(48);
        localDataNext = allocatedBufferNext;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        typeDirectory = Memory.readInt64(PlantWitchHazel.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultNext = Engine.executeHelperVariant28((typeDirectory + 8), (workItem + 464));
        typeDirectoryNext = queryResultNext;
        if ((typeDirectory + 16) != typeDirectoryNext) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (typeDirectoryNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        let queryResultAlt = this.canFireAtTargetsInLane();
        typeDirectory = Memory.readInt32(workItem, 512);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if ((queryResultAlt & 1) != 0) {
            StringUtils.assign("fumeshroom_appear", "toadstool_appear", 16);
            StringUtils.assign(localData, "POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT", 42);
            timeMgr = workItemNext.positionX;
            if (timeMgr == 0) timeMgr = TypeDirectory.getPlantTypeDirectory();
            queryResultAux = Engine.executeHelperVariant28((timeMgr + 8), (workItem + 488));
            typeDirectory = queryResultAux;
            if ((timeMgr + 16) == typeDirectory) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (typeDirectory + 56));
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                this.magicState = 0;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemAux = workItem;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItem = Memory.readInt32((Memory.readInt64(workItem, 152)) + 44);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                typeDirectoryNext = Memory.readInt64(engine.plantTypeDirectory);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemNext = Memory.readInt64(workItemAux, 152);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                if (typeDirectoryNext == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectoryNext = allocatedBuffer;
                }
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                this.magicChargeTime = (typeDirectoryNext.entityFlags + workItemNext.gridCol) + -1.25;
            }
        }
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || (!skipSectionFourth)) {
                enterBranchSixth = Boolean(enterBranchFifth);
                if (enterBranchSixth || (!skipSectionSecond)) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (enterBranchSeventh || (target != 0)) {
                        enterBranchFifth = false;
                        if (((Memory.readUint8(timeMgr, 371)) & BitUtils.bitMask(1)) == 0) {
                            props = this.getProps();
                            queryResultExtra = Engine.executeHelperVariant625((props + 520), timeMgr);
                            if ((queryResultExtra & 1) == 0) {
                                Memory.writeInt32(timeMgr, 368, ((Memory.readInt32(timeMgr, 368)) | EngineGlobals.staticSlot10));
                            }
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                            this.processPOPANIMEFFECTSWITCH(timeMgr, (workItem), localData, "fumeshroom_appear", entityWeakRefAux, (typeDirectory));
                            WeakRef.clear(entityWeakRefAux);
                            WeakRef.clear(entityWeakRefNext);
                            return 0;
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.magicState = 2;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    timeMgr = TimeManager.getInstance();
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt32(this.plant + 208, (BitUtils.toInt32Bits(timeMgr.curTime)));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return 0;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                WeakRef.initEmpty(entityWeakRefAlt);
            }
            skipSectionSecond = false;
            WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            queryResultFifth = this.getFootprintTileDimensions(1);
            localDataAlt = queryResultFifth;
            this.computeActionTriggerRect(1, entityWeakRefAlt);
            this.findPrimaryTarget(entityWeakRefAlt, 1, localDataAlt, entityWeakRef);
            workItemExtra = workItem;
            workItem = Memory.readInt32((Memory.readInt64(workItem, 152)) + 164);
            typeDirectory = Memory.readInt32(workItemExtra, 516);
            timeMgr = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (timeMgr != 0) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        this.magicState = 2;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(this.plant + 208, (BitUtils.toInt32Bits(timeMgr.curTime)));
        WeakRef.clear(entityWeakRefNext);
        return 0;
    }

    findPrimaryTarget(target, context, options, outResult) {
        let isMatch = 0, queryResultNext = 0, rtClass = 0, isMatchNext = 0, isMatchAlt = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, entityWeakRefAlt = 0;
        workItem = context;
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        localData = 0;
        if ((Memory.readInt32(target, 12)) >= 1) {
            localDataNext = 0;
            workItemNext = Memory.readInt32(target, 4);
            workItemAlt = workItemAlt + 560;
            do {
                super.spawnAttackProjectile((workItemNext), (workItem), localData, options, entityWeakRefAlt);
                isMatch = WeakRef.isValid(entityWeakRefAlt);
                stepGuard: {
                    if ((isMatch & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                        queryResultNext = Engine.executeHelperVariant625(workItemAlt, resolvedEntityNext);
                        if ((queryResultNext & 1) == 0) {
                            resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                            if (resolvedEntityNext != 0) {
                                rtClass = PlantWitchHazel.getStaticClass();
                                isMatchNext = resolvedEntityNext.isInstanceOf(rtClass);
                                if ((isMatchNext & 1) != 0) {
                                    WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                                    break stepGuard;
                                }
                            }
                            isMatchAlt = WeakRef.isValid(entityWeakRefNext);
                            if ((isMatchAlt & 1) != 0) {
                                if (localData <= localDataNext) break stepGuard;
                                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                            } else {
                                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                            }
                            localDataNext = localData;
                        }
                    }
                }
                WeakRef.clear(entityWeakRefAlt);
                workItemNext = (workItemNext) + 1;
            } while (workItemNext < ((Memory.readInt32(target, 12)) + (Memory.readInt32(target, 4))));
        }
        let isMatchAux = WeakRef.isValid(entityWeakRef);
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, (((isMatchAux & 1) != 0) ? entityWeakRef : entityWeakRefNext), entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    selectActionTarget(target, options, outResult) {
        let queryResultExtra = 0, isMatchAlt = 0, isMatchAux = 0, rtClass = 0, isMatchExtra = 0, workItemSeventh = 0, workItemEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0, isMatchNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        let board = Board.getCurrent();
        let queryResultAux = PlantWitchHazel.processFrameworkStepSecondary(board, target);
        workItemNext = options;
        workItemAlt = workItemSeventh;
        workItemAux = target;
        shouldJumpSeventh = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpSixth = false;
            shouldJumpStep9 = false;
            if ((queryResultAux & 1) != 0) {
                if (options != 0) {
                    Memory.writeInt32(options, 0);
                }
                localData = 0;
                localDataNext = 0;
                Engine.executeHelperVariant192(localData, 2, workItemSeventh, (workItemAux), (workItemAux));
                workItem = localData;
                if (localDataNext != workItem) break stepGuard;
                localDataAlt = 0;
                workItemExtra = 0;
                if (options != 0) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    WeakRef.copyHandle(outResult, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefNext);
                    queryResult = WeakRef.clear(entityWeakRefAlt);
                    return queryResult;
                }
            }
        }
        enterBranchStep11 = Boolean(shouldJumpStep10);
        if (!enterBranchStep11) {
            skipSectionEighth = Boolean(shouldJumpSeventh);
        }
        if (!enterBranchStep11) {
            if (!skipSectionEighth) {
                localDataAlt = 0;
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionEighth) {
                workItemAux = 0;
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionEighth) {
                workItemFifth = 10885;
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionEighth) {
                workItemSixth = 0;
            }
        }
        if (!enterBranchStep11) {
            if (!skipSectionEighth) {
                shouldJumpFourth = false;
            }
        }
        enterBranchStep15 = false;
        enterBranchStep16 = false;
        shouldJumpStep23 = false;
        while (true) {
            shouldJumpStep22 = false;
            while (enterBranchStep16 || true) {
                enterBranchStep17 = Boolean(enterBranchStep16);
                shouldJumpStep21 = false;
                if (enterBranchStep17 || (enterBranchStep15 || (!enterBranchStep11))) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    shouldJumpStep20 = false;
                    if (!enterBranchStep18) {
                        if (enterBranchStep15) {
                            shouldJumpStep20 = true;
                        }
                    }
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                    if (!shouldJumpStep21) {
                        if (enterBranchStep18 || (!skipSectionEighth)) {
                            enterBranchStep19 = Boolean(enterBranchStep18);
                            do {
                                if (!enterBranchStep19) {
                                    queryResultExtra = Engine.executeHelperVariant398(Memory.readInt64(workItem + (workItemAux << 3)), (((Memory.readInt32(workItemEighth, 4)) == 0) ? 10893 : (workItemFifth)), this.plant);
                                    workItemAlt = Memory.readInt64(workItem + (workItemAux << 3));
                                    shouldJumpThird = false;
                                    stepGuardSecond: {
                                        shouldJumpSecond = false;
                                        if ((queryResultExtra & 1) == 0) {
                                            if (((Memory.readUint8(workItemEighth, 4)) & BitUtils.bitMask(2)) != 0) {
                                                if (((Memory.readUint8(workItemAlt, 371)) & BitUtils.bitMask(1)) != 0) break stepGuardSecond;
                                            }
                                            queryResultNext = PlantWitchHazel.processGrimroseStepVariant13(workItemAlt);
                                            shouldJumpFirst = false;
                                            if ((queryResultNext & 1) != 0) {
                                                if (((Memory.readUint8(workItemEighth, 4)) & BitUtils.bitMask(1)) != 0) {
                                                    PlantWitchHazel.processFrameworkStepTertiary(this.plant, entityWeakRefAux);
                                                    computedMetric = simd_scvtf(Memory.readFloat32(entityWeakRefAux));
                                                    if (workItemAlt.positionX <= computedMetric) break stepGuardSecond;
                                                }
                                                queryResultAlt = Engine.executeHelperVariant382(workItemAlt);
                                                if ((queryResultAlt & 1) == 0) {
                                                    shouldJumpFirst = true;
                                                }
                                            }
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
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
                                    workItemExtra = workItemSixth;
                                }
                                enterBranchStep16 = false;
                                enterBranchStep15 = false;
                                workItem = localData;
                                workItemAux = workItemAux + 1;
                                workItemSixth = workItemExtra;
                            } while (((localDataNext - workItem) >> 3) > workItemAux);
                        }
                    }
                }
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                    break;
                }
                if (!enterBranchStep11) {
                    if (!skipSectionEighth) {
                        skipSectionFifth = Boolean(shouldJumpFourth);
                    }
                }
                if (enterBranchStep11 || (!skipSectionEighth)) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (enterBranchStep12 || (!skipSectionFifth)) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (enterBranchStep13 || (workItemNext != 0)) {
                            isMatch = WeakRef.isValid(entityWeakRefNext);
                            Memory.writeInt32(workItemNext, (((isMatch & 1) != 0) ? (workItemExtra) : localDataAlt));
                        }
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFifth) {
                    isMatchAlt = WeakRef.isValid(entityWeakRefNext);
                }
                if (!skipSectionFifth) {
                    WeakRef.initEmpty(outResult);
                }
                if (!skipSectionFifth) {
                    WeakRef.copyAssign(outResult, (((isMatchAlt & 1) != 0) ? entityWeakRefNext : entityWeakRefAlt), entityWeakRefAlt);
                }
                if (!skipSectionFifth) {
                    result = localData;
                }
                if (!skipSectionFifth) {
                    if (result != 0) {
                        localDataNext = result;
                        Memory.release(result);
                    }
                }
                if (!skipSectionFifth) {
                    WeakRef.clear(entityWeakRefNext);
                }
                if (!skipSectionFifth) {
                    queryResult = WeakRef.clear(entityWeakRefAlt);
                }
                if (!skipSectionFifth) {
                    result = queryResult;
                }
                if (!skipSectionFifth) {
                    return result;
                }
                skipSectionFifth = false;
                if (((Memory.readUint8(workItemAlt, 104)) & BitUtils.bitMask(2)) == 0) {
                    workItemAlt.getProjectileTypeOverride(entityWeakRefAux);
                    Memory.writeInt32(workItemAlt, 104, ((Memory.readInt32(workItemAlt, 104)) | 4));
                    Memory.writeBlock128(workItemAlt + 88, Memory.readBlock128(entityWeakRefAux));
                    workItem = BitUtils.toUint32Bits(Memory.readBlock128(entityWeakRefAux));
                } else {
                    workItem = workItemAlt.renderScale;
                }
                isMatchAux = WeakRef.isValid(entityWeakRefAlt);
                result = isMatchAux;
                workItemExtra = ((Memory.readInt32(workItemEighth)) == 2) ? (workItem) : (-(workItem));
                if (!(workItemExtra <= localDataAlt) || !((((result) ^ 1) & 1) == 0)) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemAlt + 8));
                    WeakRef.copy(entityWeakRefAux, entityWeakRef);
                    WeakRef.assign(entityWeakRefAlt, entityWeakRefAux);
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.clear(entityWeakRef);
                    localDataAlt = workItemExtra;
                }
                rtClass = PlantWitchHazel.getStaticClass();
                isMatchExtra = workItemAlt.isInstanceOf(rtClass);
                shouldJumpStep14 = false;
                stepGuardThird: {
                    if ((isMatchExtra & 1) != 0) {
                        isMatchNext = WeakRef.isValid(entityWeakRefNext);
                        result = isMatchNext;
                        if ((workItemExtra) > (workItemSixth)) break stepGuardThird;
                        if ((((result) ^ 1) & 1) != 0) break stepGuardThird;
                    }
                    workItemExtra = workItemSixth;
                    workItemFifth = 10885;
                    shouldJumpStep14 = true;
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep22) {
                shouldJumpStep23 = true;
                break;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 8));
            WeakRef.copy(entityWeakRefAux, entityWeakRef);
            WeakRef.assign(entityWeakRefNext, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRef);
            workItemFifth = 10885;
            enterBranchStep16 = true; continue;
            break;
        }
    }

    evaluateTargetInActionRect(outResult) {
        return WeakRef.initEmpty(outResult);
    }

    onPopAnimCommand() {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        this.processMagicLeft();
        localDataAlt = 0;
        localDataAux = 0;
        localDataAlt = 20;
        localData = 44;
        Memory.writeFloat32(localDataExtra, -85.0);
        Memory.writeFloat32(localDataFifth, -95.0);
        this.processWitchHazelStepFifth("magic_left", "witchhazel_effect_left", localDataExtra);
        localDataAlt = 0;
        localDataAux = 0;
        localData = 0;
        computedMetric = "magic_right";
        localDataNext = 0;
        let queryResult = this.processWitchHazelStepFifth(computedMetric, "witchhazel_effect_right", localDataExtra);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let computedMetricNext = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        if ((result & 1) == 0) {
            workItem = this.plant;
            if (((Memory.readInt32(workItem, 156)) & 4294967294) != 6) {
                timeMgr = TimeManager.getInstance();
                computedMetric = Memory.readFloat32(workItem, 208);
                if (timeMgr.curTime > computedMetric) {
                    Memory.writeFloat32(workItem, 208, (computedMetric + 0.5));
                    computedMetricNext = this.playPlantIdleAnimation(0, (computedMetric + 0.5), 0.5);
                    result = computedMetricNext;
                    if ((result & 1) != 0) {
                        return PlantWitchHazel.processChilibeanStepVariant22(this.plant, 0);
                    }
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    onProjectileImpactCallback(outResult) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResult;
        if ((result & 1) != 0) {
            allocatedBuffer = Memory.allocate(32);
            Memory.writeInt64(outResult, 16, allocatedBuffer);
            result = "Play_WitchHazel_Fire_PF";
            workItem = "Play_WitchHazel_Fire_PF" + 23;
        } else {
            Memory.writeUint8(outResult, 40);
            Memory.writeInt32(outResult, 17, StringUtils.packAscii("Fire"));
            Memory.writeBlock128(outResult + 1, Memory.readBlock128("Play_WitchHazel_Fire"));
            workItem = outResult + 21;
        }
        Memory.writeUint8(workItem, 0);
        return result;
    }

    handleVirtualFrameworkStep() {
        return this.handleVirtualFrameworkStepFourth(0);
    }

    handleVirtualFrameworkStepSecondary() {
        return this.handleVirtualFrameworkStepFourth(1);
    }

    handleVirtualFrameworkStepFourth(target) {
        this.isStateFlagActive = target & 1;
        return;
    }

    getFootprintTileDimensions() {
        return 17179869185;
    }

    static processWitchHazelStep(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, allocatedBuffer = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        result = zombie;
        stepGuard: {
            if (target != context) {
                workItemAlt = target;
                workItemFifth = 0;
                do {
                    workItemNext = workItemFifth;
                    workItemAux = Memory.readInt64(workItemAlt, 8);
                    workItemFifth = workItemFifth + 1;
                    shouldJumpFirst = false;
                    if (workItemAux != 0) {
                        do {
                            workItemAlt = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                        } while (Memory.readInt64(workItemAlt) != 0);
                        shouldJumpFirst = true;
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (!enterBranchSecond) {
                        workItemAux = workItemAlt + 16;
                        workItemExtra = Memory.readInt64(workItemAlt, 16);
                    }
                    shouldJumpThird = false;
                    if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemAlt)) {
                        if (!enterBranchSecond) {
                            do {
                                workItem = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = Memory.readInt64(Memory.readInt64(workItemAux) + 16);
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                            } while (workItem);
                        }
                        if (workItemAlt != context) {
                            shouldJumpThird = true;
                        }
                    } else {
                        workItemAlt = workItemExtra;
                        if (workItemAlt != context) {
                            shouldJumpThird = true;
                        }
                    }
                } while (shouldJumpThird);
                if (workItemNext >= (768614336404564650)) break stepGuard;
                allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 3);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemFifth * 24)));
                queryResult = PopAnimRig.processPopAnimRigStep(zombie, target, context, workItemFifth);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBombegranateStep(target, context, options) {
        WeakRef.initEmpty(entityWeakRef);
        let queryResult = WeakRef.copyAssign(entityWeakRef, context);
        let queryResultNext = Engine.executeHelperVariant281(queryResult, target, entityWeakRef, 0, options);
        WeakRef.clear(entityWeakRef);
        return queryResultNext == 0;
    }

    static playWaterSound(target, context, options) {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let targetX = 0, localData = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent();
        let computedMetric = (board + (target * 20)) + (context << 2);
        resolvedEntity = options;
        workItemAlt = 20;
        if ((Memory.readInt32(computedMetric, 560)) == 3) {
            BoardEntity.playSound(options, "Play_Plant_Water", 0.0);
        }
        computedMetricNext = "Play_Plant";
        BoardEntity.playSound(options, computedMetricNext, 0.0);
        resolvedEntityNext = WeakRef.resolve(options + 272);
        let workItemAux = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
        workItem = resolvedEntityNext + 8;
        workItemNext = Memory.readUint8(resolvedEntityNext, 8);
        stepGuard: {
            if (workItemAux == 11) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntityNext.positionX : (workItem + 1)), "ghostpepper", 11);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
                if (queryResult != 0) break stepGuard;
                return result;
            }
            WeakRef.clear(entityWeakRefNext);
        }
        let boardNext = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultAlt = Board.spawnEffectPopAnim(boardNext, rtClass);
        targetX = options.positionX;
        Memory.writeFloat32(localData, (options.positionY + -15.0));
        let targetY = options.playHelpedBoostAnim((options.positionY + -15.0), -15.0);
        EffectPopAnim.setPosition3D(queryResultAlt, targetX, (targetY + 1));
        Engine.executeHelperVariant468(targetX, "POPANIM_EFFECTS_PLANT_PLANTED");
        resolvedEntityNext = queryResultAlt;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntityNext, 1);
        computedMetricNext = "animation";
        let queryResultAux = EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetricNext, 0);
        return queryResultAux;
    }

    static processJackOLanternStep(zombie, target, context) {
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantWitchHazel.staticDescriptorPrimary));
        let queryResult = PlantWitchHazel.processJackOLanternStepSecondary(zombie, target, localDataNext, 0);
        result = queryResult;
        workItem = 1.0;
        if (result != 0) {
            Engine.executeHelperVariant705(computedMetric);
            Memory.writeBlock128(localData, Memory.readBlock128(localDataNext));
            Memory.writeInt32(context, 32, (workItem));
            Memory.writeBlock128(context, Memory.readBlock128(localData));
            Memory.writeBlock128(context + 16, localDataAlt);
            Memory.writeFloat32(context, 8, (Memory.readFloat32(context, 8) * Memory.readFloat32((zombie.positionZ) + 44)));
            Memory.writeFloat32(context, 20, (Memory.readFloat32(context, 20) * Memory.readFloat32((zombie.positionZ) + 44)));
            result = 1;
        }
        return result;
    }

    static processJackOLanternStepSecondary(zombie, target, context, options) {
        let healthThreshold = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, queryResult = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, targetX = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNinth = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        workItemSixth = options;
        computedMetricExtra = options;
        if (workItemSixth == 0) {
            computedMetricExtra = Memory.readInt64((zombie.positionZ) + 96);
        }
        let targetXNext = Memory.readInt64((computedMetricExtra.positionX) + 32) + ((Memory.readFloat32(computedMetricExtra, 12)) * 56);
        workItemSeventh = Memory.readInt64(targetXNext, 8);
        workItemEighth = Memory.readInt64(targetXNext);
        targetX = computedMetricExtra.positionX;
        workItemSlot11 = targetXNext;
        workItemSlot12 = targetXNext + 8;
        if (((workItemSeventh - workItemEighth) >> 2) >= 1) {
            localDataExtra = target + 1;
            workItemTenth = 36;
            workItemSlot13 = 0;
            workItemSlot14 = workItemSixth != 0;
            do {
                computedMetric = Memory.readUint8((Memory.readInt64(targetX, 112) + (Memory.readInt32(workItemEighth + (workItemSlot13 << 2)) * workItemTenth)) + 6);
                workItem = targetX;
                targetX = Memory.readInt64(targetX, 112);
                computedMetricAlt = Memory.readInt32(workItemEighth + (workItemSlot13 << 2));
                computedMetricFifth = Memory.readInt64(workItem, 112) + (Memory.readInt32(workItemEighth + (workItemSlot13 << 2)) * workItemTenth);
                if (computedMetric != 0) {
                    computedMetricNext = Memory.readInt64((Memory.readInt64((zombie.positionZ) + 104)) + 8) + (Memory.readInt16((targetX + (computedMetricAlt * workItemTenth)) + 4) * 144);
                    workItemNext = (((Memory.readUint8(computedMetricNext, 8)) & 1) == 0) ? ((Memory.readUint8(computedMetricNext, 8)) >> 1) : Memory.readInt64((computedMetricNext + 8) + 8);
                    workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItemFifth = workItemNext;
                    workItemSeventh = computedMetricNext + 8;
                    workItemEighth = Memory.readUint8(computedMetricNext, 8);
                    workItemAux = targetX;
                    targetX = (Memory.readUint8(computedMetricNext, 8)) >> 1;
                    computedMetricAlt = Memory.readInt16((workItemAux + (computedMetricAlt * workItemTenth)) + 4);
                    computedMetricAux = Memory.readInt64((Memory.readInt64((zombie.positionZ) + 104)) + 8);
                    workItemNinth = Memory.readUint8(target);
                    stepGuard: {
                        if (workItemFifth == workItemAlt) {
                            workItemExtra = (((workItemNinth) & 1) == 0) ? localDataExtra : Memory.readInt64(target, 16);
                            if (((workItemEighth) & 1) == 0) {
                                if (workItemFifth == 0) {
                                    Memory.writeBlock128(localDataAux, Memory.readBlock128(PlantWitchHazel.staticDescriptorPrimary));
                                    Engine.executeHelperVariant772(localData);
                                    Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                    PlantGraveBuster.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                    Memory.writeInt64(context, 16, localDataAlt);
                                    Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                    return computedMetricExtra;
                                }
                                workItemSeventh = workItemSeventh + 1;
                                workItemEighth = -targetX;
                                do {
                                    if ((Memory.readUint8(workItemSeventh)) != (Memory.readUint8(workItemExtra))) break stepGuard;
                                    workItemExtra = workItemExtra + 1;
                                    workItemSeventh = workItemSeventh + 1;
                                    workItemEighth = workItemEighth + 1;
                                } while (workItemEighth != 0);
                                Memory.writeBlock128(localDataAux, Memory.readBlock128(PlantWitchHazel.staticDescriptorPrimary));
                                Engine.executeHelperVariant772(localData);
                                Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                PlantGraveBuster.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                Memory.writeInt64(context, 16, localDataAlt);
                                Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                return computedMetricExtra;
                            }
                            if (workItemFifth == 0) {
                                Memory.writeBlock128(localDataAux, Memory.readBlock128(PlantWitchHazel.staticDescriptorPrimary));
                                Engine.executeHelperVariant772(localData);
                                Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                PlantGraveBuster.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                Memory.writeInt64(context, 16, localDataAlt);
                                Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                return computedMetricExtra;
                            }
                            queryResult = Memory.compare();
                            if (queryResult == 0) {
                                Memory.writeBlock128(localDataAux, Memory.readBlock128(PlantWitchHazel.staticDescriptorPrimary));
                                Engine.executeHelperVariant772(localData);
                                Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                PlantGraveBuster.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                Memory.writeInt64(context, 16, localDataAlt);
                                Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                return computedMetricExtra;
                            }
                        }
                    }
                    healthThreshold = PlantWitchHazel.processJackOLanternStepSecondary(zombie, target, context, Memory.readInt64((computedMetricExtra.maxBaseHealth + (Memory.readInt32(computedMetricFifth) << 6)) + 8));
                    result = healthThreshold;
                    if ((((result == 0) | (workItemSlot14)) & 1) == 0) {
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(PlantWitchHazel.staticDescriptorPrimary));
                        Engine.executeHelperVariant772(localData);
                        Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                        PlantGraveBuster.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                        Memory.writeInt64(context, 16, localDataAlt);
                        Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                        return computedMetricExtra;
                    }
                    if (result != 0) return result;
                    workItemSeventh = Memory.readInt64(workItemSlot12);
                    workItemEighth = Memory.readInt64(workItemSlot11);
                }
                workItemSlot13 = workItemSlot13 + 1;
                shouldJumpFirst = false;
                if (workItemSlot13 < ((workItemSeventh - workItemEighth) >> 2)) {
                    targetX = computedMetricExtra.positionX;
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
        }
        return 0;
    }

    static processGraveBusterStepFourth(zombie, target, context, options) {
        let computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0, computedMetricSlot26 = 0, computedMetricSlot27 = 0, queryResultNext = 0, targetXSeventh = 0;
        let workItemSlot31 = 0, workItemSlot29 = 0, workItemSlot30 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false;
        let targetX = 0, workItem = 0, healthThreshold = 0, vl10_3_x = 0, vl10_4_y = 0, vl10_5_x = 0, vl10_6_y = 0, vl10_7_x = 0, vl10_8_y = 0, vl10_9_x = 0, vl10_10_y = 0, vl10_11_x = 0, vl10_12_y = 0, vl10_13_x = 0, vl10_14_y = 0, vl10_15_x = 0, vl10_16_y = 0, vl10_17_x = 0, vl10_18_y = 0, vl10_19_x = 0, vl10_20_y = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, vl10_35_x = 0, vl10_36_y = 0, vl10_37_x = 0, vl10_38_y = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, vl15_2_x = 0, vl15_3_y = 0, vl15_4_x = 0, vl15_5_y = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, queryResult = 0;
        let workItemSlot17 = 0, workItemSlot18 = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0, targetXExtra = 0, workItemSlot19 = 0, computedMetricNinth = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, targetXFifth = 0;
        let computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0, computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0;
        let computedMetricSlot18 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, computedMetricSlot19 = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0;
        localDataEighth = target;
        workItemSlot20 = zombie;
        workItemSlot22 = options;
        workItemSlot23 = context;
        workItemSlot25 = workItemSlot29;
        workItemSlot26 = workItemSlot30;
        if ((Memory.readUint8((workItemSlot20.positionZ) + 177)) != 0) {
            Engine.executeHelperVariant794();
            Memory.writeUint8((zombie.positionZ) + 177, 0);
        }
        computedMetricSlot19 = 1.0;
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(PlantWitchHazel.staticDescriptorPrimary));
        let targetXSixth = Memory.readInt64((options.positionX) + 32) + ((Memory.readFloat32(options, 12)) * 56);
        localDataSeventh = targetXSixth + 8;
        workItemSlot21 = targetXSixth;
        shouldJumpThird = false;
        enterBranchStep11 = false;
        enterBranchStep12 = false;
        shouldJumpStep18 = false;
        while (true) {
            shouldJumpStep17 = false;
            while (enterBranchStep12 || true) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                shouldJumpStep16 = false;
                if (enterBranchStep13 || (enterBranchStep11 || (((Memory.readInt64(workItemSlot21, 8) - Memory.readInt64(workItemSlot21)) >> 2) >= 1))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    shouldJumpStep15 = false;
                    if (!enterBranchStep14) {
                        if (enterBranchStep11) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            localData = localDataEighth + 1;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = 0;
                            workItemSlot27 = 36;
                            computedMetricSlot17 = 0.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        do {
                            if (!enterBranchStep14) {
                                targetX = Memory.readInt64((workItemSlot22.positionX) + 112) + (Memory.readInt32(targetXNext + (workItemSlot20 << 2)) * workItemSlot27);
                                targetXAux = Memory.readInt32(targetXNext + (workItemSlot20 << 2));
                                workItemSlot24 = targetX;
                                workItemSlot28 = targetX + 6;
                                targetXFifth = Memory.readInt64((workItemSlot22.positionX) + 112);
                                if ((Memory.readUint8(workItemSlot24, 6)) != 0) {
                                    workItem = Memory.readInt64((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 64);
                                    computedMetricSlot19 = workItem;
                                    healthThreshold = Memory.readBlock128((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 48);
                                    computedMetricSlot18 = healthThreshold;
                                } else {
                                    computedMetricSlot19 = Memory.readInt64((targetXFifth + (targetXAux * workItemSlot27)) + 28);
                                    computedMetricSlot18 = Memory.readBlock128((targetXFifth + (targetXAux * workItemSlot27)) + 12);
                                }
                                Memory.writeBlock128(localDataSixth, computedMetricSlot18);
                                localDataSlot11 = targetXAux;
                                stepGuard: {
                                    if (workItemSlot26 != 0) {
                                        if ((Memory.readUint8(workItemSlot28)) == 0) {
                                            PlantGraveBuster.processGraveBusterStepVariant14(workItemSlot26, localDataSixth, localDataSlot39);
                                            localDataExtra = localDataSlot41;
                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSlot39));
                                            break stepGuard;
                                        }
                                    }
                                    localDataExtra = computedMetricSlot19;
                                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSixth));
                                    Engine.executeHelperVariant705(localDataSlot30);
                                    localDataSlot30 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot31 = 0;
                                    localDataSlot34 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot35 = 0;
                                    localDataSlot32 = 0;
                                    localDataSlot38 = 1.0;
                                    Engine.executeHelperVariant705(localDataSlot21);
                                    vl10_3_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_4_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_5_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_6_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_7_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_8_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_9_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_10_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_11_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_12_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_13_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_14_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_15_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_16_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_17_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_18_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_19_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    vl10_20_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    computedMetric = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128) * Memory.readFloat32(localDataSlot35));
                                    computedMetricNext = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAlt = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAux = computedMetric + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132) * Memory.readFloat32(localDataSlot38));
                                    computedMetricExtra = computedMetricNext + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144) * Memory.readFloat32(localDataSlot38));
                                    computedMetricFifth = computedMetricAlt + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156) * Memory.readFloat32(localDataSlot38));
                                    Memory.writeFloat32(localDataSlot21, ((vl10_3_x + vl10_5_x) + vl10_15_x));
                                    Memory.writeFloat32(localDataSlot22, ((vl10_4_y + vl10_6_y) + vl10_16_y));
                                    Memory.writeFloat32(localDataSlot23, computedMetricAux);
                                    Memory.writeFloat32(localDataSlot24, ((vl10_7_x + vl10_9_x) + vl10_17_x));
                                    Memory.writeFloat32(localDataSlot25, ((vl10_8_y + vl10_10_y) + vl10_18_y));
                                    Memory.writeFloat32(localDataSlot26, computedMetricExtra);
                                    Memory.writeFloat32(localDataSlot27, ((vl10_11_x + vl10_13_x) + vl10_19_x));
                                    Memory.writeFloat32(localDataSlot28, ((vl10_12_y + vl10_14_y) + vl10_20_y));
                                    Memory.writeFloat32(localDataSlot29, computedMetricFifth);
                                    Engine.executeHelperVariant705(localDataSlot12, computedMetricAux, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), computedMetricExtra, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                                    localDataSlot20 = 1.0;
                                    Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localDataNext));
                                    localDataSlot16 = localDataExtra;
                                    localDataSlot17 = localDataFifth;
                                    Engine.executeHelperVariant705(localDataSlot39);
                                    computedMetricSlot20 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)));
                                    computedMetricSlot21 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22)));
                                    computedMetricSlot22 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)));
                                    computedMetricSlot23 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25)));
                                    computedMetricSlot24 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23)));
                                    computedMetricSlot25 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26)));
                                    vl10_35_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22));
                                    vl10_36_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22));
                                    vl10_37_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25));
                                    vl10_38_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25));
                                    computedMetricSlot26 = simd_pack_f32x2((vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))), (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    computedMetricSixth = ((Memory.readFloat32(localDataSlot21) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataSlot20));
                                    computedMetricSlot27 = simd_pack_f32x2((vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))), (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    computedMetricSeventh = ((Memory.readFloat32(localDataSlot24) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot20));
                                    Memory.writeFloat32(localDataNext, (vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAlt, (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAux, computedMetricSixth);
                                    Memory.writeFloat32(localDataSlot39, 60, (vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataSlot39, 64, (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataFifth, computedMetricSeventh);
                                    workItemSlot21 = 1.0;
                                    workItemSlot25 = workItemSlot25;
                                    workItemSlot27 = 36;
                                }
                                targetXAux = localDataSlot11;
                                shouldJumpFirst = false;
                                if ((Memory.readUint8(workItemSlot28)) != 0) {
                                    workItemSlot27 = Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8);
                                    if (((workItemSlot25) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        queryResultNext = PlantWitchHazel.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                        localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                        workItemSlot27 = 36;
                                    }
                                } else if (((workItemSlot25) & 1) != 0) {
                                    computedMetricEighth = Memory.readInt64((Memory.readInt64((Memory.readInt64(localDataNinth, 32)) + 104)) + 56) + (Memory.readInt16((targetXFifth + (targetXAux * workItemSlot27)) + 4) * 80);
                                    localDataSlot41 = Memory.readInt64(computedMetricEighth, 68);
                                    Memory.writeBlock128(localDataSlot39, Memory.readBlock128(computedMetricEighth + 52));
                                    vl15_2_x = Memory.readFloat32(localDataSlot39) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_3_y = Memory.readFloat32(localDataSlot40) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, vl15_2_x);
                                    Memory.writeFloat32(localDataSlot40, vl15_3_y);
                                    vl15_4_x = Memory.readFloat32(localDataSlot39, 12) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_5_y = Memory.readFloat32(localDataSlot39, 16) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, 12, vl15_4_x);
                                    Memory.writeFloat32(localDataSlot39, 16, vl15_5_y);
                                    PlantGraveBuster.processGraveBusterStepVariant14(localDataNext, localDataSlot39, simd_pack_f32x2(vl15_4_x, vl15_5_y), Memory.readFloat64(localDataSlot39, 12), localDataSlot30);
                                    computedMetricTenth = simd_scvtf(Memory.readFloat32(computedMetricEighth, 8));
                                    computedMetricSlot11 = simd_scvtf(Memory.readFloat32(computedMetricEighth, 12));
                                    workItemNext = ((Memory.readInt32(workItemSlot23)) | (Memory.readInt32(workItemSlot23, 4))) | (Memory.readInt32(workItemSlot23, 8));
                                    targetXNext = Memory.readInt32(workItemSlot23, 4);
                                    targetXAux = Memory.readInt32(workItemSlot23);
                                    targetXExtra = Memory.readInt32(workItemSlot23, 12);
                                    workItemSlot19 = Memory.readInt32(workItemSlot23, 8);
                                    computedMetricNinth = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    workItemSlot21 = computedMetricEighth;
                                    workItemAlt = computedMetricTenth;
                                    computedMetricTenth = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot35);
                                    workItemAux = computedMetricSlot11;
                                    computedMetricSlot11 = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot12 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * workItemAux)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot13 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * workItemAux)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot14 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot15 = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot16 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    if ((workItemNext | targetXExtra) != 0) {
                                        targetXAlt = computedMetricSlot16;
                                    } else {
                                        Memory.writeInt32(workItemSlot23, (computedMetricNinth));
                                        Memory.writeInt32(workItemSlot23, 4, computedMetricSlot16);
                                        targetXNext = computedMetricSlot16;
                                        targetXAlt = computedMetricSlot16;
                                        targetXAux = computedMetricNinth;
                                    }
                                    workItemExtra = (((workItemSlot19) + (targetXAux)) < (computedMetricNinth)) ? (computedMetricNinth) : ((workItemSlot19) + (targetXAux));
                                    workItemFifth = (((targetXExtra) + (targetXNext)) < computedMetricSlot15) ? computedMetricSlot15 : ((targetXExtra) + (targetXNext));
                                    workItemSixth = ((((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux)) > computedMetricSlot14) ? computedMetricSlot14 : (((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux));
                                    workItemSeventh = (workItemExtra < computedMetricSlot14) ? computedMetricSlot14 : workItemExtra;
                                    workItemEighth = ((((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext)) > (targetXAlt)) ? (targetXAlt) : (((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext));
                                    workItemNinth = (workItemSixth > computedMetricSlot13) ? computedMetricSlot13 : workItemSixth;
                                    workItemTenth = (workItemSeventh < computedMetricSlot13) ? computedMetricSlot13 : workItemSeventh;
                                    workItemSlot11 = (workItemEighth > computedMetricSlot12) ? computedMetricSlot12 : workItemEighth;
                                    workItemSlot12 = (((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth) < computedMetricSlot12) ? computedMetricSlot12 : ((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth);
                                    workItemSlot13 = (workItemNinth > computedMetricSlot11) ? computedMetricSlot11 : workItemNinth;
                                    workItemSlot14 = (workItemTenth < computedMetricSlot11) ? computedMetricSlot11 : workItemTenth;
                                    workItemSlot15 = (workItemSlot11 > computedMetricTenth) ? computedMetricTenth : workItemSlot11;
                                    workItemSlot16 = (workItemSlot12 < computedMetricTenth) ? computedMetricTenth : workItemSlot12;
                                    Memory.writeInt32(workItemSlot23, workItemSlot13);
                                    Memory.writeInt32(workItemSlot23, 4, workItemSlot15);
                                    Memory.writeInt32(workItemSlot23, 8, (workItemSlot14 - workItemSlot13));
                                    Memory.writeInt32(workItemSlot23, 12, (workItemSlot16 - workItemSlot15));
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchStep12 = false;
                            enterBranchStep11 = false;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = workItemSlot20 + 1;
                        } while (workItemSlot20 < ((Memory.readInt64(localDataSeventh) - targetXNext) >> 2));
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            return localDataTenth;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return 0;
                }
                targetXSeventh = (((Memory.readUint8(workItemSlot27.positionX + 8)) & 1) == 0) ? ((Memory.readUint8(workItemSlot27.positionX + 8)) >> 1) : Memory.readInt64((workItemSlot27.positionX) + 16);
                workItemSlot31 = (((Memory.readUint8(localDataEighth)) & 1) == 0) ? ((Memory.readUint8(localDataEighth)) >> 1) : Memory.readInt64(localDataEighth, 8);
                workItemSlot18 = targetXSeventh;
                targetXNext = workItemSlot27.positionX + 8;
                targetXAlt = Memory.readUint8(workItemSlot27.positionX + 8);
                targetXAux = (Memory.readUint8(workItemSlot27.positionX + 8)) >> 1;
                targetXExtra = workItemSlot27.positionX;
                workItemSlot19 = Memory.readUint8(localDataEighth);
                shouldJumpStep10 = false;
                if (workItemSlot18 == workItemSlot31) {
                    workItemSlot17 = (((workItemSlot19) & 1) == 0) ? localData : Memory.readInt64(localDataEighth, 16);
                    shouldJumpSeventh = false;
                    if (((targetXAlt) & 1) == 0) {
                        shouldJumpFourth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = PlantWitchHazel.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            targetXNext = targetXNext + 1;
                            targetXAlt = -targetXAux;
                            shouldJumpSixth = false;
                            do {
                                shouldJumpFifth = false;
                                if ((Memory.readUint8(targetXNext)) != (Memory.readUint8(workItemSlot17))) {
                                    queryResultNext = PlantWitchHazel.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                    localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                    workItemSlot27 = 36;
                                    shouldJumpFifth = true;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                                workItemSlot17 = workItemSlot17 + 1;
                                targetXNext = targetXNext + 1;
                                targetXAlt = targetXAlt + 1;
                            } while (targetXAlt != 0);
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                queryResultNext = PlantWitchHazel.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        shouldJumpEighth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = PlantWitchHazel.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResult = Memory.compare();
                            shouldJumpStep9 = false;
                            if (queryResult == 0) {
                                queryResultNext = PlantWitchHazel.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep10) {
                    enterBranchStep11 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
                break;
            }
            queryResultNext = PlantWitchHazel.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
            workItemSlot27 = 36;
            enterBranchStep12 = true; continue;
            break;
        }
    }

    static processGraveBusterStepFifth(zombie, target, context) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetric = 0, localDataExtra = 0;
        computedMetric = Memory.readInt32((zombie.positionZ) + 156);
        Memory.writeBlock128(localDataAux, Memory.readBlock128((zombie.positionZ) + 140));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128((zombie.positionZ) + 124));
        Engine.executeHelperVariant705(localDataExtra);
        Engine.executeHelperVariant706(localDataExtra);
        Memory.writeInt32((zombie.positionZ) + 156, localDataNext);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localData));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataExtra));
        if ((Memory.readUint8(zombie, 129)) != 0) {
            Memory.writeFloat32((zombie.positionZ) + 124, (-Memory.readFloat32((zombie.positionZ) + 124)));
        }
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        let computedMetricNext = PlantWitchHazel.processGraveBusterStepFourth(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96), 0, 0);
        Memory.writeInt32((zombie.positionZ) + 156, computedMetric);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataAux));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataAlt));
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        return computedMetricNext;
    }

    static processWitchHazelStepSecondary(zombie, target) {
        let computedMetricNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        PlantWitchHazel.processWitchHazelStep(computedMetric, Memory.readInt64(target), (target + 8));
        Engine.executeHelperVariant248(Memory.readInt64(engine.app), computedMetric);
        workItemNext = target + 8;
        workItemAlt = Memory.readInt64(engine.app);
        if (workItemAlt != 0) {
            workItem = localDataNext;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = localData;
                Memory.release(result);
                computedMetricNext = PlantWitchHazel.processWitchHazelStepTertiary((zombie + 32), zombie.gridCol, Memory.readInt64(target), target);
                return computedMetricNext;
            }
            result = workItemAlt;
            Memory.release(result);
        }
        computedMetricNext = PlantWitchHazel.processWitchHazelStepTertiary((zombie + 32), zombie.gridCol, Memory.readInt64(target), target);
        return computedMetricNext;
    }

    static processWitchHazelStepTertiary(zombie, target, context, options) {
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, shouldJumpStep20 = false;
        let workItem = 0, computedMetric = 0, allocatedBuffer = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let result = 0, computedMetricNext = 0, workItemSlot13 = 0, computedMetricAlt = 0, workItemSlot14 = 0, computedMetricAux = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemSlot21 = 0;
        let localData = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, localDataNext = 0, localDataAlt = 0;
        workItemSlot15 = target;
        workItemSlot16 = options;
        workItemSlot17 = context;
        workItemSlot18 = zombie;
        shouldJumpSecond = false;
        shouldJumpEighth = false;
        shouldJumpStep15 = false;
        if (workItemSlot17 != workItemSlot16) {
            computedMetricNext = context;
            computedMetricAux = ((target - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
            computedMetricExtra = Memory.readInt64(zombie);
            computedMetricFifth = 0;
            do {
                workItemSlot13 = computedMetricFifth;
                computedMetricAlt = Memory.readInt64(computedMetricNext, 8);
                computedMetricFifth = computedMetricFifth + 1;
                shouldJumpStep18 = false;
                if (computedMetricAlt != 0) {
                    do {
                        computedMetricNext = computedMetricAlt;
                        computedMetricAlt = Memory.readInt64(computedMetricAlt);
                    } while (Memory.readInt64(computedMetricNext) != 0);
                    shouldJumpStep18 = true;
                }
                enterBranchStep19 = Boolean(shouldJumpStep18);
                if (!enterBranchStep19) {
                    computedMetricAlt = computedMetricNext + 16;
                    workItemSlot14 = Memory.readInt64(computedMetricNext, 16);
                }
                shouldJumpStep20 = false;
                if (enterBranchStep19 || (Memory.readInt64(Memory.readInt64(computedMetricAlt)) != computedMetricNext)) {
                    if (!enterBranchStep19) {
                        do {
                            workItem = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricAlt) + 16)) != Memory.readInt64(computedMetricAlt);
                            computedMetricNext = Memory.readInt64(Memory.readInt64(computedMetricAlt) + 16);
                            computedMetricAlt = Memory.readInt64(computedMetricAlt) + 16;
                        } while (workItem);
                    }
                    if (computedMetricNext != options) {
                        shouldJumpStep20 = true;
                    }
                } else {
                    computedMetricNext = workItemSlot14;
                    if (computedMetricNext != options) {
                        shouldJumpStep20 = true;
                    }
                }
            } while (shouldJumpStep20);
            shouldJumpFirst = false;
            shouldJumpSeventh = false;
            shouldJumpStep14 = false;
            if ((workItemSlot13 & BitUtils.bitMask(63)) == 0) {
                computedMetric = ((Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3) * 12297829382473034411;
                computedMetricNext = 12297829382473034411;
                computedMetricAlt = Memory.readInt64(zombie, 16);
                workItemSlot21 = Memory.readInt64(zombie, 8);
                shouldJumpSixth = false;
                shouldJumpStep13 = false;
                if (workItemSlot13 < computedMetric) {
                    computedMetricNext = ((workItemSlot21 - target) >> 3) * computedMetricNext;
                    workItemSlot20 = workItemSlot21 - target;
                    if (workItemSlot13 >= computedMetricNext) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        workItemSlot20 = workItemSlot21;
                        shouldJumpSixth = true;
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
                if (!shouldJumpStep14) {
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        computedMetricNext = computedMetricFifth + (((workItemSlot21 - computedMetricExtra) >> 3) * computedMetricNext);
                        workItemSlot20 = 768614336404564650;
                        if (computedMetricNext > workItemSlot20) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            workItemSlot13 = zombie + 16;
                            computedMetricAlt = ((computedMetricAlt - computedMetricExtra) >> 3) * 12297829382473034411;
                            shouldJumpStep17 = false;
                            if (computedMetricAlt < (384307168202282325)) {
                                computedMetricEighth = 0;
                                localDataNext = workItemSlot13;
                                workItemSlot19 = localData + 24;
                                workItemSlot20 = ((computedMetricAlt << 1) < computedMetricNext) ? computedMetricNext : (computedMetricAlt << 1);
                                shouldJumpStep16 = false;
                                if (workItemSlot20 == 0) {
                                    result = 0;
                                    shouldJumpStep16 = true;
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                                if (!shouldJumpStep17) {
                                    computedMetricExtra = computedMetricAux;
                                }
                            } else {
                                computedMetricEighth = 0;
                                localDataNext = workItemSlot13;
                                workItemSlot19 = localData + 24;
                                computedMetricExtra = computedMetricAux;
                            }
                            if (!shouldJumpStep17) {
                                allocatedBuffer = Memory.allocate((workItemSlot20 + (workItemSlot20 << 1)) << 3);
                                result = allocatedBuffer;
                                computedMetricAux = computedMetricExtra;
                            }
                            computedMetricSeventh = result + (computedMetricAux * 24);
                            computedMetricEighth = result + (workItemSlot20 * 24);
                            localData = result;
                            computedMetricSixth = result + (computedMetricAux * 24);
                            Engine.executeHelperVariant338(localData, context, options);
                            computedMetricNext = Memory.readInt64(zombie);
                            workItemSlot13 = options;
                            if (computedMetricNext != target) {
                                workItemSlot13 = options;
                                computedMetricAlt = target;
                                do {
                                    Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(computedMetricAlt - 8));
                                    Memory.writeBlock128(workItemSlot13 - 24, Memory.readBlock128(computedMetricAlt - 24));
                                    Memory.writeInt64(computedMetricAlt - 16, 0);
                                    Memory.writeInt64(computedMetricAlt - 8, 0);
                                    Memory.writeInt64(computedMetricAlt - 24, 0);
                                    computedMetricSixth = computedMetricSixth - 24;
                                    workItemSlot13 = computedMetricSixth - 24;
                                    computedMetricAlt = computedMetricAlt - 24;
                                } while (computedMetricNext != computedMetricAlt);
                            }
                            computedMetricNext = Memory.readInt64(zombie, 8);
                            if (computedMetricNext != target) {
                                computedMetricAlt = computedMetricSeventh;
                                do {
                                    Memory.writeInt64(computedMetricAlt, 16, Memory.readInt64(workItemSlot15, 16));
                                    Memory.writeBlock128(computedMetricAlt, Memory.readBlock128(workItemSlot15));
                                    Memory.writeInt64(workItemSlot15, 8, 0);
                                    Memory.writeInt64(workItemSlot15, 16, 0);
                                    Memory.writeInt64(workItemSlot15, 0);
                                    computedMetricSeventh = computedMetricSeventh + 24;
                                    computedMetricAlt = computedMetricSeventh + 24;
                                    workItemSlot15 = workItemSlot15 + 24;
                                } while (computedMetricNext != workItemSlot15);
                                computedMetricNext = Memory.readInt64(zombie, 8);
                                workItemSlot13 = computedMetricSixth;
                            } else {
                                computedMetricAlt = computedMetricSeventh;
                            }
                            Memory.writeInt64(zombie, workItemSlot13);
                            Memory.writeInt64(zombie, 8, computedMetricAlt);
                            Memory.writeInt64(zombie, 16, Memory.readInt64(workItemSlot19));
                            Memory.writeInt64(workItemSlot19, Memory.readInt64(zombie, 16));
                            workItemSlot15 = Memory.readInt64(zombie);
                            if (computedMetricNext != workItemSlot15) {
                                do {
                                    computedMetricSeventh = computedMetricNext - 24;
                                    workItemSlot13 = computedMetricNext - 24;
                                    if (((Memory.readUint8(computedMetricNext - 24)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(computedMetricNext - 8));
                                        workItemSlot13 = computedMetricSeventh;
                                    }
                                    computedMetricNext = workItemSlot13;
                                } while (computedMetricNext != workItemSlot15);
                            }
                            if (workItemSlot15 == 0) return workItemSlot16;
                            Memory.release(workItemSlot15);
                            return workItemSlot16;
                        }
                    }
                }
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
            if (!shouldJumpStep15) {
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            }
        }
        if (!shouldJumpStep15) {
            enterBranchStep9 = Boolean(shouldJumpEighth);
            if (!enterBranchStep9) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
            if (!enterBranchStep9) {
                if (!skipSectionThird) {
                    workItemSlot16 = target;
                }
            }
            if (!enterBranchStep9) {
                if (!skipSectionThird) {
                    return workItemSlot16;
                }
            }
        }
        if (!enterBranchStep9) {
            if (!skipSectionThird) {
                if (workItemSlot20 > -24) {
                    if (workItemSlot20 == 0) {
                        PopAnimRig.processPopAnimRigStep(zombie, context, options, (computedMetricFifth - computedMetricNext));
                        return target;
                    }
                    localDataAlt = computedMetricAux;
                    workItemSlot13 = computedMetricNext;
                    workItemSlot19 = context;
                    do {
                        computedMetricAlt = Memory.readInt64(workItemSlot19, 8);
                        shouldJumpStep12 = false;
                        if (computedMetricAlt != 0) {
                            do {
                                workItemNext = computedMetricAlt;
                                computedMetricAlt = Memory.readInt64(computedMetricAlt);
                                workItemSlot19 = workItemNext;
                            } while (workItemSlot19 != 0);
                        } else {
                            computedMetricAlt = workItemSlot19 + 16;
                            workItemSlot14 = Memory.readInt64(workItemSlot19, 16);
                            shouldJumpStep11 = false;
                            if (Memory.readInt64(Memory.readInt64(computedMetricAlt)) != workItemSlot19) {
                                do {
                                    workItemAlt = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricAlt) + 16)) != Memory.readInt64(computedMetricAlt);
                                    workItemAux = computedMetricAlt;
                                    computedMetricAlt = Memory.readInt64(computedMetricAlt) + 16;
                                    workItemSlot19 = Memory.readInt64(Memory.readInt64(workItemAux) + 16);
                                } while (workItemAlt);
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                workItemSlot19 = workItemSlot14;
                            }
                        }
                        workItemSlot13 = workItemSlot13 - 1;
                    } while (workItemSlot13 > 0);
                } else {
                    localDataAlt = computedMetricAux;
                    workItemSlot13 = computedMetricNext;
                    workItemSlot19 = context;
                    do {
                        computedMetricAlt = Memory.readInt64(workItemSlot19);
                        if (computedMetricAlt != 0) {
                            do {
                                workItemExtra = computedMetricAlt;
                                computedMetricAlt = Memory.readInt64(computedMetricAlt, 8);
                                workItemSlot19 = workItemExtra;
                            } while (workItemSlot19 != 0);
                        } else {
                            computedMetricAlt = workItemSlot19;
                            do {
                                workItemFifth = Memory.readInt64(Memory.readInt64(computedMetricAlt, 16)) == computedMetricAlt;
                                workItemSixth = computedMetricAlt;
                                computedMetricAlt = Memory.readInt64(computedMetricAlt, 16);
                                workItemSlot19 = Memory.readInt64(workItemSixth, 16);
                            } while (workItemFifth);
                        }
                        workItemSeventh = workItemSlot13 < -1;
                        workItemSlot13 = workItemSlot13 + 1;
                    } while (workItemSeventh);
                }
            }
        }
        if (!enterBranchStep9) {
            if (!skipSectionThird) {
                PopAnimRig.processPopAnimRigStep(zombie, workItemSlot19, options, (computedMetricFifth - computedMetricNext));
            }
        }
        if (enterBranchStep9 || (!skipSectionThird)) {
            enterBranchStep10 = Boolean(enterBranchStep9);
            if (enterBranchStep10 || (workItemSlot20 >= 1)) {
                if (!enterBranchStep10) {
                    computedMetricAux = localDataAlt;
                    workItemSlot16 = workItemSlot19;
                    workItemSlot20 = Memory.readInt64(zombie, 8);
                }
                computedMetricNext = workItemSlot20 - (target + ((computedMetricFifth + (computedMetricFifth << 1)) << 3));
                workItemSlot13 = workItemSlot20 - ((computedMetricFifth + (computedMetricFifth << 1)) << 3);
                if (workItemSlot13 < workItemSlot21) {
                    computedMetricAlt = workItemSlot20;
                    do {
                        Memory.writeInt64(computedMetricAlt, 16, Memory.readInt64(workItemSlot13, 16));
                        Memory.writeBlock128(computedMetricAlt, Memory.readBlock128(workItemSlot13));
                        Memory.writeInt64(workItemSlot13, 8, 0);
                        Memory.writeInt64(workItemSlot13, 16, 0);
                        Memory.writeInt64(workItemSlot13, 0);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                        workItemSlot13 = workItemSlot13 + 24;
                        computedMetricAlt = Memory.readInt64(zombie, 8) + 24;
                    } while (workItemSlot13 < workItemSlot21);
                }
                if (computedMetricNext != 0) {
                    workItemSlot19 = 0;
                    computedMetricExtra = (computedMetricExtra + ((computedMetricAux + ((computedMetricNext >> 3) * 12297829382473034411)) * 24)) - 24;
                    computedMetricFifth = ((computedMetricNext >> 3) * 12297829382473034411) * 18446744073709551592;
                    do {
                        computedMetricNext = workItemSlot20 + workItemSlot19;
                        workItemSlot18 = (workItemSlot20 + workItemSlot19) - 24;
                        if (((Memory.readUint8(computedMetricNext - 24)) & 1) == 0) {
                            Memory.writeUint8(computedMetricNext - 23, 0);
                            Memory.writeUint8(workItemSlot18, 0);
                        } else {
                            Memory.writeUint8(Memory.readInt64(computedMetricNext - 8), 0);
                            Memory.writeInt64(computedMetricNext - 16, 0);
                        }
                        Engine.executeHelperVariant46(workItemSlot18, 0);
                        Memory.writeInt64(workItemSlot18, 16, Memory.readInt64((computedMetricExtra + workItemSlot19) + 16));
                        Memory.writeBlock128(workItemSlot18, Memory.readBlock128(computedMetricExtra + workItemSlot19));
                        Memory.writeInt64((computedMetricExtra + workItemSlot19), 0);
                        Memory.writeInt64((computedMetricExtra + workItemSlot19) + 8, 0);
                        Memory.writeInt64((computedMetricExtra + workItemSlot19) + 16, 0);
                        workItemSlot19 = workItemSlot19 - 24;
                    } while (computedMetricFifth != workItemSlot19);
                }
                if (context != workItemSlot16) {
                    workItemSlot18 = target;
                    do {
                        computedMetricNext = workItemSlot17 + 32;
                        if (workItemSlot18 != computedMetricNext) {
                            workItemEighth = (((workItemSlot17.positionZ) & 1) != 0) ? workItemSlot17.prevPositionX : (computedMetricNext + 1);
                            workItemNinth = (((workItemSlot17.positionZ) & 1) == 0) ? ((workItemSlot17.positionZ) >> 1) : workItemSlot17.gridCol;
                            StringUtils.assign(workItemSlot18, workItemEighth, workItemNinth);
                        }
                        computedMetricNext = Memory.readInt64(workItemSlot17, 8);
                        shouldJumpFifth = false;
                        if (computedMetricNext != 0) {
                            do {
                                workItemTenth = computedMetricNext;
                                computedMetricNext = Memory.readInt64(computedMetricNext);
                                workItemSlot17 = workItemTenth;
                            } while (workItemSlot17 != 0);
                        } else {
                            computedMetricNext = workItemSlot17 + 16;
                            workItemSlot13 = Memory.readInt64(workItemSlot17, 16);
                            shouldJumpFourth = false;
                            if (Memory.readInt64(Memory.readInt64(computedMetricNext)) != workItemSlot17) {
                                do {
                                    workItemSlot11 = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricNext) + 16)) != Memory.readInt64(computedMetricNext);
                                    workItemSlot12 = computedMetricNext;
                                    computedMetricNext = Memory.readInt64(computedMetricNext) + 16;
                                    workItemSlot17 = Memory.readInt64(Memory.readInt64(workItemSlot12) + 16);
                                } while (workItemSlot11);
                                shouldJumpFourth = true;
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                workItemSlot17 = workItemSlot13;
                            }
                        }
                        workItemSlot18 = workItemSlot18 + 24;
                    } while (workItemSlot17 != workItemSlot16);
                }
            }
        }
        if (!skipSectionThird) {
            workItemSlot16 = target;
        }
        if (!skipSectionThird) {
            return workItemSlot16;
        }
        skipSectionThird = false;
        RuntimeError.throwLengthError(zombie);
    }

    static processFrameworkStepSecondary(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((workItem & BitUtils.bitMask(31)) == 0) {
            if ((Memory.readInt32(result, 220)) <= (workItem)) {
                return 0;
            }
            return (Memory.readInt32((result + (workItem << 2)) + 392)) != 0;
        }
        return 0;
    }

    static getStaticClass() {
        if (!ZombieDarkWizard._cachedRtClass) {
            ZombieDarkWizard._cachedRtClass = RtClass.create("ZombieDarkWizard", PlantFramework.getStaticClass());
            ZombieDarkWizard.registerReflection();
        }
        return ZombieDarkWizard._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDarkWizard", 1208);
        }
    }

    static processIdle(zombie) {
        Memory.fill(zombie, 0, 120);
        StringUtils.assign(zombie, PlantWitchHazel.staticDescriptorPrimary, 0);
        StringUtils.assign((zombie + 24), PlantWitchHazel.staticDescriptorPrimary, 0);
        StringUtils.assign((zombie + 48), "idle", 4);
        StringUtils.assign((zombie + 72), "lightningreed_bolt_start", 24);
        let queryResult = StringUtils.assign((zombie + 96), "lightningreed_bolt_middle", 25);
        Memory.writeFloat32(zombie, 120, 10.0);
        Memory.writeFloat32(zombie, 124, 10.0);
        return queryResult;
    }

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
    }

    static processGrimroseStepVariant13() {
        let computedMetric = {};
        let localData = 0;
        BoardEntity.getGridCoords(computedMetric);
        return localData < 9;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("WitchHazelProps", 600);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantWitchHazel", 32);
        }
    }

    static processWitchHazelStepFourth(target) {
        let queryResultAux = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let workItem = 0, resolvedEntity = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        resolvedEntity = target;
        typeDirectory = Memory.readInt64(PlantWitchHazel.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), target);
        resolvedEntity = queryResult;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty();
        }
        Board.getCurrent();
        typeDirectory = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        workItemNext = queryResultAlt;
        typeDirectory = WeakRef.resolve(entityWeakRef);
        localDataFifth = 0;
        localDataNext = 0;
        let workItemExtra = typeDirectory == Memory.readInt64(workItemNext, 240);
        let workItemFifth = workItemNext;
        workItemNext = computedMetric + 8;
        workItemAux = Memory.readInt64(workItemFifth, 240);
        if (!workItemExtra) {
            do {
                queryResultAux = Engine.executeHelperVariant216(computedMetric, workItemNext, localDataAux, localDataAlt, typeDirectory);
                workItemAlt = queryResultAux;
                if (Memory.readInt64(workItemAlt) == 0) {
                    Engine.executeHelperVariant53(computedMetric, typeDirectory, localDataExtra);
                    Memory.writeInt64(localDataExtra, 0);
                    Memory.writeInt64(localDataExtra, 8, 0);
                    Memory.writeInt64(localDataExtra, 16, localDataAux);
                    Memory.writeInt64(workItemAlt, localDataExtra);
                    workItem = Memory.readInt64(localData);
                    if (workItem != 0) {
                        localData = workItem;
                    }
                    Engine.executeHelperVariant5(localDataFifth);
                    localDataNext = localDataNext + 1;
                }
                typeDirectory = typeDirectory + 24;
            } while (workItemAux != typeDirectory);
        }
        PlantWitchHazel.processWitchHazelStepSecondary(resolvedEntity, computedMetric);
        Engine.executeHelperVariant48(computedMetric, localDataFifth);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    processMagicLeft() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, computedMetric = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        result = this;
        workItem = this.magicState;
        if (result.magicState != 2) {
            if ((workItem) != 1) {
                if ((workItem) != 0) return result;
                queryResult = Engine.executeHelperVariant100((this.plant + 576), "magic_left");
                workItemNext = queryResult;
                computedMetric = "magic_right";
                queryResultNext = Engine.executeHelperVariant100((this.plant + 576), computedMetric);
                timeMgr = queryResultNext;
                PropsResolver.getEffect_PopAnim(workItemNext);
                queryResultAlt = Engine.executeHelperVariant62();
                localDataNext = 28;
                localDataSixth = 0;
                localDataFifth = 0;
                localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                PopAnimRig.playClipWithCallback(queryResultAlt, localDataNext, 0, localDataAux);
                workItemAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                PropsResolver.getEffect_PopAnim(timeMgr);
                queryResultAux = Engine.executeHelperVariant62();
                localDataSixth = 0;
                localDataNext = 28;
                localDataFifth = 0;
                localDataSlot12 = workItemAlt + 16;
                queryResultExtra = PopAnimRig.playClipWithCallback(queryResultAux, localDataNext, 0, localDataSlot12);
                result = queryResultExtra;
                if ((localDataNext & 1) != 0) {
                    queryResultFifth = Memory.release(localDataSixth);
                    result = queryResultFifth;
                }
                workItem = 1;
                this.magicState = workItem;
                return result;
            }
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime <= this.magicChargeTime) return result;
            computedMetric = "magic_left";
            queryResultSixth = Engine.executeHelperVariant100((this.plant + 576), computedMetric);
            workItemNext = queryResultSixth;
            computedMetric = "magic_right";
            queryResultSeventh = Engine.executeHelperVariant100((this.plant + 576), computedMetric);
            timeMgr = queryResultSeventh;
            PropsResolver.getEffect_PopAnim(workItemNext);
            queryResultEighth = Engine.executeHelperVariant62();
            localDataNext = 0;
            localDataExtra = 0;
            localDataNext = 32;
            localDataSixth = 0;
            Memory.writeBlock128(localData, Memory.readBlock128("witchhazel_start"));
            computedMetric = "witchhazel_start";
            localDataNinth = Sexy_Delegate1_std_string_const.ClassDescriptor;
            PopAnimRig.playClip(queryResultEighth, computedMetric, 0, localDataNinth);
            workItemNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
            PropsResolver.getEffect_PopAnim(timeMgr);
            queryResultNinth = Engine.executeHelperVariant62();
            localDataNext = 0;
            localDataExtra = 0;
            localDataSixth = 0;
            localDataNext = 32;
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
            localDataSeventh = 0;
            localDataEighth = workItemNext + 16;
            queryResultTenth = PopAnimRig.playClip(queryResultNinth, localDataNext, 0, localDataEighth);
            result = queryResultTenth;
            if ((localDataNext & 1) != 0) {
                queryResultSlot11 = Memory.release(localDataSixth);
                result = queryResultSlot11;
            }
            workItem = 2;
            this.magicState = workItem;
            return result;
        }
        computedMetric = "magic_left";
        let queryResultSlot12 = Engine.executeHelperVariant100((this.plant + 576), computedMetric);
        workItemNext = queryResultSlot12;
        computedMetric = "magic_right";
        let queryResultSlot13 = Engine.executeHelperVariant100((this.plant + 576), computedMetric);
        timeMgr = queryResultSlot13;
        PropsResolver.getEffect_PopAnim(workItemNext);
        Engine.executeHelperVariant62();
        let queryResultSlot14 = Engine.executeHelperVariant292();
        result = queryResultSlot14;
        if ((result & 1) == 0) {
            PropsResolver.getEffect_PopAnim(workItemNext);
            queryResultSlot15 = Engine.executeHelperVariant62();
            localDataNext = 0;
            localDataExtra = 0;
            localDataNext = 40;
            localDataSixth = 0;
            localDataSeventh = StringUtils.packAscii("loop");
            Memory.writeBlock128(localData, Memory.readBlock128("witchhazel_full_loop"));
            computedMetric = "witchhazel_full_loop";
            localDataSlot11 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(queryResultSlot15, computedMetric, 0, localDataSlot11);
            workItemNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PropsResolver.getEffect_PopAnim(timeMgr);
            queryResultSlot16 = Engine.executeHelperVariant62();
            localDataNext = 0;
            localDataExtra = 0;
            localDataNext = 40;
            localDataSixth = 0;
            localDataSeventh = StringUtils.packAscii("loop");
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
            localDataTenth = workItemNext + 16;
            queryResultSlot17 = PopAnimRig.playClipWithCallback(queryResultSlot16, localDataNext, 0, localDataTenth);
            result = queryResultSlot17;
            if ((localDataNext & 1) != 0) {
                queryResultSlot18 = Memory.release(localDataSixth);
                result = queryResultSlot18;
            }
            workItem = 3;
            this.magicState = workItem;
        }
        return result;
    }

    processWitchHazelStepFifth(target, context, options) {
        let props = 0, animRig = 0, queryResultNext = 0, animRigNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAux = 0, queryResultExtra = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = (this.plant + 576).setupPlantProperties();
        result = queryResult;
        workItem = target;
        workItemNext = context;
        if (result != -1) {
            Engine.executeHelperVariant100((this.plant + 576), target);
            props = PropsResolver.getEffect_PopAnim();
            result = props;
            workItem = props;
            if (result != 0) {
                Engine.executeHelperVariant705(localDataNext);
                animRig = Plant.getAnimRig(this.plant);
                queryResultNext = PlantWitchHazel.processJackOLanternStep(animRig, context, localDataNext);
                if ((queryResultNext & 1) != 0) {
                    if (this.isStateFlagActive != 0) {
                        Engine.executeHelperVariant368(workItem, 1);
                        localData = 0;
                        animRigNext = Plant.getAnimRig(this.plant);
                        PlantWitchHazel.processGraveBusterStepFifth(animRigNext, context, computedMetric);
                        computedMetricNext = simd_scvtf(Memory.readFloat32(localData));
                        queryResultAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(options), Memory.readFloat32(localData));
                        computedMetricAlt = simd_scvtf(Memory.readFloat32(localDataAlt));
                        queryResultAux = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(options, 4), Memory.readFloat32(options, 4), Memory.readFloat32(localDataAlt));
                        PlantWitchHazel.processJackOLanternStepVariant15(workItem, (queryResultAlt + computedMetricNext), (queryResultAux + computedMetricAlt));
                        computedMetricAux = workItem.getPlantHitOffset(0.75);
                        return computedMetricAux;
                    }
                }
                queryResultExtra = Engine.executeHelperVariant368(workItem, 0);
                result = queryResultExtra;
            }
        }
        return result;
    }

    processPOPANIMEFFECTSWITCH(target, context, options) {
        let computedMetricNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, props = 0, queryResultNext = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, resolvedEntity = 0, workItemTenth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0, entityWeakRefNext = 0, gridCoords = 0, localDataSeventh = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, entityWeakRefFifth = 0, localDataSlot19 = 0, localDataSlot20 = 0, entityWeakRefSixth = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0;
        result = this;
        workItemAlt = workItemSlot11;
        workItemExtra = workItemSlot12;
        workItemSixth = target;
        workItemSeventh = this;
        workItemEighth = context;
        workItemNinth = workItemSlot13;
        shouldJumpSecond = false;
        enterBranchStep9 = false;
        while (true) {
            if (enterBranchStep9 || (workItemSixth != 0)) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (!enterBranchStep10) {
                    localDataSlot18 = workItemAlt;
                    resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
                    workItemFifth = Memory.readInt64(resolvedEntity, 152);
                    workItemTenth = this.plant;
                    if (((Memory.readUint8(workItemTenth, 104)) & BitUtils.bitMask(2)) == 0) {
                        workItemTenth.getProjectileTypeOverride(entityWeakRefExtra);
                        Memory.writeFloat64(workItemTenth, 88, Memory.readFloat64(entityWeakRefExtra));
                        Memory.writeInt32(workItemTenth, 104, ((Memory.readInt32(workItemTenth, 104)) | 4));
                        Memory.writeInt64(workItemTenth, 96, localDataEighth);
                        computedMetric = Memory.readFloat64(entityWeakRefExtra);
                    } else {
                        computedMetric = workItemTenth.renderScale;
                    }
                    computedMetric = simd_scvtf_2s(computedMetric);
                    computedMetricNext = simd_pack_f32x2((Memory.readFloat32(workItemFifth, 112) + simd_lane_f32(computedMetric, 0)), (Memory.readFloat32(workItemFifth, 116) + simd_lane_f32(computedMetric, 1)));
                    Memory.writeFloat32(localDataSlot19, (Memory.readFloat32(workItemFifth, 112) + simd_lane_f32(computedMetric, 0)));
                    Memory.writeFloat32(localDataSlot20, (Memory.readFloat32(workItemFifth, 116) + simd_lane_f32(computedMetric, 1)));
                    WeakRef.initEmpty(entityWeakRefExtra, computedMetricNext, Memory.readFloat64(workItemFifth, 112));
                    WeakRef.copyAssign(entityWeakRefExtra, (target + 8));
                    WeakRef.initEmpty(entityWeakRefFifth);
                    WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefExtra);
                    WeakRef.clear(entityWeakRefExtra);
                    PlantWitchHazel.processIdle(entityWeakRefExtra);
                    if (entityWeakRefExtra != options) {
                        workItem = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
                        StringUtils.assign(entityWeakRefExtra, ((((Memory.readUint8(options)) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), workItem);
                    }
                    StringUtils.assign((entityWeakRefExtra + 24), "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK", 34);
                    result = entityWeakRefExtra + 48;
                    if (result != workItemSlot13) {
                        workItemNext = (((Memory.readUint8(workItemSlot13)) & 1) == 0) ? ((Memory.readUint8(workItemSlot13)) >> 1) : Memory.readInt64(workItemSlot13, 8);
                        StringUtils.assign(result, ((((Memory.readUint8(workItemSlot13)) & 1) != 0) ? Memory.readInt64(workItemSlot13, 16) : (workItemSlot13 + 1)), workItemNext);
                    }
                    queryResult = PlantWitchHazel.getStaticClassVariant2();
                    queryResultAlt = Board.createBoardEffect(queryResult, 66, 1);
                    BoardEntity.setPosition3D(queryResultAlt, localDataSlot19);
                    WeakRef.initEmpty(entityWeakRefSixth);
                    WeakRef.copyAssign(entityWeakRefSixth, this.plant.thisPtr);
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, entityWeakRefSixth);
                    PlantWitchHazel.processElectriciteaStepFifth(queryResultAlt, entityWeakRefExtra, entityWeakRefAux, Memory.readFloat32(resolvedEntity, 460));
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.clear(entityWeakRefSixth);
                    Memory.writeInt64((queryResultAlt + 284), 18446743944860532736);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefFifth);
                    WeakRef.initEmpty(entityWeakRefSixth);
                    WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefAlt);
                    queryResultAlt.queryPlantStatusFlags(entityWeakRefSixth);
                    WeakRef.clear(entityWeakRefSixth);
                    WeakRef.clear(entityWeakRefAlt);
                    this.onProjectileImpactCallback(entityWeakRefSixth);
                    BoardEntity.playSound(this.plant, entityWeakRefSixth, 0.0);
                    props = this.getProps();
                    queryResultAux = Engine.executeHelperVariant625((props + 520), target);
                    shouldJumpFirst = false;
                    if ((queryResultAux & 1) == 0) {
                        entityWeakRefSixth = 0;
                        localDataSlot21 = 0;
                        localDataSlot22 = 0;
                        queryResultExtra = PlantWitchHazel.processChilibeanStepVariant14(target, this.plant, entityWeakRefSixth);
                        workItemNinth = queryResultExtra;
                        resolvedEntity = entityWeakRefSixth;
                        if (((workItemNinth) & 1) == 0) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (enterBranchStep10 || (!shouldJumpSecond)) {
                    skipSectionStep11 = Boolean(enterBranchStep10);
                    if (!skipSectionStep11) {
                        entityWeakRefSixth = this.plant;
                    }
                    if (!skipSectionStep11) {
                        Memory.writeFloat32(localDataSlot21, workItemEighth);
                    }
                    if (!skipSectionStep11) {
                        Memory.fill((entityWeakRefSixth + 16), 0, 108, entityWeakRefSixth);
                    }
                    if (!skipSectionStep11) {
                        target.onAttackAnimationComplete(entityWeakRefSixth);
                    }
                    if (!skipSectionStep11) {
                        workItemExtra = Memory.readInt64((Memory.readInt64(target)) + 280);
                    }
                    if (!skipSectionStep11) {
                        if (workItemExtra != 0) {
                            workItemAux = localDataSixth;
                            if (workItemAux != workItemExtra) {
                                workItemFifth = workItemAux;
                                do {
                                    workItemFifth = workItemFifth - 24;
                                    if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItemAux - 8));
                                    }
                                    workItemAux = workItemFifth;
                                } while (workItemExtra != workItemAux);
                                result = localDataFifth;
                            } else {
                                result = workItemExtra;
                            }
                            Memory.release(result);
                        }
                    }
                    if (!skipSectionStep11) {
                        result = localDataAux;
                    }
                    if (!skipSectionStep11) {
                        if (result != 0) {
                            localDataExtra = result;
                            Memory.release(result);
                        }
                    }
                    if (!skipSectionStep11) {
                        result = localDataNext;
                    }
                    if (!skipSectionStep11) {
                        if (result != 0) {
                            localDataAlt = result;
                            Memory.release(result);
                        }
                    }
                    if (!skipSectionStep11) {
                        result = localDataSlot23;
                    }
                    if (!skipSectionStep11) {
                        shouldJumpThird = false;
                    }
                    if (!skipSectionStep11) {
                        shouldJumpFifth = false;
                    }
                    if (!skipSectionStep11) {
                        shouldJumpSeventh = false;
                    }
                    enterBranchStep13 = false;
                    while (true) {
                        enterBranchStep20 = false;
                        while (true) {
                            enterBranchStep27 = false;
                            while (true) {
                                if (enterBranchStep27 || (enterBranchStep20 || (enterBranchStep13 || (!skipSectionStep11)))) {
                                    enterBranchStep28 = Boolean(enterBranchStep27);
                                    if (!enterBranchStep28) {
                                        enterBranchStep21 = Boolean(enterBranchStep20);
                                        if (!enterBranchStep21) {
                                            enterBranchStep14 = Boolean(enterBranchStep13);
                                        }
                                    }
                                    if (enterBranchStep28 || (enterBranchStep21 || (enterBranchStep14 || (result != 0)))) {
                                        enterBranchStep29 = Boolean(enterBranchStep28);
                                        if (!enterBranchStep29) {
                                            enterBranchStep22 = Boolean(enterBranchStep21);
                                            if (!enterBranchStep22) {
                                                enterBranchStep15 = Boolean(enterBranchStep14);
                                                if (!enterBranchStep15) {
                                                    localData = result;
                                                    Memory.release(result);
                                                    if ((localDataSlot16 & 1) == 0) {
                                                        shouldJumpSeventh = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (enterBranchStep29 || (enterBranchStep22 || (enterBranchStep15 || (!shouldJumpSeventh)))) {
                                            if (!enterBranchStep29) {
                                                enterBranchStep23 = Boolean(enterBranchStep22);
                                                if (!enterBranchStep23) {
                                                    enterBranchStep16 = Boolean(enterBranchStep15);
                                                }
                                            }
                                            enterBranchStep27 = false;
                                            if (!enterBranchStep23) {
                                                if (!enterBranchStep16) {
                                                    Memory.release(localDataSlot17);
                                                }
                                            }
                                            if (!enterBranchStep23) {
                                                if (!enterBranchStep16) {
                                                    if ((localDataSlot14 & 1) == 0) {
                                                        shouldJumpFifth = true;
                                                    }
                                                }
                                            }
                                            if (enterBranchStep23 || (enterBranchStep16 || (!shouldJumpFifth))) {
                                                if (!enterBranchStep23) {
                                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                                }
                                                enterBranchStep20 = false;
                                                if (!enterBranchStep17) {
                                                    Memory.release(localDataSlot15);
                                                }
                                                if (!enterBranchStep17) {
                                                    if ((localDataSlot12 & 1) == 0) {
                                                        shouldJumpThird = true;
                                                    }
                                                }
                                                if (enterBranchStep17 || (!shouldJumpThird)) {
                                                    enterBranchStep13 = false;
                                                    Memory.release(localDataSlot13);
                                                    if ((localDataTenth & 1) == 0) {
                                                        if ((entityWeakRefExtra & 1) != 0) {
                                                            Memory.release(localDataNinth);
                                                        }
                                                        queryResultNext = WeakRef.clear(entityWeakRefFifth);
                                                        return queryResultNext;
                                                    }
                                                    Memory.release(localDataSlot11);
                                                    if ((entityWeakRefExtra & 1) != 0) {
                                                        Memory.release(localDataNinth);
                                                        queryResultNext = WeakRef.clear(entityWeakRefFifth);
                                                        return queryResultNext;
                                                    }
                                                    queryResultNext = WeakRef.clear(entityWeakRefFifth);
                                                    return queryResultNext;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep11) {
                                    skipSectionEighth = Boolean(shouldJumpSeventh);
                                }
                                if (!skipSectionStep11) {
                                    if (!skipSectionEighth) {
                                        skipSectionSixth = Boolean(shouldJumpFifth);
                                    }
                                }
                                if (!skipSectionStep11) {
                                    if (!skipSectionEighth) {
                                        if (!skipSectionSixth) {
                                            skipSectionFourth = Boolean(shouldJumpThird);
                                        }
                                    }
                                }
                                skipSectionStep11 = false;
                                enterBranchStep9 = false;
                                shouldJumpStep26 = false;
                                if (!skipSectionEighth) {
                                    shouldJumpStep25 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep24 = false;
                                        if (!skipSectionFourth) {
                                            if ((localDataSlot16 & 1) != 0) {
                                                shouldJumpStep24 = true;
                                            }
                                        }
                                        if (shouldJumpStep24) {
                                            shouldJumpStep25 = true;
                                        }
                                    }
                                    if (shouldJumpStep25) {
                                        shouldJumpStep26 = true;
                                    }
                                }
                                if (shouldJumpStep26) {
                                    enterBranchStep27 = true;
                                    continue;
                                }
                                break;
                            }
                            skipSectionEighth = false;
                            shouldJumpStep19 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep18 = false;
                                if (!skipSectionFourth) {
                                    if ((localDataSlot14 & 1) != 0) {
                                        shouldJumpStep18 = true;
                                    }
                                }
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                            if (shouldJumpStep19) {
                                enterBranchStep20 = true;
                                continue;
                            }
                            break;
                        }
                        skipSectionSixth = false;
                        shouldJumpStep12 = false;
                        if (!skipSectionFourth) {
                            if ((localDataSlot12 & 1) != 0) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            enterBranchStep13 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionFourth = false;
                    if ((localDataTenth & 1) != 0) {
                        Memory.release(localDataSlot11);
                        if ((entityWeakRefExtra & 1) != 0) {
                            Memory.release(localDataNinth);
                            queryResultNext = WeakRef.clear(entityWeakRefFifth);
                            return queryResultNext;
                        }
                        queryResultNext = WeakRef.clear(entityWeakRefFifth);
                        return queryResultNext;
                    }
                    if ((entityWeakRefExtra & 1) != 0) {
                        Memory.release(localDataNinth);
                    }
                    queryResultNext = WeakRef.clear(entityWeakRefFifth);
                    result = queryResultNext;
                }
            }
            if (!shouldJumpSecond) {
                return result;
            }
            BoardEntity.getGridCoords(target, gridCoords);
            localDataSlot22 = 2;
            entityWeakRefSixth = this.plant;
            localDataSlot21 = 0;
            Memory.fill((entityWeakRefSixth + 24), 0, 100, entityWeakRefSixth);
            target.executeMeleeOrSpecialAction(entityWeakRefSixth);
            if (this != 0) {
                workItemAux = localDataSixth;
                if (workItemAux != this) {
                    workItemFifth = workItemAux;
                    do {
                        workItemFifth = workItemFifth - 24;
                        if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemAux - 8));
                        }
                        workItemAux = workItemFifth;
                    } while (this != workItemAux);
                    result = localDataFifth;
                } else {
                    result = this;
                }
                Memory.release(result);
            }
            result = localDataAux;
            if (result != 0) {
                localDataExtra = result;
                Memory.release(result);
            }
            result = localDataNext;
            if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
            }
            result = localDataSlot23;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            if (target.currentHealth <= 0.0) {
                workItemSixth = Memory.readInt64(PlantWitchHazel.staticDescriptorPrimary);
                if (workItemSixth == 0) {
                    allocatedBuffer = Memory.allocate(8);
                    BoardEvents.subscribe(allocatedBuffer);
                    workItemSixth = Memory.readInt64(workItemSeventh, 3360);
                }
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItemSlot12);
                queryResultFifth = PlantWitchHazel.processBombegranateStep(workItemSixth, gridCoords, entityWeakRefNext, -1);
                WeakRef.clear(entityWeakRefNext);
                if ((queryResultFifth & 1) != 0) {
                    entityWeakRefSixth = 0;
                    Memory.writeFloat64(resolvedEntity, 12, simd_splat_imm(4294967295));
                    localDataSlot21 = localDataSlot18;
                    workItemSixth = Memory.readInt64(workItemSeventh, 3360);
                    if (workItemSixth == 0) {
                        allocatedBufferNext = Memory.allocate(8);
                        BoardEvents.subscribe(allocatedBufferNext);
                        workItemSixth = Memory.readInt64(workItemSeventh, 3360);
                    }
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, workItemSlot12);
                    queryResultSixth = Engine.executeHelperVariant280(workItemSixth, gridCoords, localDataSeventh, entityWeakRef, entityWeakRefSixth);
                    WeakRef.clear(entityWeakRef);
                    Memory.writeInt32(queryResultSixth, 160, ((Memory.readInt32(queryResultSixth, 160)) | 1));
                }
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<WitchHazelProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processJackOLanternStepVariant15(zombie, duration, targetX) {
        Memory.writeFloat32(zombie, 236, duration);
        Memory.writeFloat32(zombie, 240, targetX);
        return Engine.executeHelperVariant539(zombie);
    }

    static processPOPANIMEFFECTSPLANTFOOD(zombie, target, context, options) {
        let queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, workItemSlot13 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, queryResultSixth = 0, isMatch = 0, queryResultSeventh = 0, workItemAlt = 0, computedMetricExtra = 0, queryResultEighth = 0, queryResultNinth = 0, workItemAux = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let result = 0, workItemSeventh = 0, audioMgr = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0, audioMgrNext = 0, audioMgrAlt = 0, resolvedEntityAlt = 0, workItemSlot12 = 0;
        let computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, elapsedDuration = 0.0, computedMetricEighth = 0.0, elapsedDurationNext = 0.0, computedMetricNinth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, computedMetricTenth = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        PlantChilibean.processChilibeanStepVariant19(zombie);
        WeakRef.copyAssign((zombie + 272), options);
        Memory.writeInt32(zombie, 184, context);
        Memory.writeInt32(zombie, 188, target);
        Memory.writeUint8(zombie, 298, (workItemSlot13 & 1));
        let workItemSlot14 = ((context | target) >= 0) & (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) != 0);
        Memory.writeUint8(zombie, 192, workItemSlot14);
        audioMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemSlot11 = workItemSlot13;
        timeMgr = workItemSlot15;
        resolvedEntity = zombie + 272;
        resolvedEntityNext = options;
        audioMgrNext = workItemSlot16;
        audioMgrAlt = workItemSlot17;
        resolvedEntityAlt = context;
        workItemSlot12 = target;
        if (workItemSlot14 == 1) {
            Memory.writeInt32(zombie, 184, (resolvedEntityAlt));
            Memory.writeInt32(zombie, 188, (workItemSlot12));
            if (audioMgr != 0) {
                Memory.writeFloat32(entityWeakRefAlt, (((workItemSlot12) << 6) + 232));
                Memory.writeFloat32(localData, ((((resolvedEntityAlt) * 76) + 222) + -10.0));
                computedMetricTenth = zombie.positionZ;
                zombie.onPlantDamaged(entityWeakRefAlt, ((((resolvedEntityAlt) * 76) + 222) + -10.0), (((workItemSlot12) << 6) + 232), (((resolvedEntityAlt) * 76) + 222));
            }
        }
        PropsResolver.getPlantFramework(zombie);
        Memory.writeInt32(zombie, 300, (audioMgrNext));
        Memory.writeInt32(zombie, 304, (audioMgrAlt));
        audioMgrAlt = Memory.readInt64(PlantWitchHazel.staticDescriptorPrimary);
        if (audioMgrAlt == 0) {
            Memory.allocate(144);
            Engine.executeHelperVariant685();
            audioMgrAlt = Memory.readInt64(workItemSlot12, 1912);
        }
        resolvedEntityAlt = WeakRef.resolve(options);
        let queryResultSlot12 = PlantChilibean.processChilibeanStepVariant26(audioMgrAlt, (resolvedEntityAlt + 8));
        let workItemSlot18 = ((queryResultSlot12 - 1) > (audioMgrNext)) ? (audioMgrNext) : (queryResultSlot12 - 1);
        Memory.writeInt32(zombie, 300, (((audioMgrNext) > 0) ? workItemSlot18 : 0));
        audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        resolvedEntityAlt = zombie.hasCustomAnimRig;
        if (audioMgrNext == 0) {
            Memory.allocate(144);
            Engine.executeHelperVariant685();
            audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        }
        audioMgrAlt = WeakRef.resolve(options);
        let queryResultSlot13 = PlantChilibean.processChilibeanStepVariant25(audioMgrNext, (resolvedEntityNext + 8));
        let workItemSlot19 = ((resolvedEntityAlt) > 0) ? (((resolvedEntityAlt) < queryResultSlot13) ? (resolvedEntityAlt) : queryResultSlot13) : 0;
        Memory.writeInt32(zombie, 304, workItemSlot19);
        PropsResolver.getPlantLevelPropertySheetsSubsystem(zombie);
        PlantChilibean.processChilibeanStepVariant20(zombie);
        PlantChilibean.processChilibeanStepVariant21(zombie, 0);
        PlantChilibean.processTieredExplosions(zombie);
        let queryResultSlot14 = engine.messageRouter.destroyAndFree(PlantWitchHazel.staticDescriptorSecondary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        audioMgr = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntityNext = engine.messageRouter;
        audioMgrNext = Memory.readInt64(queryResultSlot14);
        audioMgrAlt = Memory.readInt64(queryResultSlot14, 8);
        if (audioMgrNext != audioMgrAlt) {
            do {
                audioMgrNext.registerOrSerializeFields(zombie);
                audioMgrNext = audioMgrNext + 48;
            } while (audioMgrAlt != audioMgrNext);
            audioMgr = Memory.readInt32(resolvedEntityNext, 80);
        }
        Memory.writeInt32(resolvedEntityNext, 80, ((audioMgr) - 1));
        if (((audioMgr) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntityNext);
        }
        (Memory.readInt64(zombie, 128)).initializeFramework();
        let computedMetricSlot11 = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItemSlot20 = (Memory.readFloat32(zombie, 168) > computedMetricSlot11) ? (Memory.readFloat32(zombie, 168)) : computedMetricSlot11;
        Memory.writeFloat32(zombie, 164, workItemSlot20);
        PlantWitchHazel.processChilibeanStepVariant22(zombie, 1, workItemSlot20, computedMetricSlot11);
        Engine.executeHelperVariant468(entityWeakRefAlt, entityWeakRefAux);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefAux);
        let rtClass = EffectAnimRig_PlantFoodShine.getStaticClass();
        let queryResultSlot15 = Engine.executeHelperVariant289(resolvedEntityNext, rtClass);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntityNext = queryResultSlot15;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityNext + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefExtra);
        WeakRef.assign((zombie + 288), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefExtra);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        Engine.executeHelperVariant323(audioMgr, zombie);
        Plant.getAnimRig(zombie);
        PlantChilibean.processChilibeanStep();
        let queryResultSlot16 = Engine.executeHelperVariant86(zombie);
        resolvedEntityNext = queryResultSlot16;
        audioMgrNext = resolvedEntityAlt.speedModifier;
        if (audioMgrNext == 0) audioMgrNext = AudioSystem.getManager();
        Engine.executeHelperVariant725("Plant_Level_0%i", ((resolvedEntityNext) + 1), entityWeakRefAlt);
        Plant.getAnimRig(zombie);
        let queryResultSlot17 = PlantBrambleBush.processBrambleBushStep();
        Engine.executeHelperVariant324(audioMgrNext, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), queryResultSlot17);
        resolvedEntityNext = (resolvedEntityNext) + 1;
        audioMgrAlt = resolvedEntityAlt.speedModifier;
        if (audioMgrAlt == 0) audioMgrAlt = AudioSystem.getManager();
        Engine.executeHelperVariant725("Plant_Level_0%i", (resolvedEntityNext), entityWeakRefAlt);
        Engine.executeHelperVariant324(audioMgrAlt, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), zombie);
        let board = Board.getCurrent();
        let rtClassNext = LastStandMinigameModule.getStaticClass();
        let queryResultSlot18 = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClassNext);
        if (queryResultSlot18 != 0) {
            queryResult = PlantChilibean.processChilibeanStepSixth();
            if ((queryResult & 1) == 0) {
                if (((workItemSlot11) & 1) != 0) {
                    (Memory.readInt64(zombie, 128)).abortActivePlantFood(1);
                }
                queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                return queryResultNext;
            }
        }
        resolvedEntityNext = Memory.readInt64(PlantWitchHazel.staticDescriptorTertiary);
        if (resolvedEntityNext == 0) {
            Memory.allocate(72);
            Engine.executeHelperVariant482();
            resolvedEntityNext = Memory.readInt64(audioMgrNext, 80);
        }
        let queryResultSlot19 = Engine.executeHelperVariant513();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, resolvedEntity);
        let queryResultSlot20 = Engine.executeHelperVariant514(queryResultSlot19, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        audioMgrNext = queryResultSlot20;
        shouldJumpStep22 = false;
        stepGuardSecond: {
            shouldJumpStep14 = false;
            if ((timeMgr) != 0) {
                audioMgrAlt = WeakRef.resolve(resolvedEntity);
                queryResultAlt = PlantChilibean.processChilibeanStepVariant15(audioMgrAlt);
                if ((queryResultAlt & 1) != 0) {
                    shouldJumpStep14 = true;
                }
            }
            enterBranchStep16 = Boolean(shouldJumpStep14);
            if (!enterBranchStep16) {
                shouldJumpEighth = false;
                shouldJumpStep11 = false;
            }
            enterBranchStep17 = false;
            shouldJumpStep21 = false;
            while (true) {
                shouldJumpStep20 = false;
                if (enterBranchStep17 || (enterBranchStep16 || ((resolvedEntityNext.velocityZ) != 0))) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    shouldJumpStep19 = false;
                    if (!enterBranchStep18) {
                        if (enterBranchStep16) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            resolvedEntity = WeakRef.resolve(resolvedEntity);
                            queryResultAux = PlantChilibean.processChilibeanStepVariant15(resolvedEntity);
                            shouldJumpSeventh = false;
                            shouldJumpStep10 = false;
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (enterBranchStep18 || ((queryResultAux & 1) != 0)) {
                            enterBranchStep17 = false;
                            PlantChilibean.processChilibeanStepVariant18(resolvedEntityNext, (audioMgrNext));
                            queryResultSlot21 = PlantChilibean.processChilibeanStepVariant18(resolvedEntityNext, (audioMgrNext));
                            resolvedEntity = queryResultSlot21;
                            if ((timeMgr) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                workItem = timeMgr;
                                timeMgr = (timeMgr) == 5;
                                audioMgrAlt = ((workItem) == 4) | ((workItemSlot21 & 4) != 0);
                                shouldJumpSeventh = true;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                    break;
                }
                skipSectionStep12 = Boolean(shouldJumpStep11);
                if (!skipSectionStep12) {
                    skipSectionStep9 = Boolean(shouldJumpEighth);
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        Board.getCurrent();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        queryResultExtra = PlantChilibean.processChilibeanStepVariant11();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        audioMgrAlt = queryResultExtra;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpSecond = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpFifth = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        stepGuard: {
                            shouldJumpFirst = false;
                            shouldJumpFourth = false;
                            if (audioMgrAlt != 0) {
                                computedMetricTenth = 0;
                                localDataNext = 0;
                                entityWeakRefAlt = 0;
                                result = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if (result == 0) break stepGuard;
                                resolvedEntityAlt = result >> 3;
                                if ((resolvedEntityAlt >> 61) != 0) break stepGuardSecond;
                                allocatedBuffer = Memory.allocate(result);
                                localDataNext = allocatedBuffer + (resolvedEntityAlt << 3);
                                workItemSeventh = audioMgrAlt.prevPositionX;
                                resolvedEntity = allocatedBuffer;
                                audioMgrAlt = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if ((audioMgrAlt.velocityX - workItemSeventh) <= 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                Memory.copy(resolvedEntity, workItemSeventh, audioMgrAlt);
                                computedMetricTenth = resolvedEntity + audioMgrAlt;
                                if (audioMgrAlt == 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                audioMgr = audioMgrAlt >> 3;
                                workItemEighth = ((audioMgrAlt - 8) >> 3) + 1;
                                if (workItemEighth > 8) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    workItemEighth = resolvedEntity;
                                    audioMgrAlt = 0;
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    entityWeakRefAlt = 0;
                                    computedMetricTenth = 0;
                                    localDataNext = 0;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        skipSectionSixth = Boolean(shouldJumpFifth);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            skipSectionThird = Boolean(shouldJumpSecond);
                        }
                    }
                }
                shouldJumpStep15 = false;
                repeatStep13: while (true) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultFifth = RandomGenerator.getGlobal();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetric = (((Memory.readInt64(queryResultFifth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricNext = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAlt = (((Memory.readInt64(queryResultFifth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAux = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemNext = (computedMetricNext & 2147483646) | (Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3)) & 18446744071562067968);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3), ((((-(computedMetricNext & 1)) & 2567483615) ^ computedMetricAux) ^ (workItemNext >> 1)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth, 4992, ((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.initEmpty(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.copyAssign(entityWeakRef, (zombie + 312));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultSixth = ObjectIdManager.getInstance();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    ObjectIdManager.lookupHandle(queryResultSixth, entityWeakRef, entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    isMatch = WeakRef.isNull(entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    timeMgr = queryResultSixth;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    resolvedEntity = Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    stepGuardThird: {
                                        if ((isMatch & 1) == 0) {
                                            queryResultSeventh = WeakRef.getTableId(entityWeakRefAlt);
                                            queryResultSlot22 = ObjectIdManager.getTable(timeMgr, queryResultSeventh);
                                            result = queryResultSlot22;
                                            if (result != 0) {
                                                queryResultSlot23 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                timeMgr = queryResultSlot23;
                                                break stepGuardThird;
                                            }
                                        }
                                        timeMgr = 0;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemAlt = (2636928640 & ((((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity) << 7)) ^ (((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = ((4022730752 & (workItemAlt << 15)) ^ workItemAlt) ^ (((4022730752 & (workItemAlt << 15)) ^ workItemAlt) >> 18);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRefAlt, (computedMetricExtra * 2.3283064e-10), 0.0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((computedMetricExtra * 2.3283064e-10) + 0.0) <= Memory.readFloat32(timeMgr, 444)) {
                                        timeMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                        if (timeMgr != 0) {
                                            queryResultEighth = PlantChilibean.processChilibeanStepVariant12(timeMgr);
                                            if ((queryResultEighth & 1) == 0) {
                                                queryResultNinth = PlantChilibean.processChilibeanStepVariant13(timeMgr);
                                                if ((queryResultNinth & 1) == 0) {
                                                    if ((Memory.readInt32(timeMgr, 224)) == 5) {
                                                        (Memory.readInt64(zombie, 128)).activatePlantFood();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((workItemSlot11) & 1) != 0) {
                                        (Memory.readInt64(zombie, 128)).abortActivePlantFood(1);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    result = queryResultNext;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    return result;
                                }
                            }
                        }
                    }
                    skipSectionStep12 = false;
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot24 = PlantChilibean.processZenGarden(resolvedEntityNext, (audioMgrNext), 4);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                workItemAux = (((workItemSlot21 & 4) != 0) | queryResultSlot24) | ((resolvedEntityNext.velocityZ) != 0);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot25 = PlantChilibean.processZenGarden(resolvedEntityNext, (audioMgrNext), 5);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                timeMgr = queryResultSlot25;
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                audioMgrAlt = workItemAux;
                            }
                        }
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntity = (resolvedEntity) == 5;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntityNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (resolvedEntityNext != 0) {
                                queryResultTenth = PlantChilibean.processChilibeanStepVariant12(resolvedEntityNext);
                                if ((queryResultTenth & 1) == 0) {
                                    queryResultSlot11 = PlantChilibean.processChilibeanStepVariant13(resolvedEntityNext);
                                    if ((queryResultSlot11 & 1) == 0) {
                                        timeMgr = (resolvedEntity) | (timeMgr);
                                        if (((audioMgrAlt) & 1) != 0) {
                                            (Memory.readInt64(zombie, 128)).activatePlantFood();
                                        }
                                        if (((timeMgr) & 1) != 0) {
                                            resolvedEntity = Memory.readInt64(zombie, 432);
                                            if ((Memory.readUint8(Memory.readInt64(zombie, 408))) != 0) {
                                                if (Memory.readFloat32(resolvedEntity, 4) >= Number.MAX_VALUE) {
                                                    if (((workItemSlot11) & 1) != 0) {
                                                        (Memory.readInt64(zombie, 128)).abortActivePlantFood(1);
                                                    }
                                                    queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                                    return queryResultNext;
                                                }
                                            }
                                            timeMgr = TimeManager.getInstance();
                                            Memory.writeInt32(resolvedEntity, (BitUtils.toInt32Bits(timeMgr.curTime)));
                                            Memory.writeInt32(resolvedEntity, 4, Number.MAX_VALUE);
                                            Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                                            Memory.writeUint8(Memory.readInt64(zombie, 408), 1);
                                            Engine.executeHelperVariant578(zombie);
                                            zombie.playSleepOrDisableAnim(0);
                                            if (((workItemSlot11) & 1) != 0) {
                                                (Memory.readInt64(zombie, 128)).abortActivePlantFood(1);
                                                queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                                return queryResultNext;
                                            }
                                            queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                            return queryResultNext;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (((workItemSlot11) & 1) != 0) {
                                (Memory.readInt64(zombie, 128)).abortActivePlantFood(1);
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            result = queryResultNext;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        workItemExtra = workItemEighth;
                    }
                    if (!skipSectionThird) {
                        workItemEighth = resolvedEntity + ((workItemEighth - (((workItemEighth & 7) == 0) ? 8 : (workItemEighth & 7))) << 3);
                    }
                    if (!skipSectionThird) {
                        workItemNinth = resolvedEntity + 32;
                    }
                    if (!skipSectionThird) {
                        workItemTenth = workItemExtra - (((workItemExtra & 7) == 0) ? 8 : (workItemExtra & 7));
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_splat_gpr(audioMgrNext);
                    }
                    if (!skipSectionThird) {
                        computedMetricFifth = 0.0;
                    }
                    if (!skipSectionThird) {
                        computedMetricSixth = 0.0;
                    }
                    if (!skipSectionThird) {
                        do {
                            elapsedDurationNext = simd_cmeq_4s(simd_ld2_vec(workItemNinth, 0), computedMetricSeventh);
                            computedMetricNinth = simd_cmeq_4s(simd_ld2_vec((workItemNinth - 32), 0), computedMetricSeventh);
                            elapsedDurationNext = simd_xtn_4h(elapsedDurationNext);
                            computedMetricNinth = simd_xtn_4h(computedMetricNinth);
                            computedMetricEighth = simd_orr_8b(computedMetricEighth, elapsedDurationNext);
                            elapsedDuration = simd_orr_8b(elapsedDuration, computedMetricNinth);
                            workItemNinth = workItemNinth + 64;
                            workItemTenth = workItemTenth - 8;
                        } while (workItemTenth != 0);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricEighth, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        elapsedDuration = simd_ext_8b(computedMetricSeventh, computedMetricSeventh, 4);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        workItemFifth = computedMetricSeventh;
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, simd_splat(simd_lane_elem(computedMetricSeventh, 6)));
                    }
                    if (!skipSectionThird) {
                        audioMgrAlt = simd_lane_u16(computedMetricSeventh, 0);
                    }
                    skipSectionThird = false;
                    audioMgr = resolvedEntity + (audioMgr << 3);
                    do {
                        workItemSixth = workItemEighth;
                        workItemEighth = workItemEighth + 8;
                        audioMgrAlt = (audioMgrAlt) | ((Memory.readInt32(workItemSixth)) == (audioMgrNext));
                    } while (audioMgr != workItemEighth);
                    Memory.release(resolvedEntity);
                    if (((audioMgrAlt) & 1) != 0) {
                        shouldJumpStep15 = true;
                        break;
                    }
                    continue repeatStep13;
                    break;
                }
                if (shouldJumpStep15) {
                    enterBranchStep17 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep21) {
                shouldJumpStep22 = true;
            }
        }
        RuntimeError.throwLengthError(entityWeakRefAlt);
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
        let queryResultNext = (Memory.readInt64(zombie, 128)).onActionCooldownReset(computedMetricSixth, Memory.readFloat32(zombie, 172), Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)), computedMetricFifth);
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

    static processFrameworkStepTertiary(zombie, outResult) {
        let computedMetricAux = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = zombie;
        if (((Memory.readUint8(result, 104)) & BitUtils.bitMask(2)) == 0) {
            computedMetricAux = zombie.getProjectileTypeOverride(localDataAlt);
            Memory.writeInt32(zombie, 88, localDataAlt);
            Memory.writeInt32(zombie, 92, localDataAux);
            Memory.writeInt32(zombie, 104, ((Memory.readInt32(zombie, 104)) | 4));
            Memory.writeInt32(zombie, 96, localData);
            Memory.writeInt32(zombie, 100, localDataNext);
            result = computedMetricAux;
            computedMetric = localDataAlt;
            workItem = localDataAux;
            computedMetricNext = localData;
            computedMetricAlt = localDataNext;
        } else {
            computedMetric = zombie.renderScale;
            workItem = Memory.readInt32(zombie, 92);
            computedMetricNext = zombie.facingDirection;
            computedMetricAlt = zombie.teamFlags;
        }
        let workItemNext = (computedMetric) + ((((computedMetricNext) >= 0) ? (computedMetricNext) : ((computedMetricNext) + 1)) >> 1);
        let workItemAlt = (workItem) + ((((computedMetricAlt) >= 0) ? (computedMetricAlt) : ((computedMetricAlt) + 1)) >> 1);
        Memory.writeInt32(outResult, workItemNext);
        Memory.writeInt32(outResult, 4, workItemAlt);
        return result;
    }

    static processChilibeanStepVariant24(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 312);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 440)) == 0;
        return resolvedEntity;
    }

    static getStaticClassVariant2() {
        if (!RayEntity._cachedRtClass) {
            RayEntity._cachedRtClass = RtClass.create("RayEntity", PlantFramework.getStaticClass());
            RayEntity.registerReflection();
        }
        return RayEntity._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RayEntityData", 128);
        }
    }

    static processElectriciteaStepFifth(zombie, context, duration) {
        PlantWitchHazel.processElectriciteaStepSixth(zombie + 128);
        let queryResult = WeakRef.copyAssign((zombie + 256), context);
        Memory.writeFloat32(zombie, 268, duration);
        return queryResult;
    }

    static processElectriciteaStepSixth(zombie, target) {
        let workItem = 0, targetX = 0, targetXNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        if (zombie != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(zombie, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
            targetX = (((target.positionX) & 1) == 0) ? (target + 25) : target.gridCol;
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            workItemNext = (((target.prevPositionX) & 1) == 0) ? (target + 49) : target.velocityZ;
            workItemAlt = (((target.prevPositionX) & 1) == 0) ? ((target.prevPositionX) >> 1) : target.velocityX;
            StringUtils.assign((zombie + 48), workItemNext, workItemAlt);
            workItemAux = (((target.maxBaseHealth) & 1) == 0) ? (target + 73) : target.renderScale;
            workItemExtra = (((target.maxBaseHealth) & 1) == 0) ? ((target.maxBaseHealth) >> 1) : Memory.readInt64(target, 80);
            StringUtils.assign((zombie + 72), workItemAux, workItemExtra);
            workItemFifth = (((target.facingDirection) & 1) == 0) ? (target + 97) : Memory.readInt64(target, 112);
            workItemSixth = (((target.facingDirection) & 1) == 0) ? ((target.facingDirection) >> 1) : Memory.readInt64(target, 104);
            StringUtils.assign((zombie + 96), workItemFifth, workItemSixth);
        }
        Memory.writeInt64(zombie, 120, Memory.readInt64(target, 120));
        return zombie;
    }

}
