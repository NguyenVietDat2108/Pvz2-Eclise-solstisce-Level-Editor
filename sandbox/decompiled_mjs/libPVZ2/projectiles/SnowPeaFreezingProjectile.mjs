/**
 * SnowPeaFreezingProjectile extends Projectile
 * Hierarchy: SnowPeaFreezingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class SnowPeaFreezingProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!SnowPeaFreezingProjectile._cachedRtClass) {
            SnowPeaFreezingProjectile._cachedRtClass = RtClass.create("SnowPeaFreezingProjectile", Projectile.getStaticClass());
            SnowPeaFreezingProjectile.registerReflection();
        }
        return SnowPeaFreezingProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let workItemSeventh = 0, queryResultAux = 0;
        let gridCoords = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let props = 0, rtClass = 0, rtClassNext = 0, queryResult = 0, rtClassAlt = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let targetX = 0.0, targetY = 0.0, computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let propsNext = Projectile.getPropertySheet(this);
        workItemAlt = target;
        workItemAux = propsNext;
        if (workItemAux != 0) {
            workItemSeventh = rt_dynamic_cast<SnowPeaFreezingProjectileProps>workItemAux;
            if (((workItemSeventh != null) & 1) != 0) {
                localDataAlt = 0;
                localDataNext = 0;
                props = Projectile.getPropertySheet(this);
                workItemAux = props;
                workItemSixth = Memory.readInt64((Memory.readInt64(props)) + 32);
                targetX = this.positionX;
                targetY = this.positionY;
                computedMetric = this.positionZ;
                if (workItemFifth.velocityX == 0) {
                    rtClass = RtClass.create();
                    Memory.writeInt64(workItemFifth, 56, rtClass);
                    rtClassNext = ProjectilePropertySheet.getStaticClass();
                    rtClass.initializeRtClass("SnowPeaFreezingProjectileProps", rtClassNext, SnowPeaFreezingProjectileProps.createInstance);
                    SnowPeaFreezingProjectile.registerReflection();
                    workItemExtra = rtClass;
                }
                queryResult = FunctionPointer.invoke(workItemSixth)(workItemAux);
                localData = targetX;
                BoardEntity.getGridCoords(target, ((targetY - computedMetric) + -38.0), -38.0, Memory.readFloat32((((queryResult & 1) != 0) ? workItemAux : 0) + 640), localDataExtra);
                BoardEntity.getGridCoords(target, gridCoords);
                Engine.executeHelperVariant192(localDataNext, 2, localData, localDataFifth, localDataAux);
                if (workItemExtra != workItemFifth) {
                    do {
                        workItemAux = Memory.readInt64(workItemExtra);
                        if (workItemAux != 0) {
                            rtClassAlt = Zombie.getStaticClass();
                            isMatch = workItemAux.isInstanceOf(rtClassAlt);
                            result = isMatch;
                            if (workItemAux != target) {
                                if ((((result) ^ 1) & 1) == 0) {
                                    queryResultNext = Engine.executeHelperVariant176(this);
                                    if (queryResultNext != 0) {
                                        queryResultAlt = Engine.executeHelperVariant176(this);
                                        workItem = workItemAux.entityFlags;
                                        workItemNext = Memory.readInt32(queryResultAlt, 36);
                                        shouldJumpFirst = false;
                                        if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                                            if (((workItem) & 1) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                        enterBranchSecond = Boolean(shouldJumpFirst);
                                        if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
                                            enterBranchThird = Boolean(enterBranchSecond);
                                            if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                                                this.processSnowPeaFreezingProjectileStep(workItemAux);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        workItemExtra = workItemExtra + 8;
                    } while (workItemFifth != workItemExtra);
                }
                queryResultAux = super.onImpactTarget(target);
                result = localDataNext;
                workItemAlt = queryResultAux;
                if (result != 0) {
                    localDataAlt = result;
                    Memory.release(result);
                }
                return (workItemAlt) & 1;
            }
        }
        let queryResultExtra = super.onImpactTarget(target);
        result = queryResultExtra;
        return (result) & 1;
        return (workItemAlt) & 1;
    }

    static processProjectileStep(zombie, target) {
        let queryResult = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64((Memory.readInt64(result)) + 8) != Memory.readInt64(Memory.readInt64(result))) {
            workItemNext = 0;
            workItemAlt = 0;
            workItemAux = 945986875574848801;
            workItemExtra = 624;
            workItemFifth = 12297829382473034411;
            workItemSixth = 4022730752;
            computedMetric = 2.3283064e-10;
            computedMetricNext = 0.0;
            do {
                queryResult = RandomGenerator.getGlobal();
                computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemAux) >> 64;
                computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricAlt >> 1) * workItemExtra)) << 3));
                computedMetricExtra = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemAux) >> 64;
                computedMetricFifth = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricExtra >> 1) * workItemExtra)) << 3));
                workItemSeventh = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricFifth) ^ (workItemSeventh >> 1)));
                Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricAlt >> 1) * workItemExtra)));
                workItemEighth = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
                workItemNinth = 2636928640 & ((workItemEighth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
                workItemTenth = workItemSixth & ((workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
                workItemSlot11 = workItemTenth ^ (workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
                computedMetricSixth = Memory.readFloat32((Memory.readInt64(workItem) + workItemNext) + 8) - Memory.readFloat32((Memory.readInt64(workItem) + workItemNext) + 4);
                computedMetricSeventh = Memory.readFloat32((Memory.readInt64(workItem) + workItemNext) + 4) + (computedMetricSixth * (((workItemSlot11 ^ (workItemSlot11 >> 18)) * computedMetric) + computedMetricNext));
                computedMetricEighth = Engine.executeHelperVariant151(target, (Memory.readInt32(Memory.readInt64(workItem) + workItemNext)), computedMetricSeventh, 0.0, (((workItemSlot11 ^ (workItemSlot11 >> 18)) * computedMetric) + computedMetricNext));
                computedMetricNinth = ((Memory.readInt64((Memory.readInt64(zombie)) + 8) - Memory.readInt64(Memory.readInt64(zombie))) >> 2) * workItemFifth;
                result = computedMetricEighth;
                workItem = Memory.readInt64(zombie);
                workItemNext = workItemNext + 12;
                workItemAlt = workItemAlt + 1;
            } while (computedMetricNinth > workItemAlt);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SnowPeaFreezingProjectileProps", 648);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SnowPeaFreezingProjectile", 376);
        }
    }

    processSnowPeaFreezingProjectileStep(target) {
        let queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        Memory.fill((localDataFifth + 16), 0, 108);
        let queryResult = Engine.executeHelperVariant176(this);
        localDataFifth = queryResult;
        let props = Projectile.getPropertySheet(this);
        SnowPeaFreezingProjectile.processProjectileStep(computedMetric, localDataFifth);
        target.onImpactTarget(localDataFifth);
        if (target != 0) {
            workItem = localDataExtra;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataAux;
            } else {
                result = target;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

}
