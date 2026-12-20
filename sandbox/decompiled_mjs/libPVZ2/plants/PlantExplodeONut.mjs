/**
 * PlantExplodeONut extends PlantWallnut
 * Hierarchy: PlantExplodeONut -> PlantWallnut -> PlantFramework -> RtObject
 */
"use strict";

export class PlantExplodeONut extends PlantWallnut {
    constructor() {
        super();
        this.explodeRadius = null;
        this.currentBeepCount = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantExplodeONut.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
        this.classDescriptor = PlantWallnut.ClassDescriptor;
        WeakRef.clear(this.shield);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantExplodeONut.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
        this.classDescriptor = PlantWallnut.ClassDescriptor;
        WeakRef.clear(this.shield);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultAlt = 0, isMatch = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        super.initializeFramework();
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        let queryResultNext = PlantExplodeONut.processBombardmintStepSixth(queryResult, entityWeakRefAlt, "ExplodeRadius");
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(this.explodeRadius, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        workItemNext = this.explodeRadius;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(workItemNext);
        WeakRef.initEmpty("ExplodeRadius");
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant412((resolvedEntityNext + 176), 5, entityWeakRefFifth);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefFifth);
        if (resolvedEntityNext != 0) {
            queryResultAlt = PlantExplodeONut.getStaticClassVariant3();
            isMatch = resolvedEntityNext.isInstanceOf(queryResultAlt);
            workItem = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        } else {
            workItem = 0;
        }
        PlantExplodeONut.processBombardmintStepFourth(resolvedEntity, (workItem + 64));
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(workItemNext);
        let queryResultAux = Engine.executeHelperVariant86(this.plant);
        Memory.writeInt32(workItemNext, 368, queryResultAux);
        this.currentBeepCount = 0;
        return queryResultAux;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, computedMetric = 0;
        let result = 0, audioMgr = 0, workItem = 0;
        result = this.plant;
        workItem = this;
        if ((Memory.readInt32(result, 260)) == (Memory.readInt32(result, 256))) {
            queryResult = PlantExplodeONut.processHollyBarrierLeafStepSecondary();
            computedMetric = queryResult / (Memory.readInt32(this.plant + 256));
            result = queryResult;
            audioMgr = this.currentBeepCount;
            if ((Memory.readFloat32(this.plant + 164) / (computedMetric * 0.125)) < (8.0 - audioMgr)) {
                this.currentBeepCount = (audioMgr) + 1;
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                return AudioSystem.playEvent(audioMgr, "Play_Plant_ExplodeONut_Blink", 0);
            }
        }
        return result;
    }

    isAquaticPlant() {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        audioMgr = this.plant;
        workItem = this;
        if ((Memory.readInt32(audioMgr, 260)) == (Memory.readInt32(audioMgr, 256))) {
            this.currentBeepCount = 0;
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_Plant_ExplodeONut_Blink_Reset", 0);
            localData = 0;
            localDataAux = 0;
            localDataExtra = 0;
            localData = 10;
            localDataNext = StringUtils.packAscii("blin");
            localDataAlt = 107;
            queryResult = Engine.executeHelperVariant100((this.plant + 576), localData);
            workItemNext = queryResult;
            allocatedBuffer = Memory.allocate(48);
            localDataExtra = allocatedBuffer;
            Memory.writeUint8(allocatedBuffer, 32, 75);
            Memory.writeBlock128(localData, Memory.readBlock128("1"));
            Engine.executeHelperVariant468(localData, entityWeakRefNext);
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItemAlt = queryResultNext;
            if ((isMatch & 1) != 0) {
                workItemAlt = 0;
                WeakRef.clear(entityWeakRef);
                PropsResolver.getEffect_PopAnim(workItemNext, workItemAlt);
                WeakRef.clear(entityWeakRefNext);
                Memory.writeFloat64(localData, -4294967296.0);
                localDataAux = 0;
                workItemNext.destroyAndFree(this.plant, localData, -1);
                Engine.executeHelperVariant98(workItemNext, "animation", 2);
                return 0;
            }
            queryResultAlt = WeakRef.getTableId(entityWeakRef);
            queryResultAux = ObjectIdManager.getTable(workItemAlt, queryResultAlt);
            result = queryResultAux;
            if (result == 0) {
                workItemAlt = 0;
                WeakRef.clear(entityWeakRef);
                PropsResolver.getEffect_PopAnim(workItemNext, workItemAlt);
                WeakRef.clear(entityWeakRefNext);
                Memory.writeFloat64(localData, -4294967296.0);
                localDataAux = 0;
                workItemNext.destroyAndFree(this.plant, localData, -1);
                Engine.executeHelperVariant98(workItemNext, "animation", 2);
                return 0;
            }
            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItemAlt = queryResultExtra;
            WeakRef.clear(entityWeakRef);
            PropsResolver.getEffect_PopAnim(workItemNext, workItemAlt);
            WeakRef.clear(entityWeakRefNext);
            Memory.writeFloat64(localData, -4294967296.0);
            localDataAux = 0;
            workItemNext.destroyAndFree(this.plant, localData, -1);
            Engine.executeHelperVariant98(workItemNext, "animation", 2);
            return 0;
        }
        localData = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localData = 10;
        localDataNext = StringUtils.packAscii("blin");
        localDataAlt = 107;
        let queryResultFifth = Engine.executeHelperVariant100((audioMgr + 576), localData);
        workItem = queryResultFifth;
        Engine.executeHelperVariant97(workItem);
        return 0;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultSixth = 0, queryResultSeventh = 0, entityWeakRef = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.shield, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this.shield;
        resolvedEntity = damageInfo;
        resolvedEntityNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        PlantExplodeONut.processBlockoliStepVariant9(resolvedEntityNext);
        workItemNext = queryResultExtra;
        resolvedEntityNext = WeakRef.resolve(workItem);
        let queryResultFifth = PlantExplodeONut.processBlockoliStepEighth(workItemNext, damageInfo, outResult);
        result = queryResultFifth;
        if (((resolvedEntityNext) & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResultSixth = PlantExplodeONut.processBlockoliStepVariant9(workItem);
            result = queryResultSixth;
            if ((result & 1) == 0) {
                queryResultSeventh = this.processPOPANIMEFFECTSGENERIC();
                return queryResultSeventh;
            }
        }
        if (Memory.readFloat32(this.plant + 164) <= Memory.readFloat32(outResult, 8)) {
            queryResultSeventh = this.processPOPANIMEFFECTSGENERIC();
            result = queryResultSeventh;
        }
        return result;
    }

    getEffectiveAttackDamage(damageInfo) {
        this.processPOPANIMEFFECTSGENERIC();
        return super.getEffectiveAttackDamage(damageInfo);
    }

    static processExplodeONutStep(zombie, target) {
        Memory.writeUint8(zombie, 576, (target & 1));
        return;
    }

    static getStaticClass() {
        if (!ComponentDamageRadius._cachedRtClass) {
            ComponentDamageRadius._cachedRtClass = RtClass.create("ComponentDamageRadius", PlantWallnut.getStaticClass());
            ComponentDamageRadius.registerReflection();
        }
        return ComponentDamageRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentDamageRadiusProps", 336);
        }
    }

