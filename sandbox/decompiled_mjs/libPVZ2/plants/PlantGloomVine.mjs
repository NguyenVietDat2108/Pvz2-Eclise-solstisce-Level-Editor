/**
 * PlantGloomVine extends PlantFramework
 * Hierarchy: PlantGloomVine -> PlantFramework -> RtObject
 */
"use strict";

export class PlantGloomVine extends PlantFramework {
    constructor() {
        super();
        this.timeOfNextAttack = null;
        this.damageRadius = null;
        this.plantfoodDamageRadius = null;
        this.moonflowerSystem = null;
        this.boostRadius = null;
    }

    getRtClass() {
        if (!PlantGloomVine._cachedRtClass) {
            PlantGloomVine._cachedRtClass = RtClass.create("PlantGloomVine", PlantFramework.getStaticClass());
            PlantGloomVine.registerReflection();
        }
        return PlantGloomVine._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantGloomVine.ClassDescriptor;
        WeakRef.clear(this.boostRadius);
        WeakRef.clear(this.moonflowerSystem);
        WeakRef.clear(this.plantfoodDamageRadius);
        WeakRef.clear(this.damageRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantGloomVine.ClassDescriptor;
        WeakRef.clear(this.boostRadius);
        WeakRef.clear(this.moonflowerSystem);
        WeakRef.clear(this.plantfoodDamageRadius);
        WeakRef.clear(this.damageRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultExtra = 0, isMatch = 0, queryResultFifth = 0, isMatchNext = 0, board = 0, rtClass = 0, rtClassNext = 0, queryResultNinth = 0, queryResultTenth = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, timeMgr = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefExtra);
        let queryResultNext = PlantGloomVine.processBombardmintStepSixth(queryResult, entityWeakRefFifth, "BeetsRadius");
        WeakRef.initEmpty(entityWeakRefSixth);
        WeakRef.copyAssign(entityWeakRefSixth, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefSeventh, entityWeakRefSixth);
        WeakRef.assign(this.damageRadius, entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefSixth);
        timeMgr = this.damageRadius;
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRefExtra);
        let queryResultAlt = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
        computedMetric = "BeetsRadiusPlantfood";
        let queryResultAux = PlantGloomVine.processBombardmintStepSixth(queryResultAlt, entityWeakRefAlt, computedMetric);
        WeakRef.initEmpty(entityWeakRefSixth);
        WeakRef.copyAssign(entityWeakRefSixth, (queryResultAux + 8));
        WeakRef.copy(entityWeakRefSeventh, entityWeakRefSixth);
        WeakRef.assign(this.plantfoodDamageRadius, entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefSixth);
        resolvedEntity = this.plantfoodDamageRadius;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefExtra);
        resolvedEntityNext = WeakRef.resolve(timeMgr);
        resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
        PlantGloomVine.processEscapeRootStepFourth((resolvedEntityNext + 176), 5, 0, entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntityNext != 0) {
            queryResultExtra = PlantGloomVine.getStaticClassVariant4();
            isMatch = resolvedEntityNext.isInstanceOf(queryResultExtra);
            workItem = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        } else {
            workItem = 0;
        }
        PlantGloomVine.processBombardmintStepFourth(timeMgr, (workItem + 64));
        WeakRef.clear(entityWeakRefNext);
        timeMgr = WeakRef.resolve(resolvedEntity);
        timeMgr = WeakRef.resolve(this.plant.propertySheet);
        PlantGloomVine.processEscapeRootStepFourth((timeMgr + 176), 5, 1, entityWeakRef);
        timeMgr = WeakRef.resolve(entityWeakRef);
        if (timeMgr != 0) {
            queryResultFifth = PlantGloomVine.getStaticClassVariant4();
            isMatchNext = timeMgr.isInstanceOf(queryResultFifth);
            workItem = ((isMatchNext & 1) != 0) ? timeMgr : 0;
        } else {
            workItem = 0;
        }
        PlantGloomVine.processBombardmintStepFourth(resolvedEntity, (workItem + 64));
        WeakRef.clear(entityWeakRef);
        let props = this.getProps();
        resolvedEntity = props;
        timeMgr = TimeManager.getInstance();
        this.timeOfNextAttack = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 40);
        this.getPowerPropsDamageRadius((timeMgr.curTime + Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 40)), Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 40));
        let propsNext = this.getProps();
        let queryResultSixth = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
        WeakRef.initEmpty("BeetsRadius");
        WeakRef.copyAssign(entityWeakRefEighth, entityWeakRefExtra);
        computedMetric = "BoostRadius";
        let queryResultSeventh = PlantGloomVine.processConcealmintStepEighth(queryResultSixth, entityWeakRefEighth, computedMetric);
        WeakRef.initEmpty(entityWeakRefSixth);
        WeakRef.copyAssign(entityWeakRefSixth, (queryResultSeventh + 8));
        WeakRef.copy(entityWeakRefSeventh, entityWeakRefSixth);
        WeakRef.assign(this.boostRadius, entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefSixth);
        resolvedEntity = propsNext;
        timeMgr = this.boostRadius;
        WeakRef.clear(entityWeakRefEighth);
        WeakRef.clear(entityWeakRefExtra);
        resolvedEntityNext = WeakRef.resolve(timeMgr);
        PlantGloomVine.processConcealmintStep(timeMgr, (resolvedEntity + 456));
        let queryResultEighth = Engine.executeHelperVariant573(this.plant);
        result = queryResultEighth;
        if ((result & 1) != 0) {
            board = Board.getCurrent();
            resolvedEntity = board;
            if (Memory.readInt64(PlantGloomVine.staticDescriptorPrimary) == 0) {
                rtClass = RtClass.create();
                Memory.writeInt64(resolvedEntityNext, 2752, rtClass);
                rtClassNext = GameSubSystem.getStaticClass();
                rtClass.initializeRtClass("MoonFlowerPoweredTilesSubsystem", rtClassNext, MoonFlowerPoweredTilesSubsystem.createInstance);
                PlantGloomVine.registerReflectionVariant3();
            }
            queryResultNinth = Board.spawnGridItemAtCell(resolvedEntity);
            WeakRef.initEmpty(entityWeakRefSeventh);
            WeakRef.copyAssign(entityWeakRefSeventh, (queryResultNinth + 8));
            WeakRef.copy(entityWeakRefAux, entityWeakRefSeventh);
            WeakRef.assign(this.moonflowerSystem, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefSeventh);
            resolvedEntity = WeakRef.resolve(this.moonflowerSystem);
            queryResultTenth = PlantGloomVine.processGloomVineStepFourth(resolvedEntity, this.plant);
            result = queryResultTenth;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            workItem = this.plantfoodDamageRadius;
            workItemNext = Memory.readInt32(this.plant + 156);
            workItemAlt = 12;
            do {
                stepGuard: {
                    if ((workItemNext) != 11) {
                        if ((workItemNext) != 10) {
                            if ((workItemNext) != 4) break stepGuard;
                            queryResultNext = this.processGloomVineStepSeventh();
                            result = queryResultNext;
                            if ((result & 1) == 0) break stepGuard;
                            queryResultAlt = this.startAnimStoppedCallback(10);
                            result = queryResultAlt;
                            break stepGuard;
                        }
                        queryResultAux = this.processGloomVineStepEighth();
                        result = queryResultAux;
                    } else {
                        resolvedEntity = WeakRef.resolve(workItem);
                        queryResultExtra = PlantGloomVine.processGloomVineStepSecondary(resolvedEntity);
                        Memory.writeInt32(this.plant + 156, (workItemAlt));
                        result = queryResultExtra;
                    }
                }
                workItemAux = (workItemNext) != (Memory.readInt32(this.plant + 156));
                workItemNext = Memory.readInt32(this.plant + 156);
            } while (workItemAux);
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResult = super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 11);
        return queryResult;
    }

    finishPlantFood() {
        super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        let animRig = Plant.getAnimRig(this.plant);
        return animRig.playWalkAnim();
    }

    onPlantingCompleted() {
        return PlantGloomVine.getProps();
    }

    onActionProjectileFired() {
        let workItem = 0, timeMgr = 0;
        let props = this.getProps();
        workItem = props;
        timeMgr = TimeManager.getInstance();
        this.timeOfNextAttack = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItem, 152)) + 40);
        return this.getPowerPropsDamageRadius((timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItem, 152)) + 40)), Memory.readFloat32((Memory.readInt64(workItem, 152)) + 40));
    }

    handleVirtualFrameworkStep() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.moonflowerSystem, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                queryResultExtra = PlantGloomVine.processGloomVineStepTertiary(workItem, 0);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantGloomVine.processGloomVineStepTertiary(workItem, 0);
        return queryResultExtra;
    }

    handleVirtualFrameworkStepSecondary() {
        let queryResultNext = 0;
        let result = 0, resolvedEntity = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(this.moonflowerSystem);
            queryResultNext = PlantGloomVine.processGloomVineStepFourth(resolvedEntity, this.plant);
            result = queryResultNext;
        }
        return result;
    }

    handleVirtualFrameworkStepFifth() {
        Memory.writeInt32(this.plant + 156, 4);
        let animRig = Plant.getAnimRig(this.plant);
        return animRig.playWalkAnim();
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
                    queryResultFifth = PlantGloomVine.processGloomVineStepFourth(workItemNext, workItem);
                    return queryResultFifth;
                }
            }
        }
        let queryResultSixth = PlantGloomVine.processGloomVineStepTertiary(workItemNext, workItem);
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
                        queryResultAlt = PlantGloomVine.processGloomVineStepFourth(resolvedEntity, workItem);
                        return queryResultAlt;
                    }
                }
            }
            queryResultAux = PlantGloomVine.processGloomVineStepTertiary(resolvedEntity, workItem);
            result = queryResultAux;
        }
        return result;
    }

    handleVirtualFrameworkStepVariant17() {
        let result = 0;
        let isMatch = WeakRef.isValid(this.damageRadius);
        result = isMatch;
        if ((result & 1) != 0) {
            return this.getPowerPropsDamageRadius();
        }
        return result;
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
        return PlantGloomVine.processConcealmintStepSecondary((zombie + 376), target);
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
            PlantGloomVine.processConcealmintStepTertiary((zombie + 192), Memory.readInt64(target, 192), Memory.readInt64(target, 200));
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

    static processEscapeRootStepFourth(zombie) {
        return PlantGloomVine.processEscapeRootStepFifth(zombie);
    }

    static processEscapeRootStepFifth(zombie, target, context, outResult) {
        let resolvedEntityNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(zombie, 8);
        if (workItemAlt != workItemAux) {
            entityWeakRef = localDataAlt + 32;
            do {
                Engine.executeHelperVariant70(localDataAlt, workItemAlt);
                resolvedEntity = 0;
                if (localDataAlt == (workItemNext)) {
                    if (localDataAux == (workItem)) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        result = resolvedEntityNext;
                        stepGuard: {
                            if ((result & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                result = queryResult;
                                if (resolvedEntity != 0) break stepGuard;
                            }
                            Engine.executeHelperVariant414(result, localDataAlt);
                        }
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        resolvedEntity = 1;
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                if ((resolvedEntity) != 0) return result;
                workItemAlt = workItemAlt + 40;
            } while (workItemAux != workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static getStaticClassVariant2() {
        if (!ComponentDamageRadius._cachedRtClass) {
            ComponentDamageRadius._cachedRtClass = RtClass.create("ComponentDamageRadius", PlantWallnut.getStaticClass());
            ComponentDamageRadius.registerReflection();
        }
        return ComponentDamageRadius._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentDamageRadiusProps", 336);
        }
    }

    static processGloomVineStepSecondary(zombie) {
        return PlantGloomVine.processBombardmintStepVariant9(zombie);
    }

    static processBombardmintStepFourth(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantGloomVine.processBombardmintStepFifth((zombie + 376), target);
    }

    static processBombardmintStepFifth(zombie, target) {
        let targetX = 0, targetXNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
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
        if (zombie != target) {
            workItem = (((Memory.readUint8(target, 184)) & 1) != 0) ? Memory.readInt64(target, 200) : ((target + 184) + 1);
            workItemNext = (((Memory.readUint8(target, 184)) & 1) == 0) ? ((Memory.readUint8(target, 184)) >> 1) : Memory.readInt64(target, 192);
            StringUtils.assign((zombie + 184), workItem, workItemNext);
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            workItemAlt = (((Memory.readUint8(target, 216)) & 1) == 0) ? (target + 217) : Memory.readInt64(target, 232);
            workItemAux = (((Memory.readUint8(target, 216)) & 1) == 0) ? ((Memory.readUint8(target, 216)) >> 1) : Memory.readInt64(target, 224);
            StringUtils.assign((zombie + 216), workItemAlt, workItemAux);
            WeakRef.copyAssign((zombie + 248), (target + 248));
            Engine.executeHelperVariant146((zombie + 256), Memory.readInt64(target, 256), target.gridCellX);
            Memory.writeInt32(zombie, 280, (target.currentHealth));
            Engine.executeHelperVariant147((zombie + 288), target.pushStepCount, target.gridItemPropsRef);
            Engine.executeHelperVariant148((zombie + 312), target.animRigRef, Memory.readInt64(target, 320));
        } else {
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            WeakRef.copyAssign((zombie + 248), (target + 248));
        }
        return zombie;
    }

    static processBombardmintStepSixth(zombie, target, context) {
        let entityWeakRef = {};
        let queryResult = PlantGloomVine.getStaticClassVariant2(zombie);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResultNext, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static registerReflectionVariant3() {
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
        PlantGloomVine.processGloomVineStepFifth(zombie, target, computedMetric, 1);
        result = localData;
        if (localDataNext != result) {
            workItemNext = 0;
            do {
                workItem = Memory.readInt64(result + (workItemNext << 3));
                if (workItem != 0) {
                    queryResult = PlantGloomVine.getStaticClassVariant3();
                    isMatch = workItem.isInstanceOf(queryResult);
                    if ((isMatch & 1) != 0) {
                        PlantGloomVine.processGloomVineStepVariant11(workItem);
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
            if (Memory.readInt64(PlantGloomVine.staticDescriptorPrimary) == 0) {
                localData = workItem;
                rtClass = RtClass.create();
                Memory.writeInt64(workItemAux, 512, rtClass);
                rtClassNext = PlantFramework.getStaticClass();
                rtClass.initializeRtClass("PlantNoctarineCloud", rtClassNext, PlantNoctarineCloud.createInstance);
                PlantGloomVine.registerReflectionVariant7();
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
        let queryResult = PlantGloomVine.getAsPlantMoonFlower(zombie);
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
                    PlantGloomVine.processGloomVineStepFifth(zombie, target, localData, 0);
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
                                        queryResultExtra = PlantGloomVine.processGloomVineStep(board, localDataAlt);
                                        workItemExtra = computedMetricSlot11;
                                        if ((queryResultExtra & 1) == 0) {
                                            queryResultFifth = PlantGloomVine.getStaticClassVariant3();
                                            queryResultSixth = Board.createBoardEffect(queryResultFifth, 66, 1);
                                            PlantGloomVine.processGloomVineStepVariant10(queryResultSixth, computedMetric);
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
                    PlantGloomVine.processGloomVineStepVariant9(context, computedMetricAlt);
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
                PlantGloomVine.processGloomVineStepVariant9(context, 45);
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
                        queryResultNext = PlantGloomVine.getStaticClassVariant3();
                        isMatch = computedMetricAlt.isInstanceOf(queryResultNext);
                        result = isMatch;
                        if ((result & 1) != 0) {
                            if ((workItemNext) == 1) {
                                queryResultAux = PlantGloomVine.processGloomVineStepSixth(result, computedMetricAlt, target);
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
                queryResultNext = PlantGloomVine.getAsPlantMoonFlower(result, workItem);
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

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantMoonFlower", 40);
        }
    }

    static processConcealmintStepEighth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantGloomVine.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GloomVineProps", 680);
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGloomVine", 56);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GloomVineProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getPowerPropsDamageRadius() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.damageRadius, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResult;
        resolvedEntity = this;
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
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        PlantGloomVine.processEscapeRootStepFourth((resolvedEntity + 176), 5, 0, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntity != 0) {
            queryResultExtra = PlantGloomVine.getStaticClassVariant4();
            isMatchNext = resolvedEntity.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItem = 0;
        }
        PlantGloomVine.processBombardmintStepFourth(workItemNext, (workItem + 64));
        WeakRef.clear(entityWeakRefNext);
        let queryResultFifth = WeakRef.clear(entityWeakRefAlt);
        return queryResultFifth;
    }

    startAnimStoppedCallback(target) {
        let animRig = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeInt32(this.plant + 156, target);
        result = this.plant;
        workItem = target;
        workItemNext = this;
        if (workItem != 4) {
            if ((workItem) != 10) return result;
            animRig = Plant.getAnimRig();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            animRig.playEatAnim(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        let animRigNext = Plant.getAnimRig();
        let queryResultNext = animRigNext.playWalkAnim();
        return queryResultNext;
    }

    processGloomVineStepSeventh() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.damageRadius, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = this;
        workItemAlt = this.damageRadius;
        timeMgr = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(timeMgr, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    timeMgr = queryResultAux;
                    break stepGuard;
                }
            }
            timeMgr = 0;
        }
        WeakRef.clear(entityWeakRef);
        timeMgr.onActionCooldownReset(localDataNext);
        localData = 0;
        localDataAlt = 0;
        timeMgr = WeakRef.resolve(workItemAlt);
        workItemAlt.updateCombatActions(entityWeakRef);
        stepGuardSecond: {
            if (workItemAlt == workItem) {
                result = localData;
                if (result == localDataAlt) break stepGuardSecond;
            }
            timeMgr = TimeManager.getInstance();
            result = localData;
            workItemNext = timeMgr.curTime >= this.timeOfNextAttack;
            if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
            }
            if (workItemAlt != 0) {
                Memory.release(workItemAlt);
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
            if (workItemAlt != 0) {
            Memory.release(workItemAlt);
            }
            return workItemNext;
        }
        if (workItemAlt != 0) {
        Memory.release(workItemAlt);
        }
        return workItemNext;
    }

    processGloomVineStepEighth() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.damageRadius, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                queryResultExtra = PlantGloomVine.processGloomVineStepSecondary(workItem);
                Memory.writeInt32(this.plant + 156, 12);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantGloomVine.processGloomVineStepSecondary(workItem);
        Memory.writeInt32(this.plant + 156, 12);
        return queryResultExtra;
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

    static getStaticClassVariant3() {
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
        PlantGloomVine.processMoonFlowerGlowAnimEffect(zombie, workItem, workItemNext, 0.0, entityWeakRefNext);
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
        if (Memory.readInt64(PlantGloomVine.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantGloomVine.staticDescriptorPrimary, rtClass);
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
        if (Memory.readInt64(PlantGloomVine.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantGloomVine.staticDescriptorPrimary, rtClass);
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
                    targetX = PlantGloomVine.processMoonFlowerGlowAnimEffectSecondary(zombie, zombie.positionX, zombie.positionY, zombie.positionZ);
                    result = targetX;
                }
            }
        }
        return result;
    }

    static processBombardmintStepVariant9(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 352, (timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0)));
        return timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0);
    }

    static getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantGloomVine.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantGloomVine.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantGloomVine.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsDamageRadius", workItem, PowerPropsDamageRadius.createInstance);
            PlantGloomVine.registerReflectionVariant9();
            result = Memory.readInt64(PlantGloomVine.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant9() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsDamageRadius", 400);
        }
    }

}
