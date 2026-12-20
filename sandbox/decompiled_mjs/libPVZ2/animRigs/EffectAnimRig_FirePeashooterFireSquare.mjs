/**
 * EffectAnimRig_FirePeashooterFireSquare extends PopAnimRig
 * Hierarchy: EffectAnimRig_FirePeashooterFireSquare -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_FirePeashooterFireSquare extends PopAnimRig {
    constructor() {
        super();
        this.owningEffect = null;
        this.activationTime = 0.0;
        this.playEndAnimation = false;
    }

    getRtClass() {
        if (!EffectAnimRig_FirePeashooterFireSquare._cachedRtClass) {
            EffectAnimRig_FirePeashooterFireSquare._cachedRtClass = RtClass.create("EffectAnimRig_FirePeashooterFireSquare", PopAnimRig.getStaticClass());
            EffectAnimRig_FirePeashooterFireSquare.registerReflection();
        }
        return EffectAnimRig_FirePeashooterFireSquare._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = EffectAnimRig_FirePeashooterFireSquare.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_FirePeashooterFireSquare.ClassDescriptor + 288;
        WeakRef.clear(this.owningEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = EffectAnimRig_FirePeashooterFireSquare.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_FirePeashooterFireSquare.ClassDescriptor + 288;
        WeakRef.clear(this.owningEffect);
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let queryResult = super.setupVisualLayers();
        this.activationTime = Number.MAX_VALUE;
        this.playEndAnimation = 0;
        return queryResult;
    }

    refreshAttachmentVisuals() {
        let iterEnd = 0;
        let result = 0, timeMgr = 0;
        let computedMetric = 0.0;
        result = this;
        computedMetric = this.activationTime;
        if (result.activationTime < Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > computedMetric) {
                iterEnd = this.startFireSequenceEnded();
                this.activationTime = Number.MAX_VALUE;
                result = iterEnd;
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
        let queryResult = EffectAnimRig_FirePeashooterFireSquare.processBrambleBushStepFifth(zombie);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 608);
        }
    }

    startFireSequenceEnded() {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        if (this.playEndAnimation != 0) {
            localDataAlt = 0;
            localDataFifth = 0;
            localDataSixth = 0;
            localDataAlt = 10;
            localDataAux = StringUtils.packAscii("idle");
            localDataExtra = 51;
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
            WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
            PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAlt, "onFireSequenceEnded");
            PopAnimRig.playClipLooped(this, localDataAlt, 0, entityWeakRefFifth);
            WeakRef.clear(entityWeakRefFifth);
            WeakRef.clear(entityWeakRefAlt);
            queryResult = WeakRef.clear();
            result = queryResult;
            if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataSixth);
            result = queryResultNext;
            }
            return result;
        }
        localDataAlt = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataAlt = 8;
        localDataAux = StringUtils.packAscii("idle");
        localDataExtra = 0;
        WeakRef.initEmpty("onFireSequenceEnded");
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefExtra, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        EffectAnimRig_FirePeashooterFireSquare.processBrambleBushStepSeventh(entityWeakRefAux, entityWeakRefExtra, localData);
        PopAnimRig.queueClip(this, localDataAlt, 1, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefExtra);
        queryResult = WeakRef.clear();
        result = queryResult;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataSixth);
            result = queryResultNext;
        }
        return result;
    }

}
