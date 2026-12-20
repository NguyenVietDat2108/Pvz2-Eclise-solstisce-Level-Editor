/**
 * PlantMoonFlower extends PlantFramework
 * Hierarchy: PlantMoonFlower -> PlantFramework -> RtObject
 */
"use strict";

export class PlantMoonFlower extends PlantFramework {
    constructor() {
        super();
        this.boostRadius = null;
        this.shield = null;
        this.moonflowerSystem = null;
    }

    getRtClass() {
        if (!PlantMoonFlower._cachedRtClass) {
            PlantMoonFlower._cachedRtClass = RtClass.create("PlantMoonFlower", PlantFramework.getStaticClass());
            PlantMoonFlower.registerReflection();
        }
        return PlantMoonFlower._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantMoonFlower.ClassDescriptor;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        WeakRef.clear(this.moonflowerSystem);
        WeakRef.clear(this.shield);
        WeakRef.clear(this.boostRadius);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let board = 0, rtClass = 0, rtClassNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let entityWeakRef = {};
        let result = 0, resolvedEntity = 0, workItem = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let props = this.getProps();
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        let queryResultNext = PlantMoonFlower.processConcealmintStepEighth(queryResult, entityWeakRefAlt, "BoostRadius");
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(this.boostRadius, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntity = props;
        workItem = this.boostRadius;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(workItem);
        PlantMoonFlower.processConcealmintStep(workItem, (resolvedEntity + 456));
        let queryResultAlt = Engine.executeHelperVariant573(this.plant);
        result = queryResultAlt;
        if ((result & 1) != 0) {
            board = Board.getCurrent();
            resolvedEntity = board;
            if (Memory.readInt64(PlantMoonFlower.staticDescriptorPrimary) == 0) {
                rtClass = RtClass.create();
                Memory.writeInt64(resolvedEntityNext, 2752, rtClass);
                rtClassNext = GameSubSystem.getStaticClass();
                rtClass.initializeRtClass("MoonFlowerPoweredTilesSubsystem", rtClassNext, MoonFlowerPoweredTilesSubsystem.createInstance);
                PlantMoonFlower.registerReflectionVariant2();
            }
            queryResultAux = Board.spawnGridItemAtCell(resolvedEntity);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, (queryResultAux + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefExtra);
            WeakRef.assign(this.moonflowerSystem, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefExtra);
            resolvedEntity = WeakRef.resolve(this.moonflowerSystem);
            PlantMoonFlower.processGloomVineStepFourth(resolvedEntity, this.plant);
            queryResultExtra = this.executeMeleeOrSpecialAction();
            result = queryResultExtra;
        }
        return result;
    }

    onPlantStateUpdated() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.shield);
        result = isMatch;
        workItem = this.shield;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = Board.attachEffectToEntity(resolvedEntity);
            result = queryResult;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let allocatedBuffer = 0, queryResult = 0, animRig = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        workItem = this.plant;
        if ((Memory.readInt32(workItem, 156)) == 4) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = Memory.readFloat32(workItem, 208);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            if (typeDirectory.entityFlags >= computedMetric) {
                queryResult = PlantMoonFlower.processGoldbloomStepSecondary();
                if ((queryResult & 1) != 0) {
                    animRig = Plant.getAnimRig(this.plant);
                    localDataNext = 0;
                    localDataNext = 14;
                    localDataAlt = 0;
                    localDataAux = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    PopAnimRig.playClip(animRig, localDataNext, 0, localDataAux);
                    PlantMoonFlower.processChilibeanStepVariant22(this.plant, 0);
                }
            }
        }
        let animRigNext = Plant.getAnimRig(this.plant);
        typeDirectory = animRigNext;
        if (typeDirectory != 0) {
            typeDirectory = rt_dynamic_cast<PlantAnimRig_MoonFlower>typeDirectory;
        }
        this.processMoonFlowerStepSecondary(localDataExtra);
        let queryResultNext = PlantMoonFlower.processMoonFlowerStep(typeDirectory, localDataExtra);
        result = queryResultNext;
        if ((localDataExtra & 1) != 0) {
            queryResultAlt = Memory.release(localData);
            result = queryResultAlt;
        }
        return result;
    }

    canActivatePlantFood() {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.shield);
        workItem = this.shield;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = PlantMoonFlower.processHolonutStepSeventh(resolvedEntity);
            if ((queryResult & 1) != 0) {
                return 0;
            }
        }
        return 1;
    }

    activatePlantFood() {
        Engine.executeHelperVariant576(this.plant);
        return super.activatePlantFood();
    }

    finishPlantFood() {
        let queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let entityWeakRefNext = 0, gridCoords = 0, localData = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        super.finishPlantFood();
        let isMatch = WeakRef.isValid(this.shield);
        entityWeakRef = this.shield;
        workItem = this;
        if ((isMatch & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefAux);
            isMatchNext = WeakRef.isNull(entityWeakRefAux);
            workItem = queryResult;
            if ((isMatchNext & 1) != 0) {
                entityWeakRef = 0;
                WeakRef.clear(entityWeakRefAux);
                queryResultNext = entityWeakRef.isWallOrDefensivePlant();
                return queryResultNext;
            }
            queryResultAlt = WeakRef.getTableId(entityWeakRefAux);
            queryResultAux = ObjectIdManager.getTable(workItem, queryResultAlt);
            result = queryResultAux;
            if (result == 0) {
                entityWeakRef = 0;
                WeakRef.clear(entityWeakRefAux);
                queryResultNext = entityWeakRef.isWallOrDefensivePlant();
                return queryResultNext;
            }
            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
            entityWeakRef = queryResultExtra;
            WeakRef.clear(entityWeakRefAux);
            queryResultNext = entityWeakRef.isWallOrDefensivePlant();
            return queryResultNext;
        }
        BoardEntity.getGridCoords(this.plant, gridCoords);
        let board = Board.getCurrent();
        let queryResultFifth = Engine.executeHelperVariant348(board, "moonflowershield", gridCoords, localData);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResultFifth + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.assign(entityWeakRef, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultSixth = WeakRef.clear(entityWeakRefNext);
        return queryResultSixth;
    }

    onGridCellUpdated(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.processMoonFlowerStepTertiary(localDataAux);
        PlantMoonFlower.processEnlightenmintStep(localDataAlt, this.plant, localDataAux, Memory.readFloat64(target, 112), Memory.readFloat32(target, 116));
        PlantMoonFlower.processSun(localDataAlt);
        localDataAux = PowerPropertySheet.ClassDescriptor;
        workItemNext = this.plant;
        localDataAux = PropertySheetBase.ClassDescriptor;
        if (workItemNext != 0) {
            workItem = localDataNext;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 40;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localData;
                Memory.release(result);
                queryResult = GameObject.prototype.destroy.call(localDataAux);
                return queryResult;
            }
            result = workItemNext;
            Memory.release(result);
        }
        queryResult = GameObject.prototype.destroy.call(localDataAux);
        return queryResult;
    }

    onPlantingCompleted() {
        return PlantMoonFlower.getProps();
    }

    handleVirtualFrameworkStep() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.moonflowerSystem);
        result = isMatch;
        workItem = this.moonflowerSystem;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = PlantMoonFlower.processGloomVineStepTertiary(resolvedEntity, 0);
            result = queryResult;
        }
        return result;
    }

    handleVirtualFrameworkStepSecondary() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.moonflowerSystem);
        result = isMatch;
        workItem = this.moonflowerSystem;
        if ((result & 1) != 0) {
            queryResult = Engine.executeHelperVariant573(this.plant);
            result = queryResult;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = PlantMoonFlower.processGloomVineStepFourth(resolvedEntity, this.plant);
                result = queryResultNext;
            }
        }
        return result;
    }

    handleVirtualFrameworkStepVariant10() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0, queryResultFifth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.moonflowerSystem, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = this;
        workItemNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = Engine.executeHelperVariant571(this.plant);
        workItem = this.plant;
        if ((queryResultExtra & 1) == 0) {
            isMatchNext = WeakRef.isValid(workItem + 8);
            if ((isMatchNext & 1) != 0) {
                if (Memory.readFloat32(workItem, 164) > 0.1) {
                    queryResultFifth = PlantMoonFlower.processGloomVineStepFourth(workItemNext, workItem);
                    return queryResultFifth;
                }
            }
        }
        let queryResultSixth = PlantMoonFlower.processGloomVineStepTertiary(workItemNext, workItem);
        return queryResultSixth;
    }

    handleVirtualFrameworkStepVariant11() {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        Board.getCurrent(this);
        let queryResult = Engine.executeHelperVariant356();
        result = queryResult;
        workItem = this;
        if ((result & 1) == 0) {
            resolvedEntity = WeakRef.resolve(this.moonflowerSystem);
            queryResultNext = Engine.executeHelperVariant571(this.plant);
            workItem = this.plant;
            if ((queryResultNext & 1) == 0) {
                isMatch = WeakRef.isValid(workItem + 8);
                if ((isMatch & 1) != 0) {
                    if (Memory.readFloat32(workItem, 164) > 0.1) {
                        queryResultAlt = PlantMoonFlower.processGloomVineStepFourth(resolvedEntity, workItem);
                        return queryResultAlt;
                    }
                }
            }
            queryResultAux = PlantMoonFlower.processGloomVineStepTertiary(resolvedEntity, workItem);
            result = queryResultAux;
        }
        return result;
    }

    getCustomStatusEffectInfo(outResult) {
        let queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResult = this.processMoonFlowerStepFourth();
        Engine.executeHelperVariant725("\nSunFriends %d", queryResult, computedMetric);
        Engine.executeHelperVariant69(outResult, (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataAlt));
        workItem = this;
        let props = this.getProps();
        let queryResultNext = this.processMoonFlowerStepFourth();
        Engine.executeHelperVariant725("\nSunBoost %d", ((Memory.readInt32(props, 680)) * queryResultNext), computedMetric);
        let queryResultAlt = Engine.executeHelperVariant69(outResult, (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataAlt));
        result = queryResultAlt;
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

    static processGoldbloomStep(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readUint8(resolvedEntity, 232);
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                WeakRef.copyAssign((zombie + 128), target);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(zombie, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
                Engine.executeHelperVariant88(zombie);
                Engine.executeHelperVariant89(zombie);
                CollectableLawnMower.registerStates(zombie, 0);
                computedMetric = zombie.onWakeUp();
                return computedMetric;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(resolvedEntity, 240) != 0)) {
            workItemNext = queryResultExtra;
            resolvedEntity = WeakRef.resolve(target);
            CrazyOlafTest.processCrazyOlafTestStepSeventh(resolvedEntity, (workItemNext + 232));
        }
        WeakRef.copyAssign((zombie + 128), target);
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
        Engine.executeHelperVariant88(zombie);
        Engine.executeHelperVariant89(zombie);
        CollectableLawnMower.registerStates(zombie, 0);
        computedMetric = zombie.onWakeUp();
        return computedMetric;
    }

    static getStaticClass() {
        if (!ComponentConditionRadius._cachedRtClass) {
            ComponentConditionRadius._cachedRtClass = RtClass.create("ComponentConditionRadius", PlantFramework.getStaticClass());
            ComponentConditionRadius.registerReflection();
        }
        return ComponentConditionRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentConditionRadiusProps", 224);
        }
    }

    static processConcealmintStep(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantMoonFlower.processConcealmintStepSecondary((zombie + 376), target);
    }

    static processConcealmintStepSecondary(zombie, target) {
        let targetX = 0, targetXNext = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        if (zombie != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            WeakRef.copyAssign((zombie + 80), (target + 80));
            Engine.executeHelperVariant146((zombie + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant149((zombie + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant150((zombie + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((zombie + 80), (target + 80));
        }
        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((zombie + 176), (target + 176));
        Memory.writeInt64(zombie, 184, Memory.readInt64(target, 184));
        if (zombie != target) {
            PlantMoonFlower.processConcealmintStepTertiary((zombie + 192), Memory.readInt64(target, 192), Memory.readInt64(target, 200));
        }
        Memory.writeUint8(zombie, 216, (Memory.readUint8(target, 216)));
        return zombie;
    }

    static processConcealmintStepTertiary(zombie, target, context) {
        let allocatedBuffer = 0, computedMetricAux = 0, queryResult = 0, computedMetricExtra = 0, queryResultNext = 0, computedMetricFifth = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricNext = 0, workItemSeventh = 0, computedMetricAlt = 0;
        result = zombie;
        computedMetric = Memory.readInt64(zombie, 16);
        workItemAlt = target;
        workItemAux = context - target;
        workItemExtra = Memory.readInt64(zombie);
        workItemFifth = context;
        computedMetricNext = ((context - target) >> 2) * 12297829382473034411;
        workItemSeventh = 12297829382473034411;
        stepGuard: {
            if ((((workItemFifth - workItemAlt) >> 2) * workItemSeventh) > (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 2) * workItemSeventh)) {
                if (workItemExtra != 0) {
                    Memory.writeInt64(zombie, 8, workItemExtra);
                    Memory.release(workItemExtra);
                    Memory.writeInt64(zombie, 0);
                    Memory.writeInt64(zombie, 8, 0);
                    Memory.writeInt64(zombie, 16, 0);
                    computedMetric = 0;
                }
                workItemNext = 1537228672809129301;
                if (computedMetricNext > workItemNext) break stepGuard;
                computedMetric = (computedMetric >> 2) * 12297829382473034411;
                if (computedMetric <= (768614336404564649)) {
                    workItemNext = ((computedMetric << 1) < computedMetricNext) ? computedMetricNext : (computedMetric << 1);
                }
                allocatedBuffer = Memory.allocate((workItemNext + (workItemNext << 1)) << 2);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + ((workItemNext + (workItemNext << 1)) << 2)));
                result = allocatedBuffer;
                workItemExtra = allocatedBuffer;
                if (workItemAux < 1) {
                    return result;
                }
                computedMetricAux = (workItemAux * (12297829382473034411)) >> 64;
                queryResult = Memory.copy(workItemExtra, target, workItemAux);
                result = queryResult;
                computedMetric = workItemExtra + ((computedMetricAux >> 3) * 12);
                Memory.writeInt64(zombie, 8, computedMetric);
                return result;
            }
            computedMetricExtra = (computedMetricNext > (((Memory.readInt64(zombie, 8) - workItemExtra) >> 2) * workItemSeventh)) ? (target + (Memory.readInt64(zombie, 8) - workItemExtra)) : context;
            workItemAux = computedMetricExtra;
            workItemSixth = computedMetricExtra - target;
            computedMetricAlt = ((Memory.readInt64(zombie, 8) - workItemExtra) >> 2) * workItemSeventh;
            if ((workItemAux - target) != 0) {
                queryResultNext = Memory.move(workItemExtra, target, workItemSixth);
                result = queryResultNext;
            }
            if (computedMetricNext > computedMetricAlt) {
                workItem = context - workItemAux;
                if (workItem < 1) return result;
                computedMetricFifth = (workItem * (12297829382473034411)) >> 64;
                queryResultAlt = Memory.copy(Memory.readInt64(zombie, 8), workItemAux);
                result = queryResultAlt;
                computedMetric = Memory.readInt64(zombie, 8) + ((computedMetricFifth >> 3) * 12);
                Memory.writeInt64(zombie, 8, computedMetric);
                return result;
            }
            computedMetric = workItemExtra + (((workItemSixth >> 2) * workItemSeventh) * 12);
            Memory.writeInt64(zombie, 8, computedMetric);
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processEnlightenmintStep(zombie, target, context, duration, targetX) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, 8, target);
        Memory.writeInt64(zombie, 16, context);
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeFloat32(zombie, 28, targetX);
        Memory.writeInt32(zombie, 32, 0);
        Memory.writeInt64(zombie, SunProducer.ClassDescriptor);
        let queryResult = engine.messageRouter.destroyAndFree(PlantMoonFlower.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie, target);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processSun(zombie) {
        let queryResultSeventh = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, queryResultNext = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        let computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0, computedMetricSlot18 = 0.0, computedMetricSlot19 = 0.0, computedMetricSlot20 = 0.0, computedMetricSlot21 = 0.0, computedMetricSlot22 = 0.0, computedMetricSlot23 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let computedMetricSlot24 = (zombie.positionZ) + (Memory.readInt32((Memory.readInt64(zombie, 16)) + 64));
        result = zombie;
        workItemSlot19 = computedMetricSlot24;
        shouldJumpThird = false;
        enterBranchSixth = false;
        enterBranchSeventh = false;
        shouldJumpStep13 = false;
        while (true) {
            shouldJumpStep12 = false;
            while (enterBranchSeventh || true) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                shouldJumpStep11 = false;
                if (enterBranchEighth || (enterBranchSixth || (workItemSlot19 >= 1))) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    shouldJumpStep10 = false;
                    if (!enterBranchStep9) {
                        if (enterBranchSixth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            workItemSlot16 = 4022730752;
                            workItemSlot17 = 945986875574848801;
                            workItemSlot20 = 624;
                            workItemSlot21 = engine.app;
                            workItemSlot23 = 2636928640;
                            computedMetricSlot16 = 0.0;
                            computedMetricSlot17 = 2.3283064e-10;
                            computedMetricSlot18 = 76.0;
                            computedMetricSlot19 = 80.0;
                            computedMetricSlot20 = -40.0;
                            computedMetricSlot21 = 40.0;
                            computedMetricSlot22 = 170.0;
                            computedMetricSlot23 = -160.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        do {
                            if (!enterBranchStep9) {
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                shouldJumpFirst = false;
                                if ((workItemSlot19) >= 100) {
                                    StringUtils.assign(localDataSixth, "sun", 3);
                                    workItemSlot18 = -50;
                                } else {
                                    if ((workItemSlot19) < 75) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        StringUtils.assign(localDataSixth, "sun_large", 9);
                                        workItemSlot18 = -75;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchSeventh = false;
                            enterBranchSixth = false;
                            queryResultSeventh = Engine.executeHelperVariant352(Memory.readInt64((Memory.readInt64(workItemSlot21)) + 2472), localDataSixth);
                            localDataExtra = Memory.readInt32((Memory.readInt64(zombie, 8)) + 28);
                            Memory.writeFloat32(localDataAux, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + zombie.positionX));
                            localData = 0;
                            localDataAlt = 0;
                            Memory.writeFloat32(localDataFifth, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32) - zombie.positionY));
                            workItemSlot21 = queryResultSeventh;
                            if (Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) != 0.0) {
                                queryResult = RandomGenerator.getGlobal();
                                computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)) << 3));
                                computedMetricAux = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAux >> 1) * workItemSlot20)) << 3));
                                workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
                                Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)));
                                workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
                                workItemAlt = workItemSlot23 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
                                workItemAux = workItemSlot16 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
                                workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
                                computedMetricFifth = Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) + (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20);
                                computedMetricSixth = (-Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68)) - ((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16);
                                computedMetricSlot15 = (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) < computedMetricSlot21) ? computedMetricSixth : computedMetricFifth;
                            } else {
                                queryResultNext = RandomGenerator.getGlobal();
                                computedMetricSeventh = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricEighth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)) << 3));
                                computedMetricNinth = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricTenth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricNinth >> 1) * workItemSlot20)) << 3));
                                workItemFifth = (computedMetricEighth & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricEighth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemFifth >> 1)));
                                Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)));
                                workItemSixth = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
                                workItemSeventh = workItemSlot23 & ((workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7);
                                workItemEighth = workItemSlot16 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)))) << 15);
                                workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))));
                                computedMetricSlot15 = ((((workItemNinth ^ (workItemNinth >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20;
                            }
                            Memory.writeFloat32(localData, computedMetricSlot15);
                            localDataNext = 1084227584;
                            queryResultAlt = RandomGenerator.getGlobal();
                            computedMetricSlot11 = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot12 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)) << 3));
                            computedMetricSlot13 = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot14 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricSlot13 >> 1) * workItemSlot20)) << 3));
                            workItemTenth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
                            Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot14) ^ (workItemTenth >> 1)));
                            Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)));
                            workItemSlot11 = ((Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) >> 11) & 4294967295;
                            workItemSlot12 = workItemSlot23 & ((workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) << 7);
                            workItemSlot13 = workItemSlot16 & ((workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)))) << 15);
                            workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))));
                            Memory.writeFloat32(localDataAlt, (((((workItemSlot14 ^ (workItemSlot14 >> 18)) * computedMetricSlot17) * computedMetricSlot22) + computedMetricSlot16) + computedMetricSlot22));
                            if ((Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + computedMetricSlot23) / computedMetricSlot18)) >= 4) {
                                localDataNext = 0;
                                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) + -10.0));
                            }
                            workItemSlot21.onPlantDamaged(localDataAux);
                            Engine.executeHelperVariant93(workItemSlot21, localData, computedMetric, 1);
                            Engine.executeHelperVariant92(workItemSlot21);
                            queryResultAux = engine.messageRouter.destroyAndFree(PlantMoonFlower.staticDescriptorPrimary);
                            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                            result = queryResultAux;
                            workItemSlot15 = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                            workItemSlot16 = Memory.readInt64(queryResultAux, 8);
                            workItemSlot22 = engine.messageRouter;
                            workItemSlot23 = Memory.readInt64(queryResultAux);
                            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                do {
                                    queryResultExtra = workItemSlot23.registerOrSerializeFields(workItemSlot21);
                                    result = queryResultExtra;
                                    workItemSlot23 = workItemSlot23 + 48;
                                } while (workItemSlot16 != workItemSlot23);
                                workItemSlot15 = Memory.readInt32(workItemSlot22, 80);
                            }
                            Memory.writeInt32(workItemSlot22, 80, ((workItemSlot15) - 1));
                            workItemSlot16 = 4022730752;
                            workItemSlot23 = 2636928640;
                            if (((workItemSlot15) - 1) == 0) {
                                queryResultFifth = MessageRouter.flushDeferred(workItemSlot22);
                                result = queryResultFifth;
                            }
                            workItemSlot19 = (workItemSlot18) + (workItemSlot19);
                            if ((localDataSixth & 1) != 0) {
                                queryResultSixth = Memory.release(localDataSeventh);
                                result = queryResultSixth;
                            }
                            workItemSlot21 = engine.app;
                        } while ((workItemSlot19) > 0);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return result;
                }
                shouldJumpFifth = false;
                if ((workItemSlot19) >= 50) {
                    StringUtils.assign(localDataSixth, "sun", 3);
                } else {
                    shouldJumpFourth = false;
                    if ((workItemSlot19) >= 25) {
                        StringUtils.assign(localDataSixth, "sun_medium", 10);
                        workItemSlot18 = 4294967271;
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        StringUtils.assign(localDataSixth, "sun_small", 9);
                        workItemSlot18 = 4294967291;
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            workItemSlot18 = -50;
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processGoldbloomStepSecondary() {
        let queryResult = 0;
        if ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 224)) == 5) {
            queryResult = PlantMoonFlower.processGoldbloomStepTertiary();
            return (queryResult ^ 1) & 1;
        }
        return 0 & 1;
    }

    static processGloomVineStep(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processGoldbloomStepTertiary(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = zombie;
        if ((Memory.readUint8(resolvedEntity, 777)) != 0) {
            resolvedEntity = 1;
        } else {
            resolvedEntity = WeakRef.resolve(zombie + 984);
            resolvedEntity = (Memory.readUint8(resolvedEntity, 115)) != 0;
        }
        return resolvedEntity;
    }

    static processDusklobberStepFourth(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricAlt = (((zombie.gridCol) & 1) == 0) ? ((zombie.gridCol) >> 1) : Memory.readInt64((zombie + 40) + 8);
        let workItemSlot13 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = zombie;
        workItemExtra = computedMetricAlt;
        computedMetric = zombie.gridCol;
        computedMetricNext = (zombie.gridCol) >> 1;
        workItemSixth = zombie + 40;
        workItemSeventh = zombie;
        workItemEighth = Memory.readUint8(context);
        workItemSlot12 = Memory.readInt64(context, 8);
        stepGuard: {
            if (workItemExtra == workItemSlot13) {
                result = (((computedMetric) & 1) != 0) ? zombie.velocityX : (zombie + 1);
                workItemAux = (((workItemEighth) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
                if (((computedMetric) & 1) == 0) {
                    if (workItemExtra == 0) {
                        return result;
                    }
                    computedMetric = zombie + 1;
                    computedMetricNext = -computedMetricNext;
                    do {
                        if ((Memory.readUint8(computedMetric)) != (Memory.readUint8(workItemAux))) break stepGuard;
                        workItemAux = workItemAux + 1;
                        computedMetric = computedMetric + 1;
                        computedMetricNext = computedMetricNext + 1;
                    } while (computedMetricNext != 0);
                    return result;
                }
                if (workItemExtra == 0) return result;
                queryResult = Memory.compare();
                result = queryResult;
                if (result == 0) return result;
            }
        }
        workItemNinth = zombie + 24;
        workItemSlot11 = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || (workItemNinth != workItemSlot11)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    workItemTenth = context + 1;
                }
                do {
                    if (!enterBranchEighth) {
                        workItem = (((workItemSlot11.positionZ) & 1) == 0) ? ((workItemSlot11.positionZ) >> 1) : Memory.readInt64((workItemSlot11 + 32) + 8);
                    }
                    if (!enterBranchEighth) {
                        workItemExtra = workItem;
                    }
                    if (!enterBranchEighth) {
                        computedMetric = workItemSlot11 + 32;
                    }
                    if (!enterBranchEighth) {
                        computedMetricNext = workItemSlot11.positionZ;
                    }
                    if (!enterBranchEighth) {
                        workItemFifth = (workItemSlot11.positionZ) >> 1;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpFifth = false;
                    }
                    if (!enterBranchEighth) {
                        if (workItemExtra == ((((workItemEighth) & 1) == 0) ? (((workItemEighth) & 254) >> 1) : workItemSlot12)) {
                            result = (((computedMetricNext) & 1) != 0) ? workItemSlot11.prevPositionX : (computedMetric + 1);
                            workItemAux = (((workItemEighth) & 1) == 0) ? workItemTenth : Memory.readInt64(context, 16);
                            if (((computedMetricNext) & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemExtra == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    computedMetric = computedMetric + 1;
                                    computedMetricNext = -workItemFifth;
                                    do {
                                        shouldJumpFirst = false;
                                        shouldJumpStep10 = false;
                                        if ((Memory.readUint8(computedMetric)) == (Memory.readUint8(workItemAux))) {
                                            workItemAux = workItemAux + 1;
                                            computedMetric = computedMetric + 1;
                                            computedMetricNext = computedMetricNext + 1;
                                            if (computedMetricNext != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } while (shouldJumpStep10);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchEighth) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    shouldJumpStep13 = false;
                    if (enterBranchEighth || (!shouldJumpSixth)) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        shouldJumpStep12 = false;
                        if (enterBranchStep9 || (!shouldJumpThird)) {
                            if (!enterBranchStep9) {
                                workItemSeventh = 0;
                            }
                            enterBranchSeventh = false;
                            workItemEighth = workItemSlot11.velocityX;
                            workItemSlot12 = workItemSlot11.velocityZ;
                            if (workItemEighth != workItemSlot12) {
                                do {
                                    queryResultAlt = PopAnimRig.setLayerVisible(target, workItemEighth, (workItemSeventh));
                                    result = queryResultAlt;
                                    workItemEighth = workItemEighth + 24;
                                } while (workItemSlot12 != workItemEighth);
                            }
                            computedMetricNext = Memory.readInt64(workItemSlot11, 8);
                            if (computedMetricNext != 0) {
                                do {
                                    computedMetric = computedMetricNext;
                                    computedMetricNext = Memory.readInt64(computedMetricNext);
                                } while (Memory.readInt64(computedMetric) != 0);
                            } else {
                                computedMetric = Memory.readInt64(workItemSlot11, 16);
                                computedMetricNext = workItemSlot11 + 16;
                                if (Memory.readInt64(computedMetric) != workItemSlot11) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricNext) + 16)) != Memory.readInt64(computedMetricNext);
                                        computedMetric = Memory.readInt64(Memory.readInt64(computedMetricNext) + 16);
                                        computedMetricNext = Memory.readInt64(computedMetricNext) + 16;
                                    } while (workItemNext);
                                }
                            }
                            shouldJumpStep11 = false;
                            if (workItemNinth != computedMetric) {
                                workItemEighth = Memory.readUint8(context);
                                workItemSlot11 = computedMetric;
                                workItemSlot12 = Memory.readInt64(context, 8);
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                } while (shouldJumpStep13);
            }
            if (!shouldJumpSixth) {
                enterBranchFourth = Boolean(shouldJumpThird);
                if (!enterBranchFourth) {
                    if (workItemSixth != context) {
                        workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                        queryResultAux = StringUtils.assign(workItemSixth, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItemAlt);
                        result = queryResultAux;
                    }
                }
                if (!enterBranchFourth) {
                    return result;
                }
            }
            if (!enterBranchFourth && (workItemExtra != 0)) {
                queryResultNext = Memory.compare();
                result = queryResultNext;
                workItemSeventh = queryResultNext == 0;
            } else {
                workItemSeventh = 1;
            }
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MoonFlowerPoweredTilesSubsystem", 16);
        }
    }

    static processGloomVineStepTertiary(zombie, target) {
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        PlantMoonFlower.processGloomVineStepFifth(zombie, target, computedMetric, 1);
        result = localData;
        if (localDataNext != result) {
            workItemNext = 0;
            do {
                workItem = Memory.readInt64(result + (workItemNext << 3));
                if (workItem != 0) {
                    queryResult = PlantMoonFlower.getStaticClassVariant2();
                    isMatch = workItem.isInstanceOf(queryResult);
                    if ((isMatch & 1) != 0) {
                        PlantMoonFlower.processGloomVineStepVariant11(workItem);
                        Board.attachEffectToEntity(workItem);
                    }
                }
                result = localData;
                workItemNext = workItemNext + 1;
            } while (((localDataNext - result) >> 3) > workItemNext);
        }
        if (result != 0) {
            localDataNext = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static getAsPlantMoonFlower(target) {
        let workItemExtra = 0, workItemFifth = 0, rtClass = 0, rtClassNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        workItemNext = target;
        stepGuard: {
            if (workItemNext != 0) {
                workItemAlt = Memory.readInt64(target, 128);
                if (workItemAlt != 0) {
                    workItemExtra = rt_dynamic_cast<PlantMoonFlower>workItemAlt;
                    if (((workItemExtra != null) & 1) == 0) {
                        workItemAlt = Memory.readInt64(target, 128);
                        if (workItemAlt == 0) {
                            return 0;
                        }
                        workItemFifth = rt_dynamic_cast<PlantGloomVine>workItemAlt;
                        if (((workItemFifth != null) & 1) == 0) break stepGuard;
                    }
                    return 1;
                }
            }
            return 0;
        }
        workItemNext = Memory.readInt64(target, 128);
        if (workItemNext != 0) {
            workItem = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
            if (Memory.readInt64(PlantMoonFlower.staticDescriptorPrimary) == 0) {
                localData = workItem;
                rtClass = RtClass.create();
                Memory.writeInt64(workItemAux, 512, rtClass);
                rtClassNext = PlantFramework.getStaticClass();
                rtClass.initializeRtClass("PlantNoctarineCloud", rtClassNext, PlantNoctarineCloud.createInstance);
                PlantMoonFlower.registerReflectionVariant7();
                workItem = localData;
            }
            return FunctionPointer.invoke(workItem)(workItemNext);
        }
        return 0;
    }

    static processGloomVineStepFourth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, board = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0;
        let computedMetricSlot12 = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = PlantMoonFlower.getAsPlantMoonFlower(zombie);
        result = queryResult;
        workItem = target;
        workItemNext = zombie;
        stepGuard: {
            if ((result & 1) != 0) {
                queryResultNext = Engine.executeHelperVariant571(target);
                result = queryResultNext;
                if ((result & 1) == 0) {
                    localData = 0;
                    localDataNext = 0;
                    PlantMoonFlower.processGloomVineStepFifth(zombie, target, localData, 0);
                    queryResultAlt = (Memory.readInt64(target, 128)).onPlantingCompleted();
                    computedMetricAux = simd_scvtf(Memory.readFloat32(target, 184));
                    computedMetricNext = queryResultAlt;
                    computedMetricAlt = queryResultAlt + -0.5;
                    computedMetricExtra = computedMetricAux - (queryResultAlt + -0.5);
                    computedMetricFifth = (queryResultAlt + -0.5) + computedMetricAux;
                    if ((computedMetricAux - (computedMetricNext + -0.5)) <= ((computedMetricNext + -0.5) + computedMetricAux)) break stepGuard;
                    result = localData;
                    if (result != 0) {
                        localDataNext = result;
                        queryResultAux = Memory.release(result);
                        result = queryResultAux;
                    }
                }
            }
            return result;
        }
        computedMetricNext = simd_scvtf(Memory.readFloat32(target, 188));
        workItem = computedMetricNext + computedMetricNext;
        workItemNext = 0;
        computedMetricSixth = 5.0;
        computedMetricSeventh = 9.0;
        computedMetricEighth = computedMetricNext - computedMetricAlt;
        computedMetricNinth = computedMetricAlt + computedMetricNext;
        computedMetricTenth = 1.0;
        do {
            stepGuardSecond: {
                if (computedMetricExtra >= 0.0) {
                    if (computedMetricExtra < computedMetricSixth) {
                        if (computedMetricEighth > computedMetricNinth) break stepGuardSecond;
                        workItemAlt = computedMetricExtra;
                        workItemAux = (workItemNext << 32) >> 29;
                        elapsedDuration = computedMetricSlot12;
                        do {
                            if (computedMetricSlot11 >= 0.0) {
                                if (computedMetricSlot11 < computedMetricSeventh) {
                                    if (Memory.readInt64(localData + workItemAux) == 0) {
                                        board = Board.getCurrent();
                                        localDataAlt = computedMetricSlot11;
                                        queryResultExtra = PlantMoonFlower.processGloomVineStep(board, localDataAlt);
                                        workItemExtra = computedMetricSlot11;
                                        if ((queryResultExtra & 1) == 0) {
                                            queryResultFifth = PlantMoonFlower.getStaticClassVariant2();
                                            queryResultSixth = Board.createBoardEffect(queryResultFifth, 66, 1);
                                            PlantMoonFlower.processGloomVineStepVariant10(queryResultSixth, computedMetric);
                                        }
                                    }
                                }
                            }
                            workItemNext = (workItemNext) + 1;
                            workItemAux = workItemAux + 8;
                            computedMetricSlot11 = computedMetricSlot11 + computedMetricTenth;
                        } while (computedMetricSlot11 <= computedMetricNinth);
                        break stepGuardSecond;
                    }
                }
                workItemNext = (workItemNext) + (workItem);
            }
            computedMetricExtra = computedMetricExtra + computedMetricTenth;
        } while (computedMetricExtra <= computedMetricFifth);
        result = localData;
        if (result != 0) {
        localDataNext = result;
        queryResultAux = Memory.release(result);
        result = queryResultAux;
        }
        return result;
    }

    static processGloomVineStepFifth(target, context, options) {
        let computedMetricSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, computedMetric = 0;
        let result = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, computedMetricAlt = 0, workItemAlt = 0, workItemAux = 0, computedMetricAux = 0;
        let computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, gridCoords = 0, localDataAux = 0, localDataExtra = 0;
        workItemNext = options;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (target != 0) {
                queryResult = (Memory.readInt64(target, 128)).onPlantingCompleted();
                computedMetricExtra = (queryResult == 0.0) ? 2.0 : queryResult;
                Memory.writeInt64(context, 8, Memory.readInt64(context));
                computedMetricAlt = (computedMetricExtra + computedMetricExtra) * (computedMetricExtra + computedMetricExtra);
                if (computedMetricAlt != 0) {
                    PlantMoonFlower.processGloomVineStepVariant9(context, computedMetricAlt);
                    if ((computedMetricAlt) >= 1) break stepGuard;
                }
                localData = 0;
                localDataNext = 0;
                localDataAlt = 0;
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(context, 8, Memory.readInt64(context));
                PlantMoonFlower.processGloomVineStepVariant9(context, 45);
                computedMetricAlt = 45;
                computedMetricExtra = 0.0;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            computedMetricNext = 0;
            workItem = computedMetricAlt;
            do {
                Memory.writeInt64((Memory.readInt64(context)) + (computedMetricNext << 3), 0);
                computedMetricNext = computedMetricNext + 1;
            } while (workItem != computedMetricNext);
            localData = 0;
            localDataNext = 0;
            localDataAlt = 0;
        }
        if (enterBranchThird || (target != 0)) {
            localDataExtra = Memory.readInt32(target, 188);
            Engine.executeHelperVariant276(localDataExtra, gridCoords);
            computedMetricFifth = simd_add_2s(Memory.readFloat64(gridCoords), 8.06358400725e-313);
            Memory.writeFloat32(gridCoords, 0, simd_lane_f32(computedMetricFifth, 0));
            computedMetricFifth = simd_scvtf_2s(computedMetricFifth);
            Memory.writeFloat64(gridCoords, computedMetricFifth);
            computedMetricSixth = Engine.executeHelperVariant193(localData, 16, gridCoords, -1, -1, ((computedMetricExtra * 64.0) + 20.0), computedMetricFifth, 64.0, 20.0);
            result = computedMetricSixth;
        } else {
            queryResultAlt = Engine.executeHelperVariant190(localData, 16);
            result = queryResultAlt;
        }
        if (result != workItemAlt) {
            workItemAux = computedMetricExtra + computedMetricExtra;
            computedMetricAux = computedMetricExtra + -0.5;
            do {
                computedMetricAlt = Memory.readInt64(workItemAlt);
                stepGuardSecond: {
                    if (computedMetricAlt != 0) {
                        queryResultNext = PlantMoonFlower.getStaticClassVariant2();
                        isMatch = computedMetricAlt.isInstanceOf(queryResultNext);
                        result = isMatch;
                        if ((result & 1) != 0) {
                            if ((workItemNext) == 1) {
                                queryResultAux = PlantMoonFlower.processGloomVineStepSixth(result, computedMetricAlt, target);
                                if ((queryResultAux & 1) == 0) break stepGuardSecond;
                            }
                            BoardEntity.getGridCoords(computedMetricAlt, gridCoords);
                            if (target != 0) {
                                computedMetric = (((computedMetricAux) - (Memory.readInt32(target, 188))) + gridCoords) + ((((computedMetricAux) - (Memory.readInt32(target, 184))) + localDataAux) * (workItemAux));
                                computedMetricNext = computedMetric;
                            } else {
                                computedMetricNext = (localDataAux * 9) + gridCoords;
                            }
                            Memory.writeInt64((Memory.readInt64(context)) + (computedMetricNext << 3), computedMetricAlt);
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAlt != localDataNext);
            result = localData;
        }
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        return 0;
    }

    static processGloomVineStepSixth(target, context) {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricSlot15 = 0, vl14_2_y = 0, computedMetricSlot16 = 0, workItemSixth = 0;
        let vl18_1_y = 0, computedMetricSlot14 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0, computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, elapsedDuration = 0.0, computedMetricSlot12 = 0.0, elapsedDurationNext = 0.0, computedMetricSlot13 = 0.0;
        let localData = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        BoardEntity.getGridCoords(target, gridCoords);
        localDataNext = gridCoords;
        Engine.executeHelperVariant276(localDataNext, computedMetricSlot14);
        computedMetricNinth = simd_add_2s(Memory.readFloat64(localData), 8.06358400725e-313);
        elapsedDurationNext = simd_scvtf_2s(computedMetricNinth);
        Memory.writeFloat32(computedMetricSlot14, 0, simd_lane_f32(computedMetricNinth, 0));
        localData = 0;
        localDataExtra = 0;
        let queryResult = Engine.executeHelperVariant193(computedMetricSlot14, 1, localDataAlt, -1, -1, 96.0, 8.06358400725e-313);
        result = queryResult;
        workItem = context;
        if (workItem != 0) {
            workItemNext = Memory.readInt32(context, 188);
            workItemAlt = Memory.readInt32(context, 184);
        } else {
            workItemNext = -1;
            workItemAlt = -1;
        }
        if (result != workItemAux) {
            computedMetricSeventh = 64.0;
            computedMetricSlot13 = simd_splat_imm(4539628425446424576);
            do {
                workItem = Memory.readInt64(workItemAux);
                if (workItem != 0) {
                    rtClass = Plant.getStaticClass();
                    isMatch = workItem.isInstanceOf(rtClass);
                    result = isMatch;
                    workItem = ((isMatch & 1) != 0) ? workItem : 0;
                }
                queryResultNext = PlantMoonFlower.getAsPlantMoonFlower(result, workItem);
                result = queryResultNext;
                workItemExtra = Memory.readInt32(workItem, 184);
                workItemFifth = Memory.readInt32(workItem, 188);
                stepGuard: {
                    if ((result & 1) != 0) {
                        if ((workItemNext) == (workItemFifth)) {
                            if ((workItemAlt) == (workItemExtra)) break stepGuard;
                        }
                        queryResultAlt = Engine.executeHelperVariant571(workItem);
                        result = queryResultAlt;
                        if ((result & 1) == 0) {
                            queryResultAux = (Memory.readInt64(workItem, 128)).onPlantingCompleted();
                            result = queryResultAux;
                            computedMetricSlot12 = queryResultAux;
                            if (((Memory.readUint8(workItem, 104)) & BitUtils.bitMask(2)) == 0) {
                                queryResultExtra = workItem.getProjectileTypeOverride(localDataAlt);
                                Memory.writeFloat64(workItem, 88, Memory.readFloat64(localDataAlt));
                                Memory.writeFloat64(workItem, 96, Memory.readFloat64(localDataAux));
                                Memory.writeInt32(workItem, 104, ((Memory.readInt32(workItem, 104)) | 4));
                                result = queryResultExtra;
                                computedMetricTenth = Memory.readFloat64(localDataAlt);
                                computedMetricSlot11 = Memory.readFloat64(localDataAux);
                            } else {
                                computedMetricTenth = workItem.renderScale;
                                computedMetricSlot11 = workItem.facingDirection;
                            }
                            elapsedDuration = simd_scvtf_2s(computedMetricTenth);
                            computedMetricTenth = simd_scvtf_2s(computedMetricSlot11);
                            computedMetricSlot15 = simd_pack_f32x2(((simd_lane_f32(computedMetricTenth, 0) * computedMetricEighth) + simd_lane_f32(elapsedDuration, 0)), ((simd_lane_f32(computedMetricTenth, 1) * simd_lane_f32(computedMetricSlot13, 1)) + simd_lane_f32(elapsedDuration, 1)));
                            vl14_2_y = ((simd_lane_f32(computedMetricTenth, 1) * simd_lane_f32(computedMetricSlot13, 1)) + simd_lane_f32(elapsedDuration, 1)) - simd_lane_f32(elapsedDurationNext, 1);
                            computedMetricSlot11 = simd_fabs_2s(simd_pack_f32x2((((simd_lane_f32(computedMetricTenth, 0) * computedMetricEighth) + simd_lane_f32(elapsedDuration, 0)) - computedMetricSixth), vl14_2_y));
                            computedMetricSlot16 = simd_lane_f32(computedMetricSlot11, 1) > ((computedMetricFifth * computedMetricSeventh) + (simd_lane_f32(computedMetricTenth, 1) * simd_lane_f32(computedMetricSlot13, 1)));
                            computedMetric = computedMetricFifth * computedMetricSeventh;
                            workItemSixth = computedMetricTenth;
                            computedMetricTenth = simd_pack_f32x2((simd_lane_f32(computedMetricTenth, 0) * computedMetricEighth), (simd_lane_f32(computedMetricTenth, 1) * simd_lane_f32(computedMetricSlot13, 1)));
                            computedMetricAux = simd_lane_f32(workItemSixth, 1) * simd_lane_f32(computedMetricSlot13, 1);
                            computedMetricExtra = simd_lane_f32(computedMetricSlot11, 1);
                            if (!computedMetricSlot16) {
                                if (computedMetricAlt <= (computedMetric + computedMetricNext)) {
                                    workItem = 0;
                                    if (computedMetricExtra <= computedMetricAux) {
                                        result = localData;
                                        if (result != 0) {
                                        localDataExtra = result;
                                        Memory.release(result);
                                        return workItem;
                                        }
                                        return workItem;
                                    }
                                    if (computedMetricAlt <= computedMetricNext) {
                                        result = localData;
                                        if (result != 0) {
                                        localDataExtra = result;
                                        Memory.release(result);
                                        return workItem;
                                        }
                                        return workItem;
                                    }
                                    vl18_1_y = (simd_lane_f32(computedMetricSlot11, 1) - simd_lane_f32(computedMetricTenth, 1)) * (simd_lane_f32(computedMetricSlot11, 1) - simd_lane_f32(computedMetricTenth, 1));
                                    if ((((computedMetricAlt - computedMetricNext) * (computedMetricAlt - computedMetricNext)) + vl18_1_y) <= (computedMetric * computedMetric)) {
                                        result = localData;
                                        workItem = 0;
                                        if (result != 0) {
                                        localDataExtra = result;
                                        Memory.release(result);
                                        return workItem;
                                        }
                                        return workItem;
                                    }
                                }
                            }
                        }
                    }
                }
                workItemAux = workItemAux + 8;
            } while (workItemAux != localDataExtra);
            workItem = 1;
            result = localData;
            if (result != 0) {
                localDataExtra = result;
                Memory.release(result);
                return workItem;
            }
            return workItem;
        }
        workItem = 1;
        if (result != 0) {
            localDataExtra = result;
            Memory.release(result);
        }
        return workItem;
        if (result != 0) {
            localDataExtra = result;
            Memory.release(result);
            return workItem;
        }
        return workItem;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MoonFlowerProps", 728);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantMoonFlower", 40);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<MoonFlowerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processConcealmintStepEighth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantMoonFlower.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processMoonFlowerStep(zombie, target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        workItem = target;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(workItem, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResult = PlantMoonFlower.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantMoonFlower.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResult = PlantMoonFlower.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    processMoonFlowerStepSecondary(outResult) {
        let queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.processMoonFlowerStepTertiary(computedMetric);
        let props = this.getProps();
        localData = PowerPropertySheet.ClassDescriptor;
        workItemNext = outResult;
        workItemAlt = Memory.readInt32(props, 684);
        workItemAux = localDataAux;
        localData = PropertySheetBase.ClassDescriptor;
        if (workItemExtra != 0) {
            workItem = localDataAlt;
            if (workItem != workItemExtra) {
                workItemFifth = workItem;
                do {
                    workItemFifth = workItemFifth - 40;
                    if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 24));
                    }
                    workItem = workItemFifth;
                } while (workItemExtra != workItem);
                result = localDataNext;
            } else {
                result = workItemExtra;
            }
            Memory.release(result);
        }
        let queryResult = GameObject.prototype.destroy.call(computedMetric);
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        result = queryResult;
        stepGuard: {
            if ((workItemAux) < (workItemAlt)) {
                if (((Memory.readUint8(PlantMoonFlower.staticDescriptorPrimary)) & 1) != 0) {
                    workItem = PlantMoonFlower.staticDescriptorPrimary;
                    break stepGuard;
                }
                workItem = PlantMoonFlower.staticDescriptorPrimary;
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                return result;
            }
            if (((Memory.readUint8(PlantMoonFlower.staticDescriptorSecondary)) & 1) == 0) {
                workItem = PlantMoonFlower.staticDescriptorSecondary;
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
                return result;
            }
            workItem = PlantMoonFlower.staticDescriptorSecondary;
        }
        workItemAlt = Memory.readInt64(workItem, 8);
        if (workItemAlt < -16) {
            workItemAux = Memory.readInt64(workItem, 16);
            if (workItemAlt < 23) {
                Memory.writeUint8(outResult, (workItemAlt << 1));
                workItemNext = outResult + 1;
                if (workItemAlt != 0) {
                    queryResultNext = Memory.copy(workItemNext, workItemAux, workItemAlt);
                    result = queryResultNext;
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                Memory.writeUint8(workItemNext + workItemAlt, 0);
                return result;
            }
            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
            Memory.writeInt64(outResult, 8, workItemAlt);
            Memory.writeInt64(outResult, 16, allocatedBuffer);
            Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
            workItemNext = allocatedBuffer;
            queryResultNext = Memory.copy(workItemNext, workItemAux, workItemAlt);
            result = queryResultNext;
            Memory.writeUint8(workItemNext + workItemAlt, 0);
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    processMoonFlowerStepTertiary(outResult) {
        let queryResultNext = 0, isMatch = 0, props = 0, queryResultAux = 0, computedMetric = 0, workItemNext = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0;
        this.getProps();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant412((resolvedEntityNext + 176), 1, entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntityNext != 0) {
            queryResultNext = PlantMoonFlower.getStaticClassVariant3();
            isMatch = resolvedEntityNext.isInstanceOf(queryResultNext);
            resolvedEntityNext = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant210(outResult);
        Memory.writeBlock128(outResult + 32, 0.0);
        Memory.writeBlock128(outResult + 48, 0.0);
        Memory.writeBlock128(outResult + 16, 0.0);
        Memory.writeInt64(outResult, PowerPropsSunProducer.ClassDescriptor);
        Memory.writeInt64(outResult, 64, resolvedEntityNext.velocityZ);
        let queryResultAlt = PlantMoonFlower.processEscapeRootStepVariant19(this.plant, 12);
        result = queryResultAlt;
        if ((result & 1) != 0) {
            workItem = Memory.readInt32(resolvedEntity, 684);
        } else {
            props = this.getProps();
            queryResultAux = this.processMoonFlowerStepFourth();
            computedMetric = (Memory.readInt32(outResult, 64)) + ((Memory.readInt32(props, 680)) * queryResultAux);
            workItemNext = ((Memory.readInt32(resolvedEntity, 684)) < computedMetric) ? (Memory.readInt32(resolvedEntity, 684)) : computedMetric;
            result = queryResultAux;
            workItem = workItemNext;
        }
        Memory.writeInt32(outResult, 64, (workItem));
        return result;
    }

    processMoonFlowerStepFourth() {
        let workItemFifth = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntityNext = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        this.getProps();
        localData = 0;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.boostRadius);
        workItem.onPlantKilled(localData);
        if (workItem != workItemAux) {
            workItemFifth = resolvedEntity;
            resolvedEntity = -1;
            workItemNext = workItemFifth + 688;
            do {
                workItemAlt = Memory.readInt64((Memory.readInt64(workItem)) + 136);
                workItemExtra = Memory.readInt64((Memory.readInt64(workItem)) + 144);
                if (workItemAlt != workItemExtra) {
                    do {
                        resolvedEntityNext = WeakRef.resolve(workItemAlt);
                        queryResultNext = PlantMoonFlower.processAloeStepVariant10(workItemNext, resolvedEntityNext);
                        if ((queryResultNext & 1) != 0) {
                            resolvedEntityNext = WeakRef.resolve(workItemAlt);
                            queryResultAlt = Engine.executeHelperVariant571(resolvedEntityNext);
                            resolvedEntity = (resolvedEntity) + ((~queryResultAlt) & 1);
                        }
                        workItemAlt = workItemAlt + 8;
                    } while (workItemExtra != workItemAlt);
                }
                workItem = workItem + 8;
            } while (workItem != workItemAux);
            if (workItem != 0) {
                Memory.release(workItem);
                return resolvedEntity;
            }
            return resolvedEntity;
        }
        resolvedEntity = -1;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return resolvedEntity;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_MoonFlower", 1128);
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGloomVine", 56);
        }
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantNoctarineCloud", 48);
        }
    }

    static processGloomVineStepVariant9(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        workItemAlt = zombie;
        workItemAux = target;
        stepGuard: {
            stepGuardThird: {
                stepGuardFourth: {
                    stepGuardSecond: {
                        if (((Memory.readInt64(result, 16) - Memory.readInt64(result, 8)) >> 3) < workItemAux) {
                            workItemExtra = Memory.readInt64(zombie);
                            workItemFifth = workItem - Memory.readInt64(zombie);
                            workItemSeventh = ((workItem - Memory.readInt64(zombie)) >> 3) + target;
                            workItemEighth = (workItem - Memory.readInt64(zombie)) >> 3;
                            if (((((workItem - workItemExtra) >> 3) + target) >> 61) != 0) break stepGuard;
                            workItem = workItemNext - workItemExtra;
                            if ((workItem >> 3) > (1152921504606846974)) break stepGuardSecond;
                            workItemNinth = ((workItem >> 2) < workItemSeventh) ? workItemSeventh : (workItem >> 2);
                            if (workItemNinth == 0) {
                                workItemSixth = 0;
                                break stepGuardThird;
                            }
                            if ((workItemNinth >> 61) == 0) break stepGuardFourth;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        do {
                            Memory.writeInt64(workItem, 0);
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                            workItem = Memory.readInt64(zombie, 8) + 8;
                            workItemAux = workItemAux - 1;
                        } while (workItemAux != 0);
                        return result;
                    }
                    workItemNinth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemNinth << 3);
                workItemSixth = allocatedBuffer;
            }
            queryResultNext = Memory.fill((workItemSixth + (workItemEighth << 3)), 0, (target << 3));
            result = queryResultNext;
            workItemAux = workItemSixth + (workItemSeventh << 3);
            workItemEighth = workItemSixth + (workItemNinth << 3);
            if (workItemFifth >= 1) {
                queryResultAlt = Memory.copy(workItemSixth, workItemExtra, workItemFifth);
                result = queryResultAlt;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, workItemEighth);
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClassVariant2() {
        if (!GridSquareMoonFlowerGlow._cachedRtClass) {
            GridSquareMoonFlowerGlow._cachedRtClass = RtClass.create("GridSquareMoonFlowerGlow", PlantFramework.getStaticClass());
            GridSquareMoonFlowerGlow.registerReflection();
        }
        return GridSquareMoonFlowerGlow._cachedRtClass;
    }

    static registerReflectionVariant8() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareMoonFlowerGlow", 144);
        }
    }

    static processGloomVineStepVariant10(zombie, target) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt64((zombie + 124), Memory.readInt64(target));
        Engine.executeHelperVariant276((zombie + 124), localDataAlt);
        let workItem = localDataAlt + (((localDataExtra >= 0) ? localDataExtra : (localDataExtra + 1)) >> 1);
        let workItemNext = localDataAux + (((localDataFifth >= 0) ? localDataFifth : (localDataFifth + 1)) >> 1);
        Memory.writeFloat32(localData, workItem);
        Memory.writeFloat32(localDataNext, workItemNext);
        PlantMoonFlower.processMoonFlowerGlowAnimEffect(zombie, workItem, workItemNext, 0.0, entityWeakRefNext);
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 136), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = BoardEntity.setPosition3D(zombie, localData);
        return queryResult;
    }

    static processMoonFlowerGlowAnimEffect(zombie, outResult, duration, targetX, targetY) {
        let rtClass = 0, rtClassNext = 0, queryResultAlt = 0, queryResult = 0, entityWeakRefNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeFloat32(localDataAlt, duration);
        Memory.writeFloat32(localDataAux, targetX);
        Memory.writeFloat32(localDataExtra, targetY);
        let board = Board.getCurrent(zombie);
        resolvedEntity = board;
        if (Memory.readInt64(PlantMoonFlower.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantMoonFlower.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("MoonFlowerGlowAnimEffect", rtClassNext, MoonFlowerGlowAnimEffect.createInstance);
            MoonFlowerGlowAnimEffect.registerReflection();
        }
        Board.spawnEffectPopAnim(resolvedEntity);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 84);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_MOONFLOWER_EFFECT", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        Engine.executeHelperVariant499(result, resolvedEntity);
        EffectPopAnim.setPosition3D(resolvedEntity, localDataAlt, -1);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let queryResultAux = BoardEntity.computeRenderOrder(400500, Memory.readInt32(zombie, 128), 0);
        Memory.writeInt32(resolvedEntity, 28, queryResultAux);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRefNext);
        let queryResultExtra = WeakRef.clear(entityWeakRefNext);
        return queryResultExtra;
    }

    static processMoonFlowerGlowAnimEffectSecondary(zombie, duration, targetX, targetY) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeFloat32(localDataAlt, duration);
        Memory.writeFloat32(localDataAux, targetX);
        Memory.writeFloat32(localDataExtra, targetY);
        let board = Board.getCurrent(zombie);
        resolvedEntity = board;
        if (Memory.readInt64(PlantMoonFlower.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantMoonFlower.staticDescriptorPrimary, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("MoonFlowerGlowAnimEffect", rtClassNext, MoonFlowerGlowAnimEffect.createInstance);
            MoonFlowerGlowAnimEffect.registerReflection();
        }
        Board.spawnEffectPopAnim(resolvedEntity);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 84);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_MOONFLOWER_EFFECT", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        localData = 0;
        localDataNext = 0;
        localData = 6;
        EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
        EffectPopAnim.setPosition3D(resolvedEntity, localDataAlt, -1);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let queryResultNext = BoardEntity.computeRenderOrder(400500, Memory.readInt32(zombie, 128), 0);
        Memory.writeInt32(resolvedEntity, 28, queryResultNext);
        return queryResultNext;
    }

    static processGloomVineStepVariant11(zombie) {
        let targetX = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie + 136);
        result = resolvedEntityNext;
        workItem = zombie + 136;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                result = queryResultNext;
                if ((workItem.currentHealth) != 0) {
                    targetX = PlantMoonFlower.processMoonFlowerGlowAnimEffectSecondary(zombie, zombie.positionX, zombie.positionY, zombie.positionZ);
                    result = targetX;
                }
            }
        }
        return result;
    }

    static processChilibeanStepVariant22(zombie, target) {
        let allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = RandomGenerator.getGlobal(zombie);
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricFifth = Memory.readFloat32((((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + 4) - Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144));
        let computedMetricSixth = Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + (computedMetricFifth * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let queryResultNext = (Memory.readInt64(zombie, 128)).onActionCooldownReset(computedMetricSixth, Memory.readFloat32(zombie, 172), Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)), computedMetricFifth);
        result = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = queryResultNext * (computedMetricSixth / Memory.readFloat32(zombie, 172));
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 208, (computedMetric + typeDirectory.entityFlags));
        return computedMetric + typeDirectory.entityFlags;
    }

    static processEscapeRootStepVariant19(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 408)) + target)) != 0;
        return workItem;
    }

    static processHolonutStepSeventh(zombie) {
        return zombie.currentHealth >= zombie.maxHealth;
    }

    static processAloeStepVariant10(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantMoonFlower.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantMoonFlower.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantMoonFlower.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsSunProducer", workItem, PowerPropsSunProducer.createInstance);
            PlantMoonFlower.registerReflectionVariant9();
            result = Memory.readInt64(PlantMoonFlower.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant9() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsSunProducer", 72);
        }
    }

}
