/**
 * GridItemAnimRig_LilyPad extends PlantAnimRig
 * Hierarchy: GridItemAnimRig_LilyPad -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class GridItemAnimRig_LilyPad extends PlantAnimRig {
    constructor() {
        super();
        this.isOccupied = null;
        this.isOnWater = null;
    }

    getRtClass() {
        if (!GridItemAnimRig_LilyPad._cachedRtClass) {
            GridItemAnimRig_LilyPad._cachedRtClass = RtClass.create("GridItemAnimRig_LilyPad", PlantAnimRig.getStaticClass());
            GridItemAnimRig_LilyPad.registerReflection();
        }
        return GridItemAnimRig_LilyPad._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResult = super.setupVisualLayers();
        this.isOccupied = 0;
        return queryResult;
    }

    onLayerStateChanged() {
        return this.processLilyPadStep();
    }

    static processLilyPadStep(gridItem) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0;
        localDataTenth = 0;
        localDataTenth = 8;
        localDataSlot14 = 0;
        localDataSlot15 = 0;
        localDataSlot13 = 0;
        localDataSlot12 = 0;
        localDataSlot11 = 0;
        PopAnim.hasLayerOrImage(localDataSlot12, localDataTenth, 600);
        workItemNext = gridItem;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataSeventh = 10;
        PopAnim.hasLayerOrImage(localDataSlot12, localDataSeventh, 30);
        localDataFifth = 0;
        localDataSixth = 0;
        localDataFifth = 10;
        PopAnim.hasLayerOrImage(localDataSlot12, localDataFifth, 10);
        if ((Memory.readUint8(gridItem, 1060)) != 0) {
            localDataAux = 0;
            localDataExtra = 0;
            localDataAux = 10;
            PopAnim.hasLayerOrImage(localDataSlot12, localDataAux, 30);
        }
        if ((Memory.readUint8(gridItem, 1061)) != 0) {
            localDataNext = 0;
            localDataAlt = 0;
            localDataNext = 10;
            PopAnim.hasLayerOrImage(localDataSlot12, localDataNext, 20);
        }
        Engine.executeHelperVariant47(localDataSlot12, localDataNinth);
        localDataSlot16 = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(gridItem, localDataNinth, 0, localDataSlot16);
        result = queryResult;
        if ((localDataNinth & 1) != 0) {
            queryResultNext = Memory.release(localData);
            result = queryResultNext;
        }
        if (localDataSlot15 != 0) {
            result = localDataSlot14;
            if (result != 0) {
                queryResultAlt = Memory.release(result);
                result = queryResultAlt;
            }
        }
        localDataSlot14 = 0;
        workItemNext = localDataSlot12;
        if (workItemNext != 0) {
            workItem = localDataSlot13;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localDataSlot12;
                localDataSlot13 = workItemNext;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemNext;
            localDataSlot13 = workItemNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemAnimRig_LilyPad", 1064);
        }
    }

}
