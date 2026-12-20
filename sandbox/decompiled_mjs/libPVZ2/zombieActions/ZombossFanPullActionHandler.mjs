/**
 * ZombossFanPullActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossFanPullActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossFanPullActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.isSuctionOn = false;
        this.fanEndTime = 3.4028235e+38;
        this.zombiesBeingPulled = [];
        this.trackedEntityRef = null;
    }

    getRtClass() {
        if (!ZombossFanPullActionHandler._cachedRtClass) {
            ZombossFanPullActionHandler._cachedRtClass = RtClass.create("ZombossFanPullActionHandler", ZombieActionHandler.getStaticClass());
            ZombossFanPullActionHandler.registerReflection();
        }
        return ZombossFanPullActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombossFanPullActionHandler.ClassDescriptor;
        workItem = this.zombiesBeingPulled;
        if (workItem != 0) {
            entityWeakRef = this.trackedEntityRef;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.zombiesBeingPulled;
                this.trackedEntityRef = workItem;
                Memory.release(result);
                this.classDescriptor = ZombieActionHandler.ClassDescriptor;
                WeakRef.clear(this.zombie);
                WeakRef.clear(this.definition);
                return super.destroy();
            }
            result = workItem;
            this.trackedEntityRef = workItem;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombossFanPullActionHandler.ClassDescriptor;
        workItem = this.zombiesBeingPulled;
        if (workItem != 0) {
            entityWeakRef = this.trackedEntityRef;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.zombiesBeingPulled;
                this.trackedEntityRef = workItem;
                Memory.release(result);
                this.classDescriptor = ZombieActionHandler.ClassDescriptor;
                WeakRef.clear(this.zombie);
                WeakRef.clear(this.definition);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.trackedEntityRef = workItem;
            Memory.release(result);
        }
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        Memory.writeInt32(ownerZombie, 1316, 0);
        let animRig = Zombie.getAnimRig();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onFanPullStartEnded");
        ZombossFanPullActionHandler.processSuctionOn(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateAction() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, ownerZombieNext = 0, animRig = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        let queryResult = ownerZombie.invokeVirtualHandler();
        result = queryResult;
        workItem = ownerZombie;
        if ((result & 1) == 0) {
            queryResultNext = this.processZombossFanPullLogicSecondary();
            result = queryResultNext;
            if (Memory.readFloat32(workItem, 1316) > Memory.readFloat32(result, 92)) {
                Memory.writeInt32(workItem, 1104, 0);
                queryResultAlt = Zombie.enterState(workItem, 22, 0);
                result = queryResultAlt;
            } else {
                if (this.isSuctionOn != 0) {
                    queryResultAux = this.processGridAreaScan();
                    result = queryResultAux;
                    if (Memory.readFloat32(workItem, 1288) >= this.fanEndTime) {
                        ownerZombieNext = ZombieActionHandler.getOwnerZombie(this);
                        Memory.writeUint8(ownerZombieNext, 1416, 0);
                        this.processZombossFanPullLogicTertiary();
                        this.isSuctionOn = 0;
                        ZombieActionHandler.getOwnerZombie(this);
                        animRig = Zombie.getAnimRig();
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                        WeakRef.copy(entityWeakRefNext, entityWeakRef);
                        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onFanPullEndEnded");
                        ZombossFanPullActionHandler.processSuctionOff(animRig, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefNext);
                        queryResultExtra = WeakRef.clear(entityWeakRef);
                        result = queryResultExtra;
                    }
                }
            }
        }
        return result;
    }

    finishAction() {
        let ownerZombie = 0, queryResult = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        workItem = this;
        if (workItem.isSuctionOn != 0) {
            ownerZombie = ZombieActionHandler.getOwnerZombie(this);
            Memory.writeUint8(ownerZombie, 1416, 0);
            this.processZombossFanPullLogicTertiary();
            this.isSuctionOn = 0;
        }
        let ownerZombieNext = ZombieActionHandler.getOwnerZombie(this);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 34, 102);
        Memory.writeUint16(allocatedBuffer, 32, 26191);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        BoardEntity.playSound(ownerZombieNext, "Play_Zomb_Beach_Zomboss_Suction_Off", 0.0);
        let ownerZombieAlt = ZombieActionHandler.getOwnerZombie(this);
        let allocatedBufferNext = Memory.allocate(64);
        localDataNext = allocatedBufferNext;
        Memory.writeUint16(allocatedBufferNext, 48, 29554);
        Memory.writeBlock128(localData, Memory.readBlock128("A"));
        let computedMetric = BoardEntity.playSound(ownerZombieAlt, "Play_Zomb_Beach_Zomboss_Suction_Off_Fan_Disappears", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    static processZombossFanPullLogic(actionHandler, outResult) {
        Memory.writeInt32(outResult, 8, ((Memory.readInt32(actionHandler, 8)) << 6));
        Memory.writeInt32(outResult, 12, ((Memory.readInt32(actionHandler, 12)) * 76));
        Memory.writeInt32(outResult, (((Memory.readInt32(actionHandler)) << 6) + 200));
        Memory.writeInt32(outResult, 4, (((Memory.readInt32(actionHandler, 4)) * 76) + 160));
        return;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachSurfer", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombossFanPullActionHandler.getStaticClass(), [
            { stateId: 16, name: "ZS_Surfer_Surfing", onEnter: "enterStateSurfing", onUpdate: "updateStateSurfing", onExit: "exitStateSurfing" },
            { stateId: 17, name: "ZS_Surfer_SlamBoard", onEnter: "enterStateSlamBoard", onUpdate: "updateStateSlamBoard", onExit: "exitStateSlamBoard" },
            { stateId: 18, name: "ZS_Surfer_SurfingToWalking", onEnter: "enterStateSurfingToWalking", onUpdate: "updateStateSurfingToWalking", onExit: "exitStateSurfingToWalking" },
        ]);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossFanPullActionHandler", 64);
        }
    }

    static processSuctionOn(actionHandler, target) {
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
                        queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "suction_on", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "suction_on", 0, entityWeakRef);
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
            queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "suction_on", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    processZombossFanPullLogicSecondary() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    processGridAreaScan() {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, gridCoords = 0, localDataNext = 0, localDataAlt = 0;
        this.processZombossFanPullLogicSecondary();
        localData = 0;
        localDataAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        BoardEntity.getGridCoords(ownerZombie, gridCoords);
        gridCoords = 4294967294;
        localDataNext = localDataNext - 1;
        Board.queryEntitiesInGridRect(computedMetric, 34, gridCoords);
        result = localData;
        workItemNext = localDataAlt;
        workItemAux = ownerZombie;
        if (result != workItemNext) {
            workItemExtra = result;
            do {
                shouldJumpSecond = false;
                if (Memory.readInt64(workItemExtra) != workItemAux) {
                    workItemExtra = workItemExtra + 8;
                    if (workItemNext != workItemExtra) {
                        shouldJumpSecond = true;
                    }
                }
            } while (shouldJumpSecond);
            if (workItemExtra != workItemNext) {
                workItemAlt = workItemExtra + 8;
                workItemAux = (workItemNext - (workItemExtra + 8)) >> 3;
                if ((workItemNext - workItemAlt) != 0) {
                    Memory.move(workItemExtra, workItemAlt);
                }
                localDataAlt = workItemExtra + (workItemAux << 3);
            }
        }
        ZombossFanPullActionHandler.processZombossFanPullLogicNinth();
        result = localData;
        workItemExtra = localDataAlt;
        if (result != workItemExtra) {
            workItemFifth = result + 8;
            do {
                workItemAux = Memory.readInt64(workItemFifth - 8);
                if (workItemAux != 0) {
                    rtClass = PlantGroup.getStaticClass();
                    isMatch = workItemAux.isInstanceOf(rtClass);
                    workItemAux = Memory.readInt64(workItemFifth - 8);
                    if ((isMatch & 1) != 0) {
                        this.processTanglekelp(workItemAux);
                    } else if (workItemAux != 0) {
                        rtClassNext = Zombie.getStaticClass();
                        isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                        if ((isMatchNext & 1) != 0) {
                            this.processStateTransition(Memory.readInt64(workItemFifth - 8));
                        }
                    }
                }
                shouldJumpFirst = false;
                if (this.isSuctionOn != 0) {
                    workItem = workItemExtra != workItemFifth;
                    workItemFifth = workItemFifth + 8;
                    if (workItem) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            result = localData;
        }
        if (result != 0) {
            localDataAlt = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processSuctionOff(actionHandler, target) {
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
                        queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "suction_off", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "suction_off", 0, entityWeakRef);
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
            queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, "suction_off", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processTanglekelp(actionHandler, target) {
        let queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, ownerZombieNext = 0, queryResultSlot21 = 0, queryResultSlot15 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, computedMetric = 0, computedMetricNext = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, resolvedEntity = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(actionHandler);
        BoardEntity.getGridCoords(gridCoords);
        BoardEntity.getGridCoords(ownerZombie, gridCoords);
        let queryResultSlot12 = Engine.invokeInitEmptyHelperVariant12(localDataNext, (target + 136));
        result = queryResultSlot12;
        entityWeakRef = target;
        workItemAux = ownerZombie;
        workItemExtra = actionHandler;
        workItemSixth = gridCoords;
        workItemEighth = gridCoords + 1;
        workItemNinth = gridCoords;
        shouldJumpFifth = false;
        shouldJumpStep11 = false;
        shouldJumpStep15 = false;
        shouldJumpStep19 = false;
        enterBranchStep22 = false;
        enterBranchStep23 = false;
        shouldJumpStep29 = false;
        while (true) {
            shouldJumpStep28 = false;
            while (enterBranchStep23 || true) {
                enterBranchStep24 = Boolean(enterBranchStep23);
                shouldJumpStep27 = false;
                if (enterBranchStep24 || (enterBranchStep22 || (workItemFifth != workItemSeventh))) {
                    enterBranchStep25 = Boolean(enterBranchStep24);
                    shouldJumpStep26 = false;
                    if (!enterBranchStep25) {
                        if (enterBranchStep22) {
                            shouldJumpStep26 = true;
                        }
                        if (!shouldJumpStep26) {
                            localDataSixth = workItemSixth + 24;
                            shouldJumpFourth = false;
                            shouldJumpStep10 = false;
                            shouldJumpStep14 = false;
                            shouldJumpStep18 = false;
                        }
                    }
                    if (shouldJumpStep26) {
                        shouldJumpStep27 = true;
                    }
                    if (!shouldJumpStep27) {
                        do {
                            if (!enterBranchStep25) {
                                resolvedEntity = WeakRef.resolve(workItemFifth);
                                shouldJumpStep13 = false;
                                shouldJumpStep17 = false;
                                if ((workItemEighth) == (Memory.readInt32(resolvedEntity, 188))) {
                                    queryResult = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResult, workItemFifth, gridCoords);
                                    isMatch = WeakRef.isNull(gridCoords);
                                    resolvedEntity = queryResult;
                                    if ((isMatch & 1) != 0) {
                                        shouldJumpStep17 = true;
                                    }
                                    if (!shouldJumpStep17) {
                                        queryResultNext = WeakRef.getTableId(gridCoords);
                                        queryResultSlot13 = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                        result = queryResultSlot13;
                                        if (result == 0) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            queryResultSlot14 = ObjectIdTable.resolveWeakRef(result, gridCoords);
                                            resolvedEntity = queryResultSlot14;
                                            shouldJumpStep13 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                    break;
                                }
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                    break;
                                }
                                resolvedEntity = WeakRef.resolve(workItemFifth);
                                result = queryResultSlot15;
                                shouldJumpThird = false;
                                shouldJumpStep9 = false;
                                stepGuard: {
                                    shouldJumpSecond = false;
                                    shouldJumpEighth = false;
                                    if ((workItemNinth) == (Memory.readInt32(resolvedEntity, 188))) {
                                        resolvedEntity = WeakRef.resolve(workItemFifth);
                                        resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                                        workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                                        workItemNext = resolvedEntity + 8;
                                        workItemAlt = Memory.readUint8(resolvedEntity, 8);
                                        shouldJumpFirst = false;
                                        shouldJumpSeventh = false;
                                        if (workItem == 10) {
                                            queryResultSlot16 = Memory.compare(((((workItemAlt) & 1) != 0) ? resolvedEntity.positionX : (workItemNext + 1)), "tanglekelp", 10);
                                            queryResultAlt = WeakRef.clear(entityWeakRefNext);
                                            result = queryResultAlt;
                                            if (queryResultSlot16 != 0) break stepGuard;
                                            queryResultAux = ObjectIdManager.getInstance();
                                            ObjectIdManager.lookupHandle(queryResultAux, workItemFifth, gridCoords);
                                            isMatchNext = WeakRef.isNull(gridCoords);
                                            resolvedEntity = queryResultAux;
                                            if ((isMatchNext & 1) != 0) {
                                                shouldJumpSeventh = true;
                                            }
                                            if (!shouldJumpSeventh) {
                                                queryResultExtra = WeakRef.getTableId(gridCoords);
                                                queryResultSlot17 = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                                                result = queryResultSlot17;
                                                if (result == 0) {
                                                    shouldJumpSeventh = true;
                                                }
                                                if (!shouldJumpSeventh) {
                                                    queryResultSlot18 = ObjectIdTable.resolveWeakRef(result, gridCoords);
                                                    resolvedEntity = queryResultSlot18;
                                                    shouldJumpFirst = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                            if (!shouldJumpSecond) {
                                                queryResultFifth = WeakRef.clear(entityWeakRefNext);
                                                result = queryResultFifth;
                                            }
                                        }
                                    }
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                    break;
                                }
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                    break;
                                }
                            }
                            enterBranchStep23 = false;
                            enterBranchStep22 = false;
                            workItemFifth = workItemFifth + 8;
                        } while (workItemFifth != workItemSeventh);
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                                if (!shouldJumpStep11) {
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep27) {
                    shouldJumpStep28 = true;
                    break;
                }
                if (!shouldJumpStep19) {
                    skipSectionStep16 = Boolean(shouldJumpStep15);
                    if (!skipSectionStep16) {
                        skipSectionStep12 = Boolean(shouldJumpStep11);
                    }
                    if (!skipSectionStep16) {
                        if (!skipSectionStep12) {
                            skipSectionSixth = Boolean(shouldJumpFifth);
                        }
                    }
                    if (!skipSectionStep16) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                if (Memory.readInt64(target, 136) != Memory.readInt64(target, 144)) {
                                    queryResultSlot19 = ZombossFanPullActionHandler.processZombossFanPullLogicVariant12(target, workItemAux);
                                    result = queryResultSlot19;
                                    if ((result & 1) != 0) {
                                        gridCoords = 0;
                                        localDataAlt = 0;
                                        localDataAux = 0;
                                        localData = (Memory.readInt32(target, 124)) + 1;
                                        Engine.invokeQueryEntitiesInGridRectHelper(gridCoords, 1, ((Memory.readInt32(target, 124)) + 1), Memory.readInt32(target, 128));
                                        result = gridCoords;
                                        if (result == localDataAlt) {
                                            queryResultSixth = ZombossFanPullActionHandler.processZombossFanPullLogicSecondary(actionHandler);
                                            queryResultSeventh = Zombie.getTypeRefPtr(workItemAux);
                                            workItemExtra = queryResultSeventh;
                                            workItemFifth = Memory.readInt32(target, 124);
                                            computedMetricAlt = Memory.readFloat32(queryResultSixth, 104);
                                            computedMetricAux = Memory.readFloat32(queryResultSixth, 96);
                                            computedMetricExtra = Memory.readFloat32(queryResultSixth, 100);
                                            if ((Memory.readUint8(Memory.readInt64(workItemExtra, 80))) != 0) {
                                                workItemExtra.destroyAndFree();
                                                Memory.writeUint8(Memory.readInt64(workItemExtra, 80), 0);
                                            }
                                            if (workItemExtra.velocityX > 0.0) {
                                                queryResultEighth = Zombie.getTypeRefPtr(workItemAux);
                                                workItemAux = queryResultEighth;
                                                if ((Memory.readUint8(workItemAux.level)) != 0) {
                                                    workItemAux.destroyAndFree();
                                                    Memory.writeUint8(workItemAux.level, 0);
                                                }
                                                computedMetric = ((workItemEighth) - (workItemFifth)) * ((workItemEighth) - (workItemFifth));
                                                computedMetricNext = computedMetricAux + ((computedMetric * computedMetricAlt) + (computedMetricExtra * ((workItemEighth) - (workItemFifth))));
                                                ZombossFanPullActionHandler.processZombossFanPullLogicVariant13(target, localData, 4, (computedMetricNext / workItemAux.velocityX), 0.0, (computedMetric * computedMetricAlt));
                                            }
                                            result = gridCoords;
                                        }
                                        if (result != 0) {
                                            localDataAlt = result;
                                            queryResultNinth = Memory.release(result);
                                            result = queryResultNinth;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep16) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                if (workItemAux != 0) {
                                    if (target != workItemAux) {
                                        do {
                                            WeakRef.clear(entityWeakRef - 8);
                                            entityWeakRef = entityWeakRef - 8;
                                        } while (workItemAux != entityWeakRef);
                                        result = localDataNext;
                                        queryResultTenth = Memory.release(result);
                                        return queryResultTenth;
                                    }
                                    result = workItemAux;
                                    queryResultTenth = Memory.release(result);
                                    result = queryResultTenth;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep16) {
                        if (!skipSectionStep12) {
                            if (!skipSectionSixth) {
                                return result;
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionSixth) {
                            resolvedEntity = 0;
                        }
                    }
                }
                skipSectionStep16 = false;
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        queryResultSlot20 = WeakRef.clear(gridCoords);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        ZombossFanPullActionHandler.spawnZombossPlantPulledEffect(queryResultSlot20, resolvedEntity);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        resolvedEntity = WeakRef.resolve(workItemFifth);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        ownerZombieNext = ZombieActionHandler.getOwnerZombie(actionHandler);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        gridCoords = ownerZombieNext;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        localDataAlt = 0;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        localDataAux = 1048834;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        Memory.fill(localDataSixth, 0, 100);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        resolvedEntity.takeSplashDamage(gridCoords);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        if (resolvedEntity != 0) {
                            workItemNext = localDataNinth;
                            if (workItemNext != resolvedEntity) {
                                workItemSixth = workItemNext;
                                do {
                                    workItemSixth = workItemSixth - 24;
                                    if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItemNext - 8));
                                    }
                                    workItemNext = workItemSixth;
                                } while (resolvedEntity != workItemNext);
                                result = localDataEighth;
                            } else {
                                result = resolvedEntity;
                            }
                            Memory.release(result);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        result = localDataSeventh;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        if (result != 0) {
                            Memory.release(result);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        result = localDataFifth;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        if (result != 0) {
                            Memory.release(result);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        result = localDataExtra;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionSixth) {
                        if (result != 0) {
                            queryResultSlot11 = Memory.release(result);
                            result = queryResultSlot11;
                        }
                    }
                }
                shouldJumpStep21 = false;
                if (!skipSectionStep12) {
                    shouldJumpStep20 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep20 = true;
                    }
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                }
                if (shouldJumpStep21) {
                    enterBranchStep22 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep28) {
                shouldJumpStep29 = true;
                break;
            }
            skipSectionStep12 = false;
            if (!skipSectionSixth) {
                resolvedEntity = 0;
            }
            skipSectionSixth = false;
            WeakRef.clear(gridCoords);
            Board.attachEffectToEntity(resolvedEntity);
            queryResultSlot21 = Zombie.enterState(workItemAux, 26, 0);
            result = queryResultSlot21;
            enterBranchStep23 = true; continue;
            break;
        }
    }

    static processStateTransition(actionHandler, target) {
        let workItemAlt = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, ownerZombie = 0, queryResultSixth = 0;
        let computedMetric = 0, targetX = 0, workItem = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefNext = 0, localDataSeventh = 0, localDataEighth = 0;
        let queryResult = ZombossFanPullActionHandler.processZombossFanPullLogicFourth(actionHandler);
        workItemNext = actionHandler;
        if ((queryResult & 1) != 0) {
            Zombie.refreshRowAttachment(target, 1);
            ZombossFanPullActionHandler.onZombossFanPullActionHandlerHook(target, 1);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            computedMetric = actionHandler.prevPositionX;
            if (computedMetric < (actionHandler.velocityX)) {
                WeakRef.copyHandle(computedMetric, entityWeakRef);
                Memory.writeInt64(actionHandler, 48, (actionHandler.prevPositionX + 8));
            } else {
                Engine.invokeCopyHandleHelper((actionHandler + 40), entityWeakRef);
            }
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
        }
        let queryResultNext = ZombossFanPullActionHandler.processZombossFanPullLogicFifth(actionHandler, target);
        computedMetric = queryResultNext;
        if ((computedMetric & 1) != 0) {
            if (target != 0) {
                workItemAlt = rt_dynamic_cast<ZombieBeachSurfer>target;
                computedMetric = workItemAlt != null;
                if ((computedMetric & 1) != 0) {
                    queryResultAlt = Zombie.isInState(target, 16);
                    computedMetric = queryResultAlt;
                    if ((computedMetric & 1) != 0) {
                        queryResultAux = Zombie.enterState(target, 18, 0);
                        computedMetric = queryResultAux;
                    }
                }
            }
            queryResultExtra = ZombossFanPullActionHandler.processZombossFanPullLogicSixth(computedMetric, target);
            if ((queryResultExtra & 1) != 0) {
                target.canBeStunnedByEmp(0, Number.MAX_VALUE);
            }
            ZombossFanPullActionHandler.processZombossFanPullLogicSeventh(actionHandler, target);
            ZombieActionHandler.getOwnerZombie(actionHandler);
            BoardEntity.getGridCoords(entityWeakRefNext);
            computedMetricNext = simd_add_2s(Memory.readFloat64(entityWeakRefNext), NAN);
            Memory.writeFloat64(entityWeakRef, computedMetricNext);
            Memory.writeFloat64(localDataAlt, 4.2439915824e-314);
            queryResultFifth = ZombossFanPullActionHandler.processZombossFanPullLogic(entityWeakRef, computedMetricNext, NAN, entityWeakRefNext);
            computedMetric = queryResultFifth;
            targetX = target.positionX;
            workItem = entityWeakRefNext;
            if (workItem <= targetX) {
                if ((localData + (workItem)) > (targetX)) {
                    targetX = target.positionY;
                    workItem = localDataEighth;
                    if (workItem <= targetX) {
                        if ((localDataNext + (workItem)) > (targetX)) {
                            ZombossFanPullActionHandler.processZombossFanPullLogicEighth(computedMetric, target);
                            ownerZombie = ZombieActionHandler.getOwnerZombie(actionHandler);
                            entityWeakRef = ownerZombie;
                            localDataAlt = 0;
                            Memory.fill((entityWeakRef + 24), 0, 100);
                            target.takeSplashDamage(entityWeakRef);
                            if (target != 0) {
                                targetX = localDataSeventh;
                                if (targetX != target) {
                                    workItemNext = targetX;
                                    do {
                                        workItemNext = workItemNext - 24;
                                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(targetX - 8));
                                        }
                                        targetX = workItemNext;
                                    } while (target != targetX);
                                    computedMetric = localDataSixth;
                                } else {
                                    computedMetric = target;
                                }
                                Memory.release(computedMetric);
                            }
                            computedMetric = localDataFifth;
                            if (computedMetric != 0) {
                                Memory.release(computedMetric);
                            }
                            computedMetric = localDataExtra;
                            if (computedMetric != 0) {
                                Memory.release(computedMetric);
                            }
                            computedMetric = localDataAux;
                            if (computedMetric != 0) {
                                queryResultSixth = Memory.release(computedMetric);
                                computedMetric = queryResultSixth;
                            }
                        }
                    }
                }
            }
        }
        return computedMetric;
    }

    processZombossFanPullLogicTertiary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        result = this;
        workItem = this.zombiesBeingPulled;
        workItemNext = this.trackedEntityRef;
        if (result.zombiesBeingPulled != result.trackedEntityRef) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                result = queryResult;
                if (resolvedEntity != 0) {
                    Zombie.removeCondition(resolvedEntity, "stun");
                    Zombie.refreshRowAttachment(resolvedEntity, 0);
                    queryResultNext = ZombossFanPullActionHandler.onZombossFanPullActionHandlerHook(resolvedEntity, 0);
                    result = queryResultNext;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            workItem = this.zombiesBeingPulled;
            resolvedEntity = this.trackedEntityRef;
            if (resolvedEntity != workItem) {
                do {
                    queryResultAlt = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultAlt;
                    resolvedEntity = resolvedEntity - 8;
                } while (workItem != resolvedEntity);
            }
        }
        this.trackedEntityRef = workItem;
        return result;
    }

    static spawnZombossPlantPulledEffect(target) {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, (StringUtils.packAscii("LLED")));
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_ZOMBOSS_PLANT_PULLED", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        let targetX = simd_pack_f32x2((target.positionX + -40.0), (target.positionY + 8.0));
        Memory.writeFloat32(localData, (target.positionX + -40.0));
        Memory.writeFloat32(localDataAlt, (target.positionY + 8.0));
        Memory.writeFloat32(localDataAux, (target.positionZ + 40.0));
        let computedMetric = target.isTargetableOnBoard(targetX, (target.positionZ + 40.0), 131072.09478759766 , 40.0);
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetricNext, (computedMetric - 1));
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricAlt = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) < 0.5) ? "animation2" : "animation3";
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 20;
        let computedMetricAux = EffectPopAnim.playEffectClip(resolvedEntity, computedMetricNext, 0, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0), 0.5);
        result = computedMetricAux;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processZombossFanPullLogicFourth(target) {
        let queryResultNext = 0, queryResultAlt = 0, workItemNext = 0;
        let workItem = 0;
        let queryResult = Zombie.isDyingOrDead(target);
        if ((queryResult & 1) == 0) {
            queryResultNext = Engine.executeHelperVariant98(target);
            if ((queryResultNext & 1) == 0) {
                queryResultAlt = Engine.executeHelperVariant104(target);
                if ((queryResultAlt & 1) == 0) {
                    if (target != 0) {
                    workItemNext = rt_dynamic_cast<ZombieZombossMech>target;
                    workItem = (workItemNext != null) ^ 1;
                    return (workItem) & 1;
                    }
                    workItem = 1;
                    return (workItem) & 1;
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
        if (target != 0) {
            workItemNext = rt_dynamic_cast<ZombieZombossMech>target;
            workItem = (workItemNext != null) ^ 1;
            return (workItem) & 1;
        }
        workItem = 1;
        return (workItem) & 1;
    }

    static processZombossFanPullLogicFifth(actionHandler, target) {
        let isMatch = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetric = 0, computedMetricNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        computedMetric = actionHandler.gridCol;
        computedMetricNext = actionHandler.prevPositionX;
        do {
            shouldJumpSecond = false;
            if (computedMetricNext != computedMetric) {
                isMatch = WeakRef.areEqual(computedMetric, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    computedMetric = computedMetric + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        WeakRef.clear(entityWeakRef);
        return computedMetricNext != computedMetric;
    }

    static processZombossFanPullLogicSixth(target) {
        let workItemNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0;
        let queryResult = target.isStunnedByEmp();
        shouldJumpSecond = false;
        if ((queryResult & 1) != 0) {
            workItem = 0;
        } else {
            workItemNext = rt_dynamic_cast<ZombieBeachSurfer>target;
            shouldJumpFirst = false;
            if (((workItemNext != null) & 1) != 0) {
                queryResultNext = Zombie.isInState(target, 16);
                if ((queryResultNext & 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultAlt = Zombie.isInState(target, 18);
                    workItem = queryResultAlt ^ 1;
                    return (workItem) & 1;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItem = 1;
            }
        }
        return (workItem) & 1;
    }

    static processZombossFanPullLogicSeventh(actionHandler, target) {
        let allocatedBuffer = 0;
        let typeDirectory = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeBlock128(localData, target.positionX);
        Memory.writeFloat64(localDataFifth, target.positionX);
        ZombieActionHandler.getOwnerZombie(actionHandler);
        BoardEntity.getGridCoords(localDataNext);
        computedMetricAux = simd_add_2s(Memory.readFloat64(localDataNext), NAN);
        Memory.writeFloat64(localDataAux, computedMetricAux);
        Memory.writeFloat64(localDataExtra, 4.2439915824e-314);
        ZombossFanPullActionHandler.processZombossFanPullLogic(localDataAux, computedMetricAux, NAN, localDataNext);
        let workItem = localDataNext + (((localDataAlt >= 0) ? localDataAlt : (localDataAlt + 1)) >> 1);
        let computedMetricExtra = ZombossFanPullActionHandler.processZombossFanPullLogicSecondary(actionHandler, 0.015625, (workItem - Memory.readBlock128(localData)));
        let computedMetricFifth = ((workItem - Memory.readBlock128(localData)) * 0.015625) * ((workItem - Memory.readBlock128(localData)) * 0.015625);
        let computedMetricSixth = Memory.readFloat32(computedMetricExtra, 100) * ((workItem - Memory.readBlock128(localData)) * 0.015625);
        let computedMetricSeventh = 64.0 / (Memory.readFloat32(computedMetricExtra, 96) + (computedMetricSixth + (Memory.readFloat32(computedMetricExtra, 104) * computedMetricFifth)));
        computedMetricAlt = ((Memory.readFloat32(computedMetricExtra, 96) + (computedMetricSixth + (Memory.readFloat32(computedMetricExtra, 104) * computedMetricFifth))) > 0.0) ? computedMetricSeventh : 0.0;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricNext = workItem;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        computedMetric = (((computedMetricAlt * typeDirectory.gridCol) + Memory.readBlock128(localData)) > computedMetricNext) ? computedMetricNext : ((computedMetricAlt * typeDirectory.gridCol) + Memory.readBlock128(localData));
        Memory.writeFloat32(localDataFifth, computedMetric);
        let queryResult = target.onActionAnimEvent(localDataFifth, computedMetric, Memory.readBlock128(localData));
        return queryResult;
    }

    static processZombossFanPullLogicEighth(target) {
        let workItem = 0;
        let result = 0;
        if (target != 0) {
            workItem = rt_dynamic_cast<ZombieBeachSurfer>target;
            if (((workItem != null) & 1) != 0) {
                Engine.invokeHasArmorOfTypeHelper(target);
            }
        }
        let queryResult = target.canDropArmNow();
        if ((queryResult & 1) != 0) {
            Zombie.triggerArmDrop(target);
        }
        let queryResultNext = target.canShrinkToDeath();
        result = queryResultNext;
        if ((result & 1) != 0) {
            return Zombie.playLimbsPopSound(target, 34359738368);
        }
        return result;
    }

    static processZombossFanPullLogicNinth(actionHandler, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, skipSectionStep11 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, skipSectionStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, enterBranchStep36 = false, skipSectionStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, shouldJumpStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, skipSectionStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, targetX = 0, workItemSlot25 = 0, targetXNext = 0, targetXAlt = 0, workItemSlot26 = 0;
        let result = 0, workItemSlot27 = 0, workItemSlot28 = 0, workItemSlot29 = 0, workItemSlot30 = 0, workItemSlot31 = 0, workItemSlot32 = 0, workItemSlot33 = 0, workItemSlot34 = 0, workItemSlot35 = 0, workItemSlot36 = 0, workItemSlot37 = 0, workItemSlot38 = 0, workItemSlot39 = 0, workItemSlot40 = 0, workItemSlot41 = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        result = actionHandler;
        workItemSlot32 = actionHandler;
        workItemSlot33 = target;
        workItemSlot38 = 7993;
        workItemSlot39 = 1;
        workItemSlot40 = 21;
        do {
            workItemSlot34 = workItemSlot33 - 8;
            workItemSlot41 = workItemSlot33 - 16;
            shouldJumpStep106 = false;
            do {
                workItemSlot27 = (workItemSlot33 - workItemSlot32) >> 3;
                workItemSlot28 = workItemSlot33 - workItemSlot32;
                shouldJumpStep77 = false;
                shouldJumpStep89 = false;
                shouldJumpStep105 = false;
                stepGuardThird: {
                    shouldJumpStep76 = false;
                    shouldJumpStep88 = false;
                    shouldJumpStep104 = false;
                    stepGuard: {
                        shouldJumpStep75 = false;
                        shouldJumpStep87 = false;
                        shouldJumpStep103 = false;
                        stepGuardSecond: {
                            shouldJumpStep14 = false;
                            shouldJumpStep48 = false;
                            shouldJumpStep57 = false;
                            enterBranchStep66 = false;
                            enterBranchStep67 = false;
                            shouldJumpStep74 = false;
                            shouldJumpStep86 = false;
                            shouldJumpStep102 = false;
                            while (true) {
                                shouldJumpStep73 = false;
                                shouldJumpStep85 = false;
                                shouldJumpStep101 = false;
                                while (enterBranchStep67 || true) {
                                    enterBranchStep68 = Boolean(enterBranchStep67);
                                    shouldJumpStep72 = false;
                                    if (enterBranchStep68 || (enterBranchStep66 || (workItemSlot27 > 5))) {
                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                        shouldJumpStep71 = false;
                                        if (!enterBranchStep69) {
                                            if (enterBranchStep66) {
                                                shouldJumpStep71 = true;
                                            }
                                            if (!shouldJumpStep71) {
                                                if (workItemSlot28 <= 247) break stepGuard;
                                                workItemSlot35 = workItemSlot32 + ((((workItemSlot27 >= 0) ? workItemSlot27 : (workItemSlot27 + 1)) << 2) & 18446744073709551608);
                                                shouldJumpStep47 = false;
                                                shouldJumpStep56 = false;
                                            }
                                        }
                                        if (shouldJumpStep71) {
                                            shouldJumpStep72 = true;
                                        }
                                        if (!shouldJumpStep72) {
                                            enterBranchStep70 = false;
                                            while (true) {
                                                if (enterBranchStep70 || (enterBranchStep69 || (workItemSlot28 >= workItemSlot38))) {
                                                    if (!enterBranchStep70) {
                                                        if (!enterBranchStep69) {
                                                            queryResult = ZombossFanPullActionHandler.processZombossFanPullLogicVariant10(workItemSlot32, (workItemSlot32 + ((((workItemSlot27 < 0) ? (workItemSlot27 + 3) : workItemSlot27) << 1) & 18446744073709551608)), workItemSlot35, (workItemSlot35 + ((((workItemSlot27 < 0) ? (workItemSlot27 + 3) : workItemSlot27) << 1) & 18446744073709551608)), workItemSlot34);
                                                            result = queryResult;
                                                        }
                                                    }
                                                    enterBranchStep70 = false;
                                                    enterBranchStep67 = false;
                                                    enterBranchStep66 = false;
                                                    workItem = (Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24) == Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24)) ? (Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 28) > Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 28)) : (Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24) > Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24));
                                                    workItemSlot28 = Memory.readInt64(workItemSlot32);
                                                    computedMetricNext = Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 28);
                                                    computedMetricAlt = Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24);
                                                    computedMetricAux = Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 28);
                                                    computedMetricExtra = Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24);
                                                    if ((workItem & 1) == 0) {
                                                        shouldJumpStep56 = true;
                                                    }
                                                    if (!shouldJumpStep56) {
                                                        workItemSlot27 = workItemSlot34;
                                                        shouldJumpStep47 = true;
                                                    }
                                                }
                                                if (shouldJumpStep56) {
                                                    shouldJumpStep57 = true;
                                                }
                                                shouldJumpStep64 = false;
                                                if (!shouldJumpStep57) {
                                                    if (shouldJumpStep47) {
                                                        shouldJumpStep48 = true;
                                                    }
                                                    shouldJumpStep63 = false;
                                                    if (!shouldJumpStep48) {
                                                        workItemNext = (Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24) == Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24)) ? (Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 28) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 28)) : (Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24));
                                                        workItemAlt = (Memory.readFloat32((Memory.readInt64(workItemSlot34)) + 24) == Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24)) ? (Memory.readFloat32((Memory.readInt64(workItemSlot34)) + 28) > Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 28)) : (Memory.readFloat32((Memory.readInt64(workItemSlot34)) + 24) > Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24));
                                                        workItemSlot27 = Memory.readInt64(workItemSlot32);
                                                        workItemSlot28 = Memory.readInt64(workItemSlot35);
                                                        workItemSlot29 = Memory.readInt64(workItemSlot34);
                                                        workItemSlot30 = workItemAlt;
                                                        shouldJumpStep13 = false;
                                                        shouldJumpStep59 = false;
                                                        if ((workItemNext & 1) != 0) {
                                                            if ((workItemSlot30) == 0) {
                                                                shouldJumpStep13 = true;
                                                            }
                                                            shouldJumpStep58 = false;
                                                            if (!shouldJumpStep13) {
                                                                Memory.writeInt64(workItemSlot32, workItemSlot29);
                                                                Memory.writeInt64(workItemSlot34, workItemSlot27);
                                                                result = 1;
                                                                shouldJumpStep58 = true;
                                                            }
                                                            if (shouldJumpStep58) {
                                                                shouldJumpStep59 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep59) {
                                                            shouldJumpStep63 = true;
                                                        }
                                                        if (!shouldJumpStep63) {
                                                            if (shouldJumpStep13) {
                                                                shouldJumpStep14 = true;
                                                            }
                                                            shouldJumpStep62 = false;
                                                            if (!shouldJumpStep14) {
                                                                shouldJumpStep61 = false;
                                                                if ((workItemSlot30) != 0) {
                                                                    Memory.writeInt64(workItemSlot35, workItemSlot29);
                                                                    Memory.writeInt64(workItemSlot34, workItemSlot28);
                                                                    workItemAux = (Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24) == Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24)) ? (Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 28) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 28)) : (Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24));
                                                                    workItemSlot27 = Memory.readInt64(workItemSlot35);
                                                                    workItemSlot28 = Memory.readInt64(workItemSlot32);
                                                                    shouldJumpStep60 = false;
                                                                    if (workItemAux != 1) {
                                                                        result = 1;
                                                                        shouldJumpStep60 = true;
                                                                    }
                                                                    if (shouldJumpStep60) {
                                                                        shouldJumpStep61 = true;
                                                                    }
                                                                    if (!shouldJumpStep61) {
                                                                        Memory.writeInt64(workItemSlot32, workItemSlot27);
                                                                        Memory.writeInt64(workItemSlot35, workItemSlot28);
                                                                        result = 2;
                                                                        shouldJumpStep61 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep61) {
                                                                    shouldJumpStep62 = true;
                                                                }
                                                                if (!shouldJumpStep62) {
                                                                    result = 0;
                                                                    shouldJumpStep62 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep62) {
                                                                shouldJumpStep63 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep63) {
                                                        shouldJumpStep64 = true;
                                                    }
                                                }
                                                if (shouldJumpStep64) {
                                                    enterBranchStep70 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep72) {
                                        shouldJumpStep73 = true;
                                        break;
                                    }
                                    if (!shouldJumpStep57) {
                                        enterBranchStep49 = Boolean(shouldJumpStep48);
                                        if (!enterBranchStep49) {
                                            skipSectionStep15 = Boolean(shouldJumpStep14);
                                        }
                                        if (!enterBranchStep49) {
                                            if (!skipSectionStep15) {
                                                computedMetric = Memory.readInt32(ZombossFanPullActionHandler.staticDescriptorPrimary + (workItemSlot27 << 2)) + ZombossFanPullActionHandler.staticDescriptorPrimary;
                                            }
                                        }
                                        if (!enterBranchStep49) {
                                            if (!skipSectionStep15) {
                                                if ((computedMetric == 0) || (computedMetric == 1)) return result;
                                            }
                                        }
                                        if (!enterBranchStep49) {
                                            if (!skipSectionStep15) {
                                                if (computedMetric == 2) break stepGuardSecond;
                                            }
                                        }
                                        if (!enterBranchStep49) {
                                            if (!skipSectionStep15) {
                                                if (computedMetric == 3) break stepGuardThird;
                                            }
                                        }
                                        if (!enterBranchStep49) {
                                            if (!skipSectionStep15) {
                                                if (computedMetric == 4) return ZombossFanPullActionHandler.processZombossFanPullLogicTenth(workItemSlot32, (workItemSlot32 + 8), (workItemSlot32 + 16), workItemSlot34);
                                            }
                                        }
                                        if (!enterBranchStep49) {
                                            if (!skipSectionStep15) {
                                                return result;
                                            }
                                        }
                                    }
                                    if (!enterBranchStep49) {
                                        if (!skipSectionStep15) {
                                            workItemSlot27 = workItemSlot41;
                                        }
                                    }
                                    if (!enterBranchStep49) {
                                        shouldJumpStep17 = false;
                                    }
                                    if (!enterBranchStep49) {
                                        shouldJumpStep24 = false;
                                    }
                                    if (!enterBranchStep49) {
                                        shouldJumpStep34 = false;
                                    }
                                    if (!enterBranchStep49) {
                                        enterBranchStep43 = false;
                                    }
                                    shouldJumpStep84 = false;
                                    shouldJumpStep100 = false;
                                    while (enterBranchStep49 || true) {
                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                        shouldJumpStep83 = false;
                                        shouldJumpStep95 = false;
                                        if (enterBranchStep50 || (enterBranchStep43 || (!skipSectionStep15))) {
                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                            if (!enterBranchStep51) {
                                                enterBranchStep44 = Boolean(enterBranchStep43);
                                                if (!enterBranchStep44) {
                                                    shouldJumpStep16 = false;
                                                    shouldJumpStep23 = false;
                                                    shouldJumpStep33 = false;
                                                }
                                            }
                                            shouldJumpStep82 = false;
                                            shouldJumpStep94 = false;
                                            if (enterBranchStep51 || (enterBranchStep44 || (workItemSlot32 != workItemSlot27))) {
                                                enterBranchStep52 = Boolean(enterBranchStep51);
                                                if (!enterBranchStep52) {
                                                    enterBranchStep45 = Boolean(enterBranchStep44);
                                                }
                                                do {
                                                    if (!enterBranchStep52) {
                                                        if (!enterBranchStep45) {
                                                        }
                                                    }
                                                    if (!enterBranchStep52) {
                                                        if (!enterBranchStep45) {
                                                        }
                                                    }
                                                    if (!enterBranchStep52) {
                                                        if (!enterBranchStep45) {
                                                            workItemExtra = (Memory.readFloat32((Memory.readInt64(workItemSlot27)) + 24) == computedMetricExtra) ? (Memory.readFloat32((Memory.readInt64(workItemSlot27)) + 28) > computedMetricAux) : (Memory.readFloat32((Memory.readInt64(workItemSlot27)) + 24) > computedMetricExtra);
                                                        }
                                                    }
                                                    if (!enterBranchStep52) {
                                                        if (!enterBranchStep45) {
                                                            workItemSlot29 = Memory.readInt64(workItemSlot27);
                                                        }
                                                    }
                                                    if (!enterBranchStep52) {
                                                        if (!enterBranchStep45) {
                                                            shouldJumpStep32 = false;
                                                        }
                                                    }
                                                    shouldJumpStep55 = false;
                                                    if (!enterBranchStep52) {
                                                        shouldJumpStep54 = false;
                                                        if (!enterBranchStep45) {
                                                            shouldJumpStep53 = false;
                                                            if (workItemExtra != 1) {
                                                                workItemSlot27 = workItemSlot27 - 8;
                                                                if (workItemSlot32 != workItemSlot27) {
                                                                    shouldJumpStep53 = true;
                                                                }
                                                                if (!shouldJumpStep53) {
                                                                    shouldJumpStep32 = true;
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
                                                } while (shouldJumpStep55);
                                                if (!enterBranchStep52) {
                                                    if (!enterBranchStep45) {
                                                        if (shouldJumpStep32) {
                                                            shouldJumpStep33 = true;
                                                        }
                                                    }
                                                }
                                                shouldJumpStep81 = false;
                                                shouldJumpStep93 = false;
                                                if (enterBranchStep52 || (enterBranchStep45 || (!shouldJumpStep33))) {
                                                    if (!enterBranchStep52) {
                                                        skipSectionStep46 = Boolean(enterBranchStep45);
                                                        if (!skipSectionStep46) {
                                                            Memory.writeInt64(workItemSlot32, workItemSlot29);
                                                        }
                                                        if (!skipSectionStep46) {
                                                            Memory.writeInt64(workItemSlot27, workItemSlot28);
                                                        }
                                                        if (!skipSectionStep46) {
                                                            result = (result) + 1;
                                                        }
                                                    }
                                                    if (!skipSectionStep46) {
                                                        workItemSlot36 = workItemSlot32 + 8;
                                                    }
                                                    if (!skipSectionStep46) {
                                                        shouldJumpStep35 = false;
                                                    }
                                                    if (!skipSectionStep46) {
                                                        shouldJumpStep38 = false;
                                                    }
                                                    if (!skipSectionStep46) {
                                                        if (workItemSlot36 >= workItemSlot27) {
                                                            if (workItemSlot36 != workItemSlot35) {
                                                                shouldJumpStep38 = true;
                                                            }
                                                            if (!shouldJumpStep38) {
                                                                shouldJumpStep35 = true;
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep46) {
                                                        enterBranchStep39 = Boolean(shouldJumpStep38);
                                                    }
                                                    if (!skipSectionStep46) {
                                                        if (!enterBranchStep39) {
                                                            enterBranchStep36 = Boolean(shouldJumpStep35);
                                                        }
                                                    }
                                                    skipSectionStep46 = false;
                                                    enterBranchStep43 = false;
                                                    if (!enterBranchStep39) {
                                                        if (!enterBranchStep36) {
                                                            workItemSlot28 = workItemSlot36 - 8;
                                                        }
                                                    }
                                                    if (!enterBranchStep39) {
                                                        if (!enterBranchStep36) {
                                                            computedMetricNext = Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24);
                                                        }
                                                    }
                                                    if (!enterBranchStep39) {
                                                        if (!enterBranchStep36) {
                                                            computedMetricAlt = Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 28);
                                                        }
                                                    }
                                                    if (!enterBranchStep39) {
                                                        if (!enterBranchStep36) {
                                                            do {
                                                                workItemFifth = (Memory.readFloat32((Memory.readInt64(workItemSlot28, 8)) + 24) == computedMetricNext) ? (Memory.readFloat32((Memory.readInt64(workItemSlot28, 8)) + 28) > computedMetricAlt) : (Memory.readFloat32((Memory.readInt64(workItemSlot28, 8)) + 24) > computedMetricNext);
                                                                workItemSixth = workItemSlot28;
                                                                workItemSlot28 = workItemSlot28 + 8;
                                                                workItemSlot29 = Memory.readInt64(workItemSixth, 8);
                                                            } while ((workItemFifth & 1) != 0);
                                                        }
                                                    }
                                                    if (!enterBranchStep39) {
                                                        if (!enterBranchStep36) {
                                                            workItemSlot36 = workItemSlot28 + 8;
                                                        }
                                                    }
                                                    if (!enterBranchStep39) {
                                                        if (!enterBranchStep36) {
                                                            do {
                                                                workItemSeventh = (Memory.readFloat32((Memory.readInt64(workItemSlot27 - 8)) + 24) == computedMetricNext) ? (Memory.readFloat32((Memory.readInt64(workItemSlot27 - 8)) + 28) > computedMetricAlt) : (Memory.readFloat32((Memory.readInt64(workItemSlot27 - 8)) + 24) > computedMetricNext);
                                                                workItemEighth = workItemSlot27;
                                                                workItemSlot27 = workItemSlot27 - 8;
                                                                workItemSlot30 = Memory.readInt64(workItemEighth - 8);
                                                            } while (workItemSeventh != 1);
                                                        }
                                                    }
                                                    if (!enterBranchStep39) {
                                                        if (!enterBranchStep36) {
                                                            if (workItemSlot28 <= workItemSlot27) {
                                                                shouldJumpStep16 = true;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep39) {
                                                        if (!enterBranchStep36) {
                                                            shouldJumpStep22 = false;
                                                        }
                                                    }
                                                    shouldJumpStep80 = false;
                                                    shouldJumpStep92 = false;
                                                    if (enterBranchStep39 || (enterBranchStep36 || (!shouldJumpStep16))) {
                                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                                        if (!enterBranchStep40) {
                                                            skipSectionStep37 = Boolean(enterBranchStep36);
                                                            if (!skipSectionStep37) {
                                                                workItemSlot36 = workItemSlot28;
                                                            }
                                                        }
                                                        if (enterBranchStep40 || (!skipSectionStep37)) {
                                                            enterBranchStep41 = Boolean(enterBranchStep40);
                                                            if (enterBranchStep41 || (workItemSlot36 != workItemSlot35)) {
                                                                workItemNinth = (Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24) == Memory.readFloat32((Memory.readInt64(workItemSlot36)) + 24)) ? (Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 28) > Memory.readFloat32((Memory.readInt64(workItemSlot36)) + 28)) : (Memory.readFloat32((Memory.readInt64(workItemSlot35)) + 24) > Memory.readFloat32((Memory.readInt64(workItemSlot36)) + 24));
                                                                workItemSlot27 = Memory.readInt64(workItemSlot35);
                                                                workItemSlot28 = Memory.readInt64(workItemSlot36);
                                                                if (workItemNinth == 1) {
                                                                    Memory.writeInt64(workItemSlot36, workItemSlot27);
                                                                    Memory.writeInt64(workItemSlot35, workItemSlot28);
                                                                    result = (result) + 1;
                                                                }
                                                            }
                                                        }
                                                        skipSectionStep37 = false;
                                                        shouldJumpStep21 = false;
                                                        if ((result) == 0) {
                                                            queryResultNext = ZombossFanPullActionHandler.processZombossFanPullLogicVariant11(workItemSlot32, workItemSlot36);
                                                            queryResultAlt = ZombossFanPullActionHandler.processZombossFanPullLogicVariant11((workItemSlot36 + 8), workItemSlot33);
                                                            result = queryResultAlt;
                                                            workItemSlot35 = workItemSlot36 + 8;
                                                            workItemSlot37 = queryResultNext;
                                                            shouldJumpStep19 = false;
                                                            if ((result & 1) != 0) {
                                                                workItemSlot27 = (((workItemSlot37) & 1) != 0) ? (workItemSlot39) : ((workItemSlot39) + 1);
                                                                workItemSlot33 = (((workItemSlot37) & 1) != 0) ? workItemSlot33 : workItemSlot36;
                                                                shouldJumpStep19 = true;
                                                            }
                                                            if (shouldJumpStep19) {
                                                                shouldJumpStep21 = true;
                                                            }
                                                            if (!shouldJumpStep21) {
                                                                shouldJumpStep20 = false;
                                                                if (((workItemSlot37) & 1) != 0) {
                                                                    workItemSlot27 = 2;
                                                                    workItemSlot32 = workItemSlot35;
                                                                    shouldJumpStep20 = true;
                                                                }
                                                                if (shouldJumpStep20) {
                                                                    shouldJumpStep21 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep21) {
                                                            shouldJumpStep22 = true;
                                                        }
                                                        shouldJumpStep79 = false;
                                                        shouldJumpStep91 = false;
                                                        if (!shouldJumpStep22) {
                                                            shouldJumpStep78 = false;
                                                            if ((workItemSlot36 - workItemSlot32) < (workItemSlot33 - workItemSlot36)) {
                                                                queryResultAux = ZombossFanPullActionHandler.processZombossFanPullLogicNinth(workItemSlot32, workItemSlot36);
                                                                result = queryResultAux;
                                                                workItemSlot32 = workItemSlot36 + 8;
                                                                shouldJumpStep78 = true;
                                                            }
                                                            if (shouldJumpStep78) {
                                                                shouldJumpStep79 = true;
                                                            }
                                                            shouldJumpStep90 = false;
                                                            if (!shouldJumpStep79) {
                                                                queryResultExtra = ZombossFanPullActionHandler.processZombossFanPullLogicNinth((workItemSlot36 + 8), workItemSlot33);
                                                                result = queryResultExtra;
                                                                workItemSlot33 = workItemSlot36;
                                                                shouldJumpStep90 = true;
                                                            }
                                                            if (shouldJumpStep90) {
                                                                shouldJumpStep91 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep91) {
                                                            shouldJumpStep92 = true;
                                                        }
                                                        if (!shouldJumpStep92) {
                                                            if (shouldJumpStep79) {
                                                                shouldJumpStep80 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep92) {
                                                        shouldJumpStep93 = true;
                                                    }
                                                    if (!shouldJumpStep93) {
                                                        if (shouldJumpStep80) {
                                                            shouldJumpStep81 = true;
                                                        }
                                                        if (!shouldJumpStep81) {
                                                            if (shouldJumpStep22) {
                                                                shouldJumpStep23 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep93) {
                                                    shouldJumpStep94 = true;
                                                }
                                                if (!shouldJumpStep94) {
                                                    if (shouldJumpStep81) {
                                                        shouldJumpStep82 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep94) {
                                                shouldJumpStep95 = true;
                                            }
                                            if (!shouldJumpStep95) {
                                                if (shouldJumpStep82) {
                                                    shouldJumpStep83 = true;
                                                }
                                                if (!shouldJumpStep83) {
                                                    if (shouldJumpStep33) {
                                                        shouldJumpStep34 = true;
                                                    }
                                                    if (!shouldJumpStep34) {
                                                        if (shouldJumpStep23) {
                                                            shouldJumpStep24 = true;
                                                        }
                                                        if (!shouldJumpStep24) {
                                                            if (shouldJumpStep16) {
                                                                shouldJumpStep17 = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep95) {
                                            shouldJumpStep100 = true;
                                            break;
                                        }
                                        if (shouldJumpStep83) {
                                            shouldJumpStep84 = true;
                                            break;
                                        }
                                        if (!shouldJumpStep34) {
                                            enterBranchStep25 = Boolean(shouldJumpStep24);
                                            if (!enterBranchStep25) {
                                                skipSectionStep18 = Boolean(shouldJumpStep17);
                                            }
                                        }
                                        if (!enterBranchStep25) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep15) {
                                                }
                                            }
                                        }
                                        if (!enterBranchStep25) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep15) {
                                                }
                                            }
                                        }
                                        if (!enterBranchStep25) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep15) {
                                                    workItemTenth = (computedMetricAlt == Memory.readFloat32((Memory.readInt64(workItemSlot34)) + 24)) ? (computedMetricNext > Memory.readFloat32((Memory.readInt64(workItemSlot34)) + 28)) : (computedMetricAlt > Memory.readFloat32((Memory.readInt64(workItemSlot34)) + 24));
                                                }
                                            }
                                        }
                                        if (!enterBranchStep25) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep15) {
                                                    workItemSlot27 = workItemSlot32 + 8;
                                                }
                                            }
                                        }
                                        if (!enterBranchStep25) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep15) {
                                                    workItemSlot28 = Memory.readInt64(workItemSlot34);
                                                }
                                            }
                                        }
                                        if (!enterBranchStep25) {
                                            if (!skipSectionStep18) {
                                                if (!skipSectionStep15) {
                                                    if ((workItemTenth & 1) == 0) {
                                                        if (workItemSlot27 == workItemSlot34) return result;
                                                        workItemSlot27 = workItemSlot32 + 16;
                                                        do {
                                                            workItemSlot11 = (computedMetricAlt == Memory.readFloat32((Memory.readInt64(workItemSlot27 - 8)) + 24)) ? (computedMetricNext > Memory.readFloat32((Memory.readInt64(workItemSlot27 - 8)) + 28)) : (computedMetricAlt > Memory.readFloat32((Memory.readInt64(workItemSlot27 - 8)) + 24));
                                                            workItemSlot29 = Memory.readInt64(workItemSlot27 - 8);
                                                            shouldJumpStep31 = false;
                                                            if (workItemSlot11 != 1) {
                                                                workItemSlot27 = workItemSlot27 + 8;
                                                                if (workItemSlot33 != workItemSlot27) {
                                                                    shouldJumpStep31 = true;
                                                                }
                                                                if (!shouldJumpStep31) {
                                                                    return result;
                                                                }
                                                            }
                                                        } while (shouldJumpStep31);
                                                        Memory.writeInt64(workItemSlot27 - 8, workItemSlot28);
                                                        Memory.writeInt64(workItemSlot34, workItemSlot29);
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep99 = false;
                                        if (enterBranchStep25 || (!skipSectionStep18)) {
                                            enterBranchStep26 = Boolean(enterBranchStep25);
                                            shouldJumpStep98 = false;
                                            if (enterBranchStep26 || (!skipSectionStep15)) {
                                                enterBranchStep27 = Boolean(enterBranchStep26);
                                                shouldJumpStep97 = false;
                                                if (!enterBranchStep27 && (workItemSlot27 == workItemSlot34)) {
                                                } else {
                                                    skipSectionStep28 = Boolean(enterBranchStep27);
                                                    do {
                                                        if (!skipSectionStep28) {
                                                            computedMetricNext = Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24);
                                                        }
                                                        if (!skipSectionStep28) {
                                                            computedMetricAlt = Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 28);
                                                        }
                                                        if (!skipSectionStep28) {
                                                            do {
                                                                workItemSlot12 = (computedMetricNext == Memory.readFloat32((Memory.readInt64(workItemSlot27)) + 24)) ? (computedMetricAlt > Memory.readFloat32((Memory.readInt64(workItemSlot27)) + 28)) : (computedMetricNext > Memory.readFloat32((Memory.readInt64(workItemSlot27)) + 24));
                                                                workItemSlot13 = workItemSlot27;
                                                                workItemSlot27 = workItemSlot27 + 8;
                                                                workItemSlot28 = Memory.readInt64(workItemSlot13);
                                                            } while (workItemSlot12 != 1);
                                                        }
                                                        if (!skipSectionStep28) {
                                                            workItemSlot29 = workItemSlot27 - 8;
                                                        }
                                                        if (!skipSectionStep28) {
                                                            do {
                                                                workItemSlot14 = (computedMetricNext == Memory.readFloat32((Memory.readInt64(workItemSlot34 - 8)) + 24)) ? (computedMetricAlt > Memory.readFloat32((Memory.readInt64(workItemSlot34 - 8)) + 28)) : (computedMetricNext > Memory.readFloat32((Memory.readInt64(workItemSlot34 - 8)) + 24));
                                                                workItemSlot30 = Memory.readInt64(workItemSlot34 - 8);
                                                                workItemSlot34 = workItemSlot34 - 8;
                                                            } while ((workItemSlot14 & 1) != 0);
                                                        }
                                                        shouldJumpStep30 = false;
                                                        if (!skipSectionStep28) {
                                                            shouldJumpStep29 = false;
                                                            if (workItemSlot29 < workItemSlot34) {
                                                                Memory.writeInt64(workItemSlot27 - 8, workItemSlot30);
                                                                Memory.writeInt64(workItemSlot34, workItemSlot28);
                                                                shouldJumpStep29 = true;
                                                            }
                                                            if (shouldJumpStep29) {
                                                                shouldJumpStep30 = true;
                                                            }
                                                        }
                                                    } while (shouldJumpStep30);
                                                    if (!skipSectionStep28) {
                                                        workItemSlot27 = 4;
                                                    }
                                                    if (!skipSectionStep28) {
                                                        workItemSlot32 = workItemSlot29;
                                                    }
                                                    skipSectionStep28 = false;
                                                    workItemSlot27 = (workItemSlot27) & 7;
                                                    shouldJumpStep96 = false;
                                                    if (workItemSlot27 <= 4) {
                                                        if ((((workItemSlot39) << ((workItemSlot27) & 31)) & (workItemSlot40)) != 0) {
                                                            shouldJumpStep96 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep96) {
                                                        shouldJumpStep97 = true;
                                                    }
                                                }
                                                if (shouldJumpStep97) {
                                                    shouldJumpStep98 = true;
                                                }
                                            }
                                            if (shouldJumpStep98) {
                                                shouldJumpStep99 = true;
                                            }
                                        }
                                        if (shouldJumpStep99) {
                                            shouldJumpStep100 = true;
                                            break;
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep15) {
                                                return result;
                                            }
                                        }
                                        skipSectionStep18 = false;
                                        if (!skipSectionStep15) {
                                            Memory.writeInt64(workItemSlot28, workItemSlot30);
                                        }
                                        if (!skipSectionStep15) {
                                            Memory.writeInt64(workItemSlot27, workItemSlot29);
                                        }
                                        if (!skipSectionStep15) {
                                            result = (result) + 1;
                                        }
                                        if (!skipSectionStep15) {
                                            workItemSlot35 = (workItemSlot35 == workItemSlot28) ? workItemSlot27 : workItemSlot35;
                                        }
                                        shouldJumpStep42 = false;
                                        if (!skipSectionStep15) {
                                            shouldJumpStep42 = true;
                                        }
                                        if (shouldJumpStep42) {
                                            enterBranchStep43 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep100) {
                                        shouldJumpStep101 = true;
                                        break;
                                    }
                                    if (shouldJumpStep84) {
                                        shouldJumpStep85 = true;
                                        break;
                                    }
                                    skipSectionStep15 = false;
                                    Memory.writeInt64(workItemSlot32, workItemSlot28);
                                    Memory.writeInt64(workItemSlot35, workItemSlot27);
                                    workItemSlot15 = (Memory.readFloat32((Memory.readInt64(workItemSlot34)) + 24) == workItemSlot27.positionX) ? (Memory.readFloat32((Memory.readInt64(workItemSlot34)) + 28) > workItemSlot27.positionY) : (Memory.readFloat32((Memory.readInt64(workItemSlot34)) + 24) > workItemSlot27.positionX);
                                    workItemSlot28 = Memory.readInt64(workItemSlot34);
                                    shouldJumpStep65 = false;
                                    if (workItemSlot15 == 1) {
                                        Memory.writeInt64(workItemSlot35, workItemSlot28);
                                        Memory.writeInt64(workItemSlot34, workItemSlot27);
                                        result = 2;
                                        shouldJumpStep65 = true;
                                    }
                                    if (shouldJumpStep65) {
                                        enterBranchStep66 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep101) {
                                    shouldJumpStep102 = true;
                                    break;
                                }
                                if (shouldJumpStep85) {
                                    shouldJumpStep86 = true;
                                    break;
                                }
                                if (shouldJumpStep73) {
                                    shouldJumpStep74 = true;
                                    break;
                                }
                                result = 1;
                                enterBranchStep67 = true; continue;
                                break;
                            }
                            if (shouldJumpStep102) {
                                shouldJumpStep103 = true;
                            }
                            if (!shouldJumpStep103) {
                                if (shouldJumpStep86) {
                                    shouldJumpStep87 = true;
                                }
                                if (!shouldJumpStep87) {
                                    if (shouldJumpStep74) {
                                        shouldJumpStep75 = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep103) {
                            shouldJumpStep104 = true;
                        }
                        if (!shouldJumpStep104) {
                            if (shouldJumpStep87) {
                                shouldJumpStep88 = true;
                            }
                            if (!shouldJumpStep88) {
                                if (shouldJumpStep75) {
                                    shouldJumpStep76 = true;
                                }
                                if (!shouldJumpStep76) {
                                    workItemSlot16 = Memory.readFloat32((Memory.readInt64(workItemSlot33 - 8)) + 28) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 28);
                                    workItemSlot17 = Memory.readFloat32((Memory.readInt64(workItemSlot33 - 8)) + 24) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24);
                                    workItemSlot18 = (Memory.readFloat32((Memory.readInt64(workItemSlot33 - 8)) + 24) == Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24)) ? workItemSlot16 : workItemSlot17;
                                    workItemSlot27 = Memory.readInt64(workItemSlot33 - 8);
                                    workItemSlot28 = Memory.readInt64(workItemSlot32);
                                    if (workItemSlot18 == 1) {
                                        Memory.writeInt64(workItemSlot32, workItemSlot27);
                                        Memory.writeInt64(workItemSlot33 - 8, workItemSlot28);
                                    }
                                    return result;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep104) {
                        shouldJumpStep105 = true;
                    }
                    if (!shouldJumpStep105) {
                        if (shouldJumpStep88) {
                            shouldJumpStep89 = true;
                        }
                        if (!shouldJumpStep89) {
                            if (shouldJumpStep76) {
                                shouldJumpStep77 = true;
                            }
                            if (!shouldJumpStep77) {
                                workItemSlot19 = Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 28) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 28);
                                workItemSlot20 = Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 24) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24);
                                workItemSlot21 = (Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 24) == Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24)) ? workItemSlot19 : workItemSlot20;
                                workItemSlot22 = Memory.readFloat32((Memory.readInt64(workItemSlot32, 16)) + 28) > Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 28);
                                workItemSlot23 = Memory.readFloat32((Memory.readInt64(workItemSlot32, 16)) + 24) > Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 24);
                                workItemSlot24 = (Memory.readFloat32((Memory.readInt64(workItemSlot32, 16)) + 24) == Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 24)) ? workItemSlot22 : workItemSlot23;
                                workItemSlot27 = Memory.readInt64(workItemSlot32, 8);
                                workItemSlot28 = Memory.readInt64(workItemSlot32);
                                workItemSlot29 = Memory.readInt64(workItemSlot32, 16);
                                workItemSlot30 = workItemSlot24;
                                shouldJumpFirst = false;
                                shouldJumpSixth = false;
                                if ((workItemSlot21 & 1) != 0) {
                                    if ((workItemSlot30) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    shouldJumpFifth = false;
                                    if (!shouldJumpFirst) {
                                        Memory.writeInt64(workItemSlot32, workItemSlot29);
                                        Memory.writeInt64(workItemSlot32, 16, workItemSlot28);
                                        workItemSlot27 = workItemSlot28;
                                        shouldJumpFifth = true;
                                    }
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                }
                                skipSectionStep11 = Boolean(shouldJumpSixth);
                                if (!skipSectionStep11) {
                                    skipSectionSecond = Boolean(shouldJumpFirst);
                                }
                                if (!skipSectionStep11) {
                                    shouldJumpEighth = false;
                                }
                                if (!skipSectionStep11) {
                                    if (!skipSectionSecond) {
                                        shouldJumpSeventh = false;
                                        if ((workItemSlot30) != 0) {
                                            Memory.writeInt64(workItemSlot32, 8, workItemSlot29);
                                            Memory.writeInt64(workItemSlot32, 16, workItemSlot27);
                                            targetX = (workItemSlot29.positionX == workItemSlot28.positionX) ? (workItemSlot29.positionY > workItemSlot28.positionY) : (workItemSlot29.positionX > workItemSlot28.positionX);
                                            if (targetX != 1) {
                                                shouldJumpSeventh = true;
                                            }
                                            if (!shouldJumpSeventh) {
                                                Memory.writeInt64(workItemSlot32, workItemSlot29);
                                                Memory.writeInt64(workItemSlot32, 8, workItemSlot28);
                                                shouldJumpSeventh = true;
                                            }
                                        }
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep11) {
                                    skipSectionStep10 = Boolean(shouldJumpEighth);
                                }
                                repeatStep12: while (true) {
                                    if (!skipSectionStep11) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSecond) {
                                                workItemSlot27 = workItemSlot29;
                                            }
                                        }
                                    }
                                    if (!skipSectionStep11) {
                                        skipSectionStep10 = false;
                                    }
                                    skipSectionStep11 = false;
                                    do {
                                        if (!skipSectionSecond) {
                                            workItemSlot28 = workItemSlot32 + 24;
                                        }
                                        if (!skipSectionSecond) {
                                            if (workItemSlot28 != workItemSlot33) {
                                                workItemSlot29 = 0;
                                                do {
                                                    workItemSlot25 = (Memory.readFloat32((Memory.readInt64(workItemSlot28)) + 24) == workItemSlot27.positionX) ? (Memory.readFloat32((Memory.readInt64(workItemSlot28)) + 28) > workItemSlot27.positionY) : (Memory.readFloat32((Memory.readInt64(workItemSlot28)) + 24) > workItemSlot27.positionX);
                                                    workItemSlot30 = Memory.readInt64(workItemSlot28);
                                                    if (workItemSlot25 == 1) {
                                                        workItemSlot27 = workItemSlot29;
                                                        do {
                                                            Memory.writeInt64((workItemSlot32 + workItemSlot27) + 24, Memory.readInt64((workItemSlot32 + workItemSlot27) + 16));
                                                            workItemSlot31 = workItemSlot32 + workItemSlot27;
                                                            shouldJumpThird = false;
                                                            if (workItemSlot27 != -16) {
                                                                targetXNext = (workItemSlot30.positionX == Memory.readFloat32((Memory.readInt64(workItemSlot31, 8)) + 24)) ? (workItemSlot30.positionY > Memory.readFloat32((Memory.readInt64(workItemSlot31, 8)) + 28)) : (workItemSlot30.positionX > Memory.readFloat32((Memory.readInt64(workItemSlot31, 8)) + 24));
                                                                workItemSlot27 = workItemSlot27 - 8;
                                                                if ((targetXNext & 1) != 0) {
                                                                    shouldJumpThird = true;
                                                                }
                                                            }
                                                        } while (shouldJumpThird);
                                                        Memory.writeInt64(workItemSlot31, 16, workItemSlot30);
                                                    }
                                                    workItemSlot30 = workItemSlot28 + 8;
                                                    shouldJumpFourth = false;
                                                    if (workItemSlot30 != workItemSlot33) {
                                                        workItemSlot27 = Memory.readInt64(workItemSlot28);
                                                        workItemSlot28 = workItemSlot30;
                                                        workItemSlot29 = workItemSlot29 + 8;
                                                        shouldJumpFourth = true;
                                                    }
                                                } while (shouldJumpFourth);
                                            }
                                        }
                                        if (!skipSectionSecond) {
                                            return result;
                                        }
                                        skipSectionSecond = false;
                                        Memory.writeInt64(workItemSlot32, workItemSlot27);
                                        Memory.writeInt64(workItemSlot32, 8, workItemSlot28);
                                        targetXAlt = (workItemSlot29.positionX == workItemSlot28.positionX) ? (workItemSlot29.positionY > workItemSlot28.positionY) : (workItemSlot29.positionX > workItemSlot28.positionX);
                                        shouldJumpStep9 = false;
                                        if (targetXAlt == 1) {
                                            Memory.writeInt64(workItemSlot32, 8, workItemSlot29);
                                            Memory.writeInt64(workItemSlot32, 16, workItemSlot28);
                                            workItemSlot27 = workItemSlot28;
                                            shouldJumpStep9 = true;
                                        }
                                    } while (shouldJumpStep9);
                                    continue repeatStep12;
                                    break;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep105) {
                    shouldJumpStep106 = true;
                    break;
                }
            } while (shouldJumpStep89);
        } while (shouldJumpStep106);
        let workItemSlot42 = Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 28) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 28);
        let workItemSlot43 = Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 24) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24);
        let workItemSlot44 = (Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 24) == Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24)) ? workItemSlot42 : workItemSlot43;
        let workItemSlot45 = Memory.readFloat32((Memory.readInt64(workItemSlot33 - 8)) + 28) > Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 28);
        let workItemSlot46 = Memory.readFloat32((Memory.readInt64(workItemSlot33 - 8)) + 24) > Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 24);
        let workItemSlot47 = (Memory.readFloat32((Memory.readInt64(workItemSlot33 - 8)) + 24) == Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 24)) ? workItemSlot45 : workItemSlot46;
        workItemSlot27 = Memory.readInt64(workItemSlot32);
        workItemSlot28 = Memory.readInt64(workItemSlot32, 8);
        workItemSlot29 = Memory.readInt64(workItemSlot33 - 8);
        workItemSlot30 = workItemSlot47;
        if ((workItemSlot44 & 1) != 0) {
            if ((workItemSlot30) == 0) {
                Memory.writeInt64(workItemSlot32, workItemSlot28);
                Memory.writeInt64(workItemSlot32, 8, workItemSlot27);
                workItemSlot26 = (Memory.readFloat32((Memory.readInt64(workItemSlot33 - 8)) + 24) == workItemSlot27.positionX) ? (Memory.readFloat32((Memory.readInt64(workItemSlot33 - 8)) + 28) > workItemSlot27.positionY) : (Memory.readFloat32((Memory.readInt64(workItemSlot33 - 8)) + 24) > workItemSlot27.positionX);
                workItemSlot28 = Memory.readInt64(workItemSlot33 - 8);
                if (workItemSlot26 != 1) return result;
                Memory.writeInt64(workItemSlot32, 8, workItemSlot28);
                Memory.writeInt64(workItemSlot33 - 8, workItemSlot27);
                return result;
            }
            Memory.writeInt64(workItemSlot32, workItemSlot29);
            Memory.writeInt64(workItemSlot33 - 8, workItemSlot27);
            return result;
        }
        if ((workItemSlot30) == 0) return result;
        Memory.writeInt64(workItemSlot32, 8, workItemSlot29);
        Memory.writeInt64(workItemSlot33 - 8, workItemSlot28);
        let workItemSlot48 = Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 28) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 28);
        let workItemSlot49 = Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 24) > Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24);
        let workItemSlot50 = (Memory.readFloat32((Memory.readInt64(workItemSlot32, 8)) + 24) == Memory.readFloat32((Memory.readInt64(workItemSlot32)) + 24)) ? workItemSlot48 : workItemSlot49;
        workItemSlot27 = Memory.readInt64(workItemSlot32, 8);
        workItemSlot28 = Memory.readInt64(workItemSlot32);
        if (workItemSlot50 != 1) return result;
        Memory.writeInt64(workItemSlot32, workItemSlot27);
        Memory.writeInt64(workItemSlot32, 8, workItemSlot28);
        return result;
    }

    static processZombossFanPullLogicTenth(actionHandler, target, context, options) {
        let workItemSlot18 = 0, workItemSlot19 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let workItemSlot16 = (Memory.readFloat32(Memory.readInt64(target) + 24) == Memory.readFloat32(Memory.readInt64(actionHandler) + 24)) ? (Memory.readFloat32(Memory.readInt64(target) + 28) > Memory.readFloat32(Memory.readInt64(actionHandler) + 28)) : (Memory.readFloat32(Memory.readInt64(target) + 24) > Memory.readFloat32(Memory.readInt64(actionHandler) + 24));
        let workItemSlot17 = (Memory.readFloat32(Memory.readInt64(context) + 24) == Memory.readFloat32(Memory.readInt64(target) + 24)) ? (Memory.readFloat32(Memory.readInt64(context) + 28) > Memory.readFloat32(Memory.readInt64(target) + 28)) : (Memory.readFloat32(Memory.readInt64(context) + 24) > Memory.readFloat32(Memory.readInt64(target) + 24));
        result = actionHandler;
        workItemAux = target;
        workItemExtra = context;
        workItemFifth = options;
        workItemSixth = workItemSlot17;
        workItemSeventh = Memory.readInt64(context);
        workItemEighth = Memory.readInt64(actionHandler) + 24;
        workItemNinth = Memory.readInt64(actionHandler) + 28;
        workItemTenth = Memory.readInt64(actionHandler);
        workItemSlot11 = Memory.readInt64(target);
        workItemSlot12 = Memory.readInt64(target) + 24;
        workItemSlot13 = Memory.readInt64(target) + 28;
        workItemSlot14 = Memory.readInt64(context) + 24;
        workItemSlot15 = Memory.readInt64(context) + 28;
        shouldJumpThird = false;
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpFifth = false;
            if ((workItemSlot16 & 1) != 0) {
                if ((workItemSixth) == 0) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    Memory.writeInt64(result, workItemSeventh);
                    Memory.writeInt64(workItemExtra, workItemTenth);
                    workItemSixth = 1;
                    workItemSeventh = workItemTenth;
                }
            } else {
                shouldJumpFirst = false;
                if ((workItemSixth) != 0) {
                    Memory.writeInt64(workItemAux, workItemSeventh);
                    Memory.writeInt64(workItemExtra, workItemSlot11);
                    workItem = (Memory.readFloat32((Memory.readInt64(workItemAux)) + 24) == Memory.readFloat32((Memory.readInt64(result)) + 24)) ? (Memory.readFloat32((Memory.readInt64(workItemAux)) + 28) > Memory.readFloat32((Memory.readInt64(result)) + 28)) : (Memory.readFloat32((Memory.readInt64(workItemAux)) + 24) > Memory.readFloat32((Memory.readInt64(result)) + 24));
                    workItemSixth = Memory.readInt64(workItemAux);
                    workItemSeventh = Memory.readInt64(result);
                    if (workItem != 1) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        Memory.writeInt64(result, workItemSixth);
                        Memory.writeInt64(workItemAux, workItemSeventh);
                        workItemSixth = 2;
                        workItemSeventh = Memory.readInt64(workItemExtra);
                        workItemEighth = Memory.readInt64(workItemExtra) + 24;
                        workItemNinth = Memory.readInt64(workItemExtra) + 28;
                        break stepGuard;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    workItemEighth = workItemSlot14;
                    workItemNinth = workItemSlot15;
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
            }
        }
        skipSectionSeventh = Boolean(shouldJumpSixth);
        if (!skipSectionSeventh) {
            skipSectionFourth = Boolean(shouldJumpThird);
        }
        repeatStep11: while (true) {
            if (!skipSectionSeventh) {
                if (!skipSectionFourth) {
                }
            }
            if (!skipSectionSeventh) {
                if (!skipSectionFourth) {
                }
            }
            if (!skipSectionSeventh) {
                if (!skipSectionFourth) {
                    workItemSlot18 = (Memory.readFloat32((Memory.readInt64(workItemFifth)) + 24) == Memory.readFloat32(workItemEighth)) ? (Memory.readFloat32((Memory.readInt64(workItemFifth)) + 28) > Memory.readFloat32(workItemNinth)) : (Memory.readFloat32((Memory.readInt64(workItemFifth)) + 24) > Memory.readFloat32(workItemEighth));
                }
            }
            if (!skipSectionSeventh) {
                if (!skipSectionFourth) {
                    workItemTenth = Memory.readInt64(workItemFifth);
                }
            }
            if (!skipSectionSeventh) {
                if (!skipSectionFourth) {
                    if (workItemSlot18 == 1) {
                        Memory.writeInt64(workItemExtra, workItemTenth);
                        Memory.writeInt64(workItemFifth, workItemSeventh);
                        workItemNext = (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 24) == Memory.readFloat32((Memory.readInt64(workItemAux)) + 24)) ? (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 28) > Memory.readFloat32((Memory.readInt64(workItemAux)) + 28)) : (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 24) > Memory.readFloat32((Memory.readInt64(workItemAux)) + 24));
                        workItemSeventh = Memory.readInt64(workItemExtra);
                        workItemEighth = Memory.readInt64(workItemAux);
                        if (workItemNext != 1) {
                            return (workItemSixth) + 1;
                        }
                        Memory.writeInt64(workItemAux, workItemSeventh);
                        Memory.writeInt64(workItemExtra, workItemEighth);
                        workItemAlt = (Memory.readFloat32((Memory.readInt64(workItemAux)) + 24) == Memory.readFloat32((Memory.readInt64(result)) + 24)) ? (Memory.readFloat32((Memory.readInt64(workItemAux)) + 28) > Memory.readFloat32((Memory.readInt64(result)) + 28)) : (Memory.readFloat32((Memory.readInt64(workItemAux)) + 24) > Memory.readFloat32((Memory.readInt64(result)) + 24));
                        workItemSeventh = Memory.readInt64(workItemAux);
                        workItemEighth = Memory.readInt64(result);
                        if (workItemAlt != 1) {
                            return (workItemSixth) + 2;
                        }
                        Memory.writeInt64(result, workItemSeventh);
                        Memory.writeInt64(workItemAux, workItemEighth);
                        workItemSixth = (workItemSixth) + 3;
                    }
                }
            }
            if (!skipSectionSeventh) {
                if (!skipSectionFourth) {
                    return workItemSixth;
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionFourth) {
                Memory.writeInt64(result, workItemSlot11);
            }
            if (!skipSectionFourth) {
                Memory.writeInt64(workItemAux, workItemTenth);
            }
            if (!skipSectionFourth) {
            }
            if (!skipSectionFourth) {
            }
            if (!skipSectionFourth) {
                workItemSlot19 = (Memory.readFloat32(Memory.readInt64(workItemExtra) + 24) == workItemTenth.positionX) ? (Memory.readFloat32(Memory.readInt64(workItemExtra) + 28) > workItemTenth.positionY) : (Memory.readFloat32(Memory.readInt64(workItemExtra) + 24) > workItemTenth.positionX);
            }
            if (!skipSectionFourth) {
                workItemSeventh = Memory.readInt64(workItemExtra);
            }
            if (!skipSectionFourth) {
                workItemSlot11 = Memory.readInt64(workItemExtra) + 24;
            }
            if (!skipSectionFourth) {
                workItemSlot12 = Memory.readInt64(workItemExtra) + 28;
            }
            shouldJumpStep9 = false;
            if (!skipSectionFourth) {
                shouldJumpEighth = false;
                if (workItemSlot19 == 1) {
                    Memory.writeInt64(workItemAux, workItemSeventh);
                    Memory.writeInt64(workItemExtra, workItemTenth);
                    workItemSixth = 2;
                    workItemSeventh = workItemTenth;
                    shouldJumpEighth = true;
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
            }
            if (shouldJumpStep9) {
                continue repeatStep11;
            }
            if (!skipSectionFourth) {
                workItemSixth = 1;
            }
            if (!skipSectionFourth) {
                workItemEighth = workItemSlot11;
            }
            if (!skipSectionFourth) {
                workItemNinth = workItemSlot12;
            }
            shouldJumpStep10 = false;
            if (!skipSectionFourth) {
                shouldJumpStep10 = true;
            }
            if (shouldJumpStep10) {
                continue repeatStep11;
            }
            skipSectionFourth = false;
            workItemSixth = 1;
            workItemSeventh = workItemSlot11;
            workItemEighth = workItemSlot12;
            workItemNinth = workItemSlot13;
            continue repeatStep11;
            break;
        }
    }

    static processZombossFanPullLogicVariant10(actionHandler, target, context, options) {
        let workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = ZombossFanPullActionHandler.processZombossFanPullLogicTenth(actionHandler);
        let workItemAlt = (Memory.readFloat32((Memory.readInt64(workItemAux)) + 24) == Memory.readFloat32((Memory.readInt64(options)) + 24)) ? (Memory.readFloat32((Memory.readInt64(workItemAux)) + 28) > Memory.readFloat32((Memory.readInt64(options)) + 28)) : (Memory.readFloat32((Memory.readInt64(workItemAux)) + 24) > Memory.readFloat32((Memory.readInt64(options)) + 24));
        result = queryResult;
        workItem = Memory.readInt64(workItemAux);
        workItemNext = Memory.readInt64(options);
        if (workItemAlt == 1) {
            Memory.writeInt64(options, workItem);
            Memory.writeInt64(workItemAux, workItemNext);
            workItemExtra = (Memory.readFloat32((Memory.readInt64(options)) + 24) == Memory.readFloat32((Memory.readInt64(context)) + 24)) ? (Memory.readFloat32((Memory.readInt64(options)) + 28) > Memory.readFloat32((Memory.readInt64(context)) + 28)) : (Memory.readFloat32((Memory.readInt64(options)) + 24) > Memory.readFloat32((Memory.readInt64(context)) + 24));
            workItem = Memory.readInt64(options);
            workItemNext = Memory.readInt64(context);
            if (workItemExtra == 1) {
                Memory.writeInt64(context, workItem);
                Memory.writeInt64(options, workItemNext);
                workItemFifth = (Memory.readFloat32((Memory.readInt64(context)) + 24) == Memory.readFloat32((Memory.readInt64(target)) + 24)) ? (Memory.readFloat32((Memory.readInt64(context)) + 28) > Memory.readFloat32((Memory.readInt64(target)) + 28)) : (Memory.readFloat32((Memory.readInt64(context)) + 24) > Memory.readFloat32((Memory.readInt64(target)) + 24));
                workItem = Memory.readInt64(context);
                workItemNext = Memory.readInt64(target);
                if (workItemFifth != 1) {
                    return (result) + 2;
                }
                Memory.writeInt64(target, workItem);
                Memory.writeInt64(context, workItemNext);
                workItemSixth = (Memory.readFloat32((Memory.readInt64(target)) + 24) == Memory.readFloat32((Memory.readInt64(actionHandler)) + 24)) ? (Memory.readFloat32((Memory.readInt64(target)) + 28) > Memory.readFloat32((Memory.readInt64(actionHandler)) + 28)) : (Memory.readFloat32((Memory.readInt64(target)) + 24) > Memory.readFloat32((Memory.readInt64(actionHandler)) + 24));
                workItem = Memory.readInt64(target);
                workItemNext = Memory.readInt64(actionHandler);
                if (workItemSixth != 1) {
                    return (result) + 3;
                }
                Memory.writeInt64(actionHandler, workItem);
                Memory.writeInt64(target, workItemNext);
                return (result) + 4;
            }
            result = (result) + 1;
        }
        return result;
    }

    static processZombossFanPullLogicVariant11(actionHandler, target) {
        let workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0;
        let targetXAlt = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, skipSectionStep19 = false;
        let computedMetric = 0, targetX = 0, workItem = 0, targetXNext = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = actionHandler;
        workItemAlt = target;
        workItemAux = (target - actionHandler) >> 3;
        shouldJumpThird = false;
        shouldJumpFifth = false;
        if (((workItemAlt - result) >> 3) <= 5) {
            workItemAux = 1;
            computedMetric = 1;
            if ((computedMetric == 0) || (computedMetric == 1)) return (workItemAux);
            if (computedMetric == 2) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                if (computedMetric == 3) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    if (computedMetric == 4) {
                        ZombossFanPullActionHandler.processZombossFanPullLogicTenth(result, (result + 8), (result + 16), (workItemAlt - 8));
                        return 1;
                    }
                    if (computedMetric == 5) {
                        ZombossFanPullActionHandler.processZombossFanPullLogicVariant10(result, (result + 8), (result + 16), (result + 24), (workItemAlt - 8));
                        return 1;
                    }
                }
            }
        }
        skipSectionSixth = Boolean(shouldJumpFifth);
        if (!skipSectionSixth) {
            skipSectionFourth = Boolean(shouldJumpThird);
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
                workItemNinth = (Memory.readFloat32((Memory.readInt64(result, 8)) + 24) == Memory.readFloat32((Memory.readInt64(result)) + 24)) ? (Memory.readFloat32((Memory.readInt64(result, 8)) + 28) > Memory.readFloat32((Memory.readInt64(result)) + 28)) : (Memory.readFloat32((Memory.readInt64(result, 8)) + 24) > Memory.readFloat32((Memory.readInt64(result)) + 24));
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
                workItemTenth = Memory.readFloat32((Memory.readInt64(result, 16)) + 28) > Memory.readFloat32((Memory.readInt64(result, 8)) + 28);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
                workItemSlot11 = Memory.readFloat32((Memory.readInt64(result, 16)) + 24) > Memory.readFloat32((Memory.readInt64(result, 8)) + 24);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
                workItemSlot12 = (Memory.readFloat32((Memory.readInt64(result, 16)) + 24) == Memory.readFloat32((Memory.readInt64(result, 8)) + 24)) ? workItemTenth : workItemSlot11;
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
                workItemAux = Memory.readInt64(result, 8);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
                workItemExtra = Memory.readInt64(result);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
                workItemFifth = Memory.readInt64(result, 16);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
                workItemSixth = workItemSlot12;
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionFourth) {
                shouldJumpFirst = false;
            }
        }
        shouldJumpStep12 = false;
        if (!skipSectionSixth) {
            shouldJumpStep11 = false;
            if (!skipSectionFourth) {
                shouldJumpStep10 = false;
                if ((workItemNinth & 1) != 0) {
                    if ((workItemSixth) == 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpStep9 = false;
                    if (!shouldJumpFirst) {
                        Memory.writeInt64(result, workItemFifth);
                        Memory.writeInt64(result, 16, workItemExtra);
                        workItemAux = workItemExtra;
                        shouldJumpStep9 = true;
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
            }
        }
        skipSectionStep19 = Boolean(shouldJumpStep12);
        if (!skipSectionStep19) {
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    skipSectionSecond = Boolean(shouldJumpFirst);
                }
            }
        }
        if (!skipSectionStep19) {
            shouldJumpStep16 = false;
        }
        if (!skipSectionStep19) {
            if (!skipSectionSixth) {
                shouldJumpStep15 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep14 = false;
                    if (!skipSectionSecond) {
                        shouldJumpStep13 = false;
                        if ((workItemSixth) != 0) {
                            Memory.writeInt64(result, 8, workItemFifth);
                            Memory.writeInt64(result, 16, workItemAux);
                            targetX = (workItemFifth.positionX == workItemExtra.positionX) ? (workItemFifth.positionY > workItemExtra.positionY) : (workItemFifth.positionX > workItemExtra.positionX);
                            if (targetX != 1) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                Memory.writeInt64(result, workItemFifth);
                                Memory.writeInt64(result, 8, workItemExtra);
                                shouldJumpStep13 = true;
                            }
                        }
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                    }
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                }
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
            }
        }
        if (!skipSectionStep19) {
            skipSectionStep18 = Boolean(shouldJumpStep16);
        }
        repeatStep20: while (true) {
            if (!skipSectionStep19) {
                if (!skipSectionStep18) {
                    if (!skipSectionSixth) {
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                workItemAux = workItemFifth;
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep19) {
                skipSectionStep18 = false;
            }
            skipSectionStep19 = false;
            do {
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            workItemExtra = result + 24;
                        }
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            if (workItemExtra != workItemAlt) {
                                workItemFifth = 0;
                                workItemSixth = 0;
                                do {
                                    workItem = (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 24) == workItemAux.positionX) ? (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 28) > workItemAux.positionY) : (Memory.readFloat32((Memory.readInt64(workItemExtra)) + 24) > workItemAux.positionX);
                                    workItemSeventh = Memory.readInt64(workItemExtra);
                                    if (workItem == 1) {
                                        workItemAux = workItemFifth;
                                        do {
                                            Memory.writeInt64((result + workItemAux) + 24, Memory.readInt64((result + workItemAux) + 16));
                                            workItemEighth = result + workItemAux;
                                            shouldJumpSeventh = false;
                                            if (workItemAux != -16) {
                                                targetXNext = (workItemSeventh.positionX == Memory.readFloat32((Memory.readInt64(workItemEighth, 8)) + 24)) ? (workItemSeventh.positionY > Memory.readFloat32((Memory.readInt64(workItemEighth, 8)) + 28)) : (workItemSeventh.positionX > Memory.readFloat32((Memory.readInt64(workItemEighth, 8)) + 24));
                                                workItemAux = workItemAux - 8;
                                                if ((targetXNext & 1) != 0) {
                                                    shouldJumpSeventh = true;
                                                }
                                            }
                                        } while (shouldJumpSeventh);
                                        Memory.writeInt64(workItemEighth, 16, workItemSeventh);
                                        workItemAux = (workItemExtra + 8) == workItemAlt;
                                        workItemSixth = (workItemSixth) + 1;
                                        if (workItemSixth == 8) return (workItemAux);
                                    }
                                    workItemSeventh = workItemExtra + 8;
                                    shouldJumpEighth = false;
                                    if (workItemSeventh != workItemAlt) {
                                        workItemAux = Memory.readInt64(workItemExtra);
                                        workItemExtra = workItemSeventh;
                                        workItemFifth = workItemFifth + 8;
                                        shouldJumpEighth = true;
                                    }
                                } while (shouldJumpEighth);
                            }
                        }
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            workItemAux = 1;
                        }
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            return workItemAux;
                        }
                    }
                }
                skipSectionSixth = false;
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemSlot13 = (Memory.readFloat32((Memory.readInt64(workItemAlt - 8)) + 24) == Memory.readFloat32((Memory.readInt64(result)) + 24)) ? (Memory.readFloat32((Memory.readInt64(workItemAlt - 8)) + 28) > Memory.readFloat32((Memory.readInt64(result)) + 28)) : (Memory.readFloat32((Memory.readInt64(workItemAlt - 8)) + 24) > Memory.readFloat32((Memory.readInt64(result)) + 24));
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemAux = Memory.readInt64(workItemAlt - 8);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemExtra = Memory.readInt64(result);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        if (workItemSlot13 == 1) {
                            Memory.writeInt64(result, workItemAux);
                            Memory.writeInt64(workItemAlt - 8, workItemExtra);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemAux = 1;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        return workItemAux;
                    }
                }
                skipSectionFourth = false;
                if (!skipSectionSecond) {
                }
                if (!skipSectionSecond) {
                }
                if (!skipSectionSecond) {
                    workItemSlot14 = (Memory.readFloat32((Memory.readInt64(result, 8)) + 24) == Memory.readFloat32((Memory.readInt64(result)) + 24)) ? (Memory.readFloat32((Memory.readInt64(result, 8)) + 28) > Memory.readFloat32((Memory.readInt64(result)) + 28)) : (Memory.readFloat32((Memory.readInt64(result, 8)) + 24) > Memory.readFloat32((Memory.readInt64(result)) + 24));
                }
                if (!skipSectionSecond) {
                }
                if (!skipSectionSecond) {
                    workItemSlot15 = Memory.readFloat32((Memory.readInt64(workItemAlt - 8)) + 28) > Memory.readFloat32((Memory.readInt64(result, 8)) + 28);
                }
                if (!skipSectionSecond) {
                }
                if (!skipSectionSecond) {
                    workItemSlot16 = Memory.readFloat32((Memory.readInt64(workItemAlt - 8)) + 24) > Memory.readFloat32((Memory.readInt64(result, 8)) + 24);
                }
                if (!skipSectionSecond) {
                    workItemSlot17 = (Memory.readFloat32((Memory.readInt64(workItemAlt - 8)) + 24) == Memory.readFloat32((Memory.readInt64(result, 8)) + 24)) ? workItemSlot15 : workItemSlot16;
                }
                if (!skipSectionSecond) {
                    workItemAux = Memory.readInt64(result);
                }
                if (!skipSectionSecond) {
                    workItemExtra = Memory.readInt64(result, 8);
                }
                if (!skipSectionSecond) {
                    workItemFifth = Memory.readInt64(workItemAlt - 8);
                }
                if (!skipSectionSecond) {
                    workItemSixth = workItemSlot17;
                }
                if (!skipSectionSecond) {
                    stepGuard: {
                        if ((workItemSlot14 & 1) != 0) {
                            if ((workItemSixth) == 0) break stepGuard;
                            Memory.writeInt64(result, workItemFifth);
                            Memory.writeInt64(workItemAlt - 8, workItemAux);
                            return 1;
                        }
                        if ((workItemSixth) != 0) {
                            Memory.writeInt64(result, 8, workItemFifth);
                            Memory.writeInt64(workItemAlt - 8, workItemExtra);
                            workItemNext = (Memory.readFloat32((Memory.readInt64(result, 8)) + 24) == Memory.readFloat32((Memory.readInt64(result)) + 24)) ? (Memory.readFloat32((Memory.readInt64(result, 8)) + 28) > Memory.readFloat32((Memory.readInt64(result)) + 28)) : (Memory.readFloat32((Memory.readInt64(result, 8)) + 24) > Memory.readFloat32((Memory.readInt64(result)) + 24));
                            workItemAux = Memory.readInt64(result, 8);
                            workItemExtra = Memory.readInt64(result);
                            if (workItemNext == 1) {
                                Memory.writeInt64(result, workItemAux);
                                Memory.writeInt64(result, 8, workItemExtra);
                            }
                        }
                        return 1;
                    }
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(result, workItemExtra);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(result, 8, workItemAux);
                }
                if (!skipSectionSecond) {
                }
                if (!skipSectionSecond) {
                }
                if (!skipSectionSecond) {
                    workItemSlot18 = (Memory.readFloat32((Memory.readInt64(workItemAlt - 8)) + 24) == workItemAux.positionX) ? (Memory.readFloat32((Memory.readInt64(workItemAlt - 8)) + 28) > workItemAux.positionY) : (Memory.readFloat32((Memory.readInt64(workItemAlt - 8)) + 24) > workItemAux.positionX);
                }
                if (!skipSectionSecond) {
                    workItemExtra = Memory.readInt64(workItemAlt - 8);
                }
                if (!skipSectionSecond) {
                    if (workItemSlot18 == 1) {
                        Memory.writeInt64(result, 8, workItemExtra);
                        Memory.writeInt64(workItemAlt - 8, workItemAux);
                    }
                }
                if (!skipSectionSecond) {
                    workItemAux = 1;
                }
                if (!skipSectionSecond) {
                    return workItemAux;
                }
                skipSectionSecond = false;
                Memory.writeInt64(result, workItemAux);
                Memory.writeInt64(result, 8, workItemExtra);
                targetXAlt = (workItemFifth.positionX == workItemExtra.positionX) ? (workItemFifth.positionY > workItemExtra.positionY) : (workItemFifth.positionX > workItemExtra.positionX);
                shouldJumpStep17 = false;
                if (targetXAlt == 1) {
                    Memory.writeInt64(result, 8, workItemFifth);
                    Memory.writeInt64(result, 16, workItemExtra);
                    workItemAux = workItemExtra;
                    shouldJumpStep17 = true;
                }
            } while (shouldJumpStep17);
            continue repeatStep20;
            break;
        }
    }

    static onZombossFanPullActionHandlerHook(actionHandler, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(actionHandler, 368)) | EngineGlobals.staticSlot221) : ((Memory.readInt32(actionHandler, 368)) & 4286578687);
        Memory.writeInt32(actionHandler, 368, workItem);
        return;
    }

    static processZombossFanPullLogicVariant12(actionHandler, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        workItemAlt = Memory.readInt64(actionHandler, 136);
        workItemAux = Memory.readInt64(actionHandler, 144);
        if (workItemAlt != workItemAux) {
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                queryResult = ZombieBeachFisherman.processBeachFishermanLogicFifth(resolvedEntity);
                shouldJumpSecond = false;
                if ((queryResult & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItemAlt);
                    queryResultNext = GridItemEntityTargeting.processEntityTargetingLogicNinth(resolvedEntity);
                    shouldJumpFirst = false;
                    if ((queryResultNext & 1) != 0) {
                        if (target != 0) {
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            queryResultAlt = GridItemEntityTargeting.processEntityTargetingLogicTenth(resolvedEntity, target);
                            if ((queryResultAlt & 1) == 0) {
                                return 0;
                            }
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            workItem = resolvedEntity.entityFlags;
                            workItemNext = target.entityFlags;
                            if (!((workItemNext & BitUtils.bitMask(1)) != 0) || !(((workItem) & 1) != 0)) {
                                result = 0;
                                if (((workItemNext) & 1) == 0) return result;
                                if (((workItem) & BitUtils.bitMask(1)) == 0) return result;
                            }
                        }
                        workItemAlt = workItemAlt + 8;
                        if (workItemAux != workItemAlt) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            return 1;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            } while (shouldJumpSecond);
        }
        return 0;
    }

    static processZombossFanPullLogicVariant13(actionHandler, target, context, duration, targetX) {
        let isMatch = 0, isMatchNext = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let localData = 0;
        result = actionHandler;
        workItem = context;
        workItemNext = Memory.readInt64(actionHandler, 136);
        workItemAlt = Memory.readInt64(actionHandler, 144);
        if (Memory.readInt64(result, 136) != Memory.readInt64(result, 144)) {
            do {
                isMatch = WeakRef.isValid(workItemNext);
                result = isMatch;
                if ((result & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    isMatchNext = WeakRef.isValid(resolvedEntity + 8);
                    result = isMatchNext;
                    if ((result & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(workItemNext);
                        result = queryResult;
                        if ((Memory.readUint8(resolvedEntity, 195)) == 0) {
                            resolvedEntity = WeakRef.resolve(workItemNext);
                            localData = Memory.readInt64(target);
                            queryResultNext = GridItemPlantConditionTarget.processPlantConditionTargetLogicFourth(resolvedEntity, localData, (workItem), duration, targetX);
                            result = queryResultNext;
                        }
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        return result;
    }

}
