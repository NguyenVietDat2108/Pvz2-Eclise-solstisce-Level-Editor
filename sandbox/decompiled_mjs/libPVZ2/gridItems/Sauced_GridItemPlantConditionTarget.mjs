/**
 * Sauced_GridItemPlantConditionTarget extends GridItemPlantConditionTarget
 * Hierarchy: Sauced_GridItemPlantConditionTarget -> GridItemPlantConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class Sauced_GridItemPlantConditionTarget extends GridItemPlantConditionTarget {
    constructor() {
        super();
        this.nextAromaTime = null;
        this.trackedEntityRef = null;
        this.nextActionTime = 0.0;
    }

    getRtClass() {
        if (!Sauced_GridItemPlantConditionTarget._cachedRtClass) {
            Sauced_GridItemPlantConditionTarget._cachedRtClass = RtClass.create("Sauced_GridItemPlantConditionTarget", GridItemPlantConditionTarget.getStaticClass());
            Sauced_GridItemPlantConditionTarget.registerReflection();
        }
        return Sauced_GridItemPlantConditionTarget._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = GridItemBoardEntityConditionTarget.ClassDescriptor;
        this.secondaryInterface = GridItemBoardEntityConditionTarget.ClassDescriptor + 632;
        this.groundEffect = EntityComponent_GroundEffect.ClassDescriptor;
        WeakRef.clear(this.trackedEntityRef);
        Sexy_RtObject.prototype.destroy.call(this.groundEffect);
        WeakRef.clear(this.owner);
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = super.update();
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= this.nextAromaTime) {
            queryResultNext = this.processGridAreaScan();
            this.nextAromaTime = this.nextAromaTime + 1.0;
            result = queryResultNext;
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
        }
        if (timeMgr == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            timeMgr = allocatedBuffer;
        }
        if (timeMgr.curTime >= this.nextActionTime) {
            Memory.fill((localDataFifth + 24), 0, 100);
            this.takeSplashDamage(localDataFifth);
            if (this != 0) {
                workItem = localDataExtra;
                if (workItem != this) {
                    timeMgr = workItem;
                    do {
                        timeMgr = timeMgr - 24;
                        if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = timeMgr;
                    } while (this != workItem);
                    result = localDataAux;
                } else {
                    result = this;
                }
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataNext;
            if (result != 0) {
                Memory.release(result);
            }
            result = localData;
            if (result != 0) {
                queryResultAux = Memory.release(result);
                result = queryResultAux;
            }
        }
        return result;
    }

    takeDamage() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfo = 0;
        DamageInfo.initialize(damageInfo);
        localData = localData | 128;
        super.takeDamage(damageInfo);
        if (this != 0) {
            workItem = localDataFifth;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataExtra;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    setupAnimRig() {
        let timeMgr = 0;
        super.setupAnimRig();
        timeMgr = TimeManager.getInstance();
        this.nextAromaTime = timeMgr.curTime + 1.0;
        let props = this.getProps((timeMgr.curTime + 1.0), 1.0);
        this.nextActionTime = timeMgr.curTime + Memory.readFloat32(props, 472);
        return props;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SaucedPlantConditionTargetProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 424);
        }
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<SaucedPlantConditionTargetProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processGridAreaScan() {
        let rtClass = 0, isMatch = 0, computedMetricAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0;
        BoardEntity.getGridCoords(this, gridCoords);
        localDataAlt = 0;
        localData = gridCoords + 1;
        Memory.writeFloat64(localDataNext, 2.12199589e-314);
        let queryResult = Board.queryEntitiesInGridRect(localDataAlt, 2, localData);
        result = queryResult;
        if (workItem != workItemAlt) {
            computedMetric = 2.0;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    result = isMatch;
                    if ((result & 1) != 0) {
                        if (((workItemNext.entityFlags) & BitUtils.bitMask(1)) != 0) {
                            computedMetricAlt = Zombie.applyCondition(workItemNext, "hungered", this, computedMetricNext, 0.0);
                            result = computedMetricAlt;
                        }
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        if (workItem != 0) {
            queryResultNext = Memory.release(workItem);
            result = queryResultNext;
        }
        return result;
    }

    static getStaticClass() {
        if (!GridItemPlantConditionTarget._cachedRtClass) {
            GridItemPlantConditionTarget._cachedRtClass = RtClass.create("GridItemPlantConditionTarget", GridItemPlantConditionTarget.getStaticClass());
            GridItemPlantConditionTarget.registerReflection();
        }
        return GridItemPlantConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("rapidfire", 416);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemBoardEntityConditionTargetProps._cachedRtClass) {
            GridItemBoardEntityConditionTargetProps._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTargetProps", GridItemBoardEntityConditionTarget.getStaticClass());
            GridItemBoardEntityConditionTargetProps.registerReflection();
        }
        return GridItemBoardEntityConditionTargetProps._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 472);
        }
    }

    static getStaticClassVariant3() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", GridItemJammable.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 408);
        }
    }

}
