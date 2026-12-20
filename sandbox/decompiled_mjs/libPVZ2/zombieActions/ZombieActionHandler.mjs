/**
 * ZombieActionHandler extends GameObject
 * Hierarchy: ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieActionHandler extends GameObject {
    constructor() {
        super();
        this.definition = null;
        this.zombie = null;
        this.done = false;
    }

    getRtClass() {
        if (!ZombieActionHandler._cachedRtClass) {
            ZombieActionHandler._cachedRtClass = RtClass.create("ZombieActionHandler", GameObject.getStaticClass());
            ZombieActionHandler.registerReflection();
        }
        return ZombieActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    onActionAnimEvent() {
        return;
    }

    validateActionConfig() {
        return;
    }

    createActionHandler() {
        return;
    }

    startAction() {
        return;
    }

    updateAction() {
        return;
    }

    finishAction() {
        return;
    }

}
