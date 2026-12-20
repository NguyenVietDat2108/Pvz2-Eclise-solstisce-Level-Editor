/**
 * PlantTumbleweed extends PlantFramework
 * Hierarchy: PlantTumbleweed -> PlantFramework -> RtObject
 */
"use strict";

export class PlantTumbleweed extends PlantFramework {
    constructor() {
        super();
        this.tumblersToSpawn = 0;
    }

    getRtClass() {
        if (!PlantTumbleweed._cachedRtClass) {
            PlantTumbleweed._cachedRtClass = RtClass.create("PlantTumbleweed", PlantFramework.getStaticClass());
            PlantTumbleweed.registerReflection();
        }
        return PlantTumbleweed._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPlantAddedToBoard() {
        let animRig = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNext = 0;
            localData = 0;
            animRig.playEatAnim(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            Memory.writeInt32(this.plant + 156, 8);
            Memory.writeInt32(this.plant + 208, Number.MAX_VALUE);
            queryResultNext = this.processTumbleweedStep();
            result = queryResultNext;
        }
        return result;
    }

    updateCombatActions() {
        return this.processTumbleweedStepSecondary();
    }

    playPlantIdleAnimation() {
        this.isEdibleByZombies();
        return 1;
    }

    getPlantTargetGroupMask() {
        return 15;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TumbleweedProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantTumbleweed", 24);
        }
    }

    processTumbleweedStep() {
        let queryResult = 0;
        let result = 0, workItem = 0;
        let props = this.getProps();
        let randomUnit = RandomGenerator.nextUnitFloat();
        this.tumblersToSpawn = 1;
        result = queryResult;
        workItem = props;
        if ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) <= Memory.readFloat32(workItem, 452)) {
            this.tumblersToSpawn = (Memory.readInt32(workItem, 456)) + 1;
        }
        return result;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<TumbleweedProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processTumbleweedStepSecondary() {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0, workItemExtra = 0;
        Memory.writeInt32(this.plant + 264, 0);
        let props = this.getProps();
        let queryResult = Plant.updateCombatCooldowns(this.plant, 0, 0);
        Memory.writeInt64(queryResult, 376, Memory.readInt64(props, 464));
        Memory.writeInt64(queryResult, 384, Memory.readInt64(props, 472));
        Memory.writeInt32(this.plant + 264, -1);
        this.tumblersToSpawn = this.tumblersToSpawn - 1;
        workItemNext = queryResult;
        workItemAlt = props;
        workItemAux = this.plant;
        timeMgr = this;
        if ((timeMgr.tumblersToSpawn - 1) != 0) {
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItemAux, 208, (timeMgr.curTime + Memory.readFloat32(workItemAlt, 460)));
            return workItemNext;
        }
        Board.attachEffectToEntity(workItemAux);
        let queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot165);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAlt = engine.messageRouter;
        workItemAux = this.plant;
        timeMgr = Memory.readInt64(queryResultNext);
        workItemExtra = Memory.readInt64(queryResultNext, 8);
        if (timeMgr != workItemExtra) {
            do {
                timeMgr.registerOrSerializeFields(workItemAux);
                timeMgr = timeMgr + 48;
            } while (workItemExtra != timeMgr);
            workItem = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemAlt);
        }
        return workItemNext;
    }

}
