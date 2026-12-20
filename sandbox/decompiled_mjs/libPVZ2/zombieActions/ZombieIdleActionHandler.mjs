/**
 * ZombieIdleActionHandler extends ZombieTimedActionHandler
 * Hierarchy: ZombieIdleActionHandler -> ZombieTimedActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieIdleActionHandler extends ZombieTimedActionHandler {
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
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        super.startAction();
        ZombieActionHandler.getOwnerZombie(this);
        let animRig = Zombie.getAnimRig();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playIdleAnim(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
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

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieIdleActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieIdleActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieIdleActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1304, rtClassNext);
                rtClassAlt = ZombieActionHandler.getStaticClass();
                rtClassNext.initializeRtClass("ZombieTimedActionHandler", rtClassAlt, ZombieTimedActionHandler.createInstance);
                ZombieIdleActionHandler.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1304);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieIdleActionHandler", workItem, ZombieIdleActionHandler.createInstance);
            ZombieIdleActionHandler.registerReflectionVariant2();
            result = Memory.readInt64(ZombieIdleActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieIdleActionHandler", 40);
        }
    }

}
