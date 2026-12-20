/**
 * ZombossDarkLobFireballsActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossDarkLobFireballsActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossDarkLobFireballsActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.fireballsToLob = [];
        this.fireballSpawnsDragon = [];
        this.trackedEntityRef = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombossDarkLobFireballsActionHandler._cachedRtClass) {
            ZombossDarkLobFireballsActionHandler._cachedRtClass = RtClass.create("ZombossDarkLobFireballsActionHandler", ZombieActionHandler.getStaticClass());
            ZombossDarkLobFireballsActionHandler.registerReflection();
        }
        return ZombossDarkLobFireballsActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = ZombossDarkLobFireballsActionHandler.ClassDescriptor;
        result = this.fireballSpawnsDragon;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        result = this.fireballsToLob;
        if (result != 0) {
            this.trackedEntityRef = result;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = ZombossDarkLobFireballsActionHandler.ClassDescriptor;
        result = this.fireballSpawnsDragon;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        result = this.fireballsToLob;
        if (result != 0) {
            this.trackedEntityRef = result;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let queryResultFifth = 0, gridCoordsNext = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let randomRoll = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, entityWeakRef = 0, workItemSixth = 0, workItemSeventh = 0, resolvedEntity = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetric = 0.0;
        let gridCoords = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAux = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        entityWeakRef = this;
        workItemSixth = ownerZombie;
        let workItemSlot13 = rt_dynamic_cast<ZombieZombossMech>workItemSixth;
        Memory.writeInt32(workItemSlot13, 1316, 0);
        let animRig = Zombie.getAnimRig(workItemSlot13);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefAlt, "onFireLobStartEnded");
        ZombossDarkLobFireballsActionHandler.processFireBomb(animRig, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = this.processZombossDarkLobFireballsLogicSecondary();
        this.trackedEntityRef = Memory.readInt64(this.fireballsToLob);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricNext = (Memory.readFloat32(queryResultAlt, 92) - Memory.readFloat32(queryResultAlt, 88)) * randomUnit;
        this.processZombossDarkLobFireballsLogicTertiary(this.fireballsToLob, (Memory.readFloat32(queryResultAlt, 88) + computedMetricNext), (Memory.readFloat32(queryResultAlt, 88) + computedMetricNext), computedMetricNext, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
        let randomUnitNext = RandomGenerator.nextUnitFloat();
        let computedMetricAlt = (Memory.readFloat32(queryResultAlt, 100) - Memory.readFloat32(queryResultAlt, 96)) * randomUnitNext;
        let workItemSlot14 = ((Memory.readFloat32(queryResultAlt, 96) + computedMetricAlt) < ((this.trackedEntityRef - Memory.readInt64(this.fireballsToLob)) >> 3)) ? (Memory.readFloat32(queryResultAlt, 96) + computedMetricAlt) : ((this.trackedEntityRef - Memory.readInt64(this.fireballsToLob)) >> 3);
        Memory.writeInt64(this.fireballSpawnsDragon + 8, Memory.readInt64(this.fireballSpawnsDragon));
        workItem = Memory.readInt64(this.fireballSpawnsDragon);
        workItemSixth = this.fireballSpawnsDragon;
        workItemSeventh = queryResultAlt;
        resolvedEntity = (Memory.readFloat32(queryResultAlt, 88) + computedMetricNext) - 1;
        workItemEighth = 4022730752;
        workItemNinth = 2636928640;
        workItemTenth = 2567483615;
        workItemSlot11 = workItemSlot14;
        computedMetric = 2.3283064e-10;
        stepGuard: {
            if (((workItemSeventh.renderScale + computedMetricNext) - 1) >= 0) {
                workItemSlot12 = 0;
                repeatStep17: while (true) {
                    localDataNext = (workItemSlot12) < (workItemSlot11);
                    workItemNext = (workItemSlot12) < (workItemSlot11);
                    shouldJumpStep15 = false;
                    if (workItem < (Memory.readInt64(entityWeakRef, 80))) {
                        Memory.writeInt32(workItem, (workItemNext));
                        Memory.writeInt64(entityWeakRef, 72, (workItem + 4));
                        shouldJumpStep14 = false;
                        if ((resolvedEntity) != (workItemSlot12)) {
                            workItem = entityWeakRef.maxBaseHealth;
                            workItemSlot12 = (workItemSlot12) + 1;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            break stepGuard;
                        }
                    }
                    if (shouldJumpStep15) {
                        continue repeatStep17;
                    }
                    Engine.executeHelperVariant50(workItemSixth, localDataNext);
                    shouldJumpStep16 = false;
                    if ((resolvedEntity) != (workItemSlot12)) {
                        workItem = entityWeakRef.maxBaseHealth;
                        workItemSlot12 = (workItemSlot12) + 1;
                        shouldJumpStep16 = true;
                    }
                    if (shouldJumpStep16) {
                        continue repeatStep17;
                    }
                    break;
                }
            }
        }
        let queryResultAux = ZombossDarkLobFireballsActionHandler.shuffleIntRange();
        result = queryResultAux;
        shouldJumpThird = false;
        enterBranchFourth = false;
        enterBranchFifth = false;
        shouldJumpStep13 = false;
        while (true) {
            shouldJumpStep12 = false;
            while (enterBranchFifth || true) {
                enterBranchSixth = Boolean(enterBranchFifth);
                shouldJumpStep11 = false;
                if (enterBranchSixth || (enterBranchFourth || (entityWeakRef.prevPositionX != entityWeakRef.gridCol))) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    shouldJumpStep10 = false;
                    if (!enterBranchSeventh) {
                        if (enterBranchFourth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            randomRoll = RandomGenerator.nextUint32();
                            result = queryResultExtra;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        if (enterBranchSeventh || ((((randomRoll ^ (randomRoll >> 18)) * computedMetric) + 0.0) < Memory.readFloat32(workItemSeventh, 120))) {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                localDataExtra = 0;
                                localDataFifth = 0;
                                localDataAlt = 0;
                                localDataAux = 0;
                                localDataNext = 0;
                                allocatedBuffer = Memory.allocate(24);
                                localDataAux = allocatedBuffer + 24;
                                Memory.writeInt64(allocatedBuffer, 16, localDataFifth);
                                Memory.writeBlock128(allocatedBuffer, Memory.readBlock128("magnetshroom"));
                                localDataNext = allocatedBuffer;
                                localDataAlt = allocatedBuffer + 24;
                                result = Memory.readInt64(ZombossDarkLobFireballsActionHandler.staticDescriptorPrimary);
                                if (result == 0) {
                                    allocatedBufferNext = Memory.allocate(8);
                                    BoardEvents.subscribe(allocatedBufferNext);
                                    result = Memory.readInt64(resolvedEntity, 3360);
                                    workItemSeventh = allocatedBufferNext;
                                }
                                queryResultFifth = ZombossDarkLobFireballsActionHandler.processZombossDarkLobFireballsLogic(result, localDataNext, "magnetshroom");
                                result = queryResultFifth;
                                shouldJumpFirst = false;
                            }
                            if (enterBranchEighth || (workItemSeventh != workItemNext)) {
                                enterBranchStep9 = Boolean(enterBranchEighth);
                                if (!enterBranchStep9) {
                                    resolvedEntity = WeakRef.resolve(workItemSeventh);
                                    gridCoordsNext = BoardEntity.getGridCoords(workItemSeventh, gridCoords);
                                    result = gridCoordsNext;
                                    workItemNext = entityWeakRef.gridCol;
                                    workItemAlt = entityWeakRef.prevPositionX;
                                    if (workItemAlt == workItemNext) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchStep9 || (!shouldJumpFirst)) {
                                    if (!enterBranchStep9) {
                                        workItemAux = workItemNext;
                                        workItemExtra = gridCoords;
                                        workItemFifth = localData;
                                        stepGuardSecond: {
                                            do {
                                                if ((workItemExtra) == (Memory.readInt32(workItemAux))) {
                                                    if ((workItemFifth) == (Memory.readInt32(workItemAux, 4))) break stepGuardSecond;
                                                }
                                                workItemAux = workItemAux + 8;
                                            } while (workItemAlt != workItemAux);
                                        }
                                        if (workItemAlt == workItemAux) {
                                            Memory.writeInt64(workItemNext, gridCoords);
                                            Memory.writeInt32(Memory.readInt64(workItemSixth), 0);
                                        }
                                    }
                                    enterBranchFifth = false;
                                    enterBranchFourth = false;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                if (workItemSeventh != 0) {
                                    if (entityWeakRef != workItemSeventh) {
                                        do {
                                            WeakRef.clear(entityWeakRef - 8);
                                            entityWeakRef = entityWeakRef - 8;
                                        } while (workItemSeventh != entityWeakRef);
                                        result = localDataExtra;
                                    } else {
                                        result = workItemSeventh;
                                    }
                                    queryResult = Memory.release(result);
                                    result = queryResult;
                                }
                                if (entityWeakRef != 0) {
                                    workItemNext = localDataAlt;
                                    if (workItemNext != entityWeakRef) {
                                        workItemSixth = workItemNext;
                                        do {
                                            workItemSixth = workItemSixth - 24;
                                            if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                                Memory.release(Memory.readInt64(workItemNext - 8));
                                            }
                                            workItemNext = workItemSixth;
                                        } while (entityWeakRef != workItemNext);
                                        result = localDataNext;
                                        queryResultNext = Memory.release(result);
                                        return queryResultNext;
                                    }
                                    result = entityWeakRef;
                                    queryResultNext = Memory.release(result);
                                    result = queryResultNext;
                                }
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return result;
                }
                if (workItemAlt != workItemNext) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            Memory.writeInt64(workItemNext, gridCoords);
            Memory.writeInt32(Memory.readInt64(workItemSixth), 0);
            enterBranchFifth = true; continue;
            break;
        }
    }

    updateAction() {
        let result = 0, workItem = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<ZombieZombossMech>workItem;
        }
        let queryResult = this.processZombossDarkLobFireballsLogicSecondary();
        result = queryResult;
        if (Memory.readFloat32(workItem, 1316) > Memory.readFloat32(result, 116)) {
            Memory.writeInt32(workItem, 1104, 0);
            return Zombie.enterState(workItem, 22, 0);
        }
        return result;
    }

    finishAction() {
        return;
    }

    static shuffleIntRange(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = actionHandler;
        workItem = actionHandler;
        workItemNext = target;
        workItemAlt = target - actionHandler;
        if ((workItemNext - result) >= 5) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombossDarkLobFireballsActionHandler.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 4;
            if (workItemNext > actionHandler) {
                workItemAlt = (workItemAlt >> 2) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant25(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt32(workItem, (Memory.readInt32(workItem + (result << 2))));
                        Memory.writeInt32(workItem + (result << 2), (Memory.readInt32(workItem)));
                    }
                    workItem = workItem + 4;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static getBoundingRect(actionHandler, outResult) {
        let gridCoords = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        BoardEntity.getGridCoords(actionHandler, gridCoords);
        let computedMetric = actionHandler.getRenderSortOrder(localDataNext);
        Memory.writeInt32(outResult, 8, localDataNext);
        Memory.writeInt32(outResult, 12, localDataAlt);
        Memory.writeInt32(outResult, gridCoords);
        Memory.writeInt32(outResult, 4, ((localData + 1) - localDataAlt));
        return computedMetric;
    }

    static processZombossDarkLobFireballsLogic(target, outResult) {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, isMatch = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        resolvedEntity = Memory.readInt64(ZombossDarkLobFireballsActionHandler.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemSixth, 216, allocatedBuffer);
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
        Engine.invokeGetInstanceHelperVariant24(resolvedEntity, 70, localData);
        do {
            queryResult = Engine.executeHelperVariant165(localData);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                isMatch = WeakRef.isValid(entityWeakRefAlt);
                if ((isMatch & 1) != 0) {
                    workItemSeventh = Memory.readInt64(target);
                    workItemEighth = Memory.readInt64(target, 8);
                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 272));
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    stepGuard: {
                        if (workItemEighth != workItemSeventh) {
                            workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64(resolvedEntity, 16);
                            workItemNext = (((Memory.readUint8(resolvedEntity, 8)) & 1) != 0) ? resolvedEntity.positionX : ((resolvedEntity + 8) + 1);
                            resolvedEntity = workItem;
                            workItemSixth = workItemNext;
                            do {
                                workItemAlt = (((Memory.readUint8(workItemSeventh)) & 1) == 0) ? ((Memory.readUint8(workItemSeventh)) >> 1) : Memory.readInt64(workItemSeventh, 8);
                                workItemAux = Memory.readUint8(workItemSeventh);
                                workItemExtra = (Memory.readUint8(workItemSeventh)) >> 1;
                                stepGuardSecond: {
                                    if (workItemAlt == resolvedEntity) {
                                        result = (((workItemAux) & 1) != 0) ? Memory.readInt64(workItemSeventh, 16) : (workItemSeventh + 1);
                                        if (((workItemAux) & 1) == 0) {
                                            if (resolvedEntity == 0) break stepGuard;
                                            workItemAux = workItemSeventh + 1;
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSixth;
                                            do {
                                                if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItemFifth))) break stepGuardSecond;
                                                workItemAux = workItemAux + 1;
                                                workItemExtra = workItemExtra + 1;
                                                workItemFifth = workItemFifth + 1;
                                            } while (workItemExtra != 0);
                                            break stepGuard;
                                        }
                                        if (resolvedEntity == 0) break stepGuard;
                                        queryResultNext = Memory.compare(result, workItemSixth, resolvedEntity);
                                        if (queryResultNext == 0) break stepGuard;
                                    }
                                }
                                workItemSeventh = workItemSeventh + 24;
                            } while (workItemSeventh != workItemEighth);
                        }
                    }
                    WeakRef.clear(entityWeakRef);
                    if (Memory.readInt64(target, 8) != workItemSeventh) {
                        resolvedEntity = Memory.readInt64(outResult, 8);
                        if (resolvedEntity != Memory.readInt64(outResult, 16)) {
                            WeakRef.initEmpty(resolvedEntity);
                            WeakRef.copyAssign(resolvedEntity, entityWeakRefAlt);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                        } else {
                            ZombossDarkLobFireballsActionHandler.processSpawnDefLogic(outResult, entityWeakRefAlt);
                        }
                    }
                }
                WeakRef.clear(entityWeakRefAlt);
                Engine.executeHelperVariant164(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultAlt = Engine.invokeClearHelperVariant2(localData);
        return queryResultAlt;
    }

    static processSpawnDefLogic(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        entityWeakRefNext = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(actionHandler);
            workItemAux = Memory.readInt64(actionHandler, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(actionHandler, 8);
                workItemAux = Memory.readInt64(actionHandler);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(actionHandler, entityWeakRefNext);
            Memory.writeInt64(actionHandler, 8, workItemAlt);
            Memory.writeInt64(actionHandler, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 88);
        }
    }

    static processFireBomb(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = actionHandler;
        workItemExtra = Memory.readInt64((Memory.readInt64(actionHandler)) + 312);
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "fire_bomb", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "fire_bomb", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "fire_bomb", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    processZombossDarkLobFireballsLogicSecondary() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    static processZombossDarkLobFireballsLogicTertiary(actionHandler, target, context) {
        let workItemSeventh = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(actionHandler);
        workItemAlt = context;
        workItemAux = actionHandler;
        workItemExtra = ownerZombie;
        if (workItemExtra != 0) {
            workItemSeventh = rt_dynamic_cast<ZombieZombossMech>workItemExtra;
        }
        ZombossDarkLobFireballsActionHandler.getBoundingRect(localData);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let queryResult = ZombossDarkLobFireballsActionHandler.processZombossDarkLobFireballsLogicSecondary(actionHandler);
        workItemAux = Memory.readInt32(queryResult, 104);
        workItemExtra = localData;
        if (workItemAux < workItemExtra) {
            workItem = Memory.readInt64(engine.app);
            workItemFifth = engine.app;
            do {
                if ((Memory.readInt32((Memory.readInt64(workItem, 2472)) + 220)) >= 1) {
                    workItemSixth = 0;
                    do {
                        localDataAux = workItemAux;
                        workItemNext = localDataNext;
                        if (workItemNext < localDataAlt) {
                            Memory.writeInt32(workItemNext, (workItemAux));
                            Memory.writeInt32(workItemNext, 4, (workItemSixth));
                            localDataNext = workItemNext + 8;
                        } else {
                            Engine.executeHelperVariant75(localData, localDataAux);
                            workItem = Memory.readInt64(workItemFifth);
                        }
                        workItemSixth = (workItemSixth) + 1;
                    } while (workItemSixth < (Memory.readInt32((Memory.readInt64(workItem, 2472)) + 220)));
                }
                workItemAux = (workItemAux) + 1;
            } while (workItemAux < (workItemExtra));
        }
        ZombossDarkLobFireballsActionHandler.processZombossDarkLobFireballsLogicFourth();
        let workItemEighth = (((localDataNext - localData) >> 3) > (workItemAlt)) ? (workItemAlt) : ((localDataNext - localData) >> 3);
        result = localData;
        workItem = workItemEighth;
        if (workItem >= 1) {
            workItemAlt = 0;
            workItemAux = 0;
            workItemExtra = workItem;
            do {
                workItem = Memory.readInt64(target, 8);
                if (workItem != Memory.readInt64(target, 16)) {
                    Memory.writeInt64(workItem, Memory.readInt64(result + workItemAlt));
                    Memory.writeInt64(target, 8, (workItem + 8));
                } else {
                    Engine.executeHelperVariant41(target, (result + workItemAlt));
                }
                result = localData;
                workItemAlt = workItemAlt + 8;
                workItemAux = workItemAux + 1;
            } while (workItemAux < workItemExtra);
        }
        if (result != 0) {
            localDataNext = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processZombossDarkLobFireballsLogicFourth(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = actionHandler;
        workItem = actionHandler;
        workItemNext = target;
        workItemAlt = target - actionHandler;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombossDarkLobFireballsActionHandler.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > actionHandler) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant25(localDataNext, localData, localDataAlt);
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

}
