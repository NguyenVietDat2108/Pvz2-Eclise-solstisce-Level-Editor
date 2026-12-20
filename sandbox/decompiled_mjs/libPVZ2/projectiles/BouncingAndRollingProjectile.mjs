/**
 * BouncingAndRollingProjectile extends Projectile
 * Hierarchy: BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class BouncingAndRollingProjectile extends Projectile {
    constructor() {
        super();
        this.lastRowHit = -1;
    }

    getRtClass() {
        if (!BouncingAndRollingProjectile._cachedRtClass) {
            BouncingAndRollingProjectile._cachedRtClass = RtClass.create("BouncingAndRollingProjectile", Projectile.getStaticClass());
            BouncingAndRollingProjectile.registerReflection();
        }
        return BouncingAndRollingProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepSixth() {
        return 1;
    }

    onImpactTarget(target) {
        let queryResult = 0, randomUnit = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, gridCoords = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let props = Projectile.getPropertySheet(this);
        workItemNext = props;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<BouncingAndRollingProjectileProps>workItemNext;
        }
        BoardEntity.getGridCoords(target, gridCoords);
        workItem = localDataNext;
        if (workItem == this.lastRowHit) {
            workItemNext = 0;
        } else {
            this.lastRowHit = workItem;
            localDataAux = this.velocityX;
            Memory.writeFloat32(localDataExtra, this.velocityY);
            localData = this.velocityZ;
            computedMetric = this.velocityY;
            if (computedMetric == 0.0) {
                Engine.executeHelperVariant705(localDataAlt);
                Engine.executeHelperVariant706(localDataAlt);
                Engine.executeHelperVariant124(localDataAlt, (-Memory.readFloat32(workItemNext, 640)));
                queryResult = BouncingAndRollingProjectile.processEscapeRootStepVariant22(localDataAlt, localDataAux);
                Memory.writeFloat32(localDataAux, queryResult);
                Memory.writeFloat32(localDataExtra, computedMetricNext);
                Memory.writeFloat32(localData, computedMetricAlt);
                workItem = localDataNext;
                stepGuard: {
                    if (workItem != 3) {
                        if ((workItem) != 1) {
                            computedMetricAux = 0.5;
                            break stepGuard;
                        }
                        computedMetricAux = Memory.readFloat32(workItemNext, 644);
                    } else {
                        computedMetricAux = 1.0 - Memory.readFloat32(workItemNext, 644);
                    }
                }
                randomUnit = RandomGenerator.nextUnitFloat();
                computedMetricNext = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) > computedMetricAux) ? -1.0 : 1.0;
                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) * computedMetricNext));
                workItem = localDataNext;
                computedMetric = Memory.readFloat32(localDataExtra) * computedMetricNext;
            }
            if ((workItem) != 0) {
                if ((workItem) != 4) {
                    computedMetricNext = (computedMetric > 0.0) ? -1.0 : 1.0;
                    Memory.writeFloat32(localDataExtra, (computedMetricNext * Math.abs(computedMetric)));
                    this.velocityY = computedMetricNext * Math.abs(computedMetric);
                    this.velocityX = localDataAux;
                    this.velocityZ = localData;
                    queryResultNext = super.onImpactTarget(target);
                    this.handleVirtualBouncingAndRollingProjectileStep(target);
                    workItemNext = queryResultNext;
                    return (workItemNext) & 1;
                }
                computedMetricNext = -1.0;
                Memory.writeFloat32(localDataExtra, (computedMetricNext * Math.abs(computedMetric)));
                this.velocityY = computedMetricNext * Math.abs(computedMetric);
                this.velocityX = localDataAux;
                this.velocityZ = localData;
                queryResultNext = super.onImpactTarget(target);
                this.handleVirtualBouncingAndRollingProjectileStep(target);
                workItemNext = queryResultNext;
                return (workItemNext) & 1;
            }
            computedMetricNext = 1.0;
            Memory.writeFloat32(localDataExtra, (computedMetricNext * Math.abs(computedMetric)));
            this.velocityY = computedMetricNext * Math.abs(computedMetric);
            this.velocityX = localDataAux;
            this.velocityZ = localData;
            queryResultNext = super.onImpactTarget(target);
            this.handleVirtualBouncingAndRollingProjectileStep(target);
            workItemNext = queryResultNext;
        }
        return (workItemNext) & 1;
    }

    initializeTrajectory() {
        let result = 0, targetY = 0;
        let computedMetric = 0.0;
        let queryResult = super.initializeTrajectory();
        result = queryResult;
        targetY = Math.floor((this.positionY + -160.0) / 76.0);
        if ((targetY & BitUtils.bitMask(31)) == 0) {
            if ((targetY) < 5) {
                return result;
            }
            computedMetric = -Math.abs(this.velocityY);
            this.velocityY = computedMetric;
            return result;
        }
        computedMetric = Math.abs(this.velocityY);
        this.velocityY = computedMetric;
        return result;
    }

    handleVirtualBouncingAndRollingProjectileStep() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 648);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BouncingAndRollingProjectile", 376);
        }
    }

    static processEscapeRootStepVariant22(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        let targetX = (Memory.readFloat32(target) * zombie.positionX) + (Memory.readFloat32(target, 4) * zombie.positionY);
        return;
    }

}
