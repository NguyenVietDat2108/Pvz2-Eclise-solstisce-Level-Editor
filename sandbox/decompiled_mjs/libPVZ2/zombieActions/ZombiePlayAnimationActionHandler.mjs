/**
 * ZombiePlayAnimationActionHandler extends ZombieActionHandler
 * Hierarchy: ZombiePlayAnimationActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombiePlayAnimationActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.loopsRemaining = 0;
    }

    getRtClass() {
        if (!ZombiePlayAnimationActionHandler._cachedRtClass) {
            ZombiePlayAnimationActionHandler._cachedRtClass = RtClass.create("ZombiePlayAnimationActionHandler", ZombieActionHandler.getStaticClass());
            ZombiePlayAnimationActionHandler.registerReflection();
        }
        return ZombiePlayAnimationActionHandler._cachedRtClass;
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
        let queryResult = this.processPlayAnimationLogic();
        this.loopsRemaining = Memory.readInt32(queryResult, 112);
        return this.startAnim();
    }

    updateAction() {
        return;
    }

    finishAction() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

    processPlayAnimationLogic() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

    startAnim() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.processPlayAnimationLogic();
        ZombieActionHandler.getOwnerZombie(this);
        let animRig = Zombie.getAnimRig();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimationDone");
        animRig.playClipWithOptions((queryResult + 88), 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

}
