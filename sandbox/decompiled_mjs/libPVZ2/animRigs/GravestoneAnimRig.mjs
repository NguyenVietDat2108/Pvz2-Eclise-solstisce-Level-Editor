/**
 * GravestoneAnimRig extends PopAnimRig
 * Hierarchy: GravestoneAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class GravestoneAnimRig extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GravestoneAnimRig._cachedRtClass) {
            GravestoneAnimRig._cachedRtClass = RtClass.create("GravestoneAnimRig", PopAnimRig.getStaticClass());
            GravestoneAnimRig.registerReflection();
        }
        return GravestoneAnimRig._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playIdleAnim(target, context) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0;
        workItem = context;
        if (target != 0) {
            Engine.executeHelperVariant725("damage%i", computedMetric);
            if (((workItem) & 1) == 0) {
                localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
                queryResult = PopAnimRig.playClip(this, "undamaged", 0, localData);
                return queryResult;
            }
            localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultNext = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataNext);
            return queryResultNext;
        }
        if (((workItem) & 1) != 0) {
            localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultNext = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataNext);
            return queryResultNext;
        }
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        queryResult = PopAnimRig.playClip(this, "undamaged", 0, localData);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GravestoneAnimRig", 592);
        }
    }

}
