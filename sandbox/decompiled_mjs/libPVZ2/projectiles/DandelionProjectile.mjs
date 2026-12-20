/**
 * DandelionProjectile extends Projectile
 * Hierarchy: DandelionProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class DandelionProjectile extends Projectile {
    constructor() {
        super();
        this.startTime = null;
        this.startVelocityZ = null;
        this.startVelocityX = null;
    }

    getRtClass() {
        if (!DandelionProjectile._cachedRtClass) {
            DandelionProjectile._cachedRtClass = RtClass.create("DandelionProjectile", Projectile.getStaticClass());
            DandelionProjectile.registerReflection();
        }
        return DandelionProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onReachedApex() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        this.startTime = BitUtils.toInt32Bits(timeMgr.curTime);
        this.startVelocityX = this.velocityX;
        this.startVelocityZ = this.velocityZ;
        return result;
    }

    initializeTrajectory(duration) {
        let workItemExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let typeDirectory = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let props = Projectile.getPropertySheet(this);
        typeDirectory = props;
        if (typeDirectory != 0) {
            workItem = rt_dynamic_cast<DandelionProjectileProps>typeDirectory;
        } else {
            workItem = 0;
        }
        workItemNext = BitUtils.toUint32Bits(this.velocityY);
        workItemAlt = this.velocityX;
        workItemAux = this.velocityZ;
        computedMetric = this.velocityY;
        computedMetricNext = Memory.readFloat32(workItem, 640);
        stepGuard: {
            if (computedMetricNext > 0.0) {
                stepGuardSecond: {
                    if (computedMetric < 0.0) {
                        if ((workItemExtra & 8) == 0) break stepGuard;
                        computedMetric = computedMetric + (computedMetricNext * duration);
                        if (computedMetric < 0.0) break stepGuardSecond;
                        workItemNext = 0;
                        break stepGuard;
                    }
                    computedMetric = computedMetric - (computedMetricNext * duration);
                    if (computedMetric <= 0.0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                workItemNext = BitUtils.toUint32Bits(computedMetric);
            }
        }
        computedMetric = Memory.readFloat32(workItem, 660);
        shouldJumpSeventh = false;
        if (computedMetric > 0.0) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetricAlt = this.startTime;
            computedMetricAux = computedMetric + this.startTime;
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            computedMetric = computedMetricAux - computedMetricAlt;
            shouldJumpSixth = false;
            stepGuardThird: {
                shouldJumpFifth = false;
                if (Math.abs(computedMetric) < 0.001) {
                    computedMetric = Memory.readFloat32(workItem, 664);
                } else {
                    computedMetric = (typeDirectory.entityFlags - computedMetricAlt) / computedMetric;
                    shouldJumpFourth = false;
                    if (computedMetric > 0.0) {
                        if (computedMetric >= 1.0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            queryResult = DamageInfo.setDamageFlags(4);
                            computedMetric = this.startVelocityX + (queryResult * (Memory.readFloat32(workItem, 664) - this.startVelocityX));
                            break stepGuardThird;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        computedMetric = this.startVelocityX;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                workItemAlt = BitUtils.toUint32Bits(computedMetric);
            }
        }
        computedMetric = Memory.readFloat32(workItem, 652);
        shouldJumpThird = false;
        if (computedMetric > 0.0) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetricAlt = this.startTime;
            computedMetricAux = computedMetric + this.startTime;
            if (typeDirectory == 0) {
                allocatedBufferNext = Memory.allocate(104);
                Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBufferNext;
            }
            computedMetric = computedMetricAux - computedMetricAlt;
            shouldJumpSecond = false;
            if (Math.abs(computedMetric) < 0.001) {
                computedMetric = Memory.readFloat32(workItem, 656);
            } else {
                computedMetric = (typeDirectory.entityFlags - computedMetricAlt) / computedMetric;
                shouldJumpFirst = false;
                if (computedMetric > 0.0) {
                    if (computedMetric >= 1.0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultNext = DamageInfo.setDamageFlags(4);
                        computedMetric = this.startVelocityZ + (queryResultNext * (Memory.readFloat32(workItem, 656) - this.startVelocityZ));
                        workItemAux = BitUtils.toUint32Bits(computedMetric);
                        this.velocityX = workItemAlt;
                        this.velocityY = workItemNext;
                        this.velocityZ = workItemAux;
                        return super.initializeTrajectory(duration);
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    computedMetric = this.startVelocityZ;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemAux = BitUtils.toUint32Bits(computedMetric);
            }
        }
        this.velocityX = workItemAlt;
        this.velocityY = workItemNext;
        this.velocityZ = workItemAux;
        return super.initializeTrajectory(duration);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DandelionProjectileProps", 672);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DandelionProjectile", 0);
        }
    }

}
