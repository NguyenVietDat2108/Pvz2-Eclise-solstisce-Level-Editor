/**
 * ZombieZoybeanPodBasic extends ZombieBasic
 * Hierarchy: ZombieZoybeanPodBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZoybeanPodBasic extends ZombieBasic {
    constructor() {
        super();
        this.plantFamilies = [];
        this.resistancePiercingOverride = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieZoybeanPodBasic.ClassDescriptor;
        this.secondaryInterface = ZombieZoybeanPodBasic.ClassDescriptor + 1680;
        workItemNext = this.plantFamilies;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.plantFamilies;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieZoybeanPodBasic.ClassDescriptor;
        this.secondaryInterface = ZombieZoybeanPodBasic.ClassDescriptor + 1680;
        workItemNext = this.plantFamilies;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.plantFamilies;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    isFriendlyZomboid(target, duration) {
        let queryResult = 0;
        let result = 0, workItem = 0;
        result = this.plantFamilies;
        workItem = target;
        if (result != workItem) {
            queryResult = Engine.invokeAssignHelperVariant2(result, Memory.readInt64(workItem), Memory.readInt64(workItem, 8));
            result = queryResult;
        }
        this.resistancePiercingOverride = duration;
        return result;
    }

    canDropArmNow() {
        return 0;
    }

    canShrinkToDeath() {
        return 0;
    }

    onShrunk() {
        return 0;
    }

    enterStateElectrocute() {
        let queryResult = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        computedMetric = Memory.readFloat32(resolvedEntityNext, 228);
        resolvedEntity = WeakRef.resolve(resolvedEntity);
        localDataNext = 0;
        localData = 0;
        localDataNext = 6;
        let queryResultNext = Engine.executeHelperVariant34(this.attachedEffects, localDataNext);
        let workItem = resolvedEntity;
        resolvedEntity = queryResultNext;
        computedMetricNext = Memory.readFloat32(workItem, 232);
        this.getShockEffectPamName(localDataNext);
        Engine.invokeIsValidHelperVariant2(localDataNext, entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        PropsResolver.getEffect_PopAnim(resolvedEntity, resolvedEntityNext);
        WeakRef.clear(entityWeakRef, 1.5);
        computedMetric = computedMetric * 1.5;
        computedMetricNext = -computedMetricNext;
        let computedMetricAux = this.processAnimationSecondary(resolvedEntity, 1, computedMetricAlt, elapsedDuration, 0.0);
        return computedMetricAux;
    }

    playAshDeathEffect() {
        let queryResult = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        computedMetric = Memory.readFloat32(resolvedEntityNext, 228);
        resolvedEntity = WeakRef.resolve(resolvedEntity);
        localDataNext = 0;
        localData = 0;
        localDataNext = 6;
        let queryResultNext = Engine.executeHelperVariant34(this.attachedEffects, localDataNext);
        let workItem = resolvedEntity;
        resolvedEntity = queryResultNext;
        computedMetricNext = Memory.readFloat32(workItem, 232);
        this.getAshEffectPamName(localDataNext);
        Engine.invokeIsValidHelperVariant2(localDataNext, entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        PropsResolver.getEffect_PopAnim(resolvedEntity, resolvedEntityNext);
        WeakRef.clear(entityWeakRef, 1.5);
        computedMetric = computedMetric * 1.5;
        computedMetricNext = -computedMetricNext;
        let computedMetricAux = this.processAnimationSecondary(resolvedEntity, 1, computedMetricAlt, elapsedDuration, 0.0);
        return computedMetricAux;
    }

    buildMeleeAttackDamage(outResult) {
        let queryResult = 0;
        let result = 0;
        super.buildMeleeAttackDamage();
        result = outResult + 96;
        if (result != this.plantFamilies) {
            queryResult = Engine.invokeAssignHelperVariant2(result, this.plantFamilies, this.cachedHandle);
            result = queryResult;
        }
        Memory.writeInt32(outResult, 120, this.resistancePiercingOverride);
        return result;
    }

    static processEntityLogicFourth(zombie, duration) {
        let queryResult = 0, props = 0, propsNext = 0, computedMetricAux = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        computedMetricAlt = duration;
        if ((Memory.readUint8(result, 92)) == 0) {
            PropsResolver.getEffect_PopAnim(zombie);
            queryResult = ZombieZoybeanPodBasic.processEntityLogicVariant20();
            Memory.writeFloat32(zombie, 88, computedMetricNext);
            props = PropsResolver.getEffect_PopAnim(zombie, (queryResult / zombie.renderScale), (computedMetric / zombie.renderScale), zombie.renderScale);
            Memory.writeFloat32(localData, ((queryResult / zombie.renderScale) * computedMetricNext));
            Memory.writeFloat32(localDataNext, ((computedMetric / zombie.renderScale) * computedMetricNext));
            ZombieZoybeanPodBasic.processBoardEntityConditionTargetLogicSixth(props, localData);
            propsNext = PropsResolver.getEffect_PopAnim(zombie);
            computedMetricAux = propsNext.onPositionUpdated((Memory.readFloat32(zombie, 84) * zombie.renderScale), zombie.renderScale);
            result = computedMetricAux;
        }
        return result;
    }

    static processEntityLogicVariant20(zombie) {
        Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.prevPositionX);
        let computedMetric = Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), zombie.prevPositionY, zombie.prevPositionY);
        return computedMetric;
    }

    static processBoardEntityConditionTargetLogicSixth(zombie, target) {
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readFloat32(target));
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (Memory.readFloat32(target, 4) - Memory.readFloat32(target, 8)), Memory.readFloat32(target, 8));
        Memory.writeFloat32(zombie, 48, queryResult);
        Memory.writeFloat32(zombie, 52, queryResultNext);
        return queryResultNext;
    }

    static processVaseLogicVariant10(zombie) {
        let queryResultNext = 0, queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie + 40);
        result = resolvedEntityNext;
        workItem = zombie + 40;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = ZombieZoybeanPodBasic.processEntityLogicVariant57(workItem, localDataNext, computedMetric);
                result = queryResultNext;
                if (localDataNext != 0) {
                    Memory.writeBlock128(zombie + 156, Memory.readBlock128(localData));
                }
            }
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZoybeanPodBasic.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZoybeanPodBasic.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZoybeanPodBasic.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZoybeanPodBasic", workItem, ZombieZoybeanPodBasic.createInstance);
            ZombieZoybeanPodBasic.registerReflection();
            result = Memory.readInt64(ZombieZoybeanPodBasic.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZoybeanPodBasic", 1136);
        }
    }

    static processAnimationSecondary(zombie, target, context, duration, targetX, targetY) {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localData, duration);
        Memory.writeFloat32(localDataNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        PropsResolver.getEffect_PopAnim(target);
        ZombieZoybeanPodBasic.processBoardEntityConditionTargetLogicEighth(0.0, 0.0);
        Engine.invokeGetEffect_PopAnimHelperVariant3(target, "animation", 2);
        workItem = context;
        target.destroyAndFree(zombie, localData, 1);
        PropsResolver.getEffect_PopAnim(target);
        let queryResult = Engine.invokeGetInstanceHelperVariant2();
        Engine.executeHelperVariant83(queryResult, ((workItem) & 1));
        let props = PropsResolver.getEffect_PopAnim(target);
        Memory.writeInt32(props, 16, ((props.standaloneEffectFlags) | 4));
        ZombieZoybeanPodBasic.processVaseLogicVariant10();
        Zombie.getFacingMultiplier(zombie + 560);
        let queryResultNext = ZombieZoybeanPodBasic.processEntityLogicFourth(target);
        return queryResultNext;
    }

    static processEntityLogicVariant57(zombie, target, outResult) {
        let targetX = 0, computedMetricNext = 0, queryResult = 0, computedMetricAlt = 0, computedMetricAux = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        Memory.writeUint8(target, 0);
        result = zombie;
        if (((result.gridCol) & 1) == 0) {
            Memory.writeInt64(outResult, 0);
            Memory.writeInt64(outResult, 8, 0);
        } else {
            targetX = simd_pack_f32x2((result.positionX + -400.0), (result.positionY + -395.0));
            computedMetric = simd_fcvtzs_2s(targetX);
            Memory.writeBlock128(localData, computedMetric);
            Memory.writeFloat64(outResult, computedMetric);
            Memory.writeFloat64(outResult, 8, 8.487983167814e-312);
            computedMetricNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0, simd_pack_f32x2(-400.0, -395.0));
            queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0);
            computedMetricAlt = (BitUtils.bitCast(Memory.readBlock128(localData))) * computedMetricNext;
            computedMetricAux = (BitUtils.bitCast(Memory.readFloat32(localDataNext))) * queryResult;
            Memory.writeInt32(outResult, computedMetricAlt);
            Memory.writeInt32(outResult, 4, computedMetricAux);
            Memory.writeInt32(outResult, 8, (computedMetricNext * 800.0));
            Memory.writeInt32(outResult, 12, (queryResult * 400.0));
            Memory.writeUint8(target, 1);
            result = queryResult;
        }
        return result;
    }

    static processBoardEntityConditionTargetLogicEighth(zombie, duration, targetX) {
        Memory.writeFloat32(zombie, 216, duration);
        Memory.writeFloat32(zombie, 220, targetX);
        return Engine.invokeResolveHelperVariant4(zombie);
    }

}
