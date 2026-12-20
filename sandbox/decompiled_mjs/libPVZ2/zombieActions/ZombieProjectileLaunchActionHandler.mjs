/**
 * ZombieProjectileLaunchActionHandler extends ZombieProjectileActionHandler
 * Hierarchy: ZombieProjectileLaunchActionHandler -> ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieProjectileLaunchActionHandler extends ZombieProjectileActionHandler {
    constructor() {
        super();
        this.trackedEntityRef = 0.0;
        this.runtimeMetric = 0.0;
        this.trackedEntityRefSecondary = null;
    }

    getRtClass() {
        if (!ZombieProjectileLaunchActionHandler._cachedRtClass) {
            ZombieProjectileLaunchActionHandler._cachedRtClass = RtClass.create("ZombieProjectileLaunchActionHandler", ZombieProjectileActionHandler.getStaticClass());
            ZombieProjectileLaunchActionHandler.registerReflection();
        }
        return ZombieProjectileLaunchActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieProjectileLaunchActionHandler.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRefSecondary);
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieProjectileLaunchActionHandler.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRefSecondary);
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    spawnActionProjectile() {
        let ownerZombie = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0;
        this.applyActionTargetEffect();
        let queryResult = this.processProjectileLaunchLogicSecondary();
        result = queryResult;
        if ((Memory.readUint8(result, 194)) != 0) {
            ownerZombie = ZombieActionHandler.getOwnerZombie(this);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.trackedEntityRefSecondary);
            ZombieProjectileLaunchActionHandler.processProjectileLaunchLogic(ownerZombie, entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        }
        return result;
    }

    applyActionTargetEffect() {
        let workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let targetX = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        let queryResult = this.processProjectileLaunchLogicSecondary();
        Zombie.getTypeRefPtr(ownerZombie);
        let queryResultNext = Zombie.getFacingMultiplier();
        Memory.writeFloat64(localData, queryResultNext);
        Memory.writeBlock128(localDataNext, this.actionElapsedSeconds);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 88));
        workItem = ((Memory.readInt32(queryResult, 196)) == 1) ? 1 : (1 + 1);
        computedMetric = this.runtimeMetric;
        computedMetricNext = Memory.readFloat32(queryResult, 188);
        computedMetricAlt = Memory.readFloat32(queryResult, 184);
        targetX = ownerZombie.positionX;
        computedMetricExtra = ownerZombie.positionZ;
        elapsedDuration = Memory.readFloat64(queryResult, 120);
        computedMetricSixth = Memory.readFloat32(queryResult, 128);
        if ((Memory.readUint8(queryResult, 192)) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.trackedEntityRefSecondary);
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        let computedMetricSeventh = simd_pack_f32x2((computedMetricAux + (computedMetricFifth * Memory.readFloat32(localData))), (simd_lane_f32(targetX, 1) + (simd_lane_f32(elapsedDuration, 1) * Memory.readFloat32(localData))));
        this.processProjectileLaunch(entityWeakRefNext, (workItem), entityWeakRef, computedMetricSeventh, (simd_lane_f32(targetX, 1) + (simd_lane_f32(elapsedDuration, 1) * Memory.readFloat32(localData))), (computedMetricExtra + (Memory.readBlock128(localData) * computedMetricSixth)), Memory.readBlock128(localDataNext));
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static processProjectileLaunchLogic(actionHandler, target) {
        let queryResult = 0;
        let entityWeakRef = 0;
        entityWeakRef = Memory.readInt64(actionHandler, 1048);
        if (entityWeakRef != Memory.readInt64(actionHandler, 1056)) {
            WeakRef.initEmpty(entityWeakRef);
            queryResult = WeakRef.copyAssign(entityWeakRef, target);
            Memory.writeInt64(actionHandler, 1048, (Memory.readInt64(actionHandler, 1048) + 8));
            return queryResult;
        }
        return Engine.invokeInitEmptyHelperVariant15((actionHandler + 1040), target);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieProjectileLaunchActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieProjectileLaunchActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieProjectileLaunchActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3320, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionHandler", rtClassAlt, ZombieActionHandler.createInstance);
                ZombieActionHandler.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3320);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieProjectileActionHandler", workItem, ZombieProjectileActionHandler.createInstance);
            ZombieProjectileLaunchActionHandler.registerReflection();
            result = Memory.readInt64(ZombieProjectileLaunchActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieProjectileActionHandler", 40);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 56);
        }
    }

    processProjectileLaunchLogicSecondary() {
        return WeakRef.resolve(this.definition);
    }

    processProjectileLaunch(target, context, options, duration, targetX, targetY, scaleFactor) {
        let queryResultNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataNext, scaleFactor);
        Memory.writeFloat32(localDataAlt, workItemNext);
        Memory.writeFloat32(localData, workItemAlt);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        let queryResult = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, ownerZombie, duration, targetX, targetY);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant105(queryResult, localDataNext, workItemAux, workItemExtra);
        Memory.writeInt32(queryResult, 36, context);
        let isMatch = WeakRef.isValid(options);
        result = isMatch;
        workItem = queryResult;
        if ((result & 1) != 0) {
            queryResultNext = WeakRef.copyAssign((workItem + 304), options);
            result = queryResultNext;
        }
        return result;
    }

}
