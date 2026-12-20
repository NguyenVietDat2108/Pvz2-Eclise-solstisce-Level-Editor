/**
 * SpiderRainZombieSpawner extends ZombieRainSpawner
 * Hierarchy: SpiderRainZombieSpawner -> ZombieRainSpawner -> ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class SpiderRainZombieSpawner extends ZombieRainSpawner {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SpiderRainZombieSpawner._cachedRtClass) {
            SpiderRainZombieSpawner._cachedRtClass = RtClass.create("SpiderRainZombieSpawner", ZombieRainSpawner.getStaticClass());
            SpiderRainZombieSpawner.registerReflection();
        }
        return SpiderRainZombieSpawner._cachedRtClass;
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

    canSpawnWaveEntity(target, duration, targetX, targetY, scaleFactor) {
        SpiderRainZombieSpawner.processFlyingFireballStepVariant9(target, 1);
        SpiderRainZombieSpawner.processFlyingFireballStepEighth(target, 1);
        return target.invokeVirtualHandler(1, duration, targetX, targetY, scaleFactor);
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpiderRainZombieSpawner", 64);
        }
    }

    static processFlyingFireballStepEighth(zombie, target) {
        Memory.writeUint8(zombie, 1101, (target & 1));
        return;
    }

    static processFlyingFireballStepVariant9(target) {
        let animRig = Zombie.getAnimRig();
        Memory.writeUint8(animRig, 680, (target & 1));
        return animRig;
    }

}
