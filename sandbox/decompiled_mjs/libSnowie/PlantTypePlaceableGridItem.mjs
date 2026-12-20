/**
 * PlantTypePlaceableGridItem extends PlantType
 * Hierarchy: PlantTypePlaceableGridItem -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypePlaceableGridItem extends PlantType {
    constructor() {
        super();
        this.GridItemType = "";
        this.Cost = 0;
        this.PacketCooldown = 0.0;
        this.StartingCooldown = 0.0;
    }

    getRtClass() {
        return;
    }

    getObjectFlags() {
        return;
    }

    destroy() {
        return;
    }

    destroyAndFree() {
        return;
    }

    isInstanceOf() {
        return;
    }

    registerOrSerializeFields() {
        return;
    }

    onPostSerialize() {
        return;
    }

    initializeFramework() {
        return;
    }

    onPlantAddedToBoard(targetPlant) {
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        workItem = Memory.readInt64(PlantTypePlaceableGridItem.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(72);
            Memory.writeInt64(allocatedBuffer, Sexy_RtClass.ClassDescriptor);
            queryResult = SnowieRuntime.invokeHelperVariant1209(23307276);
            FunctionPointer.invoke(queryResult)(allocatedBuffer);
            Memory.writeInt64(workItemNext, 1008, allocatedBuffer);
            queryResultNext = SnowieRuntime.invokeHelperVariant1210(13024216);
            queryResultAlt = FunctionPointer.invoke(queryResultNext)(queryResultNext);
            allocatedBuffer.initializeRtClass("PlantTypeZombie", queryResultAlt, PlantTypePlaceableGridItem.staticDescriptorSecondary);
            PlantTypePlaceableGridItem.processPlantTypeZombie();
            workItem = Memory.readInt64(workItemNext, 1008);
        }
        PlantTypePlaceableGridItem.processTypePlaceableGridItemStep(workItem, targetPlant);
        Memory.writeInt64(targetPlant, 136, workItem);
        let queryResultAux = this.postUpdatePlant("PlantType");
        workItem = queryResultAux;
        let queryResultExtra = workItem.onPlantDamaged();
        let queryResultFifth = this.initializeFramework(4, 1);
        let queryResultSixth = this.updatePlant(0, queryResultFifth, 0);
        computedMetric = "ZombieType";
        this.onPlantDamaged(targetPlant, computedMetric, 280, queryResultSixth);
        workItem = queryResultExtra;
        let queryResultSeventh = this.initializeFramework(4, 1);
        let queryResultEighth = this.updatePlant(0, queryResultSeventh, 0);
        let queryResultNinth = SnowieRuntime.invokeHelperVariant1210(37189864);
        let queryResultTenth = this.updatePlant(2, queryResultEighth, queryResultNinth);
        computedMetric = "DisabledLayers";
        this.onPlantDamaged(targetPlant, computedMetric, 304, queryResultTenth);
        let queryResultSlot11 = this.initializeFramework(6, 4);
        localData = 8;
        this.onPlantDamaged(targetPlant, localData, 328, queryResultSlot11);
        let queryResultSlot12 = this.initializeFramework(8, 4);
        computedMetric = "PacketCooldown";
        this.onPlantDamaged(targetPlant, computedMetric, 332, queryResultSlot12);
        let queryResultSlot13 = this.initializeFramework(8, 4);
        computedMetric = "StartingCooldown";
        this.onPlantDamaged(targetPlant, computedMetric, 336, queryResultSlot13);
        let queryResultSlot14 = this.setupPlantProperties(targetPlant, workItem, 0);
        return queryResultSlot14;
    }

    static processPlantTypeZombie() {
        let queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let queryResult = SnowieRuntime.invokeHelperVariant1210(23216164);
        let queryResultNext = FunctionPointer.invoke(queryResult)(queryResult);
        result = queryResultNext;
        workItem = 23216164;
        if (result != 0) {
            queryResultAlt = SnowieRuntime.invokeHelperVariant1210(workItem + 280);
            queryResultAux = FunctionPointer.invoke(queryResultAlt)(result);
            result = queryResultAux;
            if (result != 0) {
                computedMetric = result.registerOrSerializeFields("PlantTypeZombie", SnowieRuntime.invokeHelperVariant696, 344, 0);
                result = computedMetric;
            }
        }
        return result;
    }

    static processTypePlaceableGridItemStep(gridItem, target) {
        Memory.writeInt64(gridItem, 64, target);
        return;
    }

}
