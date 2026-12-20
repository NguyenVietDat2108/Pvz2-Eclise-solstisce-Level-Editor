/**
 * PlantElectricBlueberry extends PlantFramework
 * Hierarchy: PlantElectricBlueberry -> PlantFramework -> RtObject
 */
"use strict";

export class PlantElectricBlueberry extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantElectricBlueberry._cachedRtClass) {
            PlantElectricBlueberry._cachedRtClass = RtClass.create("PlantElectricBlueberry", PlantFramework.getStaticClass());
            PlantElectricBlueberry.registerReflection();
        }
        return PlantElectricBlueberry._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        return this.enterUnpoweredState();
    }

    updateCombatActions() {
        let computedMetric = {};
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
        } else {
        }
        PlantElectricBlueberry.processBlueberryZapCloud();
        this.onProjectileImpactCallback(computedMetric);
        BoardEntity.playSound(this.plant, computedMetric, 0.0);
        return 0;
    }

    playPlantIdleAnimation() {
        let queryResultNext = 0;
        let timeMgr = 0;
        let queryResult = super.playPlantIdleAnimation();
        if ((queryResult & 1) == 0) {
            queryResultNext = this.processZombietargetIceblock();
            if ((queryResultNext & 1) == 0) {
                timeMgr = TimeManager.getInstance();
                Memory.writeFloat32(this.plant + 208, (timeMgr.curTime + 1.0));
                return 0;
            }
        }
        return 1;
    }

    canActivatePlantFood() {
        return 1;
    }

    finishPlantFood() {
        super.finishPlantFood();
        return this.enterUnpoweredState();
    }

    isUndergroundOrLowPlant() {
        return 64;
    }

    onProjectileImpactCallback(outResult) {
        let result = 0, workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeInt64(outResult, 33);
        result = allocatedBuffer;
        if ((queryResult & 1) != 0) {
            Memory.writeInt64(outResult, 8, 26);
            workItem = 26;
        } else {
            Memory.writeInt64(outResult, 8, 23);
            workItem = 23;
        }
        return "Play_LightningReed_Fire";
    }

    handleVirtualAttack(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 6) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack", 6);
            result = queryResult;
            if (result == 0) return this.enterUnpoweredState();
        }
        return result;
    }

    canTargetZombieEntity(target) {
        let rtClass = 0, isMatch = 0;
        let workItem = 0;
        if (target != 0) {
            rtClass = ZombieGeneralBase.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            workItem = isMatch ^ 1;
        } else {
            workItem = 1;
        }
        return (workItem) & 1;
    }

    getFootprintTileDimensions() {
        return 21474836481;
    }

    getDefaultDisabledStateId() {
        return 2;
    }

    static getStaticClass() {
        if (!CloudBase._cachedRtClass) {
            CloudBase._cachedRtClass = RtClass.create("CloudBase", PlantFramework.getStaticClass());
            CloudBase.registerReflection();
        }
        return CloudBase._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CloudBase", 216);
        }
    }

    static getPlant(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, queryResultFifth = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = target;
        resolvedEntityNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (resolvedEntityNext != 0) {
            rtClass = Plant.getStaticClass();
            isMatchNext = resolvedEntityNext.isInstanceOf(rtClass);
            result = isMatchNext;
            if ((result & 1) != 0) {
                resolvedEntityNext = WeakRef.resolve(target);
                if (resolvedEntity != 0) {
                    rtClassNext = Plant.getStaticClass();
                    isMatchAlt = resolvedEntity.isInstanceOf(rtClassNext);
                    resolvedEntity = ((isMatchAlt & 1) != 0) ? resolvedEntity : 0;
                }
                resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                result = zombie + 192;
                if (result != (resolvedEntity + 120)) {
                    Engine.executeHelperVariant85(result, Memory.readInt64(resolvedEntity, 120), Memory.readInt64(resolvedEntity, 128));
                }
                queryResultFifth = WeakRef.clear(entityWeakRefNext);
                result = queryResultFifth;
            }
        }
        return result;
    }

    processZombietargetIceblock() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItemEighth = 0, queryResultAlt = 0, queryResultAux = 0, workItemNinth = 0, queryResultExtra = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        Memory.writeBlock128(localData, Memory.readBlock128(PlantElectricBlueberry.staticDescriptorPrimary));
        Board.queryEntitiesInGridRect(localDataNext, 4, computedMetric);
        workItemNext = this;
        if (workItemAlt != workItemSixth) {
            workItemAux = "zombietarget_iceblock";
            workItemExtra = "zombietarget_birthday_present";
            workItemSeventh = 0;
            do {
                workItemFifth = Memory.readInt64(workItemAlt);
                stepGuard: {
                    if (workItemFifth != 0) {
                        queryResult = PlantElectricBlueberry.getStaticClassVariant2();
                        isMatch = workItemFifth.isInstanceOf(queryResult);
                        if ((isMatch & 1) != 0) {
                            queryResultNext = workItemFifth.enterUnpoweredState();
                            workItemEighth = (((Memory.readUint8(queryResultNext)) & 1) == 0) ? ((Memory.readUint8(queryResultNext)) >> 1) : Memory.readInt64(queryResultNext, 8);
                            result = queryResultNext;
                            workItem = Memory.readUint8(queryResultNext);
                            if (workItemEighth == 21) {
                                queryResultAlt = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), workItemAux, 21);
                                if (queryResultAlt == 0) {
                                    workItemSeventh = 1;
                                    break stepGuard;
                                }
                            }
                            queryResultAux = workItemFifth.enterUnpoweredState();
                            workItemNinth = (((Memory.readUint8(queryResultAux)) & 1) == 0) ? ((Memory.readUint8(queryResultAux)) >> 1) : Memory.readInt64(queryResultAux, 8);
                            result = queryResultAux;
                            workItem = Memory.readUint8(queryResultAux);
                            if (workItemNinth == 29) {
                                queryResultExtra = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), workItemExtra, 29);
                                workItemSeventh = (queryResultExtra == 0) | (workItemSeventh);
                            }
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemSixth != workItemAlt);
            if (((workItemSeventh) & 1) == 0) {
                workItemNext = 0;
                if (workItemAlt != 0) {
                Memory.release(workItemAlt);
                return workItemNext;
                }
                return workItemNext;
            }
            workItemNext.isEdibleByZombies();
            workItemNext = 1;
            if (workItemAlt != 0) {
                Memory.release(workItemAlt);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItemAlt != 0) {
            Memory.release(workItemAlt);
        }
        return workItemNext;
        if (workItemAlt != 0) {
            Memory.release(workItemAlt);
            return workItemNext;
        }
        return workItemNext;
    }

    processBlueberryZapCloud(target) {
        let rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, entityWeakRefNext = 0;
        workItemAux = target;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        result = Memory.readInt64(PlantElectricBlueberry.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(workItemFifth, 760, rtClass);
            rtClassNext = PlantElectricBlueberry.getStaticClass();
            rtClass.initializeRtClass("BlueberryZapCloud", rtClassNext, BlueberryZapCloud.createInstance);
            PlantElectricBlueberry.registerReflectionVariant2();
            result = Memory.readInt64(workItemFifth, 760);
        }
        let queryResult = Board.createBoardEffect(result, 66, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        PlantElectricBlueberry.getPlant(queryResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        localData = Memory.readInt64(this.plant + 24);
        BoardEntity.setPosition3D(queryResult, entityWeakRef);
        Engine.executeHelperVariant477(queryResult, Memory.readInt32(this.plant + 36));
        resolvedEntity = queryResult;
        stepGuard: {
            if ((workItemAux) != 0) {
                if ((workItemAux) != 1) break stepGuard;
                Memory.writeInt32(resolvedEntity, 164, (Memory.readInt32(workItemExtra, 468)));
                Memory.writeInt64(resolvedEntity, 168, Memory.readInt64(workItemExtra, 456));
                Memory.writeInt32(resolvedEntity, 176, (Memory.readInt32(workItemExtra, 464)));
                queryResultNext = this.plant.enterPoweredState();
                Memory.writeFloat32(resolvedEntity, 180, queryResultNext);
                workItem = workItemExtra + 452;
            } else {
                Memory.writeInt32(resolvedEntity, 164, (Memory.readInt32(workItemExtra, 488)));
                Memory.writeInt64(resolvedEntity, 168, Memory.readInt64(workItemExtra, 476));
                Memory.writeInt32(resolvedEntity, 176, (Memory.readInt32(workItemExtra, 484)));
                queryResultAlt = this.plant.enterPoweredState();
                Memory.writeFloat32(resolvedEntity, 180, queryResultAlt);
                workItem = workItemExtra + 472;
            }
            Memory.writeInt32(resolvedEntity, 188, (Memory.readInt32(workItem)));
        }
        computedMetric = simd_scvtf(Memory.readFloat32(workItemExtra, 492));
        computedMetricAlt = simd_scvtf(Memory.readFloat32(workItemExtra, 496));
        Memory.writeInt64((resolvedEntity + 224) + 8, Memory.readInt64(resolvedEntity, 224));
        localData = computedMetric;
        workItem = Memory.readInt64(resolvedEntity, 224);
        workItemNext = Memory.readInt64((resolvedEntity + 224) + 16);
        workItemAlt = computedMetric;
        workItemAux = resolvedEntity + 224;
        computedMetricNext = Memory.readFloat32(workItemExtra, 500);
        if (workItemNext > workItem) {
            Memory.writeInt32(workItem, (workItemAlt));
            Memory.writeInt64(resolvedEntity, 232, (workItem + 4));
            workItem = workItem + 4;
        } else {
            Engine.executeHelperVariant164(workItemAux, entityWeakRef);
            workItem = Memory.readInt64(resolvedEntity, 232);
            workItemNext = Memory.readInt64(resolvedEntity, 240);
        }
        computedMetricNext = simd_scvtf(computedMetricNext);
        localData = computedMetricAlt;
        workItemAlt = computedMetricAlt;
        if (workItem < workItemNext) {
            Memory.writeInt32(workItem, (workItemAlt));
            Memory.writeInt64(resolvedEntity, 232, (workItem + 4));
            workItem = workItem + 4;
        } else {
            Engine.executeHelperVariant164(workItemAux, entityWeakRef);
            workItem = Memory.readInt64(resolvedEntity, 232);
            workItemNext = Memory.readInt64(resolvedEntity, 240);
        }
        localData = computedMetricNext;
        workItemAlt = computedMetricNext;
        if (workItem < workItemNext) {
            Memory.writeInt32(workItem, (workItemAlt));
            Memory.writeInt64(resolvedEntity, 232, (workItem + 4));
        } else {
            Engine.executeHelperVariant164(workItemAux, entityWeakRef);
        }
        this.onProjectileImpactCallback(entityWeakRef);
        BoardEntity.playSound(this.plant, entityWeakRef, 0.0);
        return resolvedEntity;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BlueberryZapCloud", 248);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemZombieConditionTarget._cachedRtClass) {
            GridItemZombieConditionTarget._cachedRtClass = RtClass.create("GridItemZombieConditionTarget", PlantFramework.getStaticClass());
            GridItemZombieConditionTarget.registerReflection();
        }
        return GridItemZombieConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemZombieConditionTarget", 416);
        }
    }

    static getStaticClassVariant3() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", PlantFramework.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

}
