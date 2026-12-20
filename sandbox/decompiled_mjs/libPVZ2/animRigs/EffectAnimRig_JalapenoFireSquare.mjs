/**
 * EffectAnimRig_JalapenoFireSquare extends PopAnimRig
 * Hierarchy: EffectAnimRig_JalapenoFireSquare -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_JalapenoFireSquare extends PopAnimRig {
    constructor() {
        super();
        this.owningEffect = null;
        this.activationTime = null;
        this.endTime = null;
        this.looping = null;
        this.loopCount = null;
    }

    getRtClass() {
        if (!EffectAnimRig_JalapenoFireSquare._cachedRtClass) {
            EffectAnimRig_JalapenoFireSquare._cachedRtClass = RtClass.create("EffectAnimRig_JalapenoFireSquare", PopAnimRig.getStaticClass());
            EffectAnimRig_JalapenoFireSquare.registerReflection();
        }
        return EffectAnimRig_JalapenoFireSquare._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = EffectAnimRig_JalapenoFireSquare.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_JalapenoFireSquare.ClassDescriptor + 288;
        WeakRef.clear(this.owningEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = EffectAnimRig_JalapenoFireSquare.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_JalapenoFireSquare.ClassDescriptor + 288;
        WeakRef.clear(this.owningEffect);
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResult = super.setupVisualLayers();
        this.activationTime = Number.MAX_VALUE;
        this.looping = 0;
        return queryResult;
    }

    refreshAttachmentVisuals() {
        let queryResult = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        result = this;
        computedMetric = this.activationTime;
        if (result.activationTime < Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > computedMetric) {
                queryResult = this.handleJalapenoSequenceContinued();
                this.activationTime = Number.MAX_VALUE;
                result = queryResult;
            }
        }
        return result;
    }

    static processBrambleBushStepFifth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (workItem != 0) {
            if ((Memory.readUint8(zombie, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant817(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant50((queryResultFifth + 584), (zombie + 8));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(zombie, 56, workItem);
            Memory.writeUint8(zombie, 80, 1);
            Memory.writeBlock128(zombie + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(zombie, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(zombie, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processBrambleBushStepSeventh(zombie, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.executeHelperVariant116(zombie, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 64, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64(zombie, 32, Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeUint8(zombie, 80, 0);
        let queryResult = EffectAnimRig_JalapenoFireSquare.processBrambleBushStepFifth(zombie);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 616);
        }
    }

    handleJalapenoSequenceContinued() {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localDataAlt = 8;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        EffectAnimRig_JalapenoFireSquare.processBrambleBushStepSeventh(entityWeakRefAlt, entityWeakRefNext, "onJalapenoSequenceContinued");
        PopAnimRig.queueClip(this, localDataAlt, 1, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataAux);
            result = queryResultNext;
        }
        return result;
    }

}
