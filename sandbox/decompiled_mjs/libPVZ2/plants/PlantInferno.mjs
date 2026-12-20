/**
 * PlantInferno extends PlantFramework
 * Hierarchy: PlantInferno -> PlantFramework -> RtObject
 */
"use strict";

export class PlantInferno extends PlantFramework {
    constructor() {
        super();
        this.warmingRadius = null;
    }

    getRtClass() {
        if (!PlantInferno._cachedRtClass) {
            PlantInferno._cachedRtClass = RtClass.create("PlantInferno", PlantFramework.getStaticClass());
            PlantInferno.registerReflection();
        }
        return PlantInferno._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantInferno.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantInferno.ClassDescriptor;
        WeakRef.clear(this.warmingRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultAlt = 0, isMatch = 0, entityWeakRefFifth = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = PlantInferno.processFirePeashooterStepFourth(queryResult, entityWeakRefNext, "WarmingRadius");
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.warmingRadius, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItemNext = this.warmingRadius;
        resolvedEntity = this;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(workItemNext);
        WeakRef.initEmpty("WarmingRadius");
        WeakRef.copyAssign(entityWeakRefFifth, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
        PlantInferno.processEscapeRootStepFourth((resolvedEntity + 176), 2, 0, entityWeakRefExtra);
        resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
        if (resolvedEntity != 0) {
            queryResultAlt = PlantInferno.getStaticClassVariant2();
            isMatch = resolvedEntity.isInstanceOf(queryResultAlt);
            workItem = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItem = 0;
        }
        PlantInferno.processFirePeashooterStep(workItemNext, (workItem + 64));
        WeakRef.clear(entityWeakRefExtra);
        let queryResultAux = WeakRef.clear(entityWeakRefFifth);
        return queryResultAux;
    }

    onPlantEatenByZombie() {
        return this.updateCombatActions(0, 1);
    }

    updateCombatActions() {
        let queryResultNext = 0, props = 0, allocatedBuffer = 0, propsNext = 0;
        let workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = this.plant;
        if ((queryResult & 1) != 0) {
            Memory.writeInt32(workItem, 264, 1);
            queryResultNext = Plant.updateCombatCooldowns(workItem, 0, 1);
            props = this.getProps();
            Memory.writeFloat32(queryResultNext, 424, Memory.readFloat32(props, 456));
            workItemNext = queryResultNext;
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = Memory.readFloat32(props, 456);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            Memory.writeFloat32(workItemNext, 412, (computedMetric + typeDirectory.entityFlags));
            propsNext = this.getProps();
            Memory.writeInt32(workItemNext, 456, (Memory.readInt32(propsNext, 460)));
            Memory.writeInt32(this.plant + 264, -1);
            return workItemNext;
        }
        let queryResultAlt = Plant.updateCombatCooldowns(workItem, 0, 0);
        let propsAlt = this.getProps();
        Memory.writeInt32(queryResultAlt, 424, (Memory.readInt32(propsAlt, 452)));
        return queryResultAlt;
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, animRig = 0, workItemNext = 0;
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            workItem = Memory.readInt32(this.plant + 156);
            do {
                if ((workItem) == 4) {
                    Plant.getAnimRig();
                    queryResultNext = Engine.executeHelperVariant292();
                    if ((queryResultNext & 1) == 0) {
                        animRig = Plant.getAnimRig(this.plant);
                        animRig.playWalkAnim();
                    }
                }
                workItemNext = (workItem) != (Memory.readInt32(this.plant + 156));
                result = this.plant;
                workItem = Memory.readInt32(this.plant + 156);
            } while (workItemNext);
        }
        return result;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) != 11;
    }

    activatePlantFood() {
        let queryResult = super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 11);
        return queryResult;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    handleVirtualFrameworkStepFifth() {
        return;
    }

    static getStaticClass() {
        if (!ComponentWarmingRadius._cachedRtClass) {
            ComponentWarmingRadius._cachedRtClass = RtClass.create("ComponentWarmingRadius", PlantFramework.getStaticClass());
            ComponentWarmingRadius.registerReflection();
        }
        return ComponentWarmingRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentWarmingRadiusProps", 760);
        }
    }

    static processFirePeashooterStep(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantInferno.processFirePeashooterStepSecondary((zombie + 376), target);
    }

    static processFirePeashooterStepSecondary(zombie, target) {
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
        Memory.writeInt32(zombie, 184, (Memory.readInt32(target, 184)));
        WeakRef.copyAssign((zombie + 200), (target + 200));
        if (zombie != target) {
            Engine.executeHelperVariant146((zombie + 208), Memory.readInt64(target, 208), Memory.readInt64(target, 216));
            Memory.writeInt32(zombie, 232, (Memory.readInt32(target, 232)));
            Engine.executeHelperVariant147((zombie + 240), Memory.readInt64(target, 240), Memory.readInt64(target, 248));
            Engine.executeHelperVariant148((zombie + 264), target.gridCellX, target.gridItemTypeRef);
            WeakRef.copyAssign((zombie + 296), (target + 296));
            Engine.executeHelperVariant146((zombie + 304), target.hasCustomAnimRig, target.animRigRef);
            Memory.writeInt32(zombie, 328, (target.zombieRuntimeFlags));
            Engine.executeHelperVariant147((zombie + 336), target.activeStateId, target.stateElapsedTime);
            Engine.executeHelperVariant148((zombie + 360), Memory.readInt64(target, 360), Memory.readInt64(target, 368));
        } else {
            WeakRef.copyAssign((zombie + 296), (target + 296));
        }
        return zombie;
    }

    static processEscapeRootStepFourth(zombie) {
        return PlantInferno.processEscapeRootStepFifth(zombie);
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

    static processFirePeashooterStepFourth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantInferno.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InfernoProps", 464);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantInferno", 24);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<InfernoProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantInferno.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantInferno.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantInferno.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsWarmingRadius", workItem, PowerPropsWarmingRadius.createInstance);
            PlantInferno.registerReflectionVariant4();
            result = Memory.readInt64(PlantInferno.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsWarmingRadius", 0);
        }
    }

}
