/**
 * PlantAkee extends PlantFramework
 * Hierarchy: PlantAkee -> PlantFramework -> RtObject
 */
"use strict";

export class PlantAkee extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAkee._cachedRtClass) {
            PlantAkee._cachedRtClass = RtClass.create("PlantAkee", PlantFramework.getStaticClass());
            PlantAkee.registerReflection();
        }
        return PlantAkee._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPlantEatenByZombie() {
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0;
        workItemNext = -1;
        do {
            this.processAkeeStepTertiary(((workItemNext) + 1), entityWeakRefNext);
            isMatch = WeakRef.isValid(entityWeakRefNext);
            workItem = (workItemNext) + 1;
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                Memory.writeBlock128(localData, resolvedEntity.positionX);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                this.processAkeeStepFifth(entityWeakRef, entityWeakRefNext, (workItem), Memory.readBlock128(localData), Memory.readFloat32(localDataNext), resolvedEntity.positionZ);
                WeakRef.clear(entityWeakRef);
            }
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
            workItemNext = (workItemNext) + 1;
        } while (workItemNext < 4);
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultNext = 0, isMatch = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, props = 0, queryResultSeventh = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, entityWeakRefNext = 0;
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
                    this.computeActionTriggerRect(0, localData);
                    this.findPrimaryTarget(localData, 0, entityWeakRef, entityWeakRefNext);
                    Memory.writeFloat64(localDataAlt, 2.1219957954e-314);
                    localData = Memory.readInt32(this.plant + 188);
                    localDataNext = Memory.readInt32(this.plant + 184);
                    this.evaluateTargetInActionRect(localData, (workItem), entityWeakRef);
                    workItem = queryResultAlt;
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    localData = 0;
                    localDataAlt = 0;
                    isMatch = WeakRef.isValid(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        queryResultAux = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefNext, entityWeakRef);
                        isMatchNext = WeakRef.isNull(entityWeakRef);
                        workItem = queryResultAux;
                        if ((isMatchNext & 1) != 0) break stepGuard;
                        queryResultExtra = WeakRef.getTableId(entityWeakRef);
                        queryResultFifth = ObjectIdManager.getTable(workItem, queryResultExtra);
                        result = queryResultFifth;
                        if (result == 0) break stepGuard;
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItem = queryResultSixth;
                        break stepGuardSecond;
                    }
                    if (workItem != 0) {
                        props = this.getProps();
                        queryResultSeventh = workItem.isUndergroundOrLowPlant(Memory.readFloat32(props, 452));
                        Memory.writeFloat32(localData, queryResultSeventh);
                        Memory.writeFloat32(localDataNext, computedMetric);
                        Memory.writeFloat32(localDataAlt, computedMetricNext);
                    } else {
                        Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 24) + 600.0));
                        localDataNext = Memory.readInt32(this.plant + 28);
                        localDataAlt = 0;
                    }
                    this.processAkeeStepSecondary(resolvedEntity, localData, 0.1, 0.1);
                    WeakRef.clear(entityWeakRefNext);
                }
                return resolvedEntity;
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        let propsNext = this.getProps();
        let queryResultEighth = workItem.isManualTapActivated(Memory.readFloat32(propsNext, 452));
        Memory.writeFloat32(localData, queryResultEighth);
        Memory.writeFloat32(localDataNext, computedMetric);
        Memory.writeFloat32(localDataAlt, computedMetricNext);
        computedMetric = Memory.readFloat32(this.plant + 24);
        if (queryResultEighth < computedMetric) {
            Memory.writeFloat32(localData, (computedMetric + 32.0));
        }
        this.processAkeeStepSecondary(resolvedEntity, localData, 0.1, 0.1);
        WeakRef.clear(entityWeakRefNext);
        return resolvedEntity;
    }

    canActivatePlantFood() {
        return 1;
    }

    static processAkeeStep(duration) {
        return ((Math.floor((duration + -200.0) * 0.015625)) <= 8) ? (Math.floor((duration + -200.0) * 0.015625)) : (~0);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAkee", 16);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AkeeProps", 472);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<AkeeProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processAkeeStepSecondary(target, context, duration, targetX) {
        let computedMetric = {};
        let localData = 0;
        let props = this.getProps();
        let propsNext = this.getProps();
        let computedMetricNext = RandomGenerator.getGlobal(Memory.readFloat32(propsNext, 456) * duration);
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
        let computedMetricSixth = Math.max((Memory.readFloat32(propsNext, 456) * duration), 0.0) - Math.min((Memory.readFloat32(propsNext, 456) * duration), 0.0);
        let computedMetricSeventh = Math.min((Memory.readFloat32(propsNext, 456) * duration), 0.0) + (computedMetricSixth * ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let propsAlt = this.getProps(computedMetricSeventh, ((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10));
        let propsAux = this.getProps();
        let computedMetricEighth = RandomGenerator.getGlobal(Memory.readFloat32(propsAux, 452) * targetX);
        let computedMetricNinth = Math.max((Memory.readFloat32(propsAux, 452) * targetX), 0.0) - Math.min((Memory.readFloat32(propsAux, 452) * targetX), 0.0);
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
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricEighth + (Memory.readInt64(computedMetricEighth, 4992) << 3))));
        let computedMetricSlot14 = Math.min((Memory.readFloat32(propsAux, 452) * targetX), 0.0) + (computedMetricNinth * ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10));
        BoardEntity.getGridCoords(this.plant, computedMetricSlot14, ((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10), computedMetric);
        Memory.writeFloat32(target, 372, (Memory.readFloat32(props, 456) + computedMetricSeventh));
        Memory.writeFloat32(target, 376, (Memory.readFloat32(propsAlt, 452) + computedMetricSlot14));
        Memory.writeInt32(target, 388, localData);
        let propsExtra = this.getProps();
        Memory.writeInt32(target, 392, (Memory.readInt32(propsExtra, 460)));
        let queryResult = Engine.executeHelperVariant411(target, context, (Memory.readFloat32(props, 456) + computedMetricSeventh), (Memory.readFloat32(propsAlt, 452) + computedMetricSlot14));
        return queryResult;
    }

    processAkeeStepTertiary(target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = this.processAkeeStepFourth(2, target);
        workItem = target;
        workItemNext = queryResult;
        if (workItemNext != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemNext + 8));
            WeakRef.initEmpty(outResult);
            WeakRef.copyAssign(outResult, entityWeakRef);
        } else {
            queryResultNext = this.processAkeeStepFourth(4, (workItem));
            workItem = queryResultNext;
            if (workItem == 0) {
                queryResultAlt = WeakRef.initEmpty(outResult);
                return queryResultAlt;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 8));
            WeakRef.initEmpty(outResult);
            WeakRef.copyAssign(outResult, entityWeakRef);
        }
        let queryResultAux = WeakRef.clear(entityWeakRef);
        return queryResultAux;
    }

    static processAkeeStepFourth(zombie, target) {
        let queryResultAux = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let targetX = 0, rtClass = 0, isMatch = 0, queryResult = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, workItem = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetXNext = 0, workItemExtra = 0, workItemFifth = 0;
        let targetXAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        localDataNext = 0;
        Memory.writeFloat64(localDataAlt, 2.1219957954e-314);
        localData = 0;
        Board.queryEntitiesInGridRect(localData, target, localDataNext);
        if (workItemAux != workItemFifth) {
            targetXNext = 0;
            targetXAlt = 1000000.0;
            do {
                workItemNext = Memory.readInt32((Memory.readInt64(workItemAux)) + 36);
                workItemAlt = Memory.readInt32((Memory.readInt64(zombie, 8)) + 36);
                workItemExtra = Memory.readInt64(workItemAux);
                stepGuard: {
                    shouldJumpFirst = false;
                    if ((workItemAlt & BitUtils.bitMask(1)) != 0) {
                        if (((workItemNext) & 1) != 0) {
                            shouldJumpFirst = true;
                        }
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (enterBranchSecond || (((workItemAlt) & 1) != 0)) {
                        enterBranchThird = Boolean(enterBranchSecond);
                        if (enterBranchThird || (((workItemNext) & BitUtils.bitMask(1)) != 0)) {
                            targetX = PlantAkee.processAkeeStep(workItemExtra.positionX);
                            if (targetX <= 8) {
                                rtClass = Zombie.getStaticClass();
                                isMatch = workItemExtra.isInstanceOf(rtClass);
                                if ((isMatch & 1) != 0) {
                                    queryResultAux = Zombie.hasMovementBlockingCondition(workItemExtra, 9);
                                    if ((queryResultAux & 1) != 0) break stepGuard;
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 272));
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                                    queryResult = workItemExtra.handleVirtualFrameworkStepSecondary(entityWeakRefNext);
                                    WeakRef.clear(entityWeakRefNext);
                                    WeakRef.clear(entityWeakRef);
                                    if ((queryResult & 1) == 0) break stepGuard;
                                }
                                rtClassNext = GridItem.getStaticClass();
                                isMatchNext = workItemExtra.isInstanceOf(rtClassNext);
                                stepGuardSecond: {
                                    if ((isMatchNext & 1) != 0) {
                                        workItemNext = workItemExtra.entityFlags;
                                        if ((workItemNext & 1) != 0) {
                                            queryResultNext = workItemExtra.onWakeUp();
                                            if ((queryResultNext & 1) != 0) break stepGuardSecond;
                                            workItemNext = workItemExtra.entityFlags;
                                        }
                                        if (((workItemNext) & BitUtils.bitMask(1)) == 0) break stepGuard;
                                        queryResultAlt = workItemExtra.playSleepOrDisableAnim();
                                        if ((queryResultAlt & 1) == 0) break stepGuard;
                                    }
                                }
                                workItem = targetXAlt;
                                targetXAlt = (workItemExtra.positionX < targetXAlt) ? workItemExtra.positionX : targetXAlt;
                                targetXNext = (workItemExtra.positionX < workItem) ? workItemExtra : targetXNext;
                            }
                        }
                    }
                }
                workItemAux = workItemAux + 8;
            } while (workItemFifth != workItemAux);
            if (workItemAux != 0) {
                Memory.release(workItemAux);
                return targetXNext;
            }
            return targetXNext;
        }
        targetXNext = 0;
        if (workItemAux != 0) {
            Memory.release(workItemAux);
        }
        return targetXNext;
    }

    processAkeeStepFifth(target, context, options, duration, targetX, targetY) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(localData, duration);
        Memory.writeFloat32(localDataNext, targetX);
        Memory.writeFloat32(localDataAlt, targetY);
        Memory.writeInt32(this.plant + 264, 1);
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = options;
        workItemAlt = this.plant;
        workItemAux = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAux, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAux = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAux = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (workItemAux != 0) {
            rtClass = Zombie.getStaticClass();
            isMatchNext = workItemAux.isInstanceOf(rtClass);
            workItem = ((isMatchNext & 1) != 0) ? workItemAux : 0;
        } else {
            workItem = 0;
        }
        let queryResultExtra = Plant.updateCombatCooldowns(workItemAlt, workItem, 1);
        Memory.writeInt64(queryResultExtra, 248, (Memory.readInt64(queryResultExtra, 248) | 4096));
        let props = this.getProps();
        let propsNext = this.getProps();
        let queryResultFifth = RandomGenerator.getGlobal(Memory.readFloat32(propsNext, 456));
        let computedMetricNext = (((Memory.readInt64(queryResultFifth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(queryResultFifth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItemExtra = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItemExtra >> 1)));
        Memory.writeInt64(queryResultFifth, 4992, ((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let computedMetricFifth = Math.max(Memory.readFloat32(propsNext, 456), 0.0) - Math.min(Memory.readFloat32(propsNext, 456), 0.0);
        let workItemFifth = ((Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSixth = 2636928640 & ((workItemFifth ^ Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3))) << 7);
        let workItemSeventh = 4022730752 & ((workItemSixth ^ (workItemFifth ^ Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3)))) << 15);
        let workItemEighth = workItemSeventh ^ (workItemSixth ^ (workItemFifth ^ Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3))));
        let computedMetricSixth = Math.min(Memory.readFloat32(propsNext, 456), 0.0) + (computedMetricFifth * ((workItemEighth ^ (workItemEighth >> 18)) * 2.3283064e-10));
        let propsAlt = this.getProps(computedMetricSixth, ((workItemEighth ^ (workItemEighth >> 18)) * 2.3283064e-10));
        let propsAux = this.getProps();
        let computedMetricSeventh = RandomGenerator.getGlobal((Memory.readFloat32(propsAux, 452) * 0.15), 0.15);
        let computedMetricEighth = Math.max((Memory.readFloat32(propsAux, 452) * 0.15), 0.0) - Math.min((Memory.readFloat32(propsAux, 452) * 0.15), 0.0);
        let computedMetricNinth = (((Memory.readInt64(computedMetricSeventh, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricTenth = (((Memory.readInt64(computedMetricSeventh, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)) << 3));
        let computedMetricSlot12 = Memory.readInt64(computedMetricSeventh + (((Memory.readInt64(computedMetricSeventh, 4992) + 397) - ((computedMetricTenth >> 1) * 624)) << 3));
        let workItemNinth = (computedMetricSlot11 & 2147483646) | (Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3), ((((-(computedMetricSlot11 & 1)) & 2567483615) ^ computedMetricSlot12) ^ (workItemNinth >> 1)));
        Memory.writeInt64(computedMetricSeventh, 4992, ((Memory.readInt64(computedMetricSeventh, 4992) + 1) - ((computedMetricNinth >> 1) * 624)));
        Memory.writeFloat32(queryResultExtra, 372, (Memory.readFloat32(props, 456) + computedMetricSixth));
        let workItemTenth = ((Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) >> 11) & 4294967295;
        let workItemSlot11 = 2636928640 & ((workItemTenth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))) << 7);
        let workItemSlot12 = 4022730752 & ((workItemSlot11 ^ (workItemTenth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3)))) << 15);
        let workItemSlot13 = workItemSlot12 ^ (workItemSlot11 ^ (workItemTenth ^ Memory.readInt64(computedMetricSeventh + (Memory.readInt64(computedMetricSeventh, 4992) << 3))));
        let computedMetricSlot13 = Math.min((Memory.readFloat32(propsAux, 452) * 0.15), 0.0) + (computedMetricEighth * ((workItemSlot13 ^ (workItemSlot13 >> 18)) * 2.3283064e-10));
        Memory.writeFloat32(queryResultExtra, 376, (Memory.readFloat32(propsAlt, 452) + computedMetricSlot13));
        Memory.writeInt32(queryResultExtra, 388, (workItemNext));
        let propsExtra = this.getProps(computedMetricSlot13, ((workItemSlot13 ^ (workItemSlot13 >> 18)) * 2.3283064e-10));
        Memory.writeInt32(queryResultExtra, 392, (Memory.readInt32(propsExtra, 464)));
        Engine.executeHelperVariant411(queryResultExtra, computedMetric, (Memory.readFloat32(props, 456) + computedMetricSixth), (Memory.readFloat32(propsAlt, 452) + computedMetricSlot13));
        let queryResultSixth = WeakRef.copyAssign((queryResultExtra + 304), context);
        Memory.writeInt32(this.plant + 264, -1);
        return queryResultSixth;
    }

}
