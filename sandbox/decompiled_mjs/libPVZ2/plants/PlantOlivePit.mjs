/**
 * PlantOlivePit extends PlantFramework
 * Hierarchy: PlantOlivePit -> PlantFramework -> RtObject
 */
"use strict";

export class PlantOlivePit extends PlantFramework {
    constructor() {
        super();
        this.zombiesEaten = null;
        this.zombieToEat = null;
        this.plantfoodZombiesToEat = [];
        this.zombieSwallowCurve = {"m_segments": []};
        this.plantfoodZombieSwallowCurves = [];
        this.chewingEndTime = null;
        this.nextOilSpitTime = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantOlivePit._cachedRtClass) {
            PlantOlivePit._cachedRtClass = RtClass.create("PlantOlivePit", PlantFramework.getStaticClass());
            PlantOlivePit.registerReflection();
        }
        return PlantOlivePit._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        this.classDescriptor = PlantOlivePit.ClassDescriptor;
        entityWeakRef = this.plantfoodZombieSwallowCurves;
        if (entityWeakRef != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != entityWeakRef) {
                workItemNext = workItem;
                do {
                    result = Memory.readInt64(workItemNext - 24);
                    workItemNext = workItemNext - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        Memory.release(result);
                    }
                    workItem = workItemNext;
                } while (entityWeakRef != workItem);
                result = this.plantfoodZombieSwallowCurves;
            } else {
                result = entityWeakRef;
            }
            this.cachedHandleTertiary = entityWeakRef;
            Memory.release(result);
        }
        result = this.zombieSwallowCurve;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItemNext = this.plantfoodZombiesToEat;
        if (workItemNext != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = this.plantfoodZombiesToEat;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                WeakRef.clear(this.zombieToEat);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.zombieToEat);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let entityWeakRef = {};
        let entityWeakRefNext = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.zombiesEaten = 0;
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(this.zombieToEat, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        entityWeakRefNext = this.cachedHandle;
        workItem = this.plantfoodZombiesToEat;
        if (entityWeakRefNext != workItem) {
            do {
                WeakRef.clear(entityWeakRefNext - 8);
                entityWeakRefNext = entityWeakRefNext - 8;
            } while (workItem != entityWeakRefNext);
        }
        this.cachedHandle = workItem;
        this.chewingEndTime = simd_splat_gpr(Number.MAX_VALUE);
        this.getAsPlantAnimRig_OlivePit(10);
        let animRig = Plant.getAnimRig(this.plant);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantOlivePit.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantOlivePit.staticDescriptorSecondary));
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantOlivePit.processButtercupStep(animRig, localDataNext, localDataAux);
        return queryResult;
    }

    onPlantStateEntered() {
        let isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRefAux = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Board.getCurrent(this);
        let queryResult = Engine.executeHelperVariant356();
        result = queryResult;
        entityWeakRef = this;
        if ((result & 1) != 0) {
            workItemNext = this.cachedHandle;
        } else {
            isMatch = WeakRef.isValid(this.zombieToEat);
            result = isMatch;
            workItem = this.zombieToEat;
            if ((result & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                queryResultNext = WeakRef.copyAssign(entityWeakRefNext, workItem);
                PlantOlivePit.processOlivePitStepEighth(queryResultNext, entityWeakRefNext);
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
            }
            workItem = Memory.readInt64(this.cachedHandle - 8);
            workItemNext = this.cachedHandle;
            workItemAlt = Memory.readInt64(this.cachedHandle);
            if (workItem != Memory.readInt64(workItemNext)) {
                do {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, workItem);
                    isMatchNext = WeakRef.isValid(entityWeakRefAlt);
                    if ((isMatchNext & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRefAux);
                        queryResultAux = WeakRef.copyAssign(entityWeakRefAux, entityWeakRefAlt);
                        PlantOlivePit.processOlivePitStepEighth(queryResultAux, entityWeakRefAux);
                        WeakRef.clear(entityWeakRefAux);
                    }
                    queryResultExtra = WeakRef.clear(entityWeakRefAlt);
                    result = queryResultExtra;
                    workItem = workItem + 8;
                } while (workItemAlt != workItem);
            }
        }
        entityWeakRef = this.cachedHandle;
        workItem = this.plantfoodZombiesToEat;
        if (entityWeakRef != workItem) {
            do {
                queryResultFifth = WeakRef.clear(entityWeakRef - 8);
                result = queryResultFifth;
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        Memory.writeInt64(workItemNext, workItem);
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, animRig = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0;
        let queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, computedMetricSixth = 0, entityWeakRefSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, skipSectionStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false;
        let computedMetric = 0, isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchAux = 0, queryResultFifth = 0, isMatchExtra = 0, queryResultSixth = 0, isMatchFifth = 0, allocatedBuffer = 0, queryResultSeventh = 0, isMatchSixth = 0, queryResultEighth = 0, workItem = 0, queryResultNinth = 0, workItemNext = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAlt = 0, timeMgr = 0, timeMgrNext = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localData = 0, localDataNext = 0, entityWeakRefSixth = 0;
        let props = this.getProps();
        result = props;
        computedMetricNext = (Memory.readInt32(this.plant + 156)) - 11;
        workItemAlt = this;
        timeMgr = props;
        timeMgrNext = this.plant;
        shouldJumpStep36 = false;
        stepGuardFifth: {
            shouldJumpStep35 = false;
            stepGuardFourth: {
                stepGuardThird: {
                    stepGuard: {
                        stepGuardSecond: {
                            if (computedMetricNext <= 4) {
                                computedMetric = Memory.readInt32(PlantOlivePit.staticDescriptorPrimary + (computedMetricNext << 2)) + PlantOlivePit.staticDescriptorPrimary;
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) break stepGuard;
                                    if (computedMetric == 2) break stepGuardSecond;
                                    if (computedMetric == 3) return result;
                                    if (computedMetric == 4) break stepGuardThird;
                                    return result;
                                }
                                timeMgrNext = this.plantfoodZombiesToEat;
                                workItemAux = this.cachedHandle;
                                if (timeMgrNext != workItemAux) {
                                    do {
                                        WeakRef.initEmpty(entityWeakRefFifth);
                                        WeakRef.copyAssign(entityWeakRefFifth, timeMgrNext);
                                        isMatch = WeakRef.isValid(entityWeakRefFifth);
                                        if ((isMatch & 1) != 0) {
                                            WeakRef.initEmpty(entityWeakRefAux);
                                            queryResultTenth = WeakRef.copyAssign(entityWeakRefAux, entityWeakRefFifth);
                                            PlantOlivePit.processOlivePitStepEighth(queryResultTenth, entityWeakRefAux);
                                            WeakRef.clear(entityWeakRefAux);
                                        }
                                        WeakRef.clear(entityWeakRefFifth);
                                        timeMgrNext = timeMgrNext + 8;
                                    } while (workItemAux != timeMgrNext);
                                    timeMgrNext = this.cachedHandle;
                                    workItemAux = this.plantfoodZombiesToEat;
                                    if (timeMgrNext != workItemAux) {
                                        do {
                                            WeakRef.clear(timeMgrNext - 8);
                                            timeMgrNext = timeMgrNext - 8;
                                        } while (workItemAux != timeMgrNext);
                                    }
                                    this.cachedHandle = workItemAux;
                                }
                                if (this.zombiesEaten < (Memory.readInt32(timeMgr, 452))) {
                                    queryResult = this.getFootprintTileDimensions(0);
                                    entityWeakRefExtra = queryResult;
                                    this.computeActionTriggerRect(0, entityWeakRefFifth);
                                    this.findPrimaryTarget(entityWeakRefFifth, 0, entityWeakRefExtra, entityWeakRefAlt);
                                    isMatchNext = WeakRef.isValid(entityWeakRefAlt);
                                    if ((isMatchNext & 1) == 0) {
                                        timeMgr = TimeManager.getInstance();
                                        if (timeMgr.curTime >= this.nextOilSpitTime) {
                                            this.getAsPlantAnimRig_OlivePit(14);
                                        }
                                        queryResultNext = WeakRef.clear(entityWeakRefAlt);
                                        return queryResultNext;
                                    }
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                                    queryResultSlot11 = this.processOlivePitStepVariant9(entityWeakRefNext);
                                    WeakRef.clear(entityWeakRefNext);
                                    if ((queryResultSlot11 & 1) == 0) {
                                        timeMgr = TimeManager.getInstance();
                                        if (timeMgr.curTime >= this.nextOilSpitTime) {
                                            this.getAsPlantAnimRig_OlivePit(14);
                                        }
                                        queryResultNext = WeakRef.clear(entityWeakRefAlt);
                                        return queryResultNext;
                                    }
                                    WeakRef.initEmpty(entityWeakRef);
                                    WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                                    this.processOlivePitStepVariant10(entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    queryResultAlt = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefAlt, entityWeakRefFifth);
                                    isMatchAlt = WeakRef.isNull(entityWeakRefFifth);
                                    timeMgrNext = queryResultAlt;
                                    if ((isMatchAlt & 1) != 0) {
                                        timeMgrNext = 0;
                                        WeakRef.clear(entityWeakRefFifth);
                                        queryResultSlot12 = PlantOlivePit.processBrambleBushStepVariant28((timeMgr + 504), timeMgrNext);
                                        if ((queryResultSlot12 & 1) == 0) {
                                            this.zombiesEaten = this.zombiesEaten + 1;
                                        }
                                        queryResultNext = WeakRef.clear(entityWeakRefAlt);
                                        return queryResultNext;
                                    }
                                    queryResultAux = WeakRef.getTableId(entityWeakRefFifth);
                                    queryResultSlot13 = ObjectIdManager.getTable(timeMgrNext, queryResultAux);
                                    result = queryResultSlot13;
                                    if (result == 0) {
                                        timeMgrNext = 0;
                                        WeakRef.clear(entityWeakRefFifth);
                                        queryResultSlot12 = PlantOlivePit.processBrambleBushStepVariant28((timeMgr + 504), timeMgrNext);
                                        if ((queryResultSlot12 & 1) == 0) {
                                            this.zombiesEaten = this.zombiesEaten + 1;
                                        }
                                        queryResultNext = WeakRef.clear(entityWeakRefAlt);
                                        return queryResultNext;
                                    }
                                    queryResultSlot14 = ObjectIdTable.resolveWeakRef(result, entityWeakRefFifth);
                                    timeMgrNext = queryResultSlot14;
                                    WeakRef.clear(entityWeakRefFifth);
                                    queryResultSlot12 = PlantOlivePit.processBrambleBushStepVariant28((timeMgr + 504), timeMgrNext);
                                    if ((queryResultSlot12 & 1) == 0) {
                                        this.zombiesEaten = this.zombiesEaten + 1;
                                    }
                                    queryResultNext = WeakRef.clear(entityWeakRefAlt);
                                    return queryResultNext;
                                }
                                queryResultSlot15 = this.getAsPlantAnimRig_OlivePit(13);
                                result = queryResultSlot15;
                            }
                            return result;
                        }
                        timeMgr = TimeManager.getInstance();
                        if (timeMgr.curTime >= this.chewingEndTime) {
                            this.zombiesEaten = 0;
                            this.chewingEndTime = Number.MAX_VALUE;
                            Memory.writeInt32(timeMgrNext, 156, 11);
                            PlantOlivePit.getProps(workItemAlt);
                            animRig = Plant.getAnimRig(Memory.readInt64(workItemAlt, 8));
                            queryResultExtra = animRig.playWalkAnim();
                            result = queryResultExtra;
                        }
                        return result;
                    }
                    isMatchAux = WeakRef.isValid(this.zombieToEat);
                    result = isMatchAux;
                    timeMgr = this.zombieToEat;
                    if ((result & 1) != 0) {
                        timeMgrNext = TimeManager.getInstance();
                        computedMetricNext = this.cachedHandleSecondary;
                        computedMetricAlt = this.zombieSwallowCurve;
                        if (computedMetricAlt != computedMetricNext) {
                            computedMetricAux = timeMgrNext.curTime;
                            if (computedMetricAlt.positionX <= computedMetricAux) {
                                if (Memory.readFloat32(computedMetricNext - 8) > computedMetricAux) {
                                    queryResultFifth = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResultFifth, timeMgr, entityWeakRefFifth);
                                    isMatchExtra = WeakRef.isNull(entityWeakRefFifth);
                                    timeMgrNext = queryResultFifth;
                                    if ((isMatchExtra & 1) != 0) break stepGuardFourth;
                                    queryResultSixth = WeakRef.getTableId(entityWeakRefFifth);
                                    queryResultSlot16 = ObjectIdManager.getTable(timeMgrNext, queryResultSixth);
                                    result = queryResultSlot16;
                                    if (result == 0) break stepGuardFourth;
                                    queryResultSlot17 = ObjectIdTable.resolveWeakRef(result, entityWeakRefFifth);
                                    timeMgr = queryResultSlot17;
                                    break stepGuardFifth;
                                }
                            }
                        }
                        WeakRef.initEmpty(entityWeakRefSixth);
                        queryResultSlot18 = WeakRef.copyAssign(entityWeakRefSixth, timeMgr);
                        PlantOlivePit.processOlivePitStepEighth(queryResultSlot18, entityWeakRefSixth);
                        WeakRef.clear(entityWeakRefSixth);
                        Memory.writeInt32((Memory.readInt64(workItemAlt, 8)) + 156, 11);
                        PlantOlivePit.getProps(workItemAlt);
                        animRig = Plant.getAnimRig(Memory.readInt64(workItemAlt, 8));
                        queryResultExtra = animRig.playWalkAnim();
                        return queryResultExtra;
                    }
                    return result;
                }
                computedMetricNext = this.cachedHandle;
                timeMgr = this.plantfoodZombiesToEat;
                shouldJumpThird = false;
                shouldJumpSeventh = false;
                shouldJumpStep11 = false;
                enterBranchStep12 = false;
                shouldJumpStep34 = false;
                while (true) {
                    enterBranchStep23 = false;
                    enterBranchStep24 = false;
                    shouldJumpStep33 = false;
                    while (true) {
                        shouldJumpStep32 = false;
                        while (enterBranchStep24 || true) {
                            enterBranchStep25 = Boolean(enterBranchStep24);
                            shouldJumpStep31 = false;
                            if (enterBranchStep25 || (enterBranchStep23 || (enterBranchStep12 || (timeMgr != computedMetricNext)))) {
                                enterBranchStep26 = Boolean(enterBranchStep25);
                                shouldJumpStep30 = false;
                                if (!enterBranchStep26) {
                                    if (enterBranchStep23) {
                                        shouldJumpStep30 = true;
                                    }
                                    if (!shouldJumpStep30) {
                                        enterBranchStep13 = Boolean(enterBranchStep12);
                                        if (!enterBranchStep13) {
                                            computedMetricNext = computedMetricNext - timeMgr;
                                            shouldJumpSecond = false;
                                            shouldJumpSixth = false;
                                            shouldJumpStep10 = false;
                                        }
                                    }
                                }
                                if (shouldJumpStep30) {
                                    shouldJumpStep31 = true;
                                }
                                if (!shouldJumpStep31) {
                                    if (enterBranchStep26 || (enterBranchStep13 || ((computedMetricNext >> 3) >= 1))) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                        if (!enterBranchStep27) {
                                            enterBranchStep14 = Boolean(enterBranchStep13);
                                        }
                                        if (!enterBranchStep27) {
                                            if (!enterBranchStep14) {
                                                workItemFifth = (computedMetricNext << 29) >> 32;
                                            }
                                        }
                                        if (!enterBranchStep27) {
                                            if (!enterBranchStep14) {
                                                workItemSixth = TimeMgr.ClassDescriptor;
                                            }
                                        }
                                        do {
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep14) {
                                                    WeakRef.initEmpty(entityWeakRefExtra);
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep14) {
                                                    WeakRef.copyAssign(entityWeakRefExtra, (timeMgr + ((workItemFifth - 1) << 3)));
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep14) {
                                                    isMatchFifth = WeakRef.isValid(entityWeakRefExtra);
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep14) {
                                                    workItemSeventh = workItemFifth - 1;
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep14) {
                                                    shouldJumpFirst = false;
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep14) {
                                                    shouldJumpFifth = false;
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep14) {
                                                    shouldJumpStep9 = false;
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep14) {
                                                    if ((isMatchFifth & 1) != 0) {
                                                        timeMgr = Memory.readInt64(workItemExtra, 16);
                                                        timeMgrNext = Memory.readInt64(workItemAlt, 80);
                                                        if (timeMgr == 0) {
                                                            allocatedBuffer = Memory.allocate(104);
                                                            Memory.fill(allocatedBuffer, 0, 104);
                                                            Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
                                                            Memory.writeInt64(allocatedBuffer, workItemSixth);
                                                            timeMgr = allocatedBuffer;
                                                        }
                                                        computedMetricNext = Memory.readInt64((timeMgrNext + (workItemSeventh * 24)) + 8);
                                                        computedMetricAlt = Memory.readInt64(timeMgrNext + (workItemSeventh * 24));
                                                        if (computedMetricAlt == computedMetricNext) {
                                                            shouldJumpStep9 = true;
                                                        }
                                                        if (!shouldJumpStep9) {
                                                            computedMetricAux = timeMgr.curTime;
                                                            if (computedMetricAlt.positionX > computedMetricAux) {
                                                                shouldJumpStep9 = true;
                                                            }
                                                            if (!shouldJumpStep9) {
                                                                if (Memory.readFloat32(computedMetricNext - 8) <= computedMetricAux) {
                                                                    shouldJumpStep9 = true;
                                                                }
                                                                if (!shouldJumpStep9) {
                                                                    queryResultSeventh = ObjectIdManager.getInstance();
                                                                    ObjectIdManager.lookupHandle(queryResultSeventh, entityWeakRefExtra, entityWeakRefFifth);
                                                                    isMatchSixth = WeakRef.isNull(entityWeakRefFifth);
                                                                    timeMgr = queryResultSeventh;
                                                                    if ((isMatchSixth & 1) != 0) {
                                                                        shouldJumpFifth = true;
                                                                    }
                                                                    if (!shouldJumpFifth) {
                                                                        queryResultEighth = WeakRef.getTableId(entityWeakRefFifth);
                                                                        queryResultSlot19 = ObjectIdManager.getTable(timeMgr, queryResultEighth);
                                                                        result = queryResultSlot19;
                                                                        if (result == 0) {
                                                                            shouldJumpFifth = true;
                                                                        }
                                                                        if (!shouldJumpFifth) {
                                                                            queryResultSlot20 = ObjectIdTable.resolveWeakRef(result, entityWeakRefFifth);
                                                                            timeMgr = queryResultSlot20;
                                                                            shouldJumpFirst = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep27) {
                                                if (!enterBranchStep14) {
                                                    if (shouldJumpStep9) {
                                                        shouldJumpStep10 = true;
                                                    }
                                                }
                                            }
                                            shouldJumpStep40 = false;
                                            if (enterBranchStep27 || (enterBranchStep14 || (!shouldJumpStep10))) {
                                                enterBranchStep28 = Boolean(enterBranchStep27);
                                                if (!enterBranchStep28) {
                                                    enterBranchStep15 = Boolean(enterBranchStep14);
                                                    if (!enterBranchStep15) {
                                                        if (shouldJumpFifth) {
                                                            shouldJumpSixth = true;
                                                        }
                                                    }
                                                }
                                                shouldJumpStep39 = false;
                                                if (enterBranchStep28 || (enterBranchStep15 || (!shouldJumpSixth))) {
                                                    enterBranchStep29 = Boolean(enterBranchStep28);
                                                    if (!enterBranchStep29) {
                                                        enterBranchStep16 = Boolean(enterBranchStep15);
                                                        if (!enterBranchStep16) {
                                                            if (shouldJumpFirst) {
                                                                shouldJumpSecond = true;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep38 = false;
                                                    if (enterBranchStep29 || (enterBranchStep16 || (!shouldJumpSecond))) {
                                                        if (!enterBranchStep29) {
                                                            skipSectionStep17 = Boolean(enterBranchStep16);
                                                            if (!skipSectionStep17) {
                                                                timeMgr = workItemAlt.positionZ + (workItemSeventh << 3);
                                                            }
                                                            if (!skipSectionStep17) {
                                                                timeMgrNext = (workItemAlt.positionZ + (workItemSeventh << 3)) + 8;
                                                            }
                                                            if (!skipSectionStep17) {
                                                                workItemEighth = workItemAlt.gridCol;
                                                            }
                                                            if (!skipSectionStep17) {
                                                                stepGuardSixth: {
                                                                    if ((timeMgr + 8) != workItemEighth) {
                                                                        do {
                                                                            WeakRef.assign(timeMgr, (timeMgr + 8));
                                                                            workItem = timeMgr;
                                                                            timeMgr = timeMgr + 8;
                                                                            workItemAux = workItem + 8;
                                                                        } while (workItemAux != workItemEighth);
                                                                        timeMgr = workItemAux;
                                                                        timeMgrNext = workItemAlt.gridCol;
                                                                        if (timeMgrNext == timeMgr) break stepGuardSixth;
                                                                    }
                                                                    do {
                                                                        WeakRef.clear(timeMgrNext - 8);
                                                                        timeMgrNext = timeMgrNext - 8;
                                                                    } while (timeMgr != timeMgrNext);
                                                                }
                                                            }
                                                        }
                                                        enterBranchStep24 = false;
                                                        enterBranchStep23 = false;
                                                        if (!skipSectionStep17) {
                                                            Memory.writeInt64(workItemAlt, 40, timeMgr);
                                                        }
                                                        skipSectionStep17 = false;
                                                        enterBranchStep12 = false;
                                                        WeakRef.clear(entityWeakRefExtra);
                                                        shouldJumpStep37 = false;
                                                        if (workItemFifth >= 2) {
                                                            timeMgr = workItemAlt.positionZ;
                                                            workItemFifth = workItemSeventh;
                                                            shouldJumpStep37 = true;
                                                        }
                                                        if (shouldJumpStep37) {
                                                            shouldJumpStep38 = true;
                                                        }
                                                        if (!shouldJumpStep38) {
                                                            timeMgrNext = Memory.readInt64(workItemAlt, 8);
                                                        }
                                                    }
                                                    if (shouldJumpStep38) {
                                                        shouldJumpStep39 = true;
                                                    }
                                                }
                                                if (shouldJumpStep39) {
                                                    shouldJumpStep40 = true;
                                                }
                                            }
                                        } while (shouldJumpStep40);
                                    }
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        if (shouldJumpSixth) {
                                            shouldJumpSeventh = true;
                                        }
                                        if (!shouldJumpSeventh) {
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep31) {
                                shouldJumpStep32 = true;
                                break;
                            }
                            if (!shouldJumpStep11) {
                                skipSectionEighth = Boolean(shouldJumpSeventh);
                                if (!skipSectionEighth) {
                                    skipSectionFourth = Boolean(shouldJumpThird);
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        Plant.getAnimRig(timeMgrNext);
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        queryResultNinth = Engine.executeHelperVariant292();
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        result = queryResultNinth;
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        if ((result & 1) != 0) return result;
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        Memory.writeInt32((Memory.readInt64(workItemAlt, 8)) + 156, 11);
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        PlantOlivePit.getProps(workItemAlt);
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        animRig = Plant.getAnimRig(Memory.readInt64(workItemAlt, 8));
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        queryResultExtra = animRig.playWalkAnim();
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        result = queryResultExtra;
                                    }
                                }
                                if (!skipSectionEighth) {
                                    if (!skipSectionFourth) {
                                        return result;
                                    }
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    WeakRef.initEmpty(entityWeakRefSeventh);
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    queryResultSlot21 = WeakRef.copyAssign(entityWeakRefSeventh, entityWeakRefExtra);
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    PlantOlivePit.processOlivePitStepEighth(queryResultSlot21, entityWeakRefSeventh);
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    WeakRef.clear(entityWeakRefSeventh);
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    timeMgr = workItemAlt.positionZ + (workItemSeventh << 3);
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    timeMgrNext = (workItemAlt.positionZ + (workItemSeventh << 3)) + 8;
                                }
                            }
                            if (!skipSectionEighth) {
                                if (!skipSectionFourth) {
                                    workItemEighth = workItemAlt.gridCol;
                                }
                            }
                            shouldJumpStep20 = false;
                            if (!skipSectionEighth) {
                                shouldJumpStep19 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep18 = false;
                                    if ((timeMgr + 8) != workItemEighth) {
                                        do {
                                            WeakRef.assign(timeMgr, (timeMgr + 8));
                                            workItemNext = timeMgr;
                                            timeMgr = timeMgr + 8;
                                            workItemAux = workItemNext + 8;
                                        } while (workItemAux != workItemEighth);
                                        timeMgr = workItemAux;
                                        timeMgrNext = workItemAlt.gridCol;
                                        if (timeMgrNext == timeMgr) {
                                            shouldJumpStep18 = true;
                                        }
                                    }
                                    if (shouldJumpStep18) {
                                        shouldJumpStep19 = true;
                                    }
                                }
                                if (shouldJumpStep19) {
                                    shouldJumpStep20 = true;
                                }
                            }
                            if (shouldJumpStep20) {
                                enterBranchStep23 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep32) {
                            shouldJumpStep33 = true;
                            break;
                        }
                        if (!skipSectionEighth) {
                            if (!skipSectionFourth) {
                                do {
                                    WeakRef.clear(timeMgrNext - 8);
                                    timeMgrNext = timeMgrNext - 8;
                                } while (timeMgr != timeMgrNext);
                            }
                        }
                        shouldJumpStep22 = false;
                        if (!skipSectionEighth) {
                            shouldJumpStep21 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep21 = true;
                            }
                            if (shouldJumpStep21) {
                                shouldJumpStep22 = true;
                            }
                        }
                        if (shouldJumpStep22) {
                            enterBranchStep24 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep33) {
                        shouldJumpStep34 = true;
                        break;
                    }
                    skipSectionEighth = false;
                    if (!skipSectionFourth) {
                        timeMgr = 0;
                    }
                    skipSectionFourth = false;
                    WeakRef.clear(entityWeakRefFifth);
                    timeMgrNext = Memory.readInt64(workItemExtra, 16);
                    workItemAux = Memory.readInt64((Memory.readInt64(timeMgr)) + 104);
                    workItemEighth = Memory.readInt64(workItemAlt, 80);
                    if (timeMgrNext == 0) {
                        allocatedBufferNext = Memory.allocate(104);
                        Memory.fill(allocatedBufferNext, 0, 104);
                        Memory.writeInt64(workItemExtra, 16, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                        timeMgrNext = allocatedBufferNext;
                    }
                    computedMetricSixth = PlantOlivePit.processOlivePitStepFourth((workItemEighth + (workItemSeventh * 24)), timeMgrNext.curTime);
                    Memory.writeFloat32(entityWeakRefFifth, computedMetricSixth);
                    Memory.writeFloat32(localData, computedMetricExtra);
                    Memory.writeFloat32(localDataNext, computedMetricFifth);
                    FunctionPointer.invoke(workItemAux)(timeMgr, entityWeakRefFifth);
                    enterBranchStep12 = true; continue;
                    break;
                }
                if (shouldJumpStep34) {
                    shouldJumpStep35 = true;
                }
                if (!shouldJumpStep35) {
                    if (timeMgr.curTime >= this.nextOilSpitTime) {
                        this.getAsPlantAnimRig_OlivePit(14);
                    }
                    queryResultNext = WeakRef.clear(entityWeakRefAlt);
                    return queryResultNext;
                }
            }
            if (shouldJumpStep35) {
                shouldJumpStep36 = true;
            }
            if (!shouldJumpStep36) {
                timeMgr = 0;
            }
        }
        WeakRef.clear(entityWeakRefFifth);
        workItemAlt = this.zombieSwallowCurve;
        timeMgrNext = Memory.readInt64(workItemAux, 16);
        workItemExtra = Memory.readInt64((Memory.readInt64(timeMgr)) + 104);
        if (timeMgrNext == 0) {
            allocatedBufferAlt = Memory.allocate(104);
            Memory.fill(allocatedBufferAlt, 0, 104);
            Memory.writeInt64(workItemAux, 16, allocatedBufferAlt);
            Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
            timeMgrNext = allocatedBufferAlt;
        }
        let queryResultSlot22 = PlantOlivePit.processOlivePitStepFourth(workItemAlt, timeMgrNext.curTime);
        Memory.writeFloat32(entityWeakRefFifth, queryResultSlot22);
        Memory.writeFloat32(localData, computedMetricExtra);
        Memory.writeFloat32(localDataNext, computedMetricFifth);
        let queryResultSlot23 = FunctionPointer.invoke(workItemExtra)(timeMgr, entityWeakRefFifth);
        return queryResultSlot23;
        if ((queryResultSlot12 & 1) == 0) {
            this.zombiesEaten = this.zombiesEaten + 1;
        }
        queryResultNext = WeakRef.clear(entityWeakRefAlt);
        return queryResultNext;
    }

    canActivatePlantFood() {
        let queryResult = this.canFireAtTargetsInLane();
        return (~queryResult) & 1;
    }

    activatePlantFood() {
        super.activatePlantFood();
        return this.getAsPlantAnimRig_OlivePit(15);
    }

    finishPlantFood() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = super.finishPlantFood();
        result = queryResult;
        entityWeakRef = this.plantfoodZombiesToEat;
        workItem = this.cachedHandle;
        if (entityWeakRef != workItem) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefAlt);
                queryResultNext = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                PlantOlivePit.processOlivePitStepEighth(queryResultNext, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                result = queryResultAlt;
                entityWeakRef = entityWeakRef + 8;
            } while (workItem != entityWeakRef);
            entityWeakRef = this.cachedHandle;
            workItem = this.plantfoodZombiesToEat;
            if (entityWeakRef != workItem) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRef - 8);
                    result = queryResultAux;
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
            }
            this.cachedHandle = workItem;
        }
        return result;
    }

    getPlantTargetGroupMask() {
        return 1;
    }

    canBeTargetedByZombies(target) {
        let props = PlantOlivePit.getProps();
        return Engine.executeHelperVariant625((props + 600), target);
    }

    canBeShoveled() {
        return 0;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    handleVirtualFrameworkStepFifth(target) {
        let animRig = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let gridCoords = 0, localData = 0;
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let workItemSeventh = (((Memory.readUint8(PlantOlivePit.staticDescriptorPrimary)) & 1) == 0) ? ((Memory.readUint8(PlantOlivePit.staticDescriptorPrimary)) >> 1) : Memory.readInt64(PlantOlivePit.staticDescriptorPrimary + 8);
        result = this;
        workItemNext = PlantOlivePit.staticDescriptorPrimary;
        workItemAlt = Memory.readUint8(PlantOlivePit.staticDescriptorPrimary);
        workItemAux = workItemSixth;
        workItemExtra = (Memory.readUint8(target)) >> 1;
        workItemFifth = Memory.readUint8(target);
        stepGuard: {
            if (workItemAux == workItemSeventh) {
                result = (((workItemFifth) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                workItem = (((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
                if (((workItemFifth) & 1) == 0) {
                    if (workItemAux == 0) {
                        Memory.writeInt32(this.plant + 156, 11);
                        this.getProps();
                        animRig = Plant.getAnimRig(this.plant);
                        queryResult = animRig.playWalkAnim();
                        return queryResult;
                    }
                    workItemNext = target + 1;
                    workItemAlt = -workItemExtra;
                    do {
                        if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItem))) break stepGuard;
                        workItem = workItem + 1;
                        workItemNext = workItemNext + 1;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAlt != 0);
                    Memory.writeInt32(this.plant + 156, 11);
                    this.getProps();
                    animRig = Plant.getAnimRig(this.plant);
                    queryResult = animRig.playWalkAnim();
                    return queryResult;
                }
                if (workItemAux == 0) {
                    Memory.writeInt32(this.plant + 156, 11);
                    this.getProps();
                    animRig = Plant.getAnimRig(this.plant);
                    queryResult = animRig.playWalkAnim();
                    return queryResult;
                }
                queryResultNext = Memory.compare(result, workItem, workItemAux);
                result = queryResultNext;
                if (result == 0) {
                    Memory.writeInt32(this.plant + 156, 11);
                    this.getProps();
                    animRig = Plant.getAnimRig(this.plant);
                    queryResult = animRig.playWalkAnim();
                    return queryResult;
                }
            }
        }
        let workItemEighth = (((Memory.readUint8(PlantOlivePit.staticDescriptorSecondary)) & 1) == 0) ? ((Memory.readUint8(PlantOlivePit.staticDescriptorSecondary)) >> 1) : Memory.readInt64(PlantOlivePit.staticDescriptorSecondary + 8);
        workItemNext = PlantOlivePit.staticDescriptorSecondary;
        workItemAlt = Memory.readUint8(PlantOlivePit.staticDescriptorSecondary);
        if (workItemAux == workItemEighth) {
            result = (((workItemFifth) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            workItem = (((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
            if (((workItemFifth) & 1) == 0) {
                if (workItemAux == 0) {
                    BoardEntity.getGridCoords(this.plant, gridCoords);
                    localData = gridCoords + 1;
                    this.processOlivePitStepVariant14(localData);
                    Memory.writeInt32(this.plant + 156, 11);
                    this.getProps();
                    animRig = Plant.getAnimRig(this.plant);
                    queryResult = animRig.playWalkAnim();
                    return queryResult;
                }
                workItemNext = target + 1;
                workItemAlt = -workItemExtra;
                do {
                    if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItem))) return result;
                    workItem = workItem + 1;
                    workItemNext = workItemNext + 1;
                    workItemAlt = workItemAlt + 1;
                } while (workItemAlt != 0);
                BoardEntity.getGridCoords(this.plant, gridCoords);
                localData = gridCoords + 1;
                this.processOlivePitStepVariant14(localData);
                Memory.writeInt32(this.plant + 156, 11);
                this.getProps();
                animRig = Plant.getAnimRig(this.plant);
                queryResult = animRig.playWalkAnim();
                return queryResult;
            }
            if (workItemAux != 0) {
                queryResultAlt = Memory.compare(result, workItem, workItemAux);
                result = queryResultAlt;
                if (result != 0) return result;
            }
            BoardEntity.getGridCoords(this.plant, gridCoords);
            localData = gridCoords + 1;
            this.processOlivePitStepVariant14(localData);
            Memory.writeInt32(this.plant + 156, 11);
            this.getProps();
            animRig = Plant.getAnimRig(this.plant);
            queryResult = animRig.playWalkAnim();
            result = queryResult;
        }
        return result;
    }

    static processButtercupStep(zombie, target, context) {
        Memory.writeBlock128((zombie + 684), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 672, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 704, target.gridCol);
        Memory.writeBlock128((zombie + 732), Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 720, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 752, context.gridCol);
        return;
    }

    static processOlivePitStep(zombie, target, duration) {
        let allocatedBuffer = 0, computedMetricExtra = 0, computedMetricFifth = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAlt = 0, computedMetricAux = 0, workItemAux = 0;
        Memory.writeInt64(zombie, 8, Memory.readInt64(zombie));
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie);
        computedMetricNext = Memory.readInt32(target, 8);
        computedMetricAlt = Memory.readInt32(target, 4);
        workItemAlt = Memory.readInt32(target);
        if ((Memory.readInt64(result, 16) - Memory.readInt64(result)) != 0) {
            Memory.writeInt32(workItem, (workItemAlt));
            Memory.writeInt32(workItem, 4, (computedMetricAlt));
            Memory.writeInt32(workItem, 8, (computedMetricNext));
            Memory.writeInt32(workItem, 12, (workItemAlt));
            Memory.writeInt32(workItem, 16, (computedMetricAlt));
            Memory.writeInt32(workItem, 20, (computedMetricNext));
            Memory.writeFloat32(workItem, 24, duration);
            Memory.writeFloat32(workItem, 28, duration);
            Memory.writeInt32(workItem, 32, 0);
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 36));
            return result;
        }
        computedMetric = ((workItemNext >> 2) * 10248191152060862009) + 1;
        computedMetricAux = (workItemNext >> 2) * 10248191152060862009;
        workItemAux = 512409557603043100;
        if (computedMetric <= workItemAux) {
            stepGuard: {
                if (computedMetricAux <= (256204778801521549)) {
                    workItemAux = ((computedMetricAux << 1) < computedMetric) ? computedMetric : (computedMetricAux << 1);
                    if (workItemAux == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemAux + (workItemAux << 3)) << 2);
                result = allocatedBuffer;
            }
            computedMetricExtra = ((workItemNext * 17421924958503465415) >> 64) >> 1;
            computedMetricFifth = computedMetricExtra + (((workItemNext * 17421924958503465415) >> 64) >> 63);
            Memory.writeInt32((result + (computedMetricAux * 36)), (workItemAlt));
            Memory.writeInt32((result + (computedMetricAux * 36)) + 4, (computedMetricAlt));
            Memory.writeInt32((result + (computedMetricAux * 36)) + 8, (computedMetricNext));
            Memory.writeInt32((result + (computedMetricAux * 36)) + 12, (workItemAlt));
            Memory.writeInt32((result + (computedMetricAux * 36)) + 16, (computedMetricAlt));
            Memory.writeInt32((result + (computedMetricAux * 36)) + 20, (computedMetricNext));
            Memory.writeFloat32((result + (computedMetricAux * 36)) + 24, duration);
            Memory.writeFloat32((result + (computedMetricAux * 36)) + 28, duration);
            Memory.writeInt32((result + (computedMetricAux * 36)) + 32, 0);
            computedMetricNext = (result + (computedMetricAux * 36)) + (computedMetricFifth * 36);
            computedMetricAlt = (result + (computedMetricAux * 36)) + 36;
            computedMetricAux = result + (workItemAux * 36);
            if (workItemNext >= 1) {
                queryResult = Memory.copy(computedMetricNext, workItem, workItemNext);
                result = queryResult;
            }
            Memory.writeInt64(zombie, computedMetricNext);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricAux);
            if (workItem == 0) return result;
            return Memory.release(workItem);
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processOlivePitStepSecondary(zombie, target, context, options, duration) {
        let allocatedBuffer = 0, computedMetricSixth = 0, workItemNinth = 0, workItemTenth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemAux = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let localData = 0;
        result = zombie;
        workItemNext = options;
        computedMetric = Memory.readInt64(zombie, 8);
        workItemAlt = Memory.readInt64(zombie, 16);
        computedMetricAux = Memory.readInt32(context);
        workItemExtra = Memory.readInt32(target, 8);
        workItemFifth = Memory.readInt32(target, 4);
        workItemSixth = Memory.readInt32(target);
        workItemSeventh = Memory.readInt32(context, 8);
        workItemEighth = Memory.readInt32(context, 4);
        computedMetricExtra = Memory.readFloat32((Memory.readInt64(zombie, 8)) - 8);
        computedMetricFifth = Memory.readFloat32((Memory.readInt64(zombie, 8)) - 8) + duration;
        if (Memory.readInt64(result, 16) != Memory.readInt64(result, 8)) {
            Memory.writeInt32(computedMetric, (workItemSixth));
            Memory.writeInt32(computedMetric, 4, (workItemFifth));
            Memory.writeInt32(computedMetric, 8, (workItemExtra));
            Memory.writeInt32(computedMetric, 12, (computedMetricAux));
            Memory.writeInt32(computedMetric, 16, (workItemEighth));
            Memory.writeInt32(computedMetric, 20, (workItemSeventh));
            Memory.writeFloat32(computedMetric, 24, computedMetricExtra);
            Memory.writeFloat32(computedMetric, 28, computedMetricFifth);
            Memory.writeInt32(computedMetric, 32, (workItemNext));
            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 36));
            return result;
        }
        workItem = workItemAlt - Memory.readInt64(zombie);
        computedMetric = (((workItemAlt - Memory.readInt64(zombie)) >> 2) * 10248191152060862009) + 1;
        computedMetricNext = 512409557603043100;
        computedMetricAlt = ((workItemAlt - Memory.readInt64(zombie)) >> 2) * 10248191152060862009;
        workItemAux = Memory.readInt64(zombie);
        if ((((workItem >> 2) * 10248191152060862009) + 1) <= computedMetricNext) {
            stepGuard: {
                if (computedMetricAlt <= (256204778801521549)) {
                    computedMetricNext = ((computedMetricAlt << 1) < computedMetric) ? computedMetric : (computedMetricAlt << 1);
                    if (computedMetricNext == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                localData = workItemNext;
                allocatedBuffer = Memory.allocate((computedMetricNext + (computedMetricNext << 3)) << 2);
                result = allocatedBuffer;
                workItemNext = localData;
                workItemAux = workItem;
            }
            computedMetricSixth = (((workItem * 17421924958503465415) >> 64) >> 1) + (((workItem * 17421924958503465415) >> 64) >> 63);
            Memory.writeInt32((result + (computedMetricAlt * 36)) + 8, (workItemExtra));
            Memory.writeInt32((result + (computedMetricAlt * 36)) + 12, (computedMetricAux));
            Memory.writeInt32((result + (computedMetricAlt * 36)), (workItemSixth));
            Memory.writeInt32((result + (computedMetricAlt * 36)) + 4, (workItemFifth));
            Memory.writeInt32((result + (computedMetricAlt * 36)) + 16, (workItemEighth));
            Memory.writeInt32((result + (computedMetricAlt * 36)) + 20, (workItemSeventh));
            Memory.writeFloat32((result + (computedMetricAlt * 36)) + 24, computedMetricExtra);
            Memory.writeFloat32((result + (computedMetricAlt * 36)) + 28, computedMetricFifth);
            Memory.writeInt32((result + (computedMetricAlt * 36)) + 32, (workItemNext));
            workItemNinth = computedMetricNext;
            computedMetricNext = (result + (computedMetricAlt * 36)) + (computedMetricSixth * 36);
            workItemTenth = computedMetricAlt;
            computedMetricAlt = result + (workItemNinth * 36);
            computedMetricAux = (result + (workItemTenth * 36)) + 36;
            if (workItem >= 1) {
                queryResult = Memory.copy(computedMetricNext, workItemAux);
                result = queryResult;
            }
            Memory.writeInt64(zombie, computedMetricNext);
            Memory.writeInt64(zombie, 8, computedMetricAux);
            Memory.writeInt64(zombie, 16, computedMetricAlt);
            if (workItemAux == 0) return result;
            return Memory.release(workItemAux);
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processLinkedEffect(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let workItem = 0;
        let queryResult = Engine.executeHelperVariant100((zombie + 48), "linkedEffect");
        workItem = queryResult;
        let props = PropsResolver.getEffect_PopAnim(workItem);
        if (props != 0) {
            PropsResolver.getEffect_PopAnim(workItem);
            queryResultNext = Engine.executeHelperVariant62();
            if (queryResultNext != 0) {
                PropsResolver.getEffect_PopAnim(workItem);
                queryResultAlt = Engine.executeHelperVariant62();
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (queryResultAlt + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRef);
                return queryResultAux;
            }
        }
        let queryResultExtra = WeakRef.initEmpty(outResult);
        return queryResultExtra;
    }

    static processOlivePitStepTertiary(zombie) {
        return zombie.hasCustomAnimRig;
    }

    static processCactusStep(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantOlivePit.staticDescriptorPrimary));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(context));
        Engine.executeHelperVariant194((computedMetric + 8), localDataAlt, computedMetric);
        let queryResult = Engine.executeHelperVariant189(zombie, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static spawnDroppedLimb(zombie, target, context) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((context & 1) != 0) {
            Memory.writeInt32(result, 252, ((Memory.readInt32(result, 252)) | (workItem)));
            return result;
        }
        Memory.writeInt32(result, 252, ((Memory.readInt32(result, 252)) & (~(workItem))));
        return result;
    }

    static getStaticClass() {
        if (!LastStandMinigameModule._cachedRtClass) {
            LastStandMinigameModule._cachedRtClass = RtClass.create("LastStandMinigameModule", PlantFramework.getStaticClass());
            LastStandMinigameModule.registerReflection();
        }
        return LastStandMinigameModule._cachedRtClass;
    }

    static processChilibeanStepSixth(zombie) {
        let workItem = ((Memory.readInt32(zombie, 92)) == 9) | ((Memory.readInt32(zombie, 92)) == 7);
        return workItem;
    }

    static processOlivePitStepFourth(zombie, duration) {
        let workItemAlt = 0, workItemAux = 0, queryResult = 0, computedMetricAux = 0, vl9_3_y = 0, vl9_4_x = 0, computedMetricExtra = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0;
        let targetX = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        computedMetric = Memory.readInt64(zombie, 8);
        targetX = duration;
        if (!(Memory.readInt64(result) != Memory.readInt64(result, 8)) || !(workItem.positionX <= targetX)) {
            computedMetricAlt = Memory.readFloat64(workItem);
            return result;
        }
        computedMetric = (((computedMetric - workItem) >> 2) * 10248191152060862009) - 1;
        if (Memory.readFloat32((workItem + (computedMetric * 36)) + 28) > targetX) {
            workItemNext = workItem - 36;
            do {
                workItemAlt = workItemNext.velocityZ <= targetX;
                workItemAux = workItemNext;
                workItemNext = workItemNext + 36;
                computedMetricNext = Memory.readFloat32(workItemAux, 64);
            } while (workItemAlt);
            targetX = (targetX - workItemNext.positionX) / (computedMetricNext - workItemNext.positionX);
            if (targetX <= 0.0) {
                computedMetricAlt = Memory.readFloat64(workItemNext);
                return result;
            }
            result = workItemNext.positionZ;
            if (targetX >= 1.0) {
                if (result <= 14) {
                if (((1 << ((result) & 31)) & 30464) != 0) {
                computedMetricAlt = Memory.readFloat64(workItemNext);
                return result;
                }
                }
                computedMetricAlt = Memory.readFloat64(workItemNext, 12);
                return result;
            }
            queryResult = DamageInfo.setDamageFlags();
            computedMetricAux = simd_pack_f32x2((Memory.readFloat32(workItemNext, 12) - Memory.readFloat32(workItemNext)), (Memory.readFloat32(workItemNext, 16) - Memory.readFloat32(workItemNext, 4)));
            vl9_3_y = (Memory.readFloat32(workItemNext, 16) - Memory.readFloat32(workItemNext, 4)) * queryResult;
            vl9_4_x = Memory.readFloat32(workItemNext) + ((Memory.readFloat32(workItemNext, 12) - Memory.readFloat32(workItemNext)) * queryResult);
            computedMetricExtra = Memory.readFloat32(workItemNext, 8) + (queryResult * (Memory.readFloat32(workItemNext, 20) - Memory.readFloat32(workItemNext, 8)));
            result = queryResult;
            computedMetricAlt = simd_pack_f32x2(vl9_4_x, (Memory.readFloat32(workItemNext, 4) + vl9_3_y));
            return result;
        }
        computedMetricAlt = Memory.readFloat64((workItem + (computedMetric * 36)) + 12);
        return result;
        if (result <= 14) {
            if (((1 << ((result) & 31)) & 30464) != 0) {
                computedMetricAlt = Memory.readFloat64(workItemNext);
                return result;
            }
        }
        computedMetricAlt = Memory.readFloat64(workItemNext, 12);
        return result;
    }

    static processOlivePitStepFifth(zombie, target, context) {
        let allocatedBuffer = 0, computedMetricAlt = 0, queryResult = 0, computedMetricAux = 0, computedMetricExtra = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricNext = 0;
        result = Memory.readInt64(zombie);
        workItemNext = context;
        computedMetric = Memory.readInt64(zombie, 16);
        workItemAlt = 10248191152060862009;
        workItemAux = target;
        workItemExtra = context - target;
        computedMetricNext = ((context - target) >> 2) * 10248191152060862009;
        stepGuard: {
            if ((((workItemNext - workItemAux) >> 2) * workItemAlt) > (((computedMetric - result) >> 2) * workItemAlt)) {
                if (result != 0) {
                    Memory.writeInt64(zombie, 8, result);
                    Memory.release(result);
                    Memory.writeInt64(zombie, 0);
                    Memory.writeInt64(zombie, 8, 0);
                    Memory.writeInt64(zombie, 16, 0);
                    computedMetric = 0;
                }
                workItemAlt = 512409557603043100;
                if (computedMetricNext > workItemAlt) break stepGuard;
                computedMetric = (computedMetric >> 2) * 10248191152060862009;
                if (computedMetric <= (256204778801521549)) {
                    workItemAlt = ((computedMetric << 1) < computedMetricNext) ? computedMetricNext : (computedMetric << 1);
                }
                allocatedBuffer = Memory.allocate((workItemAlt + (workItemAlt << 3)) << 2);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + ((workItemAlt + (workItemAlt << 3)) << 2)));
                result = allocatedBuffer;
                computedMetricNext = allocatedBuffer;
                if (workItemExtra < 1) {
                    return result;
                }
                computedMetricAlt = (workItemExtra * (16397105843297379215)) >> 64;
                queryResult = Memory.copy(computedMetricNext, target, workItemExtra);
                result = queryResult;
                computedMetric = computedMetricNext + ((computedMetricAlt >> 5) * 36);
                Memory.writeInt64(zombie, 8, computedMetric);
                return result;
            }
            computedMetricAux = (computedMetricNext > (((Memory.readInt64(zombie, 8) - result) >> 2) * workItemAlt)) ? (target + (Memory.readInt64(zombie, 8) - result)) : workItemNext;
            workItem = computedMetricAux;
            computedMetric = ((Memory.readInt64(zombie, 8) - result) >> 2) * workItemAlt;
            if (workItem != target) {
                do {
                    Memory.writeInt64(result, Memory.readInt64(workItemAux));
                    Memory.writeInt64(result, 8, Memory.readInt64(workItemAux, 8));
                    Memory.writeInt64(result, 16, Memory.readInt64(workItemAux, 16));
                    Memory.writeInt32(result, 32, (workItemAux.positionZ));
                    Memory.writeInt64(result, 24, workItemAux.positionX);
                    result = result + 36;
                    workItemAux = workItemAux + 36;
                } while (workItemAux != workItem);
            }
            if (computedMetricNext > computedMetric) {
                workItemNext = workItemNext - workItem;
                if (workItemNext < 1) return result;
                computedMetricExtra = (workItemNext * (16397105843297379215)) >> 64;
                queryResultNext = Memory.copy(Memory.readInt64(zombie, 8));
                result = queryResultNext;
                computedMetric = Memory.readInt64(zombie, 8) + ((computedMetricExtra >> 5) * 36);
                Memory.writeInt64(zombie, 8, computedMetric);
                return result;
            }
            Memory.writeInt64(zombie, 8, result);
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processButtercupStepSecondary(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processConcealmintStepFourth(zombie) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 600);
        workItemNext = Memory.readInt64(zombie, 592);
        workItemAlt = Memory.readInt64(zombie, 568);
        workItemExtra = Memory.readUint8((Memory.readInt64(zombie, 568)) + 44);
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchFourth = false;
        while (true) {
            while (enterBranchFourth || true) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (enterBranchFifth || (enterBranchSecond || (((Memory.readInt64(result, 600) - Memory.readInt64(result, 592)) >> 4) >= 1))) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    if (!enterBranchSixth) {
                        skipSectionThird = Boolean(enterBranchSecond);
                        if (!skipSectionThird) {
                            workItemAux = 0;
                        }
                        if (!skipSectionThird) {
                            workItemFifth = 0;
                        }
                        if (!skipSectionThird) {
                            workItemSixth = 1;
                        }
                        if (!skipSectionThird) {
                            computedMetricNext = simd_splat_gpr(Number.MAX_VALUE);
                        }
                    }
                    if (enterBranchSixth || (!skipSectionThird)) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh && ((Memory.readUint8(workItemAlt, 0)) == 0)) {
                        } else {
                            enterBranchFourth = false;
                            Memory.writeFloat64(workItemNext + workItemFifth, computedMetricNext);
                            Memory.writeUint8(Memory.readInt64(zombie, 640), (workItemSixth));
                            Memory.writeUint8((Memory.readInt64(zombie, 568)) + workItemAux, 0);
                            queryResult = Zombie.refreshChillAndFreezeVisuals(zombie, (workItemAux));
                            result = queryResult;
                            workItem = Memory.readInt64(zombie, 600);
                            workItemNext = Memory.readInt64(zombie, 592);
                        }
                    }
                    skipSectionThird = false;
                    enterBranchSecond = false;
                    workItemAux = workItemAux + 1;
                    if (workItemAux < ((workItem - workItemNext) >> 4)) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    if ((workItemExtra) != 0) {
                        computedMetric = zombie.isImpClass();
                        result = computedMetric;
                        if ((result & 1) == 0) {
                            if ((Memory.readUint8(zombie, 1084)) == 0) return Zombie.applyCondition(zombie, "shrunken", 0, Number.MAX_VALUE, 0.0);
                        }
                    }
                    return result;
                }
                workItemFifth = workItemFifth + 16;
                if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + workItemAux)) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processMagnetShroomStepVariant10(zombie, target) {
        let computedMetricNext = 0;
        let computedMetric = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItemNext = Memory.readInt32(zombie, 124);
        resolvedEntity = zombie;
        if (workItemNext != 0) {
            computedMetric = zombie.isLobbedShooter(Memory.readFloat32(zombie, 128));
            queryResult = engine.messageRouter.destroyAndFree(PlantOlivePit.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = computedMetric;
            workItemAux = Memory.readFloat32(zombie, 128);
            workItemExtra = engine.messageRouter;
            workItemFifth = Memory.readInt64(queryResult);
            workItemSixth = Memory.readInt64(queryResult, 8);
            if (workItemFifth != workItemSixth) {
                do {
                    workItemFifth.registerOrSerializeFields(zombie, target);
                    workItemFifth = workItemFifth + 48;
                } while (workItemSixth != workItemFifth);
                workItem = Memory.readInt32(workItemExtra, 80);
            }
            Memory.writeInt32(workItemExtra, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemExtra);
            }
            Memory.writeInt64(zombie, 124, 0);
            computedMetricNext = zombie.spawnDroppedHelmParticle((workItemNext), (workItemAux));
            workItemNext = computedMetricNext;
            PlantOlivePit.spawnDroppedLimb(workItemNext, 2, 1);
            PlantOlivePit.spawnDroppedLimb(workItemNext, 4, ((workItemAlt) & 1));
            resolvedEntity = WeakRef.resolve(zombie + 1088);
            Engine.executeHelperVariant203(workItemNext, Memory.readFloat32(resolvedEntity, 556));
        }
    }

    static playLimbsPopSound(zombie, target) {
        let animRig = 0, animRigNext = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        workItem = Memory.readInt32(zombie, 368);
        workItemNext = target;
        shouldJumpFirst = false;
        if ((workItem & BitUtils.bitMask(2)) == 0) {
            Memory.writeInt32(zombie, 368, ((workItem) | 4));
            workItemAlt = Memory.readInt64(zombie, 592);
            if (!((Memory.readUint8((Memory.readInt64(zombie, 568)) + 4)) != 0) || !(Memory.readFloat32(workItemAlt, 68) >= Number.MAX_VALUE)) {
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(workItemAlt, 64, (BitUtils.toInt32Bits(timeMgr.curTime)));
                Memory.writeInt32(workItemAlt, 68, Number.MAX_VALUE);
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 4, 1);
                Engine.executeHelperVariant392(zombie, 4);
                workItemAlt = Memory.readInt64(zombie, 592);
            }
            Memory.writeFloat64(workItemAlt, 48, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 3, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 3);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 720, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 45, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 45);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 752, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 47, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 47);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 912, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 57, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 57);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 32, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 2, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 2);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 1072, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 67, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 67);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 1088, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 68, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 68);
            animRig = Zombie.getAnimRig(zombie);
            animRig.hideDroppedHeadLayers();
            PlantOlivePit.processMagnetShroomStepVariant10(zombie, target);
            workItemExtra = Memory.readInt64(zombie, 536);
            if (Memory.readInt64(zombie, 544) != workItemExtra) {
                workItemAlt = 0;
                workItemAux = 0;
                do {
                    timeMgr = WeakRef.resolve(workItemExtra + workItemAlt);
                    timeMgr.getPlantHitOffset(target);
                    workItemAlt = workItemAlt + 8;
                    workItemAux = workItemAux + 1;
                    workItemExtra = Memory.readInt64(zombie, 536);
                } while (((Memory.readInt64(zombie, 544) - workItemExtra) >> 3) > workItemAux);
            }
            computedMetric = zombie.allowsImitaterCopy();
            if ((computedMetric & 1) == 0) {
                workItemNext = 0;
                BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
                Engine.executeHelperVariant385(zombie);
                zombie.onSpecialStateInterrupted();
                return workItemNext;
            }
            animRigNext = Zombie.getAnimRig(zombie);
            queryResult = animRigNext.playHeadDropVisuals(zombie);
            workItemNext = queryResult;
            if (workItemNext == 0) {
                BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
                Engine.executeHelperVariant385(zombie);
                zombie.onSpecialStateInterrupted();
                return workItemNext;
            }
            PlantOlivePit.spawnDroppedLimb(workItemNext, 1, 1);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (zombie + 1088));
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            timeMgr = zombie + 1088;
            workItemAlt = queryResultNext;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                queryResultAux = ObjectIdManager.getTable(workItemAlt, queryResultAlt);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemAlt = queryResultExtra;
                }
            }
        } else {
            return 0;
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        PlantOlivePit.spawnDroppedLimb(workItemNext, 4, Memory.readUint8(workItemAlt, 145));
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 44)) != 0) {
            timeMgr = WeakRef.resolve(timeMgr);
            Engine.executeHelperVariant203(workItemNext, Memory.readFloat32(timeMgr, 556));
        }
        BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
        Engine.executeHelperVariant385(zombie);
        zombie.onSpecialStateInterrupted();
        return workItemNext;
    }

    static processConcealmintStepFifth(zombie) {
        return (Memory.readUint8((Memory.readInt64(zombie, 568)) + 27)) != 0;
    }

    static processConcealmintStepSixth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processOlivePitStepSixth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 67108864) : ((Memory.readInt32(zombie, 368)) & 4227858431);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processConcealmintStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processOlivePitStepSeventh(zombie, target) {
        let queryResult = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    queryResult = PlantOlivePit.getStaticClassVariant2();
                    isMatch = workItemNext.isInstanceOf(queryResult);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processGridItemSap(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemSap";
            workItemAux = GridItemSap.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 408) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 408, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantOlivePit.registerReflection();
                    }
                    queryResult = FunctionPointer.invoke(workItemSixth)(workItemNext);
                    if ((queryResult & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemExtra != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processGridItemLava(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemLava";
            workItemAux = GridItemLava.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 456) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 456, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantOlivePit.registerReflectionVariant2();
                    }
                    queryResult = FunctionPointer.invoke(workItemSixth)(workItemNext);
                    if ((queryResult & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemExtra != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processGridItemOil(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemOil";
            workItemAux = GridItemOil.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 3576) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 3576, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantOlivePit.registerReflectionVariant6();
                    }
                    queryResult = FunctionPointer.invoke(workItemSixth)(workItemNext);
                    if ((queryResult & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemExtra != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSap", 336);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLava", 336);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("OlivePitProps", 656);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantOlivePit", 112);
        }
    }

    getAsPlantAnimRig_OlivePit(targetPlant) {
        let computedMetric = 0, animRig = 0, queryResult = 0, animRigNext = 0, queryResultNext = 0, animRigAlt = 0, workItemFifth = 0, animRigAux = 0, animRigExtra = 0, isMatch = 0;
        let queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataExtra = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0;
        Memory.writeInt32(this.plant + 156, targetPlant);
        let props = this.getProps();
        result = props;
        workItem = targetPlant - 10;
        workItemNext = this;
        workItemAlt = props;
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (workItem <= 5) {
                        computedMetric = Memory.readInt32(PlantOlivePit.staticDescriptorPrimary + (workItem << 2)) + PlantOlivePit.staticDescriptorPrimary;
                        if (!(computedMetric == 0)) {
                            if (computedMetric == 1) {
                                animRig = Plant.getAnimRig(this.plant);
                                queryResult = animRig.playWalkAnim();
                                return queryResult;
                            }
                            if (computedMetric == 2) return result;
                            if (computedMetric == 3) break stepGuard;
                            if (computedMetric == 4) break stepGuardSecond;
                            if (computedMetric == 5) break stepGuardThird;
                            return result;
                        }
                        animRigNext = Plant.getAnimRig(this.plant);
                        WeakRef.initEmpty(entityWeakRefExtra);
                        WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
                        WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                        PopAnimRig.bindCallbackDelegate(entityWeakRefEighth, entityWeakRefFifth, "onAnimStoppedCallback");
                        PopAnimRig.playClipLooped(animRigNext, PlantOlivePit.staticDescriptorSecondary, 0, entityWeakRefEighth);
                        WeakRef.clear(entityWeakRefEighth);
                        WeakRef.clear(entityWeakRefFifth);
                        queryResultNext = WeakRef.clear(entityWeakRefExtra);
                        result = queryResultNext;
                    }
                    return result;
                }
                timeMgr = TimeManager.getInstance();
                this.chewingEndTime = timeMgr.curTime + Memory.readFloat32(workItemAlt, 456);
                animRigAlt = Plant.getAnimRig(this.plant, (timeMgr.curTime + Memory.readFloat32(workItemAlt, 456)), Memory.readFloat32(workItemAlt, 456));
                timeMgr = animRigAlt;
                if (timeMgr != 0) {
                    workItemFifth = rt_dynamic_cast<PlantAnimRig_OlivePit>timeMgr;
                }
                PlantOlivePit.processOlivePitStepVariant11(Memory.readFloat32(workItemAlt, 456));
                animRigAux = Plant.getAnimRig(this.plant);
                result = animRigAux;
                if ((Memory.readInt32(result, 588)) != 14) {
                    Memory.writeFloat64((result + 588), 7e-323);
                }
                return result;
            }
            animRigExtra = Plant.getAnimRig(this.plant);
            WeakRef.initEmpty(entityWeakRefSeventh);
            WeakRef.copyAssign(entityWeakRefSeventh, this.plant.thisPtr);
            WeakRef.copy(entityWeakRef, entityWeakRefSeventh);
            computedMetricNext = "onAnimStoppedCallback";
            PopAnimRig.bindCallbackDelegate(entityWeakRefSixth, entityWeakRef, computedMetricNext);
            PopAnimRig.playClipLooped(animRigExtra, PlantOlivePit.staticDescriptorTertiary, 0, entityWeakRefSixth);
            WeakRef.clear(entityWeakRefSixth);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefSeventh);
            animRigAux = Plant.getAnimRig(this.plant);
            result = animRigAux;
            if ((Memory.readInt32(result, 588)) != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
            }
            return result;
        }
        this.zombiesEaten = 0;
        workItemAlt = this.plantfoodZombiesToEat;
        timeMgr = this.cachedHandle;
        if (workItemAlt != timeMgr) {
            do {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, workItemAlt);
                isMatch = WeakRef.isValid(entityWeakRefAux);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    queryResultAlt = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                    PlantOlivePit.processOlivePitStepEighth(queryResultAlt, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                }
                WeakRef.clear(entityWeakRefAux);
                workItemAlt = workItemAlt + 8;
            } while (timeMgr != workItemAlt);
            workItemAlt = this.plantfoodZombiesToEat;
            timeMgr = this.cachedHandle;
            if (timeMgr != workItemAlt) {
                do {
                    WeakRef.clear(timeMgr - 8);
                    timeMgr = timeMgr - 8;
                } while (workItemAlt != timeMgr);
            }
        }
        this.cachedHandle = workItemAlt;
        workItem = this.cachedHandleTertiary;
        timeMgr = this.plantfoodZombieSwallowCurves;
        if (workItem != timeMgr) {
            workItemAlt = workItem;
            do {
                result = Memory.readInt64(workItemAlt - 24);
                workItemAlt = workItemAlt - 24;
                if (result != 0) {
                    Memory.writeInt64(workItem - 16, result);
                    Memory.release(result);
                }
                workItem = workItemAlt;
            } while (timeMgr != workItem);
        }
        this.cachedHandleTertiary = timeMgr;
        let isMatchNext = WeakRef.isValid(this.zombieToEat);
        workItemAlt = this.zombieToEat;
        if ((isMatchNext & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            queryResultAux = WeakRef.copyAssign(entityWeakRefNext, workItemAlt);
            PlantOlivePit.processOlivePitStepEighth(queryResultAux, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
        }
        this.getProjectileSpawnOffset(1, localDataAux);
        entityWeakRefAux = 0;
        localDataExtra = 0;
        PlantOlivePit.processCactusStep(entityWeakRefAux, 2, localDataAux);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        workItemAlt = workItem - timeMgr;
        stepGuardFourth: {
            if (workItemAlt != 0) {
                workItemExtra = workItemAlt >> 3;
                if ((workItemExtra >> 61) != 0) break stepGuardFourth;
                allocatedBuffer = Memory.allocate(workItemAlt);
                localDataAlt = allocatedBuffer + (workItemExtra << 3);
                workItemAux = allocatedBuffer;
                if (workItemAlt >= 1) {
                    Memory.copy(workItemAux, timeMgr, workItemAlt);
                    localDataNext = workItemAux + workItemAlt;
                }
            }
            this.processOlivePitStepVariant12(localData);
            result = localData;
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
            }
            result = entityWeakRefAux;
            if (result != 0) {
                localDataExtra = result;
                queryResultExtra = Memory.release(result);
                result = queryResultExtra;
            }
            return result;
        }
        RuntimeError.throwLengthError(localData);
    }

    static processOlivePitStepEighth(target) {
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(target);
        Zombie.setInvulnerableDuringIntro(resolvedEntity, 0);
        resolvedEntity = WeakRef.resolve(target);
        let computedMetric = resolvedEntity.hasCustomSplashDamage();
        if ((computedMetric & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            PlantOlivePit.playLimbsPopSound(resolvedEntity, 1);
        }
        resolvedEntity = WeakRef.resolve(target);
        resolvedEntity.isActionReadyToFire(1, (((resolvedEntity.gridCol) >> 2) & 1));
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) | 4));
        resolvedEntity = WeakRef.resolve(target);
        entityWeakRef = 0;
        Memory.fill((entityWeakRef + 24), 0, 100);
        resolvedEntity.executeMeleeOrSpecialAction(entityWeakRef);
        if (resolvedEntity != 0) {
            workItem = localDataExtra;
            if (workItem != resolvedEntity) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (resolvedEntity != workItem);
                result = localDataAux;
            } else {
                result = resolvedEntity;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            Memory.release(result);
        }
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(target, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<OlivePitProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processOlivePitStepVariant9(target) {
        let isMatchNext = 0, isMatchAlt = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSeventh = 0, entityWeakRef = 0;
        let queryResultSixth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemExtra = 0;
        let isMatch = WeakRef.areEqual(target, this.zombieToEat);
        workItemAux = target;
        resolvedEntity = this;
        if ((isMatch & 1) == 0) {
            resolvedEntityNext = this.plantfoodZombiesToEat;
            workItemExtra = this.cachedHandle;
            if (resolvedEntityNext != workItemExtra) {
                do {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, resolvedEntityNext);
                    isMatchNext = WeakRef.areEqual(target, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    if ((isMatchNext & 1) != 0) {
                        workItem = 0;
                        return (workItem) & 1;
                    }
                    resolvedEntityNext = resolvedEntityNext + 8;
                } while (workItemExtra != resolvedEntityNext);
            }
            isMatchAlt = WeakRef.isValid(target);
            if ((isMatchAlt & 1) != 0) {
                resolvedEntityNext = WeakRef.resolve(target);
                queryResult = Engine.executeHelperVariant396(resolvedEntityNext);
                if ((queryResult & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(target);
                    queryResultNext = Engine.executeHelperVariant384(resolvedEntityNext);
                    if ((queryResultNext & 1) != 0) {
                        resolvedEntityNext = WeakRef.resolve(target);
                        workItemNext = resolvedEntityNext.entityFlags;
                        workItemAlt = Memory.readInt32(this.plant + 36);
                        if (!((workItemAlt & BitUtils.bitMask(1)) != 0) || !(((workItemNext) & 1) != 0)) {
                            workItem = 0;
                            if (((workItemAlt) & 1) == 0) return ((workItem) & 1);
                            if (((workItemNext) & BitUtils.bitMask(1)) == 0) return ((workItem) & 1);
                        }
                        resolvedEntityNext = WeakRef.resolve(target);
                        if (((Memory.readUint8(resolvedEntityNext, 371)) & BitUtils.bitMask(1)) == 0) {
                            resolvedEntityNext = WeakRef.resolve(target);
                            queryResultAlt = Zombie.isDyingOrDead(resolvedEntityNext);
                            if ((queryResultAlt & 1) == 0) {
                                resolvedEntityNext = WeakRef.resolve(target);
                                queryResultAux = Engine.executeHelperVariant382(resolvedEntityNext);
                                if ((queryResultAux & 1) == 0) {
                                    resolvedEntityNext = WeakRef.resolve(target);
                                    queryResultExtra = Engine.executeHelperVariant397(resolvedEntityNext);
                                    if ((queryResultExtra & 1) == 0) {
                                        resolvedEntityNext = WeakRef.resolve(target);
                                        queryResultFifth = Zombie.hasSecondaryEatTarget(resolvedEntityNext);
                                        if ((queryResultFifth & 1) == 0) {
                                            this.getProps();
                                            resolvedEntityNext = queryResultSixth;
                                            resolvedEntity = WeakRef.resolve(target);
                                            queryResultSeventh = PlantOlivePit.processBrambleBushStepVariant28((resolvedEntity + 464), workItemAux);
                                            workItem = queryResultSeventh ^ 1;
                                            return (workItem) & 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    processOlivePitStepVariant10(target) {
        let queryResult = 0, animRig = 0, queryResultNext = 0, computedMetricFifth = 0, props = 0, queryResultAlt = 0;
        let result = 0, timeMgr = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, targetX = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, localDataSixth = 0;
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        timeMgr = target;
        if ((result & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            queryResult = WeakRef.copyAssign(entityWeakRef, target);
            PlantOlivePit.processOlivePitStepVariant13(queryResult, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            Memory.writeInt32(this.plant + 156, 12);
            this.getProps();
            WeakRef.copyAssign(this.zombieToEat, target);
            localDataExtra = 0;
            resolvedEntity = WeakRef.resolve(target);
            animRig = Zombie.getAnimRig(resolvedEntity);
            animRig.updateAnimRig(localDataExtra);
            resolvedEntity = WeakRef.resolve(target);
            targetX = resolvedEntity.positionX;
            localDataAux = resolvedEntity.positionZ;
            queryResultNext = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0);
            computedMetricExtra = queryResultNext;
            computedMetricAlt = Memory.readFloat32(localDataFifth);
            resolvedEntity = WeakRef.resolve(target);
            computedMetricFifth = timeMgr.hasCustomSplashDamage();
            localDataNext = 0;
            localDataAlt = 0;
            computedMetricAux = ((computedMetricFifth & 1) != 0) ? 0.3 : 0.9;
            timeMgr = TimeManager.getInstance();
            PlantOlivePit.processOlivePitStep(localDataNext, targetX, timeMgr.curTime);
            props = this.getProps();
            computedMetric = simd_scvtf(computedMetricAlt);
            localDataSixth = targetX;
            Memory.writeFloat32(localData, (Memory.readFloat32(localDataAux) - ((computedMetricNext * computedMetric) * computedMetricAux)));
            PlantOlivePit.processOlivePitStepSecondary(localDataNext, targetX, localDataSixth, 1, Memory.readFloat32(props, 640), (Memory.readFloat32(localDataAux) - ((computedMetricNext * computedMetric) * computedMetricAux)), Memory.readFloat32(localDataAux));
            result = this.zombieSwallowCurve;
            if (result != localDataNext) {
                PlantOlivePit.processOlivePitStepFifth(result, localDataNext, localDataAlt);
            }
            result = localDataNext;
            if (result != 0) {
                localDataAlt = result;
                queryResultAlt = Memory.release(result);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processOlivePitStepVariant11(zombie, duration) {
        let timeMgr = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 1060, Number.MAX_VALUE);
        let queryResult = Engine.executeHelperVariant298(zombie, PlantOlivePit.staticDescriptorPrimary);
        let queryResultNext = Engine.executeHelperVariant298(zombie, PlantOlivePit.staticDescriptorSecondary);
        computedMetric = duration - queryResult;
        if (computedMetric > queryResultNext) {
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(zombie, 1060, (computedMetric + timeMgr.curTime));
        }
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantOlivePit.staticDescriptorTertiary));
        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResultAlt = PopAnimRig.playClip(zombie, PlantOlivePit.staticDescriptorSecondary, 0, localDataNext);
        return queryResultAlt;
    }

    static processOlivePitStepVariant12(zombie, target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, animRig = 0, allocatedBuffer = 0, props = 0, propsNext = 0, queryResultAux = 0;
        let allocatedBufferNext = 0, computedMetricExtra = 0, queryResultExtra = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, targetX = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        computedMetric = zombie;
        workItemNext = Memory.readInt64(target);
        stepGuard: {
            if (workItemNext != Memory.readInt64(target, 8)) {
                localData = zombie + 80;
                workItemAlt = zombie + 32;
                workItemFifth = 0;
                workItemSixth = TimeMgr.ClassDescriptor;
                computedMetricAlt = 1.0;
                do {
                    typeDirectory = Memory.readInt64(workItemNext + (workItemFifth << 3));
                    if (typeDirectory != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = typeDirectory.isInstanceOf(rtClass);
                        computedMetric = isMatch;
                        if ((computedMetric & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, (typeDirectory + 8));
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                            queryResult = PlantOlivePit.processOlivePitStepVariant9(zombie, entityWeakRefAux);
                            WeakRef.clear(entityWeakRefAux);
                            queryResultNext = WeakRef.clear(entityWeakRefNext);
                            computedMetric = queryResultNext;
                            workItemAux = typeDirectory + 8;
                            if ((queryResult & 1) != 0) {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, workItemAux);
                                WeakRef.initEmpty(entityWeakRefAlt);
                                queryResultAlt = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                                PlantOlivePit.processOlivePitStepVariant13(queryResultAlt, entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefNext);
                                localDataFifth = 0;
                                animRig = Zombie.getAnimRig(typeDirectory);
                                animRig.updateAnimRig(localDataFifth);
                                targetX = typeDirectory.positionX;
                                entityWeakRefNext = 0;
                                localDataAlt = 0;
                                localDataAux = Memory.readInt64((Memory.readInt64(zombie, 8)) + 24);
                                localDataExtra = Memory.readInt32((Memory.readInt64(zombie, 8)) + 32);
                                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                                if (typeDirectory == 0) {
                                    allocatedBuffer = Memory.allocate(104);
                                    Memory.fill(allocatedBuffer, 0, 104);
                                    Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                                    Memory.writeInt64(allocatedBuffer, workItemSixth);
                                    typeDirectory = allocatedBuffer;
                                }
                                PlantOlivePit.processOlivePitStep(entityWeakRefNext, targetX, typeDirectory.entityFlags);
                                props = PlantOlivePit.getProps(zombie);
                                PlantOlivePit.processOlivePitStepSecondary(entityWeakRefNext, targetX, localDataAux, 1, Memory.readFloat32(props, 644));
                                propsNext = PlantOlivePit.getProps(zombie);
                                queryResultAux = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), computedMetricAux);
                                Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataExtra) - (queryResultAux * localDataSixth)));
                                PlantOlivePit.processOlivePitStepSecondary(entityWeakRefNext, localDataAux, entityWeakRef, 1, Memory.readFloat32(propsNext, 648), localDataSixth);
                                typeDirectory = zombie.renderScale;
                                if (typeDirectory != zombie.facingDirection) {
                                    Memory.writeInt64(typeDirectory, 8, 0);
                                    Memory.writeInt64(typeDirectory, 16, 0);
                                    Memory.writeInt64(typeDirectory, 0);
                                    computedMetric = localDataAlt - entityWeakRefNext;
                                    if (computedMetric != 0) {
                                        computedMetricNext = (computedMetric >> 2) * 10248191152060862009;
                                        if (computedMetricNext >= (512409557603043101)) break stepGuard;
                                        allocatedBufferNext = Memory.allocate(computedMetric);
                                        Memory.writeInt64(typeDirectory, allocatedBufferNext);
                                        Memory.writeInt64(typeDirectory, 8, allocatedBufferNext);
                                        Memory.writeInt64(typeDirectory, 16, (allocatedBufferNext + (computedMetricNext * 36)));
                                        workItem = localDataAlt - entityWeakRefNext;
                                        workItemExtra = allocatedBufferNext;
                                        if (workItem >= 1) {
                                            computedMetricExtra = (workItem * (16397105843297379215)) >> 64;
                                            Memory.copy(workItemExtra);
                                            Memory.writeInt64(typeDirectory, 8, (workItemExtra + ((computedMetricExtra >> 5) * 36)));
                                        }
                                    }
                                    Memory.writeInt64(zombie, 88, (zombie.renderScale + 24));
                                } else {
                                    PlantOlivePit.processOlivePitStepVariant15(localData, entityWeakRefNext);
                                }
                                WeakRef.initEmpty(entityWeakRefExtra);
                                WeakRef.copyAssign(entityWeakRefExtra, workItemAux);
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
                                computedMetric = zombie.gridCol;
                                if (computedMetric < (zombie.prevPositionX)) {
                                    WeakRef.copyHandle(computedMetric, entityWeakRef);
                                    Memory.writeInt64(zombie, 40, (zombie.gridCol + 8));
                                } else {
                                    Engine.executeHelperVariant120(workItemAlt, entityWeakRef);
                                }
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefExtra);
                                computedMetric = entityWeakRefNext;
                                if (computedMetric != 0) {
                                    localDataAlt = computedMetric;
                                    queryResultExtra = Memory.release(computedMetric);
                                    computedMetric = queryResultExtra;
                                }
                            }
                        }
                    }
                    workItemNext = Memory.readInt64(target);
                    workItemFifth = workItemFifth + 1;
                } while (((Memory.readInt64(target, 8) - workItemNext) >> 3) > workItemFifth);
            }
            return computedMetric;
        }
        RuntimeError.throwLengthError(typeDirectory);
    }

    static processOlivePitStepVariant13(target) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        resolvedEntityNext = queryResultAux;
        resolvedEntity = WeakRef.resolve(target);
        PlantOlivePit.processConcealmintStepFifth(resolvedEntityNext);
        localDataAlt = 0;
        localData = 0;
        localDataNext = 0;
        resolvedEntityAlt = queryResultExtra;
        resolvedEntityNext = WeakRef.resolve(target);
        let isMatchNext = Zombie.hasCondition(resolvedEntityAlt, "suncarrier50");
        if ((isMatchNext & 1) != 0) {
            entityWeakRef = 54;
            workItem = localData;
            workItemNext = 54;
            if (workItem < localDataNext) {
                Memory.writeInt32(workItem, (workItemNext));
                localData = workItem + 4;
            } else {
                PlantOlivePit.processConcealmintStepSeventh(localDataAlt, entityWeakRef);
            }
        }
        resolvedEntityAlt = WeakRef.resolve(target);
        let isMatchAlt = Zombie.hasCondition(resolvedEntityAlt, "suncarrier100");
        if ((isMatchAlt & 1) != 0) {
            entityWeakRef = 55;
            workItem = localData;
            workItemNext = 55;
            if (workItem < localDataNext) {
                Memory.writeInt32(workItem, (workItemNext));
                localData = workItem + 4;
            } else {
                PlantOlivePit.processConcealmintStepSeventh(localDataAlt, entityWeakRef);
            }
        }
        resolvedEntityAlt = WeakRef.resolve(target);
        let isMatchAux = Zombie.hasCondition(resolvedEntityAlt, "suncarrier250");
        if ((isMatchAux & 1) != 0) {
            entityWeakRef = 53;
            workItem = localData;
            workItemNext = 53;
            if (workItem < localDataNext) {
                Memory.writeInt32(workItem, (workItemNext));
                localData = workItem + 4;
            } else {
                PlantOlivePit.processConcealmintStepSeventh(localDataAlt, entityWeakRef);
            }
        }
        resolvedEntityAlt = WeakRef.resolve(target);
        let isMatchExtra = Zombie.hasCondition(resolvedEntityAlt, "potionspeed1");
        if ((isMatchExtra & 1) != 0) {
            entityWeakRef = 14;
            workItem = localData;
            workItemNext = 14;
            if (workItem < localDataNext) {
                Memory.writeInt32(workItem, (workItemNext));
                localData = workItem + 4;
            } else {
                PlantOlivePit.processConcealmintStepSeventh(localDataAlt, entityWeakRef);
            }
        }
        resolvedEntityAlt = WeakRef.resolve(target);
        let isMatchFifth = Zombie.hasCondition(resolvedEntityAlt, "potionspeed2");
        if ((isMatchFifth & 1) != 0) {
            entityWeakRef = 15;
            workItem = localData;
            workItemNext = 15;
            if (workItem < localDataNext) {
                Memory.writeInt32(workItem, (workItemNext));
                localData = workItem + 4;
            } else {
                PlantOlivePit.processConcealmintStepSeventh(localDataAlt, entityWeakRef);
            }
        }
        resolvedEntityAlt = WeakRef.resolve(target);
        let isMatchSixth = Zombie.hasCondition(resolvedEntityAlt, "potionspeed3");
        if ((isMatchSixth & 1) != 0) {
            entityWeakRef = 16;
            workItem = localData;
            workItemNext = 16;
            if (workItem < localDataNext) {
                Memory.writeInt32(workItem, (workItemNext));
                localData = workItem + 4;
            } else {
                PlantOlivePit.processConcealmintStepSeventh(localDataAlt, entityWeakRef);
            }
        }
        resolvedEntityAlt = WeakRef.resolve(target);
        let isMatchSeventh = Zombie.hasCondition(resolvedEntityAlt, "potiontoughness1");
        if ((isMatchSeventh & 1) != 0) {
            entityWeakRef = 17;
            workItem = localData;
            workItemNext = 17;
            if (workItem < localDataNext) {
                Memory.writeInt32(workItem, (workItemNext));
                localData = workItem + 4;
            } else {
                PlantOlivePit.processConcealmintStepSeventh(localDataAlt, entityWeakRef);
            }
        }
        resolvedEntityAlt = WeakRef.resolve(target);
        let isMatchEighth = Zombie.hasCondition(resolvedEntityAlt, "potiontoughness2");
        if ((isMatchEighth & 1) != 0) {
            entityWeakRef = 18;
            workItem = localData;
            workItemNext = 18;
            if (workItem < local_x9) {
                Memory.writeInt32(workItem, (workItemNext));
                localData = workItem + 4;
            } else {
                PlantOlivePit.processConcealmintStepSeventh(localDataAlt, entityWeakRef);
            }
        }
        resolvedEntityAlt = WeakRef.resolve(target);
        let isMatchNinth = Zombie.hasCondition(resolvedEntityAlt, "potiontoughness3");
        if ((isMatchNinth & 1) != 0) {
            entityWeakRef = 19;
            workItem = localData;
            workItemNext = 19;
            if (workItem < localDataNext) {
                Memory.writeInt32(workItem, (workItemNext));
                localData = workItem + 4;
            } else {
                PlantOlivePit.processConcealmintStepSeventh(localDataAlt, entityWeakRef);
            }
        }
        resolvedEntityAlt = WeakRef.resolve(target);
        PlantOlivePit.processConcealmintStepFourth(resolvedEntityAlt);
        resolvedEntityAlt = WeakRef.resolve(target);
        Engine.executeHelperVariant394(resolvedEntityAlt, ((resolvedEntityNext) & 1));
        resolvedEntityNext = WeakRef.resolve(target);
        Zombie.applyCondition(resolvedEntityNext, "stun", 0, Number.MAX_VALUE, 0.0);
        computedMetric = Number.MAX_VALUE;
        shouldJumpFirst = false;
        shouldJumpSecond = false;
        if (localData == localDataAlt) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            resolvedEntityNext = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultFifth;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntityNext = queryResultSixth;
                }
            }
        } else {
            resolvedEntityAlt = 0;
            do {
                resolvedEntityNext = WeakRef.resolve(target);
                Zombie.applyCondition(resolvedEntityNext, Memory.readInt32(localDataAlt + (resolvedEntityAlt << 2)), 0, computedMetricNext, 0.0);
                resolvedEntityAlt = resolvedEntityAlt + 1;
            } while (((localData - localDataAlt) >> 2) > resolvedEntityAlt);
            shouldJumpSecond = true;
        }
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(resolvedEntityNext, 368, ((Memory.readInt32(resolvedEntityNext, 368)) | EngineGlobals.staticSlot10));
        resolvedEntityNext = WeakRef.resolve(target);
        Zombie.refreshRowAttachment(resolvedEntityNext, 1);
        resolvedEntityNext = WeakRef.resolve(target);
        Zombie.setInvulnerableDuringIntro(resolvedEntityNext, 1);
        resolvedEntityNext = WeakRef.resolve(target);
        PlantOlivePit.processConcealmintStepSixth(resolvedEntityNext, 1);
        resolvedEntityNext = WeakRef.resolve(target);
        PlantOlivePit.processOlivePitStepSixth(resolvedEntityNext, 1);
        resolvedEntityNext = WeakRef.resolve(target);
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) | 2));
        result = localDataAlt;
        if (result != 0) {
            localData = result;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    processOlivePitStepVariant14(target) {
        let board = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultTenth = 0, queryResultEighth = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, timeMgr = 0, resolvedEntity = 0, timeMgrNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0;
        let props = this.getProps();
        workItemNext = props;
        timeMgr = this;
        resolvedEntity = target;
        timeMgrNext = TimeManager.getInstance();
        this.nextOilSpitTime = timeMgrNext.curTime + Memory.readFloat32(workItemNext, 568);
        let queryResult = PlantOlivePit.processElectricCurrantStepVariant38((timeMgrNext.curTime + Memory.readFloat32(workItemNext, 568)), Memory.readFloat32(workItemNext, 568));
        result = queryResult;
        stepGuard: {
            if ((result & 1) == 0) {
                board = Board.getCurrent();
                result = board;
                computedMetric = Memory.readInt32(target);
                if ((computedMetric & BitUtils.bitMask(31)) == 0) {
                    if ((computedMetric) < (Memory.readInt32(result, 216))) {
                        workItem = Memory.readInt32(target, 4);
                        if ((workItem & BitUtils.bitMask(31)) == 0) {
                            if ((workItem) < (Memory.readInt32(result, 220))) {
                                computedMetric = Memory.readInt32(((result + (computedMetric * 20)) + (workItem << 2)) + 512);
                                if (computedMetric != 0) {
                                    if ((computedMetric) != 3) {
                                        queryResultNext = PlantOlivePit.processButtercupStepSecondary(result, target);
                                        result = queryResultNext;
                                        if ((result & 1) == 0) {
                                            queryResultAlt = PlantOlivePit.processOlivePitStepSeventh(Memory.readInt32(target), Memory.readInt32(target, 4));
                                            result = queryResultAlt;
                                            if (result == 0) {
                                                queryResultAux = PlantOlivePit.processGridItemSap(Memory.readInt32(target), Memory.readInt32(target, 4));
                                                queryResultExtra = PlantOlivePit.processGridItemLava((Memory.readInt32(target)), Memory.readInt32(target, 4));
                                                queryResultFifth = PlantOlivePit.processGridItemOil((Memory.readInt32(target)), Memory.readInt32(target, 4));
                                                result = queryResultFifth;
                                                timeMgrNext = queryResultAux;
                                                if (queryResultExtra == 0) break stepGuard;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            return result;
        }
        if (result != 0) {
            if ((Memory.readInt32(result, 324)) == 5) return result;
            workItemNext = Memory.readInt32(workItemNext, 588);
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(result, 332, (workItemNext));
            Memory.writeInt32(result, 320, (BitUtils.toInt32Bits(timeMgr.curTime)));
            queryResultSixth = PlantOlivePit.startSpawnFinished(result, 2);
            return queryResultSixth;
        }
        if (timeMgrNext != 0) {
            timeMgrNext.getPlantTargetGroupMask();
        }
        let boardNext = Board.getCurrent();
        let queryResultSeventh = Engine.executeHelperVariant348(boardNext, (workItemNext + 544), Memory.readInt32(target), Memory.readInt32(target, 4));
        Memory.writeInt32(queryResultSeventh, 36, (Memory.readInt32(this.plant + 36)));
        timeMgrNext = queryResultEighth;
        resolvedEntity = WeakRef.resolve(this.plant + 272);
        Engine.executeHelperVariant66(localDataNext, (timeMgrNext + 120));
        let queryResultNinth = this.plant.enterPoweredState();
        Engine.executeHelperVariant66(localDataAux, localDataNext);
        Memory.writeFloat32(resolvedEntity, 328, queryResultNinth);
        Memory.writeInt32(resolvedEntity, 332, (Memory.readInt32(workItemNext, 588)));
        result = resolvedEntity + 336;
        workItemNext = Memory.readInt32(workItemNext, 592);
        if (localDataAux != result) {
            Engine.executeHelperVariant85(result, localDataAux, localData);
        }
        Memory.writeInt32(resolvedEntity, 360, (workItemNext));
        if (workItemNext != 0) {
            computedMetric = localData;
            if (computedMetric != workItemNext) {
                timeMgr = computedMetric;
                do {
                    timeMgr = timeMgr - 24;
                    if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 8));
                    }
                    computedMetric = timeMgr;
                } while (workItemNext != computedMetric);
                result = localDataAux;
            } else {
                result = workItemNext;
            }
            Memory.release(result);
        }
        if (workItemNext != 0) {
            computedMetric = localDataAlt;
            if (computedMetric != workItemNext) {
                timeMgr = computedMetric;
                do {
                    timeMgr = timeMgr - 24;
                    if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                        Memory.release(Memory.readInt64(computedMetric - 8));
                    }
                    computedMetric = timeMgr;
                } while (workItemNext != computedMetric);
                result = localDataNext;
                Memory.release(result);
                queryResultTenth = WeakRef.clear(entityWeakRef);
                return queryResultTenth;
            }
            result = workItemNext;
            Memory.release(result);
        }
        queryResultTenth = WeakRef.clear(entityWeakRef);
        return queryResultTenth;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_OlivePit", 1064);
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemOil", 368);
        }
    }

    static startSpawnFinished(zombie, target) {
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, localDataFifth = 0, entityWeakRefTenth = 0, local_m38 = 0, local_m68 = 0, local_ma8 = 0, local_mb8 = 0, local_mc0 = 0;
        result = zombie;
        workItem = target;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (workItem != 1) {
                    if ((workItem) != 4) {
                        if ((workItem) != 2) {
                            Memory.writeInt32(zombie, 324, (workItem));
                            return result;
                        }
                        WeakRef.initEmpty(entityWeakRefNinth);
                        WeakRef.copyAssign(entityWeakRefNinth, (zombie + 312));
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNinth, entityWeakRefSeventh);
                        isMatch = WeakRef.isNull(entityWeakRefSeventh);
                        resolvedEntity = queryResult;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultNext = WeakRef.getTableId(entityWeakRefSeventh);
                        queryResultNinth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                        result = queryResultNinth;
                        if (result == 0) break stepGuard;
                        queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRefSeventh);
                        resolvedEntity = queryResultTenth;
                        break stepGuardSecond;
                    }
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (zombie + 312));
                    queryResultAlt = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefAlt, entityWeakRefSeventh);
                    isMatchNext = WeakRef.isNull(entityWeakRefSeventh);
                    resolvedEntity = queryResultAlt;
                    if ((isMatchNext & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAux = WeakRef.getTableId(entityWeakRefSeventh);
                        queryResultSlot11 = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                        result = queryResultSlot11;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRefSeventh);
                            resolvedEntity = queryResultSlot12;
                        }
                    }
                } else {
                    resolvedEntity = WeakRef.resolve(zombie + 312);
                    entityWeakRefSeventh = 0;
                    localDataNext = 0;
                    entityWeakRefSeventh = 18;
                    localDataExtra = 0;
                    localDataAlt = 110;
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.copyAssign(entityWeakRefExtra, (zombie + 8));
                    WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                    PopAnimRig.bindCallbackDelegate(local_mc0, entityWeakRefFifth, "onSpawnFinished");
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, local_mc0);
                    if ((local_mb8 & 1) != 0) {
                        Memory.release(local_ma8);
                    }
                    WeakRef.clear(local_mc0);
                    WeakRef.clear(entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefExtra);
                    queryResultExtra = PlantOlivePit.processOlivePitStepTertiary(zombie);
                    result = queryResultExtra;
                    if ((result & 1) != 0) {
                        PlantOlivePit.processLinkedEffect(zombie, entityWeakRefAux);
                        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                        entityWeakRefSeventh = 0;
                        localDataNext = 0;
                        entityWeakRefSeventh = 18;
                        localDataExtra = 0;
                        localDataAlt = 110;
                        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        PopAnimRig.playClip(resolvedEntity, entityWeakRefSeventh, 0, localData);
                        queryResultFifth = WeakRef.clear(entityWeakRefAux);
                        result = queryResultFifth;
                    }
                    workItem = 1;
                    Memory.writeInt32(zombie, 324, (workItem));
                    return result;
                    resolvedEntity = 0;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    WeakRef.clear(entityWeakRefSeventh);
                    entityWeakRefSeventh = 0;
                    localDataNext = 0;
                    localDataExtra = 0;
                    entityWeakRefSeventh = 20;
                    localDataAlt = 13166;
                    localDataAux = 0;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (zombie + 8));
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                    computedMetric = "onDeathFinished";
                    PopAnimRig.bindCallbackDelegate(entityWeakRefTenth, entityWeakRefNext, computedMetric);
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultSixth = PlantOlivePit.processOlivePitStepTertiary(zombie);
                    result = queryResultSixth;
                    if ((result & 1) != 0) {
                        PlantOlivePit.processLinkedEffect(zombie, entityWeakRefEighth);
                        resolvedEntity = WeakRef.resolve(entityWeakRefEighth);
                        entityWeakRefSeventh = 0;
                        localDataNext = 0;
                        entityWeakRefSeventh = 20;
                        localDataAlt = 13166;
                        localDataExtra = 0;
                        localDataAux = 0;
                        localDataFifth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        PopAnimRig.playClip(resolvedEntity, entityWeakRefSeventh, 0, localDataFifth);
                        queryResultSeventh = WeakRef.clear(entityWeakRefEighth);
                        result = queryResultSeventh;
                    }
                    workItem = 4;
                    Memory.writeInt32(zombie, 324, (workItem));
                    return result;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                resolvedEntity = 0;
            }
        }
        WeakRef.clear(entityWeakRefSeventh);
        entityWeakRefSeventh = 0;
        localDataNext = 0;
        entityWeakRefSeventh = 20;
        localDataExtra = 0;
        localDataAlt = 12910;
        localDataAux = 0;
        local_m38 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(resolvedEntity, entityWeakRefSeventh, 0, local_m38);
        workItemNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        WeakRef.clear(entityWeakRefNinth);
        let queryResultSlot13 = PlantOlivePit.processOlivePitStepTertiary(zombie);
        result = queryResultSlot13;
        if ((result & 1) != 0) {
            PlantOlivePit.processLinkedEffect(zombie, entityWeakRefSixth);
            resolvedEntity = WeakRef.resolve(entityWeakRefSixth);
            entityWeakRefSeventh = 0;
            localDataNext = 0;
            localDataExtra = 0;
            entityWeakRefSeventh = 20;
            localDataAlt = 12910;
            localDataAux = 0;
            local_m68 = workItemNext + 16;
            PopAnimRig.playClipWithCallback(resolvedEntity, entityWeakRefSeventh, 0, local_m68);
            queryResultEighth = WeakRef.clear(entityWeakRefSixth);
            result = queryResultEighth;
        }
        workItem = 3;
        Memory.writeInt32(zombie, 324, (workItem));
        return result;
    }

    static processOlivePitStepVariant15(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, computedMetricFifth = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetricExtra = 0;
        let localData = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = 12297829382473034411;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = zombie;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        workItemExtra = target;
        workItemSeventh = Memory.readInt64(zombie, 8);
        workItemEighth = 768614336404564650;
        stepGuardSecond: {
            if (computedMetric <= workItemEighth) {
                computedMetricNext = ((Memory.readInt64(zombie, 16) - workItemAlt) >> 3) * computedMetricNext;
                stepGuard: {
                    if (computedMetricNext <= (384307168202282324)) {
                        workItemEighth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                        if (workItemEighth == 0) {
                            result = 0;
                            break stepGuard;
                        }
                    }
                    allocatedBuffer = Memory.allocate((workItemEighth + (workItemEighth << 1)) << 3);
                    result = allocatedBuffer;
                }
                Memory.writeInt64((result + (computedMetricAux * 24)) + 8, 0);
                Memory.writeInt64((result + (computedMetricAux * 24)) + 16, 0);
                Memory.writeInt64((result + (computedMetricAux * 24)), 0);
                computedMetricAlt = result + (computedMetricAux * 24);
                workItemExtra = Memory.readInt64(target, 8) - Memory.readInt64(target);
                workItemFifth = Memory.readInt64(target);
                if (workItemExtra != 0) {
                    localData = result;
                    computedMetricExtra = (workItemExtra >> 2) * 10248191152060862009;
                    if (computedMetricExtra >= (512409557603043101)) break stepGuardSecond;
                    allocatedBufferNext = Memory.allocate(workItemExtra);
                    Memory.writeInt64(((localData + (computedMetricAux * 24)) + 8), allocatedBufferNext);
                    Memory.writeInt64(computedMetricAlt, allocatedBufferNext);
                    Memory.writeInt64(((localData + (computedMetricAux * 24)) + 8) + 8, (allocatedBufferNext + (computedMetricExtra * 36)));
                    result = localData;
                    computedMetricAux = (localData + (computedMetricAux * 24)) + 8;
                    workItemSixth = allocatedBufferNext;
                    if (workItemExtra >= 1) {
                        computedMetricFifth = (workItemExtra * (16397105843297379215)) >> 64;
                        Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                        Memory.writeInt64(computedMetricAux, (workItemSixth + ((computedMetricFifth >> 5) * 36)));
                        result = localData;
                    }
                }
                computedMetric = result + (workItemEighth * 24);
                computedMetricNext = computedMetricAlt + 24;
                if (workItemSeventh != workItemAlt) {
                    workItem = 0;
                    workItemNext = workItemAlt - workItemSeventh;
                    do {
                        Memory.writeInt64((computedMetricAlt + workItem) - 16, 0);
                        Memory.writeInt64((computedMetricAlt + workItem) - 8, 0);
                        Memory.writeInt64((computedMetricAlt + workItem) - 24, 0);
                        Memory.writeBlock128((computedMetricAlt + workItem) - 24, Memory.readBlock128((workItemSeventh + workItem) - 24));
                        Memory.writeInt64((computedMetricAlt + workItem) - 8, Memory.readInt64((workItemSeventh + workItem) - 8));
                        Memory.writeInt64((workItemSeventh + workItem) - 24, 0);
                        Memory.writeInt64((workItemSeventh + workItem) - 16, 0);
                        Memory.writeInt64((workItemSeventh + workItem) - 8, 0);
                        workItem = workItem - 24;
                    } while (workItemNext != workItem);
                    Memory.writeInt64(zombie, (computedMetricAlt + workItem));
                    Memory.writeInt64(zombie, 8, computedMetricNext);
                    Memory.writeInt64(zombie, 16, computedMetric);
                    workItemNext = Memory.readInt64(zombie, 8);
                    workItemAlt = Memory.readInt64(zombie);
                    if (workItemNext != workItemAlt) {
                        workItemAux = workItemNext;
                        do {
                            result = Memory.readInt64(workItemAux - 24);
                            workItemAux = workItemAux - 24;
                            if (result != 0) {
                                Memory.writeInt64(workItemNext - 16, result);
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                            workItemNext = workItemAux;
                        } while (workItemAlt != workItemNext);
                    }
                    if (workItemAlt == 0) {
                        return result;
                    }
                    return Memory.release(workItemAlt);
                }
                Memory.writeInt64(zombie, computedMetricAlt);
                Memory.writeInt64(zombie, 8, computedMetricNext);
                Memory.writeInt64(zombie, 16, computedMetric);
                if (workItemAlt != 0) return Memory.release(workItemAlt);
                return result;
            }
            RuntimeError.throwLengthError(zombie);
        }
        RuntimeError.throwLengthError(computedMetricAlt);
    }

    static getStaticClassVariant2() {
        if (!GridItemSliderTile._cachedRtClass) {
            GridItemSliderTile._cachedRtClass = RtClass.create("GridItemSliderTile", PlantFramework.getStaticClass());
            GridItemSliderTile.registerReflection();
        }
        return GridItemSliderTile._cachedRtClass;
    }

    static processBrambleBushStepVariant28(zombie, target) {
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let workItemNext = 0, targetX = 0;
        workItemNext = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemNext) {
            do {
                queryResult = Engine.executeHelperVariant819((((Memory.readUint8(workItemNext)) & 1) == 0) ? (workItemNext + 1) : Memory.readInt64(workItemNext, 16));
                isMatch = target.isInstanceOf(queryResult);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    workItemNext = workItemNext + 24;
                    if (targetX != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            targetX = zombie.positionX;
            workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
            return workItem;
        }
        workItemNext = targetX;
        workItem = ((targetX != workItemNext) ^ ((Memory.readInt32(zombie, 8)) == 0)) ^ 1;
        return workItem;
    }

    static processElectricCurrantStepVariant38() {
        let boardNext = 0, rtClass = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        let board = Board.getCurrent();
        if (board != 0) {
            boardNext = Board.getCurrent();
            rtClass = PlantOlivePit.getStaticClass();
            queryResult = Engine.executeHelperVariant334(Memory.readInt64(boardNext, 992), rtClass);
            if (queryResult != 0) {
                queryResultNext = PlantOlivePit.processChilibeanStepSixth();
                workItem = queryResultNext ^ 1;
                return (workItem) & 1;
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

}