    static processBombardmintStepTertiary(zombie) {
        PlantExplodeONut.processBombardmintStepVariant9(zombie);
        return zombie.getPlantHitOffset();
    }

    static processBombardmintStepFourth(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantExplodeONut.processBombardmintStepFifth((zombie + 376), target);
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantWallnut", 24);
        }
    }

    static processBombardmintStepSixth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantExplodeONut.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantExplodeONut.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantExplodeONut.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantExplodeONut.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 496, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantWallnut", rtClassAlt, PlantWallnut.createInstance);
                PlantExplodeONut.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 496);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantExplodeONut", workItem, PlantExplodeONut.createInstance);
            PlantExplodeONut.registerReflectionVariant3();
            result = Memory.readInt64(PlantExplodeONut.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantExplodeONut", 40);
        }
    }

    processPOPANIMEFFECTSGENERIC() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRefNext = 0, queryResultExtra = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.explodeRadius, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        resolvedEntity = this;
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        PlantExplodeONut.processBombardmintStepTertiary(workItem);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_GENERIC_EXPLOSION_BACK", entityWeakRef);
        workItem = queryResultExtra;
        computedMetricAlt = Memory.readFloat64(this.plant + 24);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        let workItemNext = computedMetricAlt;
        computedMetricAlt = simd_fcvtzs_2s(simd_pack_f32x2((computedMetric + -145.0), (simd_lane_f32(computedMetricAlt, 1) + -200.0)));
        WeakRef.clear(entityWeakRef, simd_pack_f32x2((computedMetric + -145.0), (simd_lane_f32(workItemNext, 1) + -200.0)));
        resolvedEntity.getPlantHitOffset(1.5);
        computedMetricNext = simd_scvtf_2s(computedMetricAlt);
        Memory.writeFloat64(localData, computedMetricNext);
        EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRefNext, -1);
        Memory.writeInt32(resolvedEntity, 28, 300000);
        PlantExplodeONut.processExplodeONutStepSecondary(resolvedEntity);
        let queryResultFifth = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultFifth;
    }

    static processBombardmintStepVariant9(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 352, (timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0)));
        return timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0);
    }

    static processExplodeONutStepSecondary(zombie) {
        let queryResult = 0;
        let audioMgr = 0, resolvedEntity = 0, workItem = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        resolvedEntity = zombie;
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(zombie + 176);
        Engine.executeHelperVariant323(audioMgr, workItem);
        audioMgr = WeakRef.resolve(resolvedEntity);
        let queryResultNext = PlantExplodeONut.processExplodeONutStep(audioMgr, 1);
        return queryResultNext;
    }

    static processHollyBarrierLeafStepSecondary(zombie) {
        let computedMetric = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItem = (Memory.readFloat32(zombie, 168) > computedMetric) ? (Memory.readFloat32(zombie, 168)) : computedMetric;
        return workItem;
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantExplodeONut.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantExplodeONut.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantExplodeONut.staticDescriptorSecondary);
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
            PlantExplodeONut.registerReflectionVariant4();
            result = Memory.readInt64(PlantExplodeONut.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsDamageRadius", 400);
        }
    }

    static processBlockoliStepEighth(zombie, target, outResult) {
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        let targetX = 0.0;
        DamageInfo.initialize(outResult);
        workItem = zombie + 24;
        targetX = zombie.positionX;
        if (Memory.readFloat32(workItem) > 0.0) {
            if (Memory.readFloat32(target, 8) <= targetX) {
                computedMetric = zombie.getZombieEatSound();
                result = computedMetric;
                workItem = outResult + 8;
                Memory.writeInt32(workItem, 0);
                return result;
            }
            computedMetricNext = zombie.onPlantEatenByZombie();
            Memory.writeFloat32(outResult, 8, (Memory.readFloat32(zombie) + Memory.readFloat32(outResult, 8)));
            result = computedMetricNext;
            Memory.writeInt32(workItem, 0);
            return result;
        }
        let computedMetricAlt = zombie.onPlantKilled();
        return computedMetricAlt;
    }

    static processBlockoliStepVariant9(zombie) {
        return zombie.positionX > 0.0;
    }

    static processBombardmintStepVariant12(target, outResult) {
        let queryResultNext = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant684(queryResultNext, (resolvedEntity + 8), outResult);
        return queryResult;
    }

}
