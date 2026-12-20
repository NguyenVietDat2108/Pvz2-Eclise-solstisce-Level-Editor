/**
 * ZombossDinoWalkActionHandler extends ZombossWalkActionHandler
 * Hierarchy: ZombossDinoWalkActionHandler -> ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombossDinoWalkActionHandler extends ZombossWalkActionHandler {
    constructor() {
        super();
        this.nextStepTime = null;
    }

    getRtClass() {
        if (!ZombossDinoWalkActionHandler._cachedRtClass) {
            ZombossDinoWalkActionHandler._cachedRtClass = RtClass.create("ZombossDinoWalkActionHandler", ZombossWalkActionHandler.getStaticClass());
            ZombossDinoWalkActionHandler.registerReflection();
        }
        return ZombossDinoWalkActionHandler._cachedRtClass;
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
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        workItem = ownerZombie;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<ZombieZombossMech>workItem;
        }
        let queryResult = super.updateAction();
        result = queryResult;
        computedMetric = Memory.readFloat32(workItem, 1288);
        if (this.nextStepTime < computedMetric) {
            this.nextStepTime = computedMetric + 0.9;
            return Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 0, -10, 0.15, 0.9);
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
            ReflectionRegistry.registerClass("ZombossDinoWalkActionHandler", 104);
        }
    }

}
