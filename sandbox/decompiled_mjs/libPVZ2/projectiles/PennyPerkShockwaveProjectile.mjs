/**
 * PennyPerkShockwaveProjectile extends Projectile
 * Hierarchy: PennyPerkShockwaveProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PennyPerkShockwaveProjectile extends Projectile {
    constructor() {
        super();
        this.knockbackDistance = 0.0;
    }

    getRtClass() {
        if (!PennyPerkShockwaveProjectile._cachedRtClass) {
            PennyPerkShockwaveProjectile._cachedRtClass = RtClass.create("PennyPerkShockwaveProjectile", Projectile.getStaticClass());
            PennyPerkShockwaveProjectile.registerReflection();
        }
        return PennyPerkShockwaveProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, rtClassAlt = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                rtClassNext = Zombie.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                rtClassAlt = ZombieTosserSubSystem.getStaticClass();
                queryResult = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassAlt);
                queryResultNext = PennyPerkShockwaveProjectile.processPennyPerkShockwaveProjectileStepSecondary(queryResult, (((isMatchNext & 1) != 0) ? target : 0));
                workItem = ((isMatchNext & 1) != 0) ? target : 0;
                if ((queryResultNext & 1) == 0) {
                    queryResultAlt = workItem.canTargetBoardEntity(0);
                    if ((queryResultAlt & 1) != 0) {
                        PennyPerkShockwaveProjectile.processPennyPerkShockwaveProjectileStepTertiary(workItem, 1);
                        this.getZombieTosserSubSystem(target, this.knockbackDistance, 0.5, 1.0);
                    }
                }
            }
        }
        return super.onImpactTarget(target);
    }

    checkCollisions() {
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PennyPerkShockwaveProjectile", 376);
        }
    }

    static processPennyPerkShockwaveProjectileStep(zombie, target) {
        let isMatch = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        workItem = Memory.readInt64(zombie, 16);
        workItemNext = zombie;
        if (workItemNext.positionX != workItem) {
            workItemAlt = 0;
            workItemAux = 0;
            workItemExtra = 14933078535860113213;
            do {
                isMatch = WeakRef.areEqual(((workItem + workItemAlt) + 64), entityWeakRef);
                if ((isMatch & 1) != 0) {
                    workItemNext = Memory.readInt64(zombie, 16) + workItemAlt;
                    WeakRef.clear(entityWeakRef);
                    return workItemNext;
                }
                workItem = Memory.readInt64(zombie, 16);
                workItemAlt = workItemAlt + 168;
                workItemAux = workItemAux + 1;
            } while ((((zombie.positionX - workItem) >> 3) * workItemExtra) > workItemAux);
        }
        workItemNext = 0;
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static processPennyPerkShockwaveProjectileStepSecondary() {
        let queryResult = PennyPerkShockwaveProjectile.processPennyPerkShockwaveProjectileStep();
        return queryResult != 0;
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

    static processPennyPerkShockwaveProjectileStepTertiary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 134217728) : ((Memory.readInt32(zombie, 368)) & 4160749567);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static getZombieTosserSubSystem(zombie, target, targetX, targetY) {
        let rtClass = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricAlt = 0, queryResultFifth = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = PennyPerkShockwaveProjectile.processBrambleBushStepSecondary(target);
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

}
