/**
 * ParachuteRainZombieSpawner extends ZombieRainSpawner
 * Hierarchy: ParachuteRainZombieSpawner -> ZombieRainSpawner -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class ParachuteRainZombieSpawner extends ZombieRainSpawner {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ParachuteRainZombieSpawner._cachedRtClass) {
            ParachuteRainZombieSpawner._cachedRtClass = RtClass.create("ParachuteRainZombieSpawner", ZombieRainSpawner.getStaticClass());
            ParachuteRainZombieSpawner.registerReflection();
        }
        return ParachuteRainZombieSpawner._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = ZombieRainSpawner.ClassDescriptor;
        result = this.zombieLoot;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    canSpawnWaveEntity(target, duration, targetX, targetY) {
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localDataNext, duration);
        Memory.writeFloat32(localDataAlt, targetX);
        Memory.writeFloat32(localData, targetY);
        ParachuteRainZombieSpawner.processParachuteRainZombieSpawnerStep(target);
        let queryResult = target.updateModule(localDataNext);
        return queryResult;
    }

    static getStaticClass() {
        if (!ZombieRainSpawner._cachedRtClass) {
            ZombieRainSpawner._cachedRtClass = RtClass.create("ZombieRainSpawner", ZombieRainSpawner.getStaticClass());
            ZombieRainSpawner.registerReflection();
        }
        return ZombieRainSpawner._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRainSpawner", 64);
        }
    }

    static processParachuteRainZombieSpawnerStep(zombie) {
        return Zombie.enterState(zombie, 19, 0);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ParachuteRainZombieSpawner", 64);
        }
    }

}
