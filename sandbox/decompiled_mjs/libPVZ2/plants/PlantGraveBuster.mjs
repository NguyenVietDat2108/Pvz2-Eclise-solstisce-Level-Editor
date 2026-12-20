/**
 * PlantGraveBuster extends PlantFramework
 * Hierarchy: PlantGraveBuster -> PlantFramework -> RtObject
 */
"use strict";

export class PlantGraveBuster extends PlantFramework {
    constructor() {
        super();
        this.busterState = null;
        this.busterEatTime = null;
        this.busterEatEndTime = null;
        this.busterFadeEndTime = null;
        this.sheepStartedTime = null;
        this.explodeRadius = null;
    }

    getRtClass() {
        if (!PlantGraveBuster._cachedRtClass) {
            PlantGraveBuster._cachedRtClass = RtClass.create("PlantGraveBuster", PlantFramework.getStaticClass());
            PlantGraveBuster.registerReflection();
        }
        return PlantGraveBuster._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantGraveBuster.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantGraveBuster.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultAux = 0, isMatch = 0, entityWeakRefFifth = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        this.busterState = -1;
        this.busterEatEndTime = Number.MAX_VALUE;
        this.sheepStartedTime = Number.MAX_VALUE;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        resolvedEntity = this;
        if ((queryResult & 1) != 0) {
            if (this.busterState != 0) {
                this.busterState = 0;
                this.getAsPlantAnimRig_GraveBuster();
            }
        }
        let queryResultNext = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultAlt = PlantGraveBuster.processBombardmintStepSixth(queryResultNext, entityWeakRefNext, "ExplodeRadius");
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultAlt + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.explodeRadius, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItemNext = this.explodeRadius;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(workItemNext);
        WeakRef.initEmpty("ExplodeRadius");
        WeakRef.copyAssign(entityWeakRefFifth, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
        Engine.executeHelperVariant412((resolvedEntity + 176), 5, entityWeakRefExtra);
        resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
        if (resolvedEntity != 0) {
            queryResultAux = PlantGraveBuster.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResultAux);
            workItem = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItem = 0;
        }
        PlantGraveBuster.processBombardmintStepFourth(workItemNext, (workItem + 64));
        WeakRef.clear(entityWeakRefExtra);
        let queryResultExtra = WeakRef.clear(entityWeakRefFifth);
        return queryResultExtra;
    }

