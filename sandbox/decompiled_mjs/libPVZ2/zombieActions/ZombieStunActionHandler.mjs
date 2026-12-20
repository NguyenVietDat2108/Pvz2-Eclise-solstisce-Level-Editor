/**
 * ZombieStunActionHandler extends ZombieActionHandler
 * Hierarchy: ZombieStunActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieStunActionHandler extends ZombieActionHandler {
    constructor() {
        super();
        this.trackedEntityRef = false;
    }

    getRtClass() {
        if (!ZombieStunActionHandler._cachedRtClass) {
            ZombieStunActionHandler._cachedRtClass = RtClass.create("ZombieStunActionHandler", ZombieActionHandler.getStaticClass());
            ZombieStunActionHandler.registerReflection();
        }
        return ZombieStunActionHandler._cachedRtClass;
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
        let timeMgr = 0;
        let localData = 0;
        timeMgr = TimeManager.getInstance();
        this.trackedEntityRef = 0;
        this.actionElapsedSeconds = BitUtils.bitCast(timeMgr.curTime);
        ZombieActionHandler.getOwnerZombie(this);
        let animRig = Zombie.getAnimRig();
        let queryResult = this.processStunLogic();
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResultNext = animRig.playClipWithCallback((queryResult + 88), 0, localData);
        return queryResultNext;
    }

    updateAction() {
        let queryResult = 0, animRig = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        result = ownerZombie;
        workItem = ownerZombie;
        timeMgr = TimeManager.getInstance();
        if ((timeMgr.curTime - this.actionElapsedSeconds) < Memory.readFloat32(workItem, 1156)) {
            ZombieActionHandler.getOwnerZombie(this);
            Zombie.getAnimRig();
            queryResult = Engine.executeHelperVariant76();
            result = queryResult;
            if ((result & 1) != 0) return result;
            ZombieActionHandler.getOwnerZombie(this);
            animRig = Zombie.getAnimRig();
            queryResultNext = this.processStunLogic();
            localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultAlt = animRig.playClipWithCallback((queryResultNext + 112), 0, localData);
            return queryResultAlt;
        }
        if (this.trackedEntityRef == 0) {
            queryResultAux = this.startCycleComplete();
            this.trackedEntityRef = 1;
            result = queryResultAux;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieStunActionHandler", 48);
        }
    }

    startCycleComplete() {
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        ZombieActionHandler.getOwnerZombie(this);
        let animRig = Zombie.getAnimRig();
        let queryResult = this.processStunLogic();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onCycleComplete");
        animRig.playClipWithOptions((queryResult + 136), 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    processStunLogic() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        ZombieActionHandler.getActionDefinition(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return resolvedEntity;
    }

}
