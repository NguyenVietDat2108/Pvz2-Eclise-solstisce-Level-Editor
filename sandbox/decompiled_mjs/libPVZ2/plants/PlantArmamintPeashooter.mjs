/**
 * PlantArmamintPeashooter extends PlantFramework
 * Hierarchy: PlantArmamintPeashooter -> PlantFramework -> RtObject
 */
"use strict";

export class PlantArmamintPeashooter extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantArmamintPeashooter._cachedRtClass) {
            PlantArmamintPeashooter._cachedRtClass = RtClass.create("PlantArmamintPeashooter", PlantFramework.getStaticClass());
            PlantArmamintPeashooter.registerReflection();
        }
        return PlantArmamintPeashooter._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions(context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        this.processArmamintPeashooterStepSecondary(localData, localDataNext, (Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625)), (Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0)), context, ((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625), ((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0), Memory.readFloat32(this.plant + 24), Memory.readFloat32(this.plant + 28));
        this.processArmamintPeashooterStepSecondary(localData, localDataNext, (Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625)), ((Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0)) - 1), context);
        this.processArmamintPeashooterStepSecondary(localData, localDataNext, (Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625)), ((Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0)) + 1), context);
        this.processArmamintPeashooterStepSecondary(localData, localDataNext, (Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625)), ((Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0)) - 2), context);
        this.processArmamintPeashooterStepSecondary(localData, localDataNext, (Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625)), ((Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0)) + 2), context);
        this.processArmamintPeashooterStepSecondary(localData, localDataNext, (Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625)), ((Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0)) - 3), context);
        this.processArmamintPeashooterStepSecondary(localData, localDataNext, (Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625)), ((Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0)) + 3), context);
        this.processArmamintPeashooterStepSecondary(localData, localDataNext, (Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625)), ((Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0)) - 4), context);
        this.processArmamintPeashooterStepSecondary(localData, localDataNext, (Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625)), ((Math.floor((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0)) + 4), context);
        let queryResult = this.canFireAtTargetsInLane();
        workItemNext = context;
        entityWeakRef = this;
        computedMetric = Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625);
        if ((queryResult & 1) != 0) {
            queryResultNext = this.getArmamintPeashooterProps();
            workItem = queryResultNext + 464;
        } else {
            queryResultAlt = this.getArmamintPeashooterProps();
            workItem = queryResultAlt + 460;
        }
        let queryResultAux = this.processArmamintPeashooterStep(localData, localDataNext, Memory.readInt32(workItem), (workItemNext));
        workItemNext = queryResultAux;
        if (computedMetric != 0) {
            if (this != computedMetric) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (computedMetric != entityWeakRef);
                result = localDataNext;
            } else {
                result = computedMetric;
            }
            Memory.release(result);
        }
        if (computedMetric != 0) {
            if (entityWeakRef != computedMetric) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (computedMetric != entityWeakRef);
                result = localData;
                Memory.release(result);
                return workItemNext;
            }
            result = computedMetric;
            Memory.release(result);
        }
        return workItemNext;
    }

    canActivatePlantFood() {
        return 1;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantArmamintPeashooter.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantArmamintPeashooter.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantArmamintPeashooter.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ArmamintPeashooterProps", workItem, ArmamintPeashooterProps.createInstance);
            PlantArmamintPeashooter.registerReflection();
            result = Memory.readInt64(PlantArmamintPeashooter.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ArmamintPeashooterProps", 472);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantArmamintPeashooter", 16);
        }
    }

    getArmamintPeashooterProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantArmamintPeashooter.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processArmamintPeashooterStep(target, context, options) {
        let queryResult = 0, queryResultNext = 0, workItemEighth = 0, entityWeakRefAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetric = 0, computedMetricNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = Memory.readInt64(target, 8);
        workItemAlt = workItemEighth;
        workItemAux = context;
        workItemExtra = target;
        workItemFifth = Memory.readInt64(target);
        if (Memory.readInt64(workItemExtra) != workItemNext) {
            if ((workItem) < 1) {
                return 0;
            }
            workItemAux = 0;
            workItemSixth = workItem;
            do {
                computedMetric = (workItemAux) - ((workItemAux / ((workItemNext - workItemFifth) >> 3)) * ((workItemNext - workItemFifth) >> 3));
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItemFifth + ((computedMetric << 32) >> 29)));
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                queryResult = this.processArmamintPeashooterStepTertiary(entityWeakRefNext, (workItemAlt));
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                workItemAux = workItemAux + 1;
                workItemFifth = queryResult;
                shouldJumpSecond = false;
                if (workItemAux < workItemSixth) {
                    workItemNext = Memory.readInt64(workItemExtra, 8);
                    workItemFifth = Memory.readInt64(workItemExtra);
                    shouldJumpSecond = true;
                }
            } while (shouldJumpSecond);
            return workItemFifth;
        }
        workItemNext = Memory.readInt64(context, 8);
        workItemFifth = 0;
        workItemSeventh = Memory.readInt64(context);
        if (workItemSeventh != workItemNext) {
            if ((workItem) >= 1) {
                workItemExtra = 0;
                workItemSixth = workItem;
                do {
                    computedMetricNext = (workItemExtra) - ((workItemExtra / ((workItemNext - workItemSeventh) >> 3)) * ((workItemNext - workItemSeventh) >> 3));
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemSeventh + ((computedMetricNext << 32) >> 29)));
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
                    queryResultNext = this.processArmamintPeashooterStepTertiary(entityWeakRefAlt, (workItemAlt));
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRef);
                    workItemExtra = workItemExtra + 1;
                    workItemFifth = queryResultNext;
                    shouldJumpFirst = false;
                    if (workItemExtra < workItemSixth) {
                        workItemNext = Memory.readInt64(workItemAux, 8);
                        workItemSeventh = Memory.readInt64(workItemAux);
                        shouldJumpFirst = true;
                    }
                } while (shouldJumpFirst);
            }
        }
        return workItemFifth;
    }

    processArmamintPeashooterStepSecondary(target, context, options) {
        let isMatch = 0, queryResult = 0, isMatchNext = 0, workItemAlt = 0, workItemAux = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0;
        result = this;
        entityWeakRef = context;
        workItem = workItemAlt;
        workItemNext = workItemAux;
        if (options <= 8) {
            if (workItemNext <= 4) {
                Memory.writeFloat64(localDataAlt, 5e-324);
                this.computeActionTriggerRect((workItem), localDataNext);
                this.findPrimaryTarget(localDataNext, (workItem), localDataAlt, localData);
                isMatch = WeakRef.isValid(localData);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, localData);
                    result = Memory.readInt64(target, 8);
                    if (result >= (Memory.readInt64(target, 16))) {
                        Engine.executeHelperVariant169(target, entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        entityWeakRef = localData;
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    WeakRef.copyHandle(result, entityWeakRefNext);
                    Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                    WeakRef.clear(entityWeakRefNext);
                    entityWeakRef = localData;
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                this.evaluateTargetInActionRect(localDataNext, (workItem), entityWeakRefNext);
                isMatchNext = WeakRef.isValid(entityWeakRefNext);
                if ((isMatchNext & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                    result = Memory.readInt64(context, 8);
                    if (result >= (Memory.readInt64(context, 16))) {
                        Engine.executeHelperVariant169(context, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        entityWeakRef = entityWeakRefNext;
                        WeakRef.clear(entityWeakRef);
                        entityWeakRef = localData;
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    WeakRef.copyHandle(result, entityWeakRefAlt);
                    Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 8));
                    WeakRef.clear(entityWeakRefAlt);
                    entityWeakRef = entityWeakRefNext;
                    WeakRef.clear(entityWeakRef);
                    entityWeakRef = localData;
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                entityWeakRef = entityWeakRefNext;
                WeakRef.clear(entityWeakRef);
                entityWeakRef = localData;
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
            }
        }
        return result;
    }

    static processArmamintPeashooterStepTertiary(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0, elapsedDurationNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = PlantArmamintPeashooter.processArmamintPeashooterStepFourth(zombie, entityWeakRef);
        Memory.writeFloat32(localDataNext, queryResult);
        Memory.writeFloat32(localDataAlt, computedMetricAux);
        Memory.writeFloat32(localData, elapsedDuration);
        WeakRef.clear(entityWeakRef);
        workItemNext = context;
        computedMetric = 0.001;
        computedMetricExtra = elapsedDuration;
        elapsedDurationNext = computedMetricAux;
        if (Math.abs(queryResult) <= computedMetric) {
            if (Math.abs(computedMetricAlt) <= computedMetric) {
                if (Math.abs(computedMetricNext) <= computedMetric) {
                    return 0;
                }
            }
        }
        let computedMetricFifth = zombie.canFireAtTargetsInLane();
        workItem = Memory.readInt64(zombie, 8);
        if ((computedMetricFifth & 1) != 0) {
            Memory.writeInt32(workItem, 264, 1);
            queryResultNext = Plant.updateCombatCooldowns(workItem, 0, (workItemNext));
            Memory.writeInt64(queryResultNext, 248, (Memory.readInt64(queryResultNext, 248) | 4096));
            PlantArmamintPeashooter.processArmamintPeashooterStepFifth(zombie, queryResultNext, localDataNext, 0.1, 0.1);
            Memory.writeInt32((Memory.readInt64(zombie, 8)) + 264, -1);
            workItemNext = queryResultNext;
        } else {
            queryResultAlt = Plant.updateCombatCooldowns(workItem, 0, (workItemNext));
            PlantArmamintPeashooter.processArmamintPeashooterStepFifth(zombie, queryResultAlt, localDataNext, 0.1, 0.1);
            workItemNext = queryResultAlt;
        }
        return workItemNext;
    }

    static processArmamintPeashooterStepFourth(target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultAlt = 0, isMatchAux = 0, rtClassAux = 0, isMatchExtra = 0;
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResult = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        PlantArmamintPeashooter.getArmamintPeashooterProps();
        workItemNext = target;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        if (workItemAlt != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = workItemAlt.isInstanceOf(rtClass);
            workItemAlt = isMatch;
        }
        resolvedEntityNext = WeakRef.resolve(target);
        result = queryResultNext;
        if (((workItemAlt) & 1) != 0) {
            rtClassNext = Zombie.getStaticClass();
            isMatchNext = resolvedEntityNext.isInstanceOf(rtClassNext);
            result = ((isMatchNext & 1) != 0) ? resolvedEntityNext : 0;
            workItem = Memory.readInt64((Memory.readInt64(((isMatchNext & 1) != 0) ? resolvedEntityNext : 0)) + 720);
        } else {
            computedMetric = 0.0;
            if (resolvedEntityNext != 0) {
                rtClassAlt = GridItem.getStaticClass();
                isMatchAlt = resolvedEntityNext.isInstanceOf(rtClassAlt);
                result = isMatchAlt;
                if ((result & 1) == 0) return result;
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, target, entityWeakRef);
                isMatchAux = WeakRef.isNull(entityWeakRef);
                workItemAlt = queryResultAlt;
                if ((isMatchAux & 1) != 0) {
                    workItemNext = 0;
                    WeakRef.clear(entityWeakRef);
                    rtClassAux = GridItem.getStaticClass();
                    isMatchExtra = workItemNext.isInstanceOf(rtClassAux);
                    result = ((isMatchExtra & 1) != 0) ? workItemNext : 0;
                    workItem = Memory.readInt64((Memory.readInt64(((isMatchExtra & 1) != 0) ? workItemNext : 0)) + 464);
                    queryResultAux = FunctionPointer.invoke(workItem)(result, Memory.readFloat32(resolvedEntity, 452));
                    result = queryResultAux;
                    elapsedDuration = computedMetricNext;
                    return result;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRef);
                queryResultFifth = ObjectIdManager.getTable(workItemAlt, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    workItemNext = 0;
                    WeakRef.clear(entityWeakRef);
                    rtClassAux = GridItem.getStaticClass();
                    isMatchExtra = workItemNext.isInstanceOf(rtClassAux);
                    result = ((isMatchExtra & 1) != 0) ? workItemNext : 0;
                    workItem = Memory.readInt64((Memory.readInt64(((isMatchExtra & 1) != 0) ? workItemNext : 0)) + 464);
                    queryResultAux = FunctionPointer.invoke(workItem)(result, Memory.readFloat32(resolvedEntity, 452));
                    result = queryResultAux;
                    elapsedDuration = computedMetricNext;
                    return result;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemNext = queryResultSixth;
                WeakRef.clear(entityWeakRef);
                rtClassAux = GridItem.getStaticClass();
                isMatchExtra = workItemNext.isInstanceOf(rtClassAux);
                result = ((isMatchExtra & 1) != 0) ? workItemNext : 0;
                workItem = Memory.readInt64((Memory.readInt64(((isMatchExtra & 1) != 0) ? workItemNext : 0)) + 464);
                queryResultAux = FunctionPointer.invoke(workItem)(result, Memory.readFloat32(resolvedEntity, 452));
                result = queryResultAux;
                elapsedDuration = computedMetricNext;
                return result;
            }
            return result;
        }
        queryResultAux = FunctionPointer.invoke(workItem)(result, Memory.readFloat32(resolvedEntity, 452));
        result = queryResultAux;
        elapsedDuration = computedMetricNext;
        return result;
    }

    static processArmamintPeashooterStepFifth(target, context, duration, targetX) {
        let queryResult = PlantArmamintPeashooter.getArmamintPeashooterProps();
        let computedMetric = RandomGenerator.getGlobal(Memory.readFloat32(queryResult, 456) * duration);
        let computedMetricNext = (((Memory.readInt64(computedMetric, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(computedMetric, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetric, 4992, ((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let computedMetricFifth = Math.max((Memory.readFloat32(queryResult, 456) * duration), 0.0) - Math.min((Memory.readFloat32(queryResult, 456) * duration), 0.0);
        let workItemNext = ((Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))));
        let computedMetricSixth = Math.min((Memory.readFloat32(queryResult, 456) * duration), 0.0) + (computedMetricFifth * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let computedMetricSeventh = RandomGenerator.getGlobal(computedMetricSixth, (Memory.readFloat32(queryResult, 452) * targetX));
        let computedMetricEighth = Math.max((Memory.readFloat32(queryResult, 452) * targetX), 0.0) - Math.min((Memory.readFloat32(queryResult, 452) * targetX), 0.0);
        let computedMetricNinth = (((Memory.readInt64(computedMetricSeventh, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricTenth = (((Memory.readInt64(computedMetricSeventh, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)) << 3));
        let computedMetricSlot12 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 397) - ((computedMetricTenth >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot11 & 2147483646) | (Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3), ((((-(computedMetricSlot11 & 1)) & 2567483615) ^ computedMetricSlot12) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricSeventh, 4992, ((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))));
        let computedMetricSlot13 = Math.min((Memory.readFloat32(queryResult, 452) * targetX), 0.0) + (computedMetricEighth * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10));
        return Engine.executeHelperVariant411(target, context, (Memory.readFloat32(queryResult, 456) + computedMetricSixth), (Memory.readFloat32(queryResult, 452) + computedMetricSlot13));
    }

}
