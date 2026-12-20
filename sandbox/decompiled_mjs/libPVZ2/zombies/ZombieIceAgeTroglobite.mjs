/**
 * ZombieIceAgeTroglobite extends ZombieWithPushingAction
 * Hierarchy: ZombieIceAgeTroglobite -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieIceAgeTroglobite extends ZombieWithPushingAction {
    constructor() {
        super();
        this.renderOrder = -1;
    }

    getRtClass() {
        if (!ZombieIceAgeTroglobite._cachedRtClass) {
            ZombieIceAgeTroglobite._cachedRtClass = RtClass.create("ZombieIceAgeTroglobite", ZombieWithPushingAction.getStaticClass());
            ZombieIceAgeTroglobite.registerReflection();
        }
        return ZombieIceAgeTroglobite._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieWithActions.ClassDescriptor;
        this.secondaryInterface = ZombieWithActions.ClassDescriptor + 1752;
        workItem = this.actionQueue;
        if (workItem != 0) {
            entityWeakRef = this.activeActionsEnd;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.actionQueue;
                this.activeActionsEnd = workItem;
                Memory.release(result);
                WeakRef.clear(this.currentAction);
                WeakRef.clear(this.lastAction);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.activeActionsEnd = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.currentAction);
        WeakRef.clear(this.lastAction);
        super.destroy();
        return Memory.release(this);
    }

    isTargetableOnBoard() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0;
        let queryResult = super.isTargetableOnBoard();
        workItem = queryResult;
        workItemNext = this.renderOrder;
        if ((workItemNext & BitUtils.bitMask(31)) == 0) {
            if (((workItemNext) + 16000) > (workItem)) {
                if (((workItemNext) + -16000) < (workItem)) return (workItemNext);
            }
            localData = 0;
            localDataNext = 0;
            BoardEntity.getGridCoords(this, gridCoords);
            queryResultNext = ZombieIceAgeTroglobite.getStaticClassVariant3();
            ZombieIceAgeTroglobite.processIceAgeTroglobiteLogic(localData, 63, localDataAlt, queryResultNext);
            result = localData;
            if (result == localDataNext) {
                workItemNext = workItem;
                if (result != 0) {
                localDataNext = result;
                Memory.release(result);
                }
                return workItemNext;
            }
            queryResultAlt = (Memory.readInt64(result)).isTargetableOnBoard();
            result = localData;
            workItemNext = queryResultAlt + 1;
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
                return workItemNext;
            }
            return workItemNext;
        }
        return workItem;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        return workItemNext;
    }

    findEatTarget() {
        let targetXNext = 0, vl5_2_y = 0, targetXAlt = 0, computedMetric = 0;
        let result = 0, resolvedEntity = 0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        super.findEatTarget();
        this.getZombiePushGridItemActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if (resolvedEntity != 0) {
            Memory.writeFloat64(localDataNext, Memory.readFloat64(resolvedEntity, 220));
            targetX = simd_scvtf_2s(Memory.readFloat64(resolvedEntity, 220));
            elapsedDuration = simd_scvtf_2s(Memory.readFloat64(resolvedEntity, 212));
            targetXNext = simd_pack_f32x2((this.positionX - simd_lane_f32(targetX, 0)), ((this.positionY - this.positionZ) - simd_lane_f32(targetX, 1)));
            vl5_2_y = ((this.positionY - this.positionZ) - simd_lane_f32(targetX, 1)) + simd_lane_f32(elapsedDuration, 1);
            targetX = simd_fcvtzs_2s(simd_pack_f32x2(((this.positionX - simd_lane_f32(targetX, 0)) + simd_lane_f32(elapsedDuration, 0)), vl5_2_y));
            Memory.writeFloat64(localData, targetX);
            targetXAlt = ZombieIceAgeTroglobite.processIceAgeTroglobiteLogicSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), computedMetric, targetX, elapsedDuration, simd_pack_f32x2(this.positionX, (this.positionY - this.positionZ)), (this.positionY - this.positionZ));
            result = targetXAlt;
        }
        return result;
    }

    setupFromProperties() {
        let workItem = 0, queryResult = 0;
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            workItem = rt_dynamic_cast<ZombieIceAgeTroglobiteProps>resolvedEntity;
            if (((workItem != null) & 1) != 0) {
                queryResult = this.onEightiesArcadeHook(Memory.readInt32(resolvedEntity, 616));
                return queryResult;
            }
        }
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    }

    onGridItemPushInterrupted() {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, isReflectionActive = 0, computedMetric = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetricNext = 0, resolvedEntity = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, gridCoords = 0, localDataExtra = 0, entityWeakRef = 0;
        workItem = queryResultAlt;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (workItem != 0) {
            workItemNext = rt_dynamic_cast<ZombieIceAgeTroglobiteProps>workItem;
        } else {
            workItemNext = 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        typeDirectory = Memory.readInt64(ZombieIceAgeTroglobite.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResultAux = Engine.executeHelperVariant20((typeDirectory + 8), (workItemNext + 592));
        workItemNext = queryResultAux;
        if ((typeDirectory + 16) != workItemNext) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
        } else {
            WeakRef.initEmpty();
        }
        let queryResultExtra = Board.spawnZombieByType(workItem, entityWeakRef, 4294967291, 6, -1);
        WeakRef.clear(entityWeakRef);
        BoardEntity.getGridCoords(this, gridCoords);
        Memory.writeFloat32(localDataAlt, (((resolvedEntity) << 6) + 232));
        Memory.writeFloat32(localDataAux, ((localDataExtra * 76) + 222));
        BoardEntity.setPosition3D(queryResultExtra, localDataAlt);
        let queryResultFifth = this.getZombieWithActionsPropsVariant2();
        localDataNext = 0;
        localData = 0;
        result = queryResultFifth;
        workItem = queryResultExtra;
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            if (((Memory.readUint8(result, 624)) & 1) == 0) {
                localDataNext = Memory.readInt64((result + 624) + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(result + 624));
            } else {
                resolvedEntity = Memory.readInt64(result, 632);
                if (resolvedEntity >= -16) break stepGuard;
                typeDirectory = Memory.readInt64(result, 640);
                shouldJumpFifth = false;
                if (resolvedEntity < 23) {
                    localData = resolvedEntity << 1;
                    workItemNext = localData | 1;
                    if (resolvedEntity != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                    localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                    workItemNext = allocatedBuffer;
                    Memory.copy(workItemNext, typeDirectory, resolvedEntity);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    Memory.writeUint8(workItemNext + resolvedEntity, 0);
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                isReflectionActive = ReflectionRegistry.isEnabled();
                queryResultSixth = Engine.executeHelperVariant15((isReflectionActive + 136), "ZombieConditions");
                result = queryResultSixth;
                stepGuardSecond: {
                    if ((isReflectionActive + 144) != result) {
                        resolvedEntity = result.velocityX;
                        if (resolvedEntity == 0) break stepGuardSecond;
                        ZombieIceAgeTroglobite.processIceAgeTroglobiteLogicFourth(resolvedEntity);
                    } else {
                        resolvedEntity = 0;
                    }
                }
                queryResultSeventh = Engine.executeHelperVariant15((resolvedEntity + 152), localData);
                result = queryResultSeventh;
                shouldJumpFirst = false;
                shouldJumpThird = false;
                if ((resolvedEntity + 160) != result) {
                    resolvedEntity = result.velocityX;
                    if (resolvedEntity == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        computedMetricNext = resolvedEntity.facingDirection;
                    }
                } else {
                    resolvedEntity = 0;
                    shouldJumpThird = true;
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Zombie.applyCondition(workItem, (computedMetricNext), 0, Number.MAX_VALUE, 0.0);
                        queryResultEighth = ZombieIceAgeTroglobite.processIceAgeTroglobiteLogicTertiary(workItem, localData);
                        resolvedEntity = WeakRef.resolve(queryResultEighth + 32);
                        if (resolvedEntity != 0) {
                            computedMetric = resolvedEntity.isTargetableOnBoard();
                            result = computedMetric + 1;
                        } else {
                            queryResult = super.isTargetableOnBoard();
                            result = queryResult;
                        }
                        this.renderOrder = result;
                        if ((localData & 1) != 0) {
                            queryResultNext = Memory.release(localDataNext);
                            result = queryResultNext;
                        }
                        return result;
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processGravestoneOnDestructionLogic(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(ZombieIceAgeTroglobite.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(40);
            Engine.executeHelperVariant112();
            workItem = Memory.readInt64(ZombieIceAgeTroglobite.staticDescriptorPrimary);
        }
        let queryResult = Engine.invokeProcessOverrideZombieLevelHelper(workItem, Memory.readInt32(zombie, 84));
        Memory.writeInt32(zombie, 80, queryResult);
        return queryResult;
    }

    static processGravestoneOnDestructionLogicSecondary(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Engine.executeHelperVariant60();
        let queryResult = Engine.executeHelperVariant125();
        result = queryResult;
        workItemNext = outResult;
        workItemAlt = queryResult;
        stepGuard: {
            if (result != 0) {
                queryResultNext = Engine.invokeFromObjectHelperVariant4();
                queryResultAlt = Engine.executeHelperVariant143(queryResultNext, workItemAlt);
                result = queryResultAlt;
                if (result != 0) {
                    Memory.writeInt64(outResult, 8, 0);
                    Memory.writeInt64(outResult, 16, 0);
                    Memory.writeInt64(outResult, 0);
                    workItem = result + 160;
                    if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                    return result;
                }
            }
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            return result;
        }
        workItemAlt = Memory.readInt64(result, 168);
        if (workItemAlt < -16) {
            workItemAux = Memory.readInt64(result, 176);
            if (workItemAlt < 23) {
                Memory.writeUint8(outResult, (workItemAlt << 1));
                workItemNext = outResult + 1;
                if (workItemAlt != 0) {
                    queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
                    result = queryResultAux;
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                Memory.writeUint8(workItemNext + workItemAlt, 0);
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
            Memory.writeInt64(outResult, 8, workItemAlt);
            Memory.writeInt64(outResult, 16, allocatedBuffer);
            Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
            workItemNext = allocatedBuffer;
            queryResultAux = Memory.copy(workItemNext, workItemAux, workItemAlt);
            result = queryResultAux;
            Memory.writeUint8(workItemNext + workItemAlt, 0);
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processIceAgeTroglobiteLogic(zombie, target, options) {
        let queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeFloat64(localDataTenth, 2.12199589e-314);
        localData = options;
        localDataNext = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataSeventh = localData;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        localDataEighth = 1;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, ZombieIceAgeTroglobite.staticDescriptorPrimary));
        localDataNinth = ZombieIceAgeTroglobite.staticDescriptorSecondary;
        Engine.executeHelperVariant52((localDataNext + 8), localDataFifth, localDataNext);
        localDataSeventh = computedMetric;
        localDataEighth = 1;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, ZombieIceAgeTroglobite.staticDescriptorTertiary));
        localDataNinth = ZombieIceAgeTroglobite.staticDescriptorFourth;
        workItem = localDataAux;
        workItemNext = target;
        workItemAlt = localDataNext + 8;
        workItemAux = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        workItemExtra = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemFifth = localDataFifth;
        if (workItem != localDataExtra) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemFifth + 8) + 12));
            Memory.writeInt64(workItem, (workItemExtra + 16));
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemFifth + 8));
            Memory.writeInt64(workItem, 40, localDataNinth);
            localDataAux = localDataAux + 48;
        } else {
            Engine.executeHelperVariant52(workItemAlt, localDataFifth);
        }
        let queryResult = Engine.invokeGetCurrentHelper(zombie, (workItemNext), localDataNext);
        localDataNext = workItemAux + 16;
        result = queryResult;
        if (zombie != 0) {
            if (workItemNext != zombie) {
                do {
                    (workItemNext - 48).destroy();
                    workItemNext = workItemNext - 48;
                } while (zombie != workItemNext);
                result = localDataAlt;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processGravestoneOnDestructionLogicFourth(zombie) {
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        resolvedEntity = Memory.readInt64(ZombieIceAgeTroglobite.staticDescriptorPrimary);
        workItem = zombie;
        if (resolvedEntity == 0) {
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
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant154(zombie, localDataAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((localDataAlt & 1) == 0) ? (localDataAlt | 4) : workItemAlt));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataNext = queryResultExtra;
        Engine.invokeFromObjectHelper(resolvedEntity, 140, localData, entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = ZombieIceAgeTroglobite.staticDescriptorSecondary;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processGravestoneOnDestructionLogicFifth(zombie, target, outResult) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, skipSectionStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, computedMetric = 0, workItemSlot11 = 0;
        let computedMetricNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        computedMetricNext = zombie.gridCol;
        result = zombie;
        computedMetric = zombie.positionZ;
        shouldJumpStep17 = false;
        shouldJumpStep32 = false;
        shouldJumpStep84 = false;
        shouldJumpStep97 = false;
        stepGuard: {
            shouldJumpStep16 = false;
            shouldJumpStep31 = false;
            shouldJumpStep83 = false;
            shouldJumpStep96 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                shouldJumpStep30 = false;
                enterBranchStep50 = false;
                shouldJumpStep82 = false;
                shouldJumpStep95 = false;
                while (true) {
                    enterBranchStep66 = false;
                    shouldJumpStep81 = false;
                    shouldJumpStep94 = false;
                    while (true) {
                        shouldJumpStep80 = false;
                        shouldJumpStep93 = false;
                        if (enterBranchStep66 || (enterBranchStep50 || (result.positionZ != result.gridCol))) {
                            enterBranchStep67 = Boolean(enterBranchStep66);
                            if (!enterBranchStep67) {
                                enterBranchStep51 = Boolean(enterBranchStep50);
                                if (!enterBranchStep51) {
                                    localDataNext = target + 1;
                                    localData = localDataFifth + 24;
                                    workItemNinth = localDataAlt | 1;
                                    shouldJumpSecond = false;
                                    shouldJumpSeventh = false;
                                    shouldJumpStep29 = false;
                                }
                            }
                            shouldJumpStep79 = false;
                            shouldJumpStep92 = false;
                            do {
                                enterBranchStep68 = Boolean(enterBranchStep67);
                                if (!enterBranchStep68) {
                                    skipSectionStep52 = Boolean(enterBranchStep51);
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        localDataSixth = 0;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        localDataFifth = 0;
                                    }
                                }
                                shouldJumpStep91 = false;
                                if (!enterBranchStep68) {
                                    shouldJumpStep90 = false;
                                    if (!skipSectionStep52) {
                                        shouldJumpStep89 = false;
                                        if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                                            localDataSixth = Memory.readInt64(computedMetric, 16);
                                            Memory.writeBlock128(localDataFifth, Memory.readBlock128(computedMetric));
                                        } else {
                                            workItemSixth = Memory.readInt64(computedMetric, 8);
                                            if (workItemSixth >= -16) break stepGuard;
                                            workItemSeventh = Memory.readInt64(computedMetric, 16);
                                            shouldJumpStep88 = false;
                                            if (workItemSixth < 23) {
                                                localDataFifth = workItemSixth << 1;
                                                if (workItemSixth != 0) {
                                                    shouldJumpStep88 = true;
                                                }
                                            } else {
                                                allocatedBuffer = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                localDataFifth = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                                workItemEighth = allocatedBuffer;
                                                workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                            }
                                            if (shouldJumpStep88) {
                                                shouldJumpStep89 = true;
                                            }
                                            if (!shouldJumpStep89) {
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                            }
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
                                    break;
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        queryResultExtra = Engine.executeHelperVariant26(localData, (computedMetric + 24));
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        result = queryResultExtra;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        shouldJumpStep18 = false;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        shouldJumpStep22 = false;
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        if (workItemSlot11 == workItemTenth) {
                                            workItemFifth = 0;
                                            if (workItemSlot11 != 0) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                shouldJumpStep18 = true;
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        enterBranchStep25 = Boolean(shouldJumpStep22);
                                    }
                                }
                                if (!enterBranchStep68) {
                                    if (!skipSectionStep52) {
                                        if (!enterBranchStep25) {
                                            skipSectionStep21 = Boolean(shouldJumpStep18);
                                        }
                                    }
                                }
                                do {
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataAux = 0;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataExtra = 0;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    localDataAlt = 0;
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep78 = false;
                                    if (!enterBranchStep68) {
                                        shouldJumpStep77 = false;
                                        if (!skipSectionStep52) {
                                            shouldJumpStep76 = false;
                                            if (!enterBranchStep25) {
                                                shouldJumpStep75 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep74 = false;
                                                    if (((Memory.readUint8(workItemSlot11)) & 1) == 0) {
                                                        localDataExtra = Memory.readInt64(workItemSlot11, 16);
                                                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(workItemSlot11));
                                                    } else {
                                                        workItemSixth = Memory.readInt64(workItemSlot11, 8);
                                                        if (workItemSixth >= -16) break stepGuardSecond;
                                                        workItemSeventh = Memory.readInt64(workItemSlot11, 16);
                                                        shouldJumpStep73 = false;
                                                        if (workItemSixth < 23) {
                                                            localDataAlt = workItemSixth << 1;
                                                            workItemEighth = workItemNinth;
                                                            if (workItemSixth != 0) {
                                                                shouldJumpStep73 = true;
                                                            }
                                                        } else {
                                                            allocatedBufferNext = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                            localDataAlt = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                                            workItemEighth = allocatedBufferNext;
                                                            workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                            queryResultFifth = Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                            result = queryResultFifth;
                                                        }
                                                        if (shouldJumpStep73) {
                                                            shouldJumpStep74 = true;
                                                        }
                                                        if (!shouldJumpStep74) {
                                                            Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                        }
                                                    }
                                                    if (shouldJumpStep74) {
                                                        shouldJumpStep75 = true;
                                                    }
                                                }
                                                if (shouldJumpStep75) {
                                                    shouldJumpStep76 = true;
                                                }
                                            }
                                            if (shouldJumpStep76) {
                                                shouldJumpStep77 = true;
                                            }
                                        }
                                        if (shouldJumpStep77) {
                                            shouldJumpStep78 = true;
                                        }
                                    }
                                    if (shouldJumpStep78) {
                                        shouldJumpStep79 = true;
                                        break;
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemAlt = ((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemAux = localDataAlt >> 1;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemExtra = Memory.readUint8(target);
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    workItemFifth = localDataAlt & 1;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    shouldJumpFirst = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                if (!skipSectionStep21) {
                                                    shouldJumpSixth = false;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            shouldJumpStep38 = false;
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep25) {
                                                shouldJumpStep37 = false;
                                                if (!skipSectionStep21) {
                                                    shouldJumpStep36 = false;
                                                    if (workItemAlt == workItem) {
                                                        result = ((workItemFifth) == 0) ? workItemNinth : localDataExtra;
                                                        workItemNext = (((workItemExtra) & 1) == 0) ? localDataNext : Memory.readInt64(target, 16);
                                                        if ((workItemFifth) != 0) {
                                                            shouldJumpSixth = true;
                                                        }
                                                        shouldJumpStep35 = false;
                                                        if (!shouldJumpSixth) {
                                                            if (workItemAlt == 0) {
                                                                shouldJumpFirst = true;
                                                            }
                                                            shouldJumpStep34 = false;
                                                            if (!shouldJumpFirst) {
                                                                workItemAux = -workItemAux;
                                                                workItemExtra = workItemNinth;
                                                                shouldJumpStep33 = false;
                                                                do {
                                                                    if ((Memory.readUint8(workItemExtra)) != (Memory.readUint8(workItemNext))) {
                                                                        shouldJumpStep33 = true;
                                                                        break;
                                                                    }
                                                                    workItemNext = workItemNext + 1;
                                                                    workItemAux = workItemAux + 1;
                                                                    workItemExtra = workItemExtra + 1;
                                                                } while (workItemAux != 0);
                                                                if (shouldJumpStep33) {
                                                                    shouldJumpStep34 = true;
                                                                }
                                                                if (!shouldJumpStep34) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep34) {
                                                                shouldJumpStep35 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep35) {
                                                            shouldJumpStep36 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep36) {
                                                        shouldJumpStep37 = true;
                                                    }
                                                }
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            enterBranchStep39 = Boolean(shouldJumpStep38);
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        if (shouldJumpSixth) {
                                                            shouldJumpSeventh = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        if (shouldJumpFirst) {
                                                            shouldJumpSecond = true;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!enterBranchStep68) {
                                        if (!skipSectionStep52) {
                                            if (!enterBranchStep39) {
                                                if (!enterBranchStep25) {
                                                    if (!skipSectionStep21) {
                                                        workItemSixth = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (enterBranchStep68 || (!skipSectionStep52)) {
                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                        if (enterBranchStep69 || (!enterBranchStep39)) {
                                            enterBranchStep70 = Boolean(enterBranchStep69);
                                            if (enterBranchStep70 || (!enterBranchStep25)) {
                                                enterBranchStep71 = Boolean(enterBranchStep70);
                                                if (enterBranchStep71 || (!skipSectionStep21)) {
                                                    enterBranchStep72 = Boolean(enterBranchStep71);
                                                    if (!enterBranchStep72 && ((workItemFifth) == 0)) {
                                                    } else {
                                                        enterBranchStep66 = false;
                                                        queryResult = Memory.release(localDataExtra);
                                                        result = queryResult;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    skipSectionStep52 = false;
                                    enterBranchStep50 = false;
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep25) {
                                            if (!skipSectionStep21) {
                                                shouldJumpStep19 = false;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep25) {
                                            shouldJumpStep24 = false;
                                        }
                                    }
                                    shouldJumpStep87 = false;
                                    if (enterBranchStep39 || (!enterBranchStep25)) {
                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                        shouldJumpStep86 = false;
                                        if (enterBranchStep40 || (!skipSectionStep21)) {
                                            enterBranchStep41 = Boolean(enterBranchStep40);
                                            if (!enterBranchStep41) {
                                                shouldJumpStep23 = false;
                                            }
                                            shouldJumpStep85 = false;
                                            if (enterBranchStep41 || ((workItemSixth) == 0)) {
                                                workItemSlot11 = workItemSlot11 + 24;
                                                if (workItemSlot11 != workItemTenth) {
                                                    shouldJumpStep85 = true;
                                                }
                                                if (!shouldJumpStep85) {
                                                    workItemFifth = 0;
                                                    if (workItemSlot11 != 0) {
                                                        shouldJumpStep23 = true;
                                                    }
                                                    if (!shouldJumpStep23) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep85) {
                                                shouldJumpStep86 = true;
                                            }
                                            if (!shouldJumpStep86) {
                                                if (shouldJumpStep23) {
                                                    shouldJumpStep24 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep86) {
                                            shouldJumpStep87 = true;
                                        }
                                    }
                                } while (shouldJumpStep87);
                                shouldJumpStep28 = false;
                                if (!enterBranchStep25) {
                                    if (shouldJumpStep24) {
                                        shouldJumpStep28 = true;
                                    }
                                }
                                if (shouldJumpStep28) {
                                    shouldJumpStep29 = true;
                                    break;
                                }
                                if (!enterBranchStep25) {
                                    if (!skipSectionStep21) {
                                        skipSectionStep20 = Boolean(shouldJumpStep19);
                                    }
                                }
                                if (!enterBranchStep25) {
                                    if (!skipSectionStep21) {
                                        if (!skipSectionStep20) {
                                            workItemFifth = 1;
                                        }
                                    }
                                }
                                if (enterBranchStep25 || (!skipSectionStep21)) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (enterBranchStep26 || (!skipSectionStep20)) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                        if (enterBranchStep27 || (workItemSlot11 != 0)) {
                                            workItemAux = localDataEighth;
                                            if (workItemAux != workItemSlot11) {
                                                workItemSixth = workItemAux;
                                                do {
                                                    workItemSixth = workItemSixth - 24;
                                                    if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItemAux - 8));
                                                    }
                                                    workItemAux = workItemSixth;
                                                } while (workItemSlot11 != workItemAux);
                                                result = localDataSeventh;
                                            } else {
                                                result = workItemSlot11;
                                            }
                                            queryResultNext = Memory.release(result);
                                            result = queryResultNext;
                                        }
                                    }
                                }
                                if (!skipSectionStep21) {
                                    skipSectionStep20 = false;
                                }
                                skipSectionStep21 = false;
                                if ((localDataFifth & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataSixth);
                                    result = queryResultAlt;
                                }
                                if ((workItemFifth) != 0) return result;
                                computedMetric = computedMetric + 48;
                            } while (computedMetric != computedMetricNext);
                            if (shouldJumpStep92) {
                                shouldJumpStep93 = true;
                            }
                            if (!shouldJumpStep93) {
                                if (shouldJumpStep79) {
                                    shouldJumpStep80 = true;
                                }
                                if (!shouldJumpStep80) {
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                    if (!shouldJumpStep30) {
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep93) {
                            shouldJumpStep94 = true;
                            break;
                        }
                        if (shouldJumpStep80) {
                            shouldJumpStep81 = true;
                            break;
                        }
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep49 = false;
                        shouldJumpStep65 = false;
                        if (!shouldJumpStep31) {
                            enterBranchStep9 = Boolean(shouldJumpEighth);
                            if (!enterBranchStep9) {
                                enterBranchFourth = Boolean(shouldJumpThird);
                                if (!enterBranchFourth) {
                                    Memory.writeInt64(outResult, 16, Memory.readInt64(target, 16));
                                    Memory.writeBlock128(outResult, Memory.readBlock128(target));
                                    Memory.writeInt64(target, 0);
                                    Memory.writeInt64(target, 8, 0);
                                    Memory.writeInt64(target, 16, 0);
                                    return result;
                                }
                            }
                            shouldJumpStep15 = false;
                            shouldJumpStep47 = false;
                            shouldJumpStep61 = false;
                            do {
                                skipSectionStep10 = Boolean(enterBranchStep9);
                                if (!skipSectionStep10) {
                                    skipSectionFifth = Boolean(enterBranchFourth);
                                }
                                shouldJumpStep14 = false;
                                shouldJumpStep46 = false;
                                shouldJumpStep57 = false;
                                if (!skipSectionStep10) {
                                    shouldJumpStep13 = false;
                                    shouldJumpStep45 = false;
                                    shouldJumpStep56 = false;
                                    if (!skipSectionFifth) {
                                        shouldJumpStep12 = false;
                                        shouldJumpStep44 = false;
                                        shouldJumpStep55 = false;
                                        if (workItemSixth < -16) {
                                            shouldJumpStep11 = false;
                                            if (workItemSixth < 23) {
                                                Memory.writeUint8(outResult, (workItemSixth << 1));
                                                if (workItemSixth != 0) {
                                                    shouldJumpStep11 = true;
                                                }
                                            } else {
                                                allocatedBufferAlt = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                Memory.writeInt64(outResult, 8, workItemSixth);
                                                Memory.writeInt64(outResult, 16, allocatedBufferAlt);
                                                Memory.writeInt64(outResult, (((workItemSixth + 16) & 18446744073709551600) | 1));
                                                workItemEighth = allocatedBufferAlt;
                                                workItemNinth = (workItemSixth + 16) & 18446744073709551600;
                                                queryResultSixth = Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                                result = queryResultSixth;
                                            }
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                            shouldJumpStep43 = false;
                                            shouldJumpStep54 = false;
                                            if (!shouldJumpStep12) {
                                                Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                                workItemSixth = 1;
                                                shouldJumpStep42 = false;
                                                if ((localDataAlt & 1) == 0) {
                                                    shouldJumpStep42 = true;
                                                }
                                                if (shouldJumpStep42) {
                                                    shouldJumpStep43 = true;
                                                }
                                                shouldJumpStep53 = false;
                                                if (!shouldJumpStep43) {
                                                    shouldJumpStep53 = true;
                                                }
                                                if (shouldJumpStep53) {
                                                    shouldJumpStep54 = true;
                                                }
                                            }
                                            if (shouldJumpStep54) {
                                                shouldJumpStep55 = true;
                                            }
                                            if (!shouldJumpStep55) {
                                                if (shouldJumpStep43) {
                                                    shouldJumpStep44 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep55) {
                                            shouldJumpStep56 = true;
                                        }
                                        if (!shouldJumpStep56) {
                                            if (shouldJumpStep44) {
                                                shouldJumpStep45 = true;
                                            }
                                            if (!shouldJumpStep45) {
                                                if (shouldJumpStep12) {
                                                    shouldJumpStep13 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep56) {
                                        shouldJumpStep57 = true;
                                    }
                                    if (!shouldJumpStep57) {
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                        if (!shouldJumpStep46) {
                                            if (shouldJumpStep13) {
                                                shouldJumpStep14 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep57) {
                                    shouldJumpStep61 = true;
                                    break;
                                }
                                if (shouldJumpStep46) {
                                    shouldJumpStep47 = true;
                                    break;
                                }
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                    break;
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionFifth) {
                                        RuntimeError.throwLengthError(outResult);
                                    }
                                }
                                skipSectionStep10 = false;
                                shouldJumpStep60 = false;
                                if (!skipSectionFifth) {
                                    shouldJumpStep59 = false;
                                    if (workItemAlt != 0) {
                                        queryResultAux = Memory.compare();
                                        result = queryResultAux;
                                        shouldJumpStep58 = false;
                                        if (result != 0) {
                                            workItemSixth = 0;
                                            shouldJumpStep58 = true;
                                        }
                                        if (shouldJumpStep58) {
                                            shouldJumpStep59 = true;
                                        }
                                    }
                                    if (shouldJumpStep59) {
                                        shouldJumpStep60 = true;
                                    }
                                }
                                if (shouldJumpStep60) {
                                    shouldJumpStep61 = true;
                                    break;
                                }
                                skipSectionFifth = false;
                                Memory.writeInt64(outResult, 8, 0);
                                Memory.writeInt64(outResult, 16, 0);
                                Memory.writeInt64(outResult, 0);
                            } while ((localDataFifth & 1) != 0);
                            if (shouldJumpStep61) {
                                shouldJumpStep65 = true;
                            }
                            if (!shouldJumpStep65) {
                                if (shouldJumpStep47) {
                                    shouldJumpStep49 = true;
                                }
                                shouldJumpStep64 = false;
                                if (!shouldJumpStep49) {
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                    shouldJumpStep48 = false;
                                    shouldJumpStep63 = false;
                                    if (!shouldJumpStep16) {
                                        Memory.writeInt64(outResult, 16, localDataSixth);
                                        Memory.writeBlock128(outResult, Memory.readBlock128(localDataFifth));
                                        workItemSixth = 1;
                                        if ((workItemFifth) == 0) {
                                            shouldJumpStep48 = true;
                                        }
                                        shouldJumpStep62 = false;
                                        if (!shouldJumpStep48) {
                                            shouldJumpStep62 = true;
                                        }
                                        if (shouldJumpStep62) {
                                            shouldJumpStep63 = true;
                                        }
                                    }
                                    if (shouldJumpStep63) {
                                        shouldJumpStep64 = true;
                                    }
                                    if (!shouldJumpStep64) {
                                        if (shouldJumpStep48) {
                                            shouldJumpStep49 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep64) {
                                    shouldJumpStep65 = true;
                                }
                            }
                        }
                        if (shouldJumpStep65) {
                            enterBranchStep66 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep94) {
                        shouldJumpStep95 = true;
                        break;
                    }
                    if (shouldJumpStep81) {
                        shouldJumpStep82 = true;
                        break;
                    }
                    if (shouldJumpStep49) {
                        enterBranchStep50 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep95) {
                    shouldJumpStep96 = true;
                }
                if (!shouldJumpStep96) {
                    if (shouldJumpStep82) {
                        shouldJumpStep83 = true;
                    }
                }
            }
            if (shouldJumpStep96) {
                shouldJumpStep97 = true;
            }
            if (!shouldJumpStep97) {
                if (shouldJumpStep83) {
                    shouldJumpStep84 = true;
                }
                if (!shouldJumpStep84) {
                    if (shouldJumpStep31) {
                        shouldJumpStep32 = true;
                    }
                    if (!shouldJumpStep32) {
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            RuntimeError.throwLengthError(localDataAlt);
                        }
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localDataFifth);
    }

    static processGravestoneOnDestructionLogicSixth(zombie, target, outResult) {
        let computedMetric = 0;
        let result = 0;
        Engine.invokeInvokeExecuteHelperVariant11HelperVariant2Helper(zombie);
        let queryResult = Engine.executeHelperVariant89((zombie + 16), target);
        result = queryResult;
        if ((zombie + 24) != result) {
            computedMetric = Engine.invokeExecuteHelperVariant11HelperVariant2(outResult, Memory.readInt64(outResult, 8), result.velocityX, result.velocityZ);
            result = computedMetric;
        }
        return result;
    }

    static processIceAgeTroglobiteLogicSecondary(zombie, target) {
        let healthThreshold = 0.0;
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(target));
        healthThreshold = simd_scvtf(Memory.readFloat32(zombie, 68));
        let computedMetric = Memory.readFloat32(zombie, 1120) * ((queryResult - Memory.readFloat32(zombie, 1124)) + healthThreshold);
        Memory.writeInt32(target, (Memory.readFloat32(zombie, 1124) + Math.floor(computedMetric)));
        let queryResultNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(target, 4), (Memory.readFloat32(zombie, 1124) + Math.floor(computedMetric)), healthThreshold, Memory.readFloat32(zombie, 1120));
        healthThreshold = simd_scvtf(zombie.maxBaseHealth);
        let computedMetricNext = Memory.readFloat32(zombie, 1120) * ((queryResultNext - Memory.readFloat32(zombie, 1128)) + healthThreshold);
        Memory.writeInt32(target, 4, (Memory.readFloat32(zombie, 1128) + Math.floor(computedMetricNext)));
        let queryResultAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(target, 8), (Memory.readFloat32(zombie, 1128) + Math.floor(computedMetricNext)), healthThreshold, queryResultNext, Memory.readFloat32(zombie, 1120));
        Memory.writeInt32(target, 8, (Memory.readFloat32(zombie, 1120) * queryResultAlt));
        let computedMetricAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32(target, 12), (Memory.readFloat32(zombie, 1120) * queryResultAlt), queryResultAlt);
        Memory.writeInt32(target, 12, (Memory.readFloat32(zombie, 1120) * computedMetricAlt));
        return computedMetricAlt;
    }

    static getZombieWithActionsProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombieWithActionsProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static registerReflectionFields() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieIceAgeTroglobiteProps", 648);
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieIceAgeTroglobite", 1168);
        }
    }

    getZombieWithActionsPropsVariant2() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieIceAgeTroglobiteProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getZombiePushGridItemActionDefinition(outResult) {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieIceAgeTroglobite.getZombieWithActionsProps();
        workItem = Memory.readInt64(queryResult, 568);
        workItemNext = Memory.readInt64(queryResult, 576);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    queryResultNext = ZombieIceAgeTroglobite.getStaticClassVariant2();
                    isMatch = resolvedEntity.isInstanceOf(queryResultNext);
                    if ((isMatch & 1) != 0) {
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        return queryResultAlt;
                    }
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static processGravestoneOnDestructionLogicSeventh(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 118)) != 0;
        return resolvedEntity;
    }

    static processGravestoneOnDestructionLogicEighth(zombie) {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatch = WeakRef.isValid(zombie + 160);
        result = isMatch;
        workItem = zombie + 160;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 224));
            Zombie.processEntityLogicVariant48((resolvedEntity + 244), 0, entityWeakRef, (resolvedEntity + 8), (Memory.readInt32(zombie, 80)), entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            WeakRef.assign((zombie + 1088), entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static processGravestoneOnDestructionLogicNinth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, entityWeakRefNext = 0;
        let entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        let isMatchNext = WeakRef.isValid(zombie + 168);
        entityWeakRefNext = zombie + 168;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultExtra = ZombieCamel.processCamelLogicVariant14(workItem);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultExtra + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefAux);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieIceAgeTroglobite.staticDescriptorPrimary));
        localData = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        GridItemDusklobberFlower.onDusklobberFlowerHook(queryResultExtra, localData);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (workItem + 224));
        let queryResultFifth = GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogic((workItem + 244), 0, entityWeakRefAlt, (workItem + 8), 1);
        WeakRef.clear(entityWeakRefAlt);
        ZombieCamel.processCamelLogic(queryResultExtra, (queryResultFifth + 256));
        ZombieCamel.updateGroundSwatchLayer(queryResultExtra);
        Engine.executeHelperVariant83(queryResultExtra, ((Memory.readInt32(zombie, 372)) == 1));
        queryResultExtra.calculateScaledMaxHealth(Memory.readInt32(workItem, 240));
        let queryResultSixth = ZombieCamel.processCamelLogicVariant12(zombie);
        Memory.writeFloat32(zombie, 408, queryResultSixth);
        let animRig = Zombie.getAnimRig(zombie);
        zombie.configureSpawnedMinion();
        ZombieBeachFastSwimmer.processBeachFastSwimmerLogicFourth(animRig);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (zombie + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        ZombieCamel.processCamelLogicSecondary(queryResultExtra, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultSeventh = ZombossSpawnActionHandler.processZombossSpawnLogicVariant11(zombie);
        return queryResultSeventh;
    }

    static processIceAgeTroglobiteLogicTertiary(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = (zombie + 856).onRemovedFromBoard();
        workItem = zombie + 856;
        if (queryResult != -1) {
            queryResultNext = Engine.executeHelperVariant34(workItem, target);
            result = queryResultNext;
        } else {
            result = 0;
        }
        return result;
    }

    static getStaticClass() {
        if (!ZombieWithPushingAction._cachedRtClass) {
            ZombieWithPushingAction._cachedRtClass = RtClass.create("ZombieWithPushingAction", ZombieWithPushingAction.getStaticClass());
            ZombieWithPushingAction.registerReflection();
        }
        return ZombieWithPushingAction._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieWithPushingAction", 1160);
        }
    }

    static onEightiesArcadeHook(zombie, target) {
        Memory.writeInt32(zombie, 1156, target);
        return;
    }

    static getStaticClassVariant2() {
        if (!ZombiePushGridItemActionDefinition._cachedRtClass) {
            ZombiePushGridItemActionDefinition._cachedRtClass = RtClass.create("ZombiePushGridItemActionDefinition", ZombieWithPushingAction.getStaticClass());
            ZombiePushGridItemActionDefinition.registerReflection();
        }
        return ZombiePushGridItemActionDefinition._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 232);
        }
    }

    static getStaticClassVariant3() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", BoardEntity.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 408);
        }
    }

    static processGravestoneOnDestructionLogicTenth(zombie, target, outResult) {
        let queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResult = 0, entityWeakRefNext = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        workItemNext = queryResult;
        typeDirectory = WeakRef.resolve(zombie + 24);
        resolvedEntity = WeakRef.resolve(target);
        workItem = resolvedEntity + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant195();
        let computedMetric = Engine.executeHelperVariant142((Memory.readInt64(workItemNext, 184) + (Memory.readInt32(zombie, 16) * 40)), queryResultNext);
        if ((computedMetric & 1) != 0) {
            typeDirectory = Memory.readInt64(ZombieIceAgeTroglobite.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResultAlt = Engine.executeHelperVariant20((typeDirectory + 8), (workItemNext + 208));
            workItemNext = queryResultAlt;
            if ((typeDirectory + 16) != workItemNext) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 56));
            } else {
                WeakRef.initEmpty();
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefNext);
            isMatch = WeakRef.areEqual(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            if ((isMatch & 1) == 0) {
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRef);
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRef);
        }
        let queryResultExtra = WeakRef.copyHandle(outResult, target);
        return queryResultExtra;
    }

    static processGravestoneOnDestructionLogicVariant10() {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntity = Memory.readInt64(ZombieIceAgeTroglobite.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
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
        Engine.invokeGetInstanceHelperVariant24(resolvedEntity, 118, localData);
        do {
            queryResult = Engine.executeHelperVariant165(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                rtClass = PennyPerkZombieInhibitor.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    if (resolvedEntity != 0) {
                        rtClassNext = PennyPerkZombieInhibitor.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                        resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
                    }
                    WeakRef.clear(entityWeakRefNext);
                    Engine.invokeClearHelperVariant2(localData);
                    return resolvedEntity;
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant164(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        resolvedEntity = 0;
        Engine.invokeClearHelperVariant2(localData);
        return resolvedEntity;
        if (resolvedEntity != 0) {
            rtClassNext = PennyPerkZombieInhibitor.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        Engine.invokeClearHelperVariant2(localData);
        return resolvedEntity;
    }

    static processIceAgeTroglobiteLogicFourth(zombie) {
        return (Memory.readInt64((Memory.readInt64(zombie, 112)) + 168)).isInstanceOf(zombie);
    }

}
