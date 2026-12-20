/**
 * LevelModule extends GameObject
 * Hierarchy: LevelModule -> GameObject -> RtObject
 */
"use strict";

export class LevelModule extends GameObject {
    constructor() {
        super();
        this.propertySheetPtr = null;
    }

    getRtClass() {
        if (!LevelModule._cachedRtClass) {
            LevelModule._cachedRtClass = RtClass.create("LevelModule", GameObject.getStaticClass());
            LevelModule.registerReflection();
        }
        return LevelModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    updateModule() {
        return;
    }

    drawModuleBackground() {
        return;
    }

    blocksWaveProgression() {
        return 0;
    }

    getModuleProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetPtr);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 120)) != 0;
        return resolvedEntity;
    }

    drawModuleForeground() {
        return;
    }

    onWaveStarted() {
        return;
    }

}
