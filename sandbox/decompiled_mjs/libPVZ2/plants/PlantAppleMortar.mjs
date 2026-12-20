/**
 * PlantAppleMortar extends PlantFramework
 * Hierarchy: PlantAppleMortar -> PlantFramework -> RtObject
 */
"use strict";

export class PlantAppleMortar extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAppleMortar._cachedRtClass) {
            PlantAppleMortar._cachedRtClass = RtClass.create("PlantAppleMortar", PlantFramework.getStaticClass());
            PlantAppleMortar.registerReflection();
        }
        return PlantAppleMortar._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPlantEatenByZombie() {
        let rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = this.getProjectileTypeOverride(1, 0, localDataNext);
        result = queryResult;
        entityWeakRef = this;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                stepGuard: {
                    if (resolvedEntity != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = resolvedEntity.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            queryResultNext = (Memory.readInt64(this.plant + 128)).canTargetZombieEntity(resolvedEntity);
                            if ((queryResultNext & 1) == 0) break stepGuard;
                        }
                    }
                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                    Memory.writeBlock128(localData, resolvedEntity.positionX);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                    this.getZombie(entityWeakRefNext, entityWeakRefAlt, Memory.readBlock128(localData), Memory.readFloat32(localDataAlt), resolvedEntity.positionZ);
                    WeakRef.clear(entityWeakRefNext);
                }
                queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                result = queryResultAlt;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (this != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localDataNext;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItem;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultExtra = 0, queryResultFifth = 0, rtClassAux = 0, isMatchFifth = 0, propsNext = 0, queryResultSeventh = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false;
        let isMatch = 0, rtClass = 0, isMatchNext = 0, queryResult = 0, isMatchAlt = 0, queryResultNext = 0, rtClassNext = 0, isMatchAux = 0, rtClassAlt = 0, isMatchExtra = 0, props = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResultAux = this.canFireAtTargetsInLane();
        workItem = context;
        if ((queryResultAux & 1) != 0) {
            this.onPlantEatenByZombie();
            return 0;
        }
        resolvedEntity = 0;
        workItemNext = workItem;
        workItemAlt = 4294967294;
        workItemAux = 0;
        computedMetricAlt = 0.1;
        computedMetricAux = 32.0;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep10 = false;
        while (true) {
            do {
                enterBranchStep11 = Boolean(enterBranchStep10);
                if (!enterBranchStep11) {
                    this.processAppleMortarStep(((workItemAlt) + 1), (workItem), entityWeakRef);
                    isMatch = WeakRef.isValid(entityWeakRef);
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                }
                if (enterBranchStep11 || ((isMatch & 1) != 0)) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    if (!enterBranchStep12) {
                        localDataAlt = 0;
                        localData = 0;
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        if (resolvedEntityNext != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatchNext = resolvedEntityNext.isInstanceOf(rtClass);
                            shouldJumpFirst = false;
                            shouldJumpSixth = false;
                            if ((isMatchNext & 1) != 0) {
                                queryResult = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefNext);
                                isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                                resolvedEntity = queryResult;
                                if ((isMatchAlt & 1) != 0) {
                                    shouldJumpSixth = true;
                                }
                                if (!shouldJumpSixth) {
                                    queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                                    queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                    result = queryResultExtra;
                                    if (result == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                        resolvedEntity = queryResultFifth;
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep12 || (!shouldJumpEighth)) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (!enterBranchStep13) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        if (enterBranchStep13 || (!shouldJumpThird)) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (!enterBranchStep14) {
                                resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                            }
                            if (enterBranchStep14 || (resolvedEntityNext != 0)) {
                                enterBranchStep15 = Boolean(enterBranchStep14);
                                if (!enterBranchStep15) {
                                    rtClassNext = GridItem.getStaticClass();
                                    isMatchAux = resolvedEntityNext.isInstanceOf(rtClassNext);
                                }
                                if (enterBranchStep15 || ((isMatchAux & 1) != 0)) {
                                    if (!enterBranchStep15) {
                                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                                        rtClassAlt = GridItem.getStaticClass();
                                        isMatchExtra = resolvedEntity.isInstanceOf(rtClassAlt);
                                        props = this.getProps();
                                        queryResultAlt = (((isMatchExtra & 1) != 0) ? resolvedEntity : 0).isUndergroundOrLowPlant(Memory.readFloat32(props, 452));
                                        Memory.writeFloat32(localDataAlt, queryResultAlt);
                                        Memory.writeFloat32(localDataAux, computedMetric);
                                        Memory.writeFloat32(localData, computedMetricNext);
                                        result = this.plant;
                                    }
                                    enterBranchStep10 = false;
                                    Plant.updateCombatCooldowns(result, target, (workItem));
                                    resolvedEntityNext = queryResultSixth;
                                    resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
                                    Memory.writeInt32(resolvedEntity, 372, (Memory.readInt32((Memory.readInt64(resolvedEntityNext, 152) + (workItemNext * 120)) + 68)));
                                    this.processAppleMortarStepSecondary(resolvedEntity, localDataAlt, computedMetricExtra, computedMetricExtra);
                                    workItemAux = resolvedEntity;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                    break;
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
                WeakRef.clear(entityWeakRef);
                workItemAlt = (workItemAlt) + 1;
            } while (workItemAlt < 1);
            if (!shouldJumpStep9) {
                skipSectionFifth = Boolean(shouldJumpFourth);
                if (!skipSectionFifth) {
                    if (workItemAux == 0) return resolvedEntity;
                }
                if (!skipSectionFifth) {
                    BoardEntity.playSound(this.plant, "Play_Pepperpult_Throw", 0.0);
                }
                if (!skipSectionFifth) {
                    if ((localDataAlt & 1) == 0) return resolvedEntity;
                }
                if (!skipSectionFifth) {
                    Memory.release(localDataNext);
                }
                if (!skipSectionFifth) {
                    return resolvedEntity;
                }
            }
            if (!skipSectionFifth) {
                resolvedEntity = 0;
            }
            skipSectionFifth = false;
            WeakRef.clear(entityWeakRefNext);
            rtClassAux = Zombie.getStaticClass();
            isMatchFifth = resolvedEntity.isInstanceOf(rtClassAux);
            propsNext = this.getProps();
            queryResultSeventh = (((isMatchFifth & 1) != 0) ? resolvedEntity : 0).isManualTapActivated(Memory.readFloat32(propsNext, 452));
            Memory.writeFloat32("Play_Pepperpult_Throw", queryResultSeventh);
            Memory.writeFloat32(localDataAux, computedMetric);
            Memory.writeFloat32(localData, computedMetricNext);
            result = this.plant;
            computedMetric = Memory.readFloat32(this.plant + 24);
            if (queryResultSeventh < result.positionX) {
                Memory.writeFloat32("Play_Pepperpult_Throw", (computedMetric + computedMetricAux));
            }
            enterBranchStep10 = true; continue;
            break;
        }
    }

    playPlantIdleAnimation(targetPlant) {
        let isMatchNext = 0, isMatchAlt = 0;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        this.processAppleMortarStep(0, targetPlant, entityWeakRefNext);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let isMatch = WeakRef.isValid(entityWeakRef);
        workItem = this;
        workItemNext = targetPlant;
        if ((isMatch & 1) == 0) {
            this.processAppleMortarStep(-1, (workItemNext), entityWeakRefNext);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            isMatchNext = WeakRef.isValid(entityWeakRef);
            this.processAppleMortarStep(1, (workItemNext), entityWeakRefNext);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            isMatchAlt = WeakRef.isValid(entityWeakRef);
            if (((isMatchNext | isMatchAlt) & 1) == 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        this.isEdibleByZombies();
        workItem = 1;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    canActivatePlantFood() {
        return 1;
    }

    getProjectileSpawnOffset(target, outResult) {
        let result = 0;
        let queryResult = PlantFramework.prototype.getProjectileSpawnOffset.call();
        result = queryResult;
        if (target == 0) {
            Memory.writeInt32(outResult, 12, 228);
            Memory.writeInt32(outResult, 4, ((Memory.readInt32(outResult, 4)) - 76));
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AppleMortarProps", 464);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAppleMortar", 16);
        }
    }

    processAppleMortarStep(target, context, outResult) {
        let entityWeakRef = {};
        let queryResult = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        let queryResultNext = this.getFootprintTileDimensions(context);
        localDataAlt = queryResultNext;
        this.computeActionTriggerRect(context, localData);
        resolvedEntity = context;
        workItemNext = this;
        workItemAlt = target;
        if (workItemAlt != 0) {
            workItem = localDataNext + (workItemAlt);
            if (workItem >= 5) {
                WeakRef.initEmpty(outResult);
                queryResult = WeakRef.clear(entityWeakRefNext);
                return queryResult;
            }
            localDataNext = workItem;
        }
        this.findPrimaryTarget(localData, (resolvedEntity), localDataAlt, entityWeakRefAux);
        this.evaluateTargetInActionRect(localData, (resolvedEntity), entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let isMatchAlt = WeakRef.isValid(entityWeakRefAux);
        if ((isMatchAlt & 1) != 0) {
            rtClass = BoardEntity.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
            WeakRef.clear(entityWeakRef);
        }
        WeakRef.copyHandle(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefAux);
        queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
        if (resolvedEntity != 0) {
            rtClassNext = BoardEntity.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRef);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<AppleMortarProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processAppleMortarStepSecondary(zombie, target, context, duration, targetX) {
        let props = PlantAppleMortar.getProps(zombie);
        let propsNext = PlantAppleMortar.getProps(zombie);
        let computedMetric = RandomGenerator.getGlobal(Memory.readFloat32(propsNext, 456) * duration);
        let computedMetricNext = (((Memory.readInt64(computedMetric, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(computedMetric, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(computedMetric + (((Memory.readInt64(computedMetric, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetric, 4992, ((Memory.readInt64(computedMetric, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetric + (Memory.readInt64(computedMetric, 4992) << 3))));
        let computedMetricFifth = Math.max((Memory.readFloat32(propsNext, 456) * duration), 0.0) - Math.min((Memory.readFloat32(propsNext, 456) * duration), 0.0);
        let computedMetricSixth = Math.min((Memory.readFloat32(propsNext, 456) * duration), 0.0) + (computedMetricFifth * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let propsAlt = PlantAppleMortar.getProps(zombie, computedMetricSixth, ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let propsAux = PlantAppleMortar.getProps(zombie);
        let computedMetricSeventh = RandomGenerator.getGlobal(Memory.readFloat32(propsAux, 452) * targetX);
        let computedMetricEighth = Math.max((Memory.readFloat32(propsAux, 452) * targetX), 0.0) - Math.min((Memory.readFloat32(propsAux, 452) * targetX), 0.0);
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
        let computedMetricSlot13 = Math.min((Memory.readFloat32(propsAux, 452) * targetX), 0.0) + (computedMetricEighth * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10));
        return Engine.executeHelperVariant411(target, context, (Memory.readFloat32(props, 456) + computedMetricSixth), (Memory.readFloat32(propsAlt, 452) + computedMetricSlot13));
    }

    getZombie(target, context, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        Memory.writeFloat32(localData, duration);
        Memory.writeFloat32(localDataNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        Memory.writeInt32(this.plant + 264, 1);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = this.plant;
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
        if (workItemNext != 0) {
            rtClass = Zombie.getStaticClass();
            isMatchNext = workItemNext.isInstanceOf(rtClass);
            workItem = ((isMatchNext & 1) != 0) ? workItemNext : 0;
        } else {
            workItem = 0;
        }
        Plant.updateCombatCooldowns(resolvedEntity, workItem, 1);
        workItemNext = queryResultExtra;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        Memory.writeInt32(resolvedEntity, 372, (Memory.readInt32((Memory.readInt64(workItemNext, 152)) + 188)));
        Memory.writeInt64(resolvedEntity, 248, (Memory.readInt64(resolvedEntity, 248) | 4096));
        this.processAppleMortarStepSecondary(resolvedEntity, localData, 1.0, 0.15);
        let queryResultFifth = WeakRef.copyAssign((resolvedEntity + 304), context);
        Memory.writeInt32(this.plant + 264, -1);
        return queryResultFifth;
    }

}
