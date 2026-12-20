/**
 * ZombieSpawnerActionProps extends WaveActionProperties
 * Hierarchy: ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieSpawnerActionProps extends WaveActionProperties {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 1;
    }

    destroyAndFree() {
        ExceptionRuntime.trap();
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSpawnerActionProps", 88);
        }
    }

}
