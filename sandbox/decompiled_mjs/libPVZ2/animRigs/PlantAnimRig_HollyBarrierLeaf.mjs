/**
 * PlantAnimRig_HollyBarrierLeaf extends PlantAnimRig
 * Hierarchy: PlantAnimRig_HollyBarrierLeaf -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_HollyBarrierLeaf extends PlantAnimRig {
    constructor() {
        super();
        this.isStateFlagActive = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantAnimRig_HollyBarrierLeaf._cachedRtClass) {
            PlantAnimRig_HollyBarrierLeaf._cachedRtClass = RtClass.create("PlantAnimRig_HollyBarrierLeaf", PlantAnimRig.getStaticClass());
            PlantAnimRig_HollyBarrierLeaf.registerReflection();
        }
        return PlantAnimRig_HollyBarrierLeaf._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_HollyBarrierLeaf.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_HollyBarrierLeaf.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_HollyBarrierLeaf.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_HollyBarrierLeaf.ClassDescriptor + 576;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    onLayerStateChanged() {
        return;
    }

    playPreviewIdleAnim() {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(this, this.isStateFlagActive, 0, localData);
        return 1;
    }

    onDamageStageChanged(damageInfo) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, damageInfo, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = Engine.executeHelperVariant403(workItemNext, -1, -1, 0);
        result = this.isStateFlagActive;
        if ((Memory.readUint8(queryResultExtra, 536)) != 0) {
            workItem = "animation4";
        } else {
            workItem = "animation2";
        }
        let queryResultFifth = StringUtils.assign(result, workItem, 10);
        return queryResultFifth;
    }

}
