/**
 * ZombieZombossMech_Future extends ZombieZombossMech
 * Hierarchy: ZombieZombossMech_Future -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMech_Future extends ZombieZombossMech {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.initialize();
        localDataNext = 1;
        Memory.writeBlock128(localData, Memory.readBlock128(ZombieZombossMech_Future.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        localDataAlt = ZombieZombossMech_Future.staticDescriptorSecondary;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataAux);
        localDataAux = Sexy_Delegate1_Sexy_TRect_int.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieZombossMech_Future.staticDescriptorTertiary));
        localDataAlt = ZombieZombossMech_Future.staticDescriptorFourth;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot19, localDataAux);
        localDataNext = 1;
        localDataAux = Sexy_Delegate1_Plant.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieZombossMech_Future.staticDescriptorFifth));
        localDataAlt = ZombieZombossMech_Future.staticDescriptorEntry6;
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot236, localDataAux);
        return queryResult;
    }

    onHitByEmp() {
        let result = 0;
        let queryResult = this.getZombossJumpActionDefinition();
        result = queryResult;
        if ((result & 1) != 0) {
            this.actionRepeatsLeft = 0;
            return this.enterState(22);
        }
        return result;
    }

    onPhaseChanged(target) {
        let queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = ZombieZombossMech_Future.processOrbitalStrikeDefLogicFourth(target);
        workItem = Memory.readInt64(ZombieZombossMech_Future.staticDescriptorPrimary);
        workItemNext = queryResult;
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(ZombieZombossMech_Future.staticDescriptorPrimary);
        }
        let queryResultNext = BoardEvents.getSubsystem(workItem, workItemNext);
        result = queryResultNext;
        if (result != 0) {
            ZombieZombossMech_Future.processZombossDinoLaserLogicNinth(result, 0);
        }
        let queryResultAlt = ZombieZombossMech_Future.getStaticClassVariant3();
        let queryResultAux = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultAlt);
        queryResultAux.syncAttachedEntities(workItemNext);
        let props = Zombie.getPropertySheet(this);
        let propsNext = Zombie.getPropertySheet(this);
        ZombieZombossMech_Future.getEffect_PopAnim(target, (props + 576), (propsNext + 648));
        let allocatedBuffer = Memory.allocate(64);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 48, 116);
        Memory.writeBlock128(localData, Memory.readBlock128("A"));
        let computedMetric = BoardEntity.playSound(target, "Play_Zomb_Future_Zomboss_Attack_Projectile_Impact", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResultExtra = Memory.release(localDataNext);
            result = queryResultExtra;
        }
        return result;
    }

    static getStaticClass() {
        if (!ZombossJumpActionDefinition._cachedRtClass) {
            ZombossJumpActionDefinition._cachedRtClass = RtClass.create("ZombossJumpActionDefinition", ZombieWithActions.getStaticClass());
            ZombossJumpActionDefinition.registerReflection();
        }
        return ZombossJumpActionDefinition._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossJumpActionDefinition", 104);
        }
    }

    static processOrbitalStrikeDefLogicFourth(zombie) {
        return zombie + 144;
    }

    static getEffect_PopAnim(zombie, target, context) {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        EffectPopAnim.setCentered(queryResult, 1);
        Engine.invokeIsValidHelperVariant2(target, entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.playEffectClip(resolvedEntity, context, 0);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        Engine.executeHelperVariant73((zombie + 144), computedMetricNext);
        computedMetric = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(localData, computedMetric);
        let queryResultAlt = EffectPopAnim.setPosition3D(resolvedEntity, computedMetricNext, 412001, computedMetric, simd_splat_imm(1));
        return queryResultAlt;
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Future.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Future.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Future.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4024, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMech", rtClassAlt, ZombieZombossMech.createInstance);
                ZombieZombossMech.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_Future", workItem, ZombieZombossMech_Future.createInstance);
            ZombieZombossMech_Future.registerReflectionVariant2();
            result = Memory.readInt64(ZombieZombossMech_Future.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_Future", 1384);
        }
    }

    static getZombossJumpActionDefinition(zombie) {
        let queryResultAlt = 0, allocatedBuffer = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let queryResultNext = ZombieZombossMech_Future.processZombossMechLogicVariant39(zombie);
        stepGuard: {
            if (queryResultNext != 0) {
                ZombieActionHandler.getActionDefinition(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                if (resolvedEntity != 0) {
                    rtClass = ZombieZombossMech_Future.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    WeakRef.clear(entityWeakRef);
                    if ((isMatch & 1) == 0) break stepGuard;
                    return 0;
                }
                WeakRef.clear(entityWeakRef);
            }
        }
        enterBranchSecond = false;
        enterBranchThird = false;
        while (true) {
            while (enterBranchThird || true) {
                enterBranchFourth = Boolean(enterBranchThird);
                if (enterBranchFourth || (enterBranchSecond || (((Memory.atomicLoad(ZombieZombossMech_Future.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchThird = false;
                    enterBranchSecond = false;
                    queryResult = Engine.executeHelperVariant101(zombie);
                    result = queryResult;
                    resolvedEntity = ZombieZombossMech_Future.staticDescriptorSecondary;
                    workItem = Memory.readInt64(ZombieZombossMech_Future.staticDescriptorSecondary);
                    workItemNext = Memory.readInt64(ZombieZombossMech_Future.staticDescriptorSecondary + 8);
                    if (Memory.readInt64(resolvedEntity, 8) != Memory.readInt64(resolvedEntity)) {
                        do {
                            shouldJumpFirst = false;
                            if ((Memory.readInt32(workItem)) != (result)) {
                                workItem = workItem + 4;
                                if (workItemNext != workItem) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                    result = Memory.readInt64(resolvedEntity, 8) == workItem;
                    return result;
                }
                queryResultAlt = NativeRuntime.StaticInitGuard.acquire(ZombieZombossMech_Future.staticDescriptorPrimary);
                if (queryResultAlt == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            Memory.writeInt64(ZombieZombossMech_Future.staticDescriptorSecondary, 0);
            Memory.writeInt64(ZombieZombossMech_Future.staticDescriptorSecondary + 8, 0);
            Memory.writeInt64(ZombieZombossMech_Future.staticDescriptorSecondary + 16, 0);
            allocatedBuffer = Memory.allocate(12);
            Memory.writeInt64(ZombieZombossMech_Future.staticDescriptorSecondary, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, (Memory.readInt32(ZombieZombossMech_Future.staticDescriptorTertiary + 8)));
            Memory.writeInt64(allocatedBuffer, Memory.readInt64(ZombieZombossMech_Future.staticDescriptorTertiary));
            Memory.writeInt64(ZombieZombossMech_Future.staticDescriptorSecondary + 8, (allocatedBuffer + 12));
            Memory.writeInt64(ZombieZombossMech_Future.staticDescriptorSecondary + 16, (allocatedBuffer + 12));
            NativeRuntime.StaticInitGuard.registerAtExit(ZombieZombossMech_Future.staticDescriptorFourth, ZombieZombossMech_Future.staticDescriptorSecondary, ZombieZombossMech_Future.staticDescriptorFifth);
            NativeRuntime.StaticInitGuard.release(ZombieZombossMech_Future.staticDescriptorPrimary);
            enterBranchThird = true; continue;
            break;
        }
    }

    static processZombossMechLogicVariant39(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 1120), entityWeakRef);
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

    static getStaticClassVariant3() {
        if (!PowerTileSubsystem._cachedRtClass) {
            PowerTileSubsystem._cachedRtClass = RtClass.create("PowerTileSubsystem", GridItemAnimation.getStaticClass());
            PowerTileSubsystem.registerReflection();
        }
        return PowerTileSubsystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 48);
        }
    }

    static processZombossDinoLaserLogicEighth(zombie) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = Engine.executeHelperVariant90(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItemAux = queryResultNext;
        workItemFifth = Memory.readInt64(queryResult, 248);
        workItemSixth = Memory.readInt64(queryResult, 256);
        resolvedEntity = WeakRef.resolve(zombie + 272);
        if (workItemSixth != workItemFifth) {
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemEighth = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSeventh;
            workItemExtra = workItemEighth;
            do {
                workItemNinth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemNinth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                                result = 1;
                                } else {
                                queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                                result = queryResultAlt;
                                }
                                return (result) & 1;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        if (workItemAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        queryResultAux = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != workItemSixth);
        }
        if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
            result = 1;
        } else {
            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
            result = queryResultAlt;
        }
        return (result) & 1;
    }

    static processZombossDinoLaserLogicNinth(zombie, target) {
        let queryResultAlt = 0, workItemExtra = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (zombie + 136));
        result = queryResult;
        entityWeakRef = target;
        if (workItemNext != workItem) {
            workItemAux = workItem - 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                ZombieZombossMech_Future.processZombossDinoLaserLogicEighth(resolvedEntity);
                workItemAlt = queryResultNext;
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResultAlt = Engine.invokeIsValidHelperVariant4(workItemAlt, target);
                workItemExtra = (((resolvedEntity) | (workItemAux == workItemNext)) & 1) == 0;
                result = queryResultAlt;
                workItemNext = workItemNext + 8;
            } while (workItemExtra);
        }
        if (workItemNext != 0) {
            if (target != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

}
