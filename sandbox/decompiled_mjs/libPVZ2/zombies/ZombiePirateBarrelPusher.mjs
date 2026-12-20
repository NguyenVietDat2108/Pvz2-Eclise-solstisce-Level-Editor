/**
 * ZombiePirateBarrelPusher extends Zombie
 * Hierarchy: ZombiePirateBarrelPusher -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePirateBarrelPusher extends Zombie {
    constructor() {
        super();
        this.myBarrel = null;
        this.myOldBarrel = null;
    }

    getRtClass() {
        if (!ZombiePirateBarrelPusher._cachedRtClass) {
            ZombiePirateBarrelPusher._cachedRtClass = RtClass.create("ZombiePirateBarrelPusher", Zombie.getStaticClass());
            ZombiePirateBarrelPusher.registerReflection();
        }
        return ZombiePirateBarrelPusher._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombiePirateBarrelPusher.ClassDescriptor;
        this.secondaryInterface = ZombiePirateBarrelPusher.ClassDescriptor + 1664;
        WeakRef.clear(this.myOldBarrel);
        WeakRef.clear(this.myBarrel);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombiePirateBarrelPusher.ClassDescriptor;
        this.secondaryInterface = ZombiePirateBarrelPusher.ClassDescriptor + 1664;
        WeakRef.clear(this.myOldBarrel);
        WeakRef.clear(this.myBarrel);
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0;
        super.initialize();
        localDataNext = Sexy_Delegate1_Zombie.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombiePirateBarrelPusher.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot230, localDataNext);
        return queryResult;
    }

    onRemovedFromBoard() {
        this.processPirateBarrelLogic();
        Engine.executeHelperVariant71(engine.messageRouter, this);
        return super.onRemovedFromBoard();
    }

    onSpawned() {
        let resolvedEntity = 0;
        let targetX = 0;
        this.processZombieSpawn();
        resolvedEntity = WeakRef.resolve(this.myBarrel);
        targetX = this.positionX;
        BoardEntity.setPosition3D(resolvedEntity, targetX);
        this.processPirateBarrelPusherLogic();
        let queryResult = super.onSpawned();
        return queryResult;
    }

    onConditionApplied(conditionType) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let isMatch = WeakRef.isValid(this.myBarrel);
        result = isMatch;
        workItem = conditionType;
        workItemNext = this.myBarrel;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<ZombiePirateBarrel>resolvedEntity;
            }
            queryResult = Zombie.hasSecondaryEatTarget(this);
            Memory.writeUint8(resolvedEntity, 1096, ((~queryResult) & 1));
            result = queryResult;
            if (workItem <= 44) {
                if (((1 << ((workItem) & 63)) & 26388287455232) != 0) {
                    queryResultNext = this.processPirateBarrelLogic();
                    result = queryResultNext;
                }
            }
        }
        return result;
    }

    onConditionRemoved() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.myBarrel);
        result = isMatch;
        workItem = this.myBarrel;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            if (resolvedEntity != 0) {
                resolvedEntity = rt_dynamic_cast<ZombiePirateBarrel>resolvedEntity;
            }
            queryResult = Zombie.hasSecondaryEatTarget(this);
            Memory.writeUint8(resolvedEntity, 1096, ((~queryResult) & 1));
            result = queryResult;
        }
        return result;
    }

    findTargetInAttackRect() {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        super.findTargetInAttackRect();
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.myOldBarrel);
        return (resolvedEntity == workItem) ? 0 : resolvedEntity;
    }

    updateStateIdle() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        if (this.spawnedFromWave == -2) {
            queryResult = super.updateStateIdle();
            result = queryResult;
        } else {
            isMatch = WeakRef.isValid(this.myBarrel);
            workItem = this.myBarrel;
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = Zombie.isDyingOrDead(resolvedEntity);
                if ((queryResultNext & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    result = rt_dynamic_cast<ZombiePirateBarrel>workItem;
                    if ((Memory.readUint8(result, 1096)) != 0) {
                        if ((Memory.readUint8(result, 1097)) != 0) return result;
                    }
                    queryResultAlt = Zombie.hasSecondaryEatTarget();
                    result = queryResultAlt;
                    if ((result & 1) != 0) return result;
                }
            }
            queryResultAux = this.enterState("ZS_Walk");
            result = queryResultAux;
        }
        return result;
    }

    updateStateWalk() {
        let queryResultAux = 0;
        let enterBranchFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(this.myBarrel);
        workItem = this.myBarrel;
        stepGuard: {
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = Zombie.isDyingOrDead(resolvedEntity);
                if ((queryResult & 1) == 0) break stepGuard;
            }
            queryResultNext = super.updateStateWalk();
            return queryResultNext;
        }
        this.processPirateBarrelPusherLogic();
        resolvedEntity = WeakRef.resolve(workItem);
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (workItem != 0)) {
                if (!enterBranchFirst) {
                    result = rt_dynamic_cast<ZombiePirateBarrel>workItem;
                    if ((Memory.readUint8(result, 1096)) == 0) {
                        queryResultAlt = Zombie.hasSecondaryEatTarget();
                        result = queryResultAlt;
                        if ((result & 1) == 0) return result;
                        queryResultAux = this.enterState("ZS_Idle");
                        return queryResultAux;
                    }
                }
                enterBranchFirst = false;
                if ((Memory.readUint8(result, 1097)) != 0) {
                    queryResultAux = this.enterState("ZS_Idle");
                    return queryResultAux;
                }
                queryResultAlt = Zombie.hasSecondaryEatTarget();
                result = queryResultAlt;
                if ((result & 1) == 0) return result;
                queryResultAux = this.enterState("ZS_Idle");
                return queryResultAux;
            }
            result = 0;
            if ((Memory.readUint8(0 + 1096)) != 0) {
                enterBranchFirst = true;
                continue;
            }
            break;
        }
        queryResultAlt = Zombie.hasSecondaryEatTarget();
        result = queryResultAlt;
        if ((result & 1) == 0) return result;
        queryResultAux = this.enterState("ZS_Idle");
        return queryResultAux;
    }

    enterStateBleedingOut(stateContext) {
        let workItem = 0;
        let isMatch = WeakRef.isValid(this.myBarrel);
        workItem = stateContext;
        if ((isMatch & 1) != 0) {
            this.processPirateBarrelLogic();
        }
        return super.enterStateBleedingOut(workItem);
    }

    getWalkSpeed() {
        let resolvedEntity = 0;
        this.processZombieSpawn();
        resolvedEntity = WeakRef.resolve(this.myBarrel);
        ZombiePirateBarrelPusher.processCamelLogicVariant11(resolvedEntity, this.positionX, this.positionY, this.positionZ);
        this.processPirateBarrelPusherLogic();
        let queryResult = super.getWalkSpeed();
        return queryResult;
    }

    setupFromProperties() {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign(this.myBarrel, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let animRig = Zombie.getAnimRig(this);
        Memory.writeUint8(animRig, 664, 1);
        let queryResult = ZombiePirateBarrelPusher.updateBarrelEyesLayer();
        return queryResult;
    }

    onDeathCleanup() {
        return this.processPirateBarrelLogic();
    }

    static processEntityLogicTenth(zombie, target) {
        return (Memory.readInt32(zombie, 588)) == target;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateBarrel", 1120);
        }
        StateMachineTableBuilder.registerClassStates(ZombiePirateBarrel.getStaticClass(), [
            { stateId: 16, name: "ZS_B_BarrelIdle", onEnter: "enterStateBarrelIdle", onUpdate: "updateStateBarrelIdle", onExit: "exitStateBarrelIdle" },
            { stateId: 17, name: "ZS_B_BarrelRoll", onEnter: "enterStateBarrelRoll", onUpdate: "updateStateBarrelRoll", onExit: "exitStateBarrelRoll" },
        ]);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBarrelPusherProps", 592);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateBarrelPusher", 1112);
        }
    }

    static updateBarrelEyesLayer(zombie) {
        let computedMetric = 0;
        PopAnimRig.setLayerVisible(zombie, "barrel_eyes", 0);
        computedMetric = "barrel_front";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, 0);
        computedMetric = "barrel_front_shad";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, 0);
        computedMetric = "barrel_side";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, 0);
        computedMetric = "barrel_side_strap";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, 0);
        computedMetric = "barrel_slat_01";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, 0);
        computedMetric = "barrel_slat_02";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, 0);
        return queryResult;
    }

    processZombieSpawn() {
        let entityWeakRef = {};
        let timeMgr = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let props = this.getProps();
        timeMgr = Memory.readInt64(ZombiePirateBarrelPusher.staticDescriptorPrimary);
        workItem = props;
        if (timeMgr == 0) timeMgr = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant20((timeMgr + 8), (workItem + 568));
        workItem = queryResult;
        if ((timeMgr + 16) != workItem) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefAlt, (workItem + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        let queryResultNext = Board.spawnZombieByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, this.spawnedFromWave, 2, -1);
        WeakRef.clear(entityWeakRefNext);
        timeMgr = queryResultNext;
        if (timeMgr != 0) {
            workItem = rt_dynamic_cast<ZombiePirateBarrel>timeMgr;
        } else {
            workItem = 0;
        }
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.thisPtr);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.copyAssign((workItem + 1104), entityWeakRefExtra);
        let isMatch = WeakRef.isValid(workItem + 1104);
        if ((isMatch & 1) == 0) {
            Memory.writeUint8(workItem, 1096, 0);
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItem, 1112, (timeMgr.curTime + Memory.readFloat32(workItem, 1116)));
        }
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        Memory.writeUint8(workItem, 1096, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (workItem + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRef);
        WeakRef.assign(this.myBarrel, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        return queryResultAlt;
    }

    processPirateBarrelPusherLogic() {
        let targetX = 0, computedMetric = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let isMatch = WeakRef.isValid(this.myBarrel);
        result = isMatch;
        workItem = this.myBarrel;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            targetX = simd_pack_f32x2((this.positionX + Memory.readFloat32(ZombiePirateBarrelPusher.staticDescriptorPrimary)), (this.positionY + Memory.readFloat32(ZombiePirateBarrelPusher.staticDescriptorPrimary + 4)));
            Memory.writeFloat32(localDataNext, (this.positionX + Memory.readFloat32(ZombiePirateBarrelPusher.staticDescriptorPrimary)));
            Memory.writeFloat32(localDataAlt, (this.positionY + Memory.readFloat32(ZombiePirateBarrelPusher.staticDescriptorPrimary + 4)));
            Memory.writeFloat32(localData, (this.positionZ + Memory.readFloat32(ZombiePirateBarrelPusher.staticDescriptorPrimary + 8)));
            computedMetric = resolvedEntity.setPosition(localDataNext, targetX, (this.positionZ + Memory.readFloat32(ZombiePirateBarrelPusher.staticDescriptorPrimary + 8)), Memory.readFloat64(ZombiePirateBarrelPusher.staticDescriptorPrimary), Memory.readFloat32(ZombiePirateBarrelPusher.staticDescriptorPrimary + 8));
            result = computedMetric;
        }
        return result;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieBarrelPusherProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processPirateBarrelLogic(zombie) {
        let isMatch = 0, isMatchNext = 0, workItemAux = 0, animRigAlt = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        Board.getCurrent(zombie);
        let queryResult = Engine.executeHelperVariant92();
        workItem = zombie;
        if ((queryResult & 1) == 0) {
            isMatch = WeakRef.isValid(zombie + 1096);
            workItemNext = zombie + 1096;
            if ((isMatch & 1) != 0) {
                timeMgr = WeakRef.resolve(workItemNext);
                if (timeMgr != 0) {
                    workItemAlt = rt_dynamic_cast<ZombiePirateBarrel>timeMgr;
                } else {
                    workItemAlt = 0;
                }
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign((workItemAlt + 1104), entityWeakRef);
                isMatchNext = WeakRef.isValid(workItemAlt + 1104);
                if ((isMatchNext & 1) == 0) {
                    Memory.writeUint8(workItemAlt, 1096, 0);
                    timeMgr = TimeManager.getInstance();
                    Memory.writeFloat32(workItemAlt, 1112, (timeMgr.curTime + Memory.readFloat32(workItemAlt, 1116)));
                }
                WeakRef.clear(entityWeakRef);
                timeMgr = WeakRef.resolve(workItemNext);
                workItemAux = rt_dynamic_cast<ZombiePirateBarrel>workItemNext;
                Memory.writeUint8(workItemAux, 1096, 0);
            }
        }
        WeakRef.copyAssign((zombie + 1104), (zombie + 1096));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.assign((zombie + 1096), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let animRig = Zombie.getAnimRig(zombie);
        Memory.writeUint8(animRig, 664, 0);
        let animRigNext = Zombie.getAnimRig(zombie);
        let queryResultNext = ZombiePirateBarrelPusher.processEntityLogicTenth(animRigNext, 2);
        result = queryResultNext;
        if ((result & 1) != 0) {
            animRigAlt = Zombie.getAnimRig(zombie);
            WeakRef.initFromObject(entityWeakRefNext, 0);
            localData = 0;
            localDataNext = 0;
            animRigAlt.playWalkAnim(entityWeakRefNext);
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processCamelLogicVariant11(zombie, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataNext, duration);
        Memory.writeFloat32(localDataAlt, targetX);
        Memory.writeFloat32(localData, targetY);
        zombie.setPosition(localDataNext);
        Memory.writeInt32(zombie, 476, 0);
        Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 4096));
        zombie.getWalkSpeed();
        let queryResult = engine.messageRouter.destroyAndFree(ZombiePirateBarrelPusher.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

}
