/**
 * PlantSporeshroom extends PlantFramework
 * Hierarchy: PlantSporeshroom -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSporeshroom extends PlantFramework {
    constructor() {
        super();
        this.entitiesHitDuringPlantfood = [];
        this.nextPlantFoodTarget = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!PlantSporeshroom._cachedRtClass) {
            PlantSporeshroom._cachedRtClass = RtClass.create("PlantSporeshroom", PlantFramework.getStaticClass());
            PlantSporeshroom.registerReflection();
        }
        return PlantSporeshroom._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantSporeshroom.ClassDescriptor;
        WeakRef.clear(this.nextPlantFoodTarget);
        workItem = this.entitiesHitDuringPlantfood;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.entitiesHitDuringPlantfood;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantSporeshroom.ClassDescriptor;
        WeakRef.clear(this.nextPlantFoodTarget);
        workItem = this.entitiesHitDuringPlantfood;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.entitiesHitDuringPlantfood;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions() {
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
            return this.processSporeshroomStepSecondary();
        }
        return this.processSporeshroomStepTertiary();
    }

    updatePlantFoodTick() {
        let result = 0;
        let isMatch = WeakRef.isValid(this.nextPlantFoodTarget);
        result = isMatch;
        if ((result & 1) != 0) {
            return result;
        }
        return this.finishPlantFood();
    }

    canActivatePlantFood() {
        let computedMetric = {};
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        this.getProjectileTypeOverride(1, 0, computedMetric);
        if (workItem != 0) {
            if (workItemNext != workItem) {
                entityWeakRef = workItemNext;
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                Memory.release(result);
                return workItem != workItemNext;
            }
            result = workItem;
            Memory.release(result);
        }
        return workItem != workItemNext;
    }

    activatePlantFood() {
        let entityWeakRefNext = 0;
        let entityWeakRef = 0, workItem = 0;
        super.activatePlantFood();
        entityWeakRef = this.cachedHandle;
        workItem = this.entitiesHitDuringPlantfood;
        if (entityWeakRef != workItem) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandle = workItem;
        this.processSporeshroomStep(entityWeakRefNext);
        WeakRef.assign(this.nextPlantFoodTarget, entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    handleVirtualFrameworkStepFifth(target) {
        let animRig = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let workItemEighth = (((Memory.readUint8(EngineGlobals.staticSlot214)) & 1) == 0) ? ((Memory.readUint8(EngineGlobals.staticSlot214)) >> 1) : Memory.readInt64((EngineGlobals.staticSlot214) + 8);
        result = this;
        workItemNext = workItemSeventh;
        workItemAlt = target;
        workItemAux = Memory.readUint8(target);
        workItemExtra = (Memory.readUint8(target)) >> 1;
        workItemFifth = EngineGlobals.staticSlot214;
        workItemSixth = Memory.readUint8(EngineGlobals.staticSlot214);
        if (workItemNext == workItemEighth) {
            result = (((workItemAux) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
            workItem = (((workItemSixth) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
            if (((workItemAux) & 1) == 0) {
                if (workItemNext == 0) {
                    animRig = Plant.getAnimRig(this.plant);
                    return animRig.playWalkAnim();
                }
                workItemAlt = workItemAlt + 1;
                workItemAux = -workItemExtra;
                do {
                    if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) {
                        return result;
                    }
                    workItem = workItem + 1;
                    workItemAlt = workItemAlt + 1;
                    workItemAux = workItemAux + 1;
                } while (workItemAux != 0);
                animRig = Plant.getAnimRig(this.plant);
                return animRig.playWalkAnim();
            }
            if (workItemNext == 0) {
                animRig = Plant.getAnimRig(this.plant);
                return animRig.playWalkAnim();
            }
            queryResult = Memory.compare();
            result = queryResult;
            if (result == 0) {
                animRig = Plant.getAnimRig(this.plant);
                return animRig.playWalkAnim();
            }
        }
        return result;
    }

    static processKernelpultStep(zombie) {
        let workItem = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        if (((Memory.readUint8(zombie, 104)) & BitUtils.bitMask(2)) == 0) {
            zombie.getProjectileTypeOverride(localDataAlt);
            Memory.writeInt32(zombie, 88, localDataAlt);
            Memory.writeInt32(zombie, 92, localDataAux);
            Memory.writeInt32(zombie, 104, ((Memory.readInt32(zombie, 104)) | 4));
            Memory.writeInt32(zombie, 96, localData);
            Memory.writeInt32(zombie, 100, localDataNext);
            workItem = localDataAux;
            computedMetric = localDataAlt;
            computedMetricNext = localData;
            computedMetricAlt = localDataNext;
        } else {
            workItem = Memory.readInt32(zombie, 92);
            computedMetric = zombie.renderScale;
            computedMetricNext = zombie.facingDirection;
            computedMetricAlt = zombie.teamFlags;
        }
        let workItemNext = (((computedMetricNext) + (computedMetric)) + 25) | ((workItem) + (computedMetricAlt));
        workItem = (workItem) < 601;
        computedMetric = (computedMetric) < 826;
        computedMetricNext = workItemNext >= 0;
        return (workItem) & ((computedMetric) & (computedMetricNext));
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SporeshroomProps", 624);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSporeshroom", 48);
        }
    }

    processSporeshroomStep(outResult) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRefAlt = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRefNext = 0;
        this.getProjectileTypeOverride(0, 0, localData);
        entityWeakRef = outResult;
        stepGuard: {
            if (workItem != workItemNext) {
                do {
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, workItem);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, outResult);
                    queryResult = this.processSporeshroomStepFifth(entityWeakRefNext);
                    queryResultNext = WeakRef.clear(entityWeakRefNext);
                    result = queryResultNext;
                    if ((queryResult & 1) != 0) break stepGuard;
                    WeakRef.clear(outResult);
                    workItem = workItem + 8;
                } while (workItemNext != workItem);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, workItem);
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, outResult);
                        queryResultAlt = this.getGridItem(entityWeakRefAlt);
                        queryResultAux = WeakRef.clear(entityWeakRefAlt);
                        result = queryResultAux;
                        if ((queryResultAlt & 1) != 0) break stepGuard;
                        WeakRef.clear(outResult);
                        workItem = workItem + 8;
                    } while (workItemNext != workItem);
                }
            }
            queryResultExtra = WeakRef.initEmpty(outResult);
            result = queryResultExtra;
        }
        if (this != 0) {
            if (outResult != this) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (this != entityWeakRef);
                result = localData;
                queryResultFifth = Memory.release(result);
                return queryResultFifth;
            }
            result = this;
            queryResultFifth = Memory.release(result);
            result = queryResultFifth;
        }
        return result;
    }

    processSporeshroomStepSecondary() {
        let rtClass = 0, isMatchNext = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let entityWeakRefNext = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let props = this.getProps();
        let isMatch = WeakRef.isValid(this.nextPlantFoodTarget);
        entityWeakRefNext = this.nextPlantFoodTarget;
        workItem = props;
        if ((isMatch & 1) == 0) {
            this.processSporeshroomStep(entityWeakRef);
            WeakRef.assign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        this.getZombie();
        Memory.writeInt32(this.plant + 264, 1);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntity != 0) {
            rtClass = Zombie.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        }
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        workItem = workItem + 560;
        if (resolvedEntityNext != 0) {
            rtClassNext = GridItem.getStaticClass();
            resolvedEntityNext.isInstanceOf(rtClassNext);
        } else {
        }
        let queryResult = this.processSporeshroomStepFourth(1, workItem, resolvedEntity);
        Memory.writeInt64(queryResult, 248, (Memory.readInt64(queryResult, 248) | 1099511631872));
        workItem = queryResult;
        resolvedEntity = this.cachedHandle;
        if (resolvedEntity != this.cachedHandleSecondary) {
            WeakRef.initEmpty(resolvedEntity);
            WeakRef.copyAssign(resolvedEntity, entityWeakRefNext);
            this.cachedHandle = this.cachedHandle + 8;
        } else {
            Engine.executeHelperVariant376(this.entitiesHitDuringPlantfood, entityWeakRefNext);
        }
        this.processSporeshroomStep(entityWeakRef);
        WeakRef.assign(entityWeakRefNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(this.plant + 264, -1);
        return workItem;
    }

    processSporeshroomStepTertiary() {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        let queryResult = this.getFootprintTileDimensions(0);
        entityWeakRef = queryResult;
        this.computeActionTriggerRect(0, localData);
        this.findPrimaryTarget(localData, 0, entityWeakRef, entityWeakRefNext);
        Memory.writeFloat64(localDataNext, 2.1219957954e-314);
        localData = Memory.readInt32(this.plant + 188);
        this.evaluateTargetInActionRect(localData, 0, entityWeakRef);
        let props = this.getProps();
        workItem = props;
        workItemNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        let queryResultAlt = this.processSporeshroomStepFourth(0, (workItem + 496), workItemNext, resolvedEntityNext);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static processSporeshroomStepFourth(zombie, target, context, options) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemNext = 0;
        let workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        let queryResult = Plant.updateCombatCooldowns(Memory.readInt64(zombie, 8), 0, target);
        Memory.writeInt64(queryResult, 248, (Memory.readInt64(queryResult, 248) | 1099511627776));
        localData = 0;
        localDataAlt = 0;
        workItem = queryResult;
        if (options != 0) {
            queryResultNext = options.isManualTapActivated(context.gridCol);
            computedMetric = queryResultNext;
            if ((context.velocityX) != 0) {
                computedMetricAux = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24);
                if (computedMetric < computedMetricAux) {
                    computedMetric = computedMetricAux + 32.0;
                }
            }
            Memory.writeFloat32(localData, computedMetric);
            Memory.writeFloat32(localDataNext, computedMetricNext);
            Memory.writeFloat32(localDataAlt, computedMetricAlt);
            PlantSporeshroom.processButtercupStepTertiary(workItem, localData, context);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (options + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.copyAssign((workItem + 304), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            return workItem;
        }
        if (workItemNext != 0) {
            queryResultAlt = PlantSporeshroom.processKernelpultStep(workItemNext);
            if ((queryResultAlt & 1) != 0) {
                queryResultAux = workItemNext.isUndergroundOrLowPlant(context.gridCol);
                Memory.writeFloat32(localData, queryResultAux);
                Memory.writeFloat32(localDataNext, computedMetricNext);
                Memory.writeFloat32(localDataAlt, computedMetricAlt);
                PlantSporeshroom.processButtercupStepTertiary(workItem, localData, context);
                return workItem;
            }
        }
        Memory.writeFloat32(localData, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + 600.0));
        localDataNext = Memory.readInt32((Memory.readInt64(zombie, 8)) + 28);
        localDataAlt = 0;
        PlantSporeshroom.processButtercupStepTertiary(workItem, localData, context);
        return workItem;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<SporeshroomProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getZombie(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, entityWeakRef = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 40), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = zombie + 40;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (resolvedEntity != 0) {
            rtClass = Zombie.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClass);
            result = isMatchNext;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                Memory.writeInt32(workItem, 368, ((Memory.readInt32(workItem, 368)) | EngineGlobals.staticSlot10));
                result = queryResultFifth;
            }
        }
        return result;
    }

    static processSporeshroomStepFifth(zombie, target) {
        let queryResultExtra = 0, queryResultFifth = 0, isMatchAux = 0, entityWeakRef = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, rtClassNext = 0, isMatchNext = 0;
        let result = 0, resolvedEntity = 0, targetX = 0;
        let queryResultAux = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultAux, target, entityWeakRef);
        let isMatchAlt = WeakRef.isNull(entityWeakRef);
        resolvedEntity = queryResultAux;
        stepGuard: {
            if ((isMatchAlt & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultExtra;
                if (result != 0) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultFifth;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        stepGuardSecond: {
            if (resolvedEntity != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(target);
                    queryResultNext = Engine.executeHelperVariant396(resolvedEntity);
                    if ((queryResultNext & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(target);
                        queryResultAlt = Engine.executeHelperVariant382(resolvedEntity);
                        if ((queryResultAlt & 1) == 0) {
                            resolvedEntity = WeakRef.resolve(target);
                            if (((Memory.readUint8(resolvedEntity, 371)) & BitUtils.bitMask(1)) == 0) {
                                resolvedEntity = WeakRef.resolve(target);
                                if (resolvedEntity == 0) break stepGuardSecond;
                                rtClassNext = ZombieZombossMech.getStaticClass();
                                isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                                if ((isMatchNext & 1) == 0) break stepGuardSecond;
                            }
                        }
                    }
                }
            }
            return 0;
        }
        resolvedEntity = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != resolvedEntity) {
            do {
                isMatchAux = WeakRef.areEqual(resolvedEntity, target);
                shouldJumpFirst = false;
                if ((isMatchAux & 1) == 0) {
                    resolvedEntity = resolvedEntity + 8;
                    if (targetX != resolvedEntity) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = zombie.positionX;
        }
        return targetX == resolvedEntity;
    }

    static getGridItem(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0, isMatchAlt = 0, entityWeakRef = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, targetX = 0;
        let queryResultAlt = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultAlt, target, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        resolvedEntity = queryResultAlt;
        stepGuard: {
            if ((isMatchNext & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAux;
                if (result != 0) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultExtra;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (resolvedEntity != 0) {
            rtClass = GridItem.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(target);
                queryResultNext = resolvedEntity.playSleepOrDisableAnim();
                if ((queryResultNext & 1) != 0) {
                    resolvedEntity = Memory.readInt64(zombie, 16);
                    targetX = zombie.positionX;
                    if (targetX != resolvedEntity) {
                        do {
                            isMatchAlt = WeakRef.areEqual(resolvedEntity, target);
                            shouldJumpFirst = false;
                            if ((isMatchAlt & 1) == 0) {
                                resolvedEntity = resolvedEntity + 8;
                                if (targetX != resolvedEntity) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        targetX = zombie.positionX;
                    }
                    return targetX == resolvedEntity;
                }
            }
        }
        return 0;
    }

}