    updatePlant(targetPlant) {
        let animRig = 0, queryResultNext = 0, targetX = 0, targetXNext = 0, targetY = 0, targetXAlt = 0, targetYNext = 0, computedMetricAlt = 0, computedMetricAux = 0, queryResultAlt = 0;
        let allocatedBuffer = 0, animRigNext = 0, animRigAlt = 0, queryResultAux = 0, animRigAux = 0, animRigExtra = 0, queryResultExtra = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0, iterEnd = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let queryResult = PlantGraveBuster.updateCore(this.plant);
        result = queryResult;
        if ((this.busterState - 1) <= 1) {
            Engine.executeHelperVariant799(targetPlant);
            localDataFifth = 0;
            animRig = Plant.getAnimRig(this.plant);
            localDataSeventh = 0;
            localDataNinth = 0;
            localDataTenth = 0;
            localDataSeventh = 32;
            Memory.writeBlock128(localData, Memory.readBlock128("gravebuster_dirt"));
            PlantGraveBuster.processGraveBusterStepTertiary(animRig, "gravebuster_dirt", localDataSixth, localDataFifth);
            queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(this.plant + 24));
            targetX = targetPlant.positionZ + Math.floor((queryResultNext - targetPlant.positionZ) * targetPlant.positionX);
            Memory.writeFloat32(targetPlant, 16, (Memory.readFloat32(targetPlant, 16) + targetX));
            targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(this.plant + 28), targetPlant.positionZ, targetPlant.positionX, Memory.readFloat32(targetPlant, 16));
            targetY = targetPlant.entityFlags + Math.floor((targetXNext - targetPlant.entityFlags) * targetPlant.positionY);
            Memory.writeFloat32(targetPlant, 20, (Memory.readFloat32(targetPlant, 20) + targetY));
            WeakRef.initEmpty(entityWeakRefNext, (Memory.readFloat32(targetPlant, 20) + targetY), Memory.readFloat32(targetPlant, 20), targetPlant.positionY);
            WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
            workItem = EngineGlobals.sexyAppInstance;
            typeDirectory = WeakRef.resolve(entityWeakRefNext);
            targetXAlt = Coords.scaleFloatToScreen(Memory.readInt64(workItem), (Memory.readFloat32(typeDirectory, 224) * targetPlant.positionX), targetPlant.positionX);
            elapsedDuration = targetXAlt;
            typeDirectory = WeakRef.resolve(this.plant.propertySheet);
            targetYNext = Coords.scaleFloatToScreen(Memory.readInt64(workItem), (Memory.readFloat32(typeDirectory, 228) * targetPlant.positionY), targetPlant.positionY);
            computedMetricAlt = simd_insert_u32(BitUtils.toFloat32(-computedMetric), 1, (-targetYNext));
            computedMetricNext = simd_scvtf_2s(computedMetricAlt);
            computedMetricAux = simd_pack_f32x2((Memory.readFloat32(targetPlant, 16) + simd_lane_f32(computedMetricNext, 0)), (Memory.readFloat32(targetPlant, 20) + simd_lane_f32(computedMetricNext, 1)));
            Memory.writeFloat32(targetPlant, 16, (Memory.readFloat32(targetPlant, 16) + simd_lane_f32(computedMetricNext, 0)));
            Memory.writeFloat32(targetPlant, 20, (Memory.readFloat32(targetPlant, 20) + simd_lane_f32(computedMetricNext, 1)));
            WeakRef.clear(entityWeakRef, computedMetricAux, Memory.readFloat64(targetPlant, 16));
            WeakRef.clear(entityWeakRefNext);
            Plant.getAnimRig(this.plant);
            PlantGraveBuster.processFrameworkStep(localDataAlt);
            if (this.busterState == 2) {
                queryResultAlt = this.getGraveBusterProps();
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetric = Memory.readFloat32(queryResultAlt, 456);
                iterEnd = this.busterFadeEndTime;
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItem, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBuffer;
                }
                animRigNext = Plant.getAnimRig(this.plant);
                Engine.executeHelperVariant775(localDataSeventh, localDataAlt, localDataAux, localDataExtra, ((1.0 - ((typeDirectory.entityFlags - (iterEnd - computedMetric)) / computedMetric)) * 255.0), ((1.0 - ((typeDirectory.entityFlags - (iterEnd - computedMetric)) / computedMetric)) * 255.0), 255.0, 1.0);
                Engine.executeHelperVariant301(animRigNext, localDataSeventh);
            }
            localDataNext = 0;
            animRigAlt = Plant.getAnimRig(this.plant);
            localDataSeventh = 0;
            localDataNinth = 0;
            localDataTenth = 0;
            localDataSeventh = 32;
            Memory.writeBlock128(localDataEighth, Memory.readBlock128(localData));
            queryResultAux = PlantGraveBuster.processGraveBusterStepFifth(animRigAlt, localDataSeventh, localDataNext);
            typeDirectory = queryResultAux;
            animRigAux = Plant.getAnimRig(this.plant);
            Engine.executeHelperVariant705(localDataSeventh);
            Engine.executeHelperVariant706(localDataSeventh);
            PlantGraveBuster.processGraveBusterStepSecondary(animRigAux, targetPlant, typeDirectory, localDataSeventh);
            animRigExtra = Plant.getAnimRig(this.plant);
            Engine.executeHelperVariant301(animRigExtra, localDataAlt);
            queryResultExtra = Engine.executeHelperVariant800(targetPlant);
            result = queryResultExtra;
        }
        return result;
    }

    onPlantDamaged() {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetric = 0.0, targetX = 0.0;
        result = this;
        workItem = this.busterState;
        if (result.busterState != 2) {
            if ((workItem) != 1) return result;
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = Memory.readFloat32(result, 20);
            targetX = result.positionX - Memory.readFloat32(result, 20);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResult = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResult;
                typeDirectory = allocatedBuffer;
            }
            return result;
        }
        return result;
    }

    onPlantStateUpdated() {
        let computedMetricAux = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, iterEnd = 0.0;
        let localData = 0;
        let queryResult = PlantGraveBuster.findGravestoneAtCell(Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184));
        result = queryResult;
        workItemNext = queryResult;
        typeDirectory = this;
        if (result != 0) {
            workItem = this.busterState;
            if (workItem != 2) {
                if ((workItem) != 1) {
                    computedMetricNext = 0.0;
                    Memory.writeFloat32(localData, computedMetricNext);
                    Memory.writeInt32(workItemNext, 360, (Memory.readInt32((computedMetricNext < 0.5) ? computedMetric : localData)));
                    computedMetricAux = PlantGraveBuster.processGraveBusterStepEighth(workItemNext, 5, computedMetricNext, 0.5);
                    return computedMetricAux;
                }
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetricAlt = this.busterEatTime;
                iterEnd = this.busterEatEndTime - this.busterEatTime;
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBuffer;
                }
                computedMetricNext = (typeDirectory.entityFlags - iterEnd) / computedMetricAlt;
                Memory.writeFloat32(localData, computedMetricNext);
                Memory.writeInt32(workItemNext, 360, (Memory.readInt32((computedMetricNext < 0.5) ? computedMetric : localData)));
                computedMetricAux = PlantGraveBuster.processGraveBusterStepEighth(workItemNext, 5, computedMetricNext, 0.5);
                return computedMetricAux;
            }
            computedMetricNext = 1.0;
            Memory.writeFloat32(localData, computedMetricNext);
            Memory.writeInt32(workItemNext, 360, (Memory.readInt32((computedMetricNext < 0.5) ? computedMetric : localData)));
            computedMetricAux = PlantGraveBuster.processGraveBusterStepEighth(workItemNext, 5, computedMetricNext, 0.5);
            result = computedMetricAux;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        return this.processGraveBusterStepSeventh();
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    getChargeOrStageLevel() {
        return this.busterState == 2;
    }

    handleVirtualFrameworkStepVariant10(target) {
        let result = 0, timeMgr = 0;
        result = this;
        if (target == 2) {
            timeMgr = TimeManager.getInstance();
            this.sheepStartedTime = BitUtils.toInt32Bits(timeMgr.curTime);
        }
        return result;
    }

    handleVirtualFrameworkStepVariant11(target) {
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        result = this;
        if (target == 2) {
            computedMetric = this.sheepStartedTime;
            if (computedMetric != Number.MAX_VALUE) {
                timeMgr = TimeManager.getInstance();
                this.sheepStartedTime = Number.MAX_VALUE;
                this.busterEatEndTime = this.busterEatEndTime + (timeMgr.curTime - computedMetric);
            }
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantGraveBuster.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantGraveBuster.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GraveBusterProps", workItem, GraveBusterProps.createInstance);
            PlantGraveBuster.registerReflection();
            result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GraveBusterProps", 464);
        }
    }

    static getGridItemGravestonePropertySheet(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 296);
        if (resolvedEntity != 0) {
            rtClass = GridItemGravestonePropertySheet.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processEffectGroundEffectTide(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantGraveBuster.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(PlantGraveBuster.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, PlantGraveBuster.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processEffectGroundEffectTideSecondary(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantGraveBuster.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(PlantGraveBuster.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, PlantGraveBuster.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processEffectGroundEffectTideTertiary(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantGraveBuster.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectTide", rtClassNext, Effect_GroundEffectTide.createInstance);
            result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(PlantGraveBuster.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, PlantGraveBuster.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        localData = 0;
        entityWeakRefNext = 12;
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, entityWeakRefNext, 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static getEffect_PopAnim(zombie, outResult) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetX = 0.0, targetY = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        Engine.executeHelperVariant350(board);
        Projectile.processProjectileStepSecondary(entityWeakRef);
        workItem = queryResult;
        targetX = zombie.positionX;
        targetY = zombie.positionY;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        computedMetricNext = simd_scvtf(Memory.readFloat32(PlantGraveBuster.staticDescriptorPrimary + 4));
        computedMetric = simd_scvtf(Memory.readFloat32(PlantGraveBuster.staticDescriptorPrimary));
        Memory.writeFloat32(localData, (targetX + computedMetric));
        Memory.writeFloat32(localDataNext, ((targetY + computedMetricNext) + -10.0));
        EffectPopAnim.setPosition3D(resolvedEntity, localData, -1, (targetX + computedMetric), ((targetY + computedMetricNext) + -10.0), -10.0);
        let computedMetricAlt = zombie.selectActionTarget();
        Memory.writeInt32(resolvedEntity, 28, (computedMetricAlt + 1));
        EffectPopAnim.playEffectClip(resolvedEntity, "tomb_dirt_anim", 0);
        let queryResultNext = WeakRef.initEmpty(outResult);
        return queryResultNext;
    }

    static processEffectGroundEffectSurf(zombie, outResult) {
        let rtClass = 0, rtClassNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        resolvedEntity = zombie;
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantGraveBuster.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_GroundEffectSurf", rtClassNext, Effect_GroundEffectSurf.createInstance);
            Effect_GroundEffectSurf.registerReflection();
            result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(result, 75, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(outResult);
        let queryResultNext = PlantCitron.processCitronStep(PlantGraveBuster.staticDescriptorSecondary);
        EffectPopAnim.attachRig(resolvedEntityNext, queryResultNext, 0);
        resolvedEntityNext = WeakRef.resolve(outResult);
        EffectPopAnim.setWorldPosition(resolvedEntityNext, zombie, PlantGraveBuster.staticDescriptorTertiary, 1);
        resolvedEntity = WeakRef.resolve(outResult);
        Projectile.processProjectileStepVariant13(resolvedEntity, 1.0, 1.0);
        resolvedEntity = WeakRef.resolve(outResult);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation", 0, Number.MAX_VALUE);
        resolvedEntity = WeakRef.resolve(outResult);
        Engine.executeHelperVariant62(resolvedEntity);
        let queryResultAlt = PopAnimRig.playRandomVariantClip();
        return queryResultAlt;
    }

    static processGraveBusterStep(zombie, target, context, options) {
        let queryResult = 0, computedMetricAux = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, workItem = 0, healthThreshold = 0, vl4_4_x = 0, vl4_5_y = 0, vl4_6_x = 0, vl4_7_y = 0, vl4_8_x = 0, vl4_9_y = 0, vl4_10_x = 0, vl4_11_y = 0, vl4_12_x = 0, vl4_13_y = 0, vl4_14_x = 0, vl4_15_y = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let result = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        localDataSlot14 = 1.0;
        Memory.writeBlock128(localDataTenth, Memory.readBlock128(PlantGraveBuster.staticDescriptorPrimary));
        let targetXNext = Memory.readInt64((options.positionX) + 32) + ((Memory.readFloat32(options, 12)) * 56);
        result = zombie;
        workItemNext = Memory.readInt64(targetXNext);
        targetX = options.positionX;
        workItemFifth = targetXNext;
        workItemSixth = targetXNext + 8;
        if (((Memory.readInt64(workItemFifth, 8) - workItemNext) >> 2) >= 1) {
            workItemExtra = 36;
            workItemSeventh = 0;
            do {
                computedMetric = Memory.readUint8((Memory.readInt64(targetX, 112) + (Memory.readInt32(workItemNext + (workItemSeventh << 2)) * workItemExtra)) + 6);
                workItem = workItemNext;
                workItemNext = Memory.readInt64(targetX, 112);
                workItemAlt = Memory.readInt32(workItem + (workItemSeventh << 2));
                if (computedMetric != 0) {
                    healthThreshold = Memory.readInt64((options.maxBaseHealth + (Memory.readInt32(workItemNext + (workItemAlt * workItemExtra)) << 6)) + 8);
                    Engine.executeHelperVariant705(localData);
                    Memory.writeBlock128(localData, Memory.readBlock128(healthThreshold + 48));
                    localDataExtra = Memory.readInt32(healthThreshold, 64);
                    localDataSixth = 0;
                    localDataFifth = Memory.readInt32(healthThreshold, 68);
                    localDataEighth = 1.0;
                    Engine.executeHelperVariant705(localDataNinth);
                    vl4_4_x = Memory.readFloat32(localData) * Memory.readFloat32((zombie.positionZ) + 124);
                    vl4_5_y = Memory.readFloat32(localDataNext) * Memory.readFloat32((zombie.positionZ) + 124);
                    vl4_6_x = Memory.readFloat32(localDataAux) * Memory.readFloat32((zombie.positionZ) + 128);
                    vl4_7_y = Memory.readFloat32(localDataExtra) * Memory.readFloat32((zombie.positionZ) + 128);
                    vl4_8_x = Memory.readFloat32(localData) * Memory.readFloat32((zombie.positionZ) + 136);
                    vl4_9_y = Memory.readFloat32(localDataNext) * Memory.readFloat32((zombie.positionZ) + 136);
                    vl4_10_x = Memory.readFloat32(localDataAux) * Memory.readFloat32((zombie.positionZ) + 140);
                    vl4_11_y = Memory.readFloat32(localDataExtra) * Memory.readFloat32((zombie.positionZ) + 140);
                    vl4_12_x = Memory.readFloat32(localDataSixth) * Memory.readFloat32((zombie.positionZ) + 132);
                    vl4_13_y = Memory.readFloat32(localDataSeventh) * Memory.readFloat32((zombie.positionZ) + 132);
                    vl4_14_x = Memory.readFloat32(localDataSixth) * Memory.readFloat32((zombie.positionZ) + 144);
                    vl4_15_y = Memory.readFloat32(localDataSeventh) * Memory.readFloat32((zombie.positionZ) + 144);
                    computedMetricNext = (Memory.readFloat32((zombie.positionZ) + 124) * Memory.readFloat32(localDataAlt)) + (Memory.readFloat32((zombie.positionZ) + 128) * Memory.readFloat32(localDataFifth));
                    computedMetricAlt = (Memory.readFloat32((zombie.positionZ) + 136) * Memory.readFloat32(localDataAlt)) + (Memory.readFloat32((zombie.positionZ) + 140) * Memory.readFloat32(localDataFifth));
                    Memory.writeFloat32(localDataTenth, ((vl4_4_x + vl4_6_x) + vl4_12_x));
                    Memory.writeFloat32(localDataSlot11, ((vl4_5_y + vl4_7_y) + vl4_13_y));
                    Memory.writeFloat32(localDataSlot12, (computedMetricNext + (Memory.readFloat32((zombie.positionZ) + 132) * Memory.readFloat32(localDataEighth))));
                    Memory.writeFloat32(localDataSlot13, ((vl4_8_x + vl4_10_x) + vl4_14_x));
                    Memory.writeFloat32(localDataSlot14, ((vl4_9_y + vl4_11_y) + vl4_15_y));
                    Memory.writeFloat32(localDataSlot15, (computedMetricAlt + (Memory.readFloat32((zombie.positionZ) + 144) * Memory.readFloat32(localDataEighth))));
                    workItemAux = healthThreshold;
                    if (workItemAux != context) {
                        queryResult = PlantGraveBuster.processGraveBusterStep(zombie, target, context, workItemAux);
                        result = queryResult;
                    } else {
                        computedMetricAux = PlantGraveBuster.processGraveBusterStepVariant15(zombie.positionZ, target, context, localDataTenth, (zombie.positionZ + 160), 0);
                        result = computedMetricAux;
                    }
                }
                workItemNext = Memory.readInt64(workItemFifth);
                workItemSeventh = workItemSeventh + 1;
                shouldJumpFirst = false;
                if (workItemSeventh < ((Memory.readInt64(workItemSixth) - workItemNext) >> 2)) {
                    targetX = options.positionX;
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
        }
        return result;
    }

    static processGraveBusterStepSecondary(zombie, target, context, options) {
        let queryResultFifth = 0, queryResultSixth = 0, computedMetricSixth = 0, computedMetricFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, computedMetricAux = 0, localDataNinth = 0;
        computedMetricAux = Memory.readInt32((zombie.positionZ) + 156);
        Memory.writeBlock128(localDataEighth, Memory.readBlock128((zombie.positionZ) + 140));
        Memory.writeBlock128(localDataSeventh, Memory.readBlock128((zombie.positionZ) + 124));
        Memory.writeInt32((zombie.positionZ) + 156, (options.positionZ));
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(options + 16));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(options));
        if ((Memory.readUint8(zombie, 129)) != 0) {
            Memory.writeFloat32((zombie.positionZ) + 124, (-Memory.readFloat32((zombie.positionZ) + 124)));
        }
        computedMetricNext = zombie.positionZ;
        computedMetricAlt = Memory.readFloat32((zombie.positionZ) + 40);
        if (computedMetricNext.gridCol != 1.0) {
            Memory.writeFloat32(computedMetricNext, 124, (Memory.readFloat32(computedMetricNext, 124) * computedMetricAlt));
            Memory.writeFloat32(computedMetricNext, 128, (Memory.readFloat32(computedMetricNext, 128) * computedMetricAlt));
            Memory.writeFloat32(computedMetricNext, 136, (Memory.readFloat32(computedMetricNext, 136) * computedMetricAlt));
            Memory.writeFloat32(computedMetricNext, 140, (Memory.readFloat32(computedMetricNext, 140) * computedMetricAlt));
            computedMetricNext = zombie.positionZ;
        }
        if ((Memory.readUint8(computedMetricNext, 177)) != 0) {
            Engine.executeHelperVariant794();
            Memory.writeUint8((zombie.positionZ) + 177, 0);
        }
        let computedMetricExtra = zombie.onPlantStateEntered();
        shouldJumpSixth = false;
        shouldJumpStep13 = false;
        enterBranchStep14 = false;
        while (true) {
            if (enterBranchStep14 || ((computedMetricExtra & 1) != 0)) {
                enterBranchStep15 = Boolean(enterBranchStep14);
                if (!enterBranchStep15) {
                    shouldJumpFifth = false;
                    shouldJumpStep12 = false;
                }
                if (enterBranchStep15 || (Memory.readInt64(target, 112) != 0)) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        zombie.executePlantAction(localDataExtra);
                        queryResult = Engine.executeHelperVariant296(PlantGraveBuster.staticDescriptorPrimary);
                        queryResultFifth = Engine.executeHelperVariant810(Memory.readInt64(target, 112), queryResult);
                        localData = 0;
                        localDataNinth = 0;
                        localData = 14;
                        localDataAlt = 0;
                        localDataNext = StringUtils.packAscii("Default");
                        queryResultFifth.initializeFramework(computedMetricFifth, 1);
                        workItemAux = queryResultFifth;
                        queryResultNext = Engine.executeHelperVariant777(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultNext / 255.0));
                        localDataSixth = Memory.readInt32(((queryResultNext / 255.0) > 255.0) ? localDataFifth : computedMetricFifth);
                        queryResultAlt = Engine.executeHelperVariant778(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultAlt / 255.0));
                        queryResultAux = Engine.executeHelperVariant779(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultAux / 255.0));
                        queryResultExtra = Engine.executeHelperVariant780(localDataExtra);
                        localDataFifth = 1132396544;
                        Memory.writeFloat32(localData, (queryResultExtra / 255.0));
                        localDataNinth = 0;
                        localDataAlt = 0;
                        localData = 12;
                        localDataNext = StringUtils.packAscii("Para");
                        workItemAux.isInstanceOf(computedMetricFifth, localDataSixth, 4);
                        Memory.writeFloat64(localDataAlt, 5e-324);
                        localDataFifth = Memory.readInt64(target, 104);
                        queryResultSixth = workItemAux.onPlantRemovedFromBoard((computedMetricFifth + 8), localDataFifth);
                        localDataAlt = queryResultSixth;
                        computedMetricNext = queryResultSixth;
                        workItem = localDataAux;
                        workItemAlt = computedMetricFifth + 8;
                        if (workItem < computedMetricNext) {
                            localData.updatePlant(workItemAlt);
                            computedMetricNext = localDataAlt;
                            workItem = localDataAux;
                        }
                        shouldJumpFourth = false;
                        shouldJumpStep11 = false;
                    }
                    if (enterBranchStep16 || ((workItem) < (computedMetricNext))) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            shouldJumpThird = false;
                            shouldJumpStep10 = false;
                        }
                        do {
                            if (!enterBranchStep17) {
                                PlantGraveBuster.processGraveBusterStep(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96));
                                computedMetricNext = localData;
                                workItem = localDataAux;
                                shouldJumpSecond = false;
                                shouldJumpStep9 = false;
                                stepGuard: {
                                    shouldJumpFirst = false;
                                    shouldJumpEighth = false;
                                    if (computedMetricNext != 0) {
                                        workItemNext = localDataAlt;
                                        if ((workItem) >= workItemNext) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            computedMetricNext.postUpdatePlant(workItemAlt);
                                            localDataAux = localDataAux + 1;
                                            computedMetricNext = localData;
                                            workItem = localDataAux + 1;
                                            if (computedMetricNext == 0) break stepGuard;
                                            if ((workItem) < localDataAlt) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } else {
                                        localDataAux = (workItem) + 1;
                                        workItem = (workItem) + 1;
                                    }
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                    break;
                                }
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                    break;
                                }
                            }
                            enterBranchStep14 = false;
                        } while ((workItem) < localDataAlt);
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    if (!shouldJumpStep12) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            computedMetricNext = localData;
                            if (computedMetricNext == 0) {
                                Memory.writeInt32((zombie.positionZ) + 156, computedMetricAux);
                                Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataEighth));
                                Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataSeventh));
                                return computedMetricNext;
                            }
                            computedMetric = computedMetricNext.setupPlantProperties(workItemAlt);
                            computedMetricNext = computedMetric;
                            Memory.writeInt32((zombie.positionZ) + 156, computedMetricAux);
                            Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataEighth));
                            Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataSeventh));
                            return computedMetricNext;
                        }
                    }
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
                if (!shouldJumpStep13) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                }
            }
            if (!shouldJumpStep13) {
                enterBranchSeventh = Boolean(shouldJumpSixth);
                if (!enterBranchSeventh) {
                    computedMetricSixth = PlantGraveBuster.processGraveBusterStep(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96));
                }
                if (!enterBranchSeventh) {
                    computedMetricNext = computedMetricSixth;
                }
                if (!enterBranchSeventh) {
                    Memory.writeInt32((zombie.positionZ) + 156, computedMetricAux);
                }
                if (!enterBranchSeventh) {
                    Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataEighth));
                }
                if (!enterBranchSeventh) {
                    Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataSeventh));
                }
                if (!enterBranchSeventh) {
                    return computedMetricNext;
                }
            }
            if (!enterBranchSeventh) {
                localDataAux = (workItem) + 1;
            }
            if (!enterBranchSeventh) {
                workItem = (workItem) + 1;
            }
            if (enterBranchSeventh || (workItem < (workItemNext))) {
                computedMetricNext.updatePlant(workItemAlt);
                workItem = localDataAux;
            }
            enterBranchStep14 = true; continue;
            break;
        }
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

    static processGraveBusterStepFourth(zombie, target, context, options) {
        let computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0, computedMetricSlot26 = 0, computedMetricSlot27 = 0, queryResultNext = 0, targetXSeventh = 0;
        let workItemSlot31 = 0, workItemSlot29 = 0, workItemSlot30 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false;
        let targetX = 0, workItem = 0, healthThreshold = 0, vl10_3_x = 0, vl10_4_y = 0, vl10_5_x = 0, vl10_6_y = 0, vl10_7_x = 0, vl10_8_y = 0, vl10_9_x = 0, vl10_10_y = 0, vl10_11_x = 0, vl10_12_y = 0, vl10_13_x = 0, vl10_14_y = 0, vl10_15_x = 0, vl10_16_y = 0, vl10_17_x = 0, vl10_18_y = 0, vl10_19_x = 0, vl10_20_y = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, vl10_35_x = 0, vl10_36_y = 0, vl10_37_x = 0, vl10_38_y = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, vl15_2_x = 0, vl15_3_y = 0, vl15_4_x = 0, vl15_5_y = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, queryResult = 0;
        let workItemSlot17 = 0, workItemSlot18 = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0, targetXExtra = 0, workItemSlot19 = 0, computedMetricNinth = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, targetXFifth = 0;
        let computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0, computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0;
        let computedMetricSlot18 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, computedMetricSlot19 = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0;
        localDataEighth = target;
        workItemSlot20 = zombie;
        workItemSlot22 = options;
        workItemSlot23 = context;
        workItemSlot25 = workItemSlot29;
        workItemSlot26 = workItemSlot30;
        if ((Memory.readUint8((workItemSlot20.positionZ) + 177)) != 0) {
            Engine.executeHelperVariant794();
            Memory.writeUint8((zombie.positionZ) + 177, 0);
        }
        computedMetricSlot19 = 1.0;
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(PlantGraveBuster.staticDescriptorPrimary));
        let targetXSixth = Memory.readInt64((options.positionX) + 32) + ((Memory.readFloat32(options, 12)) * 56);
        localDataSeventh = targetXSixth + 8;
        workItemSlot21 = targetXSixth;
        shouldJumpThird = false;
        enterBranchStep11 = false;
        enterBranchStep12 = false;
        shouldJumpStep18 = false;
        while (true) {
            shouldJumpStep17 = false;
            while (enterBranchStep12 || true) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                shouldJumpStep16 = false;
                if (enterBranchStep13 || (enterBranchStep11 || (((Memory.readInt64(workItemSlot21, 8) - Memory.readInt64(workItemSlot21)) >> 2) >= 1))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    shouldJumpStep15 = false;
                    if (!enterBranchStep14) {
                        if (enterBranchStep11) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            localData = localDataEighth + 1;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = 0;
                            workItemSlot27 = 36;
                            computedMetricSlot17 = 0.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        do {
                            if (!enterBranchStep14) {
                                targetX = Memory.readInt64((workItemSlot22.positionX) + 112) + (Memory.readInt32(targetXNext + (workItemSlot20 << 2)) * workItemSlot27);
                                targetXAux = Memory.readInt32(targetXNext + (workItemSlot20 << 2));
                                workItemSlot24 = targetX;
                                workItemSlot28 = targetX + 6;
                                targetXFifth = Memory.readInt64((workItemSlot22.positionX) + 112);
                                if ((Memory.readUint8(workItemSlot24, 6)) != 0) {
                                    workItem = Memory.readInt64((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 64);
                                    computedMetricSlot19 = workItem;
                                    healthThreshold = Memory.readBlock128((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 48);
                                    computedMetricSlot18 = healthThreshold;
                                } else {
                                    computedMetricSlot19 = Memory.readInt64((targetXFifth + (targetXAux * workItemSlot27)) + 28);
                                    computedMetricSlot18 = Memory.readBlock128((targetXFifth + (targetXAux * workItemSlot27)) + 12);
                                }
                                Memory.writeBlock128(localDataSixth, computedMetricSlot18);
                                localDataSlot11 = targetXAux;
                                stepGuard: {
                                    if (workItemSlot26 != 0) {
                                        if ((Memory.readUint8(workItemSlot28)) == 0) {
                                            PlantGraveBuster.processGraveBusterStepVariant14(workItemSlot26, localDataSixth, localDataSlot39);
                                            localDataExtra = localDataSlot41;
                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSlot39));
                                            break stepGuard;
                                        }
                                    }
                                    localDataExtra = computedMetricSlot19;
                                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSixth));
                                    Engine.executeHelperVariant705(localDataSlot30);
                                    localDataSlot30 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot31 = 0;
                                    localDataSlot34 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot35 = 0;
                                    localDataSlot32 = 0;
                                    localDataSlot38 = 1.0;
                                    Engine.executeHelperVariant705(localDataSlot21);
                                    vl10_3_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_4_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_5_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_6_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_7_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_8_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_9_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_10_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_11_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_12_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_13_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_14_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_15_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_16_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_17_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_18_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_19_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    vl10_20_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    computedMetric = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128) * Memory.readFloat32(localDataSlot35));
                                    computedMetricNext = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAlt = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAux = computedMetric + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132) * Memory.readFloat32(localDataSlot38));
                                    computedMetricExtra = computedMetricNext + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144) * Memory.readFloat32(localDataSlot38));
                                    computedMetricFifth = computedMetricAlt + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156) * Memory.readFloat32(localDataSlot38));
                                    Memory.writeFloat32(localDataSlot21, ((vl10_3_x + vl10_5_x) + vl10_15_x));
                                    Memory.writeFloat32(localDataSlot22, ((vl10_4_y + vl10_6_y) + vl10_16_y));
                                    Memory.writeFloat32(localDataSlot23, computedMetricAux);
                                    Memory.writeFloat32(localDataSlot24, ((vl10_7_x + vl10_9_x) + vl10_17_x));
                                    Memory.writeFloat32(localDataSlot25, ((vl10_8_y + vl10_10_y) + vl10_18_y));
                                    Memory.writeFloat32(localDataSlot26, computedMetricExtra);
                                    Memory.writeFloat32(localDataSlot27, ((vl10_11_x + vl10_13_x) + vl10_19_x));
                                    Memory.writeFloat32(localDataSlot28, ((vl10_12_y + vl10_14_y) + vl10_20_y));
                                    Memory.writeFloat32(localDataSlot29, computedMetricFifth);
                                    Engine.executeHelperVariant705(localDataSlot12, computedMetricAux, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), computedMetricExtra, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                                    localDataSlot20 = 1.0;
                                    Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localDataNext));
                                    localDataSlot16 = localDataExtra;
                                    localDataSlot17 = localDataFifth;
                                    Engine.executeHelperVariant705(localDataSlot39);
                                    computedMetricSlot20 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)));
                                    computedMetricSlot21 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22)));
                                    computedMetricSlot22 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)));
                                    computedMetricSlot23 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25)));
                                    computedMetricSlot24 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23)));
                                    computedMetricSlot25 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26)));
                                    vl10_35_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22));
                                    vl10_36_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22));
                                    vl10_37_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25));
                                    vl10_38_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25));
                                    computedMetricSlot26 = simd_pack_f32x2((vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))), (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    computedMetricSixth = ((Memory.readFloat32(localDataSlot21) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataSlot20));
                                    computedMetricSlot27 = simd_pack_f32x2((vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))), (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    computedMetricSeventh = ((Memory.readFloat32(localDataSlot24) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot20));
                                    Memory.writeFloat32(localDataNext, (vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAlt, (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAux, computedMetricSixth);
                                    Memory.writeFloat32(localDataSlot39, 60, (vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataSlot39, 64, (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataFifth, computedMetricSeventh);
                                    workItemSlot21 = 1.0;
                                    workItemSlot25 = workItemSlot25;
                                    workItemSlot27 = 36;
                                }
                                targetXAux = localDataSlot11;
                                shouldJumpFirst = false;
                                if ((Memory.readUint8(workItemSlot28)) != 0) {
                                    workItemSlot27 = Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8);
                                    if (((workItemSlot25) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        queryResultNext = PlantGraveBuster.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                        localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                        workItemSlot27 = 36;
                                    }
                                } else if (((workItemSlot25) & 1) != 0) {
                                    computedMetricEighth = Memory.readInt64((Memory.readInt64((Memory.readInt64(localDataNinth, 32)) + 104)) + 56) + (Memory.readInt16((targetXFifth + (targetXAux * workItemSlot27)) + 4) * 80);
                                    localDataSlot41 = Memory.readInt64(computedMetricEighth, 68);
                                    Memory.writeBlock128(localDataSlot39, Memory.readBlock128(computedMetricEighth + 52));
                                    vl15_2_x = Memory.readFloat32(localDataSlot39) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_3_y = Memory.readFloat32(localDataSlot40) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, vl15_2_x);
                                    Memory.writeFloat32(localDataSlot40, vl15_3_y);
                                    vl15_4_x = Memory.readFloat32(localDataSlot39, 12) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_5_y = Memory.readFloat32(localDataSlot39, 16) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, 12, vl15_4_x);
                                    Memory.writeFloat32(localDataSlot39, 16, vl15_5_y);
                                    PlantGraveBuster.processGraveBusterStepVariant14(localDataNext, localDataSlot39, simd_pack_f32x2(vl15_4_x, vl15_5_y), Memory.readFloat64(localDataSlot39, 12), localDataSlot30);
                                    computedMetricTenth = simd_scvtf(Memory.readFloat32(computedMetricEighth, 8));
                                    computedMetricSlot11 = simd_scvtf(Memory.readFloat32(computedMetricEighth, 12));
                                    workItemNext = ((Memory.readInt32(workItemSlot23)) | (Memory.readInt32(workItemSlot23, 4))) | (Memory.readInt32(workItemSlot23, 8));
                                    targetXNext = Memory.readInt32(workItemSlot23, 4);
                                    targetXAux = Memory.readInt32(workItemSlot23);
                                    targetXExtra = Memory.readInt32(workItemSlot23, 12);
                                    workItemSlot19 = Memory.readInt32(workItemSlot23, 8);
                                    computedMetricNinth = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    workItemSlot21 = computedMetricEighth;
                                    workItemAlt = computedMetricTenth;
                                    computedMetricTenth = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot35);
                                    workItemAux = computedMetricSlot11;
                                    computedMetricSlot11 = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot12 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * workItemAux)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot13 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * workItemAux)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot14 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot15 = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot16 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    if ((workItemNext | targetXExtra) != 0) {
                                        targetXAlt = computedMetricSlot16;
                                    } else {
                                        Memory.writeInt32(workItemSlot23, (computedMetricNinth));
                                        Memory.writeInt32(workItemSlot23, 4, computedMetricSlot16);
                                        targetXNext = computedMetricSlot16;
                                        targetXAlt = computedMetricSlot16;
                                        targetXAux = computedMetricNinth;
                                    }
                                    workItemExtra = (((workItemSlot19) + (targetXAux)) < (computedMetricNinth)) ? (computedMetricNinth) : ((workItemSlot19) + (targetXAux));
                                    workItemFifth = (((targetXExtra) + (targetXNext)) < computedMetricSlot15) ? computedMetricSlot15 : ((targetXExtra) + (targetXNext));
                                    workItemSixth = ((((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux)) > computedMetricSlot14) ? computedMetricSlot14 : (((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux));
                                    workItemSeventh = (workItemExtra < computedMetricSlot14) ? computedMetricSlot14 : workItemExtra;
                                    workItemEighth = ((((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext)) > (targetXAlt)) ? (targetXAlt) : (((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext));
                                    workItemNinth = (workItemSixth > computedMetricSlot13) ? computedMetricSlot13 : workItemSixth;
                                    workItemTenth = (workItemSeventh < computedMetricSlot13) ? computedMetricSlot13 : workItemSeventh;
                                    workItemSlot11 = (workItemEighth > computedMetricSlot12) ? computedMetricSlot12 : workItemEighth;
                                    workItemSlot12 = (((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth) < computedMetricSlot12) ? computedMetricSlot12 : ((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth);
                                    workItemSlot13 = (workItemNinth > computedMetricSlot11) ? computedMetricSlot11 : workItemNinth;
                                    workItemSlot14 = (workItemTenth < computedMetricSlot11) ? computedMetricSlot11 : workItemTenth;
                                    workItemSlot15 = (workItemSlot11 > computedMetricTenth) ? computedMetricTenth : workItemSlot11;
                                    workItemSlot16 = (workItemSlot12 < computedMetricTenth) ? computedMetricTenth : workItemSlot12;
                                    Memory.writeInt32(workItemSlot23, workItemSlot13);
                                    Memory.writeInt32(workItemSlot23, 4, workItemSlot15);
                                    Memory.writeInt32(workItemSlot23, 8, (workItemSlot14 - workItemSlot13));
                                    Memory.writeInt32(workItemSlot23, 12, (workItemSlot16 - workItemSlot15));
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchStep12 = false;
                            enterBranchStep11 = false;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = workItemSlot20 + 1;
                        } while (workItemSlot20 < ((Memory.readInt64(localDataSeventh) - targetXNext) >> 2));
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            return localDataTenth;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return 0;
                }
                targetXSeventh = (((Memory.readUint8(workItemSlot27.positionX + 8)) & 1) == 0) ? ((Memory.readUint8(workItemSlot27.positionX + 8)) >> 1) : Memory.readInt64((workItemSlot27.positionX) + 16);
                workItemSlot31 = (((Memory.readUint8(localDataEighth)) & 1) == 0) ? ((Memory.readUint8(localDataEighth)) >> 1) : Memory.readInt64(localDataEighth, 8);
                workItemSlot18 = targetXSeventh;
                targetXNext = workItemSlot27.positionX + 8;
                targetXAlt = Memory.readUint8(workItemSlot27.positionX + 8);
                targetXAux = (Memory.readUint8(workItemSlot27.positionX + 8)) >> 1;
                targetXExtra = workItemSlot27.positionX;
                workItemSlot19 = Memory.readUint8(localDataEighth);
                shouldJumpStep10 = false;
                if (workItemSlot18 == workItemSlot31) {
                    workItemSlot17 = (((workItemSlot19) & 1) == 0) ? localData : Memory.readInt64(localDataEighth, 16);
                    shouldJumpSeventh = false;
                    if (((targetXAlt) & 1) == 0) {
                        shouldJumpFourth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = PlantGraveBuster.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            targetXNext = targetXNext + 1;
                            targetXAlt = -targetXAux;
                            shouldJumpSixth = false;
                            do {
                                shouldJumpFifth = false;
                                if ((Memory.readUint8(targetXNext)) != (Memory.readUint8(workItemSlot17))) {
                                    queryResultNext = PlantGraveBuster.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                    localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                    workItemSlot27 = 36;
                                    shouldJumpFifth = true;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                                workItemSlot17 = workItemSlot17 + 1;
                                targetXNext = targetXNext + 1;
                                targetXAlt = targetXAlt + 1;
                            } while (targetXAlt != 0);
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                queryResultNext = PlantGraveBuster.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        shouldJumpEighth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = PlantGraveBuster.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResult = Memory.compare();
                            shouldJumpStep9 = false;
                            if (queryResult == 0) {
                                queryResultNext = PlantGraveBuster.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep10) {
                    enterBranchStep11 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
                break;
            }
            queryResultNext = PlantGraveBuster.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
            workItemSlot27 = 36;
            enterBranchStep12 = true; continue;
            break;
        }
    }

    static processGraveBusterStepFifth(zombie, target, context) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetric = 0, localDataExtra = 0;
        computedMetric = Memory.readInt32((zombie.positionZ) + 156);
        Memory.writeBlock128(localDataAux, Memory.readBlock128((zombie.positionZ) + 140));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128((zombie.positionZ) + 124));
        Engine.executeHelperVariant705(localDataExtra);
        Engine.executeHelperVariant706(localDataExtra);
        Memory.writeInt32((zombie.positionZ) + 156, localDataNext);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localData));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataExtra));
        if ((Memory.readUint8(zombie, 129)) != 0) {
            Memory.writeFloat32((zombie.positionZ) + 124, (-Memory.readFloat32((zombie.positionZ) + 124)));
        }
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        let computedMetricNext = PlantGraveBuster.processGraveBusterStepFourth(zombie, target, context, Memory.readInt64((zombie.positionZ) + 96), 0, 0);
        Memory.writeInt32((zombie.positionZ) + 156, computedMetric);
        Memory.writeBlock128((zombie.positionZ) + 140, Memory.readBlock128(localDataAux));
        Memory.writeBlock128((zombie.positionZ) + 124, Memory.readBlock128(localDataAlt));
        Memory.writeUint8((zombie.positionZ) + 177, 1);
        return computedMetricNext;
    }

    static processFrameworkStep(zombie, outResult) {
        return StringUtils.copy(outResult, (zombie.positionZ + 160));
    }

    static findGravestoneAtCell(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = GridItemGravestone.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static getStaticClassVariant2() {
        if (!ComponentDamageRadius._cachedRtClass) {
            ComponentDamageRadius._cachedRtClass = RtClass.create("ComponentDamageRadius", PlantWallnut.getStaticClass());
            ComponentDamageRadius.registerReflection();
        }
        return ComponentDamageRadius._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentDamageRadiusProps", 336);
        }
    }

    static processBombardmintStepTertiary(zombie) {
        PlantBombardmint.processBombardmintStepVariant9(zombie);
        return zombie.getPlantHitOffset();
    }

    static processBombardmintStepFourth(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantGraveBuster.processBombardmintStepFifth((zombie + 376), target);
    }

    static processBombardmintStepFifth(zombie, target) {
        let targetX = 0, targetXNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        if (zombie != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            WeakRef.copyAssign((zombie + 80), (target + 80));
            Engine.executeHelperVariant146((zombie + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant149((zombie + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant150((zombie + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((zombie + 80), (target + 80));
        }
        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((zombie + 176), (target + 176));
        if (zombie != target) {
            workItem = (((Memory.readUint8(target, 184)) & 1) != 0) ? Memory.readInt64(target, 200) : ((target + 184) + 1);
            workItemNext = (((Memory.readUint8(target, 184)) & 1) == 0) ? ((Memory.readUint8(target, 184)) >> 1) : Memory.readInt64(target, 192);
            StringUtils.assign((zombie + 184), workItem, workItemNext);
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            workItemAlt = (((Memory.readUint8(target, 216)) & 1) == 0) ? (target + 217) : Memory.readInt64(target, 232);
            workItemAux = (((Memory.readUint8(target, 216)) & 1) == 0) ? ((Memory.readUint8(target, 216)) >> 1) : Memory.readInt64(target, 224);
            StringUtils.assign((zombie + 216), workItemAlt, workItemAux);
            WeakRef.copyAssign((zombie + 248), (target + 248));
            Engine.executeHelperVariant146((zombie + 256), Memory.readInt64(target, 256), target.gridCellX);
            Memory.writeInt32(zombie, 280, (target.currentHealth));
            Engine.executeHelperVariant147((zombie + 288), target.pushStepCount, target.gridItemPropsRef);
            Engine.executeHelperVariant148((zombie + 312), target.animRigRef, Memory.readInt64(target, 320));
        } else {
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            WeakRef.copyAssign((zombie + 248), (target + 248));
        }
        return zombie;
    }

    static processGraveBusterStepSixth(zombie) {
        let computedMetric = (((zombie.freezeTimer) & 1) == 0) ? ((zombie.freezeTimer) >> 1) : Memory.readInt64(zombie, 408);
        return computedMetric != 0;
    }

    static processBombardmintStepSixth(zombie, target, context) {
        let entityWeakRef = {};
        let queryResult = PlantGraveBuster.getStaticClassVariant2(zombie);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResultNext, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGraveBuster", 48);
        }
    }

    processGraveBusterStepSeventh() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        result = this;
        workItem = this.busterState;
        stepGuard: {
            if (result.busterState != 2) {
                if ((workItem) == 1) break stepGuard;
                if ((workItem) != 0) {
                    return result;
                }
                Plant.getAnimRig(this.plant);
                queryResult = Engine.executeHelperVariant292();
                result = queryResult;
                if ((result & 1) != 0) return result;
                if (this.busterState == 1) return result;
                workItem = 1;
                this.busterState = workItem;
                return this.getAsPlantAnimRig_GraveBuster();
            }
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.busterFadeEndTime) {
                return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
            }
            return result;
        }
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.busterEatEndTime) {
            queryResultNext = PlantGraveBuster.findGravestoneAtCell(Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184));
            result = queryResultNext;
            if (result != 0) {
                result.isAquaticPlant();
            }
            queryResultAlt = this.processPOPANIMEFFECTSGENERIC();
            result = queryResultAlt;
            if (this.busterState != 2) {
                workItem = 2;
                this.busterState = workItem;
                return this.getAsPlantAnimRig_GraveBuster();
            }
        }
        return result;
    }

    getAsPlantAnimRig_GraveBuster() {
        let animRig = 0, workItemNext = 0, animRigNext = 0, computedMetricAlt = 0, queryResultSixth = 0, queryResultEighth = 0, queryResultFifth = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, timeMgr = 0, timeMgrNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = this;
        workItem = this.busterState;
        shouldJumpFirst = false;
        if (result.busterState != 2) {
            if ((workItem) != 1) {
                if ((workItem) != 0) return result;
                animRig = Plant.getAnimRig(this.plant);
                timeMgr = animRig;
                workItemNext = rt_dynamic_cast<PlantAnimRig_GraveBuster>timeMgr;
                WeakRef.initFromObject(entityWeakRef, 0);
                localDataNext = 0;
                localDataAlt = 0;
                (((queryResultFifth & 1) != 0) ? timeMgr : 0).isWallOrDefensivePlant(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                animRigNext = Plant.getAnimRig(this.plant);
                result = animRigNext;
                if ((Memory.readInt32(result, 588)) != 14) {
                    Memory.writeFloat64((result + 588), 7e-323);
                }
                computedMetricAlt = BoardEntity.playSound(this.plant, "Play_GraveBusterChomp", 0.0);
                result = computedMetricAlt;
                if ((localDataAux & 1) == 0) return result;
                queryResult = Memory.release(localData);
                return queryResult;
            }
            queryResultSixth = PlantGraveBuster.findGravestoneAtCell(Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184));
            timeMgr = queryResultSixth;
            if (timeMgr == 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = PlantGraveBuster.processGraveBusterStepVariant10(timeMgr);
                if ((queryResultNext & 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultAlt = PlantGraveBuster.processGraveBusterStepVariant11(timeMgr);
                    computedMetricNext = queryResultAlt;
                }
            }
        } else {
            timeMgr = TimeManager.getInstance();
            queryResultAux = this.getGraveBusterProps();
            this.busterFadeEndTime = timeMgr.curTime + Memory.readFloat32(queryResultAux, 456);
            return queryResultAux;
            queryResultExtra = this.getGraveBusterProps();
            computedMetric = Memory.readFloat32(queryResultExtra, 452);
        }
        this.busterEatTime = computedMetric;
        timeMgrNext = TimeManager.getInstance();
        this.busterEatEndTime = computedMetric + timeMgrNext.curTime;
        let animRigAlt = Plant.getAnimRig(this.plant);
        timeMgrNext = animRigAlt;
        let workItemAlt = rt_dynamic_cast<PlantAnimRig_GraveBuster>timeMgrNext;
        let queryResultSeventh = (workItemAlt).onGridCellUpdated();
        Memory.writeInt32(this.plant + 40, ((Memory.readInt32(this.plant + 40)) | 1));
        result = queryResultSeventh;
        if (timeMgr != 0) {
            queryResultEighth = PlantGraveBuster.processGraveBusterStepEighth(timeMgr, 4);
            result = queryResultEighth;
        }
        return result;
    }

    getGraveBusterProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantGraveBuster.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processPOPANIMEFFECTSGENERIC(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, board = 0, rtClass = 0, allocatedBuffer = 0, workItemNext = 0, queryResultSixth = 0, entityWeakRefNext = 0, queryResultFifth = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 40), entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        resolvedEntity = zombie;
        workItem = zombie + 40;
        resolvedEntityNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        PlantGraveBuster.processBombardmintStepTertiary(resolvedEntityNext);
        resolvedEntityNext = WeakRef.resolve(workItem);
        let queryResultExtra = PlantGraveBuster.processGraveBusterStepSixth(workItem);
        result = queryResultExtra;
        if ((result & 1) != 0) {
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(board, rtClass);
            allocatedBuffer = Memory.allocate(48);
            localDataNext = allocatedBuffer;
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            Engine.executeHelperVariant468("POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK", entityWeakRef);
            workItem = queryResultFifth;
            computedMetricAlt = Memory.readFloat64((Memory.readInt64(zombie, 8)) + 24);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
            workItemNext = computedMetricAlt;
            computedMetricAlt = simd_fcvtzs_2s(simd_pack_f32x2((computedMetric + -95.0), (simd_lane_f32(computedMetricAlt, 1) + -120.0)));
            WeakRef.clear(entityWeakRef, simd_pack_f32x2((computedMetric + -95.0), (simd_lane_f32(workItemNext, 1) + -120.0)));
            computedMetricNext = simd_scvtf_2s(computedMetricAlt);
            Memory.writeFloat64(localData, computedMetricNext);
            EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRefNext, -1);
            Memory.writeInt32(resolvedEntity, 28, 300000);
            queryResultSixth = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
            result = queryResultSixth;
        }
        return result;
    }

    static processGraveBusterStepEighth(zombie, target) {
        let computedMetricNext = 0, computedMetricAlt = 0, randomUnit = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0;
        let result = 0, computedMetric = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((Memory.readInt32(result, 320)) != workItem) {
            if (workItem <= 5) {
                computedMetricNext = workItem;
                if ((computedMetricNext == 0) || (computedMetricNext == 4)) {
                    computedMetric = Memory.readInt64(zombie);
                    computedMetricAlt = zombie.isActionReadyToFire(1, (((zombie.gridCol) >> 2) & 1));
                    result = computedMetricAlt;
                    computedMetric = (zombie.gridCol) | 4;
                    Memory.writeInt32(zombie, 40, (computedMetric));
                    Memory.writeInt32(zombie, 320, (workItem));
                    Memory.writeInt32(zombie, 352, 0);
                    return result;
                }
                if (computedMetricNext == 1) {
                    randomUnit = RandomGenerator.nextUnitFloat();
                    Memory.writeFloat32(zombie, 356, ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 0.5) + 0.0));
                    computedMetric = Memory.readInt64(zombie);
                    computedMetricAlt = zombie.isActionReadyToFire(1, (((zombie.gridCol) >> 2) & 1));
                    result = computedMetricAlt;
                    computedMetric = (zombie.gridCol) | 4;
                    Memory.writeInt32(zombie, 40, (computedMetric));
                    Memory.writeInt32(zombie, 320, (workItem));
                    Memory.writeInt32(zombie, 352, 0);
                    return result;
                }
                if (computedMetricNext == 2) {
                    Memory.writeInt32(zombie, 356, 1.0);
                    Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 1));
                    computedMetricAux = zombie.isActionReadyToFire(0, (((zombie.gridCol) >> 2) & 1));
                    result = computedMetricAux;
                    computedMetric = (zombie.gridCol) & 4294967291;
                    Memory.writeInt32(zombie, 40, (computedMetric));
                    Memory.writeInt32(zombie, 320, (workItem));
                    Memory.writeInt32(zombie, 352, 0);
                    return result;
                }
                if (computedMetricNext == 3) {
                    PlantGraveBuster.processGraveBusterStepVariant9(zombie, 1000.0);
                    computedMetricExtra = zombie.isActionReadyToFire(0, (((zombie.gridCol) >> 2) & 1));
                    result = computedMetricExtra;
                    computedMetric = (zombie.gridCol) & 4294967291;
                    Memory.writeInt32(zombie, 40, (computedMetric));
                    Memory.writeInt32(zombie, 320, (workItem));
                    Memory.writeInt32(zombie, 352, 0);
                    return result;
                }
                if (computedMetricNext == 5) {
                    PlantGraveBuster.processGraveBusterStepVariant12((zombie + 328), zombie, 3, 1);
                    Memory.writeInt32(zombie, 356, (Memory.readInt32(zombie, 360)));
                    computedMetricFifth = zombie.isActionReadyToFire(1, (((zombie.gridCol) >> 2) & 1));
                    result = computedMetricFifth;
                    computedMetric = (zombie.gridCol) | 4;
                    Memory.writeInt32(zombie, 40, (computedMetric));
                    Memory.writeInt32(zombie, 320, (workItem));
                    Memory.writeInt32(zombie, 352, 0);
                    return result;
                }
                Memory.writeInt32(zombie, 320, (workItem));
                Memory.writeInt32(zombie, 352, 0);
                return result;
            }
            Memory.writeInt32(zombie, 320, (workItem));
            Memory.writeInt32(zombie, 352, 0);
        }
        return result;
    }

    static processGraveBusterStepVariant9(zombie, duration) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0, computedMetricNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (zombie + 312));
        let resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        resolvedEntity = zombie + 312;
        shouldJumpFirst = false;
        if ((resolvedEntityNext & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultExtra;
                }
            }
        } else {
            WeakRef.clear(entityWeakRefNext);
            computedMetricAlt = 0.0;
            Memory.writeFloat32(localData, computedMetricAlt);
            entityWeakRef = zombie.positionX;
            computedMetric = zombie.onPlantDamaged(entityWeakRef);
            return computedMetric;
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        if (workItem != 0) {
            entityWeakRef = 0;
            localData = 0;
            resolvedEntity = WeakRef.resolve(resolvedEntity);
            resolvedEntity.onPlantEatenByZombie(entityWeakRef);
            resolvedEntity = localDataNext;
            computedMetricAlt = duration / 1000.0;
            if (computedMetricAlt > 0.0) {
                if (computedMetricAlt < 1.0) {
                    queryResultAlt = DamageInfo.setDamageFlags(4);
                    computedMetricNext = (queryResultAlt * (-(resolvedEntity))) + resolvedEntity;
                    resolvedEntity = computedMetricNext;
                } else {
                    resolvedEntity = 0;
                }
            }
            computedMetricAlt = -(resolvedEntity);
            Memory.writeFloat32(localData, computedMetricAlt);
            entityWeakRef = zombie.positionX;
            computedMetric = zombie.onPlantDamaged(entityWeakRef);
            return computedMetric;
        }
    }

    static processGraveBusterStepVariant10() {
        let queryResult = PlantGraveBuster.getGridItemGravestonePropertySheet();
        return Memory.readFloat32(queryResult, 324) != -1.0;
    }

    static processGraveBusterStepVariant11() {
        return PlantGraveBuster.getGridItemGravestonePropertySheet();
    }

    static updateCore(zombie, target) {
        let allocatedBuffer = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemAux = 0, computedMetricNinth = 0, computedMetricTenth = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0, queryResult = 0;
        let isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricSlot11 = 0, targetXExtra = 0, targetYNext = 0, targetXFifth = 0, targetYAlt = 0;
        let targetYAux = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, allocatedBufferNext = 0, workItemExtra = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetricSlot12 = 0;
        let allocatedBufferAlt = 0, workItemFifth = 0, queryResultTenth = 0, allocatedBufferAux = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, queryResultSlot12 = 0;
        let computedMetricSlot16 = 0, computedMetricSlot17 = 0, queryResultSlot11 = 0, queryResultSlot13 = 0;
        let result = 0, resolvedEntity = 0, typeDirectory = 0, workItem = 0, typeDirectoryNext = 0, workItemNext = 0, workItemAlt = 0;
        let targetY = 0.0, computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, targetX = 0.0;
        let computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataSixth = 0, localDataSeventh = 0, computedMetricSixth = 0, localDataEighth = 0, localDataNinth = 0;
        result = zombie;
        resolvedEntity = zombie;
        if (((result.gridCol) & BitUtils.bitMask(2)) == 0) {
            Engine.executeHelperVariant799(target);
            zombie.onPlantStateEntered(target);
            if ((zombie.zombieRuntimeFlags) != 0) {
                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                computedMetricAlt = zombie.previousStateId;
                computedMetricAux = zombie.stateElapsedTime;
                computedMetricExtra = Memory.readFloat32(zombie, 332);
                targetX = zombie.activeStateId;
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItem, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBuffer;
                }
                computedMetricSeventh = (typeDirectory.entityFlags - Memory.readFloat32(zombie, 360)) / (Memory.readFloat32(zombie, 364) - Memory.readFloat32(zombie, 360));
                computedMetricEighth = Math.sin((computedMetricSeventh * 3.1415927), (typeDirectory.entityFlags - Memory.readFloat32(zombie, 360)), (Memory.readFloat32(zombie, 364) - Memory.readFloat32(zombie, 360)), Memory.readFloat32(zombie, 360));
                Memory.writeFloat32(zombie, 352, (-(Math.floor(computedMetricAlt - computedMetricExtra) * (1.0 - computedMetricSeventh))));
                Memory.writeFloat32(zombie, 356, ((-(Math.floor(computedMetricAux - targetX) * (1.0 - computedMetricSeventh))) - (computedMetricEighth * Memory.readFloat32(zombie, 348))));
                workItemAux = computedMetricAlt;
                computedMetricAlt = ((Memory.readInt32(zombie, 368)) == 2) ? (computedMetricSeventh * 12.566371) : 0.0;
                computedMetricNinth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (zombie.previousStateId - (Math.floor(workItemAux - computedMetricExtra) * (1.0 - computedMetricSeventh))), (computedMetricSeventh * 12.566371), (1.0 - computedMetricSeventh), 0.0);
                Memory.writeFloat32(target, 16, ((target.positionZ + computedMetricNinth) + Memory.readFloat32(target, 16)));
                computedMetricTenth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (zombie.stateElapsedTime + Memory.readFloat32(zombie, 356)), Memory.readFloat32(zombie, 356));
                targetY = computedMetricTenth;
                computedMetricAux = target.entityFlags;
            } else {
                targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.positionX);
                targetXAlt = target.positionZ + Math.floor((targetXNext - target.positionZ) * target.positionX);
                Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetXAlt));
                targetXAux = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.positionY, target.positionZ, target.positionX, Memory.readFloat32(target, 16));
                targetY = Math.floor((targetXAux - target.entityFlags) * target.positionY);
                computedMetricAlt = 0.0;
                computedMetricAux = target.entityFlags;
            }
            Memory.writeFloat32(target, 20, ((computedMetricAux + targetY) + Memory.readFloat32(target, 20)));
            queryResult = ObjectIdManager.getInstance(((computedMetricAux + targetY) + Memory.readFloat32(target, 20)), Memory.readFloat32(target, 20));
            ObjectIdManager.lookupHandle(queryResult, (zombie + 288), entityWeakRefExtra);
            isMatch = WeakRef.isNull(entityWeakRefExtra);
            typeDirectory = zombie + 288;
            workItem = queryResult;
            stepGuard: {
                if ((isMatch & 1) == 0) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefExtra);
                    queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                    result = queryResultAlt;
                    if (result != 0) {
                        queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                        workItem = queryResultAux;
                        break stepGuard;
                    }
                }
                workItem = 0;
            }
            WeakRef.clear(entityWeakRefExtra);
            if ((Memory.readInt32(workItem, 588)) != 0) {
                queryResultExtra = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -68.0);
                computedMetricSlot11 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -160.0);
                Engine.executeHelperVariant705(entityWeakRefExtra);
                Engine.executeHelperVariant706(entityWeakRefExtra);
                targetXExtra = simd_pack_f32x2((Memory.readFloat32(entityWeakRefExtra) * (target.positionX * 1.5)), (Memory.readFloat32(localDataSixth) * (target.positionX * 1.5)));
                Memory.writeFloat32(entityWeakRefExtra, (Memory.readFloat32(entityWeakRefExtra) * (target.positionX * 1.5)));
                Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) * (target.positionX * 1.5)));
                targetYNext = simd_pack_f32x2((Memory.readFloat32(computedMetricSixth) * (target.positionY * 1.5)), (Memory.readFloat32(localDataEighth) * (target.positionY * 1.5)));
                Memory.writeFloat32(computedMetricSixth, (Memory.readFloat32(computedMetricSixth) * (target.positionY * 1.5)));
                Memory.writeFloat32(localDataEighth, (Memory.readFloat32(localDataEighth) * (target.positionY * 1.5)));
                targetXFifth = ((queryResultExtra * target.positionX) * 1.5) + ((target.positionX * 1.5) * Memory.readFloat32(localDataSeventh));
                Memory.writeFloat32(localDataSeventh, targetXFifth);
                targetYAlt = ((computedMetricSlot11 * target.positionY) * 1.5) + ((target.positionY * 1.5) * Memory.readFloat32(localDataNinth));
                Memory.writeFloat32(localDataNinth, targetYAlt);
                targetYAux = ObjectIdManager.getInstance(targetYAlt, ((computedMetricSlot11 * target.positionY) * 1.5), ((target.positionY * 1.5) * Memory.readFloat32(localDataNinth)), Memory.readFloat32(localDataNinth));
                ObjectIdManager.lookupHandle(targetYAux, typeDirectory, entityWeakRefAux);
                isMatchNext = WeakRef.isNull(entityWeakRefAux);
                workItem = targetYAux;
                typeDirectoryNext = Memory.readInt64(target, 16);
                stepGuardSecond: {
                    if ((isMatchNext & 1) == 0) {
                        queryResultFifth = WeakRef.getTableId(entityWeakRefAux);
                        queryResultSixth = ObjectIdManager.getTable(workItem, queryResultFifth);
                        result = queryResultSixth;
                        if (result != 0) {
                            queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                            typeDirectory = queryResultSeventh;
                            break stepGuardSecond;
                        }
                    }
                    typeDirectory = 0;
                }
                WeakRef.clear(entityWeakRefAux);
                Engine.executeHelperVariant297(typeDirectory, target, entityWeakRefExtra);
                Memory.writeInt64(target, 16, typeDirectoryNext);
            }
            workItem = zombie + 280;
            typeDirectory = WeakRef.resolve(zombie + 280);
            if (typeDirectory != 0) {
                PlantGraveBuster.processFrameworkStep(typeDirectory, entityWeakRefAux);
                computedMetricAux = Number.MAX_VALUE;
                computedMetricExtra = Memory.readFloat32(zombie, 224);
                if (computedMetricExtra < computedMetricAux) {
                    typeDirectoryNext = Memory.readInt64(engine.plantTypeDirectory);
                    targetX = Memory.readFloat32(zombie, 220);
                    if (typeDirectoryNext == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                        typeDirectoryNext = allocatedBufferNext;
                    }
                    workItemExtra = ((typeDirectoryNext.entityFlags - (computedMetricExtra - targetX)) / targetX) <= 0.0;
                    targetY = (typeDirectoryNext.entityFlags - (computedMetricExtra - targetX)) / targetX;
                    computedMetricExtra = 0.0;
                    if (!workItemExtra) {
                        computedMetricExtra = 1.0;
                        if (targetY < computedMetricExtra) {
                            queryResultEighth = DamageInfo.setDamageFlags(2);
                            computedMetricExtra = queryResultEighth + 0.0;
                        }
                    }
                    StringUtils.copy(entityWeakRefExtra, entityWeakRefAux);
                    computedMetricSixth = computedMetricExtra * 255.0;
                    Engine.executeHelperVariant301(typeDirectory, entityWeakRefExtra, (computedMetricExtra * 255.0));
                }
                queryResultNinth = (Memory.readInt64(zombie, 128)).onPlantDamaged();
                computedMetricSlot12 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (queryResultNinth - zombie.positionZ), zombie.positionZ);
                Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + (computedMetricSlot12 * target.positionY)));
                workItemNext = EngineGlobals.sexyAppInstance;
                computedMetricExtra = Memory.readFloat32(zombie, 232);
                stepGuardThird: {
                    if (computedMetricExtra < computedMetricAux) {
                        typeDirectoryNext = Memory.readInt64(engine.plantTypeDirectory);
                        computedMetricAux = Memory.readFloat32(zombie, 228);
                        if (typeDirectoryNext == 0) {
                            allocatedBufferAlt = Memory.allocate(104);
                            Memory.fill(allocatedBufferAlt, 0, 104);
                            Memory.writeInt64(workItemAlt, 16, allocatedBufferAlt);
                            Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                            typeDirectoryNext = allocatedBufferAlt;
                        }
                        workItemFifth = ((typeDirectoryNext.entityFlags - (computedMetricExtra - computedMetricAux)) / computedMetricAux) <= 0.0;
                        targetY = (typeDirectoryNext.entityFlags - (computedMetricExtra - computedMetricAux)) / computedMetricAux;
                        computedMetricAux = 0.0;
                        if (!workItemFifth) {
                            computedMetricAux = 1.0;
                            if (targetY < computedMetricAux) {
                                queryResultTenth = DamageInfo.setDamageFlags(2);
                                typeDirectoryNext = Memory.readInt64(workItemAlt, 16);
                                computedMetricAux = queryResultTenth + 0.0;
                            }
                        }
                        if (typeDirectoryNext == 0) {
                            allocatedBufferAux = Memory.allocate(104);
                            Memory.fill(allocatedBufferAux, 0, 104);
                            Memory.writeInt64(workItemAlt, 16, allocatedBufferAux);
                            Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                            typeDirectoryNext = allocatedBufferAux;
                        }
                        if (typeDirectoryNext.entityFlags < Memory.readFloat32(zombie, 232)) break stepGuardThird;
                        Memory.writeInt32(zombie, 232, Number.MAX_VALUE);
                    } else {
                        computedMetricAux = 1.0;
                    }
                }
                Engine.executeHelperVariant705(entityWeakRefExtra);
                Engine.executeHelperVariant706(entityWeakRefExtra);
                computedMetricExtra = Memory.readFloat32(zombie, 152);
                targetX = target.positionX;
                if (computedMetricAlt != 0.0) {
                    localDataAlt = 0;
                    localDataExtra = 0;
                    typeDirectoryNext = WeakRef.resolve(workItem);
                    workItem.onPlantEatenByZombie(localDataAlt);
                    computedMetric = simd_scvtf(Memory.readFloat32(localDataExtra));
                    targetY = simd_scvtf(Memory.readFloat32(localDataAlt));
                    workItemSixth = computedMetric;
                    computedMetric = simd_scvtf(Memory.readFloat32(localDataFifth));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) - ((workItemSixth * 0.5) + targetY)));
                    workItemSeventh = targetY;
                    targetY = simd_scvtf(Memory.readFloat32(localDataAux));
                    Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - ((computedMetric * 0.5) + targetY)));
                    Engine.executeHelperVariant124(entityWeakRefExtra, computedMetricFifth, (computedMetric * 0.5), 0.5, Memory.readFloat32(localDataNinth));
                    Memory.writeFloat32(localDataSeventh, (((workItemSixth * 0.5) + workItemSeventh) + Memory.readFloat32(localDataSeventh)));
                    Memory.writeFloat32(localDataNinth, (((computedMetric * 0.5) + targetY) + Memory.readFloat32(localDataNinth)));
                }
                Memory.writeBlock128(localDataNext, (computedMetricAux * (computedMetricExtra * targetX)));
                computedMetricNext = computedMetricAux * (computedMetricExtra * targetX);
                if ((Memory.readUint8(zombie, 194)) != 0) {
                    computedMetricSlot13 = simd_f32x4((Memory.readFloat32(entityWeakRefExtra) * (-computedMetricNext)), (Memory.readFloat32(localDataSixth) * (-computedMetricNext)), (Memory.readFloat32(localDataSeventh) * (-computedMetricNext)), (Memory.readFloat32(computedMetricSixth) * computedMetricNext));
                    Memory.writeBlock128(entityWeakRefExtra, computedMetricSlot13);
                    Memory.writeBlock128(localData, (-computedMetricNext));
                    Memory.writeFloat32(localDataEighth, (computedMetricNext * Memory.readFloat32(localDataEighth)));
                    Memory.writeFloat32(localDataNinth, (computedMetricNext * Memory.readFloat32(localDataNinth)));
                    WeakRef.initEmpty(entityWeakRefNext, (computedMetricNext * Memory.readFloat32(localDataNinth)), simd_insert_f32(simd_insert_f32(simd_pack_f32x2((-computedMetricNext), (-computedMetricNext)), 2, (-computedMetricNext)), 3, computedMetricNext));
                    WeakRef.copyAssign(entityWeakRefNext, (zombie + 312));
                    workItem = queryResultSlot11;
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    computedMetricSlot14 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readFloat32(workItem, 224) * Memory.readBlock128(localData)), Memory.readBlock128(localData));
                    computedMetricFifth = computedMetricSlot14;
                    resolvedEntity = WeakRef.resolve(resolvedEntity);
                    computedMetricSlot15 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readBlock128(localDataNext) * Memory.readFloat32(resolvedEntity, 228)), Memory.readBlock128(localDataNext));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) - computedMetricAlt));
                    Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - computedMetricSlot15));
                    WeakRef.clear(entityWeakRef, (Memory.readFloat32(localDataNinth) - computedMetricSlot15), Memory.readFloat32(localDataNinth));
                    WeakRef.clear();
                    Engine.executeHelperVariant297(typeDirectory, target, entityWeakRefExtra);
                    Engine.executeHelperVariant301(typeDirectory, entityWeakRefAux);
                    queryResultSlot12 = Engine.executeHelperVariant800(target);
                    return queryResultSlot12;
                }
                Memory.writeFloat32(entityWeakRefExtra, (Memory.readFloat32(entityWeakRefExtra) * computedMetricNext));
                Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) * computedMetricNext));
                Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) * computedMetricNext));
                Memory.writeFloat32(computedMetricSixth, (Memory.readFloat32(computedMetricSixth) * computedMetricNext));
                Memory.writeFloat32(localDataEighth, (Memory.readFloat32(localDataEighth) * computedMetricNext));
                Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) * computedMetricNext));
                workItem = queryResultSlot13;
                resolvedEntity = WeakRef.resolve(zombie + 312);
                computedMetricSlot16 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readBlock128(localDataNext) * Memory.readFloat32(workItem, 224)), Memory.readBlock128(localDataNext));
                computedMetricFifth = computedMetricSlot16;
                resolvedEntity = WeakRef.resolve(resolvedEntity);
                computedMetricSlot17 = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), (Memory.readBlock128(localDataNext) * Memory.readFloat32(resolvedEntity, 228)), Memory.readBlock128(localDataNext));
                Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) - computedMetricAlt));
                Memory.writeFloat32(localDataNinth, (Memory.readFloat32(localDataNinth) - computedMetricSlot17));
                WeakRef.clear(entityWeakRefAlt, (Memory.readFloat32(localDataNinth) - computedMetricSlot17), Memory.readFloat32(localDataNinth));
                WeakRef.clear();
                Engine.executeHelperVariant297(typeDirectory, target, entityWeakRefExtra);
                Engine.executeHelperVariant301(typeDirectory, entityWeakRefAux);
            }
            queryResultSlot12 = Engine.executeHelperVariant800(target);
            result = queryResultSlot12;
        }
        return result;
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantGraveBuster.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantGraveBuster.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsDamageRadius", workItem, PowerPropsDamageRadius.createInstance);
            PlantGraveBuster.registerReflectionVariant4();
            result = Memory.readInt64(PlantGraveBuster.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsDamageRadius", 400);
        }
    }

    static processGraveBusterStepVariant12(zombie, target, context, options) {
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = options;
        workItemAlt = context;
        if ((Memory.readInt32(result, 12)) != workItemAlt) {
            Memory.writeInt32(zombie, 12, -1);
            Memory.writeUint8(zombie, 8, 0);
            queryResult = PlantGraveBuster.processGraveBusterStepVariant13(zombie);
            Memory.writeInt32(target, 40, ((target.gridCol) & 4294967294));
            Memory.writeInt32(zombie, 12, (workItemAlt));
            Memory.writeUint8(zombie, 8, ((workItem) & 1));
            result = queryResult;
            workItemNext = target.gridCol;
            if (workItemAlt <= 5) {
                computedMetric = workItemAlt;
                if (computedMetric == 0) {
                    PlantGraveBuster.processEffectGroundEffectTide(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 1) {
                    PlantGraveBuster.processEffectGroundEffectTideSecondary(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 2) {
                    PlantGraveBuster.processEffectGroundEffectTideTertiary(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 3) {
                    PlantGraveBuster.getEffect_PopAnim(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 4) {
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                if (computedMetric == 5) {
                    PlantGraveBuster.processEffectGroundEffectSurf(target, entityWeakRef);
                    WeakRef.assign((zombie + 16), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    result = queryResultNext;
                    workItemNext = target.gridCol;
                    Memory.writeInt32(target, 40, ((workItemNext) | 1));
                    return result;
                }
                return result;
            }
        }
        return result;
    }

    static processGraveBusterStepVariant13(zombie) {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie + 16);
        result = resolvedEntityNext;
        workItem = zombie + 16;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = Board.attachEffectToEntity(workItem);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processGraveBusterStepVariant14(zombie, target, outResult) {
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)));
        let computedMetricNext = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)));
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4)));
        let computedMetricAux = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16)));
        let computedMetricExtra = (Memory.readFloat32(zombie) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 20));
        let computedMetricFifth = (Memory.readFloat32(zombie, 12) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 16) * Memory.readFloat32(target, 20));
        let vl0_7_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4));
        let vl0_8_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4));
        let vl0_9_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16));
        let vl0_10_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16));
        Memory.writeFloat32(outResult, vl0_7_x);
        Memory.writeFloat32(outResult, 4, vl0_8_y);
        Memory.writeFloat32(outResult, 12, vl0_9_x);
        Memory.writeFloat32(outResult, 16, vl0_10_y);
        Memory.writeFloat32(outResult, 8, (Memory.readFloat32(zombie, 8) + computedMetricExtra));
        Memory.writeFloat32(outResult, 20, (computedMetricFifth + Memory.readFloat32(zombie, 20)));
        return;
    }

    static processGraveBusterStepVariant15(zombie, target, context, options) {
        let queryResult = 0, healthThresholdExtra = 0, computedMetricSlot41 = 0, computedMetricSlot42 = 0, computedMetricSlot43 = 0, computedMetricSlot44 = 0, computedMetricSlot45 = 0, computedMetricSlot46 = 0, computedMetricSlot47 = 0, computedMetricSlot48 = 0;
        let computedMetricSlot49 = 0, computedMetricSlot50 = 0, computedMetricSlot51 = 0, workItemTenth = 0, workItemSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let targetX = 0, targetXNext = 0, healthThreshold = 0, healthThresholdNext = 0, healthThresholdAlt = 0, healthThresholdAux = 0, vl6_5_x = 0, vl6_6_y = 0, vl6_7_x = 0, vl6_8_y = 0, vl6_9_x = 0, vl6_10_y = 0, vl6_11_x = 0, vl6_12_y = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemAlt = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemAux = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0;
        let result = 0, targetXAlt = 0, computedMetricSlot26 = 0, workItemExtra = 0, workItemFifth = 0, computedMetricSlot27 = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, targetXAux = 0, workItemNinth = 0;
        let computedMetricSlot28 = 0.0, computedMetricSlot29 = 0.0, computedMetricSlot30 = 0.0, computedMetricSlot31 = 0.0, computedMetricSlot32 = 0.0, computedMetricSlot33 = 0.0, computedMetricSlot34 = 0.0, computedMetricSlot35 = 0.0, computedMetricSlot36 = 0.0, computedMetricSlot37 = 0.0, computedMetricSlot38 = 0.0, computedMetricSlot39 = 0.0, computedMetricSlot40 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0;
        localDataAlt = workItemTenth;
        result = zombie;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || ((Memory.readUint8(context, 10)) != 0)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    shouldJumpFifth = false;
                }
                if (enterBranchEighth || ((Memory.readInt32(workItemSlot11, 12)) >= 6)) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    if (!enterBranchStep9) {
                        localDataSlot20 = workItemExtra;
                        localDataSlot21 = 1.0;
                        Memory.writeBlock128(localDataSlot16, Memory.readBlock128(PlantGraveBuster.staticDescriptorPrimary));
                        queryResult = Engine.executeHelperVariant772(localDataSixth, Memory.readFloat32(context, 12));
                        targetX = Memory.readInt64((context.positionX) + 32) + ((Memory.readFloat32(context, 12)) * 56);
                        localDataNext = Memory.readInt64(targetX, 8);
                        result = queryResult;
                        workItemNinth = Memory.readInt64(targetX);
                        shouldJumpFourth = false;
                    }
                    if (enterBranchStep9 || (workItemNinth != Memory.readInt64(targetX, 8))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            localData = target + 56;
                            workItemSixth = 2155905153;
                            workItemEighth = 36;
                            computedMetricSlot34 = 0.5;
                            shouldJumpThird = false;
                        }
                        do {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11) {
                                targetXNext = Memory.readUint8((Memory.readInt64((context.positionX) + 112) + (Memory.readInt32(workItemNinth) * workItemEighth)) + 6);
                                targetXAlt = Memory.readInt64((context.positionX) + 112) + (Memory.readInt32(workItemNinth) * workItemEighth);
                                workItemSeventh = Memory.readInt32(workItemNinth);
                                targetXAux = Memory.readInt64((context.positionX) + 112);
                                shouldJumpSecond = false;
                            }
                            if (!enterBranchStep11 && (targetXNext != 0)) {
                                healthThreshold = Memory.readFloat64((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48);
                                healthThresholdNext = Memory.readFloat64((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60);
                                healthThresholdAlt = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 56);
                                healthThresholdAux = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 68);
                                vl6_5_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48) * Memory.readFloat32(zombie, 124);
                                vl6_6_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 52) * Memory.readFloat32(zombie, 124);
                                vl6_7_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60) * Memory.readFloat32(zombie, 128);
                                vl6_8_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 64) * Memory.readFloat32(zombie, 128);
                                vl6_9_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 48) * Memory.readFloat32(zombie, 136);
                                vl6_10_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 52) * Memory.readFloat32(zombie, 136);
                                vl6_11_x = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 60) * Memory.readFloat32(zombie, 140);
                                vl6_12_y = Memory.readFloat32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 64) * Memory.readFloat32(zombie, 140);
                                computedMetric = Memory.readFloat32(zombie, 132) + ((Memory.readFloat32(zombie, 124) * healthThresholdAlt) + (Memory.readFloat32(zombie, 128) * healthThresholdAux));
                                computedMetricNext = Memory.readFloat32(zombie, 144) + ((Memory.readFloat32(zombie, 136) * healthThresholdAlt) + (Memory.readFloat32(zombie, 140) * healthThresholdAux));
                                Memory.writeFloat32(localDataSlot16, (vl6_5_x + vl6_7_x));
                                Memory.writeFloat32(localDataSlot17, (vl6_6_y + vl6_8_y));
                                Memory.writeFloat32(localDataSlot18, computedMetric);
                                Memory.writeFloat32(localDataSlot19, (vl6_9_x + vl6_11_x));
                                Memory.writeFloat32(localDataSlot21, (vl6_10_y + vl6_12_y));
                                Memory.writeFloat32(localDataSlot22, computedMetricNext);
                                workItem = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 32);
                                computedMetricAlt = ((Memory.readInt32(workItemSlot11)) * workItem) * workItemSixth;
                                computedMetricAux = (computedMetricAlt >> 32) + ((Memory.readInt32(workItemSlot11)) * workItem);
                                localDataSixth = (computedMetricAux >> 7) + (computedMetricAux >> 31);
                                workItemNext = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 36);
                                computedMetricExtra = ((Memory.readInt32(workItemSlot11, 4)) * workItemNext) * workItemSixth;
                                computedMetricFifth = (computedMetricExtra >> 32) + ((Memory.readInt32(workItemSlot11, 4)) * workItemNext);
                                localDataSeventh = (computedMetricFifth >> 7) + (computedMetricFifth >> 31);
                                workItemAlt = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 40);
                                computedMetricSixth = ((Memory.readInt32(workItemSlot11, 8)) * workItemAlt) * workItemSixth;
                                computedMetricSeventh = (computedMetricSixth >> 32) + ((Memory.readInt32(workItemSlot11, 8)) * workItemAlt);
                                localDataEighth = (computedMetricSeventh >> 7) + (computedMetricSeventh >> 31);
                                workItemAux = Memory.readInt32((Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8)) + 44);
                                computedMetricEighth = ((Memory.readInt32(workItemSlot11, 12)) * workItemAux) * workItemSixth;
                                computedMetricNinth = (computedMetricEighth >> 32) + ((Memory.readInt32(workItemSlot11, 12)) * workItemAux);
                                localDataNinth = (computedMetricNinth >> 7) + (computedMetricNinth >> 31);
                                computedMetricTenth = ((Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 7)) != 0) | localDataAlt;
                                healthThresholdExtra = PlantGraveBuster.processGraveBusterStepVariant15(zombie, target, Memory.readInt64((context.maxBaseHealth + (Memory.readInt32(targetXAlt) << 6)) + 8), localDataSlot16, localDataSixth, (computedMetricTenth & 1), computedMetric, simd_pack_f32x2((vl6_9_x + vl6_11_x), (vl6_10_y + vl6_12_y)), computedMetricNext, ((Memory.readFloat32(zombie, 136) * healthThresholdAlt) + (Memory.readFloat32(zombie, 140) * healthThresholdAux)));
                                result = healthThresholdExtra;
                            } else {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (!enterBranchStep12) {
                                    shouldJumpFirst = false;
                                    if (Memory.readFloat32(zombie, 112) != 0.0) {
                                        if (zombie.facingDirection == context) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                                if (enterBranchStep12 || (!shouldJumpSecond)) {
                                    if (!enterBranchStep12) {
                                        computedMetricSlot11 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 20)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 32));
                                        computedMetricSlot12 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 12)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 24));
                                        computedMetricSlot13 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 20)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 32));
                                        computedMetricSlot14 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 12)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 24));
                                        computedMetricSlot15 = (Memory.readFloat32(options) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 28));
                                        computedMetricSlot16 = (Memory.readFloat32(options, 12) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 16)) + (Memory.readFloat32(options, 16) * Memory.readFloat32((targetXAux + (workItemSeventh * workItemEighth)) + 28));
                                        Memory.writeFloat32(localDataSlot16, computedMetricSlot14);
                                        Memory.writeFloat32(localDataSlot17, computedMetricSlot15);
                                        Memory.writeFloat32(localDataSlot18, (Memory.readFloat32(options, 8) + computedMetricSlot11));
                                        Memory.writeFloat32(localDataSlot19, computedMetricSlot12);
                                        Memory.writeFloat32(localDataSlot21, computedMetricSlot16);
                                        Memory.writeFloat32(localDataSlot22, (computedMetricSlot13 + Memory.readFloat32(options, 20)));
                                        computedMetricSlot17 = ((Memory.readInt32(workItemSlot11)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 8))) * workItemSixth;
                                        computedMetricSlot18 = (computedMetricSlot17 >> 32) + ((Memory.readInt32(workItemSlot11)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 8)));
                                        localDataSixth = (computedMetricSlot18 >> 7) + (computedMetricSlot18 >> 31);
                                        computedMetricSlot19 = (Memory.readInt32(workItemSlot11, 4)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 9));
                                        computedMetricSlot20 = ((computedMetricSlot19 * workItemSixth) >> 32) + computedMetricSlot19;
                                        localDataSeventh = (computedMetricSlot20 >> 7) + (computedMetricSlot20 >> 31);
                                        computedMetricSlot21 = (Memory.readInt32(workItemSlot11, 8)) * (Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 10));
                                        computedMetricSlot22 = ((computedMetricSlot21 * workItemSixth) >> 32) + computedMetricSlot21;
                                        localDataEighth = (computedMetricSlot22 >> 7) + (computedMetricSlot22 >> 31);
                                        computedMetricSlot26 = Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 11);
                                        computedMetricSlot28 = Memory.readFloat32(options, 8) + computedMetricSlot11;
                                        computedMetricSlot29 = computedMetricSlot15;
                                        computedMetricSlot30 = computedMetricSlot13 + Memory.readFloat32(options, 20);
                                        computedMetricSlot31 = computedMetricSlot16;
                                        computedMetricSlot32 = computedMetricSlot14;
                                        computedMetricSlot33 = computedMetricSlot12;
                                    }
                                    enterBranchSeventh = false;
                                    computedMetricSlot23 = ((Memory.readInt32(workItemSlot11, 12)) * (computedMetricSlot26)) * workItemSixth;
                                    computedMetricSlot24 = (computedMetricSlot23 >> 32) + ((Memory.readInt32(workItemSlot11, 12)) * (computedMetricSlot26));
                                    localDataNinth = (computedMetricSlot24 >> 7) + (computedMetricSlot24 >> 31);
                                    computedMetricSlot25 = Memory.readInt64((Memory.readInt64(zombie, 104)) + 56) + (Memory.readInt16((targetXAux + (workItemSeventh * workItemEighth)) + 4) * 80);
                                    Memory.writeUint8(target, 84, 1);
                                    Memory.writeBlock128(localData, Memory.readBlock128(localDataSixth));
                                    computedMetricSlot26 = Memory.readInt16((targetXAux + (workItemSeventh * workItemEighth)) + 4);
                                    workItemExtra = Memory.readInt64((Memory.readInt64(zombie, 104)) + 56);
                                    workItemFifth = computedMetricSlot25;
                                    computedMetricSlot27 = 1;
                                    computedMetricSlot35 = (computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 56)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 68));
                                    computedMetricSlot36 = (computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 52)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 64));
                                    computedMetricSlot37 = (computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 56)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 68));
                                    computedMetricSlot38 = (computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 52)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 64));
                                    computedMetricSlot39 = computedMetricSlot28 + ((computedMetricSlot32 * Memory.readFloat32(computedMetricSlot25, 60)) + (computedMetricSlot29 * Memory.readFloat32(computedMetricSlot25, 72)));
                                    computedMetricSlot40 = ((computedMetricSlot33 * Memory.readFloat32(computedMetricSlot25, 60)) + (computedMetricSlot31 * Memory.readFloat32(computedMetricSlot25, 72))) + computedMetricSlot30;
                                    if ((localDataAlt & 1) == 0) {
                                        if ((Memory.readUint8((targetXAux + (workItemSeventh * workItemEighth)) + 7)) != 0) {
                                            computedMetricSlot27 = 1;
                                        } else {
                                            computedMetricSlot27 = Memory.readInt32((workItemExtra + (computedMetricSlot26 * 80)) + 48);
                                        }
                                    }
                                    Memory.writeInt32(target, 80, (computedMetricSlot27));
                                    Engine.executeHelperVariant768(Memory.readInt64(workItemFifth), 0, localDataAux);
                                    computedMetricSlot28 = simd_scvtf(Memory.readFloat32(localDataExtra));
                                    computedMetricSlot29 = simd_scvtf(Memory.readFloat32(localDataFifth));
                                    Engine.executeHelperVariant705(localDataTenth, ((computedMetricSlot36 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34))), (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34)), ((computedMetricSlot38 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34))), (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34)));
                                    Memory.writeFloat32(localDataTenth, computedMetricSlot38);
                                    Memory.writeFloat32(localDataSlot11, computedMetricSlot37);
                                    Memory.writeFloat32(localDataSlot12, (computedMetricSlot39 + ((computedMetricSlot38 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot37 * (computedMetricSlot29 * computedMetricSlot34)))));
                                    Memory.writeFloat32(localDataSlot13, computedMetricSlot36);
                                    Memory.writeFloat32(localDataSlot14, computedMetricSlot35);
                                    Memory.writeFloat32(localDataSlot15, (computedMetricSlot40 + ((computedMetricSlot36 * (computedMetricSlot28 * computedMetricSlot34)) + (computedMetricSlot35 * (computedMetricSlot29 * computedMetricSlot34)))));
                                    computedMetricSlot41 = Projectile.processProjectileStepVariant22(target, Memory.readInt64(workItemFifth), localDataTenth, localDataAux, 0.0, 0.0);
                                    result = computedMetricSlot41;
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            workItemNinth = workItemNinth + 4;
                        } while (localDataNext != workItemNinth);
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        Memory.writeUint8(target, 84, 0);
                        Memory.writeInt32(target, 80, 0);
                        workItemExtra = localDataSlot20;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (!shouldJumpSixth) {
                return result;
            }
            Engine.executeHelperVariant795(zombie, context, targetXAlt, localDataSlot16, localDataSixth);
            computedMetricSlot42 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot21));
            computedMetricSlot43 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot18)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot22));
            computedMetricSlot44 = (Memory.readFloat32(options, 12) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 16) * Memory.readFloat32(localDataSlot19));
            computedMetricSlot45 = Memory.readFloat32(options, 8) + ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot18)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot22)));
            Memory.writeFloat32(localDataSlot16, ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot19))));
            Memory.writeFloat32(localDataSlot17, ((Memory.readFloat32(options) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot21))));
            Memory.writeFloat32(localDataSlot18, computedMetricSlot45);
            Memory.writeFloat32(localDataSlot19, computedMetricSlot44);
            Memory.writeFloat32(localDataSlot21, computedMetricSlot42);
            Memory.writeFloat32(localDataSlot22, (computedMetricSlot43 + Memory.readFloat32(options, 20)));
            computedMetricSlot46 = ((Memory.readInt32(workItemSlot11)) * localDataSixth) * workItemSixth;
            computedMetricSlot47 = (computedMetricSlot46 >> 32) + ((Memory.readInt32(workItemSlot11)) * localDataSixth);
            localDataSixth = (computedMetricSlot47 >> 7) + (computedMetricSlot47 >> 31);
            computedMetricSlot48 = ((Memory.readInt32(workItemSlot11, 4)) * localDataSeventh) * workItemSixth;
            computedMetricSlot49 = (computedMetricSlot48 >> 32) + ((Memory.readInt32(workItemSlot11, 4)) * localDataSeventh);
            localDataSeventh = (computedMetricSlot49 >> 7) + (computedMetricSlot49 >> 31);
            computedMetricSlot50 = ((Memory.readInt32(workItemSlot11, 8)) * localDataEighth) * workItemSixth;
            computedMetricSlot51 = (computedMetricSlot50 >> 32) + ((Memory.readInt32(workItemSlot11, 8)) * localDataEighth);
            localDataEighth = (computedMetricSlot51 >> 7) + (computedMetricSlot51 >> 31);
            computedMetricSlot26 = localDataNinth;
            computedMetricSlot28 = computedMetricSlot45;
            computedMetricSlot29 = (Memory.readFloat32(options) * Memory.readFloat32(localDataSlot17)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot21));
            computedMetricSlot30 = computedMetricSlot43 + Memory.readFloat32(options, 20);
            computedMetricSlot31 = computedMetricSlot42;
            computedMetricSlot32 = (Memory.readFloat32(options) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(options, 4) * Memory.readFloat32(localDataSlot19));
            computedMetricSlot33 = computedMetricSlot44;
            enterBranchSeventh = true; continue;
            break;
        }
    }

}
