/**
 * CollectableSunBomb extends CollectableSun
 * Hierarchy: CollectableSunBomb -> CollectableSun -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectableSunBomb extends CollectableSun {
    constructor() {
        super();
        this.beamEffect = null;
        this.isExploding = null;
        this.stateCounter = 0;
    }

    getRtClass() {
        if (!CollectableSunBomb._cachedRtClass) {
            CollectableSunBomb._cachedRtClass = RtClass.create("CollectableSunBomb", CollectableSun.getStaticClass());
            CollectableSunBomb.registerReflection();
        }
        return CollectableSunBomb._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let entityWeakRef = 0, resolvedEntity = 0;
        this.classDescriptor = CollectableSunBomb.ClassDescriptor;
        this.secondaryInterface = CollectableSunBomb.ClassDescriptor + 552;
        let resolvedEntityNext = WeakRef.resolve(this.beamEffect);
        entityWeakRef = this.beamEffect;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Board.attachEffectToEntity(resolvedEntity);
            }
        }
        WeakRef.clear(entityWeakRef);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant17() {
        super.handleVirtualRealObjectStepVariant17();
        return this.processCollectableSunBombStepFifth();
    }

    handleVirtualCollectableStepFourth() {
        return this.processCollectableSunBombStepTertiary();
    }

    handleVirtualPOPANIMEFFECTSPRIZE() {
        let result = 0;
        super.handleVirtualPOPANIMEFFECTSPRIZE();
        let queryResult = this.processCollectableSunBombStep();
        result = queryResult;
        if (result == 0) {
            if (this.sunType == 1) {
                return this.playFutureSunBombDefuseSound();
            }
        }
        return result;
    }

    processCollectableSunBombStep() {
        return this.stateCounter;
    }

    static processCollectableSproutStep(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 136)) | 64) : ((Memory.readInt32(zombie, 136)) & 4294967231);
        Memory.writeInt32(zombie, 136, workItem);
        return;
    }

    static processCollectableSunBombStepSecondary(zombie, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.executeHelperVariant116(zombie, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 64, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64(zombie, 32, Sexy_Delegate1_StandaloneEffect.ClassDescriptor);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeUint8(zombie, 80, 0);
        let queryResult = SecurityGourdModule.processSecurityGourdModuleStep(zombie);
        return queryResult;
    }

    static getStaticClass() {
        if (!CollectableSun._cachedRtClass) {
            CollectableSun._cachedRtClass = RtClass.create("CollectableSun", CollectableSun.getStaticClass());
            CollectableSun.registerReflection();
        }
        return CollectableSun._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableSun", 464);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableSunBomb", 0);
        }
    }

    processCollectableSunBombStepTertiary() {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        this.sunType = 1;
        this.isExploding = 0;
        this.processCollectableSproutStep(1);
        let queryResult = this.processCollectableSunBombStepFourth();
        CollectableSunBomb.processAnimation(computedMetric);
        Engine.executeHelperVariant540(queryResult, computedMetric);
        workItemNext = queryResult;
        if (workItemNext != 0) {
            workItem = localDataNext;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localData;
                Memory.release(result);
                queryResultNext = this.processCollectableSunBombStepFourth();
                Engine.executeHelperVariant371(queryResultNext, 1);
                queryResultAlt = this.processPOPANIMEFFECTSSUN();
                return queryResultAlt;
            }
            result = workItemNext;
            Memory.release(result);
        }
        queryResultNext = this.processCollectableSunBombStepFourth();
        Engine.executeHelperVariant371(queryResultNext, 1);
        queryResultAlt = this.processPOPANIMEFFECTSSUN();
        return queryResultAlt;
    }

    static processCollectableSunBombStepFourth(zombie) {
        return WeakRef.resolve(zombie + 328);
    }

    static processAnimation(outResult) {
        let localData = 0;
        localData = 0;
        localData = 18;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResult = Engine.executeHelperVariant538(outResult, "animation", 2, Number.MAX_VALUE);
        return queryResult;
    }

    static processPOPANIMEFFECTSSUN(zombie) {
        let queryResultAux = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResult + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefAlt);
        WeakRef.assign((zombie + 464), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntityNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(zombie + 464);
        Engine.executeHelperVariant468(entityWeakRef, entityWeakRefNext);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
        EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntityAlt, 0);
        WeakRef.clear(entityWeakRefNext);
        entityWeakRefAlt = 0;
        entityWeakRefAlt = 18;
        entityWeakRef = 0;
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant537(entityWeakRef, "animation", 0);
        computedMetric = "animation2";
        Engine.executeHelperVariant538(entityWeakRef, computedMetric, 0, Number.MAX_VALUE);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        Memory.writeInt32(resolvedEntityNext, 28, 900000);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        let queryResultAlt = Engine.executeHelperVariant540(resolvedEntity, entityWeakRef);
        result = queryResultAlt;
        if (resolvedEntity != 0) {
            workItem = localData;
            if (workItem != resolvedEntity) {
                resolvedEntityNext = workItem;
                do {
                    resolvedEntityNext = resolvedEntityNext - 32;
                    if (((Memory.readUint8(resolvedEntityNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = resolvedEntityNext;
                } while (resolvedEntity != workItem);
                result = entityWeakRef;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = resolvedEntity;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    playFutureSunBombDefuseSound() {
        let queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        this.sunType = 0;
        this.processCollectableSproutStep(0);
        let queryResult = this.processCollectableSunBombStepFourth();
        workItemNext = queryResult;
        if (workItemNext != 0) {
            CollectableSunBomb.processTransition(computedMetric);
            Engine.executeHelperVariant540(workItemNext, computedMetric);
            if (workItemNext != 0) {
                workItem = localDataNext;
                if (workItem != workItemNext) {
                    workItemAlt = workItem;
                    do {
                        workItemAlt = workItemAlt - 32;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 16));
                        }
                        workItem = workItemAlt;
                    } while (workItemNext != workItem);
                    result = localData;
                    Memory.release(result);
                    BoardEntity.playSound(this, "Play_Zomb_Future_SunBomb_Defuse", 0.0);
                    queryResultNext = this.processAnimation3();
                    return queryResultNext;
                }
                result = workItemNext;
                Memory.release(result);
            }
        }
        BoardEntity.playSound(this, "Play_Zomb_Future_SunBomb_Defuse", 0.0);
        queryResultNext = this.processAnimation3();
        return queryResultNext;
    }

    static processTransition(outResult) {
        let computedMetric = 0;
        let localData = 0;
        localData = 0;
        localData = 20;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Engine.executeHelperVariant537(outResult, "transition", 0);
        computedMetric = "normalSunIdle";
        let queryResult = Engine.executeHelperVariant538(outResult, computedMetricNext, 0, Number.MAX_VALUE);
        return queryResult;
    }

    static processAnimation3(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 464), entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = zombie + 464;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        EffectPopAnim.playEffectClip(resolvedEntity, "animation3", 0);
        resolvedEntity = WeakRef.resolve(workItem);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (zombie + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefAux);
        computedMetric = "onBeamAnimDone_Destroy";
        CollectableSunBomb.processCollectableSunBombStepSecondary(entityWeakRefAlt, entityWeakRef, computedMetric);
        CollectableSunBomb.processCollectableSunBombStepSixth(workItem, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRefAux);
        return queryResultExtra;
    }

    processCollectableSunBombStepFifth() {
        let targetX = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, targetXNext = 0, targetY = 0, queryResultExtra = 0, computedMetric = 0, queryResultFifth = 0;
        let queryResult = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, localDataNext = 0;
        let resolvedEntityAlt = WeakRef.resolve(this.beamEffect);
        result = resolvedEntityAlt;
        workItem = this.beamEffect;
        resolvedEntity = this;
        if ((result & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntityNext != 0) {
                Memory.writeFloat32(localData, (this.positionX + -97.0));
                Memory.writeFloat32(localDataNext, (this.positionY + -105.0));
                targetX = ObjectIdManager.getInstance(simd_pack_f32x2((this.positionX + -97.0), (this.positionY + -105.0)), simd_pack_f32x2(-97.0, -105.0));
                ObjectIdManager.lookupHandle(targetX, workItem, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                resolvedEntityNext = targetX;
                if ((isMatch & 1) == 0) {
                    queryResultNext = WeakRef.getTableId(entityWeakRef);
                    queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                    result = queryResultAlt;
                    if (result != 0) {
                        queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntityNext = queryResultAux;
                        WeakRef.clear(entityWeakRef);
                        EffectPopAnim.setPosition3D(resolvedEntityNext, localData, -1);
                        targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionX + -300.0), -300.0);
                        targetY = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY - this.positionZ), this.positionY, this.positionZ);
                        queryResultExtra = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 600);
                        computedMetric = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionZ + 100.0), 100.0);
                        resolvedEntity = WeakRef.resolve(workItem);
                        queryResultFifth = CollectableSunBomb.processCollectableSunBombStepSeventh(workItem, entityWeakRef);
                        return queryResultFifth;
                    }
                }
                resolvedEntityNext = 0;
                WeakRef.clear(entityWeakRef);
                EffectPopAnim.setPosition3D(resolvedEntityNext, localData, -1);
                targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionX + -300.0), -300.0);
                targetY = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY - this.positionZ), this.positionY, this.positionZ);
                queryResultExtra = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 600);
                computedMetric = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionZ + 100.0), 100.0);
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultFifth = CollectableSunBomb.processCollectableSunBombStepSeventh(workItem, entityWeakRef);
                result = queryResultFifth;
            }
        }
        return result;
    }

    static processCollectableSunBombStepSixth(zombie, target) {
        let workItem = 0, workItemNext = 0, queryResultNext = 0;
        let result = 0;
        let queryResult = WeakRef.copyAssign(zombie + 64);
        result = queryResult;
        if ((zombie + 64) != target) {
            workItem = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemNext = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            queryResultNext = StringUtils.assign((zombie + 72), workItem, workItemNext);
            result = queryResultNext;
        }
        Memory.writeBlock128(zombie + 116, Memory.readBlock128(target + 52));
        Memory.writeBlock128(zombie + 104, Memory.readBlock128(target + 40));
        Memory.writeInt64(zombie, 136, target.maxBaseHealth);
        Memory.writeUint8(zombie, 144, (Memory.readUint8(target, 80)));
        return Memory.readBlock128(target + 40);
    }

    static processCollectableSunBombStepSeventh(zombie, target) {
        Memory.writeBlock128(zombie + 156, Memory.readBlock128(target));
        return;
    }

}
