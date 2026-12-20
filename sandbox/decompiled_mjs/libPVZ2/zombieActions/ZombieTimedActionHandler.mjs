/**
 * ZombieTimedActionHandler extends ZombieActionHandler
 * Hierarchy: ZombieTimedActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieTimedActionHandler extends ZombieActionHandler {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieTimedActionHandler._cachedRtClass) {
            ZombieTimedActionHandler._cachedRtClass = RtClass.create("ZombieTimedActionHandler", ZombieActionHandler.getStaticClass());
            ZombieTimedActionHandler.registerReflection();
        }
        return ZombieTimedActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let resolvedEntity = 0, timeMgr = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(this, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        timeMgr = TimeManager.getInstance();
        let computedMetric = Engine.invokeGetGlobalHelperVariant3(resolvedEntity.renderScale, Memory.readFloat32(resolvedEntity, 92));
        this.actionElapsedSeconds = timeMgr.curTime + computedMetric;
        return computedMetric;
    }

    updateAction() {
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime < this.actionElapsedSeconds) {
            return result;
        }
        return ZombieActionHandler.markCompleted(this);
    }

    finishAction() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieTimedActionHandler", 40);
        }
    }

}
