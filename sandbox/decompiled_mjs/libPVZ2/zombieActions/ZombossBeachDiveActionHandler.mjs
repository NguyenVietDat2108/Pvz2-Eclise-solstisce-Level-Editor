/**
 * ZombossBeachDiveActionHandler extends ZombieActionHandler
 * Hierarchy: ZombossBeachDiveActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossBeachDiveActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.emergeTarget = {"mX": 0, "mY": 0};
        this.submergedDuration = null;
        this.emergeTime = null;
    }

    getRtClass() {
        if (!ZombossBeachDiveActionHandler._cachedRtClass) {
            ZombossBeachDiveActionHandler._cachedRtClass = RtClass.create("ZombossBeachDiveActionHandler", ZombieActionHandler.getStaticClass());
            ZombossBeachDiveActionHandler.registerReflection();
        }
        return ZombossBeachDiveActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        ZombieActionHandler.getOwnerZombie(this);
        let animRig = Zombie.getAnimRig();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onSubmergeAnimDone");
        ZombossBeachDiveActionHandler.processZombossBeachDiveLogic(animRig, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        this.emergeTime = Number.MAX_VALUE;
        return queryResult;
    }

    updateAction() {
        let queryResult = 0, animRig = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        result = ownerZombie;
        workItem = ownerZombie;
        if ((Memory.readUint8(result, 1380)) == 0) {
            queryResult = workItem.invokeVirtualHandler();
            result = queryResult;
            if ((result & 1) != 0) return result;
        }
        if (Memory.readFloat32(workItem, 1288) >= this.emergeTime) {
            this.emergeTime = Number.MAX_VALUE;
            Memory.writeFloat32(localData, ((this.emergeTargetX << 6) + 232));
            Memory.writeFloat32(localDataNext, ((this.emergeTargetY * 76) + 222));
            workItem.onActionAnimEvent(localData);
            animRig = Zombie.getAnimRig(workItem);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onEmergeAnimDone");
            ZombossBeachDiveActionHandler.processZombossBeachDiveLogicSecondary(animRig, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            queryResultNext = ZombossBeachDiveActionHandler.processGridAreaScan(workItem);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBeachDiveActionHandler", 56);
        }
    }

    static processZombossBeachDiveLogic(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 16;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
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
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processZombossBeachDiveLogicSecondary(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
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
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                        queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, localDataFifth, 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                    queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, localDataFifth, 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
            queryResult = FunctionPointer.invoke(workItemExtra)(actionHandler, localDataFifth, 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processGridAreaScan(actionHandler) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let gridCoords = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let props = Zombie.getPropertySheet(actionHandler);
        let workItemFifth = ((Memory.readUint8(props, 574)) == 0) ? (((Memory.readUint8(props, 573)) != 0) ? 3 : (0 + 1)) : ((((Memory.readUint8(props, 573)) != 0) ? 3 : (0 + 1)) | 4);
        BoardEntity.getGridCoords(actionHandler, gridCoords);
        actionHandler.getRenderSortOrder(localData);
        localDataNext = gridCoords;
        localDataAlt = localData;
        let queryResult = Board.queryEntitiesInGridRect(computedMetric, workItemFifth, localDataNext);
        result = queryResult;
        if (workItem != workItemAlt) {
            workItem = localDataNext;
            workItemNext = localDataNext + 24;
            workItemExtra = 0;
            do {
                workItemAux = Memory.readInt64(workItemAlt + (workItemExtra << 3));
                stepGuard: {
                    if (workItemAux != actionHandler) {
                        if (workItemAux != 0) {
                            rtClass = Plant.getStaticClass();
                            isMatch = workItemAux.isInstanceOf(rtClass);
                            workItemAlt = Memory.readInt64((Memory.readInt64(workItemAux)) + 32);
                            if ((isMatch & 1) != 0) {
                                queryResultNext = Engine.invokeIsValidHelperVariant4(Memory.readInt64(workItemAlt + (workItemExtra << 3)), actionHandler);
                                result = queryResultNext;
                                break stepGuard;
                            }
                        }
                        localDataAlt = 0;
                        Memory.fill(workItemNext, 0, 100);
                        (Memory.readInt64(workItemAlt + (workItemExtra << 3))).takeSplashDamage(localDataNext);
                        if (workItemAlt != 0) {
                            workItem = localDataSeventh;
                            if (workItem != workItemAlt) {
                                workItemAux = workItem;
                                do {
                                    workItemAux = workItemAux - 24;
                                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemAux;
                                } while (workItemAlt != workItem);
                                result = localDataSixth;
                            } else {
                                result = workItemAlt;
                            }
                            Memory.release(result);
                        }
                        result = localDataFifth;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        result = localDataExtra;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        result = localDataAux;
                        if (result != 0) {
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                    }
                }
                workItem = (workItem - workItemAlt) >> 3;
                workItemExtra = workItemExtra + 1;
            } while (workItem > workItemExtra);
        }
        if (workItemAlt != 0) {
            queryResultAux = Memory.release(workItemAlt);
            result = queryResultAux;
        }
        return result;
    }

}
