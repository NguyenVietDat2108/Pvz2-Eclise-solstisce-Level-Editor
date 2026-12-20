/**
 * SpiderRainZombieSpawnerProps extends ZombieRainSpawnerProps
 * Hierarchy: SpiderRainZombieSpawnerProps -> ZombieRainSpawnerProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpiderRainZombieSpawnerProps extends ZombieRainSpawnerProps {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!SpiderRainZombieSpawnerProps._cachedRtClass) {
            SpiderRainZombieSpawnerProps._cachedRtClass = RtClass.create("SpiderRainZombieSpawnerProps", ZombieRainSpawnerProps.getStaticClass());
            SpiderRainZombieSpawnerProps.registerReflection();
        }
        return SpiderRainZombieSpawnerProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieRainSpawnerProps.ClassDescriptor;
        if ((this.SpiderZombieName & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.WaveStartMessage & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!SpiderRainZombieSpawner._cachedRtClass) {
            SpiderRainZombieSpawner._cachedRtClass = RtClass.create("SpiderRainZombieSpawner", ZombieRainSpawnerProps.getStaticClass());
            SpiderRainZombieSpawner.registerReflection();
        }
        return SpiderRainZombieSpawner._cachedRtClass;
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

    static getStaticClassVariant2() {
        if (!ZombieRainSpawnerProps._cachedRtClass) {
            ZombieRainSpawnerProps._cachedRtClass = RtClass.create("ZombieRainSpawnerProps", ZombieRainSpawnerProps.getStaticClass());
            ZombieRainSpawnerProps.registerReflection();
        }
        return ZombieRainSpawnerProps._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRainSpawnerProps", 168);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSpawnerActionProps", 88);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpiderRainZombieSpawner", 64);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpiderRainZombieSpawnerProps", 168);
        }
    }

}
