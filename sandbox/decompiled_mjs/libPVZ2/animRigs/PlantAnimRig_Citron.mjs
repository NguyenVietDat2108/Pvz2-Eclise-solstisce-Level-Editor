/**
 * PlantAnimRig_Citron extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Citron -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Citron extends PlantAnimRig {
    constructor() {
        super();
        this.lastPlayedIdleAnim = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Citron._cachedRtClass) {
            PlantAnimRig_Citron._cachedRtClass = RtClass.create("PlantAnimRig_Citron", PlantAnimRig.getStaticClass());
            PlantAnimRig_Citron.registerReflection();
        }
        return PlantAnimRig_Citron._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_Citron.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Citron.ClassDescriptor + 576;
        if ((this.lastPlayedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_Citron.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Citron.ClassDescriptor + 576;
        if ((this.lastPlayedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    playIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playAttackAnim() {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        workItemNext = this;
        if (Memory.readInt64(PlantAnimRig_Citron.staticDescriptorPrimary + 8) == Memory.readInt64(PlantAnimRig_Citron.staticDescriptorPrimary)) {
            localDataAlt = 0;
            localDataAux = 0;
            localDataAlt = 8;
            PopAnim.hasLayerOrImage(PlantAnimRig_Citron.staticDescriptorPrimary, localDataAlt, 10);
        }
        if (this.state == 1) {
            Engine.executeHelperVariant47(PlantAnimRig_Citron.staticDescriptorPrimary, localDataFifth);
            localDataExtra = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResult = PopAnimRig.playClip(this, localDataFifth, 0, localDataExtra);
            if (queryResult == -1) {
                workItemNext = 0;
                if ((localDataFifth & 1) != 0) {
                Memory.release(localDataNext);
                }
                return workItemNext;
            }
            result = this.lastPlayedIdleAnim;
            workItem = localDataFifth;
            if (result != workItem) {
                StringUtils.assign(result, (((localDataFifth & 1) == 0) ? (workItem | 1) : localDataNext), (((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : localData));
            }
            workItem = this.state;
            if ((Memory.readInt32(workItem)) != 1) {
                Memory.writeFloat64(workItem, 5e-324);
            }
            workItemNext = 1;
            if ((localDataFifth & 1) != 0) {
                Memory.release(localDataNext);
                return workItemNext;
            }
            return workItemNext;
        }
        return 1;
        if ((localDataFifth & 1) != 0) {
            Memory.release(localDataNext);
        }
        return workItemNext;
    }

    playSpecialIntroAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 12;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playPreviewIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 10;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Citron", 1088);
        }
    }

}
