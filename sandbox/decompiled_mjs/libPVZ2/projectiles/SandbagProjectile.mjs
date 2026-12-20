/**
 * SandbagProjectile extends Projectile
 * Hierarchy: SandbagProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class SandbagProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!SandbagProjectile._cachedRtClass) {
            SandbagProjectile._cachedRtClass = RtClass.create("SandbagProjectile", Projectile.getStaticClass());
            SandbagProjectile.registerReflection();
        }
        return SandbagProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget() {
        return 0;
    }

    applySplashDamage() {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, computedMetricNext = 0, rtClassAlt = 0, isMatchAlt = 0, rtClassAux = 0, isMatchAux = 0, queryResultNext = 0;
        let computedMetricAlt = 0, rtClassExtra = 0, isMatchExtra = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        let props = Projectile.getPropertySheet(this);
        workItemNext = this;
        workItemAlt = props;
        if (workItemAlt != 0) {
            workItemAlt = rt_dynamic_cast<SandbagProjectileProps>workItemAlt;
        }
        localDataAlt = 0;
        Memory.fill((localDataAlt + 24), 0, 100, localDataAlt);
        let queryResult = Engine.executeHelperVariant176(this);
        localDataAlt = queryResult;
        let workItemFifth = (1 & ~4294967294) | (((Memory.readInt32(workItemAlt, 640)) & 2147483647) << 1);
        let workItemSixth = (1 & ~4294967294) | (((Memory.readInt32(workItemAlt, 644)) & 2147483647) << 1);
        let targetX = (Math.floor((this.positionX + -200.0) * 0.015625)) - (Memory.readInt32(workItemAlt, 640));
        let targetY = (Math.floor((this.positionY + -160.0) / 76.0)) - (Memory.readInt32(workItemAlt, 644));
        localData = 0;
        localDataSixth = 0;
        localDataNext = targetX;
        Board.queryEntitiesInGridRect(computedMetric, 38, localDataNext, ((this.positionY + -160.0) / 76.0), ((this.positionX + -200.0) * 0.015625), 0.015625);
        if (workItemAux != workItemExtra) {
            do {
                workItemAlt = Memory.readInt64(workItemAux);
                stepGuard: {
                    if (workItemAlt != 0) {
                        rtClass = SandbagProjectile.getStaticClass();
                        isMatch = workItemAlt.isInstanceOf(rtClass);
                        workItemAlt = Memory.readInt64(workItemAux);
                        if ((isMatch & 1) != 0) {
                            if (workItemAlt != 0) {
                                rtClassNext = SandbagProjectile.getStaticClass();
                                isMatchNext = workItemAlt.isInstanceOf(rtClassNext);
                                workItemAlt = ((isMatchNext & 1) != 0) ? workItemAlt : 0;
                            }
                            computedMetricNext = workItemAlt.canBeStunnedByEmp();
                            if ((computedMetricNext & 1) == 0) break stepGuard;
                            workItemAlt.onHitByEmp();
                            break stepGuard;
                        }
                        if (workItemAlt != 0) {
                            rtClassAlt = GridItem.getStaticClass();
                            isMatchAlt = workItemAlt.isInstanceOf(rtClassAlt);
                            workItemAlt = Memory.readInt64(workItemAux);
                            if ((isMatchAlt & 1) != 0) {
                                if (workItemAlt != 0) {
                                    rtClassAux = GridItem.getStaticClass();
                                    isMatchAux = workItemAlt.isInstanceOf(rtClassAux);
                                    workItemAlt = ((isMatchAux & 1) != 0) ? workItemAlt : 0;
                                }
                                queryResultNext = Engine.executeHelperVariant176(this);
                                computedMetricAlt = workItemAlt.populateDamagePayload(queryResultNext);
                                if ((computedMetricAlt & 1) == 0) break stepGuard;
                                workItemAlt.applySplashDamage(localDataAlt);
                                break stepGuard;
                            }
                            if (workItemAlt != 0) {
                                rtClassExtra = ZombieZombossMech.getStaticClass();
                                isMatchExtra = workItemAlt.isInstanceOf(rtClassExtra);
                                if ((isMatchExtra & 1) != 0) break stepGuard;
                                workItemAlt = Memory.readInt64(workItemAux);
                            }
                        }
                    }
                    workItemAlt.applySplashDamage(localDataAlt);
                }
                workItemAux = workItemAux + 8;
            } while (workItemExtra != workItemAux);
        }
        let queryResultAlt = super.applySplashDamage();
        result = localData;
        workItemNext = queryResultAlt;
        if (result != 0) {
            localDataSixth = result;
            Memory.release(result);
        }
        if (workItemAlt != 0) {
            workItem = localDataEighth;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = localDataSeventh;
            } else {
                result = workItemAlt;
            }
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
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
        return (workItemNext) & 1;
    }

    getCollisionFlags() {
        return BoardEntity.computeRenderOrder(406990, 4, 100);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SandbagProjectileProps", 648);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SandbagProjectile", 376);
        }
    }

    static getStaticClass() {
        if (!GridItemTriggerTile._cachedRtClass) {
            GridItemTriggerTile._cachedRtClass = RtClass.create("GridItemTriggerTile", Projectile.getStaticClass());
            GridItemTriggerTile.registerReflection();
        }
        return GridItemTriggerTile._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTriggerTile", 328);
        }
    }

}
