/**
 * ZombieDinoBullyVeteran extends ZombieDinoBully
 * Hierarchy: ZombieDinoBullyVeteran -> ZombieDinoBully -> ZombieDinoBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieDinoBullyVeteran extends ZombieDinoBully {
    constructor() {
        super();
        this.isStateFlagActive = false;
        this.cachedHandle = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleSecondary = null;
        this.remainingCount = 0;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieDinoBasic.ClassDescriptor;
        this.secondaryInterface = ZombieDinoBasic.ClassDescriptor + 1728;
        if ((this.isStateFlagActiveSecondary & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        WeakRef.clear(this.onPterodactylDrop);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.onPterodactylGrab);
        super.destroy();
        return Memory.release(this);
    }

    canTargetPlantHeight() {
        return 1;
    }

    updateStateWalk() {
        let result = 0;
        let eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        if (result != 0) {
            return this.enterState("ZS_ZombieDinoBully_Smashing");
        }
        return result;
    }

    onPopAnimEvent(context) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        stepGuard: {
            if (workItemAux == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "smash_left", 10);
                result = queryResult;
                if (result == 0) break stepGuard;
            }
            return result;
        }
        let eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        workItemAlt = eatTarget;
        if (result == 0) return result;
        let rtClass = PlantGroup.getStaticClass();
        let isMatch = workItemAlt.isInstanceOf(rtClass);
        if ((isMatch & 1) != 0) {
            queryResultNext = ZombieDinoBullyVeteran.processZombossDinoLaserLogicNinth(workItemAlt, this);
            result = queryResultNext;
            if (Memory.readInt64(workItemAlt, 136) != Memory.readInt64(workItemAlt, 144)) return result;
            return this.processDinoBullyVeteranLogicTertiary(workItemAlt);
        }
        return this.processDinoBullyVeteranLogicSecondary(workItemAlt);
    }

    enterStateZombieDinoBullySmashing() {
        let computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 6;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = animRig.playClipWithCallback(computedMetric, 0, localDataAlt);
        this.remainingCount = queryResult;
        let props = this.getProps();
        let computedMetricNext = BoardEntity.playSound(this, (props + 576), 0.0);
        return computedMetricNext;
    }

    updateStateZombieDinoBullySmashing() {
        let result = 0;
        let animRig = Zombie.getAnimRig(this);
        let queryResult = ZombieDinoBullyVeteran.processEntityLogicVariant12(animRig, this.remainingCount);
        result = queryResult;
        if ((result & 1) != 0) {
            return this.requestWalkState();
        }
        return result;
    }

    exitStateZombieDinoBullySmashing() {
        return;
    }

    static processDinoBullyVeteranLogic(zombie, target) {
        let queryResultNext = 0, workItemSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeFloat64(localDataTenth, simd_splat_imm(4294967297));
        localData = workItemSixth;
        localDataNext = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataSeventh = localData;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        localDataEighth = 1;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, ZombieDinoBullyVeteran.staticDescriptorPrimary));
        localDataNinth = ZombieDinoBullyVeteran.staticDescriptorSecondary;
        Engine.executeHelperVariant52((localDataNext + 8), localDataFifth, localData);
        localDataSeventh = computedMetric;
        localDataEighth = 1;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, ZombieDinoBullyVeteran.staticDescriptorTertiary));
        localDataNinth = ZombieDinoBullyVeteran.staticDescriptorFourth;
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

    static processEntityLogicVariant12(zombie, target) {
        let result = 0;
        result = zombie;
        if ((result.prevPositionX) == target) {
            return (Memory.readUint8((result.positionZ) + 178)) == 0;
        }
        return 1;
    }

    static computeLayerSortOrder(zombie, target) {
        return (target + ((5 - zombie) * -16000)) + 300000;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieDinoBullyVeteran.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieDinoBullyVeteran.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieDinoBullyVeteran.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieDinoBasic", workItem, ZombieDinoBasic.createInstance);
            ZombieDinoBullyVeteran.registerReflection();
            result = Memory.readInt64(ZombieDinoBullyVeteran.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDinoBasic", 1280);
        }
        StateMachineTableBuilder.registerClassStates(ZombieDinoBasic.getStaticClass(), [
            { stateId: 16, name: "ZDBS_Dropping", onEnter: "enterStateDropping", onUpdate: "updateStateDropping", onExit: "exitStateDropping" },
            { stateId: 17, name: "ZDBS_GrabbedIdle", onEnter: "enterStateGrabbedIdle", onUpdate: "updateStateGrabbedIdle", onExit: "exitStateGrabbedIdle" },
        ]);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDinoBully", 1280);
        }
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieDinoBullyVeteran.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieDinoBullyVeteran.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieDinoBullyVeteran.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 256, rtClassNext);
                rtClassAlt = ZombieDinoBullyVeteran.getStaticClass();
                rtClassNext.initializeRtClass("ZombieDinoBully", rtClassAlt, ZombieDinoBully.createInstance);
                ZombieDinoBullyVeteran.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 256);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieDinoBullyVeteran", workItem, ZombieDinoBullyVeteran.createInstance);
            ZombieDinoBullyVeteran.registerReflectionVariant3();
            result = Memory.readInt64(ZombieDinoBullyVeteran.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDinoBullyVeteran", 1288);
        }
        StateMachineTableBuilder.registerClassStates(ZombieDinoBullyVeteran.getStaticClass(), [
            { stateId: 16, name: "ZDBS_Dropping", onEnter: "enterStateDropping", onUpdate: "updateStateDropping", onExit: "exitStateDropping" },
            { stateId: 17, name: "ZDBS_GrabbedIdle", onEnter: "enterStateGrabbedIdle", onUpdate: "updateStateGrabbedIdle", onExit: "exitStateGrabbedIdle" },
            { stateId: 18, name: "ZS_ZombieDinoBully_Smashing", onEnter: "enterStateZombieDinoBullySmashing", onUpdate: "updateStateZombieDinoBullySmashing", onExit: "exitStateZombieDinoBullySmashing" },
        ]);
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDinoBullyVeteranProps", 608);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieDinoBullyVeteranProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processDinoBullyVeteranLogicSecondary(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let props = this.getProps();
        Memory.fill((localDataFifth + 24), 0, 100);
        target.takeDamage(localDataFifth);
        if (target != 0) {
            workItem = localDataExtra;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataAux;
            } else {
                result = target;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    processDinoBullyVeteranLogicTertiary(target) {
        let queryResultNext = 0, queryResultAlt = 0, props = 0, queryResultAux = 0;
        let computedMetric = {};
        let result = 0;
        let localData = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0;
        localData = 0;
        localDataNext = 0;
        BoardEntity.getGridCoords(target, gridCoords);
        let queryResult = ZombieDinoBullyVeteran.getStaticClassVariant3();
        ZombieDinoBullyVeteran.processDinoBullyVeteranLogic(localData, 4, gridCoords, localDataAlt, queryResult);
        result = localData;
        if (result == localDataNext) {
            queryResultNext = ZombieDinoBullyVeteran.getStaticClassVariant3();
            queryResultAlt = Board.createBoardEffect(queryResultNext, 66, 1);
            props = this.getProps();
            ZombieDinoBullyVeteran.processAnimation2(queryResultAlt, computedMetric, 0, 0, props.CraterLifetime);
            result = localData;
        }
        if (result != 0) {
            localDataNext = result;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!GridSquareCoveringFlame._cachedRtClass) {
            GridSquareCoveringFlame._cachedRtClass = RtClass.create("GridSquareCoveringFlame", ZombieActionHandler.getStaticClass());
            GridSquareCoveringFlame.registerReflection();
        }
        return GridSquareCoveringFlame._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareCoveringFlame", 176);
        }
    }

    static processZombossDarkFireBreathLogicFifth(zombie, target) {
        let queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        entityWeakRef = target;
        if (entityWeakRef != 0) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
            entityWeakRef = entityWeakRefNext;
            workItem = 1;
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
            entityWeakRef = entityWeakRefNext;
            workItem = 0;
        }
        WeakRef.assign((zombie + 152), entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((workItem) != 0) {
            queryResultNext = WeakRef.clear(entityWeakRefAlt);
            result = queryResultNext;
        }
        return result;
    }

    static processAnimation2(zombie, target, context, options, duration) {
        let queryResultAux = 0, queryResult = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        Memory.writeInt64((zombie + 164), Memory.readInt64(target));
        resolvedEntity = context;
        workItemNext = zombie + 164;
        workItemAlt = options;
        computedMetric = Number.MAX_VALUE;
        if (duration < computedMetric) {
            timeMgr = TimeManager.getInstance();
            computedMetric = timeMgr.curTime + duration;
        }
        Memory.writeFloat32(zombie, 136, computedMetric);
        ZombieDinoBullyVeteran.processZombossDarkFireBreathLogicFifth(zombie, context);
        Memory.writeInt32(zombie, 160, Number.MAX_VALUE);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        ZombieDinoBullyVeteran.spawnScorchedEarthEdgeEffect((workItemAlt), entityWeakRef);
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItemAlt, 0);
        WeakRef.clear(entityWeakRef);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant121(localData, "animation2", 0, Number.MAX_VALUE);
        Engine.executeHelperVariant123(resolvedEntity, localData);
        Engine.invokeGetInstanceHelperVariant2(resolvedEntity);
        PopAnimRig.playRandomVariantClip();
        Engine.executeHelperVariant73(workItemNext, entityWeakRef);
        computedMetricNext = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(entityWeakRefNext, computedMetricNext);
        EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRefNext, -1, computedMetricNext, simd_splat_imm(1));
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let queryResultNext = ZombieDinoBullyVeteran.computeLayerSortOrder(Memory.readInt32(zombie, 168), 1);
        Memory.writeInt32(resolvedEntity, 28, queryResultNext);
        WeakRef.initEmpty("animation2");
        WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.assign((zombie + 144), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRefAlt);
        result = queryResultAlt;
        if (zombie != 0) {
            workItem = localDataNext;
            if (workItem != zombie) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 32;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = resolvedEntity;
                } while (zombie != workItem);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = zombie;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static spawnScorchedEarthEdgeEffect(zombie, outResult) {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        shouldJumpFirst = false;
        if (result != 1) {
            if ((result) != 2) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                allocatedBuffer = Memory.allocate(48);
                localDataNext = allocatedBuffer;
                result = allocatedBuffer;
                workItemNext = "POPANIM_EFFECTS_SCORCHED_EARTH_EDGE";
                workItemAlt = 69;
                workItemAux = 18244;
            }
        } else {
            workItem = "POPANIM_EFFECTS_SCORCHED_EARTH" + 30;
            Memory.writeUint8(workItem, 0);
            queryResultNext = Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_SCORCHED_EARTH", outResult);
            result = queryResultNext;
            if ((localData & 1) != 0) {
                queryResult = Memory.release(localDataNext);
                result = queryResult;
            }
            return result;
            allocatedBufferNext = Memory.allocate(48);
            localDataNext = allocatedBufferNext;
            result = allocatedBufferNext;
            workItemNext = "POPANIM_EFFECTS_SCORCHED_EARTH_TILE";
            workItemAlt = 69;
            workItemAux = 19529;
        }
        Memory.writeUint8(result, 34, (workItemAlt));
        Memory.writeUint16(result, 32, (workItemAux));
        Memory.writeBlock128(localData, Memory.readBlock128(workItem + 3056));
        Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
        Memory.writeBlock128(result + 16, Memory.readBlock128(workItemNext + 16));
        workItem = result + 35;
        Memory.writeUint8(workItem, 0);
        queryResultNext = Engine.invokeIsValidHelperVariant2("POPANIM_EFFECTS_SCORCHED_EARTH", outResult);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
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
                ZombieDinoBullyVeteran.processZombossDinoLaserLogicEighth(resolvedEntity);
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
