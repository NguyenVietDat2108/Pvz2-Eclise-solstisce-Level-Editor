/**
 * ZombossDarkWalkActionHandler extends ZombossWalkActionHandler
 * Hierarchy: ZombossDarkWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossDarkWalkActionHandler extends ZombossWalkActionHandler {
    constructor() {
        super();
        this.nextStepTime = null;
    }

    getRtClass() {
        if (!ZombossDarkWalkActionHandler._cachedRtClass) {
            ZombossDarkWalkActionHandler._cachedRtClass = RtClass.create("ZombossDarkWalkActionHandler", ZombossWalkActionHandler.getStaticClass());
            ZombossDarkWalkActionHandler.registerReflection();
        }
        return ZombossDarkWalkActionHandler._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    startAction() {
        let workItem = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<ZombieZombossMech>workItem;
        }
        let queryResult = super.startAction();
        this.nextStepTime = Memory.readFloat32(workItem, 1288) + 0.45;
        return queryResult;
    }

    updateAction() {
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = this;
        workItemNext = ownerZombie;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<ZombieZombossMech>workItemNext;
        }
        let queryResult = super.updateAction();
        result = queryResult;
        computedMetric = Memory.readFloat32(workItemNext, 1288);
        if (this.nextStepTime < computedMetric) {
            this.nextStepTime = computedMetric + 0.9;
            Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 0, -10, 0.15, 0.9);
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            return AudioSystem.playEvent(audioMgr, "Play_Zomb_DarkAges_Zomboss_FS", 0);
        }
        return result;
    }

    static getStaticClass() {
        if (!ZombossWalkActionHandler._cachedRtClass) {
            ZombossWalkActionHandler._cachedRtClass = RtClass.create("ZombossWalkActionHandler", ZombossWalkActionDefinition.getStaticClass());
            ZombossWalkActionHandler.registerReflection();
        }
        return ZombossWalkActionHandler._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossWalkActionHandler", 96);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossDarkWalkActionHandler", 104);
        }
    }

}
