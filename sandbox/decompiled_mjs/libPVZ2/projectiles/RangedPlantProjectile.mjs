/**
 * RangedPlantProjectile extends Projectile
 * Hierarchy: RangedPlantProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class RangedPlantProjectile extends Projectile {
    constructor() {
        super();
        this.projectileRange = -1;
        this.traveledDistance = 0.0;
    }

    getRtClass() {
        if (!RangedPlantProjectile._cachedRtClass) {
            RangedPlantProjectile._cachedRtClass = RtClass.create("RangedPlantProjectile", Projectile.getStaticClass());
            RangedPlantProjectile.registerReflection();
        }
        return RangedPlantProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateKinematics(target) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = super.updateKinematics();
        result = queryResult;
        if (target != 0) {
            rtClass = Plant.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) != 0) {
                queryResultNext = (Memory.readInt64(target, 128)).canTransitionToDeath(0, localDataNext);
                this.projectileRange = localData;
                result = queryResultNext;
            }
        }
        return result;
    }

    onBounce() {
        let result = 0, workItem = 0;
        result = this;
        workItem = this.projectileRange;
        if (result.projectileRange != -1) {
            if (result.currentHealth >= workItem) return Board.attachEffectToEntity();
        }
        return result;
    }

    initializeTrajectory() {
        let queryResult = super.initializeTrajectory();
        this.traveledDistance = this.traveledDistance + (this.positionX - this.positionX);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RangedPlantProjectile", 0);
        }
    }

}
