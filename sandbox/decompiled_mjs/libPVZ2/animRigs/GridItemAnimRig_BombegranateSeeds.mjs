/**
 * GridItemAnimRig_BombegranateSeeds extends PlantAnimRig
 * Hierarchy: GridItemAnimRig_BombegranateSeeds -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class GridItemAnimRig_BombegranateSeeds extends PlantAnimRig {
    constructor() {
        super();
        this.seedState = null;
    }

    getRtClass() {
        if (!GridItemAnimRig_BombegranateSeeds._cachedRtClass) {
            GridItemAnimRig_BombegranateSeeds._cachedRtClass = RtClass.create("GridItemAnimRig_BombegranateSeeds", PlantAnimRig.getStaticClass());
            GridItemAnimRig_BombegranateSeeds.registerReflection();
        }
        return GridItemAnimRig_BombegranateSeeds._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let result = 0;
        let localData = 0, localDataNext = 0;
        super.setupVisualLayers();
        localData = 0;
        localData = 18;
        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, "seed_land", 0, localDataNext);
        result = queryResult;
        this.seedState = 0;
        return result;
    }

    onLayerStateChanged() {
        let queryResult = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        if (result.seedState == 2) {
            workItem = 3;
        } else {
            localData = 0;
            localData = 18;
            localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResult = PopAnimRig.playClipWithCallback(this, "seed_idle", 0, localDataNext);
            result = queryResult;
            workItem = 1;
        }
        this.seedState = workItem;
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EXPLODING", 1064);
        }
    }

}
