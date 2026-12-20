/**
 * HighTideSign extends BoardEntity
 * Hierarchy: HighTideSign -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class HighTideSign extends BoardEntity {
    constructor() {
        super();
        this.highTideLevel = null;
        this.signType = null;
        this.srcRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.destRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
    }

    getRtClass() {
        if (!HighTideSign._cachedRtClass) {
            HighTideSign._cachedRtClass = RtClass.create("HighTideSign", BoardEntity.getStaticClass());
            HighTideSign.registerReflection();
        }
        return HighTideSign._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepFourth() {
        return 0;
    }

    handleVirtualRealObjectStepVariant15(target) {
        let computedMetricNext = 0, queryResult = 0, queryResultNext = 0, computedMetricAlt = 0;
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        Engine.executeHelperVariant799(target);
        let targetX = simd_pack_f32x2((Memory.readFloat32(target, 16) / target.positionX), (Memory.readFloat32(target, 20) / target.positionY));
        Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) / target.positionX));
        Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) / target.positionY));
        let targetXNext = this.processHighTideSignStep(targetX, target.positionX);
        workItem = targetXNext;
        workItemNext = this.destRect;
        if ((Memory.readInt32(workItemNext)) == 0) {
            if (this.destRectY == 0) {
                if (this.destRectWidth == 0) {
                    if (this.destRectHeight == 0) {
                        this.srcRectX = 0;
                        this.srcRectY = 0;
                        this.srcRectWidth = workItem.maxBaseHealth;
                        computedMetricNext = ((9.0 - this.highTideLevel) << 6) + 232;
                        queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (computedMetricNext + -54.0), -54.0);
                        queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 92.0);
                        elapsedDuration = simd_scvtf_2s(workItem.maxBaseHealth);
                        computedMetricAlt = simd_pack_f32x2((simd_lane_f32(elapsedDuration, 0) * (1051931443)), (simd_lane_f32(elapsedDuration, 1) * (1051931443)));
                        computedMetric = simd_fcvtzs_2s(computedMetricAlt);
                        this.destRectX = queryResult;
                        this.destRectY = queryResultNext;
                        this.destRectWidth = computedMetric;
                    }
                }
            }
        }
        Engine.executeHelperVariant804(target, workItem, this, this.srcRect);
        return Engine.executeHelperVariant800(target);
    }

    isTargetableOnBoard() {
        return 151002;
    }

    getEntityTypeMask() {
        return 16;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HighTideSign", 168);
        }
    }

    processHighTideSignStep() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        RtObjectIdMgr.getInstance(((this.signType == 1) ? HighTideSign.staticDescriptorPrimary : HighTideSign.staticDescriptorSecondary), entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                if (workItem != 0) {
                queryResultExtra = Engine.executeHelperVariant765();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.executeHelperVariant765();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

}
