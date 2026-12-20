/**
 * ZombiePiano extends Zombie
 * Hierarchy: ZombiePiano -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePiano extends Zombie {
    constructor() {
        super();
        this.PlantsWhichBreakPianoOnCollision = {"ListType": "excludelist", "List": []};
        this.FastMoveSpeed = 0.0;
        this.isStreetZombie = false;
        this.runtimeMetric = 0.0;
        this.runtimeMetricSecondary = 0.0;
        this.trackedEntityRef = 0.0;
        this.trackedEntityRefSecondary = null;
    }

    getRtClass() {
        if (!ZombiePiano._cachedRtClass) {
            ZombiePiano._cachedRtClass = RtClass.create("ZombiePiano", Zombie.getStaticClass());
            ZombiePiano.registerReflection();
        }
        return ZombiePiano._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onAddedToBoard() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        super.onAddedToBoard();
        this.isStreetZombie = 0;
        let board = Board.getCurrent();
        let rtClass = ZombiePiano.getStaticClass();
        let queryResult = Board.spawnGridItemAtCell(board, rtClass);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        queryResult.syncAttachedEntities(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    onRemovedFromBoard() {
        let result = 0, audioMgr = 0;
        let queryResult = super.onRemovedFromBoard();
        result = queryResult;
        if (this.isStreetZombie != 0) {
            return result;
        }
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return AudioSystem.playEvent(audioMgr, "Play_Zomb_Piano_Music_Destroy", 0);
    }

    drawBody(target) {
        let queryResultNext = 0;
        let queryResult = this.isInState("ZS_Ash");
        if ((queryResult & 1) == 0) {
            queryResultNext = this.isInState("ZS_Electrocute");
            if ((queryResultNext & 1) == 0) return super.drawBody(target);
        }
        Engine.invokeExecuteHelperVariant173HelperVariant2(target);
        let queryResultAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.runtimeMetric);
        let targetX = target.positionZ + Math.floor((queryResultAlt - target.positionZ) * target.positionX);
        Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetX));
        let targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.runtimeMetricSecondary - this.trackedEntityRef), Memory.readFloat32(target, 16), target.positionX);
        let targetY = target.entityFlags + Math.floor((targetXNext - target.entityFlags) * target.positionY);
        Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + targetY));
        let animRig = Zombie.getAnimRig(this, (Memory.readFloat32(target, 20) + targetY), Memory.readFloat32(target, 20), target.positionY);
        ZombiePiano.processPianoLogicSecondary(animRig, target);
        return Engine.executeHelperVariant185(target);
    }

    update() {
        super.update();
        Zombie.getAnimRig(this);
        return ZombiePiano.processPianoLogicTertiary();
    }

    onConditionApplied(conditionType) {
        let result = 0, workItem = 0, audioMgr = 0;
        result = this;
        workItem = conditionType;
        if (workItem != 13) {
            if ((workItem) != 41) {
                if ((workItem) != 43) {
                    return result;
                }
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                return AudioSystem.playEvent(audioMgr, "Play_Zomb_Piano_Player_Shrunk", 0);
            }
        }
        Zombie.getAnimRig();
        return ZombiePiano.processPianoLogicFourth();
    }

    onConditionRemoved(conditionType) {
        let result = 0, workItem = 0;
        result = this;
        workItem = conditionType;
        if (workItem != 41) {
            if ((workItem) != 13) {
                return result;
            }
        }
        Zombie.getAnimRig();
        return ZombiePiano.processPianoLogicFifth();
    }

    canTargetPlantHeight() {
        return 1;
    }

    enterStateWalk() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        this.onBullHook(0);
        let animRig = Zombie.getAnimRig(this);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playWalkAnim(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateWalk() {
        let allocatedBuffer = 0;
        let typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        super.updateStateWalk();
        let queryResult = this.configureSpawnedMinion();
        let queryResultNext = Zombie.getTypeRefPtr(this);
        typeDirectory = queryResultNext;
        computedMetricNext = queryResult;
        if ((Memory.readUint8(Memory.readInt64(typeDirectory, 80))) != 0) {
            typeDirectory.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(typeDirectory, 80), 0);
        }
        let computedMetricAlt = Engine.executeHelperVariant99(this, (computedMetric * typeDirectory.velocityX), 64.0);
        let workItemNext = typeDirectory;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = computedMetricAlt * ((computedMetric * Memory.readFloat32(workItemNext, 56)) * 64.0);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataNext, (this.runtimeMetric - (computedMetric * typeDirectory.gridCol)));
        Memory.writeFloat32(localDataAlt, (this.runtimeMetricSecondary + 0.0));
        Memory.writeFloat32(localData, (this.trackedEntityRef + 0.0));
        let computedMetricAux = this.setPosition(localDataNext, (this.runtimeMetric - (computedMetric * typeDirectory.gridCol)), simd_pack_f32x2((this.runtimeMetricSecondary + 0.0), (this.trackedEntityRef + 0.0)), this.runtimeMetricSecondary, 0.0);
        return computedMetricAux;
    }

    exitStateWalk() {
        return;
    }

    updateStateEat() {
        let rtClass = 0, isMatch = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let eatTarget = this.findTargetInAttackRect();
        resolvedEntity = eatTarget;
        if (resolvedEntity != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                ZombiePiano.processSpawnDefLogicFifth((resolvedEntity + 136), entityWeakRefNext);
                isMatchNext = WeakRef.isValid(entityWeakRefNext);
                if ((isMatchNext & 1) != 0) {
                    this.processPianoLogicSeventh();
                    workItem = queryResult;
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    queryResultNext = ZombiePiano.processPushGriditemLogicFourth((resolvedEntity + 568), workItem);
                    if ((queryResultNext & 1) != 0) {
                        queryResultAlt = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRef);
                        isMatchAlt = WeakRef.isNull(entityWeakRef);
                        resolvedEntity = queryResultAlt;
                        if ((isMatchAlt & 1) != 0) {
                            resolvedEntity = 0;
                            WeakRef.clear(entityWeakRef);
                            Zombie.resetToIdleAction(this, resolvedEntity);
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            Engine.invokeIsValidHelperVariant4(resolvedEntity, this);
                            queryResultAux = WeakRef.clear(entityWeakRefNext);
                            return queryResultAux;
                        }
                        queryResultExtra = WeakRef.getTableId(entityWeakRef);
                        queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                        result = queryResultFifth;
                        if (result == 0) {
                            resolvedEntity = 0;
                            WeakRef.clear(entityWeakRef);
                            Zombie.resetToIdleAction(this, resolvedEntity);
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            Engine.invokeIsValidHelperVariant4(resolvedEntity, this);
                            queryResultAux = WeakRef.clear(entityWeakRefNext);
                            return queryResultAux;
                        }
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntity = queryResultSixth;
                        WeakRef.clear(entityWeakRef);
                        Zombie.resetToIdleAction(this, resolvedEntity);
                        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                        Engine.invokeIsValidHelperVariant4(resolvedEntity, this);
                        queryResultAux = WeakRef.clear(entityWeakRefNext);
                        return queryResultAux;
                    }
                }
                WeakRef.clear(entityWeakRefNext);
            }
        }
        let queryResultSeventh = super.updateStateEat();
        return queryResultSeventh;
    }

    updateStateAsh() {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.trackedEntityRefSecondary);
        BoardEntity.playSound(this, (workItem + 504), 0.0);
        if ((resolvedEntity) != 5) {
            Zombie.getAnimRig(this);
            ZombiePiano.processAnimationStep();
        }
        let queryResultNext = this.playAshDeathEffect();
        return queryResultNext;
    }

    enterStateAsh() {
        Zombie.getAnimRig(this);
        let queryResult = ZombiePiano.processPianoLogic();
        if ((queryResult & 1) != 0) {
            return super.enterStateAsh();
        }
        return Board.attachEffectToEntity(this);
    }

    getWalkSpeed() {
        let queryResult = super.getWalkSpeed();
        this.isStreetZombie = 1;
        return queryResult;
    }

    enterStateElectrocute() {
        let animRig = Zombie.getAnimRig(this);
        Engine.executeHelperVariant84(animRig, 1);
        Zombie.getAnimRig(this);
        ZombiePiano.processAnimationStep();
        return super.enterStateElectrocute();
    }

    updateElevationKinematics() {
        Zombie.getAnimRig();
        return ZombiePiano.onPianoHook();
    }

    onLandedOnGround() {
        Zombie.getAnimRig();
        return ZombiePiano.onPianoHookSecondary();
    }

    onDeathCleanup() {
        let result = 0, audioMgr = 0;
        result = this;
        if (result.isStreetZombie != 0) {
            return result;
        }
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return AudioSystem.playEvent(audioMgr, "Play_Zomb_WildWest_Pianist_Death", 0);
    }

    getCollisionGroupMask() {
        return 524288;
    }

    static processAnimationStep(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 672), entityWeakRef);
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
        WeakRef.clear(entityWeakRef);
        localData = 0;
        localData = 6;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResultExtra = PopAnimRig.playClip(workItem, entityWeakRef, 0, localDataAlt);
        result = queryResultExtra;
        if ((localData & 1) != 0) {
            queryResultFifth = Memory.release(localDataNext);
            result = queryResultFifth;
        }
        return result;
    }

    static processPianoLogic(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 672), entityWeakRef);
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
                queryResultExtra = Engine.executeHelperVariant76(workItem);
                result = queryResultExtra;
                return (result) & 1;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = Engine.executeHelperVariant76(workItem);
        result = queryResultExtra;
        return (result) & 1;
    }

    static onPianoHook(zombie) {
        Memory.writeInt32(zombie, 664, 2);
        return;
    }

    static onPianoHookSecondary(zombie) {
        Memory.writeInt32(zombie, 664, 1);
        return;
    }

    static processPianoLogicSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let localData = 0;
        let computedMetric = zombie.getEffectiveScale();
        resolvedEntityNext = computedMetric;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(zombie + 672);
        if (((resolvedEntityNext) & 1) != 0) {
            zombie.update(localData);
            ZombiePiano.playNamedAnimation(workItem, localData);
        } else {
            ZombiePiano.onAnimationHookTertiary(workItem);
        }
        zombie.postUpdate();
        workItem = queryResultNext;
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        if (((resolvedEntityNext) & 1) != 0) {
            ZombiePiano.processPianoLogicSixth(zombie, localData);
            ZombiePiano.onAnimationHookSecondary(workItem, localData);
        } else {
            Engine.executeHelperVariant82(workItem);
        }
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        let computedMetricNext = Engine.executeHelperVariant78(resolvedEntity, target, (zombie.positionZ + 124));
        return computedMetricNext;
    }

    static processPianoLogicTertiary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 672), entityWeakRef);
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
                timeMgr = TimeManager.getInstance();
                computedMetric = Engine.executeHelperVariant77(workItem, timeMgr.curTime, timeMgr.deltaTime);
                return computedMetric;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        timeMgr = TimeManager.getInstance();
        computedMetric = Engine.executeHelperVariant77(workItem, timeMgr.curTime, timeMgr.deltaTime);
        return computedMetric;
    }

    static processPianoLogicFourth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 672), entityWeakRef);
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
                Engine.executeHelperVariant177(entityWeakRef, 1);
                queryResultExtra = ZombiePiano.onAnimationHookSecondary(workItem, entityWeakRef);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant177(entityWeakRef, 1);
        queryResultExtra = ZombiePiano.onAnimationHookSecondary(workItem, entityWeakRef);
        return queryResultExtra;
    }

    static processPianoLogicFifth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 672), entityWeakRef);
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
                queryResultExtra = Engine.executeHelperVariant82(workItem);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = Engine.executeHelperVariant82(workItem);
        return queryResultExtra;
    }

    static onAnimationHookSecondary(zombie, target) {
        Memory.writeUint8(zombie, 131, 1);
        Memory.writeBlock128(zombie + 136, Memory.readBlock128(target));
        return;
    }

    static playNamedAnimation(zombie, target) {
        Memory.writeUint8(zombie, 132, 1);
        Memory.writeBlock128(zombie + 152, Memory.readBlock128(target));
        return;
    }

    static onAnimationHookTertiary(zombie) {
        Memory.writeUint8(zombie, 132, 0);
        return;
    }

    static processPianoLogicSixth(zombie, outResult) {
        return StringUtils.copy(outResult, (zombie + 136));
    }

    static registerReflectionFields() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePiano", 1104);
        }
    }

    processPianoLogicSeventh() {
        let queryResult = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.trackedEntityRefSecondary);
        if (resolvedEntity != 0) {
            queryResult = ZombiePiano.processZombiePropertySheet();
            isMatch = resolvedEntity.isInstanceOf(queryResult);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getStaticClass() {
        if (!ZombiePianoSubsystem._cachedRtClass) {
            ZombiePianoSubsystem._cachedRtClass = RtClass.create("ZombiePianoSubsystem", Zombie.getStaticClass());
            ZombiePianoSubsystem.registerReflection();
        }
        return ZombiePianoSubsystem._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDance", 16);
        }
    }

    static onBullHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 1) : ((Memory.readInt32(zombie, 368)) & 4294967294);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processZombiePropertySheet() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombiePiano.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombiePiano.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombiePiano.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombiePianoProps", workItem, ZombiePiano.staticDescriptorTertiary);
            ZombiePiano.registerReflectionFieldsSecondary();
            result = Memory.readInt64(ZombiePiano.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionFieldsSecondary() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePianoProps", 616);
        }
    }

    static processSpawnDefLogicFifth(zombie, outResult) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(zombie, 8) == workItem) {
            return WeakRef.initEmpty(outResult);
        }
        WeakRef.initEmpty(outResult);
        let queryResult = WeakRef.copyAssign(outResult, workItem);
        return queryResult;
    }

    static processPushGriditemLogicFourth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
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
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
