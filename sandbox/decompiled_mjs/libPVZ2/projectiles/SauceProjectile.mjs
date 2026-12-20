/**
 * SauceProjectile extends Projectile
 * Hierarchy: SauceProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class SauceProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!SauceProjectile._cachedRtClass) {
            SauceProjectile._cachedRtClass = RtClass.create("SauceProjectile", Projectile.getStaticClass());
            SauceProjectile.registerReflection();
        }
        return SauceProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        if (target != 0) {
            rtClass = PlantGroup.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                queryResult = SauceProjectile.processSauceProjectileStepFourth(target);
                if ((queryResult & 1) != 0) {
                    SauceProjectile.processSauceProjectileStepFifth(target, 16, Number.MAX_VALUE, 0.5);
                    this.checkCollisions(target);
                }
            }
        }
        return 1;
    }

    static processUltomatoStepTertiary(zombie, target, duration, targetX, targetY) {
        let workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        workItem = target;
        computedMetric = targetY;
        if (computedMetric != 0.0) {
            SauceProjectile.processUltomatoStepSixth((zombie + 400), (workItem), computedMetricNext);
        }
        return SauceProjectile.processUltomatoStepFifth((zombie + 400), zombie, (workItem), duration, targetX);
    }

    static processSauceProjectileStep(zombie) {
        let enterBranchFirst = false;
        let eatTarget = 0, queryResult = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0;
        if ((zombie.gridItemPropsRef) == 0) {
            eatTarget = (Memory.readInt64(zombie, 128)).findEatTarget();
            if ((eatTarget & 1) == 0) {
                enterBranchFirst = false;
                while (true) {
                    if (enterBranchFirst || (Memory.readInt64(SauceProjectile.staticDescriptorPrimary) != 0)) {
                        if (!enterBranchFirst) {
                            if ((zombie.zombieRuntimeFlags) != 0) {
                                return 0;
                            }
                        }
                        enterBranchFirst = false;
                        if (((zombie.gridCol) & BitUtils.bitMask(2)) != 0) return 0;
                        workItem = Memory.readInt64(zombie, 480);
                        workItemNext = zombie + 400;
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                            workItem = Memory.readInt64(zombie, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        queryResult = (Memory.readInt64(zombie, 128)).requestIdleState();
                        if ((queryResult & 1) == 0) return 0;
                        workItem = Memory.readInt64(zombie, 480);
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                            workItem = Memory.readInt64(zombie, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        return (Memory.readInt64(zombie, 128)).requestWarpingInState();
                    }
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
                    Memory.writeInt64((allocatedBuffer + 16), 0);
                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                    Memory.writeInt64((allocatedBuffer + 40), 0);
                    Memory.writeInt64(workItemNext, 208, allocatedBuffer);
                    Memory.writeInt32(allocatedBuffer, 56, 1);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
                    Memory.writeUint8(allocatedBuffer, 60, 0);
                    if ((zombie.zombieRuntimeFlags) == 0) {
                        enterBranchFirst = true;
                        continue;
                    }
                    break;
                }
            }
        }
        return 0;
    }

    static processUltomatoStepFifth(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = zombie;
        if (fx0 > 0.0) {
            computedMetric = zombie.positionZ;
            workItemAlt = workItem;
            computedMetricNext = Number.MAX_VALUE;
            if (duration != computedMetricNext) {
                timeMgr = TimeManager.getInstance();
                computedMetricNext = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + workItemAlt)) != 0) {
                if (Memory.readFloat32((computedMetric + (workItemAlt << 4)) + 4) >= computedMetricNext) {
                    return result;
                }
            }
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            workItemExtra = computedMetric + (workItem << 4);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            Memory.writeInt32(workItemExtra, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 4, computedMetricNext);
            Memory.writeUint8(Memory.readInt64(zombie, 80), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 8)) + workItemAlt, 1);
            if (targetX != 0.0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBufferNext;
                }
                Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 8, (workItemNext.entityFlags + targetX));
            }
            return PlantUltomato.processPlanttargetSquid(target, (workItem));
        }
        return result;
    }

    static processSauceProjectileStepSecondary(zombie) {
        return (Memory.readInt64(zombie, 128)).onProjectileBlocked();
    }

    static processUltomatoStepSixth(zombie, target, duration) {
        Memory.writeFloat32((zombie.positionZ + (target << 4)) + 12, duration);
        return;
    }

    static processSauceProjectileStepTertiary(zombie, target, duration, targetX) {
        let computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = target;
        workItemAux = Memory.readInt64(zombie, 136);
        if (((Memory.readInt64(result, 144) - Memory.readInt64(result, 136)) >> 3) >= 2) {
            workItemNext = 1;
            workItemAlt = 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemAux + workItemAlt);
                computedMetric = SauceProjectile.processUltomatoStepTertiary(resolvedEntity, (workItem), duration, targetX, 0.0);
                result = computedMetric;
                workItemNext = workItemNext + 1;
                workItemAlt = workItemAlt + 8;
                workItemAux = Memory.readInt64(zombie, 136);
            } while (((Memory.readInt64(zombie, 144) - workItemAux) >> 3) > workItemNext);
        }
        return result;
    }

    static processSauceProjectileStepFourth(zombie) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = SauceProjectile.processSauceProjectileStep(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    return 0;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 1;
    }

    static processSauceProjectileStepFifth(zombie, target, duration, targetX) {
        let queryResult = 0, computedMetric = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let entityWeakRef = 0;
        result = zombie;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie, 136);
        workItemAux = Memory.readInt64(zombie, 144);
        if (Memory.readInt64(result, 136) != Memory.readInt64(result, 144)) {
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                queryResult = SauceProjectile.processSauceProjectileStepSecondary(resolvedEntity);
                result = queryResult;
                if ((result & 1) == 0) return result;
                workItemAlt = workItemAlt + 8;
            } while (workItemAux != workItemAlt);
        }
        workItem = (workItemNext) - 1;
        if (workItem <= 15) {
            workItemAlt = 22;
            computedMetric = Memory.readInt32(SauceProjectile.staticDescriptorPrimary + (workItem << 2)) + SauceProjectile.staticDescriptorPrimary;
            stepGuard: {
                if (!(computedMetric == 0)) {
                    if (computedMetric == 1) break stepGuard;
                    if ((computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8) || (computedMetric == 9) || (computedMetric == 10) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13)) return result;
                    if (computedMetric == 5) {
                        workItemAlt = 20;
                        break stepGuard;
                    }
                    if (computedMetric == 14) {
                        workItemAlt = 23;
                        break stepGuard;
                    }
                    if (computedMetric == 15) {
                        workItemAlt = 24;
                        break stepGuard;
                    }
                    return result;
                }
                workItemAlt = 21;
            }
            resolvedEntity = Memory.readInt64(zombie, 136);
            if (Memory.readInt64(zombie, 144) == resolvedEntity) {
                WeakRef.initEmpty();
            } else {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRef, resolvedEntity);
            }
            isMatch = WeakRef.isValid(entityWeakRef);
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                SauceProjectile.processUltomatoStepTertiary(resolvedEntity, (workItemNext), duration, targetX, 0.0);
            }
            SauceProjectile.processSauceProjectileStepTertiary(zombie, (workItemAlt), duration, targetX);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        }
        return result;
    }

}
