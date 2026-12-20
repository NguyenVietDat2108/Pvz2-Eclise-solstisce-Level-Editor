/**
 * ZombieCarnieImpTwins extends ZombieImp
 * Hierarchy: ZombieCarnieImpTwins -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieCarnieImpTwins extends ZombieImp {
    constructor() {
        super();
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!ZombieCarnieImpTwins._cachedRtClass) {
            ZombieCarnieImpTwins._cachedRtClass = RtClass.create("ZombieCarnieImpTwins", ZombieImp.getStaticClass());
            ZombieCarnieImpTwins.registerReflection();
        }
        return ZombieCarnieImpTwins._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    enterStateElectrocute() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = this.shouldBroadcastDeathEvent();
        result = queryResult;
        if ((result & 1) != 0) {
            queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot91);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            result = queryResultNext;
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemNext = engine.messageRouter;
            workItemAlt = Memory.readInt64(queryResultNext);
            workItemAux = Memory.readInt64(queryResultNext, 8);
            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                do {
                    queryResultAlt = workItemAlt.registerOrSerializeFields(this);
                    result = queryResultAlt;
                    workItemAlt = workItemAlt + 48;
                } while (workItemAux != workItemAlt);
                workItem = Memory.readInt32(workItemNext, 80);
            }
            Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) return MessageRouter.flushDeferred(workItemNext);
        }
        return result;
    }

    canEnterWalkState() {
        return Board.attachEffectToEntity(this);
    }

    onDeathCleanup(target) {
        let boardNext = 0;
        let result = 0, workItem = 0, targetY = 0;
        let queryResult = this.processCarnieImpTwinsLogic();
        result = queryResult;
        targetY = target;
        if (!((result & 1) == 0) || !(((Memory.readUint16(target, 16)) & 258) == 0)) {
            return result;
        }
        let targetYNext = ((Math.floor((this.positionY + -160.0) / 76.0)) >= 1) ? -1 : (-(Math.floor((this.positionY + -160.0) / 76.0)));
        this.getCachedStringList((targetYNext + (Math.floor((this.positionY + -160.0) / 76.0))), ((this.positionY + -160.0) / 76.0), -160.0, 76.0);
        let board = Board.getCurrent();
        targetY = Math.floor((this.positionY + -160.0) / 76.0);
        if (((Memory.readInt32(board, 220)) - 1) > targetY) {
            workItem = 1;
        } else {
            boardNext = Board.getCurrent();
            workItem = (Memory.readInt32(boardNext, 220)) + (~(targetY));
        }
        return this.getCachedStringList((workItem) + (targetY));
    }

    canBeTossedWeak() {
        return 0;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCarnieImpTwins.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieImpTwins.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieImpTwins.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBasic", rtClassAlt, ZombieBasic.createInstance);
                ZombieBasic.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieImp", workItem, ZombieImp.createInstance);
            ZombieCarnieImpTwins.registerReflection();
            result = Memory.readInt64(ZombieCarnieImpTwins.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieImp", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBigHeadImp.getStaticClass(), [
            { stateId: 16, name: "ZS_I_Flying", onEnter: "enterStateFlying", onUpdate: "updateStateFlying", onExit: "exitStateFlying" },
            { stateId: 17, name: "ZS_I_Landing", onEnter: "enterStateLanding", onUpdate: "updateStateLanding", onExit: "exitStateLanding" },
            { stateId: 18, name: "ZS_I_HitHead", onEnter: "enterStateHitHead", onUpdate: "updateStateHitHead", onExit: "exitStateHitHead" },
            { stateId: 19, name: "ZS_I_Falling", onEnter: "enterStateFalling", onUpdate: "updateStateFalling", onExit: "exitStateFalling" },
            { stateId: 20, name: "ZS_I_GettingUp", onEnter: "enterStateGettingUp", onUpdate: "updateStateGettingUp", onExit: "exitStateGettingUp" },
        ]);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCarnieImpTwins", 1112);
        }
    }

    getCachedStringList(target) {
        let boardNext = 0, targetX = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, computedMetric = 0, entityWeakRef = 0, localDataAlt = 0;
        let board = Board.getCurrent(this);
        workItem = this;
        workItemNext = target;
        if ((Memory.readInt32(board, 220)) > workItemNext) {
            workItemAux = (workItemNext) & (~(workItemNext >> 31));
        } else {
            boardNext = Board.getCurrent();
            workItemAux = (Memory.readInt32(boardNext, 220)) - 1;
        }
        let queryResult = this.getZombieCarnieImpTwinsProps();
        let boardAlt = Board.getCurrent();
        workItemNext = boardAlt;
        workItemAlt = queryResult;
        typeDirectory = Memory.readInt64(ZombieCarnieImpTwins.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResultNext = Engine.executeHelperVariant20((typeDirectory + 8), (workItemAlt + 568));
        workItemAlt = queryResultNext;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        let queryResultAlt = Board.spawnZombieByType(workItemNext, entityWeakRef, 4294967291, 2, -1);
        WeakRef.clear(entityWeakRef);
        workItemNext = queryResultAlt;
        if (((Memory.atomicLoad(ZombieCarnieImpTwins.staticDescriptorSecondary)) & 1) != 0) {
            localDataAlt = 0;
            Memory.writeFloat32(localData, (this.positionX + Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary + 0)));
            Memory.writeFloat32(localDataNext, (this.positionY + 0.0));
            Memory.writeFloat32(computedMetric, (this.positionZ + 0.0));
            computedMetric = Memory.readInt32(((this.positionZ + 0.0) > 0.0) ? (localData + 8) : localDataAlt);
            BoardEntity.setPosition3D(workItemNext, localData, simd_pack_f32x2((this.positionX + Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary + 0)), (this.positionY + 0.0)), (this.positionZ + 0.0), simd_pack_f32x2(Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary + 0), 0.0), 0.0);
            targetX = workItemNext.exitStateActionIdle(1, (workItemNext.positionX + Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary)), (((workItemAux) * 76) + 222), Math.max((workItemNext.positionZ + 0.0), 0.0), 0.5);
            return targetX;
        }
        let queryResultAux = NativeRuntime.StaticInitGuard.acquire(ZombieCarnieImpTwins.staticDescriptorSecondary);
        if (queryResultAux == 0) {
            localDataAlt = 0;
            Memory.writeFloat32(localData, (this.positionX + Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary + 0)));
            Memory.writeFloat32(localDataNext, (this.positionY + 0.0));
            Memory.writeFloat32(computedMetric, (this.positionZ + 0.0));
            computedMetric = Memory.readInt32(((this.positionZ + 0.0) > 0.0) ? (localData + 8) : localDataAlt);
            BoardEntity.setPosition3D(workItemNext, localData, simd_pack_f32x2((this.positionX + Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary + 0)), (this.positionY + 0.0)), (this.positionZ + 0.0), simd_pack_f32x2(Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary + 0), 0.0), 0.0);
            targetX = workItemNext.exitStateActionIdle(1, (workItemNext.positionX + Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary)), (((workItemAux) * 76) + 222), Math.max((workItemNext.positionZ + 0.0), 0.0), 0.5);
            return targetX;
        }
        Memory.writeInt32(ZombieCarnieImpTwins.staticDescriptorTertiary, 3256877056);
        NativeRuntime.StaticInitGuard.release(ZombieCarnieImpTwins.staticDescriptorSecondary);
        localDataAlt = 0;
        Memory.writeFloat32(localData, (this.positionX + Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary + 0)));
        Memory.writeFloat32(localDataNext, (this.positionY + 0.0));
        Memory.writeFloat32(computedMetric, (this.positionZ + 0.0));
        computedMetric = Memory.readInt32(((this.positionZ + 0.0) > 0.0) ? (localData + 8) : localDataAlt);
        BoardEntity.setPosition3D(workItemNext, localData, simd_pack_f32x2((this.positionX + Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary + 0)), (this.positionY + 0.0)), (this.positionZ + 0.0), simd_pack_f32x2(Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary + 0), 0.0), 0.0);
        targetX = workItemNext.exitStateActionIdle(1, (workItemNext.positionX + Memory.readFloat32(ZombieCarnieImpTwins.staticDescriptorTertiary)), (((workItemAux) * 76) + 222), Math.max((workItemNext.positionZ + 0.0), 0.0), 0.5);
        return targetX;
    }

    static getZombieCarnieImpTwinsProps(zombie) {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            queryResult = ZombieCarnieImpTwins.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processCarnieImpTwinsLogic() {
        return (this.isStateFlagActive >> 2) & 1;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCarnieImpTwins.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCarnieImpTwins.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCarnieImpTwins.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCarnieImpTwinsProps", workItem, ZombieCarnieImpTwinsProps.createInstance);
            ZombieCarnieImpTwinsProps.registerReflection();
            result = Memory.readInt64(ZombieCarnieImpTwins.staticDescriptorPrimary);
        }
        return result;
    }

}
