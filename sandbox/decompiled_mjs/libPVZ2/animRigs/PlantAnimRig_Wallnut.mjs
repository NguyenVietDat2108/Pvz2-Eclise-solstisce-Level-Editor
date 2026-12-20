/**
 * PlantAnimRig_Wallnut extends PlantAnimRig_Shielded
 * Hierarchy: PlantAnimRig_Wallnut -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Wallnut extends PlantAnimRig_Shielded {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Wallnut._cachedRtClass) {
            PlantAnimRig_Wallnut._cachedRtClass = RtClass.create("PlantAnimRig_Wallnut", PlantAnimRig_Shielded.getStaticClass());
            PlantAnimRig_Wallnut.registerReflection();
        }
        return PlantAnimRig_Wallnut._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        super.setupVisualLayers();
        return this.playSpecialDeactivateAnim(-1, 0);
    }

    playPlantFoodOutroAnim() {
        return this.playAttackAnim();
    }

    playPlantFoodOnClip() {
        let result = 0;
        let queryResult = Engine.executeHelperVariant298(this, "plantfood_on");
        result = queryResult;
        return queryResult;
    }

    playSpecialActivateAnim() {
        PlantAnimRig_Wallnut.getCachedStringList();
        return ((Memory.readInt64(PlantAnimRig_Wallnut.staticDescriptorPrimary + 8) - Memory.readInt64(PlantAnimRig_Wallnut.staticDescriptorPrimary)) >> 3) * 2863311531;
    }

    playSpecialDeactivateAnim(target, context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = this.playSpecialActivateAnim(context);
        result = queryResult;
        workItem = target;
        if (result >= 1) {
            workItemNext = 0;
            workItemAlt = workItem;
            workItemAux = result;
            do {
                PlantAnimRig_Wallnut.getCachedStringList();
                queryResultNext = PopAnimRig.setLayerVisible(this, (Memory.readInt64(workItemExtra, 592) + workItemNext), (workItemAlt == 0));
                result = queryResultNext;
                workItemNext = workItemNext + 24;
                workItemAlt = workItemAlt - 1;
                workItemAux = workItemAux - 1;
            } while (workItemAux != 0);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Wallnut", 1064);
        }
    }

    getCachedStringList() {
        let queryResult = 0;
        let localData = 0;
        if (((Memory.atomicLoad(PlantAnimRig_Wallnut.staticDescriptorPrimary)) & 1) != 0) {
            if (((Memory.atomicLoad(PlantAnimRig_Wallnut.staticDescriptorSecondary)) & 1) == 0) {
                queryResult = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Wallnut.staticDescriptorSecondary);
                if (queryResult == 0) return PlantAnimRig_Wallnut.staticDescriptorTertiary;
                Engine.executeHelperVariant55(PlantAnimRig_Wallnut.staticDescriptorTertiary, PlantAnimRig_Wallnut.staticDescriptorFourth, (PlantAnimRig_Wallnut.staticDescriptorFourth + 72));
                NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Wallnut.staticDescriptorFifth, PlantAnimRig_Wallnut.staticDescriptorTertiary, PlantAnimRig_Wallnut.staticDescriptorEntry6);
                NativeRuntime.StaticInitGuard.release(PlantAnimRig_Wallnut.staticDescriptorSecondary);
                return PlantAnimRig_Wallnut.staticDescriptorTertiary;
            }
            return PlantAnimRig_Wallnut.staticDescriptorTertiary;
        }
        let queryResultNext = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Wallnut.staticDescriptorPrimary);
        if (queryResultNext == 0) {
            if (((Memory.atomicLoad(PlantAnimRig_Wallnut.staticDescriptorSecondary)) & 1) == 0) {
            queryResult = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Wallnut.staticDescriptorSecondary);
            if (queryResult == 0) return PlantAnimRig_Wallnut.staticDescriptorTertiary;
            Engine.executeHelperVariant55(PlantAnimRig_Wallnut.staticDescriptorTertiary, PlantAnimRig_Wallnut.staticDescriptorFourth, (PlantAnimRig_Wallnut.staticDescriptorFourth + 72));
            NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Wallnut.staticDescriptorFifth, PlantAnimRig_Wallnut.staticDescriptorTertiary, PlantAnimRig_Wallnut.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(PlantAnimRig_Wallnut.staticDescriptorSecondary);
            return PlantAnimRig_Wallnut.staticDescriptorTertiary;
            }
            return PlantAnimRig_Wallnut.staticDescriptorTertiary;
        }
        Memory.writeInt64(PlantAnimRig_Wallnut.staticDescriptorFourth, 0);
        Memory.writeInt64(PlantAnimRig_Wallnut.staticDescriptorFourth + 8, 0);
        Memory.writeInt64(PlantAnimRig_Wallnut.staticDescriptorFourth + 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(PlantAnimRig_Wallnut.staticDescriptorFourth + 16, allocatedBuffer);
        Memory.writeBlock128(PlantAnimRig_Wallnut.staticDescriptorFourth, Memory.readBlock128("!"));
        Memory.writeInt64((PlantAnimRig_Wallnut.staticDescriptorFourth + 24), 0);
        Memory.writeInt64((PlantAnimRig_Wallnut.staticDescriptorFourth + 24) + 8, 0);
        Memory.writeInt64((PlantAnimRig_Wallnut.staticDescriptorFourth + 24) + 16, 0);
        let allocatedBufferNext = Memory.allocate(32);
        Memory.writeBlock128(PlantAnimRig_Wallnut.staticDescriptorFourth + 24, Memory.readBlock128(localData));
        Memory.writeInt64(PlantAnimRig_Wallnut.staticDescriptorFourth + 40, allocatedBufferNext);
        Memory.writeInt64((PlantAnimRig_Wallnut.staticDescriptorFourth + 48), 0);
        Memory.writeInt64((PlantAnimRig_Wallnut.staticDescriptorFourth + 48) + 8, 0);
        Memory.writeInt64((PlantAnimRig_Wallnut.staticDescriptorFourth + 48) + 16, 0);
        let allocatedBufferAlt = Memory.allocate(32);
        Memory.writeInt64(PlantAnimRig_Wallnut.staticDescriptorFourth + 64, allocatedBufferAlt);
        Memory.writeBlock128(PlantAnimRig_Wallnut.staticDescriptorFourth + 48, Memory.readBlock128(localData));
        NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Wallnut.staticDescriptorEntry7, 0, PlantAnimRig_Wallnut.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PlantAnimRig_Wallnut.staticDescriptorPrimary);
        if (((Memory.atomicLoad(PlantAnimRig_Wallnut.staticDescriptorSecondary)) & 1) == 0) {
        queryResult = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Wallnut.staticDescriptorSecondary);
        if (queryResult == 0) return PlantAnimRig_Wallnut.staticDescriptorTertiary;
        Engine.executeHelperVariant55(PlantAnimRig_Wallnut.staticDescriptorTertiary, PlantAnimRig_Wallnut.staticDescriptorFourth, (PlantAnimRig_Wallnut.staticDescriptorFourth + 72));
        NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Wallnut.staticDescriptorFifth, PlantAnimRig_Wallnut.staticDescriptorTertiary, PlantAnimRig_Wallnut.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(PlantAnimRig_Wallnut.staticDescriptorSecondary);
        return PlantAnimRig_Wallnut.staticDescriptorTertiary;
        }
        return PlantAnimRig_Wallnut.staticDescriptorTertiary;
    }

    static getStaticClass() {
        if (!PlantAnimRig_Shielded._cachedRtClass) {
            PlantAnimRig_Shielded._cachedRtClass = RtClass.create("PlantAnimRig_Shielded", PlantAnimRig_Shielded.getStaticClass());
            PlantAnimRig_Shielded.registerReflection();
        }
        return PlantAnimRig_Shielded._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Shielded", 1064);
        }
    }

}
