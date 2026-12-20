/**
 * Creature extends BoardEntity
 * Hierarchy: Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class Creature extends BoardEntity {
    constructor() {
        super();
        this.walkingToStreet = false;
        this.streetStopX = 0;
        this.type = null;
        this.animRig = null;
        this.playingAnim = -1;
        this.elapsedTimeInState = null;
        this.stateMachineTimeScale = null;
        this.creatureFlags = null;
        this.facing = null;
        this.walkSpeed = null;
        this.translationMultiplier = null;
        this.rotation = 0.0;
        this.scale = 1.0;
        this.renderLayerOffset = 0;
        this.waveToLeave = 0;
        this.conditionTracker = null;
        this.stateCounter = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.isStateFlagActive = false;
        this.cachedHandleFifth = null;
        this.effectTimer = 0.0;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.effectTimerSecondary = 0.0;
        this.cachedHandleSlot10 = null;
        this.cachedHandleSlot11 = null;
        this.cachedHandleSlot12 = null;
        this.cachedHandleSlot13 = null;
        this.cachedHandleSlot14 = null;
    }

    getRtClass() {
        if (!Creature._cachedRtClass) {
            Creature._cachedRtClass = RtClass.create("Creature", BoardEntity.getStaticClass());
            Creature.registerReflection();
        }
        return Creature._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let entityWeakRef = {};
        let result = 0, entityWeakRefNext = 0, resolvedEntity = 0;
        this.classDescriptor = Creature.ClassDescriptor;
        this.secondaryInterface = Creature.ClassDescriptor + 632;
        let resolvedEntityNext = WeakRef.resolve(this.animRig);
        entityWeakRefNext = this.animRig;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                Board.attachEffectToEntity(resolvedEntity);
            }
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        this.conditionTracker = EntityConditionTracker_Creature_CreatureConditions.ClassDescriptor;
        WeakRef.clear(this.cachedHandleSlot14);
        result = this.cachedHandleSlot10;
        if (result != 0) {
            this.cachedHandleSlot11 = result;
            Memory.release(result);
        }
        result = this.cachedHandleEighth;
        if (result != 0) {
            this.cachedHandleSlot9 = result;
            Memory.release(result);
        }
        result = this.cachedHandleSixth;
        if (result != 0) {
            this.cachedHandleSeventh = result;
            Memory.release(result);
        }
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(this.type);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        return;
    }

    handleVirtualGameObjectStepSecondary() {
        return;
    }

    handleVirtualGameObjectStepFourth() {
        let resolvedEntity = 0;
        let localData = 0, localDataNext = 0;
        super.handleVirtualGameObjectStepFourth();
        resolvedEntity = WeakRef.resolve(this.animRig);
        Memory.writeBlock128(localData, Memory.readBlock128(Creature.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        let queryResult = Creature.processBombegranateStepSecondary(resolvedEntity, localDataNext);
        return queryResult;
    }

    handleVirtualGameObjectStepFifth() {
        this.processCreatureStepVariant9();
        return super.handleVirtualGameObjectStepFifth();
    }

    handleVirtualRealObjectStepFourth() {
        return (this.realObjectFlags & 4) == 0;
    }

    handleVirtualRealObjectStepEighth(outResult) {
        let resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0;
        this.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Memory.writeInt32(outResult, 8, (resolvedEntity.teamFlags));
        Memory.writeInt32(outResult, 12, (Memory.readInt32(resolvedEntity, 104)));
        let queryResult = WeakRef.clear(entityWeakRef);
        let workItem = ((resolvedEntity.teamFlags) >= 0) ? (resolvedEntity.teamFlags) : ((resolvedEntity.teamFlags) + 1);
        computedMetricNext = simd_scvtf(Memory.readFloat32(resolvedEntity, 92));
        computedMetric = (this.facing == 0) ? 1.0 : -1.0;
        computedMetricAlt = simd_scvtf(resolvedEntity.facingDirection);
        let targetY = (this.positionY - this.positionZ) - (Memory.readInt32(resolvedEntity, 104));
        let targetX = (this.positionX - (workItem >> 1)) + (computedMetric * computedMetricNext);
        Memory.writeInt32(outResult, targetX);
        Memory.writeInt32(outResult, 4, (targetY + computedMetricAlt));
        return queryResult;
    }

    handleVirtualRealObjectStepVariant12(outResult) {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        Creature.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Memory.writeInt64(outResult, Memory.readInt64(resolvedEntity, 176));
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    handleVirtualRealObjectStepVariant15(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricFifth = 0, targetYNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        this.processCreatureStepSecondary(entityWeakRefAlt);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        Engine.executeHelperVariant705(localDataExtra);
        Engine.executeHelperVariant706(localDataExtra);
        let targetXNext = simd_pack_f32x2((Memory.readFloat32(localDataExtra) * target.positionX), (Memory.readFloat32(localDataFifth) * target.positionX));
        Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) * target.positionX));
        Memory.writeFloat32(localDataFifth, (Memory.readFloat32(localDataFifth) * target.positionX));
        let targetXAlt = simd_pack_f32x2((target.positionX * Memory.readFloat32(localDataSixth)), (target.positionY * Memory.readFloat32(localDataSeventh)));
        Memory.writeFloat32(localDataSixth, (target.positionX * Memory.readFloat32(localDataSixth)));
        Memory.writeFloat32(localDataSeventh, (target.positionY * Memory.readFloat32(localDataSeventh)));
        let targetY = simd_pack_f32x2((Memory.readFloat32(localDataEighth) * target.positionY), (Memory.readFloat32(localDataNinth) * target.positionY));
        Memory.writeFloat32(localDataEighth, (Memory.readFloat32(localDataEighth) * target.positionY));
        Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) * target.positionY));
        targetX = target.positionX;
        if (this.rotation != 0.0) {
            entityWeakRefAlt = 0;
            localDataAlt = 0;
            resolvedEntityNext = WeakRef.resolve(this.animRig);
            resolvedEntityNext.handleVirtualRealObjectStepFourth(entityWeakRefAlt);
            computedMetricNext = simd_scvtf(Memory.readFloat32(localDataAlt));
            computedMetricAlt = simd_scvtf(Memory.readFloat32(localDataAux));
            computedMetric = simd_scvtf(Memory.readFloat32(entityWeakRefAlt));
            Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) - ((computedMetricNext * 0.5) + computedMetric)));
            computedMetricAux = simd_scvtf(Memory.readFloat32(localDataNext));
            Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - ((computedMetricAlt * 0.5) + computedMetricAux)));
            Engine.executeHelperVariant124(localDataExtra, ((this.rotation * 3.1415927) / 180.0), 3.1415927, 180.0, computedMetricAux);
            Memory.writeFloat32(localDataSixth, (((computedMetricNext * 0.5) + computedMetric) + Memory.readFloat32(localDataSixth)));
            Memory.writeFloat32(localDataNinth, (((computedMetricAlt * 0.5) + computedMetricAux) + Memory.readFloat32(localDataNinth)));
            this.processCreatureStepSecondary(entityWeakRefNext);
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(resolvedEntityNext, 124));
            this.processCreatureStepSecondary(entityWeakRef);
            workItem = EngineGlobals.sexyAppInstance;
            elapsedDuration = queryResultNext;
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            queryResultAlt = Coords.scaleFloatToScreen(Memory.readInt64(workItem), Memory.readFloat32(resolvedEntityNext, 128));
            Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) - computedMetricExtra));
            Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - queryResultAlt));
            WeakRef.clear(entityWeakRef, (Memory.readFloat32(localDataNinth) - queryResultAlt), Memory.readFloat32(localDataNinth));
            WeakRef.clear(entityWeakRefNext);
        } else {
            Memory.writeBlock128(localData, targetX);
            queryResultAux = this.processCreatureStepVariant10();
            computedMetricFifth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(Memory.readFloat32(resolvedEntityNext, 124) * (queryResultAux * Memory.readFloat32(localData)))), Memory.readFloat32(resolvedEntityNext, 124), Memory.readBlock128(localData));
            targetYNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (target.positionY * Memory.readFloat32(resolvedEntityNext, 128)), Memory.readFloat32(resolvedEntityNext, 128));
            Memory.writeFloat32(localDataSixth, (computedMetricFifth + Memory.readFloat32(localDataSixth)));
            Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - targetYNext));
        }
        Engine.executeHelperVariant799(target);
        Engine.executeHelperVariant776(entityWeakRefAlt, 1);
        Memory.writeBlock128(target + 56, Memory.readBlock128(entityWeakRefAlt));
        this.handleVirtualRealObjectStepVariant18(target);
        let targetXAux = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX);
        let targetXExtra = target.positionZ + Math.floor((targetXAux - target.positionZ) * target.positionX);
        Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetXExtra));
        let targetXFifth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY - this.positionZ), Memory.readFloat32(target, 16), target.positionX);
        let targetYAlt = target.entityFlags + Math.floor((targetXFifth - target.entityFlags) * target.positionY);
        Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + targetYAlt));
        let targetYAux = ObjectIdManager.getInstance((Memory.readFloat32(target, 20) + targetYAlt), Memory.readFloat32(target, 20), target.positionY);
        ObjectIdManager.lookupHandle(targetYAux, this.animRig, entityWeakRefAux);
        let isMatch = WeakRef.isNull(entityWeakRefAux);
        resolvedEntityNext = this.animRig;
        workItem = targetYAux;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultExtra = WeakRef.getTableId(entityWeakRefAux);
                queryResultFifth = ObjectIdManager.getTable(workItem, queryResultExtra);
                result = queryResultFifth;
                if (result != 0) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    workItem = queryResultSixth;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        Creature.processFrameworkStep(workItem, entityWeakRefAlt);
        Memory.writeUint8(this.cachedHandleSlot10, 1);
        this.processCreatureStepVariant11();
        let queryResultSeventh = Creature.processCreatureStepVariant16(this.conditionTracker);
        let computedMetricSixth = simd_f32x4((Memory.readFloat32(localDataExtra) * (queryResultSeventh * this.scale)), (Memory.readFloat32(localDataFifth) * (queryResultSeventh * this.scale)), (Memory.readFloat32(localDataSixth) * (queryResultSeventh * this.scale)), (Memory.readFloat32(localDataSeventh) * (queryResultSeventh * this.scale)));
        Memory.writeBlock128(localDataExtra, computedMetricSixth);
        Memory.writeFloat32(localDataEighth, ((queryResultSeventh * this.scale) * Memory.readFloat32(localDataEighth)));
        Memory.writeFloat32(localDataNinth, ((queryResultSeventh * this.scale) * Memory.readFloat32(localDataNinth)));
        let computedMetricSeventh = ObjectIdManager.getInstance(((queryResultSeventh * this.scale) * Memory.readFloat32(localDataNinth)), Memory.readFloat32(localDataNinth), Memory.readBlock128(localDataExtra));
        ObjectIdManager.lookupHandle(computedMetricSeventh, resolvedEntityNext, entityWeakRefAux);
        let isMatchNext = WeakRef.isNull(entityWeakRefAux);
        resolvedEntity = computedMetricSeventh;
        if ((isMatchNext & 1) == 0) {
            queryResultEighth = WeakRef.getTableId(entityWeakRefAux);
            queryResultNinth = ObjectIdManager.getTable(resolvedEntity, queryResultEighth);
            result = queryResultNinth;
            if (result != 0) {
                queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                resolvedEntity = queryResultTenth;
                WeakRef.clear(entityWeakRefAux);
                Engine.executeHelperVariant297(resolvedEntity, target, localDataExtra);
                resolvedEntity = WeakRef.resolve(resolvedEntityNext);
                Engine.executeHelperVariant301(resolvedEntity, entityWeakRefAlt);
                Engine.executeHelperVariant807(target);
                queryResultSlot11 = Engine.executeHelperVariant800(target);
                return queryResultSlot11;
            }
        }
        resolvedEntity = 0;
        WeakRef.clear(entityWeakRefAux);
        Engine.executeHelperVariant297(resolvedEntity, target, localDataExtra);
        resolvedEntity = WeakRef.resolve(resolvedEntityNext);
        Engine.executeHelperVariant301(resolvedEntity, entityWeakRefAlt);
        Engine.executeHelperVariant807(target);
        queryResultSlot11 = Engine.executeHelperVariant800(target);
        return queryResultSlot11;
    }

    handleVirtualRealObjectStepVariant16(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        this.processCreatureStepSecondary(entityWeakRefNext);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        Engine.executeHelperVariant799(target);
        let targetX = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionX + Memory.readFloat32(workItem, 132)), Memory.readFloat32(workItem, 132));
        let targetXNext = target.positionZ + Math.floor((targetX - target.positionZ) * target.positionX);
        Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetXNext));
        let targetXAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY + Memory.readFloat32(workItem, 136)), Memory.readFloat32(target, 16), target.positionX);
        let targetY = target.entityFlags + Math.floor((targetXAlt - target.entityFlags) * target.positionY);
        Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + targetY));
        Engine.executeHelperVariant705(localDataNext, (Memory.readFloat32(target, 20) + targetY), Memory.readFloat32(target, 20), target.positionY);
        Engine.executeHelperVariant706(localDataNext);
        let computedMetricNext = simd_f32x4((Memory.readFloat32(localDataNext) * Memory.readFloat32(workItem, 140)), (Memory.readFloat32(localDataAlt) * Memory.readFloat32(workItem, 140)), (Memory.readFloat32(localDataAux) * Memory.readFloat32(workItem, 140)), (Memory.readFloat32(localDataExtra) * Memory.readFloat32(workItem, 140)));
        Memory.writeBlock128(localDataNext, computedMetricNext);
        Memory.writeFloat32(localDataFifth, (Memory.readFloat32(workItem, 140) * Memory.readFloat32(localDataFifth)));
        Memory.writeFloat32(localDataSixth, (Memory.readFloat32(workItem, 140) * Memory.readFloat32(localDataSixth)));
        let computedMetricAlt = this.handleVirtualCreatureStepSeventh((Memory.readFloat32(workItem, 140) * Memory.readFloat32(localDataSixth)), Memory.readFloat32(localDataSixth));
        Memory.writeFloat64(localData, computedMetricAlt);
        this.handleVirtualCreatureStepSeventh();
        let computedMetricAux = simd_pack_f32x2((Memory.readFloat32(localDataNext) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localData)));
        let vl4_14_x = (Memory.readFloat32(localDataNext) * Memory.readFloat32(localData)) * target.positionX;
        let vl4_15_y = (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localData)) * target.positionX;
        let targetYNext = simd_pack_f32x2(((Memory.readFloat32(localDataFifth) * computedMetric) * target.positionY), ((Memory.readFloat32(localDataSixth) * computedMetric) * target.positionY));
        let vl4_17_x = (Memory.readFloat32(localData) * Memory.readFloat32(localDataAux)) * target.positionX;
        let vl4_18_x = ((Memory.readFloat32(localDataFifth) * computedMetric) * target.positionY) * this.scale;
        let vl4_19_y = ((Memory.readFloat32(localDataSixth) * computedMetric) * target.positionY) * this.scale;
        Memory.writeFloat32(localDataNext, (vl4_14_x * this.scale));
        Memory.writeFloat32(localDataAlt, (vl4_15_y * this.scale));
        let vl4_20_y = ((computedMetric * Memory.readFloat32(localDataExtra)) * target.positionY) * this.scale;
        Memory.writeFloat32(localDataAux, (vl4_17_x * this.scale));
        Memory.writeFloat32(localDataExtra, vl4_20_y);
        Memory.writeFloat32(localDataFifth, vl4_18_x);
        Memory.writeFloat32(localDataSixth, vl4_19_y);
        let targetYAlt = ObjectIdManager.getInstance(simd_pack_f32x2((vl4_17_x * this.scale), vl4_20_y), simd_pack_f32x2(vl4_18_x, vl4_19_y), simd_pack_f32x2(vl4_17_x, ((computedMetric * Memory.readFloat32(localDataExtra)) * target.positionY)), this.scale);
        RtObjectIdMgr.getInstance(Creature.staticDescriptorPrimary, entityWeakRef);
        ObjectIdManager.lookupHandle(targetYAlt, entityWeakRef, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        resolvedEntity = targetYAlt;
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
        if (resolvedEntity != 0) {
            queryResultExtra = Engine.executeHelperVariant765();
            isMatchNext = resolvedEntity.isInstanceOf(queryResultExtra);
            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRef);
        Creature.processStaticArtPrototypeStepSixth(target, resolvedEntity, localDataNext, 0.0, 0.0);
        let queryResultFifth = Engine.executeHelperVariant800(target);
        return queryResultFifth;
    }

    handleVirtualRealObjectStepVariant17() {
        let workItemAlt = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, targetX = 0, localDataNext = 0;
        super.handleVirtualRealObjectStepVariant17();
        resolvedEntity = this.conditionTracker;
        if ((Memory.readUint8(this.cachedHandleSixth)) != 0) {
            if (!(this.positionX > 792.0) || !(this.walkingToStreet == 0)) {
                Memory.writeFloat64(this.cachedHandleEighth, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(this.cachedHandleSlot10, 1);
                Memory.writeUint8(this.cachedHandleSixth, 0);
                this.handleVirtualCreatureStepVariant13(0);
                if ((Memory.readUint8(this.cachedHandleSlot10)) != 0) {
                    resolvedEntity.destroyAndFree();
                    Memory.writeUint8(this.cachedHandleSlot10, 0);
                }
                this.processCreatureStepTertiary();
                Creature.processCreatureStepVariant19(this.effectTimerSecondary);
                this.stateMachineTimeScale = this.effectTimerSecondary;
            }
        }
        if (this.stateMachineTimeScale != 0.0) {
            typeDirectory = this.cachedHandle;
            workItem = this.stateCounter;
            stepGuard: {
                do {
                    if (this.cachedHandleTertiary == 0) {
                        if (this.cachedHandleSecondary == 0) break stepGuard;
                    }
                    FunctionPointer.invoke(this.cachedHandleFourth)(typeDirectory);
                    workItemAlt = this.stateCounter != (workItem);
                    workItem = this.stateCounter;
                } while (workItemAlt);
            }
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetricAlt = this.stateMachineTimeScale;
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItem, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            this.elapsedTimeInState = this.elapsedTimeInState + (computedMetricAlt * typeDirectory.gridCol);
        }
        Creature.processCreatureStepEighth(resolvedEntity, this);
        typeDirectory = queryResult;
        workItemNext = this.creatureFlags;
        resolvedEntity = WeakRef.resolve(this.animRig);
        Creature.processCreatureStepVariant17(typeDirectory, ((workItemNext) & 1));
        if (((workItemNext) & 1) != 0) {
            typeDirectory = WeakRef.resolve(resolvedEntity);
            queryResultNext = Creature.processCreatureStepVariant18(resolvedEntity);
            computedMetricNext = (this.facing == 0) ? 1.0 : -1.0;
            Memory.writeFloat32(targetX, (this.positionX - (this.translationMultiplier * (queryResultNext * computedMetricNext))));
            Memory.writeFloat32(localDataNext, (this.positionY + 0.0));
            Memory.writeFloat32(localData, (this.positionZ + 0.0));
            this.handleVirtualRealObjectStep(targetX, (this.positionX - (this.translationMultiplier * (queryResultNext * computedMetricNext))), simd_pack_f32x2((this.positionY + 0.0), (this.positionZ + 0.0)), computedMetricNext, this.positionX);
        }
        this.handleVirtualRealObjectStepSeventh((this.creatureFlags >> 1) & 1);
        this.handleVirtualRealObjectStepSeventh((this.creatureFlags >> 1) & 1);
        computedMetric = this.positionZ;
        if (computedMetric <= 0.0) {
            if ((this.creatureFlags & BitUtils.bitMask(1)) == 0) {
                targetX = this.positionX;
                Memory.writeFloat32(localData, computedMetric);
                queryResultAlt = Creature.processSquashStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX);
                resolvedEntity = engine.app;
                if ((queryResultAlt & 1) != 0) {
                    targetX = this.positionX;
                    localData = this.positionZ;
                    Creature.processSquashStepSecondary(Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472), targetX, this);
                    Board.attachEffectToEntity(this);
                }
            }
        }
        let queryResultAux = this.handleVirtualCreatureStepVariant16();
        result = queryResultAux;
        if ((result & 1) != 0) {
            queryResultExtra = Board.attachEffectToEntity(this);
            result = queryResultExtra;
        }
        return result;
    }

    isTargetableOnBoard() {
        let computedMetricAlt = 0;
        let result = 0, targetY = 0, workItem = 0;
        let targetYNext = 0.0, computedMetric = 0.0;
        result = this;
        targetY = Math.floor((this.positionY + -160.0) / 76.0);
        targetYNext = this.positionY;
        if ((Math.floor((result.positionY + -160.0) / 76.0)) == -1) {
            if (targetYNext > 450.0) {
                targetY = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220);
            } else {
                targetY = -1;
            }
        }
        let computedMetricNext = (((targetY) * 76) + 222) + -10.0;
        workItem = Memory.readInt32(result, 372);
        computedMetric = computedMetricNext;
        if (targetYNext < computedMetric) {
            result = 401000;
        } else {
            computedMetricAlt = result.handleVirtualCreatureStepSixth();
            result = computedMetricAlt;
        }
        return BoardEntity.computeRenderOrder(result, (targetY));
    }

    getEntityTypeMask() {
        return 8;
    }

    onSpawned() {
        return this.registerStates(1, 0);
    }

    handleVirtualCreatureStep() {
        let computedMetric = {};
        let resolvedEntity = 0;
        let localData = 0;
        let queryResult = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance));
        Memory.writeFloat32(localData, (queryResult + 800));
        this.handleVirtualRealObjectStep(computedMetric);
        this.walkingToStreet = 1;
        this.registerStates(0, 0);
        resolvedEntity = WeakRef.resolve(this.animRig);
        let queryResultNext = PopAnimRig.playRandomVariantClip(resolvedEntity);
        return queryResultNext;
    }

    handleVirtualCreatureStepSecondary(target) {
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 100);
        this.handleVirtualCreatureStep(queryResult + target);
        this.walkingToStreet = 1;
        let queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), target);
        this.streetStopX = queryResultNext + 800;
        return this.registerStates(1, 0);
    }

    handleVirtualCreatureStepTertiary(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        this.facing = target;
        result = this;
        workItem = target;
        if ((result.creatureFlags & BitUtils.bitMask(2)) == 0) {
            resolvedEntity = WeakRef.resolve(this.animRig);
            queryResult = Engine.executeHelperVariant303(resolvedEntity, ((workItem) == 1));
            result = queryResult;
        }
        return result;
    }

    handleVirtualCreatureStepFourth(target) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, targetX = 0, targetY = 0, localDataAlt = 0;
        workItem = this;
        if ((workItem.boardEntityFlags & BitUtils.bitMask(2)) == 0) {
            this.handleVirtualRealObjectStepEighth(localData);
            this.collisionRectX = localData;
            this.collisionRectY = localDataNext;
            this.boardEntityFlags = this.boardEntityFlags | 4;
            this.collisionRectWidth = targetX;
            this.collisionRectHeight = targetY;
            workItemNext = targetY;
            workItemAlt = targetX;
            workItemAux = localDataNext;
            workItemExtra = localData;
        } else {
            workItemNext = this.collisionRectHeight;
            workItemAlt = this.collisionRectWidth;
            workItemAux = this.collisionRectY;
            workItemExtra = this.collisionRectX;
        }
        Engine.executeHelperVariant774(localData, 0, 255, 0);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
        let queryResult = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemExtra));
        let targetXNext = (queryResult - target.positionZ) * target.positionX;
        let targetXAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemAux), (target.positionZ + Math.floor(targetXNext)), target.positionX, queryResult);
        let targetYNext = (targetXAlt - target.entityFlags) * target.positionY;
        let targetYAlt = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemAlt), (target.entityFlags + Math.floor(targetYNext)), target.positionY, targetXAlt);
        let targetXAux = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (workItemNext), (target.positionX * targetYAlt), targetYAlt);
        let targetXExtra = target.positionX * targetYAlt;
        Creature.processProjectileStepVariant21(target, (target.positionZ + Math.floor(targetXNext)), (target.entityFlags + Math.floor(targetYNext)), targetXExtra, (target.positionY * targetXAux), (target.positionY * targetXAux), targetXAux);
        this.handleVirtualCreatureStepFifth(localData);
        Engine.executeHelperVariant774(localDataAlt, 255, 0, 0);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localDataAlt));
        let queryResultNext = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), localData);
        let targetXFifth = (queryResultNext - target.positionZ) * target.positionX;
        localData = target.positionZ + Math.floor(targetXFifth);
        let targetXSixth = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), localDataNext, (target.positionZ + Math.floor(targetXFifth)), target.positionX, queryResultNext);
        let targetYAux = (targetXSixth - target.entityFlags) * target.positionY;
        localDataNext = target.entityFlags + Math.floor(targetYAux);
        let targetYExtra = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), targetX, (target.entityFlags + Math.floor(targetYAux)), target.positionY, targetXSixth);
        targetX = target.positionX * targetYExtra;
        let targetXSeventh = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), targetY, (target.positionX * targetYExtra), targetYExtra);
        targetY = target.positionY * targetXSeventh;
        Creature.processProjectileStepVariant21(target, localData, localDataNext, targetX, (target.positionY * targetXSeventh), (target.positionY * targetXSeventh), targetXSeventh);
        Engine.executeHelperVariant774(localDataAlt, 255, 0, 255);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localDataAlt));
        let targetXEighth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX);
        let targetYFifth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY - this.positionZ));
        let queryResultAlt = Engine.executeHelperVariant801(target, (targetXEighth + -4.0), (targetYFifth + -4.0), 8, 8, (targetYFifth + -4.0));
        return queryResultAlt;
    }

    handleVirtualCreatureStepFifth(outResult) {
        let resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0;
        this.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Memory.writeInt32(outResult, 8, (Memory.readInt32(resolvedEntity, 116)));
        Memory.writeInt32(outResult, 12, (Memory.readInt32(resolvedEntity, 120)));
        let queryResult = WeakRef.clear(entityWeakRef);
        let workItem = ((Memory.readInt32(resolvedEntity, 116)) >= 0) ? (Memory.readInt32(resolvedEntity, 116)) : ((Memory.readInt32(resolvedEntity, 116)) + 1);
        computedMetricNext = simd_scvtf(Memory.readFloat32(resolvedEntity, 108));
        computedMetric = (this.facing == 0) ? 1.0 : -1.0;
        computedMetricAlt = simd_scvtf(Memory.readFloat32(resolvedEntity, 112));
        let targetY = (this.positionY - this.positionZ) - (Memory.readInt32(resolvedEntity, 120));
        let targetX = (this.positionX - (workItem >> 1)) + (computedMetric * computedMetricNext);
        Memory.writeInt32(outResult, targetX);
        Memory.writeInt32(outResult, 4, (targetY + computedMetricAlt));
        return queryResult;
    }

    handleVirtualCreatureStepSixth() {
        return 406000;
    }

    handleVirtualCreatureStepSeventh() {
        let result = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let entityWeakRef = 0;
        Creature.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        computedMetric = Memory.readFloat32(resolvedEntity, 144);
        computedMetricNext = Memory.readFloat32(resolvedEntity, 148);
        return computedMetricAlt;
    }

    handleVirtualCreatureStepEighth() {
        return;
    }

    enterStateCreatureConditionTracker() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.animRig, entityWeakRefAux);
        let isMatch = WeakRef.isNull(entityWeakRefAux);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        Creature.processBrambleBushStepSeventh(entityWeakRefAlt, entityWeakRefNext, "onIdleAnimationCycle");
        workItem.handleVirtualRealObjectStepVariant20(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = this.processCreatureStepVariant13();
        return queryResultExtra;
    }

    updateStateCreatureConditionTracker() {
        return;
    }

    exitStateCreatureConditionTracker() {
        return;
    }

    enterStateState1() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        this.creatureFlags = this.creatureFlags | 1;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.animRig, entityWeakRefAux);
        let isMatch = WeakRef.isNull(entityWeakRefAux);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        Creature.processBrambleBushStepSeventh(entityWeakRefAlt, entityWeakRefNext, "onWalkAnimationCycle");
        workItem.handleVirtualModularRealObjectStep(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = this.processCreatureStepVariant14();
        return queryResultExtra;
    }

    updateStateState1() {
        let result = 0;
        let computedMetric = 0.0;
        result = this;
        if (result.walkingToStreet != 0) {
            computedMetric = simd_scvtf(Memory.readFloat32(result, 128));
            if (result.positionX <= computedMetric) return Creature.registerStates(result, 0, 0);
        }
        return result;
    }

    exitStateState1() {
        this.creatureFlags = this.creatureFlags & 4294967294;
        return;
    }

    enterStateMelee() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.animRig, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRefNext);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initFromObject(entityWeakRef, 0);
                localData = 0;
                localDataNext = 0;
                workItem.handleVirtualModularRealObjectStepSecondary(entityWeakRef);
                queryResultExtra = WeakRef.clear(entityWeakRef);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        workItem.handleVirtualModularRealObjectStepSecondary(entityWeakRef);
        queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    updateStateMelee() {
        return;
    }

    exitStateMelee() {
        return;
    }

    handleVirtualCreatureStepVariant9() {
        return;
    }

    handleVirtualCreatureStepVariant10() {
        return;
    }

    handleVirtualCreatureStepVariant11() {
        return;
    }

    handleVirtualCreatureStepVariant12() {
        return;
    }

    handleVirtualCreatureStepVariant13() {
        return;
    }

    handleVirtualCreatureStepVariant14() {
        return this.processCreatureStepVariant14();
    }

    handleVirtualCreatureStepVariant15() {
        return this.processCreatureStepVariant13();
    }

    handleVirtualCreatureStepVariant16() {
        let result = 0;
        let targetX = 0.0;
        result = this;
        targetX = this.positionX;
        if (result.positionX < -100.0) {
            return 1;
        }
        return (targetX > 1000.0) & ((result.animRigWeakRef) == 1);
    }

    static processCreatureAnimRigStep(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processCreatureAnimRigStepSecondary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processCreatureAnimRigStepTertiary(zombie, context, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBuffer = Memory.allocate(80);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = Memory.readInt64(context);
        workItemNext = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(workItemNext, 32, (workItemAlt << 1));
                    workItemExtra = workItemNext + 33;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        Memory.writeInt64((workItemNext + 64), 0);
                        Memory.writeInt64((workItemNext + 64) + 8, 0);
                        Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                        Memory.writeUint8(outResult, 16, 1);
                        return result;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    Memory.writeInt64((workItemNext + 64), 0);
                    Memory.writeInt64((workItemNext + 64) + 8, 0);
                    Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                    Memory.writeUint8(outResult, 16, 1);
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(workItemNext, 40, workItemAlt);
                Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                Memory.writeInt64(workItemNext, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemExtra = allocatedBufferNext;
                queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            Memory.writeInt64((workItemNext + 64), 0);
            Memory.writeInt64((workItemNext + 64) + 8, 0);
            Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
            Memory.writeUint8(outResult, 16, 1);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processBombegranateStepSecondary(zombie, target) {
        Memory.writeBlock128((zombie + 284), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 272, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 304, target.gridCol);
        return;
    }

    static processGraveBusterStepTertiary(zombie, target, context, options) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant300(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(options, localData);
            result = 1;
        }
        return result;
    }

    static processFrameworkStep(zombie, outResult) {
        return StringUtils.copy(outResult, (zombie.positionZ + 160));
    }

    static processBasicStep(zombie, target) {
        Memory.writeUint8(zombie, 131, 1);
        Memory.writeBlock128(zombie + 136, Memory.readBlock128(target));
        return;
    }

    static playNamedAnimation(zombie, target) {
        Memory.writeUint8(zombie, 132, 1);
        Memory.writeBlock128(zombie + 152, Memory.readBlock128(target));
        return;
    }

    static processPianoStepTertiary(zombie) {
        Memory.writeUint8(zombie, 132, 0);
        return;
    }

    static processCreatureStep(zombie) {
        return Memory.readUint8(zombie, 129);
    }

    static processBrambleBushStepFifth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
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
            if ((Memory.readUint8(zombie, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant817(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant50((queryResultFifth + 584), (zombie + 8));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(zombie, 56, workItem);
            Memory.writeUint8(zombie, 80, 1);
            Memory.writeBlock128(zombie + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(zombie, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(zombie, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processGuacodileProjectileStep(zombie, target, context, outResult) {
        let isMatch = 0, computedMetricExtra = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, computedMetricNext = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        computedMetricNext = zombie.animRigWeakRef;
        workItemNext = Memory.readInt64(zombie, 360);
        if (result.animRigWeakRef != Memory.readInt64(result, 360)) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, computedMetricNext);
                isMatch = WeakRef.isValid(entityWeakRef);
                stepGuard: {
                    if ((isMatch & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        Engine.executeHelperVariant680(resolvedEntity, computedMetric);
                        computedMetricAlt = Memory.readFloat32(target);
                        computedMetricAux = Memory.readFloat32(localData);
                        if (computedMetricAux <= computedMetricAlt) {
                            if ((computedMetricAux + Memory.readFloat32(localDataExtra)) > computedMetricAlt) {
                                computedMetricAlt = Memory.readFloat32(target, 4);
                                computedMetricAux = Memory.readFloat32(localDataAux);
                                if (computedMetricAux <= computedMetricAlt) {
                                    if ((computedMetricAux + Memory.readFloat32(localDataFifth)) > computedMetricAlt) {
                                        result = context.positionZ;
                                        if (result != 0) {
                                            localDataAlt = localDataNext;
                                            computedMetricExtra = result.onPostSerialize(localDataAlt);
                                            if ((computedMetricExtra & 1) == 0) break stepGuard;
                                        }
                                        workItem = Memory.readInt64(outResult, 8);
                                        if (workItem != Memory.readInt64(outResult, 16)) {
                                            Memory.writeInt64(workItem, localDataNext);
                                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                        } else {
                                            Engine.executeHelperVariant365(outResult, localDataNext);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                computedMetricNext = computedMetricNext + 8;
            } while (workItemNext != computedMetricNext);
        }
        return result;
    }

    static processGuacodileProjectileStepSecondary(zombie, target, context) {
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let computedMetricNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        localDataSeventh = 0;
        Creature.processGuacodileProjectileStep(zombie, target, localDataSixth, computedMetric);
        result = localDataSeventh;
        workItemAlt = localDataSixth;
        stepGuard: {
            if (workItemAlt != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = context.positionZ;
        shouldJumpStep15 = false;
        stepGuardSecond: {
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            shouldJumpSeventh = false;
            if (result != 0) {
                if (context == result) {
                    shouldJumpFirst = true;
                }
                shouldJumpThird = false;
                shouldJumpSixth = false;
                if (!shouldJumpFirst) {
                    computedMetricNext = result.destroy();
                    localDataAux = computedMetricNext;
                    if (workItemAlt != workItemAux) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                skipSectionFifth = Boolean(shouldJumpFourth);
                if (!skipSectionFifth) {
                    skipSectionSecond = Boolean(shouldJumpFirst);
                }
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        localDataAux = 0;
                    }
                }
            }
            enterBranchStep9 = false;
            shouldJumpStep14 = false;
            while (true) {
                shouldJumpStep13 = false;
                if (enterBranchStep9 || (enterBranchEighth || (!skipSectionFifth))) {
                    enterBranchStep10 = Boolean(enterBranchStep9);
                    shouldJumpStep12 = false;
                    if (!enterBranchStep10) {
                        if (enterBranchEighth) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        if (enterBranchStep10 || (!skipSectionSecond)) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11 && (workItemAlt == workItemAux)) {
                            } else {
                                do {
                                    enterBranchStep9 = false;
                                    localDataNext = Memory.readInt64(workItemAlt);
                                    result = localDataAux;
                                    if (result == 0) break stepGuardSecond;
                                    result.onPostSerialize(localDataNext);
                                    workItemAlt = workItemAlt + 8;
                                } while (workItemAux != workItemAlt);
                            }
                        }
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                    break;
                }
                skipSectionFifth = false;
                do {
                    if (!skipSectionSecond) {
                        workItem = localDataAux;
                    }
                    if (!skipSectionSecond) {
                        stepGuardThird: {
                            if (workItem != 0) {
                                if (localDataAlt == workItem) {
                                    localDataFifth = localDataExtra;
                                    workItem.destroyAndFree(localDataExtra);
                                    workItem = localDataFifth;
                                    break stepGuardThird;
                                }
                                localDataFifth = workItem;
                                localDataAux = 0;
                            } else {
                                localDataFifth = 0;
                            }
                        }
                    }
                    if (!skipSectionSecond) {
                        stepGuardFourth: {
                            if (localDataExtra != workItem) {
                                if (workItem == 0) break stepGuardFourth;
                                workItemNext = Memory.readInt64((Memory.readInt64(workItem)) + 40);
                            } else {
                                workItemNext = Memory.readInt64((Memory.readInt64(workItem)) + 32);
                            }
                            FunctionPointer.invoke(workItemNext)(workItem);
                        }
                    }
                    if (!skipSectionSecond) {
                        result = localDataAux;
                    }
                    if (!skipSectionSecond) {
                        if (localDataAlt != result) {
                            if (result == 0) {
                                result = localData;
                                if (result != 0) {
                                    queryResult = Memory.release(result);
                                    result = queryResult;
                                }
                                return result;
                            }
                            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
                            FunctionPointer.invoke(workItem)(result);
                            result = localData;
                            if (result != 0) {
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                            return result;
                        }
                    }
                    if (!skipSectionSecond) {
                        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
                    }
                    if (!skipSectionSecond) {
                        FunctionPointer.invoke(workItem)(result);
                    }
                    if (!skipSectionSecond) {
                        result = localData;
                    }
                    if (!skipSectionSecond) {
                        if (result != 0) {
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    localDataAux = localDataAlt;
                    result.destroyAndFree(localDataAlt);
                } while (workItemAlt == workItemAux);
                enterBranchStep9 = true; continue;
                break;
            }
            if (shouldJumpStep14) {
                shouldJumpStep15 = true;
            }
        }
        let queryResultNext = RuntimeError.allocate(8);
        Memory.writeInt64(queryResultNext, (std_bad_function_call.ClassDescriptor + 16));
        RuntimeError.raise(queryResultNext, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
    }

    static processSquashStep(zombie, target) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        let queryResult = Engine.executeHelperVariant358(zombie, target, computedMetric);
        result = localData;
        workItemNext = queryResult;
        if (computedMetric != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processSquashStepSecondary(zombie, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemNext = std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_void_BoardRegion.ClassDescriptor;
        localDataNext = workItemNext + 16;
        let workItemAlt = std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_bool_BoardRegion.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, Memory.readInt64(target));
        localDataAux = localDataNext;
        Creature.processGuacodileProjectileStepSecondary(zombie, target, localDataNext, localDataNext);
        result = localData;
        stepGuard: {
            if (computedMetric != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataAux;
        if (localDataNext != result) {
            if (result == 0) return result;
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            queryResult = FunctionPointer.invoke(workItem)(result);
            return queryResult;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        queryResult = FunctionPointer.invoke(workItem)(result);
        return queryResult;
    }

    static processBrambleBushStepSeventh(zombie, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.executeHelperVariant116(zombie, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 64, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64(zombie, 32, Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeUint8(zombie, 80, 0);
        let queryResult = Creature.processBrambleBushStepFifth(zombie);
        return queryResult;
    }

    static processCreatureStepSecondary(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 136), entityWeakRef);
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
                WeakRef.initEmpty(outResult);
                queryResultExtra = WeakRef.copyAssign(outResult, (workItem + 224));
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(outResult);
        queryResultExtra = WeakRef.copyAssign(outResult, (workItem + 224));
        return queryResultExtra;
    }

    static processCreatureStepTertiary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 144), entityWeakRef);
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

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CreatureConditionTracker", 536);
        }
        StateMachineTableBuilder.registerClassStates(Creature.getStaticClass(), [
            { stateId: 0, name: "CreatureConditionTracker", onEnter: "enterStateCreatureConditionTracker", onUpdate: "updateStateCreatureConditionTracker", onExit: "exitStateCreatureConditionTracker" },
            { stateId: 1, name: "State_1", onEnter: "enterStateState1", onUpdate: "updateStateState1", onExit: "exitStateState1" },
            { stateId: 2, name: "CRS_Melee", onEnter: "enterStateMelee", onUpdate: "updateStateMelee", onExit: "exitStateMelee" },
        ]);
    }

    static processCreatureStepFourth(zombie, target) {
        let queryResult = 0, workItemFifth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0;
        let computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0;
        let allocatedBufferNext = Memory.allocate(24);
        Memory.writeInt64(allocatedBufferNext, 8, 0);
        Memory.writeInt64(allocatedBufferNext, 16, 0);
        Memory.writeInt64(allocatedBufferNext, 0);
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItem = allocatedBufferNext;
        workItemNext = zombie;
        workItemAlt = target;
        if (computedMetricNext < (workItemNext.positionX)) {
            Memory.writeInt64(computedMetricNext, workItem);
            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
        } else {
            Engine.executeHelperVariant44((zombie + 8), computedMetric);
        }
        workItemExtra = zombie + 40;
        computedMetricAlt = zombie.gridCol;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Memory.readInt64(workItemExtra) != 0) {
                workItemExtra = zombie + 40;
                repeatStep14: while (true) {
                    shouldJumpFirst = false;
                    shouldJumpStep12 = false;
                    if ((computedMetricAlt.positionZ) > workItemAlt) {
                        computedMetricNext = Memory.readInt64(computedMetricAlt);
                        shouldJumpStep11 = false;
                        if (computedMetricNext != 0) {
                            workItemExtra = computedMetricAlt;
                            computedMetricAlt = computedMetricNext;
                            shouldJumpStep11 = true;
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        continue repeatStep14;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep13 = false;
                    if (!shouldJumpSecond) {
                        if ((workItemFifth & 2) != 0) break stepGuard;
                        computedMetricNext = Memory.readInt64(computedMetricAlt, 8);
                        workItemExtra = computedMetricAlt + 8;
                        if (computedMetricNext == 0) break stepGuard;
                        computedMetricAlt = computedMetricNext;
                        shouldJumpStep13 = true;
                    }
                    if (shouldJumpStep13) {
                        continue repeatStep14;
                    }
                    break;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricAlt = workItemExtra;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            workItemAux = Memory.readInt64(workItemExtra);
        }
        enterBranchStep9 = false;
        while (true) {
            if (enterBranchStep9 || (!skipSectionFourth)) {
                enterBranchStep10 = Boolean(enterBranchStep9);
                if (enterBranchStep10 || (workItemAux == 0)) {
                    enterBranchStep9 = false;
                    allocatedBuffer = Memory.allocate(48);
                    Memory.writeInt64(allocatedBuffer, 32, workItemAlt);
                    Memory.writeInt64(allocatedBuffer, 40, 0);
                    Memory.writeInt64(allocatedBuffer, 0);
                    Memory.writeInt64(allocatedBuffer, 8, 0);
                    Memory.writeInt64(allocatedBuffer, 16, computedMetricAlt);
                    Memory.writeInt64(workItemExtra, allocatedBuffer);
                    computedMetricNext = Memory.readInt64(workItemNext.positionZ);
                    workItemAux = allocatedBuffer;
                    if (computedMetricNext != 0) {
                        Memory.writeInt64(workItemNext, 32, computedMetricNext);
                    }
                    Engine.executeHelperVariant5(workItemNext.gridCol);
                    Memory.writeInt64(workItemNext, 48, (workItemNext.prevPositionX + 1));
                }
            }
            shouldJumpEighth = false;
            repeatStep6: while (true) {
                if (!skipSectionFourth) {
                    Memory.writeInt64(workItemAux, 40, workItem);
                }
                if (!skipSectionFourth) {
                    workItemAux = Memory.readInt64(workItemAlt, 16);
                }
                if (!skipSectionFourth) {
                    if (workItemAux != 0) {
                        do {
                            queryResult = Creature.processCreatureStepSeventh(workItemNext, workItemAux);
                            workItemAlt = queryResult;
                            shouldJumpFifth = false;
                            if (workItemAlt == 0) {
                                workItemAux = Memory.readInt64(workItemAux, 16);
                                if (workItemAux != 0) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    return workItem;
                                }
                            }
                        } while (shouldJumpFifth);
                        computedMetricNext = Memory.readInt64(workItemAlt);
                        if (Memory.readInt64(workItemAlt, 8) != computedMetricNext) {
                            workItemNext = 0;
                            workItemAux = 0;
                            workItemExtra = 3353953467947191203;
                            do {
                                Creature.processCreatureStepFifth(workItem, (workItemNext), (computedMetricNext + workItemAux));
                                computedMetricNext = Memory.readInt64(workItemAlt);
                                workItemNext = workItemNext + 1;
                                workItemAux = workItemAux + 176;
                            } while ((((Memory.readInt64(workItemAlt, 8) - computedMetricNext) >> 4) * workItemExtra) > workItemNext);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    return workItem;
                }
                skipSectionFourth = false;
                workItemAux = Memory.readInt64(computedMetricAlt);
                workItemExtra = computedMetricAlt;
                shouldJumpSeventh = false;
                if (workItemAux == 0) {
                    shouldJumpSeventh = true;
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                continue repeatStep6;
                break;
            }
            if (shouldJumpEighth) {
                enterBranchStep9 = true;
                continue;
            }
            break;
        }
    }

    static processCreatureStepFifth(zombie, context) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = zombie;
        workItem = context;
        workItemFifth = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (Memory.readInt64(result, 8) != Memory.readInt64(result, 16)) {
                Memory.writeInt64(workItemFifth, 8, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeInt32(workItemFifth, (Memory.readInt32(workItem)));
                Memory.writeBlock128(workItemFifth + 28, Memory.readBlock128(workItem + 28));
                Memory.writeInt64(workItemFifth, 8, Sexy_Delegate1_CreatureState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 16, Memory.readBlock128(workItem + 16));
                Memory.writeInt64(workItemFifth, 48, workItem.prevPositionX);
                Memory.writeInt64(workItemFifth, 56, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 76, Memory.readBlock128(workItem + 76));
                Memory.writeInt64(workItemFifth, 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 64, Memory.readBlock128(workItem + 64));
                Memory.writeInt64(workItemFifth, 96, workItem.facingDirection);
                Memory.writeInt64(workItemFifth, 104, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 124, Memory.readBlock128(workItem + 124));
                Memory.writeInt64(workItemFifth, 104, Sexy_Delegate1_CreatureState.ClassDescriptor);
                Memory.writeBlock128(workItemFifth + 112, Memory.readBlock128(workItem + 112));
                Memory.writeInt64((workItemFifth + 152), 0);
                Memory.writeInt64((workItemFifth + 152) + 8, 0);
                Memory.writeInt64((workItemFifth + 152) + 16, 0);
                Memory.writeInt64((workItemFifth + 152) - 8, Memory.readInt64(workItem, 144));
                workItemNext = workItem + 152;
                workItemAlt = workItemFifth + 152;
                if (((Memory.readUint8(workItemNext)) & 1) != 0) break stepGuard;
                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItemNext, 16));
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItemNext));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            return Creature.processCreatureStepVariant15(zombie, workItem);
        }
        workItemAux = Memory.readInt64(workItem, 160);
        if (workItemAux < -16) {
            workItemExtra = Memory.readInt64(workItem, 168);
            if (workItemAux < 23) {
                Memory.writeUint8(workItemAlt, (workItemAux << 1));
                workItemAlt = workItemAlt + 1;
                if (workItemAux != 0) {
                    queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
                    result = queryResult;
                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                    return result;
                }
                Memory.writeUint8(workItemAlt + workItemAux, 0);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
            Memory.writeInt64(workItemFifth, 160, workItemAux);
            Memory.writeInt64(workItemFifth, 168, allocatedBuffer);
            Memory.writeInt64(workItemFifth, 152, (((workItemAux + 16) & 18446744073709551600) | 1));
            workItemAlt = allocatedBuffer;
            queryResult = Memory.copy(workItemAlt, workItemExtra, workItemAux);
            result = queryResult;
            Memory.writeUint8(workItemAlt + workItemAux, 0);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 176));
            return result;
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    static processCreatureStepSixth(zombie) {
        let result = 0;
        result = zombie;
        if (((Memory.readUint8(result, 152)) & 1) == 0) {
            return result;
        }
        return Memory.release(Memory.readInt64(result, 168));
    }

    static processCreatureStepSeventh(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0;
        workItem = zombie + 40;
        computedMetricNext = zombie.gridCol;
        if (Memory.readInt64(workItem) != 0) {
            computedMetric = workItem;
            do {
                computedMetric = ((computedMetricNext.positionZ) < target) ? computedMetric : computedMetricNext;
                computedMetricNext = Memory.readInt64(((computedMetricNext.positionZ) < target) ? (computedMetricNext + 8) : computedMetricNext);
            } while (computedMetricNext != 0);
            if (computedMetric != workItem) {
                if ((computedMetric.positionZ) <= target) {
                    return computedMetric.gridCol;
                }
            }
        }
        if (Memory.readInt64(target, 16) != 0) {
            queryResult = Creature.processCreatureStepSeventh(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = Creature.processCreatureStepFourth(zombie, target);
            return queryResultNext;
        }
        return 0;
    }

    static registerStates() {
        let stateId = 0;
        StateMachineTableBuilder.registerClassStates(Creature.getStaticClass(), [
            { stateId: 0, name: "CreatureConditionTracker", onEnter: "enterStateCreatureConditionTracker", onUpdate: "updateStateCreatureConditionTracker", onExit: "exitStateCreatureConditionTracker" },
            { stateId: 1, name: "State_1", onEnter: "enterStateState1", onUpdate: "updateStateState1", onExit: "exitStateState1" },
            { stateId: 2, name: "CRS_Melee", onEnter: "enterStateMelee", onUpdate: "updateStateMelee", onExit: "exitStateMelee" },
        ]);
    }

    static processCreatureStepEighth(zombie, target) {
        let queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        timeMgr = TimeManager.getInstance();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 136), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        result = queryResult;
        computedMetric = zombie.positionZ;
        computedMetricNext = zombie.gridCol;
        computedMetricAlt = timeMgr.curTime;
        if (((computedMetricNext - computedMetric) >> 4) >= 1) {
            timeMgr = 0;
            workItemNext = target + 384;
            workItemAlt = 0;
            workItemAux = Number.MAX_VALUE;
            workItemExtra = 1;
            computedMetricAux = simd_splat_gpr(Number.MAX_VALUE);
            do {
                if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + timeMgr)) != 0) {
                    workItem = computedMetric + workItemAlt;
                    if (computedMetricAlt > Memory.readFloat32(workItem, 8)) {
                        Memory.writeInt32(workItem, 8, (workItemAux));
                    }
                    if (computedMetricAlt > Memory.readFloat32(workItem, 4)) {
                        Memory.writeFloat64(computedMetric + workItemAlt, computedMetricAux);
                        Memory.writeUint8(Memory.readInt64(zombie, 80), (workItemExtra));
                        Memory.writeUint8((Memory.readInt64(zombie, 8)) + timeMgr, 0);
                        target.handleVirtualCreatureStepVariant13(timeMgr);
                        if ((Memory.readUint8(Memory.readInt64(target, 464))) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(target, 464), 0);
                        }
                        Creature.processCreatureStepTertiary(target);
                        queryResultNext = Creature.processCreatureStepVariant19(Memory.readFloat32(target, 440));
                        Memory.writeFloat32(target, 344, Memory.readFloat32(target, 440));
                        result = queryResultNext;
                        computedMetric = zombie.positionZ;
                        computedMetricNext = zombie.gridCol;
                    }
                }
                timeMgr = timeMgr + 1;
                workItemAlt = workItemAlt + 16;
            } while (timeMgr < ((computedMetricNext - computedMetric) >> 4));
        }
        return result;
    }

    processCreatureStepVariant9() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        result = this;
        workItem = this.cachedHandleEighth;
        workItemNext = this.cachedHandleSlot9;
        if (((result.cachedHandleSlot9 - result.cachedHandleEighth) >> 4) >= 1) {
            workItemAlt = 0;
            workItemAux = this.conditionTracker;
            workItemExtra = 0;
            workItemFifth = 1;
            computedMetric = simd_splat_gpr(Number.MAX_VALUE);
            do {
                if ((Memory.readUint8(this.cachedHandleSixth + workItemAlt)) != 0) {
                    Memory.writeFloat64(workItem + workItemExtra, computedMetric);
                    Memory.writeUint8(this.cachedHandleSlot10, (workItemFifth));
                    Memory.writeUint8(this.cachedHandleSixth + workItemAlt, 0);
                    this.handleVirtualCreatureStepVariant13(workItemAlt);
                    if ((Memory.readUint8(this.cachedHandleSlot10)) != 0) {
                        workItemAux.destroyAndFree();
                        Memory.writeUint8(this.cachedHandleSlot10, 0);
                    }
                    this.processCreatureStepTertiary();
                    queryResult = Creature.processCreatureStepVariant19(this.effectTimerSecondary);
                    this.stateMachineTimeScale = this.effectTimerSecondary;
                    result = queryResult;
                    workItem = this.cachedHandleEighth;
                    workItemNext = this.cachedHandleSlot9;
                }
                workItemAlt = workItemAlt + 1;
                workItemExtra = workItemExtra + 16;
            } while (workItemAlt < ((workItemNext - workItem) >> 4));
        }
        return result;
    }

    processCreatureStepVariant10() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.animRig, entityWeakRef);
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
                queryResultExtra = Creature.processCreatureStep(workItem);
                computedMetric = ((queryResultExtra & 1) != 0) ? -1.0 : 1.0;
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = Creature.processCreatureStep(workItem);
        computedMetric = ((queryResultExtra & 1) != 0) ? -1.0 : 1.0;
        return queryResultExtra;
    }

    processCreatureStepVariant11() {
        let queryResult = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        workItem = this.cachedHandleSlot10;
        workItemNext = this;
        resolvedEntity = this.conditionTracker;
        if ((Memory.readUint8(workItem)) != 0) {
            resolvedEntity.destroyAndFree();
            Memory.writeUint8(this.cachedHandleSlot10, 0);
            workItem = this.cachedHandleSlot10;
        }
        if ((Memory.readUint8(workItem, 3)) != 0) {
            if ((Memory.readUint8(workItem)) != 0) {
                resolvedEntity.destroyAndFree();
                Memory.writeUint8(this.cachedHandleSlot10, 0);
            }
            StringUtils.copy(computedMetric, this.cachedHandleSlot12);
            resolvedEntityNext = WeakRef.resolve(this.animRig);
            Creature.processBasicStep(resolvedEntityNext, computedMetric);
        } else {
            resolvedEntityNext = WeakRef.resolve(this.animRig);
            Engine.executeHelperVariant302(resolvedEntityNext);
        }
        workItem = this.cachedHandleSlot10;
        if ((Memory.readUint8(workItem)) != 0) {
            resolvedEntity.destroyAndFree();
            Memory.writeUint8(this.cachedHandleSlot10, 0);
            workItem = this.cachedHandleSlot10;
        }
        if ((Memory.readUint8(workItem, 4)) != 0) {
            if ((Memory.readUint8(workItem)) != 0) {
                resolvedEntity.destroyAndFree();
                Memory.writeUint8(this.cachedHandleSlot10, 0);
            }
            StringUtils.copy(computedMetric, this.cachedHandleSlot13);
            resolvedEntity = WeakRef.resolve(this.animRig);
            queryResult = Creature.playNamedAnimation(workItemNext, computedMetric);
            return queryResult;
        }
        resolvedEntity = WeakRef.resolve(this.animRig);
        let queryResultNext = Creature.processPianoStepTertiary(workItemNext);
        return queryResultNext;
    }

    static processCreatureStepVariant12(zombie, target) {
        let workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = Memory.readInt32(target);
        workItemNext = Memory.readInt32(zombie);
        if (workItemNext == workItem) {
            result = 0;
        } else {
            if (((workItemNext) & BitUtils.bitMask(31)) == 0) {
                if (!(Memory.readInt64(zombie, 128) == 0) || !(Memory.readInt64(zombie, 112) == 0)) {
                    (zombie + 104).handleVirtualRealObjectStepSixth();
                    workItem = Memory.readInt32(target);
                }
            }
            Memory.writeInt32(zombie, (workItem));
            Memory.writeBlock128(zombie + 28, Memory.readBlock128(target + 28));
            Memory.writeBlock128(zombie + 16, Memory.readBlock128(target + 16));
            Memory.writeInt64(zombie, 48, target.prevPositionX);
            Memory.writeBlock128(zombie + 76, Memory.readBlock128(target + 76));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128(target + 64));
            Memory.writeInt64(zombie, 96, target.facingDirection);
            Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
            Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
            Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
            if (zombie != target) {
                workItemAlt = (((Memory.readUint8(target, 152)) & 1) != 0) ? Memory.readInt64(target, 168) : ((target + 152) + 1);
                workItemAux = (((Memory.readUint8(target, 152)) & 1) == 0) ? ((Memory.readUint8(target, 152)) >> 1) : Memory.readInt64(target, 160);
                StringUtils.assign((zombie + 152), workItemAlt, workItemAux);
            }
            if (zombie.positionZ == 0) {
                if (Memory.readInt64(zombie, 16) == 0) {
                    return 1;
                }
            }
            (zombie + 8).onPostSerialize(workItemNext);
            result = 1;
        }
        return result;
    }

    processCreatureStepVariant13() {
        let queryResultNext = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        this.processCreatureStepSecondary(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        workItem = Memory.readUint8(resolvedEntity, 208);
        if ((workItem & 1) == 0) {
            resolvedEntity = workItem >> 1;
        } else {
            resolvedEntity = Memory.readInt64(resolvedEntity, 216);
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if (resolvedEntity != 0) {
            this.processCreatureStepSecondary(entityWeakRefNext);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            BoardEntity.playSound(this, (resolvedEntity + 208), 0.0);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
        }
        return result;
    }

    static processCreatureStepVariant14(zombie) {
        let queryResultNext = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        Creature.processCreatureStepSecondary(zombie, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        workItem = Memory.readUint8(resolvedEntity, 184);
        if ((workItem & 1) == 0) {
            resolvedEntity = workItem >> 1;
        } else {
            resolvedEntity = Memory.readInt64(resolvedEntity, 192);
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if (resolvedEntity != 0) {
            Creature.processCreatureStepSecondary(zombie, entityWeakRefNext);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            BoardEntity.playSound(zombie, (resolvedEntity + 184), 0.0);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
        }
        return result;
    }

    static processCreatureStepVariant15(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricAux = 0, workItemEighth = 0, computedMetricExtra = 0, workItemNinth = 0, computedMetricFifth = 0, workItemTenth = 0;
        result = zombie;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203) + 1;
        computedMetricNext = 3353953467947191203;
        workItemExtra = zombie;
        workItemFifth = Memory.readInt64(zombie);
        workItemSeventh = target;
        workItemEighth = Memory.readInt64(zombie, 8);
        workItemNinth = 104811045873349725;
        computedMetricFifth = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 3353953467947191203;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) * computedMetricNext) + 1) <= workItemNinth) {
                computedMetricNext = ((Memory.readInt64(zombie, 16) - workItemFifth) >> 4) * computedMetricNext;
                stepGuard: {
                    if (computedMetricNext <= (52405522936674861)) {
                        workItemNinth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                        if (workItemNinth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                    }
                    allocatedBuffer = Memory.allocate(workItemNinth * 176);
                    result = allocatedBuffer;
                    workItemSixth = allocatedBuffer;
                }
                Memory.writeInt32((workItemSixth + (computedMetricFifth * 176)), (Memory.readInt32(target)));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 28, Memory.readBlock128(target + 28));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 8, Sexy_Delegate1_CreatureState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 16, Memory.readBlock128(target + 16));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 48, target.prevPositionX);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 76, Memory.readBlock128(target + 76));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 56, Sexy_Delegate0.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 64, Memory.readBlock128(target + 64));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 96, target.facingDirection);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 104, Sexy_Delegate1_CreatureState.ClassDescriptor);
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 124, Memory.readBlock128(target + 124));
                Memory.writeBlock128((workItemSixth + (computedMetricFifth * 176)) + 112, Memory.readBlock128(target + 112));
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 144, Memory.readInt64(target, 144));
                Memory.writeInt64(((workItemSixth + (computedMetricFifth * 176)) + 152), 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, 0);
                Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, 0);
                computedMetric = target + 152;
                workItemAlt = Sexy_Delegate1_CreatureState.ClassDescriptor;
                computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                computedMetricAux = (workItemSixth + (computedMetricFifth * 176)) + 152;
                computedMetricExtra = workItemSixth + (computedMetricFifth * 176);
                workItemTenth = 176;
                shouldJumpSecond = false;
                if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                    Memory.writeInt64(computedMetricAux, 16, Memory.readInt64(computedMetric, 16));
                    Memory.writeBlock128(computedMetricAux, Memory.readBlock128(computedMetric));
                } else {
                    workItemFifth = Memory.readInt64(target, 160);
                    if (workItemFifth >= -16) break stepGuardSecond;
                    workItemSeventh = Memory.readInt64(target, 168);
                    shouldJumpFirst = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(computedMetricAux, (workItemFifth << 1));
                        computedMetricAux = computedMetricAux + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 160, workItemFifth);
                        Memory.writeInt64((workItemSixth + (computedMetricFifth * 176)) + 168, allocatedBufferNext);
                        Memory.writeInt64(computedMetricAux, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        computedMetricAux = allocatedBufferNext;
                        queryResultNext = Memory.copy(computedMetricAux, workItemSeventh, workItemFifth);
                        result = queryResultNext;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(computedMetricAux + workItemFifth, 0);
                        workItemAlt = Sexy_Delegate1_CreatureState.ClassDescriptor;
                        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    computedMetric = workItemSixth + (workItemNinth * workItemTenth);
                    computedMetricNext = computedMetricExtra + 176;
                    if (workItemEighth != workItemFifth) {
                        workItem = 0;
                        workItemNext = workItemFifth - workItemEighth;
                        workItemAlt = workItemAlt + 16;
                        workItemAux = Sexy_DelegateBase.ClassDescriptor;
                        computedMetricAlt = computedMetricAlt + 16;
                        do {
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAux);
                            Memory.writeInt32((computedMetricExtra + workItem) - 176, (Memory.readInt32((workItemEighth + workItem) - 176)));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 148, Memory.readBlock128((workItemEighth + workItem) - 148));
                            Memory.writeInt64((computedMetricExtra + workItem) - 168, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 160, Memory.readBlock128((workItemEighth + workItem) - 160));
                            Memory.writeInt64((computedMetricExtra + workItem) - 128, Memory.readInt64((workItemEighth + workItem) - 128));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 100, Memory.readBlock128((workItemEighth + workItem) - 100));
                            Memory.writeInt64((computedMetricExtra + workItem) - 120, computedMetricAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 112, Memory.readBlock128((workItemEighth + workItem) - 112));
                            Memory.writeInt64((computedMetricExtra + workItem) - 80, Memory.readInt64((workItemEighth + workItem) - 80));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAux);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 52, Memory.readBlock128((workItemEighth + workItem) - 52));
                            Memory.writeInt64((computedMetricExtra + workItem) - 72, workItemAlt);
                            Memory.writeBlock128((computedMetricExtra + workItem) - 64, Memory.readBlock128((workItemEighth + workItem) - 64));
                            Memory.writeInt64((computedMetricExtra + workItem) - 32, Memory.readInt64((workItemEighth + workItem) - 32));
                            Memory.writeInt64((computedMetricExtra + workItem) - 8, Memory.readInt64((workItemEighth + workItem) - 8));
                            Memory.writeBlock128((computedMetricExtra + workItem) - 24, Memory.readBlock128((workItemEighth + workItem) - 24));
                            Memory.writeInt64((workItemEighth + workItem) - 24, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 16, 0);
                            Memory.writeInt64((workItemEighth + workItem) - 8, 0);
                            workItem = workItem - 176;
                        } while (workItemNext != workItem);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                        computedMetricExtra = computedMetricExtra + workItem;
                    }
                    Memory.writeInt64(zombie, computedMetricExtra);
                    Memory.writeInt64(zombie, 8, computedMetricNext);
                    Memory.writeInt64(zombie, 16, computedMetric);
                    if (workItemEighth != workItemFifth) {
                        do {
                            workItemExtra = workItemEighth - 176;
                            if (((Memory.readUint8(workItemEighth - 24)) & 1) != 0) {
                                queryResult = Memory.release(Memory.readInt64(workItemEighth - 8));
                                result = queryResult;
                            }
                            workItemEighth = workItemExtra;
                        } while (workItemFifth != workItemEighth);
                    }
                    if (workItemFifth != 0) {
                        return Memory.release(workItemFifth);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(zombie);
            }
        }
        RuntimeError.throwLengthError(computedMetricAux);
    }

    static processCreatureStepVariant16(zombie) {
        let computedMetric = 0;
        let result = 0;
        result = zombie;
        if ((Memory.readUint8(Memory.readInt64(result, 80))) != 0) {
            computedMetric = zombie.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 80), 0);
            result = computedMetric;
        }
        return Memory.readFloat32(zombie, 144);
    }

    static processCreatureStepVariant17(zombie, target) {
        let queryResultAlt = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, timeMgr = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataSixth = 0;
        Engine.executeHelperVariant299(zombie, localDataAux);
        workItemSixth = target;
        if ((workItemSixth & 1) != 0) {
            queryResultAlt = Creature.processGraveBusterStepTertiary(zombie, (zombie + 592), localDataSeventh, localDataSixth);
            workItemSeventh = queryResultAlt;
            computedMetric = Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
        } else {
            workItemSeventh = 0;
            computedMetric = 0.0;
        }
        timeMgr = TimeManager.getInstance();
        let queryResultAux = Engine.executeHelperVariant293(zombie, timeMgr.curTime, timeMgr.deltaTime);
        result = queryResultAux;
        shouldJumpFirst = false;
        shouldJumpFifth = false;
        shouldJumpStep16 = false;
        shouldJumpStep20 = false;
        if ((((workItemSeventh) & (workItemSixth)) & 1) != 0) {
            queryResultExtra = Engine.executeHelperVariant299(zombie, localData);
            result = queryResultExtra;
            workItemNext = ((localData & 1) == 0) ? (localData >> 1) : localDataNext;
            workItemAlt = localData;
            workItemExtra = localData >> 1;
            workItemFifth = localDataAux;
            if (workItemNext != (((workItemFifth & 1) == 0) ? (workItemFifth >> 1) : localDataExtra)) {
                shouldJumpStep20 = true;
            }
            if (!shouldJumpStep20) {
                result = (((workItemAlt) & 1) == 0) ? (localData | 1) : localDataAlt;
                workItem = (((workItemFifth) & 1) == 0) ? (localDataAux | 1) : localDataFifth;
                workItemAux = localData | 1;
                if (((workItemAlt) & 1) != 0) {
                    shouldJumpFirst = true;
                }
                shouldJumpThird = false;
                shouldJumpStep15 = false;
                shouldJumpStep19 = false;
                if (!shouldJumpFirst) {
                    if (workItemNext == 0) {
                        shouldJumpThird = true;
                    }
                    shouldJumpStep14 = false;
                    shouldJumpStep18 = false;
                    if (!shouldJumpThird) {
                        workItemExtra = -workItemExtra;
                        shouldJumpStep17 = false;
                        do {
                            if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItem))) {
                                shouldJumpStep17 = true;
                                break;
                            }
                            workItem = workItem + 1;
                            workItemAux = workItemAux + 1;
                            workItemExtra = workItemExtra + 1;
                        } while (workItemExtra != 0);
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                        }
                        if (!shouldJumpStep18) {
                            workItemSixth = 1;
                            if (((workItemAlt) & 1) == 0) {
                                shouldJumpStep14 = true;
                            }
                        }
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                    if (!shouldJumpStep19) {
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                }
                if (!shouldJumpStep20) {
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        if (shouldJumpThird) {
                            shouldJumpFifth = true;
                        }
                    }
                }
            }
        } else {
            if (((workItemSeventh) & 1) == 0) {
                Memory.writeInt32(zombie, 616, 0);
            }
            if ((localDataAux & 1) != 0) {
                queryResult = Memory.release(localDataFifth);
                result = queryResult;
            }
            return result;
            workItemSixth = 0;
            shouldJumpFourth = false;
            if (((workItemAlt) & 1) == 0) {
                if (((workItemSixth) & 1) != 0) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    if ((localDataAux & 1) != 0) {
                        queryResult = Memory.release(localDataFifth);
                        result = queryResult;
                    }
                    return result;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
        }
        enterBranchSixth = Boolean(shouldJumpFifth);
        if (!enterBranchSixth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        do {
            if (!enterBranchSixth) {
                if (!skipSectionSecond) {
                    queryResultFifth = Memory.release(localDataAlt);
                }
            }
            if (!enterBranchSixth) {
                if (!skipSectionSecond) {
                    result = queryResultFifth;
                }
            }
            enterBranchSeventh = false;
            shouldJumpStep11 = false;
            shouldJumpStep13 = false;
            while (true) {
                shouldJumpStep10 = false;
                if (enterBranchSeventh || (enterBranchSixth || (!skipSectionSecond))) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    shouldJumpStep9 = false;
                    if (!enterBranchEighth) {
                        if (enterBranchSixth) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        if (!enterBranchEighth && (((workItemSixth) & 1) == 0)) {
                        } else {
                            enterBranchSeventh = false;
                            if (Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12) >= computedMetric) {
                                queryResultSixth = Creature.processGraveBusterStepTertiary(zombie, (zombie + 592), localData, localDataEighth);
                                result = queryResultSixth;
                                if ((result & 1) != 0) {
                                    Memory.writeFloat32(zombie, 616, (Memory.readFloat32(localData) - Memory.readFloat32(localDataSeventh)));
                                    if ((localDataAux & 1) != 0) {
                                        queryResult = Memory.release(localDataFifth);
                                        return queryResult;
                                    }
                                    return result;
                                }
                                Memory.writeInt32(zombie, 616, 0);
                                if ((localDataAux & 1) != 0) {
                                    queryResult = Memory.release(localDataFifth);
                                    result = queryResult;
                                }
                                return result;
                            }
                        }
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                    break;
                }
                if (!skipSectionSecond) {
                    if ((localDataAux & 1) != 0) {
                        queryResult = Memory.release(localDataFifth);
                        result = queryResult;
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                shouldJumpStep12 = false;
                if (workItemNext != 0) {
                    queryResultNext = Memory.compare();
                    workItemSixth = queryResultNext == 0;
                    shouldJumpStep12 = true;
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                    break;
                }
                queryResultSeventh = Memory.release(localDataAlt);
                result = queryResultSeventh;
                enterBranchSeventh = true; continue;
                break;
            }
        } while (shouldJumpStep13);
    }

    static processCreatureStepVariant18() {
        return;
    }

    static processCreatureStepVariant19(zombie, duration) {
        let computedMetricAux = 0, queryResult = 0, queryResultNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricAlt = 0;
        let result = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(zombie, 624, duration);
        if ((Memory.readInt32(zombie, 588)) == 2) {
            Engine.executeHelperVariant299(zombie, computedMetricAlt);
            if ((((localData & 1) == 0) ? (localData >> 1) : localDataAlt) == 0) {
                computedMetricAux = zombie.handleVirtualRealObjectStepSecondary(Memory.readFloat32(zombie, 624));
                result = computedMetricAux;
                if ((localData & 1) == 0) return result;
                queryResult = Memory.release(localDataNext);
                return queryResult;
            }
            queryResultNext = PopAnim.setLayerVisible(zombie, (zombie + 592), computedMetricAlt);
            computedMetricNext = queryResultNext;
            if (computedMetricNext <= 0.0) {
                computedMetricExtra = zombie.handleVirtualRealObjectStepSecondary(Memory.readFloat32(zombie, 624));
                result = computedMetricExtra;
                if ((localData & 1) == 0) return result;
                queryResult = Memory.release(localDataNext);
                return queryResult;
            }
            Board.getCurrent();
            computedMetricFifth = zombie.handleVirtualRealObjectStepSecondary((((Memory.readFloat32(zombie, 620) * 64.0) / computedMetric) * Memory.readFloat32(zombie, 624)), 64.0, Memory.readFloat32(zombie, 624));
            result = computedMetricFifth;
            if ((localData & 1) == 0) return result;
            queryResult = Memory.release(localDataNext);
            return queryResult;
        }
        let computedMetricSixth = zombie.handleVirtualRealObjectStepSecondary();
        return computedMetricSixth;
    }

    static processCreatureAnimRigStepFourth(zombie, target) {
        let queryResult = 0, targetXExtra = 0, healthThreshold = 0, computedMetricExtra = 0, queryResultNext = 0;
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, targetX = 0, workItemNext = 0, targetXNext = 0, workItemAlt = 0, targetXAlt = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAux = 0;
        let targetXAux = Memory.readInt64((target.positionX) + 32) + ((Memory.readFloat32(target, 12)) * 56);
        computedMetric = zombie;
        workItemAlt = targetXAux;
        targetXAlt = Memory.readInt64((target.positionX) + 32);
        computedMetricAlt = Memory.readFloat32(target, 12);
        if ((Memory.readUint8(target, 11)) != 0) {
            queryResult = CreatureAnimRig.processDelay(zombie, target, workItemAlt);
            computedMetric = queryResult;
        }
        if ((Memory.readUint8((targetXAlt + (computedMetricAlt * 56)) + 24)) != 0) {
            if (zombie.facingDirection != target) {
                return computedMetric;
            }
            if ((Memory.readUint8(zombie, 178)) == 0) return computedMetric;
            Memory.writeUint8(zombie, 178, 0);
            computedMetric = zombie.positionZ;
            if (computedMetric == 0) return computedMetric;
            return computedMetric.destroyAndFree(zombie.positionX);
        }
        computedMetricNext = Memory.readInt64((targetXAlt + (computedMetricAlt * 56)) + 8);
        workItem = Memory.readInt64(workItemAlt);
        computedMetricAlt = (targetXAlt + (computedMetricAlt * 56)) + 8;
        if (((computedMetricNext - workItem) >> 2) >= 1) {
            workItemAux = 0;
            workItemExtra = 36;
            workItemFifth = 3067833783;
            workItemSixth = 1;
            do {
                targetXExtra = Memory.readInt64((target.positionX) + 112) + (Memory.readInt32(workItem + (workItemAux << 2)) * workItemExtra);
                targetX = target.positionX;
                workItemNext = Memory.readInt32(workItem + (workItemAux << 2));
                targetXNext = Memory.readInt64((target.positionX) + 112);
                if ((Memory.readUint8(targetXExtra, 6)) != 0) {
                    healthThreshold = Memory.readInt64((target.maxBaseHealth + (Memory.readInt32(targetXNext + (workItemNext * workItemExtra)) << 6)) + 8);
                    targetXAlt = healthThreshold;
                    if (targetXAlt != 0) {
                        computedMetricExtra = (Memory.readInt32(target, 16)) * ((targetX.gridCol - targetX.positionZ) >> 3);
                        computedMetricNext = Memory.readInt32(targetXAlt, 20);
                        computedMetricAux = (Memory.readFloat32(target, 12)) + (computedMetricExtra * (workItemFifth));
                        if (computedMetricNext != computedMetricAux) {
                            if ((computedMetricNext) != ((computedMetricAux) - 1)) {
                                Memory.writeInt64(targetXAlt, 12, 0);
                                Memory.writeUint16(targetXAlt, 8, 0);
                                Memory.writeUint8(targetXAlt, 11, (workItemSixth));
                            }
                        }
                        queryResultNext = Creature.processCreatureAnimRigStepFourth(zombie, targetXAlt);
                        Memory.writeInt32(targetXAlt, 20, (computedMetricAux));
                        computedMetric = queryResultNext;
                        computedMetricNext = Memory.readInt64(computedMetricAlt);
                        workItem = Memory.readInt64(workItemAlt);
                    }
                }
                workItemAux = workItemAux + 1;
            } while (workItemAux < ((computedMetricNext - workItem) >> 2));
        }
        return computedMetric;
    }

    static processProjectileStepVariant21(zombie, target, context, options) {
        let workItemSlot17 = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemSlot18 = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let computedMetricTenth = 0, computedMetricSlot11 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0;
        let computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, workItemSlot22 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0;
        let computedMetricSlot26 = 0, workItemSlot16 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        result = zombie;
        workItem = target;
        workItemNext = context;
        workItemAlt = options;
        workItemAux = workItemSlot16;
        workItemEighth = ThreadRuntime.getThreadLocalStorage();
        if ((Memory.readInt32(result, 68)) != 0) {
            localDataAlt = zombie + 56;
            localData = workItemNext;
            localDataNext = workItem;
            localDataAux = (Memory.readFloat32(zombie, 16)) + (workItem);
            workItemSlot17 = ((Memory.readFloat32(zombie, 16)) + (workItem)) + ((workItemAlt) + 1);
            computedMetricAlt = (((Memory.readFloat32(zombie, 16)) + (workItem)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItem));
            computedMetricAux = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot17) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot17;
            computedMetricExtra = (((Memory.readFloat32(zombie, 20)) + (workItemNext)) < (zombie.gridRow)) ? (zombie.gridRow) : ((Memory.readFloat32(zombie, 20)) + (workItemNext));
            localDataEighth = workItemAlt;
            localDataNinth = workItemAux;
            computedMetric = zombie.gridRow;
            workItemSeventh = (Memory.readFloat32(zombie, 16)) + (workItem);
            workItemEighth = (workItemAux) + 1;
            workItemNinth = computedMetricAux - computedMetricAlt;
            workItemSlot12 = computedMetricAlt;
            workItemSlot13 = computedMetricExtra;
            workItemSlot14 = (workItemAlt) + 1;
            workItemSlot15 = (Memory.readFloat32(zombie, 20)) + (workItemNext);
            stepGuard: {
                if (workItemNinth >= 0) {
                    computedMetricFifth = (((zombie.prevPositionY) + (computedMetric)) < ((workItemSlot15) + (workItemEighth))) ? ((zombie.prevPositionY) + (computedMetric)) : ((workItemSlot15) + (workItemEighth));
                    workItemSlot11 = computedMetricFifth - (workItemSlot13);
                    if (workItemSlot11 >= 0) break stepGuard;
                }
                workItemNinth = 0;
                workItemSlot11 = 0;
                workItemSlot12 = 0;
                workItemSlot13 = 0;
            }
            (zombie.facingDirection).onPostSerialize(zombie + 104);
            workItemTenth = zombie + 104;
            if ((workItemSeventh) == (workItemSlot12)) {
                if ((workItemSlot15) == (workItemSlot13)) {
                    if ((workItemSlot14) == (workItemNinth)) {
                        if ((workItemEighth) == (workItemSlot11)) {
                            computedMetricSixth = (zombie.facingDirection).handleVirtualRealObjectStepVariant12(localDataAux, localDataAlt, Memory.readInt32(zombie, 80));
                            return computedMetricSixth;
                        }
                    }
                }
            }
            computedMetricSeventh = (((Memory.readFloat32(zombie, 16)) + localDataNext) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + localDataNext);
            workItemSlot18 = ((Memory.readFloat32(zombie, 16)) + localDataNext) + (workItemSlot14);
            computedMetricEighth = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot18) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot18;
            computedMetricNinth = (((Memory.readFloat32(zombie, 20)) + localData) < (zombie.gridRow)) ? (zombie.gridRow) : ((Memory.readFloat32(zombie, 20)) + localData);
            computedMetric = computedMetricSeventh;
            workItemExtra = computedMetricNinth;
            workItemFifth = computedMetricEighth - computedMetricSeventh;
            computedMetricNext = zombie.gridRow;
            workItemSixth = (Memory.readFloat32(zombie, 20)) + localData;
            workItemSlot11 = localData;
            workItemSlot12 = localDataNext;
            stepGuardSecond: {
                if ((computedMetricEighth - computedMetric) >= 0) {
                    computedMetricTenth = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                    computedMetricNext = computedMetricTenth - (workItemExtra);
                    if (computedMetricNext >= 0) break stepGuardSecond;
                }
                computedMetric = 0;
                workItemExtra = 0;
                workItemFifth = 0;
                computedMetricNext = 0;
            }
            localDataExtra = computedMetric;
            localDataFifth = workItemExtra;
            localDataSixth = workItemFifth;
            localDataSeventh = computedMetricNext;
            computedMetricSlot11 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
            result = computedMetricSlot11;
            workItemSlot19 = workItemTenth;
            workItemTenth = localDataNinth;
            workItemSlot13 = workItemSlot19;
            if ((Memory.readInt32(zombie, 68)) != 0) {
                (zombie.facingDirection).onPostSerialize(workItemSlot13);
                workItemSlot20 = ((workItemTenth) + (workItemSlot11)) + (Memory.readFloat32(zombie, 20));
                workItemSlot21 = ((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + (workItemSlot14);
                computedMetricSlot12 = (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItemSlot12));
                computedMetricSlot13 = (((zombie.prevPositionX) + (zombie.gridCol)) < workItemSlot21) ? ((zombie.prevPositionX) + (zombie.gridCol)) : workItemSlot21;
                computedMetricSlot14 = (workItemSlot20 < (zombie.gridRow)) ? (zombie.gridRow) : workItemSlot20;
                computedMetric = computedMetricSlot12;
                workItemExtra = computedMetricSlot14;
                workItemFifth = computedMetricSlot13 - computedMetricSlot12;
                computedMetricNext = zombie.gridRow;
                workItemSixth = workItemSlot20;
                stepGuardThird: {
                    if ((computedMetricSlot13 - computedMetric) >= 0) {
                        computedMetricSlot15 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + 1)) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + 1);
                        computedMetricNext = computedMetricSlot15 - (workItemExtra);
                        if (computedMetricNext >= 0) break stepGuardThird;
                    }
                    computedMetric = 0;
                    workItemExtra = 0;
                    workItemFifth = 0;
                    computedMetricNext = 0;
                }
                localDataExtra = computedMetric;
                localDataFifth = workItemExtra;
                localDataSixth = workItemFifth;
                localDataSeventh = computedMetricNext;
                computedMetricSlot16 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                result = computedMetricSlot16;
                if ((Memory.readInt32(zombie, 68)) != 0) {
                    (zombie.facingDirection).onPostSerialize(workItemSlot13);
                    computedMetricSlot17 = (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) < (zombie.gridCol)) ? (zombie.gridCol) : ((Memory.readFloat32(zombie, 16)) + (workItemSlot12));
                    computedMetricSlot18 = (((zombie.prevPositionX) + (zombie.gridCol)) < (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + 1)) ? ((zombie.prevPositionX) + (zombie.gridCol)) : (((Memory.readFloat32(zombie, 16)) + (workItemSlot12)) + 1);
                    computedMetricSlot19 = ((((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20))) < (zombie.gridRow)) ? (zombie.gridRow) : (((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20)));
                    computedMetric = computedMetricSlot17;
                    workItemExtra = computedMetricSlot19;
                    workItemFifth = computedMetricSlot18 - computedMetricSlot17;
                    computedMetricNext = zombie.gridRow;
                    workItemSixth = ((workItemSlot11) + 1) + (Memory.readFloat32(zombie, 20));
                    workItemTenth = (workItemTenth) - 1;
                    workItemSlot11 = (workItemSlot11) + 1;
                    stepGuardFourth: {
                        if ((computedMetricSlot18 - computedMetric) >= 0) {
                            computedMetricSlot20 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot20 - (workItemExtra);
                            if (computedMetricNext >= 0) break stepGuardFourth;
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                    }
                    localDataExtra = computedMetric;
                    localDataFifth = workItemExtra;
                    localDataSixth = workItemFifth;
                    localDataSeventh = computedMetricNext;
                    computedMetricSlot21 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                    result = computedMetricSlot21;
                    if ((Memory.readInt32(zombie, 68)) != 0) {
                        (zombie.facingDirection).onPostSerialize(zombie + 104);
                        workItemSlot22 = (localDataEighth + (workItemSlot12)) + (Memory.readFloat32(zombie, 16));
                        computedMetricSlot22 = (workItemSlot22 < (zombie.gridCol)) ? (zombie.gridCol) : workItemSlot22;
                        computedMetricSlot23 = (((zombie.prevPositionX) + (zombie.gridCol)) < (workItemSlot22 + 1)) ? ((zombie.prevPositionX) + (zombie.gridCol)) : (workItemSlot22 + 1);
                        computedMetricSlot24 = (((workItemSlot11) + (Memory.readFloat32(zombie, 20))) < (zombie.gridRow)) ? (zombie.gridRow) : ((workItemSlot11) + (Memory.readFloat32(zombie, 20)));
                        computedMetric = computedMetricSlot22;
                        workItemExtra = computedMetricSlot24;
                        workItemFifth = computedMetricSlot23 - computedMetricSlot22;
                        computedMetricNext = zombie.gridRow;
                        workItemSixth = (workItemSlot11) + (Memory.readFloat32(zombie, 20));
                        if ((computedMetricSlot23 - computedMetric) >= 0) {
                            computedMetricSlot25 = (((zombie.prevPositionY) + (computedMetricNext)) < ((workItemSixth) + (workItemTenth))) ? ((zombie.prevPositionY) + (computedMetricNext)) : ((workItemSixth) + (workItemTenth));
                            computedMetricNext = computedMetricSlot25 - (workItemExtra);
                            if (computedMetricNext >= 0) {
                                localDataExtra = computedMetric;
                                localDataFifth = workItemExtra;
                                localDataSixth = workItemFifth;
                                localDataSeventh = computedMetricNext;
                                computedMetricSlot26 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                                return computedMetricSlot26;
                            }
                        }
                        computedMetric = 0;
                        workItemExtra = 0;
                        workItemFifth = 0;
                        computedMetricNext = 0;
                        localDataExtra = computedMetric;
                        localDataFifth = workItemExtra;
                        localDataSixth = workItemFifth;
                        localDataSeventh = computedMetricNext;
                        computedMetricSlot26 = (zombie.facingDirection).handleVirtualGameObjectStepFourth(localDataExtra, workItemNinth, Memory.readInt32(zombie, 80));
                        result = computedMetricSlot26;
                    }
                }
            }
        }
        return result;
    }

    static processStaticArtPrototypeStepSixth(zombie, target, context, duration, targetX) {
        (zombie.facingDirection).onPostSerialize(zombie + 104);
        let computedMetric = (zombie.facingDirection).handleVirtualRealObjectStepSixth(target, context, (zombie + 40), (((Memory.readUint8(zombie, 84)) == 0) ? Creature.staticDescriptorPrimary : (zombie + 56)), Memory.readInt32(zombie, 80), (Memory.readFloat32(zombie, 16) + duration), (Memory.readFloat32(zombie, 20) + targetX));
        return computedMetric;
    }

}
