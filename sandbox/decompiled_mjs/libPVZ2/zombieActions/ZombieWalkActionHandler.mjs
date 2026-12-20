/**
 * ZombieWalkActionHandler extends ZombieActionHandler
 * Hierarchy: ZombieWalkActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieWalkActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.isWalking = null;
    }

    getRtClass() {
        if (!ZombieWalkActionHandler._cachedRtClass) {
            ZombieWalkActionHandler._cachedRtClass = RtClass.create("ZombieWalkActionHandler", ZombieActionHandler.getStaticClass());
            ZombieWalkActionHandler.registerReflection();
        }
        return ZombieWalkActionHandler._cachedRtClass;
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
        let queryResultNext = 0, animRig = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = this.processWalkLogicTertiary();
        workItemNext = queryResult;
        if ((Memory.readUint8(workItemNext, 120)) != 0) {
            if ((Memory.readUint8(workItemNext, 93)) != 0) {
                queryResultNext = this.processWalkLogicTertiary();
                ZombieActionHandler.getOwnerZombie(this);
                animRig = Zombie.getAnimRig();
                localDataNext = 0;
                localDataAlt = 0;
                localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
                queryResultAlt = animRig.playClipWithCallback((queryResultNext + 96), 0, localData);
                result = queryResultAlt;
                workItem = 0;
                this.isWalking = workItem;
                return result;
            }
        }
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        Memory.writeInt32(ownerZombie, 368, ((ownerZombie.zombieFlags) | 1));
        let animRigNext = Zombie.getAnimRig();
        let workItemAux = (Memory.readUint8(workItemNext, 92)) == 0;
        workItem = Memory.readInt64(animRigNext);
        workItemNext = animRigNext;
        workItemAlt = localData;
        if (!workItemAux) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
            WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
            localData = 0;
            localDataNext = 0;
            localDataAlt = 0;
            localData = 40;
            Memory.writeInt32(workItemAlt, 17, StringUtils.packAscii("ycle"));
            Memory.writeBlock128(workItemAlt + 1, Memory.readBlock128("onWalkAnimationCycle"));
            localDataAux = 0;
            ZombieWalkActionHandler.processWalkLogicSecondary(entityWeakRefFifth, entityWeakRefAlt, localData);
            workItemNext.updateComponents(entityWeakRefFifth);
            WeakRef.clear(entityWeakRefFifth);
            WeakRef.clear(entityWeakRefAlt);
            queryResultAux = WeakRef.clear(entityWeakRefNext);
            result = queryResultAux;
            workItem = 1;
            this.isWalking = workItem;
            return result;
        }
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, this.thisPtr);
        WeakRef.copy(entityWeakRef, entityWeakRefExtra);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localData = 40;
        Memory.writeInt32(workItemAlt, 17, StringUtils.packAscii("ycle"));
        Memory.writeBlock128(workItemAlt + 1, Memory.readBlock128("onWalkAnimationCycle"));
        localDataAux = 0;
        ZombieWalkActionHandler.processWalkLogicSecondary(entityWeakRefAux, entityWeakRef, localData);
        workItemNext.handleBoardMessage(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefExtra);
        let ownerZombieNext = ZombieActionHandler.getOwnerZombie(this);
        Zombie.applyCondition(ownerZombieNext, "invincible", 0, Number.MAX_VALUE, 0.0);
        let ownerZombieAlt = ZombieActionHandler.getOwnerZombie(this);
        Memory.writeInt32(ownerZombieAlt, 368, ((ownerZombieAlt.zombieFlags) | EngineGlobals.staticSlot58));
        result = ownerZombieAlt;
        workItem = 1;
        this.isWalking = workItem;
        return result;
    }

    updateAction() {
        let queryResultNext = 0, queryResultAlt = 0, gridCoordsNext = 0, queryResultAux = 0, animRig = 0, queryResultExtra = 0, animRigNext = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, gridCoords = 0, localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = this.processWalkLogicTertiary();
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        result = ownerZombie;
        workItemNext = ownerZombie;
        workItemAlt = queryResult;
        stepGuard: {
            if ((Memory.readUint8(workItemAlt, 120)) != 0) {
                if ((Memory.readUint8(workItemAlt, 93)) != 0) {
                    ZombieActionHandler.getOwnerZombie(this);
                    Zombie.getAnimRig();
                    queryResultNext = Engine.executeHelperVariant76();
                    result = queryResultNext;
                    if ((result & 1) == 0) break stepGuard;
                }
            }
            if (this.isWalking != 0) {
                if (workItemAlt.renderScale <= -1.0) {
                    if ((Memory.readUint8(workItemAlt, 92)) != 0) {
                    if (workItemNext.positionX > 1000.0) {
                    queryResultAlt = Board.attachEffectToEntity(workItemNext);
                    result = queryResultAlt;
                    }
                    }
                    return result;
                }
                gridCoordsNext = BoardEntity.getGridCoords(workItemNext, gridCoords);
                computedMetric = simd_scvtf(Memory.readFloat32(gridCoords));
                result = gridCoordsNext;
                if (workItemAlt.renderScale < computedMetric) {
                    if ((Memory.readUint8(workItemAlt, 92)) != 0) {
                    if (workItemNext.positionX > 1000.0) {
                    queryResultAlt = Board.attachEffectToEntity(workItemNext);
                    result = queryResultAlt;
                    }
                    }
                    return result;
                }
                if ((Memory.readUint8(workItemAlt, 93)) != 0) {
                    queryResultAux = ZombieActionHandler.markCompleted(this);
                    result = queryResultAux;
                    if ((Memory.readUint8(workItemAlt, 92)) != 0) {
                    if (workItemNext.positionX > 1000.0) {
                    queryResultAlt = Board.attachEffectToEntity(workItemNext);
                    result = queryResultAlt;
                    }
                    }
                    return result;
                }
                if ((Memory.readUint8(workItemAlt, 120)) == 0) {
                    queryResultAux = ZombieActionHandler.markCompleted(this);
                    result = queryResultAux;
                    if ((Memory.readUint8(workItemAlt, 92)) != 0) {
                    if (workItemNext.positionX > 1000.0) {
                    queryResultAlt = Board.attachEffectToEntity(workItemNext);
                    result = queryResultAlt;
                    }
                    }
                    return result;
                }
                this.isWalking = 0;
                Memory.writeInt32(workItemNext, 368, ((workItemNext.zombieFlags) & 4294967294));
                animRig = Zombie.getAnimRig(workItemNext);
                animRig.setAnimRate(1.0);
                queryResultExtra = this.processWalkLogicTertiary();
                ZombieActionHandler.getOwnerZombie(this);
                animRigNext = Zombie.getAnimRig();
                localDataNext = 0;
                gridCoords = Sexy_Delegate1_std_string_const.ClassDescriptor;
                localData = 0;
                queryResultFifth = animRigNext.playClipWithCallback((queryResultExtra + 96), 0, gridCoords);
                result = queryResultFifth;
                if ((Memory.readUint8(workItemAlt, 92)) != 0) {
                    if (workItemNext.positionX > 1000.0) {
                    queryResultAlt = Board.attachEffectToEntity(workItemNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
                return result;
            }
            if ((Memory.readUint8(workItemAlt, 93)) == 0) {
                ZombieActionHandler.getOwnerZombie(this);
                Zombie.getAnimRig();
                queryResultSixth = Engine.executeHelperVariant76();
                result = queryResultSixth;
                if ((result & 1) == 0) {
                    queryResultAux = ZombieActionHandler.markCompleted(this);
                    result = queryResultAux;
                }
            }
            if ((Memory.readUint8(workItemAlt, 92)) != 0) {
                if (workItemNext.positionX > 1000.0) {
                    queryResultAlt = Board.attachEffectToEntity(workItemNext);
                    result = queryResultAlt;
                }
            }
            return result;
        }
        Memory.writeInt32(workItemNext, 368, ((workItemNext.zombieFlags) | 1));
        let animRigAlt = Zombie.getAnimRig(workItemNext);
        workItem = Memory.readInt64(animRigAlt);
        workItemAux = animRigAlt;
        workItemExtra = gridCoords;
        if ((Memory.readUint8(workItemAlt, 92)) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
            WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
            gridCoords = 0;
            localData = 0;
            localDataNext = 0;
            gridCoords = 40;
            Memory.writeInt32(workItemExtra, 17, StringUtils.packAscii("ycle"));
            Memory.writeBlock128(workItemExtra + 1, Memory.readBlock128("onWalkAnimationCycle"));
            localDataAlt = 0;
            ZombieWalkActionHandler.processWalkLogicSecondary(entityWeakRefFifth, entityWeakRefAlt, gridCoords);
            workItemAux.updateComponents(entityWeakRefFifth);
            WeakRef.clear(entityWeakRefFifth);
            WeakRef.clear(entityWeakRefAlt);
        } else {
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, this.thisPtr);
            WeakRef.copy(entityWeakRef, entityWeakRefExtra);
            gridCoords = 0;
            localData = 0;
            localDataNext = 0;
            gridCoords = 40;
            Memory.writeInt32(workItemExtra, 17, StringUtils.packAscii("ycle"));
            Memory.writeBlock128(workItemExtra + 1, Memory.readBlock128("onWalkAnimationCycle"));
            localDataAlt = 0;
            ZombieWalkActionHandler.processWalkLogicSecondary(entityWeakRefAux, entityWeakRef, gridCoords);
            workItemAux.handleBoardMessage(entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRef);
        }
        let queryResultSeventh = WeakRef.clear();
        this.isWalking = 1;
        result = queryResultSeventh;
        if ((Memory.readUint8(workItemAlt, 92)) != 0) {
            if (workItemNext.positionX > 1000.0) {
            queryResultAlt = Board.attachEffectToEntity(workItemNext);
            result = queryResultAlt;
            }
            return result;
        }
        return result;
    }

    finishAction() {
        let ownerZombieAlt = 0, ownerZombieAux = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        Memory.writeInt32(ownerZombie, 368, ((ownerZombie.zombieFlags) & 4294967294));
        ZombieActionHandler.getActionDefinition(this, entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8(workItem, 92)) != 0) {
            Zombie.getAnimRig(resolvedEntity, 0);
        }
        let ownerZombieNext = ZombieActionHandler.getOwnerZombie(this);
        let isMatch = Zombie.hasCondition(ownerZombieNext, "invincible");
        result = isMatch;
        if ((result & 1) != 0) {
            ownerZombieAlt = ZombieActionHandler.getOwnerZombie(this);
            Zombie.removeCondition(ownerZombieAlt, "invincible");
            ownerZombieAux = ZombieActionHandler.getOwnerZombie(this);
            Memory.writeInt32(ownerZombieAux, 368, ((ownerZombieAux.zombieFlags) & 4278190079));
            result = ownerZombieAux;
        }
        return result;
    }

    static processWalkLogic(actionHandler) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(actionHandler);
        ObjectIdManager.lookupHandle(queryResult, actionHandler, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (workItem != 0) {
            if ((Memory.readUint8(actionHandler, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant194(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant15((queryResultFifth + 584), (actionHandler + 8));
            Memory.writeBlock128(actionHandler + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(actionHandler + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(actionHandler, 56, workItem);
            Memory.writeUint8(actionHandler, 80, 1);
            Memory.writeBlock128(actionHandler + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(actionHandler, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(actionHandler, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processWalkLogicSecondary(actionHandler, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.invokeInitEmptyHelperVariant4(actionHandler, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(actionHandler, 64, 0);
        Memory.writeInt64(actionHandler, 48, 0);
        Memory.writeInt64(actionHandler, 56, 0);
        Memory.writeInt64(actionHandler, 32, Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor);
        Memory.writeInt64(actionHandler, 40, 0);
        Memory.writeUint8(actionHandler, 80, 0);
        let queryResult = ZombieWalkActionHandler.processWalkLogic(actionHandler);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieWalkActionHandler", 40);
        }
    }

    processWalkLogicTertiary() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

}
