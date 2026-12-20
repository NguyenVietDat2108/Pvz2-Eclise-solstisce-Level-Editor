/**
 * PowerupPurchaseIntro extends StandardLevelIntro
 * Hierarchy: PowerupPurchaseIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class PowerupPurchaseIntro extends StandardLevelIntro {
    constructor() {
        super();
        this.inIntro = null;
        this.fadeIn = null;
        this.fadeStart = null;
    }

    getRtClass() {
        if (!PowerupPurchaseIntro._cachedRtClass) {
            PowerupPurchaseIntro._cachedRtClass = RtClass.create("PowerupPurchaseIntro", StandardLevelIntro.getStaticClass());
            PowerupPurchaseIntro.registerReflection();
        }
        return PowerupPurchaseIntro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        super.handleVirtualGameObjectStep();
        result = Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary);
        }
        result.destroyAndFree();
        let queryResult = PowerupPurchaseIntro.processCamelMinigameModuleStep();
        result = queryResult;
        if ((result & 1) == 0) {
            queryResultNext = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PowerupPurchaseIntro.staticDescriptorSecondary));
            computedMetricNext = Sexy_Delegate0.ClassDescriptor;
            localDataAux = PowerupPurchaseIntro.staticDescriptorTertiary;
            result = queryResultNext;
            workItem = Memory.readInt64(queryResultNext, 456);
            computedMetric = Sexy_Delegate0.ClassDescriptor;
            if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
                Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
                Memory.writeInt64(workItem, computedMetric);
                Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
                Memory.writeInt64(workItem, 40, localDataAux);
                Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
            } else {
                Engine.executeHelperVariant45((result + 448), computedMetricNext);
            }
            queryResultAlt = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PowerupPurchaseIntro.staticDescriptorFourth));
            localDataExtra = Sexy_Delegate1_RenderQueue.ClassDescriptor;
            localDataNext = PowerupPurchaseIntro.staticDescriptorFifth;
            result = queryResultAlt;
            workItem = Memory.readInt64(queryResultAlt, 648);
            computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
            if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
                Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataExtra + 8) + 12));
                Memory.writeInt64(workItem, computedMetric);
                Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataExtra + 8));
                Memory.writeInt64(workItem, 40, localDataNext);
                Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
            } else {
                queryResultAux = Engine.executeHelperVariant110((result + 640), localDataExtra);
                result = queryResultAux;
            }
        }
        return result;
    }

    drawModuleForeground() {
        let queryResult = super.drawModuleForeground();
        this.inIntro = 0;
        return queryResult;
    }

    canSpawnWaveEntity() {
        let result = 0;
        result = Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary);
        }
        result.destroyAndFree();
        let queryResult = PowerupPurchaseIntro.processCamelMinigameModuleStep();
        return (~queryResult) & 1;
    }

    handleVirtualUICoinBank() {
        let queryResultNext = 0;
        let result = 0;
        result = Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary);
        }
        result.destroyAndFree();
        let queryResult = PowerupPurchaseIntro.processCamelMinigameModuleStep();
        result = queryResult;
        if ((result & 1) == 0) {
            queryResultNext = Engine.executeHelperVariant36("UICoinBank");
            Memory.writeInt32(queryResultNext, 144, ((Memory.readInt32(queryResultNext, 144)) & 4294967291));
            result = queryResultNext;
        }
        return result;
    }

    handleVirtualPowerupPurchaseIntroStep() {
        let workItem = 0;
        workItem = Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            workItem = Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary);
        }
        workItem.destroyAndFree();
        let queryResult = PowerupPurchaseIntro.processCamelMinigameModuleStep();
        if ((queryResult & 1) != 0) {
            return super.handleVirtualStandardLevelIntroStepTertiary();
        }
        return this.processPowerupwizardfinger();
    }

    static processBowlingBulbProjectileStepSecondary(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processPowerupPurchaseIntroStep(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 16), entityWeakRef);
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
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processCamelMinigameModuleStep(zombie) {
        let board = Board.getCurrent(zombie);
        return Engine.executeHelperVariant549(zombie, (board + 232));
    }

    static processUIPowerupHolder(zombie, target, context, options) {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultTenth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, allocatedBuffer = 0;
        let targetX = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0, resolvedEntity = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        workItemNext = target;
        workItemAlt = options;
        workItemAux = zombie;
        workItemExtra = context;
        typeDirectory = Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
        let queryResultSeventh = PowerupPurchaseIntro.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), target);
        resolvedEntity = queryResultSeventh;
        if ((typeDirectory + 16) != resolvedEntity) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        typeDirectory = zombie + 16;
        workItemFifth = Memory.readInt64(zombie, 16);
        shouldJumpFirst = false;
        shouldJumpSixth = false;
        if (Memory.readInt64(typeDirectory, 8) == Memory.readInt64(typeDirectory)) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefExtra, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            resolvedEntity = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultEighth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                targetX = queryResultEighth;
                if (targetX == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultNinth = ObjectIdTable.resolveWeakRef(targetX, entityWeakRefNext);
                    resolvedEntity = queryResultNinth;
                }
            }
        } else {
            workItemSixth = 0;
            workItemSeventh = 0;
            shouldJumpFifth = false;
            do {
                resolvedEntity = WeakRef.resolve(workItemFifth + workItemSixth);
                PowerupPurchaseIntro.processPowerupPurchaseIntroStep(resolvedEntity);
                workItemFifth = queryResultTenth;
                resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
                shouldJumpSecond = false;
                shouldJumpFourth = false;
                if (resolvedEntity != workItemFifth) {
                    workItemFifth = Memory.readInt64(zombie, 16);
                    workItemSixth = workItemSixth + 8;
                    workItemSeventh = workItemSeventh + 1;
                    if (((zombie.positionX - workItemFifth) >> 3) > workItemSeventh) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpThird = false;
                    if (!shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                    break;
                }
            } while (shouldJumpSecond);
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                queryResultAlt = WeakRef.clear(entityWeakRefExtra);
                return queryResultAlt;
                resolvedEntity = 0;
            }
        }
        WeakRef.clear(entityWeakRefNext);
        workItem = resolvedEntity + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        }
        let queryResultSlot11 = Engine.executeHelperVariant819();
        let queryResultSlot12 = Board.createBoardEffect(queryResultSlot11, 80, 1);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
        WeakRef.copyAssign((queryResultSlot12 + 16), entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        Memory.writeUint8(queryResultSlot12, 25, ((workItemExtra) & 1));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultSlot12 + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        targetX = zombie.positionX;
        if (targetX < (zombie.positionZ)) {
            WeakRef.copyHandle(targetX, entityWeakRefNext);
            Memory.writeInt64(zombie, 24, (zombie.positionX + 8));
        } else {
            PowerupPurchaseIntro.processPowerupPurchaseIntroStepSecondary(typeDirectory, entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultSlot13 = Engine.executeHelperVariant36("UIPowerupHolder");
        workItemAux = queryResultSlot13;
        if (workItemAux == 0) {
            queryResultAux = WeakRef.fromObject();
            queryResultSlot14 = Engine.executeHelperVariant730(queryResultAux, "U");
            localDataAlt = queryResultSlot14;
            queryResultExtra = WeakRef.fromObject();
            WeakRef.notEquals(queryResultExtra, localDataAlt);
            queryResultFifth = WeakRef.fromObject();
            queryResultSlot15 = WeakRef.equals(queryResultFifth, localDataAlt);
            localDataAux = queryResultSlot15;
            queryResultSlot16 = Engine.executeHelperVariant37(localDataAlt, 0);
            queryResultSixth = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultSixth, localDataAlt);
            localDataAux = PowerupPurchaseIntro.staticDescriptorSecondary;
            workItemAux = queryResultSlot16;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
        PowerupPurchaseIntro.processPowerupPurchaseIntroStepTertiary(workItemAux, entityWeakRef, ((workItemAlt) & 1));
        WeakRef.clear(entityWeakRef);
        stepGuard: {
            if (((workItemAlt) & 1) == 0) {
                localDataNext = 0;
                localData = 0;
                workItemAlt = engine.messageRouter;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    localDataNext = Memory.readInt64(target, 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(target));
                } else {
                    workItemAux = Memory.readInt64(target, 8);
                    if (workItemAux >= -16) break stepGuard;
                    workItemNext = Memory.readInt64(target, 16);
                    if (workItemAux < 23) {
                        localData = workItemAux << 1;
                        workItemExtra = "UIPowerupHolder" | 1;
                        if (workItemAux != 0) {
                            Memory.copy(workItemExtra, workItemNext, workItemAux);
                            Memory.writeUint8(workItemExtra + workItemAux, 0);
                            Engine.executeHelperVariant121(workItemAlt, PowerupPurchaseIntro.staticDescriptorTertiary, computedMetric);
                            queryResultAlt = WeakRef.clear(entityWeakRefExtra);
                            return queryResultAlt;
                        }
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        Engine.executeHelperVariant121(workItemAlt, PowerupPurchaseIntro.staticDescriptorTertiary, computedMetric);
                        queryResultAlt = WeakRef.clear(entityWeakRefExtra);
                        return queryResultAlt;
                    }
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, workItemNext, workItemAux);
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                }
                Engine.executeHelperVariant121(workItemAlt, PowerupPurchaseIntro.staticDescriptorTertiary, computedMetric);
            }
            queryResultAlt = WeakRef.clear(entityWeakRefExtra);
            return queryResultAlt;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processPowerupPurchaseIntroStepSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerupPurchaseIntro", 96);
        }
    }

    processPowerupwizardfinger() {
        let computedMetricAlt = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, computedMetric = 0, localDataFifth = 0;
        PowerupPurchaseIntro.processCamelMinigameModuleStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        result = Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary);
        workItem = engine.app;
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary);
        }
        let computedMetricNext = result.destroyAndFree();
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 38;
        Memory.writeBlock128(localData, Memory.readBlock128("powerupwizardfinger"));
        PowerupPurchaseIntro.processBeghouledModuleStepVariant13(computedMetricNext, "powerupwizardfinger", 1);
        let queryResult = Engine.executeHelperVariant346(Memory.readInt64((Memory.readInt64(workItem)) + 2472));
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 38;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localData));
        PowerupPurchaseIntro.processUIPowerupHolder(queryResult, localDataNext, 0, 0);
        computedMetricAlt = "UIPowerupHolder";
        let queryResultNext = Engine.executeHelperVariant36(computedMetricAlt);
        Engine.executeHelperVariant40(queryResultNext, 1);
        computedMetricAlt = "UICoinBank";
        let queryResultAlt = Engine.executeHelperVariant36(computedMetricAlt);
        Engine.executeHelperVariant40(queryResultAlt, 1);
        computedMetricAlt = "UIPauseButton";
        let queryResultAux = Engine.executeHelperVariant36(computedMetricAlt);
        Engine.executeHelperVariant40(queryResultAux, 0);
        let queryResultExtra = Engine.executeHelperVariant64(this);
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, PowerupPurchaseIntro.staticDescriptorSecondary));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        let queryResultFifth = Engine.executeHelperVariant531(Memory.readInt64((Memory.readInt64(workItem)) + 2800), (queryResultExtra + 160), computedMetric);
        this.inIntro = 257;
        result = queryResultFifth;
        timeMgr = TimeManager.getInstance();
        this.fadeStart = BitUtils.toInt32Bits(timeMgr.curTime);
        return result;
    }

    static processCamelMinigameModuleStepTertiary(zombie) {
        let result = 0;
        result = zombie;
        if ((Memory.readInt32(result, 224)) == 4) {
            return result;
        }
        return Engine.executeHelperVariant344(result, 4);
    }

    static processPowerupPurchaseIntroStepTertiary(zombie, target, context) {
        let entityWeakRef = {};
        let localData = 0, localDataNext = 0;
        let queryResult = WeakRef.fromObject(zombie);
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "U");
        localDataNext = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localData = queryResultExtra;
        let queryResultFifth = Engine.executeHelperVariant37(localDataNext, 1);
        let queryResultSixth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultSixth, localDataNext);
        localData = PowerupPurchaseIntro.staticDescriptorPrimary;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant515(queryResultFifth, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant516(queryResultFifth, (context & 1));
        let queryResultSeventh = Engine.executeHelperVariant35();
        let computedMetric = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), (queryResultSeventh * 15.0), (queryResultSeventh * 15.0), 19.5);
        let computedMetricNext = (Memory.readInt64(zombie, 128) - Memory.readInt64(zombie, 120)) >> 3;
        let computedMetricAlt = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), ((queryResultSeventh * 19.5) * computedMetricNext));
        let computedMetricAux = (Memory.readInt32(queryResultFifth, 96)) * ((Memory.readInt64(zombie, 128) - Memory.readInt64(zombie, 120)) >> 3);
        let queryResultEighth = Engine.executeHelperVariant128(Memory.readInt64(EngineGlobals.sexyAppInstance), (queryResultSeventh + queryResultSeventh), computedMetricAux);
        Board.processBoardStep(queryResultFifth, zombie);
        let queryResultNinth = Engine.executeHelperVariant42(queryResultFifth, ((computedMetric + computedMetricAlt) + computedMetricAux), queryResultEighth);
        return queryResultNinth;
    }

    static processBeghouledModuleStepVariant13(zombie, target, context) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, allocatedBuffer = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemExtra = Memory.readInt64(zombie, 680) - Memory.readInt64(zombie, 672);
        workItemSixth = Memory.readInt64(zombie, 680);
        workItemSeventh = target;
        workItemEighth = context;
        workItemTenth = Memory.readInt64(zombie, 672);
        workItemSlot11 = ThreadRuntime.getThreadLocalStorage();
        workItemSlot13 = zombie;
        stepGuard: {
            enterBranchStep12 = false;
            while (true) {
                if (enterBranchStep12 || (workItemExtra == 0)) {
                    if (!enterBranchStep12) {
                        workItemSlot12 = -1;
                        if (((workItemEighth) & 1) != 0) break stepGuard;
                    }
                    enterBranchStep12 = false;
                    if (((workItemSlot12) & BitUtils.bitMask(31)) != 0) {
                        if (Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary) == 0) {
                            Memory.allocate(232);
                            Engine.executeHelperVariant309();
                        }
                        queryResult = Engine.executeHelperVariant310();
                        return queryResult;
                    }
                    workItemSeventh = workItemTenth + (workItemSlot12 << 5);
                    if ((workItemSeventh + 32) != workItemSixth) {
                        workItem = workItemSixth;
                        workItemSixth = workItemSeventh;
                        workItemEighth = workItem - 32;
                        do {
                            if (((Memory.readUint8(workItemSixth)) & 1) == 0) {
                                Memory.writeUint16(workItemSixth, 0);
                            } else {
                                Memory.writeUint8(Memory.readInt64(workItemSixth, 16), 0);
                                Memory.writeInt64(workItemSixth, 8, 0);
                            }
                            Engine.executeHelperVariant46(workItemSixth, 0);
                            Memory.writeInt64(workItemSixth, 32, 0);
                            Memory.writeInt64(workItemSixth, 40, 0);
                            Memory.writeInt64(workItemSixth, 48, 0);
                            Memory.writeInt64(workItemSixth, 16, workItemSixth.prevPositionX);
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSixth + 32));
                            Memory.writeInt32(workItemSixth, 24, (workItemSixth.velocityX));
                            workItemNext = workItemSixth;
                            workItemSixth = workItemSixth + 32;
                            workItemSeventh = workItemNext + 32;
                        } while (workItemEighth != workItemSixth);
                        workItemSixth = Memory.readInt64(workItemSlot13, 680);
                        if (workItemSixth == workItemSeventh) {
                            Memory.writeInt64(workItemSlot13, 680, workItemSeventh);
                            if (Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary) == 0) {
                                Memory.allocate(232);
                                Engine.executeHelperVariant309();
                            }
                            queryResult = Engine.executeHelperVariant310();
                            return queryResult;
                        }
                    }
                    workItemFifth = workItemSixth;
                    do {
                        workItemFifth = workItemFifth - 32;
                        if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemSixth - 16));
                        }
                        workItemSixth = workItemFifth;
                    } while (workItemSeventh != workItemSixth);
                    Memory.writeInt64(workItemSlot13, 680, workItemSeventh);
                    if (Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary) == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                    }
                    queryResult = Engine.executeHelperVariant310();
                    return queryResult;
                }
                workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                workItemNinth = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                workItemSlot11 = workItemTenth + 16;
                workItemSlot12 = 0;
                workItemSlot13 = workItemExtra >> 5;
                workItemSlot14 = workItemAlt;
                do {
                    workItemExtra = Memory.readUint8(workItemSlot11 - 16);
                    if ((workItemExtra & 1) == 0) {
                        result = workItemSlot11 - 15;
                        workItemFifth = workItemExtra >> 1;
                    } else {
                        result = Memory.readInt64(workItemSlot11);
                        workItemFifth = Memory.readInt64(workItemSlot11 - 8);
                    }
                    shouldJumpStep9 = false;
                    if (((workItemSlot14 < workItemFifth) ? workItemSlot14 : workItemFifth) != 0) {
                        queryResultNext = Memory.compare(result, workItemNinth);
                        if (queryResultNext != 0) {
                            shouldJumpStep9 = true;
                        }
                    }
                    enterBranchStep10 = Boolean(shouldJumpStep9);
                    shouldJumpStep11 = false;
                    if (enterBranchStep10 || (workItemFifth != workItemSlot14)) {
                        workItemSlot11 = workItemSlot11 + 32;
                        workItemSlot12 = workItemSlot12 + 1;
                        if (workItemSlot13 > workItemSlot12) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            workItemSlot12 = -1;
                        }
                    }
                } while (shouldJumpStep11);
                if (((workItemEighth) & 1) == 0) {
                    enterBranchStep12 = true;
                    continue;
                }
                break;
            }
        }
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            if ((workItemSlot12) == -1) {
                localData = 0;
                localDataAlt = 0;
                localDataNext = 0;
                if (localData != target) {
                    workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    StringUtils.assign(localData, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemAux);
                    workItemSixth = Memory.readInt64(workItemSlot13, 680);
                }
                localDataAlt = 0;
                shouldJumpFirst = false;
                if (workItemSixth != Memory.readInt64(workItemSlot13, 688)) {
                    Memory.writeInt64(workItemSixth, 8, 0);
                    Memory.writeInt64(workItemSixth, 16, 0);
                    Memory.writeInt64(workItemSixth, 0);
                    if ((localData & 1) != 0) break stepGuardSecond;
                    Memory.writeInt64(workItemSixth, 16, localDataNext);
                    Memory.writeBlock128(workItemSixth, Memory.readBlock128(localData));
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    PowerupPurchaseIntro.processfoodTutorialIntroStep((workItemSlot13 + 672), localData);
                    if ((localData & 1) != 0) {
                        Memory.release(localDataNext);
                    }
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                if (Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary) == 0) {
                    Memory.allocate(232);
                    Engine.executeHelperVariant309();
                }
                queryResult = Engine.executeHelperVariant310();
                return queryResult;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        shouldJumpEighth = false;
        if (enterBranchFourth || (target < -16)) {
            skipSectionFifth = Boolean(enterBranchFourth);
            shouldJumpSeventh = false;
            if (!skipSectionFifth) {
                shouldJumpSixth = false;
                if (target < 23) {
                    Memory.writeUint8(workItemSixth, (target << 1));
                    workItemNinth = workItemSixth + 1;
                    if (target != 0) {
                        shouldJumpSixth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((target + 16) & 18446744073709551600);
                    Memory.writeInt64(workItemSixth, 8, target);
                    Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
                    Memory.writeInt64(workItemSixth, (((target + 16) & 18446744073709551600) | 1));
                    workItemNinth = allocatedBuffer;
                    Memory.copy(workItemNinth, workItemEighth, target);
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                if (!skipSectionFifth) {
                    Memory.writeUint8(workItemNinth + target, 0);
                }
                skipSectionFifth = false;
                Memory.writeInt32(workItemSixth, 24, localDataAlt);
                Memory.writeInt64(workItemSlot13, 680, (Memory.readInt64(workItemSlot13, 680) + 32));
                if ((localData & 1) != 0) {
                    Memory.release(localDataNext);
                    if (Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary) == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                    }
                    queryResult = Engine.executeHelperVariant310();
                    return queryResult;
                }
                if (Memory.readInt64(PowerupPurchaseIntro.staticDescriptorPrimary) == 0) {
                    Memory.allocate(232);
                    Engine.executeHelperVariant309();
                }
                queryResult = Engine.executeHelperVariant310();
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(workItemSixth);
    }

    static processfoodTutorialIntroStep(zombie, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemExtra = zombie;
        workItemFifth = Memory.readInt64(zombie);
        workItemEighth = Memory.readInt64(zombie, 8);
        workItemTenth = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        shouldJumpFourth = false;
        stepGuardThird: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 5) + 1) >> 59) == 0) {
                workItemNext = Memory.readInt64(zombie, 16) - workItemFifth;
                stepGuard: {
                    stepGuardSecond: {
                        if ((workItemNext >> 5) <= (288230376151711742)) {
                            workItemSlot11 = ((workItemNext >> 4) < workItem) ? workItem : (workItemNext >> 4);
                            if (workItemSlot11 == 0) {
                                workItemSixth = 0;
                                break stepGuard;
                            }
                            if ((workItemSlot11 >> 59) == 0) break stepGuardSecond;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        workItemSlot11 = 576460752303423487;
                    }
                    allocatedBuffer = Memory.allocate(workItemSlot11 << 5);
                    result = allocatedBuffer;
                    workItemSixth = allocatedBuffer;
                }
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 8, 0);
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 16, 0);
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)), 0);
                workItemSeventh = workItemSixth + (workItemTenth << 5);
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(workItemSeventh, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(workItemSeventh, Memory.readBlock128(target));
                } else {
                    workItemFifth = Memory.readInt64(target, 8);
                    if (workItemFifth >= -16) break stepGuardThird;
                    workItemEighth = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(workItemSeventh, (workItemFifth << 1));
                        workItemNinth = workItemSeventh + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 8, workItemFifth);
                        Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 16, allocatedBufferNext);
                        Memory.writeInt64(workItemSeventh, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        workItemNinth = allocatedBufferNext;
                        queryResultAlt = Memory.copy(workItemNinth, workItemEighth, workItemFifth);
                        result = queryResultAlt;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemNinth + workItemFifth, 0);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt32((workItemSixth + (workItemTenth << 5)) + 24, (target.positionX));
                    workItem = workItemSixth + (workItemSlot11 << 5);
                    workItemNext = workItemSeventh + 32;
                    workItemAux = workItemSixth + (workItemTenth << 5);
                    if (workItemEighth != workItemFifth) {
                        workItemAlt = (workItemTenth - 1) - (((workItemEighth - 32) - workItemFifth) >> 5);
                        workItemAux = workItemAux - 8;
                        do {
                            Memory.writeInt64(workItemAux - 8, Memory.readInt64(workItemEighth - 16));
                            Memory.writeBlock128(workItemAux - 24, Memory.readBlock128(workItemEighth - 32));
                            Memory.writeInt64(workItemEighth - 24, 0);
                            Memory.writeInt64(workItemEighth - 16, 0);
                            Memory.writeInt64(workItemEighth - 32, 0);
                            Memory.writeInt32(workItemAux, (Memory.readInt32(workItemEighth - 8)));
                            workItemAux = workItemAux - 32;
                            workItemEighth = workItemEighth - 32;
                        } while (workItemFifth != workItemEighth);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemSeventh = workItemSixth + (workItemAlt << 5);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                    Memory.writeInt64(zombie, workItemSeventh);
                    Memory.writeInt64(zombie, 8, workItemNext);
                    Memory.writeInt64(zombie, 16, workItem);
                    if (workItemEighth != workItemFifth) {
                        workItemExtra = workItemEighth;
                        do {
                            workItemExtra = workItemExtra - 32;
                            if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                queryResultNext = Memory.release(Memory.readInt64(workItemEighth - 16));
                                result = queryResultNext;
                            }
                            workItemEighth = workItemExtra;
                        } while (workItemFifth != workItemEighth);
                    }
                    if (workItemFifth != 0) {
                        return Memory.release(workItemFifth);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(zombie);
            }
        }
        RuntimeError.throwLengthError(workItemSeventh);
    }

}
