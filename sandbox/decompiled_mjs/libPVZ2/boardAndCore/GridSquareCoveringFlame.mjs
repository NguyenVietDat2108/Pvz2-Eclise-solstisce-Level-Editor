/**
 * GridSquareCoveringFlame extends BoardEntity
 * Hierarchy: GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridSquareCoveringFlame extends BoardEntity {
    constructor() {
        super();
        this.flameEffect = null;
        this.endOfLife = 3.4028235e+38;
        this.scorchEffect = null;
        this.owner = null;
        this.spawnScorchAt = 3.4028235e+38;
        this.gridLocation = {"mX": -1, "mY": -1};
    }

    getRtClass() {
        if (!GridSquareCoveringFlame._cachedRtClass) {
            GridSquareCoveringFlame._cachedRtClass = RtClass.create("GridSquareCoveringFlame", BoardEntity.getStaticClass());
            GridSquareCoveringFlame.registerReflection();
        }
        return GridSquareCoveringFlame._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridSquareCoveringFlame.ClassDescriptor;
        this.secondaryInterface = GridSquareCoveringFlame.ClassDescriptor + 496;
        WeakRef.clear(this.owner);
        WeakRef.clear(this.scorchEffect);
        WeakRef.clear(this.flameEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridSquareCoveringFlame.ClassDescriptor;
        this.secondaryInterface = GridSquareCoveringFlame.ClassDescriptor + 496;
        WeakRef.clear(this.owner);
        WeakRef.clear(this.scorchEffect);
        WeakRef.clear(this.flameEffect);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0;
        localDataNext = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridSquareCoveringFlame.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataNext);
        return queryResult;
    }

    handleVirtualGameObjectStepFifth() {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        super.handleVirtualGameObjectStepFifth();
        let isMatch = WeakRef.isValid(this.flameEffect);
        entityWeakRef = this;
        resolvedEntity = this.flameEffect;
        if ((isMatch & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Board.attachEffectToEntity(resolvedEntityNext);
        }
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(resolvedEntity, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let isMatchNext = WeakRef.isValid(this.scorchEffect);
        entityWeakRef = this.scorchEffect;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    handleVirtualRealObjectStepFourth() {
        return 0;
    }

    handleVirtualRealObjectStepVariant17() {
        let allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchAlt = 0, rtClassNext = 0, isMatchAux = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, localDataSixth = 0, localDataSeventh = 0;
        super.handleVirtualRealObjectStepVariant17();
        let queryResult = this.handleVirtualGridSquareCoveringFlameStepTertiary();
        timeMgr = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricAlt = queryResult;
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            timeMgr = allocatedBuffer;
        }
        let queryResultNext = ObjectIdManager.getInstance();
        ObjectIdManager.lookupHandle(queryResultNext, this.owner, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        let workItemAux = timeMgr;
        timeMgr = this.owner;
        resolvedEntity = queryResultNext;
        computedMetricNext = Memory.readFloat32(workItemAux, 40);
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultAlt = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultAlt);
                result = queryResultAux;
                if (result != 0) {
                    ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    break stepGuard;
                }
            }
        }
        WeakRef.clear(entityWeakRef);
        Memory.writeFloat32(localDataAlt, (computedMetric * computedMetricNext));
        Memory.fill((localDataNext + 24), 0, 100);
        let isMatchNext = WeakRef.isValid(this.flameEffect);
        localData = 0;
        entityWeakRef = 0;
        let queryResultExtra = this.handleVirtualGridSquareCoveringFlameStepFifth();
        let workItemExtra = ((isMatchNext & 1) != 0) ? (queryResultExtra | 2) : queryResultExtra;
        Engine.executeHelperVariant191(entityWeakRef, workItemExtra, this.gridLocationX, this.gridLocationY);
        resolvedEntity = WeakRef.resolve(timeMgr);
        if (workItemNext != workItemAlt) {
            do {
                resolvedEntity = Memory.readInt64(workItemNext);
                if (resolvedEntity != timeMgr) {
                    if (resolvedEntity != 0) {
                        rtClass = PlantGroup.getStaticClass();
                        isMatchAlt = resolvedEntity.isInstanceOf(rtClass);
                        if ((isMatchAlt & 1) != 0) {
                            resolvedEntity.takeDamage(localDataNext);
                        }
                        rtClassNext = Zombie.getStaticClass();
                        isMatchAux = resolvedEntity.isInstanceOf(rtClassNext);
                        if ((isMatchAux & 1) != 0) {
                            queryResultFifth = this.handleVirtualGridSquareCoveringFlameStepSixth(resolvedEntity);
                            if ((queryResultFifth & 1) != 0) {
                                resolvedEntity.takeDamage(localDataNext);
                            }
                        }
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.endOfLife) {
            this.processAnimation3();
            this.handleVirtualGridSquareCoveringFlameStep();
        }
        this.processPOPANIMEFFECTSSCORCHED();
        result = entityWeakRef;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        if (this != 0) {
            workItem = localDataSeventh;
            if (workItem != this) {
                timeMgr = workItem;
                do {
                    timeMgr = timeMgr - 24;
                    if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = timeMgr;
                } while (this != workItem);
                result = localDataSixth;
            } else {
                result = this;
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
            queryResultSixth = Memory.release(result);
            result = queryResultSixth;
        }
        return result;
    }

    getEntityTypeMask() {
        return 16;
    }

    handleVirtualGridSquareCoveringFlameStep() {
        return Board.attachEffectToEntity(this);
    }

    handleVirtualPOPANIMEFFECTSZOMBOSS() {
        return "POPANIM_EFFECTS_ZOMBOSS_DARK_FIREBALL";
    }

    handleVirtualImpact() {
        return "impact";
    }

    handleVirtualGridSquareCoveringFlameStepSecondary() {
        return 1;
    }

    handleVirtualGridSquareCoveringFlameStepTertiary() {
        return;
    }

    handleVirtualGridSquareCoveringFlameStepFourth(target) {
        let queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.handleVirtualImpact();
        localDataNext = 0;
        localData = 0;
        let queryResultNext = StringUtils.byteLength(queryResult);
        workItem = queryResult;
        workItemNext = queryResultNext;
        if (workItemNext < -16) {
            if (workItemNext < 23) {
                localData = workItemNext << 1;
                workItemAlt = computedMetric | 1;
                if (workItemNext != 0) {
                    Memory.copy(workItemAlt, workItem, workItemNext);
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    queryResultAlt = EffectPopAnim.playEffectClip(target, computedMetric, 2);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                    queryResultAux = Memory.release(localDataNext);
                    result = queryResultAux;
                    }
                    return result;
                }
                Memory.writeUint8(workItemAlt + workItemNext, 0);
                queryResultAlt = EffectPopAnim.playEffectClip(target, computedMetric, 2);
                result = queryResultAlt;
                if ((localData & 1) != 0) {
                queryResultAux = Memory.release(localDataNext);
                result = queryResultAux;
                }
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
            localData = ((workItemNext + 16) & 18446744073709551600) | 1;
            workItemAlt = allocatedBuffer;
            Memory.copy(workItemAlt, workItem, workItemNext);
            Memory.writeUint8(workItemAlt + workItemNext, 0);
            queryResultAlt = EffectPopAnim.playEffectClip(target, computedMetric, 2);
            result = queryResultAlt;
            if ((localData & 1) != 0) {
                queryResultAux = Memory.release(localDataNext);
                result = queryResultAux;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    handleVirtualGridSquareCoveringFlameStepFifth() {
        return 32;
    }

    handleVirtualGridSquareCoveringFlameStepSixth(target) {
        let queryResult = Zombie.isDyingOrDead(target);
        return (~queryResult) & 1;
    }

    static computeLayerSortOrder(zombie, target) {
        return (target + ((5 - zombie) * -16000)) + 300000;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareCoveringFlame", 176);
        }
    }

    static processAnimation3(zombie) {
        let queryResult = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(zombie + 144);
        result = isMatch;
        entityWeakRef = zombie + 144;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.playEffectClip(resolvedEntity, "animation3", 0);
            WeakRef.initFromObject(entityWeakRefNext, 0);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static processPOPANIMEFFECTSSCORCHED(zombie) {
        let board = 0, rtClass = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAlt = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        let computedMetricNext = zombie.handleVirtualGridSquareCoveringFlameStepSecondary();
        result = computedMetricNext;
        if ((result & 1) != 0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > Memory.readFloat32(zombie, 160)) {
                Memory.writeInt32(zombie, 160, Number.MAX_VALUE);
                board = Board.getCurrent();
                rtClass = Effect_PopAnim.getStaticClass();
                queryResult = Board.spawnEffectPopAnim(board, rtClass);
                allocatedBuffer = Memory.allocate(48);
                localDataAlt = allocatedBuffer;
                Memory.writeUint8(allocatedBuffer, 34, 69);
                Memory.writeUint16(allocatedBuffer, 32, 19529);
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                Engine.executeHelperVariant468(localData, entityWeakRef);
                timeMgr = queryResult;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                EffectPopAnim.attachRig(timeMgr, resolvedEntity, 0);
                WeakRef.clear(entityWeakRef);
                entityWeakRef = 0;
                entityWeakRef = 18;
                localData = 0;
                localDataNext = 0;
                localDataAlt = 0;
                Engine.executeHelperVariant537(localData, "animation", 0);
                computedMetricAlt = "animation2";
                Engine.executeHelperVariant538(localData, computedMetricAlt, 0, Number.MAX_VALUE);
                Engine.executeHelperVariant540(timeMgr, localData);
                Engine.executeHelperVariant276((zombie + 164), entityWeakRef);
                computedMetric = simd_scvtf_2s(simd_splat_imm(1));
                Memory.writeFloat64(entityWeakRefNext, computedMetric);
                EffectPopAnim.setPosition3D(timeMgr, entityWeakRefNext, -1, computedMetric, simd_splat_imm(1));
                EffectPopAnim.setCentered(timeMgr, 1);
                queryResultNext = GridSquareCoveringFlame.computeLayerSortOrder(Memory.readInt32(zombie, 168), 1);
                Memory.writeInt32(timeMgr, 28, queryResultNext);
                WeakRef.initEmpty("animation");
                WeakRef.copyAssign(entityWeakRefAlt, (timeMgr + 8));
                WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
                WeakRef.assign((zombie + 144), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                result = queryResultAlt;
                if (zombie != 0) {
                    workItem = localDataNext;
                    if (workItem != zombie) {
                        timeMgr = workItem;
                        do {
                            timeMgr = timeMgr - 32;
                            if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 16));
                            }
                            workItem = timeMgr;
                        } while (zombie != workItem);
                        result = localData;
                        queryResultAux = Memory.release(result);
                        return queryResultAux;
                    }
                    result = zombie;
                    queryResultAux = Memory.release(result);
                    result = queryResultAux;
                }
            }
        }
        return result;
    }

}
