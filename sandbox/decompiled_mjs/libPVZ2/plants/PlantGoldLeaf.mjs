/**
 * PlantGoldLeaf extends PlantFramework
 * Hierarchy: PlantGoldLeaf -> PlantFramework -> RtObject
 */
"use strict";

export class PlantGoldLeaf extends PlantFramework {
    constructor() {
        super();
        this.createdTile = null;
        this.hasShadow = null;
    }

    getRtClass() {
        if (!PlantGoldLeaf._cachedRtClass) {
            PlantGoldLeaf._cachedRtClass = RtClass.create("PlantGoldLeaf", PlantFramework.getStaticClass());
            PlantGoldLeaf.registerReflection();
        }
        return PlantGoldLeaf._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, computedMetric = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.createdTile = 256;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        workItem = this;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            animRig.playEatAnim(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_Power_Plant_Spawn", 0.0);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    setupPlantProperties() {
        let queryResult = PlantFramework.prototype.setupPlantProperties.call();
        return queryResult + 1;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    allowsMultiTileOccupancy() {
        return this.hasShadow;
    }

    onSpecialAnimCue(target) {
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 8) {
            if (Memory.readInt64((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)) == StringUtils.packAscii("_special")) {
                this.processGoldLeafStep();
                this.hasShadow = 0;
                return 1;
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualFrameworkStepFifth() {
        return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGoldLeaf", 24);
        }
    }

    processGoldLeafStep() {
        let entityWeakRef = {};
        let typeDirectory = 0, workItem = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        localDataNext = 0;
        localData = 0;
        localDataNext = 16;
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), localDataNext);
        workItem = typeDirectoryNext;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        Engine.executeHelperVariant349(board, entityWeakRef, Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184));
        WeakRef.clear(entityWeakRef);
        this.createdTile = 1;
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

}
