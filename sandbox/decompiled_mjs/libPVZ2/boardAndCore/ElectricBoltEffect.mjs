/**
 * ElectricBoltEffect extends BoardEntity
 * Hierarchy: ElectricBoltEffect -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ElectricBoltEffect extends BoardEntity {
    constructor() {
        super();
        this.effect = null;
        this.target = null;
        this.source = null;
        this.active = false;
        this.activeLength = null;
        this.activeTime = 3.4028235e+38;
    }

    getRtClass() {
        if (!ElectricBoltEffect._cachedRtClass) {
            ElectricBoltEffect._cachedRtClass = RtClass.create("ElectricBoltEffect", BoardEntity.getStaticClass());
            ElectricBoltEffect.registerReflection();
        }
        return ElectricBoltEffect._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let entityWeakRef = 0, resolvedEntity = 0;
        this.classDescriptor = ElectricBoltEffect.ClassDescriptor;
        this.secondaryInterface = ElectricBoltEffect.ClassDescriptor + 432;
        let isMatch = WeakRef.isValid(this.effect);
        entityWeakRef = this.effect;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.clear(this.source);
        WeakRef.clear(this.target);
        WeakRef.clear(entityWeakRef);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant17() {
        let queryResultNinth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0;
        let queryResultTenth = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let isMatch = 0, isMatchNext = 0, queryResult = 0, isMatchAlt = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0, isMatchAux = 0, workItemNext = 0, queryResultAux = 0, rtClass = 0, isMatchExtra = 0, workItemAlt = 0, workItemAux = 0, rtClassNext = 0, isMatchFifth = 0, workItemExtra = 0, workItemFifth = 0, queryResultExtra = 0, isMatchSixth = 0, queryResultFifth = 0, computedMetric = 0, computedMetricNext = 0, queryResultSixth = 0, queryResultSeventh = 0, isMatchSeventh = 0, queryResultEighth = 0;
        let result = 0, workItemSixth = 0, computedMetricAlt = 0, computedMetricAux = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.handleVirtualRealObjectStepVariant17();
        let isMatchEighth = WeakRef.isValid(this.target);
        resolvedEntity = this.target;
        resolvedEntityNext = this;
        shouldJumpSecond = false;
        if ((isMatchEighth & 1) != 0) {
            isMatch = WeakRef.isValid(this.source);
            result = isMatch;
            shouldJumpFirst = false;
            if ((result & 1) != 0) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime <= this.activeTime) {
                    shouldJumpFirst = true;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        skipSectionThird = Boolean(shouldJumpSecond);
        if (!skipSectionThird) {
            Memory.writeUint8(this.active, 0);
        }
        if (!skipSectionThird) {
            resolvedEntityAlt = this.active;
        }
        if (!skipSectionThird) {
            timeMgr = WeakRef.resolve(this.active - 24);
        }
        if (!skipSectionThird) {
            queryResultNinth = Engine.executeHelperVariant368(timeMgr, Memory.readUint8(resolvedEntityAlt));
        }
        if (!skipSectionThird) {
            result = queryResultNinth;
        }
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || (!skipSectionThird)) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (enterBranchFifth || ((Memory.readUint8(resolvedEntityAlt)) != 0)) {
                    enterBranchFourth = false;
                    isMatchNext = WeakRef.isValid(this.effect);
                    result = isMatchNext;
                    timeMgr = this.effect;
                    if ((result & 1) != 0) {
                        resolvedEntityAlt = queryResultTenth;
                        resolvedEntityNext = WeakRef.resolve(this.source);
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, resolvedEntity, entityWeakRef);
                        isMatchAlt = WeakRef.isNull(entityWeakRef);
                        workItem = resolvedEntityAlt;
                        resolvedEntityAlt = queryResult;
                        workItemSeventh = Memory.readInt32(workItem, 24);
                        workItemEighth = Memory.readInt32(workItem, 28);
                        computedMetricFifth = Memory.readFloat32(workItem, 32);
                        stepGuard: {
                            if ((isMatchAlt & 1) == 0) {
                                queryResultNext = WeakRef.getTableId(entityWeakRef);
                                queryResultSlot11 = ObjectIdManager.getTable(resolvedEntityAlt, queryResultNext);
                                result = queryResultSlot11;
                                if (result != 0) {
                                    queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                    resolvedEntityAlt = queryResultSlot12;
                                    break stepGuard;
                                }
                            }
                            resolvedEntityAlt = 0;
                        }
                        WeakRef.clear(entityWeakRef);
                        queryResultAlt = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAlt, resolvedEntityNext, entityWeakRef);
                        isMatchAux = WeakRef.isNull(entityWeakRef);
                        workItemNext = resolvedEntityAlt;
                        resolvedEntityAlt = queryResultAlt;
                        workItemNinth = Memory.readInt32(workItemNext, 24);
                        workItemTenth = Memory.readInt32(workItemNext, 28);
                        computedMetricExtra = Memory.readFloat32(workItemNext, 32);
                        stepGuardSecond: {
                            if ((isMatchAux & 1) == 0) {
                                queryResultAux = WeakRef.getTableId(entityWeakRef);
                                queryResultSlot13 = ObjectIdManager.getTable(resolvedEntityAlt, queryResultAux);
                                result = queryResultSlot13;
                                if (result != 0) {
                                    queryResultSlot14 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                    resolvedEntityAlt = queryResultSlot14;
                                    break stepGuardSecond;
                                }
                            }
                            resolvedEntityAlt = 0;
                        }
                        WeakRef.clear(entityWeakRef);
                        if (resolvedEntityAlt != 0) {
                            rtClass = BoardEntity.getStaticClass();
                            isMatchExtra = resolvedEntityAlt.isInstanceOf(rtClass);
                            if ((isMatchExtra & 1) != 0) {
                                resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                                workItemSixth = Memory.readInt32(resolvedEntityNext, 104);
                                if ((workItemSixth & BitUtils.bitMask(2)) == 0) {
                                    resolvedEntityNext.handleVirtualRealObjectStepEighth(entityWeakRef);
                                    Memory.writeBlock128(resolvedEntityNext + 88, Memory.readBlock128(localData));
                                    Memory.writeInt32(resolvedEntityNext, 104, ((Memory.readInt32(resolvedEntityNext, 104)) | 4));
                                    workItemSixth = (Memory.readInt32(resolvedEntityNext, 104)) | 4;
                                    computedMetricAlt = BitUtils.toUint32Bits(Memory.readBlock128(localData));
                                    computedMetricAux = BitUtils.toUint32Bits(Memory.readFloat32(localDataAlt));
                                } else {
                                    computedMetricAlt = resolvedEntityNext.renderScale;
                                    computedMetricAux = resolvedEntityNext.facingDirection;
                                }
                                workItemAlt = (computedMetricAlt) + ((((computedMetricAux) >= 0) ? (computedMetricAux) : ((computedMetricAux) + 1)) >> 1);
                                computedMetricSixth = workItemAlt;
                                if (((workItemSixth) & BitUtils.bitMask(2)) == 0) {
                                    resolvedEntityNext.handleVirtualRealObjectStepEighth(entityWeakRef);
                                    Memory.writeInt32(resolvedEntityNext, 88, localData);
                                    Memory.writeFloat64(resolvedEntityNext, 92, Memory.readFloat64(localDataNext));
                                    Memory.writeInt32(resolvedEntityNext, 100, localDataAux);
                                    Memory.writeInt32(resolvedEntityNext, 104, ((Memory.readInt32(resolvedEntityNext, 104)) | 4));
                                    workItemSixth = BitUtils.toUint32Bits(Memory.readFloat64(localDataNext));
                                    computedMetricAlt = localDataAux;
                                } else {
                                    workItemSixth = Memory.readInt32(resolvedEntityNext, 92);
                                    computedMetricAlt = resolvedEntityNext.teamFlags;
                                }
                                workItemAux = (workItemSixth) + ((((computedMetricAlt) >= 0) ? (computedMetricAlt) : ((computedMetricAlt) + 1)) >> 1);
                                workItemSeventh = BitUtils.toUint32Bits(computedMetricSixth);
                                workItemEighth = BitUtils.toUint32Bits(workItemAux);
                            }
                        }
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                        if (resolvedEntityNext != 0) {
                            rtClassNext = BoardEntity.getStaticClass();
                            isMatchFifth = resolvedEntityNext.isInstanceOf(rtClassNext);
                            if ((isMatchFifth & 1) != 0) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                workItemSixth = Memory.readInt32(resolvedEntity, 104);
                                if ((workItemSixth & BitUtils.bitMask(2)) == 0) {
                                    resolvedEntity.handleVirtualRealObjectStepEighth(entityWeakRef);
                                    Memory.writeBlock128(resolvedEntity + 88, Memory.readBlock128(localData));
                                    Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                                    workItemSixth = (Memory.readInt32(resolvedEntity, 104)) | 4;
                                    computedMetricAlt = BitUtils.toUint32Bits(Memory.readBlock128(localData));
                                    computedMetricAux = BitUtils.toUint32Bits(Memory.readFloat32(localDataAlt));
                                } else {
                                    computedMetricAlt = resolvedEntity.renderScale;
                                    computedMetricAux = resolvedEntity.facingDirection;
                                }
                                workItemExtra = (computedMetricAlt) + ((((computedMetricAux) >= 0) ? (computedMetricAux) : ((computedMetricAux) + 1)) >> 1);
                                computedMetricSixth = workItemExtra;
                                if (((workItemSixth) & BitUtils.bitMask(2)) == 0) {
                                    resolvedEntity.handleVirtualRealObjectStepEighth(entityWeakRef);
                                    Memory.writeInt32(resolvedEntity, 88, localData);
                                    Memory.writeFloat64(resolvedEntity, 92, Memory.readFloat64(localDataNext));
                                    Memory.writeInt32(resolvedEntity, 100, localDataAux);
                                    Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                                    workItemSixth = BitUtils.toUint32Bits(Memory.readFloat64(localDataNext));
                                    computedMetricAlt = localDataAux;
                                } else {
                                    workItemSixth = Memory.readInt32(resolvedEntity, 92);
                                    computedMetricAlt = resolvedEntity.teamFlags;
                                }
                                workItemFifth = (workItemSixth) + ((((computedMetricAlt) >= 0) ? (computedMetricAlt) : ((computedMetricAlt) + 1)) >> 1);
                                workItemNinth = BitUtils.toUint32Bits(computedMetricSixth);
                                workItemTenth = BitUtils.toUint32Bits(computedMetricFifth + workItemFifth);
                            }
                        }
                        queryResultExtra = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultExtra, timeMgr, entityWeakRef);
                        isMatchSixth = WeakRef.isNull(entityWeakRef);
                        resolvedEntity = queryResultExtra;
                        stepGuardThird: {
                            if ((isMatchSixth & 1) == 0) {
                                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                                queryResultSlot15 = ObjectIdManager.getTable(resolvedEntity, queryResultFifth);
                                result = queryResultSlot15;
                                if (result != 0) {
                                    queryResultSlot16 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                    resolvedEntity = queryResultSlot16;
                                    break stepGuardThird;
                                }
                            }
                            resolvedEntity = 0;
                        }
                        WeakRef.clear(entityWeakRef, BitUtils.toFloat32(workItemTenth), BitUtils.toFloat32(workItemEighth));
                        Memory.writeFloat32(localData, (BitUtils.toFloat32(workItemNinth) - BitUtils.toFloat32(workItemSeventh)));
                        Memory.writeFloat32(localDataNext, (BitUtils.toFloat32(workItemTenth) - BitUtils.toFloat32(workItemEighth)));
                        ElectricBoltEffect.processElectricBoltEffectStep(resolvedEntity, entityWeakRef);
                        computedMetric = (BitUtils.toFloat32(workItemNinth) - BitUtils.toFloat32(workItemSeventh)) * (BitUtils.toFloat32(workItemNinth) - BitUtils.toFloat32(workItemSeventh));
                        computedMetricNext = (BitUtils.toFloat32(workItemTenth) - BitUtils.toFloat32(workItemEighth)) * (BitUtils.toFloat32(workItemTenth) - BitUtils.toFloat32(workItemEighth));
                        computedMetricExtra = Math.sqrt(((computedMetricExtra - computedMetricFifth) * (computedMetricExtra - computedMetricFifth)) + (computedMetric + computedMetricNext));
                        if (StreamRuntime.flushOverflow(computedMetricExtra, computedMetricExtra)) {
                            queryResultSixth = Math.sqrt();
                            computedMetricSeventh = queryResultSixth;
                        }
                        queryResultSeventh = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultSeventh, timeMgr, entityWeakRef);
                        isMatchSeventh = WeakRef.isNull(entityWeakRef);
                        resolvedEntity = queryResultSeventh;
                        if ((isMatchSeventh & 1) == 0) {
                            queryResultEighth = WeakRef.getTableId(entityWeakRef);
                            queryResultSlot17 = ObjectIdManager.getTable(resolvedEntity, queryResultEighth);
                            result = queryResultSlot17;
                            if (result != 0) {
                                queryResultSlot18 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                resolvedEntity = queryResultSlot18;
                                WeakRef.clear(entityWeakRef, (computedMetricExtra / 60.0), 0.25);
                                resolvedEntity.handleVirtualRealObjectStepVariant10(Math.max((computedMetricExtra / 60.0), 0.25), 1.0);
                                resolvedEntity = WeakRef.resolve(timeMgr);
                                localData = workItemSeventh;
                                localDataNext = workItemEighth;
                                Memory.writeFloat32(localDataAlt, computedMetricFifth);
                                queryResultSlot19 = EffectPopAnim.setPosition3D(timeMgr, entityWeakRef, -1);
                                return queryResultSlot19;
                            }
                        }
                        resolvedEntity = 0;
                        WeakRef.clear(entityWeakRef, (computedMetricExtra / 60.0), 0.25);
                        resolvedEntity.handleVirtualRealObjectStepVariant10(Math.max((computedMetricExtra / 60.0), 0.25), 1.0);
                        resolvedEntity = WeakRef.resolve(timeMgr);
                        localData = workItemSeventh;
                        localDataNext = workItemEighth;
                        Memory.writeFloat32(localDataAlt, computedMetricFifth);
                        queryResultSlot19 = EffectPopAnim.setPosition3D(timeMgr, entityWeakRef, -1);
                        result = queryResultSlot19;
                    }
                }
            }
            if (!skipSectionThird) {
                return result;
            }
            skipSectionThird = false;
            if ((Memory.readUint8(this.active)) != 0) {
                enterBranchFourth = true;
                continue;
            }
            break;
        }
        return result;
    }

    getEntityTypeMask() {
        return 16;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ElectricBoltEffect", 168);
        }
    }

    static processElectricBoltEffectStep(zombie, target) {
        let queryResult = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        result = zombie;
        computedMetric = Memory.readFloat32(target, 4);
        computedMetricNext = Memory.readFloat32(target);
        computedMetricAlt = 0.0001;
        if (Math.abs(computedMetricNext) < computedMetricAlt) {
            if (Math.abs(computedMetric) < computedMetricAlt) {
                return result;
            }
        }
        let workItem = computedMetric;
        computedMetric = Math.sqrt((computedMetricNext * computedMetricNext) + (computedMetric * computedMetric));
        computedMetricNext = (computedMetricNext * computedMetricNext) + (workItem * workItem);
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResult = Math.sqrt(computedMetricAux);
            computedMetric = queryResult;
        }
        computedMetricNext = Memory.readFloat32(target);
        if (computedMetric != 0.0) {
            computedMetric = Memory.readFloat32(target, 4) / computedMetric;
        } else {
            computedMetric = Memory.readFloat32(target, 4);
        }
        let queryResultNext = Math.atan2(-computedMetric);
        computedMetric = (queryResultNext < 0.0) ? (queryResultNext + 6.2831855) : queryResultNext;
        Memory.writeFloat32(zombie, 232, computedMetric);
        return Engine.executeHelperVariant539(zombie, computedMetric, (queryResultNext + 6.2831855));
    }

}
