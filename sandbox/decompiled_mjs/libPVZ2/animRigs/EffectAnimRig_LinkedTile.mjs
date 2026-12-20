/**
 * EffectAnimRig_LinkedTile extends PopAnimRig
 * Hierarchy: EffectAnimRig_LinkedTile -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_LinkedTile extends PopAnimRig {
    constructor() {
        super();
        this.plantOnTile = null;
    }

    getRtClass() {
        if (!EffectAnimRig_LinkedTile._cachedRtClass) {
            EffectAnimRig_LinkedTile._cachedRtClass = RtClass.create("EffectAnimRig_LinkedTile", PopAnimRig.getStaticClass());
            EffectAnimRig_LinkedTile.registerReflection();
        }
        return EffectAnimRig_LinkedTile._cachedRtClass;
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
        this.plantOnTile = 0;
        return queryResult;
    }

    onLayerStateChanged() {
        return this.processAnimation();
    }

    static processEffectAnimRig_LinkedTileStep(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        localData = -1;
        localDataNext = -1;
        Engine.executeHelperVariant789(Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24), target, localDataNext, computedMetric);
        let workItem = ((localData | localDataNext) >= 0) ? (localData - localDataNext) : (~0);
        return workItem;
    }

    static processEffectAnimRig_LinkedTileStepSecondary(zombie, duration) {
        let workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = -1;
        localDataNext = -1;
        let computedMetric = Engine.executeHelperVariant789(Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24), (zombie + 56), localDataNext, localData);
        result = computedMetric;
        workItem = localData;
        workItemNext = localDataNext;
        if (((workItem | workItemNext) & BitUtils.bitMask(31)) == 0) {
            Memory.writeFloat32(localDataAlt, workItem);
            Memory.writeFloat32(localDataAux, (workItemNext + duration));
            workItemAlt = ((workItemNext + duration) > workItem) ? localDataAlt : localDataAux;
            Memory.writeFloat32(localDataExtra, workItemNext);
            Memory.writeInt32((Memory.readInt64((zombie.positionZ) + 96)) + 12, (Memory.readInt32((Memory.readFloat32(workItemAlt) > workItemNext) ? workItemAlt : localDataExtra)));
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_LinkedTile", 592);
        }
    }

    static processAnimation(zombie) {
        let allocatedBuffer = 0, queryResultAux = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = (((Memory.readUint8(zombie, 585)) == 0) ? 9 : (9 + 1)) << 1;
        localDataNext = 0;
        Memory.copy((computedMetricAlt | 1), (((Memory.readUint8(zombie, 585)) == 0) ? "animation" : "animation3"), (((Memory.readUint8(zombie, 585)) == 0) ? 9 : (9 + 1)), computedMetricAlt);
        Memory.writeUint8((computedMetricAlt | 1) + (((Memory.readUint8(zombie, 585)) == 0) ? 9 : (9 + 1)), 0);
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(zombie, computedMetricAlt, 0, localDataAlt);
        let queryResult = Engine.executeHelperVariant298(zombie, computedMetricAlt);
        let queryResultNext = EffectAnimRig_LinkedTile.processEffectAnimRig_LinkedTileStep(zombie, computedMetricAlt);
        workItem = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricNext = queryResult;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        let queryResultAlt = ((typeDirectory.entityFlags) % (computedMetricNext));
        let computedMetricAux = EffectAnimRig_LinkedTile.processEffectAnimRig_LinkedTileStepSecondary(zombie, ((queryResultAlt / computedMetric) * workItem));
        result = computedMetricAux;
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

}
