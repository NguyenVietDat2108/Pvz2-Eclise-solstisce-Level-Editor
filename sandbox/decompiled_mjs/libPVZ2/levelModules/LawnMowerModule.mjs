/**
 * LawnMowerModule extends LevelModule
 * Hierarchy: LawnMowerModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LawnMowerModule extends LevelModule {
    constructor() {
        super();
        this.respawnsRemaining = [];
        this.purchaseButtons = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!LawnMowerModule._cachedRtClass) {
            LawnMowerModule._cachedRtClass = RtClass.create("LawnMowerModule", LevelModule.getStaticClass());
            LawnMowerModule.registerReflection();
        }
        return LawnMowerModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = LawnMowerModule.ClassDescriptor;
        workItem = this.purchaseButtons;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleTertiary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.purchaseButtons;
                this.cachedHandleTertiary = workItem;
                Memory.release(result);
                result = this.respawnsRemaining;
                if (result != 0) {
                this.cachedHandle = result;
                Memory.release(result);
                }
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleTertiary = workItem;
            Memory.release(result);
        }
        result = this.respawnsRemaining;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = LawnMowerModule.ClassDescriptor;
        workItem = this.purchaseButtons;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleTertiary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.purchaseButtons;
            } else {
                result = workItem;
            }
            this.cachedHandleTertiary = workItem;
            Memory.release(result);
        }
        result = this.respawnsRemaining;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let localData = 0, computedMetric = 0;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, LawnMowerModule.staticDescriptorPrimary));
        let queryResult = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot143, computedMetric);
        return queryResult;
    }

    onWaveStarted() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        entityWeakRef = Memory.readInt64(LawnMowerModule.staticDescriptorPrimary);
        if (entityWeakRef == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            entityWeakRef = Memory.readInt64(workItem, 4008);
        }
        entityWeakRef.destroyAndFree();
        workItem = queryResult;
        workItemNext = engine.app;
        resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
        if ((Memory.readUint8(workItem, 436)) != 0) {
            queryResultNext = Engine.executeHelperVariant656();
            Engine.executeHelperVariant548(resolvedEntity, localData);
            queryResultAlt = Engine.executeHelperVariant437(queryResultNext, localData);
            workItem = queryResultAlt;
            localDataFifth = 0;
            localDataSixth = 0;
            localDataFifth = 16;
            if (workItem != 0) {
                queryResultAux = Engine.executeHelperVariant656();
                queryResultExtra = LawnMowerModule.processTreasureYetiStep(queryResultAux, workItem);
                result = queryResultExtra;
                entityWeakRef = queryResultExtra + 56;
                if (localDataFifth != (result + 56)) {
                    computedMetric = (((result.velocityX) & 1) == 0) ? ((result.velocityX) >> 1) : result.velocityZ;
                    StringUtils.assign(localDataFifth, ((((result.velocityX) & 1) != 0) ? result.maxBaseHealth : (entityWeakRef + 1)), computedMetric);
                }
            }
            Engine.executeHelperVariant710(localDataFifth, localDataExtra);
            queryResultFifth = LawnMowerModule.processEightiesStageStepVariant9(resolvedEntity, localDataExtra);
            LawnMowerModule.processEightiesStageStepFourth(localData, queryResultFifth);
            queryResultSixth = LawnMowerModule.processDangerRoomLevelIntroStepVariant43(localData, 0);
            Memory.writeUint8((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 737, (queryResultSixth & 1));
            queryResultSeventh = LawnMowerModule.processDangerRoomLevelIntroStepVariant43(localData, 1);
            Memory.writeUint8((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 738, (queryResultSeventh & 1));
            queryResultEighth = LawnMowerModule.processDangerRoomLevelIntroStepVariant43(localData, 2);
            Memory.writeUint8((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 739, (queryResultEighth & 1));
            queryResultNinth = LawnMowerModule.processDangerRoomLevelIntroStepVariant43(localData, 3);
            Memory.writeUint8((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 740, (queryResultNinth & 1));
            queryResultTenth = LawnMowerModule.processDangerRoomLevelIntroStepVariant43(localData, 4);
            Memory.writeUint8((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 741, (queryResultTenth & 1));
            if (resolvedEntity == 0) {
                result = localDataNext;
                if (result != 0) {
                Memory.release(result);
                }
                queryResultSlot11 = this.processLawnMowerModuleStepSecondary();
                return queryResultSlot11;
            }
            entityWeakRef = localDataAux;
            if (entityWeakRef == resolvedEntity) {
                result = resolvedEntity;
                Memory.release(result);
                result = localDataNext;
                if (result != 0) {
                Memory.release(result);
                }
                queryResultSlot11 = this.processLawnMowerModuleStepSecondary();
                return queryResultSlot11;
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 16;
            } while (resolvedEntity != entityWeakRef);
            result = localDataAlt;
            Memory.release(result);
            result = localDataNext;
            if (result != 0) {
            Memory.release(result);
            }
            queryResultSlot11 = this.processLawnMowerModuleStepSecondary();
            return queryResultSlot11;
        }
        let queryResultSlot12 = LawnMowerModule.processLawnMowerModuleStepTertiary();
        Memory.writeUint8((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472)) + 741, ((queryResultSlot12 != 1) * EngineGlobals.staticSlot110));
        Memory.writeInt32((Memory.readInt64((Memory.readInt64(workItemNext)) + 2472) + 737), ((queryResultSlot12 != 1) * EngineGlobals.staticSlot110));
        queryResultSlot11 = this.processLawnMowerModuleStepSecondary();
        return queryResultSlot11;
        if (result != 0) {
            Memory.release(result);
        }
        queryResultSlot11 = this.processLawnMowerModuleStepSecondary();
        return queryResultSlot11;
    }

    static getStaticClass() {
        if (!LevelMutatorMowerSpawnModule._cachedRtClass) {
            LevelMutatorMowerSpawnModule._cachedRtClass = RtClass.create("LevelMutatorMowerSpawnModule", LevelModule.getStaticClass());
            LevelMutatorMowerSpawnModule.registerReflection();
        }
        return LevelMutatorMowerSpawnModule._cachedRtClass;
    }

    static processLawnMowerModuleStep() {
        let queryResult = Engine.executeHelperVariant64();
        return Memory.readInt32(queryResult, 124);
    }

    static processEightiesStageStep(zombie) {
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt64(zombie, 96, 0);
        let queryResult = StringUtils.assign(zombie, LawnMowerModule.staticDescriptorPrimary, 0);
        Memory.writeUint8(zombie, 32, 0);
        Memory.writeInt64(zombie, 64, 0);
        Memory.writeInt32(zombie, 72, 0);
        Memory.writeFloat64(zombie, 24, simd_splat_imm(4294967297));
        Memory.writeUint16(zombie, 34, 255);
        Memory.writeInt64(zombie, 48, zombie.gridCol);
        Memory.writeUint16(zombie, 76, 1);
        return queryResult;
    }

    static processEightiesStageStepFourth(zombie, target) {
        let workItemNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt64(zombie, 96, 0);
        result = zombie;
        workItem = zombie + 40;
        if (result != target) {
            workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            queryResult = StringUtils.assign(zombie, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNext);
            result = queryResult;
        }
        Memory.writeInt64(zombie, 24, target.positionX);
        Memory.writeUint8(zombie, 32, (target.positionZ));
        Memory.writeUint16(zombie, 34, (Memory.readUint16(target, 34)));
        if (zombie != target) {
            queryResultNext = Engine.executeHelperVariant168(zombie, target.gridCol, target.prevPositionX);
            result = queryResultNext;
        }
        Memory.writeInt64(zombie, 64, target.velocityZ);
        Memory.writeInt32(zombie, 72, (target.maxBaseHealth));
        Memory.writeUint8(zombie, 76, (Memory.readUint8(target, 76)));
        Memory.writeUint8(zombie, 77, (Memory.readUint8(target, 77)));
        return result;
    }

    static processDangerRoomLevelIntroStepVariant43(zombie, target) {
        let workItem = ((1 << ((target + 1) & 31)) & (Memory.readUint16(zombie, 34))) != 0;
        return workItem;
    }

    static processEightiesStageStepSeventh(zombie) {
        let queryResultFifth = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, allocatedBufferAlt = 0, queryResult = 0, workItemNext = 0, allocatedBufferAux = 0, queryResultNext = 0, allocatedBufferExtra = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, timeMgr = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0;
        Memory.writeInt32(zombie, 24, 1);
        Memory.writeUint8(zombie, 32, 0);
        timeMgr = 1;
        if (Memory.readInt64(LawnMowerModule.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(64);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
            Memory.writeInt64((allocatedBuffer + 40), 0);
            Memory.writeInt64(workItemSeventh, 208, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, 48, 0);
            Memory.writeInt32(allocatedBuffer, 56, (timeMgr));
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
            Memory.writeUint8(allocatedBuffer, 60, 0);
        }
        Memory.writeInt32(zombie, 72, 0);
        Memory.writeUint16(zombie, 34, 255);
        Memory.writeUint16(zombie, 76, (timeMgr));
        Engine.executeHelperVariant513();
        LawnMowerModule.processDangerRoomLevelIntroStepVariant70(zombie, entityWeakRef);
        Memory.writeInt64((zombie + 40) + 8, zombie.gridCol);
        workItemSeventh = zombie + 40;
        workItemEighth = queryResultExtra;
        timeMgr = WeakRef.resolve(entityWeakRef);
        workItemNinth = localData;
        workItemSlot13 = workItemEighth.gridCol;
        workItemSlot14 = workItemEighth.prevPositionX;
        shouldJumpStep16 = false;
        shouldJumpStep22 = false;
        shouldJumpStep27 = false;
        stepGuard: {
            shouldJumpStep21 = false;
            shouldJumpStep26 = false;
            if (workItemSlot13 != workItemSlot14) {
                workItemSlot12 = workItemNinth | 1;
                shouldJumpStep20 = false;
                shouldJumpStep25 = false;
                do {
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = 0;
                    shouldJumpStep24 = false;
                    if (((Memory.readUint8(workItemSlot13)) & 1) == 0) {
                        localDataAlt = Memory.readInt64(workItemSlot13, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot13));
                    } else {
                        workItemEighth = Memory.readInt64(workItemSlot13, 8);
                        if (workItemEighth >= -16) break stepGuard;
                        workItemNinth = Memory.readInt64(workItemSlot13, 16);
                        shouldJumpStep23 = false;
                        if (workItemEighth < 23) {
                            localData = workItemEighth << 1;
                            workItemTenth = workItemSlot12;
                            if (workItemEighth != 0) {
                                shouldJumpStep23 = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemEighth + 16) & 18446744073709551600);
                            localData = ((workItemEighth + 16) & 18446744073709551600) | 1;
                            workItemTenth = allocatedBufferNext;
                            Memory.copy(workItemTenth, workItemNinth, workItemEighth);
                        }
                        if (shouldJumpStep23) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            Memory.writeUint8(workItemTenth + workItemEighth, 0);
                        }
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    queryResultFifth = Engine.executeHelperVariant512(timeMgr, localData);
                    localDataAux = queryResultFifth;
                    result = queryResultFifth;
                    computedMetric = zombie.prevPositionX;
                    shouldJumpStep19 = false;
                    if (computedMetric < (zombie.velocityX)) {
                        Memory.writeInt32(computedMetric, (result));
                        Memory.writeInt64(zombie, 48, (computedMetric + 4));
                        if ((localData & 1) != 0) {
                            shouldJumpStep19 = true;
                        }
                    } else {
                        Engine.executeHelperVariant164(workItemSeventh, localDataAux);
                        if ((localData & 1) != 0) {
                            Memory.release(localDataAlt);
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                        break;
                    }
                    workItemSlot13 = workItemSlot13 + 24;
                } while (workItemSlot14 != workItemSlot13);
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                }
                if (!shouldJumpStep26) {
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                }
            }
            if (shouldJumpStep26) {
                shouldJumpStep27 = true;
            }
            if (!shouldJumpStep27) {
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                }
                if (!shouldJumpStep22) {
                    localData = 0;
                    localDataNext = 0;
                    localDataAlt = 0;
                    computedMetric = 0;
                    workItemAlt = 0;
                    workItemTenth = 0;
                    workItemSlot11 = 1;
                    workItemSlot12 = 4611686018427387902;
                    shouldJumpFirst = false;
                    shouldJumpSixth = false;
                    enterBranchStep18 = false;
                    while (true) {
                        if (enterBranchStep18 || (0 < 0)) {
                            enterBranchStep18 = false;
                            Memory.writeUint8(workItemAlt, (workItemSlot11));
                            localDataNext = localDataNext + 1;
                            if (workItemTenth <= 3) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpFifth = false;
                            if (!shouldJumpFirst) {
                                shouldJumpFifth = true;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        enterBranchSeventh = Boolean(shouldJumpSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(shouldJumpFirst);
                        }
                        shouldJumpStep15 = false;
                        do {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                skipSectionFourth = Boolean(enterBranchThird);
                                if (!skipSectionFourth) {
                                    workItem = workItemAlt;
                                }
                                if (!skipSectionFourth) {
                                    workItemAlt = (workItemAlt - timeMgr) + 1;
                                }
                                if (!skipSectionFourth) {
                                    workItemSeventh = workItem - timeMgr;
                                }
                                if (!skipSectionFourth) {
                                    shouldJumpSecond = false;
                                }
                            }
                            shouldJumpStep14 = false;
                            if (enterBranchEighth || (!skipSectionFourth)) {
                                enterBranchStep9 = Boolean(enterBranchEighth);
                                shouldJumpStep13 = false;
                                if (enterBranchStep9 || (workItemAlt >= 0)) {
                                    enterBranchStep10 = Boolean(enterBranchStep9);
                                    if (!enterBranchStep10) {
                                        computedMetric = computedMetric - timeMgr;
                                    }
                                    shouldJumpStep12 = false;
                                    if (!enterBranchStep10) {
                                        shouldJumpStep11 = false;
                                        if (computedMetric <= workItemSlot12) {
                                            workItemNinth = ((computedMetric << 1) < workItemAlt) ? workItemAlt : (computedMetric << 1);
                                            if (workItemNinth != 0) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                workItemEighth = 0;
                                            }
                                        } else {
                                            workItemNinth = 9223372036854775807;
                                            allocatedBufferAlt = Memory.allocate(workItemNinth);
                                            workItemEighth = allocatedBufferAlt;
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                    if (shouldJumpStep12) {
                                        shouldJumpStep13 = true;
                                    }
                                    if (!shouldJumpStep13) {
                                        if (!enterBranchStep10) {
                                            Memory.writeUint8((workItemEighth + workItemSeventh), (workItemSlot11));
                                        }
                                        if (!enterBranchStep10) {
                                            if (workItemSeventh >= 1) {
                                                Memory.copy(workItemEighth, timeMgr, workItemSeventh);
                                            }
                                        }
                                        if (!enterBranchStep10) {
                                            if (timeMgr != 0) {
                                                Memory.release(timeMgr);
                                            }
                                        }
                                        if (!enterBranchStep10) {
                                            if (workItemTenth <= 3) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                        if (enterBranchStep10 || (!shouldJumpSecond)) {
                                            Memory.writeUint16(zombie, 34, ((Memory.readUint16(zombie, 34)) | 1));
                                            timeMgr = TimeManager.getInstance();
                                            queryResult = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResult);
                                            computedMetric = (Memory.readUint16(zombie, 34)) & 1;
                                            workItemAlt = localData;
                                            workItemAux = localDataNext - localData;
                                            if ((localDataNext - workItemAlt) != 0) {
                                                workItemExtra = 1;
                                                workItemFifth = 0;
                                                do {
                                                    workItemSixth = workItemFifth + 1;
                                                    if ((Memory.readUint8(workItemAlt + workItemFifth)) != 0) {
                                                        workItemNext = ((workItemExtra) << (((workItemFifth) + 1) & 31)) | ((computedMetric) & 65535);
                                                        computedMetric = workItemNext;
                                                    }
                                                    workItemFifth = workItemSixth;
                                                } while (workItemAux != workItemFifth);
                                            }
                                            Memory.writeUint16(zombie, 34, (computedMetric));
                                            timeMgr = Memory.readInt64(workItemSeventh, 16);
                                            if (timeMgr == 0) {
                                                allocatedBufferAux = Memory.allocate(104);
                                                Memory.fill(allocatedBufferAux, 0, 104);
                                                Memory.writeInt64(workItemSeventh, 16, allocatedBufferAux);
                                                Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferAux;
                                            }
                                            queryResultNext = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResultNext);
                                            timeMgr = Memory.readInt64(workItemSeventh, 16);
                                            if (timeMgr == 0) {
                                                allocatedBufferExtra = Memory.allocate(104);
                                                Memory.fill(allocatedBufferExtra, 0, 104);
                                                Memory.writeInt64(workItemSeventh, 16, allocatedBufferExtra);
                                                Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferExtra;
                                            }
                                            queryResultAlt = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResultAlt);
                                            result = localData;
                                            if (result != 0) {
                                                localDataNext = result;
                                                Memory.release(result);
                                            }
                                            queryResultAux = WeakRef.clear(entityWeakRef);
                                            return queryResultAux;
                                        }
                                    }
                                }
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                }
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                                break;
                            }
                            if (!skipSectionFourth) {
                                if (!shouldJumpSecond) {
                                    RuntimeError.throwLengthError(localData);
                                }
                            }
                            skipSectionFourth = false;
                            computedMetric = localDataAlt;
                            workItemAlt = localDataNext;
                            workItemTenth = (workItemTenth) + 1;
                        } while (workItemAlt >= computedMetric);
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                        shouldJumpStep17 = false;
                        if (!shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (shouldJumpStep17) {
                            enterBranchStep18 = true;
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processTreasureYetiStep(zombie, target) {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetric = 0, computedMetricNext = 0;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 8);
        workItemAux = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
        shouldJumpFirst = false;
        if ((Memory.readInt64(zombie, 16) - workItemNext) == 0) {
            result = 0;
        } else {
            workItemAlt = 0;
            workItemAux = workItemAux >> 3;
            workItemExtra = workItem + 384;
            workItemFifth = 12297829382473034411;
            do {
                result = Memory.readInt64(workItemNext + (workItemAlt << 3));
                if (result != 0) {
                    computedMetric = result.gridCol - result.positionZ;
                    computedMetricNext = result.positionZ;
                    if (computedMetric != 0) {
                        workItemSixth = 0;
                        computedMetric = (computedMetric >> 7) * workItemFifth;
                        computedMetricNext = workItemExtra - computedMetricNext;
                        do {
                            computedMetricNext = computedMetricNext - 384;
                            if (computedMetricNext == 0) {
                                return result;
                            }
                            workItemSixth = workItemSixth + 1;
                        } while (computedMetric > workItemSixth);
                    }
                }
                workItemAlt = workItemAlt + 1;
            } while (workItemAux > workItemAlt);
            shouldJumpFirst = true;
        }
        return result;
    }

    static processEightiesStageStepVariant9(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetric = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Memory.readInt64(zombie, 568);
        entityWeakRef = Memory.readInt64(zombie, 576) - Memory.readInt64(zombie, 568);
        workItemAlt = zombie;
        timeMgr = target;
        shouldJumpThird = false;
        if (entityWeakRef != 0) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemAux = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            workItemExtra = 4294967296;
            workItemSixth = 0;
            workItemSeventh = 0;
            workItemEighth = localData + 16;
            computedMetric = (entityWeakRef >> 3) * 5675921253449092805;
            workItemNinth = workItem;
            shouldJumpSecond = false;
            do {
                entityWeakRef = Memory.readUint8(workItemEighth - 16);
                if ((entityWeakRef & 1) == 0) {
                    result = workItemEighth - 15;
                    workItemFifth = entityWeakRef >> 1;
                } else {
                    result = Memory.readInt64(workItemEighth);
                    workItemFifth = Memory.readInt64(workItemEighth - 8);
                }
                shouldJumpFirst = false;
                stepGuard: {
                    if (((workItemNinth < workItemFifth) ? workItemNinth : workItemFifth) != 0) {
                        queryResultNext = Memory.compare(result, workItemAux);
                        if (queryResultNext != 0) break stepGuard;
                    }
                    if (workItemFifth == workItemNinth) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                workItemSixth = workItemSixth + workItemExtra;
                workItemSeventh = workItemSeventh + 1;
                workItemEighth = workItemEighth + 104;
            } while (computedMetric > workItemSeventh);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        do {
            skipSectionFifth = Boolean(enterBranchFourth);
            if (!skipSectionFifth) {
                LawnMowerModule.processEightiesStageStep(localDataNext);
            }
            if (!skipSectionFifth) {
                if (localDataNext != target) {
                    workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    StringUtils.assign(localDataNext, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNext);
                }
            }
            if (!skipSectionFifth) {
                LawnMowerModule.processEightiesStageStepSeventh(localDataNext);
            }
            if (!skipSectionFifth) {
                timeMgr = TimeManager.getInstance();
            }
            if (!skipSectionFifth) {
                queryResult = Engine.executeHelperVariant503(timeMgr);
            }
            if (!skipSectionFifth) {
                result = Memory.readInt64(zombie, 576);
            }
            shouldJumpSeventh = false;
            if (!skipSectionFifth) {
                shouldJumpSixth = false;
                if (result != Memory.readInt64(zombie, 584)) {
                    LawnMowerModule.processEightiesStageStepFourth(result, localDataNext);
                    Memory.writeInt64(zombie, 576, (Memory.readInt64(zombie, 576) + 104));
                    timeMgr = Memory.readInt64(zombie, 576) + 104;
                    if (zombie != 0) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        result = localDataAlt;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        return timeMgr - 104;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                if (!skipSectionFifth) {
                    LawnMowerModule.processEightiesStageStepVariant10((zombie + 568), localDataNext);
                }
                if (!skipSectionFifth) {
                    timeMgr = Memory.readInt64(zombie, 576);
                }
            }
            if (enterBranchEighth || (!skipSectionFifth)) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                if (enterBranchStep9 || (zombie != 0)) {
                    entityWeakRef = localDataExtra;
                    if (entityWeakRef != zombie) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 16;
                        } while (zombie != entityWeakRef);
                        result = localDataAux;
                        Memory.release(result);
                        result = localDataAlt;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        return timeMgr - 104;
                    }
                    result = zombie;
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                result = localDataAlt;
            }
            if (!skipSectionFifth) {
                if (result != 0) {
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                workItemAlt = timeMgr - 104;
            }
            if (!skipSectionFifth) {
                return workItemAlt;
            }
            skipSectionFifth = false;
        } while (((workItemSeventh) & BitUtils.bitMask(31)) != 0);
        return localData + ((workItemSixth >> 32) * 104);
    }

    static processDangerRoomLevelIntroStepVariant64(zombie) {
        let shouldJumpFirst = false;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        workItem = Memory.readInt64(zombie, 8);
        do {
            workItemNext = Memory.readInt64(zombie, 16);
            shouldJumpFirst = false;
            if (workItemNext != workItem) {
                Memory.writeInt64(zombie, 16, (workItemNext - 104));
                workItemAlt = workItemNext - 104;
                workItemAux = Memory.readInt64(workItemNext - 24);
                if (workItemAux != 0) {
                    entityWeakRef = Memory.readInt64(workItemNext - 16);
                    if (entityWeakRef != workItemAux) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 16;
                        } while (workItemAux != entityWeakRef);
                        result = Memory.readInt64(workItemNext - 24);
                    } else {
                        result = workItemAux;
                    }
                    Memory.writeInt64(workItemNext - 16, workItemAux);
                    Memory.release(result);
                }
                result = Memory.readInt64(workItemNext - 64);
                if (result != 0) {
                    Memory.writeInt64(workItemNext - 56, result);
                    Memory.release(result);
                }
                if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    Memory.release(Memory.readInt64(workItemNext - 88));
                    shouldJumpFirst = true;
                }
            }
        } while (shouldJumpFirst);
        result = Memory.readInt64(zombie);
        if (result != 0) {
            return Memory.release(result);
        }
        return result;
    }

    static processEightiesStageStepVariant10(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetricNext = 0, workItem = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, workItemNext = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, computedMetricExtra = 0, workItemExtra = 0;
        let computedMetricFifth = 0, computedMetricSixth = 0, localData = 0, computedMetricSeventh = 0;
        computedMetricAlt = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 5675921253449092805) + 1;
        workItemNext = Memory.readInt64(zombie);
        computedMetricAux = 5675921253449092805;
        workItemAlt = target;
        computedMetricExtra = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 5675921253449092805;
        workItemExtra = 177372539170284150;
        shouldJumpSecond = false;
        if (computedMetricAlt <= workItemExtra) {
            computedMetricNext = (((Memory.readInt64(zombie, 16) - workItemNext) >> 3) * computedMetricAux) >= (88686269585142075);
            workItem = workItemNext;
            workItemNext = zombie + 16;
            computedMetricAux = ((Memory.readInt64(zombie, 16) - workItem) >> 3) * computedMetricAux;
            shouldJumpFirst = false;
            if (!computedMetricNext) {
                computedMetricSixth = 0;
                localData = workItemNext;
                workItemAux = computedMetric + 24;
                workItemExtra = ((computedMetricAux << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricAux << 1);
                if (workItemExtra != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    result = 0;
                }
            } else {
                computedMetricSixth = 0;
                localData = workItemNext;
                workItemAux = computedMetric + 24;
                allocatedBuffer = Memory.allocate(workItemExtra * 104);
                result = allocatedBuffer;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                computedMetricFifth = result + (computedMetricExtra * 104);
                computedMetricSixth = result + (workItemExtra * 104);
                computedMetricSeventh = result + (computedMetricExtra * 104);
                LawnMowerModule.processEightiesStageStepFourth((result + (computedMetricExtra * 104)), target);
                computedMetricFifth = computedMetricFifth + 104;
                workItemNext = computedMetricFifth + 104;
                workItemAlt = Memory.readInt64(zombie, 8);
                computedMetricExtra = Memory.readInt64(zombie);
                if (workItemAlt != computedMetricExtra) {
                    computedMetricAlt = computedMetricSeventh;
                    do {
                        LawnMowerModule.processEightiesStageStepFourth((computedMetricAlt - 104), (workItemAlt - 104));
                        computedMetricSeventh = computedMetricSeventh - 104;
                        computedMetricAlt = computedMetricSeventh - 104;
                        workItemAlt = workItemAlt - 104;
                    } while (computedMetricExtra != workItemAlt);
                    workItemNext = computedMetricFifth;
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, workItemNext);
                    Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                    Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                    queryResult = LawnMowerModule.processDangerRoomLevelIntroStepVariant64(computedMetric);
                    return queryResult;
                }
                computedMetricAlt = computedMetricSeventh;
                Memory.writeInt64(zombie, computedMetricAlt);
                Memory.writeInt64(zombie, 8, workItemNext);
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                queryResult = LawnMowerModule.processDangerRoomLevelIntroStepVariant64(computedMetric);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LawnMowerModule", 72);
        }
    }

    processLawnMowerModuleStepSecondary() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant64(this);
        localData = ((Memory.readUint8(queryResult, 204)) == 0) ? 0 : 2147483647;
        let queryResultNext = LawnMowerModule.processLawnMowerModuleStepTertiary();
        result = queryResultNext;
        workItemAux = ((Memory.readUint8(queryResult, 204)) == 0) ? 0 : 2147483647;
        stepGuard: {
            if ((result - 1) >= 2) {
                if ((result) == 3) {
                    workItemAux = 2147483647;
                    localData = workItemAux;
                    break stepGuard;
                }
                if ((result) != 4) break stepGuard;
                workItemAux = 1;
                localData = workItemAux;
            } else {
                localData = 0;
                workItemAux = 0;
            }
        }
        workItem = this.cachedHandle;
        workItemNext = this.cachedHandleSecondary;
        workItemAlt = this.respawnsRemaining;
        stepGuardSecond: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            enterBranchFourth = false;
            while (true) {
                enterBranchStep9 = false;
                while (true) {
                    enterBranchStep14 = false;
                    while (true) {
                        if (enterBranchStep14 || (enterBranchStep9 || (enterBranchFourth || (workItem != workItemNext)))) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                                if (!enterBranchStep10) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    if (!enterBranchFifth) {
                                        Memory.writeInt32(workItem, (workItemAux));
                                        this.cachedHandle = workItem + 4;
                                        workItem = workItem + 4;
                                        if (workItem == workItemNext) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep15 || (enterBranchStep10 || (enterBranchFifth || (!shouldJumpThird)))) {
                                if (!enterBranchStep15) {
                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                    if (!enterBranchStep11) {
                                        enterBranchSixth = Boolean(enterBranchFifth);
                                    }
                                }
                                enterBranchStep14 = false;
                                if (!enterBranchStep11) {
                                    if (!enterBranchSixth) {
                                        Memory.writeInt32(workItem, localData);
                                    }
                                }
                                if (!enterBranchStep11) {
                                    if (!enterBranchSixth) {
                                        this.cachedHandle = workItem + 4;
                                    }
                                }
                                if (!enterBranchStep11) {
                                    if (!enterBranchSixth) {
                                        workItem = workItem + 4;
                                    }
                                }
                                if (!enterBranchStep11) {
                                    if (!enterBranchSixth) {
                                        if (workItem == workItemNext) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                                if (enterBranchStep11 || (enterBranchSixth || (!shouldJumpFirst))) {
                                    if (!enterBranchStep11) {
                                        skipSectionSeventh = Boolean(enterBranchSixth);
                                    }
                                    enterBranchStep9 = false;
                                    if (!skipSectionSeventh) {
                                        Memory.writeInt32(workItem, localData);
                                    }
                                    if (!skipSectionSeventh) {
                                        this.cachedHandle = workItem + 4;
                                    }
                                    if (!skipSectionSeventh) {
                                        workItem = workItem + 4;
                                    }
                                    if (!skipSectionSeventh) {
                                        if (workItem == workItemNext) break stepGuardSecond;
                                    }
                                    skipSectionSeventh = false;
                                    enterBranchFourth = false;
                                    Memory.writeInt32(workItem, localData);
                                    this.cachedHandle = workItem + 4;
                                    workItem = workItem + 4;
                                    if (workItem == workItemNext) {
                                        queryResultAlt = IntVector.pushBackSlowPath(workItemAlt, localData);
                                        return queryResultAlt;
                                    }
                                    Memory.writeInt32(workItem, localData);
                                    this.cachedHandle = workItem + 4;
                                    return result;
                                }
                            }
                        }
                        shouldJumpStep13 = false;
                        if (!shouldJumpThird) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                queryResultAux = IntVector.pushBackSlowPath(workItemAlt, localData);
                            }
                            if (!skipSectionSecond) {
                                result = queryResultAux;
                            }
                            if (!skipSectionSecond) {
                                workItem = this.cachedHandle;
                            }
                            if (!skipSectionSecond) {
                                workItemNext = this.cachedHandleSecondary;
                            }
                            shouldJumpStep12 = false;
                            if (!skipSectionSecond) {
                                if (workItem != workItemNext) {
                                    shouldJumpStep12 = true;
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        }
                        if (shouldJumpStep13) {
                            enterBranchStep14 = true;
                            continue;
                        }
                        break;
                    }
                    if (!skipSectionSecond) {
                        queryResultExtra = IntVector.pushBackSlowPath(workItemAlt, localData);
                    }
                    if (!skipSectionSecond) {
                        result = queryResultExtra;
                    }
                    if (!skipSectionSecond) {
                        workItem = this.cachedHandle;
                    }
                    if (!skipSectionSecond) {
                        workItemNext = this.cachedHandleSecondary;
                    }
                    shouldJumpEighth = false;
                    if (!skipSectionSecond) {
                        if (workItem != workItemNext) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        enterBranchStep9 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                queryResultFifth = IntVector.pushBackSlowPath(workItemAlt, localData);
                result = queryResultFifth;
                workItem = this.cachedHandle;
                workItemNext = this.cachedHandleSecondary;
                if (workItem != workItemNext) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
        }
        let queryResultSixth = IntVector.pushBackSlowPath(workItemAlt, localData);
        result = queryResultSixth;
        workItem = this.cachedHandle;
        if (workItem != this.cachedHandleSecondary) {
            Memory.writeInt32(workItem, localData);
            this.cachedHandle = workItem + 4;
            return result;
        }
        queryResultAlt = IntVector.pushBackSlowPath(workItemAlt, localData);
        return queryResultAlt;
    }

    static processDangerRoomLevelIntroStepVariant70(outResult) {
        let allocatedBuffer = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Engine.executeHelperVariant710(localDataExtra);
        let queryResult = NativeRuntime.toupper(Memory.readUint8(((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth));
        Memory.writeUint8((((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth), queryResult);
        Engine.executeHelperVariant725("%sDangerRoomProps", (((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth), localDataAlt);
        workItem = Memory.readInt64(LawnMowerModule.staticDescriptorPrimary);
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
        Engine.executeHelperVariant716(localDataAlt, localDataSixth);
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = Engine.executeHelperVariant730(queryResultNext, (((localDataSixth & 1) == 0) ? (localDataSixth | 4) : workItemAlt));
        localData = queryResultAlt;
        let queryResultAux = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAux, queryResultAlt);
        let queryResultExtra = WeakRef.fromObject();
        let queryResultFifth = WeakRef.equals(queryResultExtra, queryResultAlt);
        localDataNext = queryResultFifth;
        Engine.executeHelperVariant525(workItem, 10, localData, entityWeakRef);
        let queryResultSixth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSixth, localData);
        localDataNext = LawnMowerModule.staticDescriptorSecondary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        result = queryResultSeventh;
        if ((localDataAlt & 1) != 0) {
            queryResultEighth = Memory.release(localDataAux);
            result = queryResultEighth;
        }
        if ((localDataExtra & 1) != 0) {
            queryResultNinth = Memory.release(localDataFifth);
            result = queryResultNinth;
        }
        return result;
    }

    static processLawnMowerModuleStepTertiary() {
        let result = 0;
        let board = Board.getCurrent();
        let rtClass = LawnMowerModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        result = queryResult;
        if (result != 0) {
            return LawnMowerModule.processLawnMowerModuleStep();
        }
        return result;
    }

}
