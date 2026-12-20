/**
 * PrimalPeashooterProjectile extends Projectile
 * Hierarchy: PrimalPeashooterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PrimalPeashooterProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PrimalPeashooterProjectile._cachedRtClass) {
            PrimalPeashooterProjectile._cachedRtClass = RtClass.create("PrimalPeashooterProjectile", Projectile.getStaticClass());
            PrimalPeashooterProjectile.registerReflection();
        }
        return PrimalPeashooterProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    checkCollisions(target) {
        this.processPrimalPeashooterProjectileStep();
        return super.checkCollisions(target);
    }

    onDeflectedOrReflected() {
        return this.processPrimalPeashooterProjectileStep();
    }

    static processBrambleBushStepSecondary(zombie, duration) {
        let result = 0, resolvedEntity = 0;
        let targetY = 0.0, computedMetric = 0.0, targetX = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        let board = Board.getCurrent(zombie);
        targetY = zombie.positionY;
        computedMetricNext = duration;
        targetX = zombie.positionX;
        resolvedEntity = WeakRef.resolve(board + 984);
        let workItem = computedMetric;
        computedMetric = ((targetX + computedMetric) > ((Memory.readInt32(resolvedEntity, 120)) + 776)) ? ((Memory.readInt32(resolvedEntity, 120)) + 776) : (targetX + computedMetric);
        let queryResult = WeakRef.clear(entityWeakRef, ((Memory.readInt32(resolvedEntity, 120)) + 776));
        result = queryResult;
        return computedMetricNext;
    }

    static getZombieTosserSubSystem(zombie, target, targetX, targetY) {
        let rtClass = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricAlt = 0, queryResultFifth = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = PrimalPeashooterProjectile.processBrambleBushStepSecondary(target);
        Memory.writeFloat32(localDataAux, queryResult);
        Memory.writeFloat32(localDataExtra, computedMetric);
        Memory.writeFloat32(localData, computedMetricNext);
        result = queryResult;
        workItemNext = target;
        workItemAlt = zombie;
        if (result > workItemNext.positionX) {
            rtClass = ZombieTosserSubSystem.getStaticClass();
            Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNext = 0;
            localDataAlt = 0;
            workItemAux = queryResultNext;
            resolvedEntity = WeakRef.resolve(zombie + 104);
            queryResultAlt = Engine.executeHelperVariant119(resolvedEntity, target, localDataAux, entityWeakRef, 1, workItemAlt, targetY, targetX);
            workItemNext = queryResultAlt;
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
            if (((workItemNext) & 1) != 0) {
                queryResultExtra = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                result = queryResultExtra;
                workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                workItemNext = engine.messageRouter;
                resolvedEntity = Memory.readInt64(queryResultExtra);
                workItemAlt = Memory.readInt64(queryResultExtra, 8);
                if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                    do {
                        computedMetricAlt = resolvedEntity.registerOrSerializeFields(0);
                        result = computedMetricAlt;
                        resolvedEntity = resolvedEntity + 48;
                    } while (workItemAlt != resolvedEntity);
                    workItem = Memory.readInt32(workItemNext, 80);
                }
                Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
                if (((workItem) - 1) == 0) {
                    queryResultFifth = MessageRouter.flushDeferred(workItemNext);
                    result = queryResultFifth;
                }
            }
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PrimalPeashooterProjectile", 376);
        }
    }

    processPrimalPeashooterProjectileStep(target) {
        let props = 0, queryResult = 0, propsNext = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, propsAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        result = this;
        if (target != 0) {
            props = Projectile.getPropertySheet(this);
            queryResult = this.processPrimalPeashooterProjectileStepSecondary(target);
            workItem = props;
            if ((queryResult & 1) != 0) {
                this.getZombieTosserSubSystem(target, Memory.readFloat32(workItem, 648), Memory.readFloat32(workItem, 652), Memory.readFloat32(workItem, 656));
            }
            propsNext = Projectile.getPropertySheet(this);
            result = propsNext;
            if (Memory.readFloat32(result, 640) > 0.0) {
                rtClass = Zombie.getStaticClass();
                isMatch = target.isInstanceOf(rtClass);
                result = isMatch;
                if ((result & 1) != 0) {
                    rtClassNext = ZombieZombossMech.getStaticClass();
                    isMatchNext = target.isInstanceOf(rtClassNext);
                    result = isMatchNext;
                    if ((result & 1) == 0) {
                        propsAlt = Projectile.getPropertySheet(this);
                        queryResultNext = Engine.executeHelperVariant176(this);
                        return Zombie.applyCondition(target, "stun", queryResultNext, Memory.readFloat32(propsAlt, 640), 0.0);
                    }
                }
            }
        }
        return result;
    }

    static processPrimalPeashooterProjectileStepSecondary(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let props = Projectile.getPropertySheet();
        let randomRoll = RandomGenerator.nextUint32();
        workItem = props;
        workItemNext = target;
        computedMetric = Memory.readFloat32(props, 644);
        computedMetricNext = ((randomRoll ^ (randomRoll >> 18)) * 2.3283064e-10) + 0.0;
        if (workItemNext != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            workItemNext = ((isMatch & 1) != 0) ? target : 0;
        }
        if (computedMetricNext <= computedMetric) {
            if (workItemNext != 0) {
                if (Memory.readFloat32(workItem, 648) > 0.0) {
                    queryResult = Engine.executeHelperVariant397(workItemNext);
                    if ((queryResult & 1) == 0) return workItemNext.canTargetBoardEntity(1);
                }
            }
        }
        return 0;
    }

}
