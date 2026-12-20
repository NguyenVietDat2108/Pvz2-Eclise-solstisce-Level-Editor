/**
 * SnowballProjectile extends Projectile
 * Hierarchy: SnowballProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class SnowballProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!SnowballProjectile._cachedRtClass) {
            SnowballProjectile._cachedRtClass = RtClass.create("SnowballProjectile", Projectile.getStaticClass());
            SnowballProjectile.registerReflection();
        }
        return SnowballProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    spawnImpactEffect(target) {
        let rtClass = 0, isMatch = 0, props = 0, workItemAux = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, workItemExtra = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localData = 0;
        localDataNext = 0;
        Memory.fill((localData + 16), 0, 108);
        this.populateDamagePayload(localData);
        resolvedEntity = this;
        stepGuard: {
            if (target != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = target.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    props = Projectile.getPropertySheet(this);
                    resolvedEntity = props;
                    if (resolvedEntity != 0) {
                        workItemAux = rt_dynamic_cast<SnowballProjectileProps>resolvedEntity;
                        workItemExtra = arm64_logic_nzcv32((workItemAux != null) & 1);
                        workItemAlt = ((workItemExtra & 4) == 0) ? resolvedEntity : 0;
                    } else {
                        workItemAlt = 0;
                    }
                    workItemNext = queryResult;
                    resolvedEntity = WeakRef.resolve(target + 1088);
                    if (Memory.readFloat32(workItemNext, 84) != 1.0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                        computedMetricNext = Memory.readFloat32(localDataNext);
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        Memory.writeFloat32(localDataNext, (computedMetricNext * Memory.readFloat32(resolvedEntity, 84)));
                        WeakRef.clear(entityWeakRef);
                        break stepGuard;
                    }
                    if (Memory.readFloat32(workItemAlt, 640) > 0.0) {
                        rtClassNext = ZombieGeneralBase.getStaticClass();
                        isMatchNext = target.isInstanceOf(rtClassNext);
                        if ((isMatchNext & 1) == 0) {
                            queryResultNext = SnowballProjectile.processSnowballProjectileStep(target, 0);
                            computedMetric = (((workItemExtra & 4) == 0) && (((workItemExtra >> 3) & 1) == (workItemExtra & 1))) ? Memory.readFloat32(workItemAlt, 644) : (Memory.readFloat32(workItemAlt, 640) * (target.maxHealth + queryResultNext));
                            if (computedMetric > Memory.readFloat32(localDataNext)) {
                                Memory.writeFloat32(localDataNext, computedMetric);
                            }
                        }
                    }
                }
            }
        }
        target.onImpactTarget(localData);
        if (target != 0) {
            workItemExtra = arm64_sub_nzcv64(localDataSixth, target);
            workItem = localDataSixth;
            if ((workItemExtra & 4) == 0) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItemExtra = arm64_sub_nzcv64(target, resolvedEntity);
                    workItem = resolvedEntity;
                } while ((workItemExtra & 4) == 0);
                result = localDataFifth;
            } else {
                result = target;
            }
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SnowballProjectileProps", 648);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SnowballProjectile", 376);
        }
    }

    static processSnowballProjectileStep(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 536);
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie, 544);
        computedMetric = 0.0;
        if (Memory.readInt64(result, 536) != Memory.readInt64(result, 544)) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                stepGuard: {
                    if (((workItemNext) & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        if ((Memory.readUint8(resolvedEntity, 53)) != 0) break stepGuard;
                    }
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    computedMetric = computedMetric + resolvedEntity.gridRow;
                }
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        return computedMetricNext;
    }

}
