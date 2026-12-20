/**
 * PlantPeanut extends PlantPeashooter
 * Hierarchy: PlantPeanut -> PlantPeashooter -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPeanut extends PlantPeashooter {
    constructor() {
        super();
        this.shieldHealth = null;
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

    initializeFramework() {
        this.shieldHealth = -1.0;
        return this.getAsPlantAnimRig_Peanut(0.0);
    }

    getZombieEatSound() {
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Chomp_Soft", 0.0);
        return computedMetric;
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0, animRig = 0, workItemAux = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let targetX = 0, localData = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = this;
        workItemNext = context;
        workItemAlt = target;
        if ((queryResult & 1) != 0) {
            workItem = 0;
        } else {
            queryResultNext = Plant.updateCombatCooldowns(this.plant, target, (workItemNext));
            animRig = Plant.getAnimRig(this.plant);
            workItem = queryResultNext;
            workItemNext = animRig;
            workItemAux = rt_dynamic_cast<PlantAnimRig_Peanut>workItemNext;
            if ((Memory.readUint8(workItemAux, 1060)) != 0) {
                targetX = workItem.positionX;
                Memory.writeFloat32(localData, (workItem.positionY + 20.0));
                workItem.onPlantDamaged(targetX, (workItem.positionY + 20.0), 20.0);
            }
        }
        return workItem;
    }

    onActionCooldownReset() {
        let computedMetric = 0.0;
        let animRig = Plant.getAnimRig(this.plant);
        computedMetric = ((Memory.readInt32(animRig, 652)) > 1) ? 2.0 : 1.0;
        return animRig;
    }

    activatePlantFood() {
        let localData = 0;
        Engine.executeHelperVariant576(this.plant);
        Memory.writeInt32(this.plant + 156, 5);
        super.activatePlantFood();
        let props = this.getProps();
        let animRig = Plant.getAnimRig(this.plant);
        let queryResult = animRig.getArmParticleLayerName(0);
        PlantPeanut.initialize(this.plantfood, Memory.readInt32(props, 452), Memory.readFloat32(props, 84), queryResult);
        localData = Memory.readInt64(this.classDescriptor + 968);
        let queryResultNext = this.getPeanutProps();
        return FunctionPointer.invoke(localData)(this, localData, Memory.readFloat32(queryResultNext, 456));
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let healthThresholdNext = 0, queryResult = 0;
        let shouldJumpFirst = false;
        let result = 0;
        let healthThreshold = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, damageInfoNext = 0, localDataTenth = 0;
        shouldJumpFirst = false;
        if (this.shieldHealth > 0.0) {
            DamageInfo.initialize(damageInfoNext, damageInfo);
            healthThreshold = ((this.shieldHealth - Memory.readFloat32(damageInfo, 8)) < 0.0) ? (-(this.shieldHealth - Memory.readFloat32(damageInfo, 8))) : 0.0;
            healthThresholdNext = this.getAsPlantAnimRig_Peanut(Math.max((this.shieldHealth - Memory.readFloat32(damageInfo, 8)), 0.0), (-(this.shieldHealth - Memory.readFloat32(damageInfo, 8))), 0.0);
            result = healthThresholdNext;
            if (this.shieldHealth <= 0.0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                localData = 0;
            }
        } else {
            queryResult = DamageInfo.initialize(outResult, damageInfo);
            return queryResult;
            Memory.writeFloat32(localData, healthThreshold);
        }
        Memory.writeInt64(outResult, 16, localDataNext);
        Memory.writeBlock128(outResult, Memory.readBlock128(damageInfoNext));
        localDataAux = 0;
        Memory.writeInt64(outResult, 40, localDataAux);
        Memory.writeBlock128(outResult + 24, Memory.readBlock128(localDataAlt));
        localDataAlt = 0;
        Memory.writeInt64(outResult, 64, localDataFifth);
        Memory.writeBlock128(outResult + 48, Memory.readBlock128(localDataExtra));
        localDataFifth = 0;
        Memory.writeInt64(outResult, 88, localDataSeventh);
        Memory.writeBlock128(outResult + 72, Memory.readBlock128(localDataSixth));
        localDataExtra = 0;
        Memory.writeInt64(outResult, 112, localDataNinth);
        localDataSeventh = 0;
        localDataSixth = 0;
        localDataEighth = 0;
        Memory.writeBlock128(outResult + 96, Memory.readBlock128(localDataEighth));
        localDataNinth = 0;
        Memory.writeInt32(outResult, 120, localDataTenth);
        return result;
    }

    getEffectiveAttackDamage() {
        let result = 0;
        result = this;
        if (result.shieldHealth > 0.0) {
            return result.getAsPlantAnimRig_Peanut(0.0);
        }
        return Engine.executeHelperVariant574(Memory.readInt64(result, 8), 68719476736, 0);
    }

    getEffectiveSplashDamage() {
        let result = 0;
        result = this;
        if (result.shieldHealth > 0.0) {
            result.getEffectiveAttackDamage();
            return 1;
        }
        return 0;
    }

    getAsPlantAnimRig_Peanut(duration) {
        let animRig = 0, queryResult = 0, healthThreshold = 0, healthThresholdNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0;
        Memory.writeFloat32(localData, duration);
        result = this;
        computedMetricNext = duration;
        if (result.shieldHealth != computedMetricNext) {
            localDataNext = 0;
            this.shieldHealth = Memory.readInt32((computedMetricNext > 0.0) ? computedMetric : localDataNext);
            animRig = Plant.getAnimRig(this.plant);
            workItem = animRig;
            if (workItem != 0) {
                workItem = rt_dynamic_cast<PlantAnimRig_Peanut>workItem;
            }
            queryResult = this.getPeanutProps();
            healthThreshold = ((Memory.readFloat32(queryResult, 456) - this.shieldHealth) / Memory.readFloat32(queryResult, 456)) * 3.0;
            healthThresholdNext = PlantPeanut.updatePlantfoodHelmet2Layer(workItem, (this.shieldHealth > 0.0), healthThreshold, healthThreshold, this.shieldHealth, 3.0, (Memory.readFloat32(queryResult, 456) - this.shieldHealth));
            result = healthThresholdNext;
        }
        return result;
    }

    static initialize(zombie, target, duration, targetX) {
        let result = 0, workItem = 0, timeMgr = 0;
        Memory.writeFloat32(zombie, (target / duration));
        result = zombie;
        workItem = target;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 8, 0);
        Memory.writeInt32(zombie, 12, (workItem));
        Memory.writeFloat32(zombie, 20, targetX);
        Memory.writeInt32(zombie, 4, (BitUtils.toInt32Bits(timeMgr.curTime)));
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PeashooterProps", 456);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PeashooterPlantfood", 28);
        }
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PeashooterProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantPeanut.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantPeanut.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantPeanut.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 456, rtClassNext);
                rtClassAlt = PlantPropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("PeashooterProps", rtClassAlt, PeashooterProps.createInstance);
                PlantPeanut.registerReflection();
                workItem = Memory.readInt64(workItemAux, 456);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PeanutProps", workItem, PeanutProps.createInstance);
            PlantPeanut.registerReflectionVariant3();
            result = Memory.readInt64(PlantPeanut.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PeanutProps", 464);
        }
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantPeanut.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantPeanut.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantPeanut.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 464, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantPeashooter", rtClassAlt, PlantPeashooter.createInstance);
                PlantPeanut.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 464);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantPeanut", workItem, PlantPeanut.createInstance);
            PlantPeanut.registerReflectionVariant4();
            result = Memory.readInt64(PlantPeanut.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPeanut", 48);
        }
    }

    getPeanutProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantPeanut.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static updatePlantfoodHelmet2Layer(zombie, target, context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = context;
        workItemNext = target;
        if ((workItemNext & 1) != 0) {
            if ((Memory.readInt32(zombie, 1064)) == (workItem)) return result;
        }
        Memory.writeInt32(zombie, 1064, (workItem));
        PopAnimRig.setLayerVisible(zombie, "Plantfood_Helmet2", (((workItem) == 0) & (workItemNext)));
        if (((workItemNext) & 1) != 0) {
        }
        PopAnimRig.setLayerVisible(zombie, localDataNext);
        let allocatedBuffer = Memory.allocate(32);
        localDataAlt = allocatedBuffer;
        Memory.writeBlock128(allocatedBuffer + 9, Memory.readBlock128("Plantfood_Helmet2_damage1" + 9));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
        if (((workItemNext) & 1) != 0) {
        }
        let queryResult = PopAnimRig.setLayerVisible(zombie, localDataNext);
        result = queryResult;
        if ((localDataNext & 1) != 0) {
            queryResultNext = Memory.release(localDataAlt);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Peanut", 1072);
        }
    }

}
