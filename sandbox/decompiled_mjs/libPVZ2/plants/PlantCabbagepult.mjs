/**
 * PlantCabbagepult extends PlantFramework
 * Hierarchy: PlantCabbagepult -> PlantFramework -> RtObject
 */
"use strict";

export class PlantCabbagepult extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantCabbagepult._cachedRtClass) {
            PlantCabbagepult._cachedRtClass = RtClass.create("PlantCabbagepult", PlantFramework.getStaticClass());
            PlantCabbagepult.registerReflection();
        }
        return PlantCabbagepult._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPlantEatenByZombie() {
        let workItemAlt = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, entityWeakRefNext = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0, elapsedDurationNext = 0.0;
        let entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0;
        let queryResult = this.getProjectileTypeOverride(1, 0, localData);
        result = queryResult;
        entityWeakRefNext = this;
        if (workItem != workItemNext) {
            computedMetric = 50.0;
            computedMetricNext = 25.0;
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                workItemAlt = resolvedEntity;
                computedMetricAlt = Memory.readFloat32(workItemAlt, 24);
                computedMetricAux = Memory.readFloat32(workItemAlt, 28);
                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                stepGuard: {
                    if (resolvedEntity != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = resolvedEntity.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
                            this.processCabbagepultStep(entityWeakRefAux, entityWeakRefAlt, computedMetricFifth, elapsedDurationNext, computedMetricExtra);
                            break stepGuard;
                        }
                    }
                    WeakRef.initEmpty(entityWeakRef);
                    this.processCabbagepultStep(entityWeakRef, entityWeakRefAlt, computedMetricFifth, elapsedDurationNext, elapsedDuration);
                }
                WeakRef.clear();
                queryResultNext = WeakRef.clear(entityWeakRefAlt);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (this != workItem) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItem != entityWeakRefNext);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = workItem;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0, isMatch = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = this.canFireAtTargetsInLane();
        resolvedEntity = target;
        workItem = context;
        stepGuardSecond: {
            stepGuard: {
                if ((queryResult & 1) != 0) {
                    this.onPlantEatenByZombie();
                    resolvedEntity = 0;
                } else {
                    Plant.updateCombatCooldowns(this.plant, target, (workItem));
                    queryResultNext = this.getFootprintTileDimensions(0);
                    entityWeakRef = queryResultNext;
                    this.computeActionTriggerRect(0, entityWeakRefAlt);
                    this.findPrimaryTarget(entityWeakRefAlt, 0, entityWeakRef, entityWeakRefNext);
                    Memory.writeFloat64(localData, 2.1219957954e-314);
                    entityWeakRefAlt = Memory.readInt32(this.plant + 188);
                    this.evaluateTargetInActionRect(entityWeakRefAlt, (workItem), entityWeakRef);
                    workItem = queryResultAlt;
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    entityWeakRef = 0;
                    localDataAlt = 0;
                    isMatch = WeakRef.isValid(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        queryResultAux = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefNext, entityWeakRefAlt);
                        isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                        workItem = queryResultAux;
                        if ((isMatchNext & 1) != 0) break stepGuard;
                        queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                        queryResultFifth = ObjectIdManager.getTable(workItem, queryResultExtra);
                        result = queryResultFifth;
                        if (result == 0) break stepGuard;
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        workItem = queryResultSixth;
                        break stepGuardSecond;
                    }
                    if (workItem != 0) {
                        queryResultSeventh = this.getCabbagepultProps();
                        queryResultEighth = workItem.isUndergroundOrLowPlant(Memory.readFloat32(queryResultSeventh, 560));
                        Memory.writeFloat32(entityWeakRef, queryResultEighth);
                        Memory.writeFloat32(localDataNext, computedMetric);
                        Memory.writeFloat32(localDataAlt, computedMetricNext);
                    } else {
                        Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(this.plant + 24) + 600.0));
                        localDataNext = Memory.readInt32(this.plant + 28);
                        localDataAlt = 0;
                    }
                    queryResultNinth = this.getCabbagepultProps();
                    PlantCabbagepult.processButtercupStepTertiary(resolvedEntity, entityWeakRef, (queryResultNinth + 456));
                    BoardEntity.playSound(this.plant, "Play_CabbagePult_Throw", 0.0);
                    WeakRef.clear(entityWeakRefNext);
                }
                return resolvedEntity;
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        let queryResultTenth = this.getCabbagepultProps();
        let queryResultSlot11 = workItem.isManualTapActivated(Memory.readFloat32(queryResultTenth, 560));
        Memory.writeFloat32(entityWeakRef, queryResultSlot11);
        Memory.writeFloat32(localDataNext, computedMetric);
        Memory.writeFloat32(localDataAlt, computedMetricNext);
        computedMetric = Memory.readFloat32(this.plant + 24);
        if (queryResultSlot11 < computedMetric) {
            Memory.writeFloat32(entityWeakRef, (computedMetric + 32.0));
        }
        queryResultNinth = this.getCabbagepultProps();
        PlantCabbagepult.processButtercupStepTertiary(resolvedEntity, entityWeakRef, (queryResultNinth + 456));
        BoardEntity.playSound(this.plant, "Play_CabbagePult_Throw", 0.0);
        WeakRef.clear(entityWeakRefNext);
        return resolvedEntity;
    }

    canActivatePlantFood() {
        return 1;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantCabbagepult.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantCabbagepult.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantCabbagepult.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "CabbagepultProps", workItem, CabbagepultProps.createInstance);
            PlantCabbagepult.registerReflection();
            result = Memory.readInt64(PlantCabbagepult.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CabbagepultProps", 584);
        }
    }

    static processButtercupStepTertiary(zombie, target, context) {
        let computedMetric = 0.0;
        let computedMetricNext = RandomGenerator.getGlobal(zombie, (context.prevPositionX * context.prevPositionY));
        let computedMetricAlt = (((Memory.readInt64(computedMetricNext, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = (((Memory.readInt64(computedMetricNext, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricExtra = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)) << 3));
        let computedMetricFifth = Memory.readInt64(computedMetricNext + (((Memory.readInt64(computedMetricNext, 4992) + 397) - ((computedMetricAux >> 1) * 624)) << 3));
        let workItem = (computedMetricExtra & 2147483646) | (Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3), ((((-(computedMetricExtra & 1)) & 2567483615) ^ computedMetricFifth) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricNext, 4992, ((Memory.readInt64(computedMetricNext, 4992) + 1) - ((computedMetricAlt >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricNext + (Memory.readInt64(computedMetricNext, 4992) << 3))));
        let computedMetricSixth = Math.max((context.prevPositionX * context.prevPositionY), 0.0) - Math.min((context.prevPositionX * context.prevPositionY), 0.0);
        let computedMetricSeventh = Math.min((context.prevPositionX * context.prevPositionY), 0.0) + (computedMetricSixth * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricEighth = RandomGenerator.getGlobal(computedMetricSeventh, (context.gridCol * context.gridRow), ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricNinth = Math.max((context.gridCol * context.gridRow), 0.0) - Math.min((context.gridCol * context.gridRow), 0.0);
        let computedMetricTenth = (((Memory.readInt64(computedMetricEighth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricEighth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricEighth + (((Memory.readInt64(computedMetricEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricEighth + (((Memory.readInt64(computedMetricEighth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricEighth, 4992, ((Memory.readInt64(computedMetricEighth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3)))) << 15);
        let targetX = simd_pack_f32x2((Memory.readFloat32(target) - zombie.positionX), (Memory.readFloat32(target, 4) - zombie.positionY));
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))));
        computedMetric = (((context.prevPositionX + computedMetricSeventh) - Memory.readFloat32(target, 8)) < ((context.prevPositionX + computedMetricSeventh) - zombie.positionZ)) ? ((context.prevPositionX + computedMetricSeventh) - Memory.readFloat32(target, 8)) : ((context.prevPositionX + computedMetricSeventh) - zombie.positionZ);
        let computedMetricSlot14 = Math.min((context.gridCol * context.gridRow), 0.0) + (computedMetricNinth * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10));
        let vl0_26_x = (Memory.readFloat32(target) - zombie.positionX) * (1.0 / (context.gridCol + computedMetricSlot14));
        let vl0_27_y = (Memory.readFloat32(target, 4) - zombie.positionY) * (1.0 / (context.gridCol + computedMetricSlot14));
        let computedMetricSlot15 = (Memory.readFloat32(target, 8) - zombie.positionZ) * (1.0 / (context.gridCol + computedMetricSlot14));
        let computedMetricSlot16 = ((context.gridCol + computedMetricSlot14) * (context.gridCol + computedMetricSlot14)) * -0.125;
        Memory.writeFloat32(zombie, 144, vl0_26_x);
        Memory.writeFloat32(zombie, 148, vl0_27_y);
        let computedMetricSlot17 = (context.gridCol + computedMetricSlot14) * ((-computedMetric) / (((context.gridCol + computedMetricSlot14) * 0.5) + computedMetricSlot16));
        Memory.writeInt32(zombie, 156, 0);
        Memory.writeInt32(zombie, 160, 0);
        Memory.writeFloat32(zombie, 152, (computedMetricSlot15 - (computedMetricSlot17 * 0.5)));
        Memory.writeFloat32(zombie, 164, ((-computedMetric) / (((context.gridCol + computedMetricSlot14) * 0.5) + computedMetricSlot16)));
        return computedMetricEighth;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantCabbagepult", 16);
        }
    }

    getCabbagepultProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantCabbagepult.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processCabbagepultStep(zombie, target, context, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localData, duration);
        Memory.writeFloat32(localDataNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, 1);
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemNext = queryResultAux;
                WeakRef.clear(entityWeakRef);
                queryResultExtra = Plant.updateCombatCooldowns(workItem, workItemNext, 1);
                Memory.writeInt64(queryResultExtra, 248, (Memory.readInt64(queryResultExtra, 248) | 4096));
                queryResultFifth = PlantCabbagepult.getCabbagepultProps(zombie);
                PlantCabbagepult.processButtercupStepTertiary(queryResultExtra, computedMetric, (queryResultFifth + 520));
                queryResultSixth = WeakRef.copyAssign((queryResultExtra + 304), context);
                Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, -1);
                return queryResultSixth;
            }
        }
        workItemNext = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = Plant.updateCombatCooldowns(workItem, workItemNext, 1);
        Memory.writeInt64(queryResultExtra, 248, (Memory.readInt64(queryResultExtra, 248) | 4096));
        queryResultFifth = PlantCabbagepult.getCabbagepultProps(zombie);
        PlantCabbagepult.processButtercupStepTertiary(queryResultExtra, computedMetric, (queryResultFifth + 520));
        queryResultSixth = WeakRef.copyAssign((queryResultExtra + 304), context);
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, -1);
        return queryResultSixth;
    }

}
