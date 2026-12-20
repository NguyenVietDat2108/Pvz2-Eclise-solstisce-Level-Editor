/**
 * PlantThreepeater extends PlantFramework
 * Hierarchy: PlantThreepeater -> PlantFramework -> RtObject
 */
"use strict";

export class PlantThreepeater extends PlantFramework {
    constructor() {
        super();
        this.nextPlantFoodShotTime = null;
        this.plantFoodShotAngle = null;
    }

    getRtClass() {
        if (!PlantThreepeater._cachedRtClass) {
            PlantThreepeater._cachedRtClass = RtClass.create("PlantThreepeater", PlantFramework.getStaticClass());
            PlantThreepeater.registerReflection();
        }
        return PlantThreepeater._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.plantFoodShotAngle = 0;
        return;
    }

    updateCombatActions() {
        let workItemNext = 0, workItemAlt = 0, computedMetric = 0, computedMetricNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, board = 0, queryResultExtra = 0, queryResultFifth = 0;
        let queryResultSixth = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
            workItemNext = 160 - (((this.plantFoodShotAngle > 154) ? -155 : 5) + this.plantFoodShotAngle);
            workItemAlt = ((((this.plantFoodShotAngle > 154) ? -155 : 5) + this.plantFoodShotAngle) > 80) ? workItemNext : (((this.plantFoodShotAngle > 154) ? -155 : 5) + this.plantFoodShotAngle);
            this.plantFoodShotAngle = ((this.plantFoodShotAngle > 154) ? -155 : 5) + this.plantFoodShotAngle;
            computedMetric = Math.cos(((workItemAlt * 3.1415927) / 180.0), 180.0, workItemAlt);
            computedMetricNext = Math.sin((workItemAlt * 3.1415927) / 180.0);
            queryResultNext = Plant.updateCombatCooldowns(this.plant, 0, 0);
            Memory.writeUint8(queryResultNext, 369, 1);
            localDataNext = Memory.readInt64(queryResultNext, 24);
            localData = Memory.readInt32(queryResultNext, 32);
            queryResultNext.onPlantDamaged(localDataNext);
            Memory.writeFloat32(queryResultNext, 144, (computedMetric * 333.0));
            Memory.writeFloat32(queryResultNext, 148, (-(computedMetricNext * 333.0)));
            Memory.writeInt32(queryResultNext, 152, 0);
            Memory.writeInt64(queryResultNext, 248, (Memory.readInt64(queryResultNext, 248) | 4096));
            queryResultAlt = Plant.updateCombatCooldowns(this.plant, 0, 0);
            Memory.writeUint8(queryResultAlt, 369, 1);
            queryResultAlt.onPlantDamaged(localDataNext);
            Memory.writeFloat32(queryResultAlt, 144, (computedMetric * 333.0));
            Memory.writeFloat32(queryResultAlt, 148, (computedMetricNext * 333.0));
            Memory.writeInt32(queryResultAlt, 152, 0);
            Memory.writeInt64(queryResultAlt, 248, (Memory.readInt64(queryResultAlt, 248) | 4096));
            queryResultAux = Plant.updateCombatCooldowns(this.plant, 0, 0);
            Memory.writeUint8(queryResultAux, 369, 1);
            Memory.writeInt64(queryResultAux, 248, (Memory.readInt64(queryResultAux, 248) | 4096));
            result = queryResultAux;
        } else {
            board = Board.getCurrent();
            workItem = Memory.readInt32(this.plant + 184);
            if ((workItem + 1) < (Memory.readInt32(board, 220))) {
                queryResultExtra = Plant.updateCombatCooldowns(this.plant, 0, 0);
                localDataNext = Memory.readInt32(queryResultExtra, 24);
                localData = Memory.readInt32(queryResultExtra, 32);
                Memory.writeFloat32(localDataAlt, (Memory.readFloat32(queryResultExtra, 28) + 25.0));
                queryResultExtra.onPlantDamaged(localDataNext, (Memory.readFloat32(queryResultExtra, 28) + 25.0), 25.0);
                Memory.writeInt32(queryResultExtra, 148, 1135542272);
            }
            if ((workItem) >= 1) {
                queryResultFifth = Plant.updateCombatCooldowns(this.plant, 0, 0);
                localDataNext = Memory.readInt32(queryResultFifth, 24);
                localData = Memory.readInt32(queryResultFifth, 32);
                Memory.writeFloat32(localDataAlt, (Memory.readFloat32(queryResultFifth, 28) + -25.0));
                queryResultFifth.onPlantDamaged(localDataNext, (Memory.readFloat32(queryResultFifth, 28) + -25.0), -25.0);
                Memory.writeInt32(queryResultFifth, 148, 3283025920);
            }
            queryResultSixth = Plant.updateCombatCooldowns(this.plant, 0, 0);
            result = queryResultSixth;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let allocatedBuffer = 0;
        let result = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchFourth = false;
        while (true) {
            while (enterBranchFourth || true) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (enterBranchFifth || (enterBranchSecond || ((result & 1) != 0))) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    if (!enterBranchSixth) {
                        skipSectionThird = Boolean(enterBranchSecond);
                        if (!skipSectionThird) {
                            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        }
                        if (!skipSectionThird) {
                            workItemNext = TimeMgr.ClassDescriptor;
                        }
                        if (!skipSectionThird) {
                            computedMetric = 0.06;
                        }
                    }
                    if (enterBranchSixth || (!skipSectionThird)) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (enterBranchSeventh || (typeDirectory == 0)) {
                            enterBranchFourth = false;
                            allocatedBuffer = Memory.allocate(104);
                            queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItem, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, workItemNext);
                            result = queryResultNext;
                            typeDirectory = allocatedBuffer;
                        }
                    }
                    skipSectionThird = false;
                    enterBranchSecond = false;
                    if (typeDirectory.entityFlags > this.nextPlantFoodShotTime) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    return result;
                }
                Memory.writeInt32(this.plant + 264, 0);
                queryResultAlt = this.updateCombatActions(0, 0);
                localData = Memory.readInt64(queryResultAlt, 24);
                queryResultAux = queryResultAlt.onPlantDamaged(localData);
                this.nextPlantFoodShotTime = this.nextPlantFoodShotTime + computedMetric;
                result = queryResultAux;
                typeDirectory = Memory.readInt64(workItem, 16);
                if (typeDirectory != 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let result = 0, timeMgr = 0;
        let queryResult = super.activatePlantFood();
        this.plantFoodShotAngle = 0;
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        this.nextPlantFoodShotTime = timeMgr.curTime + 0.06;
        return timeMgr.curTime + 0.06;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantThreepeater", 24);
        }
    }

}
