/**
 * ZombieSpawnerAction extends WaveAction
 * Hierarchy: ZombieSpawnerAction -> WaveAction -> GameObject -> RtObject
 */
"use strict";

export class ZombieSpawnerAction extends WaveAction {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = WaveAction.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    onWaveStarted() {
        return;
    }

    onFlagWaveTriggered() {
        return;
    }

    onLevelCompleted(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        return;
    }

    configureStageEnvironment() {
        return 0;
    }

}
