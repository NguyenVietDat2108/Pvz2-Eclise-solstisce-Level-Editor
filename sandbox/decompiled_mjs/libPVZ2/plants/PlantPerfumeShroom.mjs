/**
 * PlantPerfumeShroom extends PlantFramework
 * Hierarchy: PlantPerfumeShroom -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPerfumeShroom extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantPerfumeShroom._cachedRtClass) {
            PlantPerfumeShroom._cachedRtClass = RtClass.create("PlantPerfumeShroom", PlantFramework.getStaticClass());
            PlantPerfumeShroom.registerReflection();
        }
        return PlantPerfumeShroom._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, animRigNext = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            animRig.playWalkAnim();
            animRigNext = Plant.getAnimRig(this.plant);
            result = animRigNext;
            if ((Memory.readInt32(result, 588)) != 14) {
                Memory.writeFloat64((result + 588), 7e-323);
            }
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let animRig = 0, animRigNext = 0, queryResultNext = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            result = animRig;
            if ((Memory.readInt32(result, 588)) == 14) {
                animRigNext = Plant.getAnimRig(this.plant);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
                animRigNext.playEatAnim(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRef);
                Memory.writeInt32(this.plant + 200, Number.MAX_VALUE);
                result = queryResultNext;
            }
        }
        return result;
    }

    getPlantTargetGroupMask() {
        return 15;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                this.processPerfumeShroomStepSecondary();
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = this;
        if (workItemAux == 6) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack", 6);
            result = queryResult;
            if (result == 0) {
                queryResultNext = this.plant.isActionReadyToFire(1, (((Memory.readInt32(this.plant + 40)) >> 2) & 1));
                Memory.writeInt32(this.plant + 40, ((Memory.readInt32(this.plant + 40)) | 4));
                result = queryResultNext;
            }
        }
        return result;
    }

    static getStaticClass() {
        if (!ComponentPropagatedBurst._cachedRtClass) {
            ComponentPropagatedBurst._cachedRtClass = RtClass.create("ComponentPropagatedBurst", PlantFramework.getStaticClass());
            ComponentPropagatedBurst.registerReflection();
        }
        return ComponentPropagatedBurst._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PropagationShape", 192);
        }
    }

    static processPerfumeShroomStep(zombie, target) {
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0;
        Memory.writeInt64(zombie, 104, target.gridCol);
        result = zombie;
        if ((result + 64) != target) {
            workItem = (((target.velocityX) & 1) != 0) ? target.maxBaseHealth : ((target + 56) + 1);
            workItemNext = (((target.velocityX) & 1) == 0) ? ((target.velocityX) >> 1) : target.velocityZ;
            queryResult = StringUtils.assign((zombie + 120), workItem, workItemNext);
            result = queryResult;
        }
        Memory.writeInt32(zombie, 112, (target.prevPositionX));
        Memory.writeUint8(zombie, 144, (Memory.readUint8(target, 80)));
        Memory.writeUint8(zombie, 145, (Memory.readUint8(target, 81)));
        Memory.writeInt32(zombie, 148, (Memory.readInt32(target, 84)));
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPerfumeShroomProps", 544);
        }
    }

    processPerfumeShroomStepSecondary() {
        let computedMetric = {};
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        let rtClass = this.getStaticClass();
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        let props = this.getProps();
        PlantPerfumeShroom.processPerfumeShroomStep(queryResult, (props + 456));
        let queryResultNext = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        localData = 10;
        Engine.executeHelperVariant84(queryResultNext, queryResult, entityWeakRefNext, computedMetric);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PlantPerfumeShroomProps>resolvedEntity;
        }
        return resolvedEntity;
    }

}
