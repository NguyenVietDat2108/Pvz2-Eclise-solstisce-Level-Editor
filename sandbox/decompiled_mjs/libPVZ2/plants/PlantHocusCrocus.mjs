/**
 * PlantHocusCrocus extends PlantFramework
 * Hierarchy: PlantHocusCrocus -> PlantFramework -> RtObject
 */
"use strict";

export class PlantHocusCrocus extends PlantFramework {
    constructor() {
        super();
        this.warpingZombies = [];
        this.nextTeleportTime = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantHocusCrocus._cachedRtClass) {
            PlantHocusCrocus._cachedRtClass = RtClass.create("PlantHocusCrocus", PlantFramework.getStaticClass());
            PlantHocusCrocus.registerReflection();
        }
        return PlantHocusCrocus._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantHocusCrocus.ClassDescriptor;
        workItem = this.warpingZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.warpingZombies;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantHocusCrocus.ClassDescriptor;
        workItem = this.warpingZombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.warpingZombies;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let result = 0, workItem = 0, timeMgr = 0;
        let props = this.getProps();
        result = props;
        workItem = props;
        timeMgr = TimeManager.getInstance();
        this.nextTeleportTime = timeMgr.curTime + Memory.readFloat32(workItem, 452);
        Memory.writeInt32(this.plant + 156, 10);
        return timeMgr.curTime + Memory.readFloat32(workItem, 452);
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, queryResultNext = 0, props = 0, allocatedBuffer = 0, animRig = 0, queryResultAlt = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        result = this.plant;
        workItem = this;
        if ((Memory.readInt32(result, 156)) == 10) {
            queryResult = Engine.executeHelperVariant573();
            result = queryResult;
            if ((result & 1) != 0) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime >= this.nextTeleportTime) {
                    queryResultNext = this.processHocusCrocusStepSecondary();
                    result = queryResultNext;
                    if ((result & 1) != 0) {
                        Memory.writeInt32(this.plant + 156, 11);
                        props = this.getProps();
                        timeMgr = props;
                        workItemNext = Memory.readInt64(workItemAlt, 16);
                        if (workItemNext == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                            workItemNext = allocatedBuffer;
                        }
                        this.nextTeleportTime = workItemNext.entityFlags + Memory.readFloat32(timeMgr, 456);
                        animRig = Plant.getAnimRig(this.plant, (workItemNext.entityFlags + Memory.readFloat32(timeMgr, 456)), Memory.readFloat32(timeMgr, 456));
                        WeakRef.initFromObject(entityWeakRef, 0);
                        localDataNext = 0;
                        localData = 0;
                        animRig.playEatAnim(entityWeakRef);
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        result = queryResultAlt;
                    }
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) == 10;
    }

    activatePlantFood() {
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataExtra = 0, localDataFifth = 0;
        WeakRef.initFromObject(entityWeakRefExtra, 0);
        localDataFifth = 0;
        localDataExtra = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant115(entityWeakRefAux, entityWeakRefNext, "onPlantfoodLoopedCallback");
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        localDataAlt = 0;
        localDataAux = 0;
        PlantHocusCrocus.computePlantFoodDuration(this.plant, entityWeakRefExtra, entityWeakRefAux, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefExtra);
        Memory.writeInt32(this.plant + 156, 5);
        let props = this.getProps();
        result = props;
        workItem = props;
        timeMgr = TimeManager.getInstance();
        this.nextTeleportTime = timeMgr.curTime + Memory.readFloat32(workItem, 456);
        return result;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 10);
        return queryResult;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRefNext = 0, workItemAux = 0;
        let localData = 0, entityWeakRefAlt = 0;
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        entityWeakRefNext = this;
        stepGuard: {
            if (workItemExtra == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
                if (queryResult == 0) break stepGuard;
            }
            return 0;
        }
        this.processHocusCrocusStep(1, localData);
        if (workItemAlt != workItemAux) {
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, workItemAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                this.processPOPANIMEFFECTSHOCUS(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefAlt);
                workItemAlt = workItemAlt + 8;
            } while (workItemAux != workItemAlt);
        }
        Memory.writeInt32(this.plant + 156, 10);
        if (workItemAlt != 0) {
            if (this != workItemAlt) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemAlt != entityWeakRefNext);
                result = localData;
                Memory.release(result);
                return 1;
            }
            result = workItemAlt;
            Memory.release(result);
        }
        return 1;
    }

    handleVirtualFrameworkStepSeventh() {
        let queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, entityWeakRefNext = 0, workItemNext = 0;
        let localData = 0, entityWeakRefAlt = 0;
        let props = this.getProps();
        let queryResult = this.processHocusCrocusStep(Memory.readInt32(props, 472), localData);
        result = queryResult;
        entityWeakRefNext = this;
        if (workItem != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, workItem);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                this.processPOPANIMEFFECTSHOCUS(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRefAlt);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (this != workItem) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItem != entityWeakRefNext);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = workItem;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processBoingsettaStepFourth(zombie, target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantHocusCrocus.staticDescriptorPrimary));
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantHocusCrocus.staticDescriptorSecondary));
        Engine.executeHelperVariant194((computedMetric + 8), localDataAlt);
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

    static processDraftodilStep(zombie, target) {
        Memory.writeInt64(zombie, EntityFinder_BoardEntitySorter_ClosestByColumn.ClassDescriptor);
        Memory.writeInt64(zombie, 8, Memory.readInt64(target));
        return;
    }

    static processIdle(zombie) {
        Memory.fill(zombie, 0, 120);
        StringUtils.assign(zombie, PlantHocusCrocus.staticDescriptorPrimary, 0);
        StringUtils.assign((zombie + 24), PlantHocusCrocus.staticDescriptorPrimary, 0);
        StringUtils.assign((zombie + 48), "idle", 4);
        StringUtils.assign((zombie + 72), "lightningreed_bolt_start", 24);
        let queryResult = StringUtils.assign((zombie + 96), "lightningreed_bolt_middle", 25);
        Memory.writeFloat32(zombie, 120, 10.0);
        Memory.writeFloat32(zombie, 124, 10.0);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HocusCrocusProps", 520);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantHocusCrocus", 48);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<HocusCrocusProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processHocusCrocusStep(target, outResult) {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        localDataAlt = 0;
        localDataAux = 0;
        PlantHocusCrocus.processBoingsettaStepFourth(localDataAlt, 2);
        localData = 0;
        PlantHocusCrocus.processDraftodilStep(localDataNext, localData);
        PlantHocusCrocus.processDraftodilStepSeventh(workItemAlt, workItemAux, localDataNext);
        result = localDataAlt;
        workItemNext = target;
        if (workItemNext >= 1) {
            if (result != localDataAux) {
                workItemExtra = 0;
                workItemFifth = result + 8;
                do {
                    workItemAlt = Memory.readInt64(workItemFifth - 8);
                    if (workItemAlt != 0) {
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 8));
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                        queryResultNext = this.processHocusCrocusStepTertiary(entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRefAlt);
                        workItemAlt = workItemAlt + 8;
                        if ((queryResultNext & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, workItemAlt);
                            WeakRef.initEmpty(entityWeakRefAlt);
                            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
                            result = Memory.readInt64(outResult, 8);
                            if (result < (Memory.readInt64(outResult, 16))) {
                                WeakRef.copyHandle(result, entityWeakRefAlt);
                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            } else {
                                Engine.executeHelperVariant120(outResult, entityWeakRefAlt);
                            }
                            WeakRef.clear(entityWeakRefAlt);
                            WeakRef.clear(entityWeakRef);
                            workItemExtra = (workItemExtra) + 1;
                        }
                    }
                    shouldJumpFirst = false;
                    if ((workItemExtra) < (workItemNext)) {
                        workItem = workItemFifth != localDataAux;
                        workItemFifth = workItemFifth + 8;
                        if (workItem) {
                            shouldJumpFirst = true;
                        }
                    }
                } while (shouldJumpFirst);
                result = localDataAlt;
            }
        }
        if (result != 0) {
            localDataAux = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    processPOPANIMEFFECTSHOCUS(target) {
        let queryResultFifth = 0, queryResultEighth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let props = 0, rtClass = 0, board = 0, rtClassNext = 0, rtClassAlt = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, entityWeakRefNext = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, entityWeakRefAlt = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0;
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        workItemAux = target;
        resolvedEntity = this;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            enterBranchFourth = false;
            while (true) {
                enterBranchStep9 = false;
                while (true) {
                    if (enterBranchStep9 || (enterBranchFourth || ((result & 1) != 0))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            enterBranchFifth = Boolean(enterBranchFourth);
                            if (!enterBranchFifth) {
                                props = this.getProps();
                                workItemNext = this.plant;
                                workItemAlt = props;
                                if (((Memory.readUint8(workItemNext, 104)) & BitUtils.bitMask(2)) == 0) {
                                    workItemNext.getProjectileTypeOverride(localDataAlt);
                                    Memory.writeFloat64(workItemNext, 88, Memory.readFloat64(localDataAlt));
                                    Memory.writeInt32(workItemNext, 104, ((Memory.readInt32(workItemNext, 104)) | 4));
                                    Memory.writeInt64(workItemNext, 96, localDataAux);
                                    computedMetric = Memory.readFloat64(localDataAlt);
                                } else {
                                    computedMetric = workItemNext.renderScale;
                                }
                                computedMetric = simd_scvtf_2s(computedMetric);
                                Memory.writeFloat32(localDataSlot13, (simd_lane_f32(computedMetric, 0) + 75.0));
                                Memory.writeFloat32(localDataSlot14, (simd_lane_f32(computedMetric, 1) + 50.0));
                                PlantHocusCrocus.processIdle(localDataAlt, simd_pack_f32x2((simd_lane_f32(computedMetric, 0) + 75.0), (simd_lane_f32(computedMetric, 1) + 50.0)), 206158464300.0);
                                StringUtils.assign(localDataAlt, "POPANIM_EFFECTS_HOCUS_CROCUS_BOLT", 33);
                                StringUtils.assign((localDataAlt + 24), "POPANIM_EFFECTS_HOCUS_CROCUS_ATTACK", 35);
                                StringUtils.assign((localDataAlt + 48), "fumeshroom_appear", 17);
                                StringUtils.assign((localDataAlt + 72), "hocuscrocus_beem", 16);
                                StringUtils.assign((localDataAlt + 96), "hocus_crocus_bolt_middle_rawa", 29, localDataAlt);
                                rtClass = PlantHocusCrocus.getStaticClass();
                                queryResultFifth = Board.createBoardEffect(rtClass, 66, 1);
                                BoardEntity.setPosition3D(queryResultFifth, localDataSlot13);
                                WeakRef.initEmpty(entityWeakRefAlt);
                                WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                                PlantHocusCrocus.processElectriciteaStepFifth(queryResultFifth, localDataAlt, entityWeakRef, Memory.readFloat32(workItemAlt, 460));
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefAlt);
                                Memory.writeInt64((queryResultFifth + 284), 18446743987810205696);
                                Memory.writeFloat64((queryResultFifth + 300), 15032387636.0);
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, target);
                                WeakRef.initEmpty(entityWeakRefAlt);
                                WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                                queryResultFifth.queryPlantStatusFlags(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefAlt);
                                WeakRef.clear(entityWeakRefNext);
                                resolvedEntityNext = WeakRef.resolve(target);
                                entityWeakRefAlt = this.plant;
                                Memory.fill((entityWeakRefAlt + 16), 0, 108);
                                resolvedEntityNext.onAttackAnimationComplete(entityWeakRefAlt);
                                if (resolvedEntityNext != 0) {
                                    workItem = localDataNext;
                                    if (workItem != resolvedEntityNext) {
                                        workItemExtra = workItem;
                                        do {
                                            workItemExtra = workItemExtra - 24;
                                            if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                                Memory.release(Memory.readInt64(workItem - 8));
                                            }
                                            workItem = workItemExtra;
                                        } while (resolvedEntityNext != workItem);
                                        result = localData;
                                    } else {
                                        result = resolvedEntityNext;
                                    }
                                    Memory.release(result);
                                }
                                result = localDataSlot17;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                                result = localDataSlot16;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                                result = localDataSlot15;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                                resolvedEntityNext = WeakRef.resolve(target);
                                result = queryResultSixth;
                                if (resolvedEntityNext.currentHealth > 0.0) {
                                    board = Board.getCurrent();
                                    resolvedEntityNext = board;
                                    if (Memory.readInt64(PlantHocusCrocus.staticDescriptorPrimary) == 0) {
                                        rtClassNext = RtClass.create();
                                        Memory.writeInt64(workItemFifth, rtClassNext);
                                        rtClassAlt = GameSubSystem.getStaticClass();
                                        rtClassNext.initializeRtClass("PlantHocusCrocusSubSystem", rtClassAlt, PlantHocusCrocusSubSystem.createInstance);
                                        PlantHocusCrocus.registerReflectionVariant3();
                                    }
                                    queryResult = Board.spawnGridItemAtCell(resolvedEntityNext);
                                    resolvedEntityNext = queryResult;
                                    workItemExtra = queryResultSeventh;
                                    resolvedEntity = WeakRef.resolve(target);
                                    queryResultEighth = PlantHocusCrocus.processHocusCrocusStepFourth(resolvedEntityNext, resolvedEntity, workItemAux, Memory.readFloat32(workItemAlt, 464));
                                    result = queryResultEighth;
                                }
                                if ((localDataSlot11 & 1) != 0) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                        if (enterBranchStep10 || (enterBranchFifth || (!shouldJumpThird))) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (!enterBranchStep11) {
                                enterBranchSixth = Boolean(enterBranchFifth);
                                if (!enterBranchSixth) {
                                    if ((localDataNinth & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            if (enterBranchStep11 || (enterBranchSixth || (!shouldJumpFirst))) {
                                if (!enterBranchStep11) {
                                    skipSectionSeventh = Boolean(enterBranchSixth);
                                }
                                enterBranchStep9 = false;
                                if (!skipSectionSeventh) {
                                    if ((localDataSeventh & 1) != 0) break stepGuard;
                                }
                                skipSectionSeventh = false;
                                enterBranchFourth = false;
                                if ((localDataFifth & 1) != 0) {
                                    queryResultNext = Memory.release(localDataSixth);
                                    result = queryResultNext;
                                    if ((localDataAlt & 1) != 0) {
                                        queryResultAlt = Memory.release(localDataExtra);
                                        return queryResultAlt;
                                    }
                                    return result;
                                }
                                if ((localDataAlt & 1) != 0) {
                                    queryResultAlt = Memory.release(localDataExtra);
                                    result = queryResultAlt;
                                }
                            }
                        }
                    }
                    if (!shouldJumpThird) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                    if (!skipSectionSecond) {
                        queryResultAux = Memory.release(localDataSlot12);
                    }
                    if (!skipSectionSecond) {
                        result = queryResultAux;
                    }
                    shouldJumpEighth = false;
                    if (!skipSectionSecond) {
                        if ((localDataNinth & 1) == 0) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        enterBranchStep9 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                queryResultExtra = Memory.release(localDataTenth);
                result = queryResultExtra;
                if ((localDataSeventh & 1) == 0) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
        }
        let queryResultNinth = Memory.release(localDataEighth);
        result = queryResultNinth;
        if ((localDataFifth & 1) == 0) {
            if ((localDataAlt & 1) != 0) {
                queryResultAlt = Memory.release(localDataExtra);
                result = queryResultAlt;
            }
            return result;
        }
        queryResultNext = Memory.release(localDataSixth);
        result = queryResultNext;
        if ((localDataAlt & 1) != 0) {
            queryResultAlt = Memory.release(localDataExtra);
            return queryResultAlt;
        }
        return result;
    }

    processHocusCrocusStepSecondary() {
        let queryResult = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        localData = 0;
        localDataNext = 0;
        PlantHocusCrocus.processBoingsettaStepFourth(localData, 2);
        workItemNext = this;
        if (workItemAlt != workItem) {
            do {
                workItemAux = Memory.readInt64(workItemAlt);
                if (workItemAux != 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemAux + 8));
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    queryResult = this.processHocusCrocusStepTertiary(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    if ((queryResult & 1) != 0) {
                        workItemNext = 1;
                        if (workItemAlt != 0) {
                        Memory.release(workItemAlt);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                    workItem = localDataNext;
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItemAlt != 0) {
                Memory.release(workItemAlt);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItemAlt != 0) {
            Memory.release(workItemAlt);
        }
        return workItemNext;
        if (workItemAlt != 0) {
            Memory.release(workItemAlt);
            return workItemNext;
        }
        return workItemNext;
    }

    static processHocusCrocusStepTertiary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, isMatchExtra = 0, isMatchFifth = 0, isMatchSixth = 0, isMatchSeventh = 0;
        let rtClass = 0, isMatchEighth = 0, rtClassNext = 0, isMatchNinth = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, props = 0, queryResultEighth = 0, isMatchTenth = 0;
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = target;
        workItemNext = zombie;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultExtra = Engine.executeHelperVariant398(resolvedEntity, 13, Memory.readInt64(zombie, 8));
        stepGuardSecond: {
            if ((queryResultExtra & 1) == 0) {
                resolvedEntity = WeakRef.resolve(target);
                isMatchNext = Zombie.hasCondition(resolvedEntity, "warpingOut");
                if ((isMatchNext & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(target);
                    isMatchAlt = Zombie.hasCondition(resolvedEntity, "warpingIn");
                    if ((isMatchAlt & 1) == 0) {
                        resolvedEntity = WeakRef.resolve(target);
                        isMatchAux = Zombie.hasCondition(resolvedEntity, "icecubed");
                        if ((isMatchAux & 1) == 0) {
                            resolvedEntity = WeakRef.resolve(target);
                            isMatchExtra = Zombie.hasCondition(resolvedEntity, "present_boxed");
                            if ((isMatchExtra & 1) == 0) {
                                resolvedEntity = WeakRef.resolve(target);
                                isMatchFifth = Zombie.hasCondition(resolvedEntity, "iceblocked");
                                if ((isMatchFifth & 1) == 0) {
                                    resolvedEntity = WeakRef.resolve(target);
                                    isMatchSixth = Zombie.hasCondition(resolvedEntity, "stoneblocked");
                                    if ((isMatchSixth & 1) == 0) {
                                        resolvedEntity = WeakRef.resolve(target);
                                        isMatchSeventh = Zombie.hasCondition(resolvedEntity, "petrified");
                                        if ((isMatchSeventh & 1) == 0) {
                                            resolvedEntity = WeakRef.resolve(target);
                                            if (resolvedEntity != 0) {
                                                rtClass = ZombieZombossMech.getStaticClass();
                                                isMatchEighth = resolvedEntity.isInstanceOf(rtClass);
                                                if ((isMatchEighth & 1) != 0) {
                                                    return 0;
                                                }
                                            }
                                            resolvedEntity = WeakRef.resolve(target);
                                            if (resolvedEntity != 0) {
                                                rtClassNext = ZombieGeneralBase.getStaticClass();
                                                isMatchNinth = resolvedEntity.isInstanceOf(rtClassNext);
                                                if ((isMatchNinth & 1) != 0) {
                                                    return 0;
                                                }
                                            }
                                            resolvedEntity = WeakRef.resolve(target);
                                            queryResultFifth = Engine.executeHelperVariant397(resolvedEntity);
                                            if ((queryResultFifth & 1) == 0) {
                                                resolvedEntity = WeakRef.resolve(target);
                                                if (((Memory.readUint8(resolvedEntity, 371)) & BitUtils.bitMask(1)) == 0) {
                                                    resolvedEntity = WeakRef.resolve(target);
                                                    WeakRef.initEmpty(entityWeakRef);
                                                    WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 272));
                                                    WeakRef.initEmpty(entityWeakRefAlt);
                                                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
                                                    queryResultSixth = resolvedEntity.handleVirtualFrameworkStepSecondary(entityWeakRefAlt);
                                                    if ((queryResultSixth & 1) == 0) {
                                                        WeakRef.clear(entityWeakRefAlt);
                                                        WeakRef.clear(entityWeakRef);
                                                        return 0;
                                                    }
                                                    resolvedEntity = WeakRef.resolve(target);
                                                    queryResultSeventh = Engine.executeHelperVariant396(resolvedEntity);
                                                    if ((queryResultSeventh & 1) == 0) {
                                                        WeakRef.clear(entityWeakRefAlt);
                                                        WeakRef.clear(entityWeakRef);
                                                        return 0;
                                                    }
                                                    props = PlantHocusCrocus.getProps(zombie);
                                                    queryResultEighth = ObjectIdManager.getInstance();
                                                    ObjectIdManager.lookupHandle(queryResultEighth, target, entityWeakRefNext);
                                                    isMatchTenth = WeakRef.isNull(entityWeakRefNext);
                                                    workItemNext = props;
                                                    resolvedEntity = queryResultEighth;
                                                    if ((isMatchTenth & 1) != 0) break stepGuardSecond;
                                                    queryResultNinth = WeakRef.getTableId(entityWeakRefNext);
                                                    queryResultTenth = ObjectIdManager.getTable(resolvedEntity, queryResultNinth);
                                                    result = queryResultTenth;
                                                    if (result == 0) break stepGuardSecond;
                                                    queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                                                    workItem = queryResultSlot11;
                                                    WeakRef.clear(entityWeakRefNext);
                                                    queryResultSlot12 = PlantHocusCrocus.processCaulipowerStepEighth((workItemNext + 480), workItem);
                                                    WeakRef.clear(entityWeakRefAlt);
                                                    WeakRef.clear(entityWeakRef);
                                                    if ((queryResultSlot12 & 1) != 0) {
                                                    return 0;
                                                    }
                                                    return 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            return 0;
        }
        workItem = 0;
        WeakRef.clear(entityWeakRefNext);
        queryResultSlot12 = PlantHocusCrocus.processCaulipowerStepEighth((workItemNext + 480), workItem);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        if ((queryResultSlot12 & 1) != 0) {
            return 0;
        }
        return 1;
    }

    static processHocusCrocusStepFourth(zombie, target, context, duration) {
        let allocatedBuffer = 0;
        let entityWeakRef = 0, typeDirectory = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0;
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefAlt + 8);
        localData = 0;
        localDataAlt = -1;
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (target + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAux);
        WeakRef.assign(entityWeakRefAlt, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (context + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAux);
        WeakRef.assign((entityWeakRefAlt + 8), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAux);
        entityWeakRef = entityWeakRefAlt + 8;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItemNext = entityWeakRefAlt;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataNext, duration);
        localDataAlt = 0;
        localData = typeDirectory.entityFlags;
        typeDirectory = zombie.positionX;
        if (typeDirectory != zombie.positionZ) {
            WeakRef.initEmpty(typeDirectory);
            WeakRef.copyAssign(typeDirectory, entityWeakRefAlt);
            WeakRef.initEmpty(typeDirectory + 8);
            WeakRef.copyAssign((typeDirectory + 8), entityWeakRef);
            Memory.writeInt32(typeDirectory, 24, (Memory.readInt32((workItemNext + 16) + 8)));
            Memory.writeInt64(typeDirectory, 16, Memory.readInt64(workItemNext, 16));
            Memory.writeInt64(zombie, 24, (zombie.positionX + 32));
        } else {
            PlantHocusCrocus.processHocusCrocusStepFifth((zombie + 16), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefAlt);
        return queryResult;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("reappearing", 32);
        }
    }

    static processDraftodilStepSeventh(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        result = zombie;
        workItemExtra = target;
        workItemSeventh = zombie;
        workItemNinth = 7993;
        do {
            workItemFifth = workItemSeventh;
            workItemSixth = workItemExtra - 8;
            workItemSlot11 = workItemExtra - 16;
            shouldJumpStep40 = false;
            do {
                workItemAlt = (workItemExtra - workItemFifth) >> 3;
                workItemAux = workItemExtra - workItemFifth;
                shouldJumpStep31 = false;
                shouldJumpStep39 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep30 = false;
                    shouldJumpStep35 = false;
                    stepGuardSecond: {
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        enterBranchStep22 = false;
                        shouldJumpStep29 = false;
                        shouldJumpStep34 = false;
                        while (true) {
                            shouldJumpStep28 = false;
                            if (enterBranchStep22 || (workItemAlt > 5)) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                                if (!skipSectionStep23) {
                                    if (workItemAux <= 247) break stepGuard;
                                }
                                if (!skipSectionStep23) {
                                    workItemSeventh = workItemFifth + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) << 2) & 18446744073709551608);
                                }
                                if (!skipSectionStep23) {
                                    if (workItemAux >= workItemNinth) {
                                        queryResult = PlantHocusCrocus.processDraftodilStepVariant9(workItemFifth, (workItemFifth + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSeventh, (workItemSeventh + ((((workItemAlt < 0) ? (workItemAlt + 3) : workItemAlt) << 1) & 18446744073709551608)), workItemSixth, context);
                                        result = queryResult;
                                    } else {
                                        queryResultNext = PlantHocusCrocus.processDraftodilStepEighth(workItemFifth, workItemSeventh, workItemSixth, context);
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    queryResultAlt = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh));
                                }
                                if (!skipSectionStep23) {
                                    workItemEighth = result;
                                }
                                if (!skipSectionStep23) {
                                    if ((queryResultAlt & 1) != 0) {
                                        workItemSlot12 = workItemSixth;
                                    } else {
                                        workItemSlot12 = workItemSlot11;
                                        if (workItemFifth == workItemSlot12) break stepGuardSecond;
                                        do {
                                            queryResultAux = context.destroy(Memory.readInt64(workItemSlot12), Memory.readInt64(workItemSeventh));
                                            shouldJumpStep24 = false;
                                            if ((queryResultAux & 1) == 0) {
                                                workItemSlot12 = workItemSlot12 - 8;
                                                if (workItemFifth != workItemSlot12) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                        } while (shouldJumpStep24);
                                        Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                                        Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemFifth));
                                        workItemEighth = (workItemEighth) + 1;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItemTenth = workItemFifth + 8;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep14 = false;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep17 = false;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemTenth >= workItemSlot12) {
                                        if (workItemTenth != workItemSeventh) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                }
                                if (!skipSectionStep23) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep15 = Boolean(shouldJumpStep14);
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep22 = false;
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemNinth = workItemTenth - 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultExtra = context.destroy(Memory.readInt64(workItemNinth, 8), Memory.readInt64(workItemSeventh));
                                            workItemNinth = workItemNinth + 8;
                                        } while ((queryResultExtra & 1) != 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemTenth = workItemNinth + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            queryResultFifth = context.destroy(Memory.readInt64(workItemSlot12 - 8), Memory.readInt64(workItemSeventh));
                                            workItemSlot12 = workItemSlot12 - 8;
                                        } while ((queryResultFifth & 1) == 0);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        if (workItemNinth <= workItemSlot12) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep27 = false;
                                if (enterBranchStep18 || (enterBranchStep15 || (!shouldJumpStep12))) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                        if (!skipSectionStep16) {
                                            workItem = workItemNinth == workItemSeventh;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNext = workItemNinth;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemNinth = 7993;
                                        }
                                        if (!skipSectionStep16) {
                                            workItemTenth = workItemNext;
                                        }
                                    }
                                    if (enterBranchStep19 || (!skipSectionStep16)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (!workItem)) {
                                            queryResultSixth = context.destroy(Memory.readInt64(workItemSeventh), Memory.readInt64(workItemTenth));
                                            if ((queryResultSixth & 1) != 0) {
                                                Memory.writeInt64(workItemTenth, Memory.readInt64(workItemSeventh));
                                                Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemTenth));
                                                workItemEighth = (workItemEighth) + 1;
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    shouldJumpFourth = false;
                                    if ((workItemEighth) == 0) {
                                        queryResultSeventh = PlantHocusCrocus.processDraftodilStepVariant10(workItemFifth, workItemTenth, context);
                                        queryResultEighth = PlantHocusCrocus.processDraftodilStepVariant10((workItemTenth + 8), workItemExtra, context);
                                        result = queryResultEighth;
                                        workItemSeventh = workItemTenth + 8;
                                        workItemEighth = queryResultSeventh;
                                        shouldJumpSecond = false;
                                        if ((result & 1) != 0) {
                                            workItemAlt = (((workItemEighth) & 1) != 0) ? 1 : (1 + 1);
                                            workItemExtra = (((workItemEighth) & 1) != 0) ? workItemExtra : workItemTenth;
                                            workItemSeventh = workItemFifth;
                                            shouldJumpSecond = true;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            shouldJumpThird = false;
                                            if (((workItemEighth) & 1) != 0) {
                                                workItemAlt = 2;
                                                shouldJumpThird = true;
                                            }
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep26 = false;
                                    if (!shouldJumpFifth) {
                                        shouldJumpStep25 = false;
                                        if ((workItemTenth - workItemFifth) < (workItemExtra - workItemTenth)) {
                                            queryResultNinth = PlantHocusCrocus.processDraftodilStepSeventh(workItemFifth, workItemTenth, context);
                                            result = queryResultNinth;
                                            workItemFifth = workItemTenth + 8;
                                            shouldJumpStep25 = true;
                                        }
                                        if (shouldJumpStep25) {
                                            shouldJumpStep26 = true;
                                        }
                                    }
                                    if (shouldJumpStep26) {
                                        shouldJumpStep27 = true;
                                    }
                                }
                                if (shouldJumpStep27) {
                                    shouldJumpStep28 = true;
                                }
                            } else {
                                return (Memory.readInt32(PlantHocusCrocus.staticDescriptorPrimary + (workItemAlt << 2)) + PlantHocusCrocus.staticDescriptorPrimary)(result);
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                                break;
                            }
                            enterBranchStep13 = Boolean(shouldJumpStep12);
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep21 = false;
                            shouldJumpStep33 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                shouldJumpStep32 = false;
                                if (!enterBranchStep13) {
                                    queryResultTenth = PlantHocusCrocus.processDraftodilStepSeventh((workItemTenth + 8), workItemExtra, context);
                                    result = queryResultTenth;
                                    workItemExtra = workItemTenth;
                                    workItemSeventh = workItemFifth;
                                    shouldJumpStep32 = true;
                                }
                                if (shouldJumpStep32) {
                                    shouldJumpStep33 = true;
                                }
                                if (!shouldJumpStep33) {
                                    Memory.writeInt64(workItemNinth, Memory.readInt64(workItemSlot12));
                                    Memory.writeInt64(workItemSlot12, Memory.readInt64(workItemNinth));
                                    workItemSeventh = (workItemSeventh == workItemNinth) ? workItemSlot12 : workItemSeventh;
                                    workItemEighth = (workItemEighth) + 1;
                                    shouldJumpStep21 = true;
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep38 = false;
                        if (!shouldJumpStep31) {
                            enterBranchSeventh = Boolean(shouldJumpSixth);
                            if (!enterBranchSeventh) {
                                queryResultSlot11 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth));
                            }
                            if (!enterBranchSeventh) {
                                result = queryResultSlot11;
                            }
                            if (!enterBranchSeventh) {
                                workItemEighth = workItemFifth + 8;
                            }
                            if (!enterBranchSeventh) {
                                if ((result & 1) == 0) {
                                    if (workItemEighth == workItemSixth) {
                                        return result;
                                    }
                                    workItemEighth = workItemFifth + 16;
                                    do {
                                        queryResultSlot12 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemEighth - 8));
                                        result = queryResultSlot12;
                                        shouldJumpStep11 = false;
                                        if ((result & 1) == 0) {
                                            workItemEighth = workItemEighth + 8;
                                            if (workItemExtra != workItemEighth) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep11);
                                    Memory.writeInt64(workItemEighth - 8, Memory.readInt64(workItemSixth));
                                    Memory.writeInt64(workItemSixth, Memory.readInt64(workItemEighth - 8));
                                }
                            }
                            shouldJumpStep37 = false;
                            if (!enterBranchSeventh && (workItemEighth == workItemSixth)) {
                            } else {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                                do {
                                    if (!skipSectionEighth) {
                                        workItemSeventh = workItemEighth - 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot13 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSeventh, 8));
                                            workItemSeventh = workItemSeventh + 8;
                                        } while ((queryResultSlot13 & 1) == 0);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemEighth = workItemSeventh + 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            queryResultSlot14 = context.destroy(Memory.readInt64(workItemFifth), Memory.readInt64(workItemSixth - 8));
                                            result = queryResultSlot14;
                                            workItemSixth = workItemSixth - 8;
                                        } while ((result & 1) != 0);
                                    }
                                    shouldJumpStep10 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep9 = false;
                                        if (workItemSeventh < workItemSixth) {
                                            Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemSixth));
                                            Memory.writeInt64(workItemSixth, Memory.readInt64(workItemSeventh));
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                } while (shouldJumpStep10);
                                if (!skipSectionEighth) {
                                    workItemAlt = 4;
                                }
                                skipSectionEighth = false;
                                workItemAlt = (workItemAlt) & 7;
                                shouldJumpStep36 = false;
                                if (workItemAlt <= 4) {
                                    if (((1 << ((workItemAlt) & 31)) & 21) != 0) {
                                        shouldJumpStep36 = true;
                                    }
                                }
                                if (shouldJumpStep36) {
                                    shouldJumpStep37 = true;
                                }
                            }
                            if (shouldJumpStep37) {
                                shouldJumpStep38 = true;
                            }
                            if (!shouldJumpStep38) {
                                return result;
                            }
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                    }
                }
                if (shouldJumpStep39) {
                    shouldJumpStep40 = true;
                    break;
                }
            } while (shouldJumpStep31);
        } while (shouldJumpStep40);
        let queryResultSlot15 = PlantHocusCrocus.processDraftodilStepEighth(workItemFifth, (workItemFifth + 8), (workItemFifth + 16), context);
        result = queryResultSlot15;
        workItemAlt = workItemFifth + 24;
        workItemSixth = workItemFifth + 16;
        if (workItemAlt != workItemExtra) {
            workItemEighth = 0;
            do {
                queryResultSlot16 = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemSixth));
                result = queryResultSlot16;
                workItemSixth = workItemAlt;
                if ((result & 1) != 0) {
                    workItemSeventh = Memory.readInt64(workItemSixth);
                    workItemNinth = workItemEighth;
                    do {
                        Memory.writeInt64((workItemFifth + workItemNinth) + 24, Memory.readInt64((workItemFifth + workItemNinth) + 16));
                        workItemTenth = workItemFifth + workItemNinth;
                        shouldJumpFirst = false;
                        if (workItemNinth != -16) {
                            queryResultSlot17 = context.destroy(workItemSeventh, Memory.readInt64(workItemTenth, 8));
                            result = queryResultSlot17;
                            workItemNinth = workItemNinth - 8;
                            if ((result & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    Memory.writeInt64(workItemTenth, 16, workItemSeventh);
                }
                workItemAlt = workItemSixth + 8;
                workItemEighth = workItemEighth + 8;
            } while (workItemAlt != workItemExtra);
        }
        return result;
    }

    static processDraftodilStepEighth(zombie, target, context, options) {
        let queryResultAlt = 0;
        let result = 0, workItem = 0;
        let queryResult = options.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
        let queryResultNext = options.destroy(Memory.readInt64(context), Memory.readInt64(target));
        result = queryResultNext;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                workItem = Memory.readInt64(zombie);
                if (((result) & 1) == 0) break stepGuard;
                Memory.writeInt64(zombie, Memory.readInt64(context));
                Memory.writeInt64(context, workItem);
                return 1;
            }
            if (((result) & 1) != 0) {
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultAlt = options.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(zombie));
                    return 2;
                }
                return 1;
            }
            return 0;
        }
        Memory.writeInt64(zombie, Memory.readInt64(target));
        Memory.writeInt64(target, workItem);
        let queryResultAux = options.destroy(Memory.readInt64(context));
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(target, Memory.readInt64(context));
            Memory.writeInt64(context, Memory.readInt64(target));
            return 2;
        }
        return 1;
    }

    static processDraftodilStepVariant9(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, workItemNext = 0, workItemAlt = 0;
        let workItem = 0;
        let queryResult = PlantHocusCrocus.processDraftodilStepEighth(zombie, target, context, workItemNext);
        let queryResultNext = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
        workItem = queryResult;
        stepGuard: {
            if ((queryResultNext & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultAlt = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultAlt & 1) != 0) {
                    Memory.writeInt64(target, Memory.readInt64(context));
                    Memory.writeInt64(context, Memory.readInt64(target));
                    queryResultAux = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
                    if ((queryResultAux & 1) == 0) {
                        workItem = (workItem) + 2;
                        break stepGuard;
                    }
                    Memory.writeInt64(zombie, Memory.readInt64(target));
                    Memory.writeInt64(target, Memory.readInt64(zombie));
                    workItem = (workItem) + 3;
                    break stepGuard;
                }
                workItem = (workItem) + 1;
            }
        }
        let queryResultExtra = workItemNext.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(options));
        if ((queryResultExtra & 1) != 0) {
            Memory.writeInt64(options, Memory.readInt64(workItemAlt));
            Memory.writeInt64(workItemAlt, Memory.readInt64(options));
            queryResultFifth = workItemNext.destroy(Memory.readInt64(options), Memory.readInt64(context));
            if ((queryResultFifth & 1) != 0) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, Memory.readInt64(context));
                queryResultSixth = workItemNext.destroy(Memory.readInt64(context), Memory.readInt64(target));
                if ((queryResultSixth & 1) == 0) {
                    return (workItem) + 2;
                }
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, Memory.readInt64(target));
                queryResultSeventh = workItemNext.destroy(Memory.readInt64(target), Memory.readInt64(zombie));
                if ((queryResultSeventh & 1) == 0) {
                    return (workItem) + 3;
                }
                Memory.writeInt64(zombie, Memory.readInt64(target));
                Memory.writeInt64(target, Memory.readInt64(zombie));
                return (workItem) + 4;
            }
            workItem = (workItem) + 1;
        }
        return workItem;
    }

    static processDraftodilStepVariant10(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = (target - zombie) >> 3;
        stepGuard: {
            if (workItem <= 5) {
                result = 1;
                computedMetric = Memory.readInt32(PlantHocusCrocus.staticDescriptorPrimary + (workItem << 2)) + PlantHocusCrocus.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return result;
                if (computedMetric == 2) {
                    queryResult = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(zombie));
                    if ((queryResult & 1) != 0) {
                        Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                        Memory.writeInt64(target - 8, Memory.readInt64(zombie));
                    }
                    return 1;
                }
                if (computedMetric == 3) {
                    PlantHocusCrocus.processDraftodilStepEighth(zombie, (zombie + 8), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 4) break stepGuard;
                if (computedMetric == 5) {
                    PlantHocusCrocus.processDraftodilStepVariant9(zombie, (zombie + 8), (zombie + 16), (zombie + 24), (target - 8), context);
                    return 1;
                }
            }
            PlantHocusCrocus.processDraftodilStepEighth(zombie, (zombie + 8), (zombie + 16), context);
            workItem = zombie + 24;
            workItemNext = zombie + 16;
            if (workItem != target) {
                workItemAux = 0;
                workItemExtra = 0;
                do {
                    queryResultNext = context.destroy(Memory.readInt64(workItem), Memory.readInt64(workItemNext));
                    workItemNext = workItem;
                    if ((queryResultNext & 1) != 0) {
                        workItemAlt = Memory.readInt64(workItemNext);
                        workItemSixth = workItemAux;
                        do {
                            Memory.writeInt64((zombie + workItemSixth) + 24, Memory.readInt64((zombie + workItemSixth) + 16));
                            workItemFifth = zombie + workItemSixth;
                            shouldJumpFirst = false;
                            if (workItemSixth != -16) {
                                queryResultAlt = context.destroy(workItemAlt, Memory.readInt64(workItemFifth, 8));
                                workItemSixth = workItemSixth - 8;
                                if ((queryResultAlt & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        Memory.writeInt64(workItemFifth, 16, workItemAlt);
                        result = (workItemNext + 8) == target;
                        workItemExtra = (workItemExtra) + 1;
                        if (workItemExtra == 8) return result;
                    }
                    workItem = workItemNext + 8;
                    workItemAux = workItemAux + 8;
                } while (workItem != target);
            }
            return 1;
            if ((queryResult & 1) != 0) {
                Memory.writeInt64(zombie, Memory.readInt64(target - 8));
                Memory.writeInt64(target - 8, Memory.readInt64(zombie));
            }
            return 1;
        }
        PlantHocusCrocus.processDraftodilStepEighth(zombie, (zombie + 8), (zombie + 16), context);
        let queryResultAux = context.destroy(Memory.readInt64(target - 8), Memory.readInt64(zombie, 16));
        workItemNext = zombie + 8;
        workItemAlt = zombie + 16;
        if ((queryResultAux & 1) != 0) {
            Memory.writeInt64(workItemAlt, Memory.readInt64(target - 8));
            Memory.writeInt64(target - 8, Memory.readInt64(workItemAlt));
            queryResultExtra = context.destroy(Memory.readInt64(workItemAlt), Memory.readInt64(workItemNext));
            if ((queryResultExtra & 1) != 0) {
                Memory.writeInt64(zombie, 8, Memory.readInt64(zombie, 16));
                Memory.writeInt64(zombie, 16, Memory.readInt64(zombie, 8));
                queryResultFifth = context.destroy(Memory.readInt64(zombie, 16), Memory.readInt64(zombie));
                if ((queryResultFifth & 1) != 0) {
                    Memory.writeInt64(zombie, Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 8, Memory.readInt64(zombie));
                }
            }
        }
        return 1;
    }

    static processHocusCrocusStepFifth(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, entityWeakRefNext = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        entityWeakRef = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemAlt = Memory.readInt64(zombie);
        workItemExtra = zombie;
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        if ((entityWeakRef >> 59) == 0) {
            workItem = ((Memory.readInt64(zombie, 16) - workItemAlt) >> 5) >= (288230376151711743);
            workItemNext = workItemAlt;
            workItemAlt = zombie + 16;
            workItemAux = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if (!workItem) {
                        localDataAlt = 0;
                        localDataAux = workItemAlt;
                        workItemSixth = ((workItemAux >> 4) < entityWeakRef) ? entityWeakRef : (workItemAux >> 4);
                        if (workItemSixth == 0) {
                            entityWeakRefNext = 0;
                            break stepGuard;
                        }
                        if ((workItemSixth >> 59) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    localDataAlt = 0;
                    localDataAux = workItemAlt;
                    workItemSixth = 576460752303423487;
                }
                allocatedBuffer = Memory.allocate(workItemSixth << 5);
                entityWeakRefNext = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRefNext + (workItemSeventh << 5));
            WeakRef.copyAssign((entityWeakRefNext + (workItemSeventh << 5)), target);
            WeakRef.initEmpty((entityWeakRefNext + (workItemSeventh << 5)) + 8);
            WeakRef.copyAssign(((entityWeakRefNext + (workItemSeventh << 5)) + 8), (target + 8));
            Memory.writeInt32((entityWeakRefNext + (workItemSeventh << 5)) + 24, (target.positionX));
            Memory.writeInt64((entityWeakRefNext + (workItemSeventh << 5)) + 16, Memory.readInt64(target, 16));
            localDataNext = localDataNext + 32;
            Engine.executeHelperVariant456(zombie, computedMetric);
            do {
                entityWeakRef = localDataNext;
                shouldJumpFirst = false;
                if (entityWeakRef != workItemFifth) {
                    WeakRef.clear(entityWeakRef - 24);
                    WeakRef.clear(entityWeakRef - 32);
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
            result = localData;
            if (result != 0) {
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processPlantfoodOn(zombie) {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(zombie, "plantfood_on", 0, localData);
        Memory.writeInt32(zombie, 588, 1);
        return 1;
    }

    static playFoodApplySound(zombie) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0, computedMetricAlt = 0, workItemAlt = 0, computedMetricAux = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, typeDirectory = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        if ((result.gridItemPropsRef) == 0) {
            Memory.writeUint8(zombie, 296, 1);
            resolvedEntity = queryResult;
            typeDirectory = WeakRef.resolve(zombie + 288);
            Engine.executeHelperVariant776(computedMetric, 1);
            Engine.executeHelperVariant301(resolvedEntity, computedMetric);
            resolvedEntity = WeakRef.resolve(typeDirectory);
            PlantHocusCrocus.processPlantfoodOn(typeDirectory);
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            resolvedEntity = Memory.readInt64(zombie, 432);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            computedMetricNext = typeDirectory.entityFlags + 0.75;
            if (!((Memory.readUint8((Memory.readInt64(zombie, 408)) + 4)) != 0) || !(Memory.readFloat32(resolvedEntity, 68) >= computedMetricNext)) {
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBufferNext;
                }
                Memory.writeFloat32(resolvedEntity, 68, computedMetricNext);
                Memory.writeInt32(resolvedEntity, 64, (typeDirectory.entityFlags));
                Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 408)) + 4, 1);
                Engine.executeHelperVariant578(zombie);
                zombie.playSleepOrDisableAnim(4);
            }
            queryResultNext = engine.messageRouter.destroyAndFree(PlantHocusCrocus.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            typeDirectory = engine.messageRouter;
            resolvedEntity = Memory.readInt64(queryResultNext);
            workItemNext = Memory.readInt64(queryResultNext, 8);
            if (resolvedEntity != workItemNext) {
                do {
                    resolvedEntity.registerOrSerializeFields(zombie);
                    resolvedEntity = resolvedEntity + 48;
                } while (workItemNext != resolvedEntity);
                workItem = Memory.readInt32(typeDirectory, 80);
            }
            Memory.writeInt32(typeDirectory, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(typeDirectory);
            }
            computedMetricAlt = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
            workItemAlt = (Memory.readFloat32(zombie, 168) > computedMetricAlt) ? (Memory.readFloat32(zombie, 168)) : computedMetricAlt;
            Memory.writeFloat32(zombie, 164, workItemAlt);
            computedMetricAux = BoardEntity.playSound(zombie, "Play_FoodApply", 0.0, computedMetricAlt);
            result = computedMetricAux;
        }
        return result;
    }

    static computePlantFoodDuration(zombie, target, context, options) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultExtra = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, skipSectionStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, workItemNext = 0, isMatch = 0, queryResultAlt = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultAux = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0;
        let result = 0, workItemAlt = 0, resolvedEntity = 0, targetX = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, timeMgr = 0, resolvedEntityAux = 0, computedMetric = 0, computedMetricNext = 0, workItemAux = 0;
        let currentTime = 0.0, currentTimeNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefFifth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefSixth = 0, localDataSlot13 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        PlantHocusCrocus.playFoodApplySound(zombie);
        targetX = target;
        resolvedEntityNext = zombie;
        resolvedEntityAlt = queryResultExtra;
        workItemAux = ThreadRuntime.getThreadLocalStorage();
        resolvedEntity = WeakRef.resolve(zombie + 312);
        workItemAlt = resolvedEntityAlt.facingDirection;
        shouldJumpStep52 = false;
        if ((workItemAlt & 1) == 0) {
            if ((workItemAlt >> 1) != 0) {
                shouldJumpStep52 = true;
            }
        } else if (Memory.readInt64(resolvedEntityAlt, 104) != 0) {
            resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
            BoardEntity.playSound(zombie, (resolvedEntityAlt + 96), 0.0);
        }
        let queryResultFifth = (Memory.readInt64(zombie, 128)).configureSpawnedProjectile();
        resolvedEntityAlt = queryResultFifth;
        computedMetric = entityWeakRefFifth;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep20 = false;
        shouldJumpStep27 = false;
        shouldJumpStep39 = false;
        shouldJumpStep46 = false;
        shouldJumpStep51 = false;
        stepGuardThird: {
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            shouldJumpStep29 = false;
            shouldJumpStep45 = false;
            shouldJumpStep50 = false;
            stepGuard: {
                shouldJumpStep28 = false;
                if (resolvedEntityAlt >= 1) {
                    timeMgr = TimeManager.getInstance();
                    workItem = timeMgr;
                    timeMgr = zombie + 280;
                    currentTime = workItem.currentTime;
                    resolvedEntityAux = WeakRef.resolve(zombie + 280);
                    queryResult = resolvedEntityAux.isShadowPowered(resolvedEntityAlt);
                    Memory.writeFloat32(zombie, 212, (currentTime + queryResult));
                    resolvedEntityNext = WeakRef.resolve(timeMgr);
                    WeakRef.copy(local_m60, target);
                    local_m50 = 0;
                    local_m48 = 0;
                    local_m58 = 0;
                    result = local_m60 + 8;
                    workItemAlt = target + 8;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                    resolvedEntityNext = workItemAux;
                    shouldJumpStep28 = true;
                }
                if (shouldJumpStep28) {
                    shouldJumpStep29 = true;
                }
                shouldJumpStep44 = false;
                shouldJumpStep49 = false;
                if (!shouldJumpStep29) {
                    timeMgr = queryResultSixth;
                    resolvedEntityAlt = WeakRef.resolve(zombie + 280);
                    queryResultNext = timeMgr.isShadowPowered(0);
                    timeMgr = Memory.readInt64(engine.plantTypeDirectory);
                    computedMetricAlt = queryResultNext;
                    if (timeMgr == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(resolvedEntityAux, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        timeMgr = allocatedBuffer;
                    }
                    workItemNext = timeMgr;
                    currentTimeNext = workItemNext.currentTime;
                    timeMgr = WeakRef.resolve(entityWeakRefAlt);
                    Memory.writeFloat32(zombie, 212, ((currentTime + currentTimeNext) + Memory.readFloat32(timeMgr, 84)));
                    queryResultSeventh = ObjectIdManager.getInstance(((currentTime + currentTimeNext) + Memory.readFloat32(timeMgr, 84)), (currentTime + currentTimeNext));
                    ObjectIdManager.lookupHandle(queryResultSeventh, resolvedEntityAlt, entityWeakRefAux);
                    isMatch = WeakRef.isNull(entityWeakRefAux);
                    resolvedEntityNext = queryResultSeventh;
                    stepGuardSecond: {
                        if ((isMatch & 1) == 0) {
                            queryResultAlt = WeakRef.getTableId(entityWeakRefAux);
                            queryResultEighth = ObjectIdManager.getTable(resolvedEntityNext, queryResultAlt);
                            result = queryResultEighth;
                            if (result != 0) {
                                queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                resolvedEntityNext = queryResultNinth;
                                break stepGuardSecond;
                            }
                        }
                        resolvedEntityNext = 0;
                    }
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.copy(entityWeakRefSixth, target);
                    localDataNext = 0;
                    localDataSlot13 = 0;
                    result = entityWeakRefSixth + 8;
                    workItemAlt = target + 8;
                    computedMetricNext = Memory.readInt64((Memory.readInt64(resolvedEntityNext)) + 288);
                    shouldJumpStep48 = false;
                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                    } else {
                        resolvedEntityAlt = Memory.readInt64(target, 16);
                        if (resolvedEntityAlt >= -16) break stepGuardThird;
                        timeMgr = target.positionX;
                        shouldJumpStep47 = false;
                        if (resolvedEntityAlt < 23) {
                            localDataSlot13 = resolvedEntityAlt << 1;
                            resolvedEntityAux = result + 1;
                            if (resolvedEntityAlt != 0) {
                                shouldJumpStep47 = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((resolvedEntityAlt + 16) & 18446744073709551600);
                            localDataSlot13 = ((resolvedEntityAlt + 16) & 18446744073709551600) | 1;
                            resolvedEntityAux = allocatedBufferNext;
                            computedMetric = entityWeakRefFifth;
                            Memory.copy(resolvedEntityAux, timeMgr, resolvedEntityAlt);
                        }
                        if (shouldJumpStep47) {
                            shouldJumpStep48 = true;
                        }
                        if (!shouldJumpStep48) {
                            Memory.writeUint8(resolvedEntityAux + resolvedEntityAlt, 0);
                        }
                    }
                    if (shouldJumpStep48) {
                        shouldJumpStep49 = true;
                    }
                    if (!shouldJumpStep49) {
                        Memory.writeBlock128(computedMetric + 140, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(entityWeakRefFifth + 128, Memory.readBlock128(target + 40));
                        WeakRef.copy(entityWeakRefFifth, context);
                        localDataSlot12 = 0;
                        localDataSlot11 = 0;
                        result = entityWeakRefFifth + 8;
                        workItemAlt = context + 8;
                        computedMetric = Sexy_Delegate0.ClassDescriptor;
                        shouldJumpFifth = false;
                        shouldJumpStep43 = false;
                        if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                            Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                            Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                        } else {
                            targetX = Memory.readInt64(context, 16);
                            if (targetX >= -16) {
                                shouldJumpFifth = true;
                            }
                            shouldJumpStep42 = false;
                            if (!shouldJumpFifth) {
                                resolvedEntityAlt = context.positionX;
                                shouldJumpStep41 = false;
                                if (targetX < 23) {
                                    localDataSlot11 = targetX << 1;
                                    timeMgr = result + 1;
                                    if (targetX != 0) {
                                        shouldJumpStep41 = true;
                                    }
                                } else {
                                    allocatedBufferAlt = Memory.allocate((targetX + 16) & 18446744073709551600);
                                    localDataSlot11 = ((targetX + 16) & 18446744073709551600) | 1;
                                    timeMgr = allocatedBufferAlt;
                                    Memory.copy(timeMgr, resolvedEntityAlt, targetX);
                                }
                                if (shouldJumpStep41) {
                                    shouldJumpStep42 = true;
                                }
                                if (!shouldJumpStep42) {
                                    Memory.writeUint8(timeMgr + targetX, 0);
                                }
                            }
                            if (shouldJumpStep42) {
                                shouldJumpStep43 = true;
                            }
                        }
                        if (shouldJumpStep43) {
                            shouldJumpStep44 = true;
                        }
                        if (!shouldJumpStep44) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                Memory.writeBlock128(entityWeakRefFifth + 52, Memory.readBlock128(context + 52));
                                Memory.writeBlock128(entityWeakRefFifth + 40, Memory.readBlock128(context + 40));
                                WeakRef.copy(entityWeakRefExtra, options);
                                localDataEighth = 0;
                                localDataSeventh = 0;
                                result = entityWeakRefExtra + 8;
                                workItemAlt = options + 8;
                                shouldJumpFirst = false;
                                if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                    Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                    Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                } else {
                                    resolvedEntity = Memory.readInt64(options, 16);
                                    if (resolvedEntity >= -16) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        targetX = options.positionX;
                                        shouldJumpStep40 = false;
                                        if (resolvedEntity < 23) {
                                            localDataSeventh = resolvedEntity << 1;
                                            resolvedEntityAlt = result + 1;
                                            if (resolvedEntity != 0) {
                                                shouldJumpStep40 = true;
                                            }
                                            if (!shouldJumpStep40) {
                                                Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                                Memory.writeBlock128(localDataTenth, Memory.readBlock128(options + 52));
                                                Memory.writeBlock128(localDataNinth, Memory.readBlock128(options + 40));
                                                FunctionPointer.invoke(computedMetricNext)(resolvedEntityNext, -1, entityWeakRefSixth, entityWeakRefFifth, entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefFifth);
                                                WeakRef.clear();
                                                queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                                return queryResultAux;
                                            }
                                        }
                                        if (!shouldJumpStep40) {
                                            allocatedBufferAux = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                            localDataSeventh = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                            resolvedEntityAlt = allocatedBufferAux;
                                        }
                                        Memory.copy(resolvedEntityAlt, targetX, resolvedEntity);
                                        Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeBlock128(localDataTenth, Memory.readBlock128(options + 52));
                                    Memory.writeBlock128(localDataNinth, Memory.readBlock128(options + 40));
                                    FunctionPointer.invoke(computedMetricNext)(resolvedEntityNext, -1, entityWeakRefSixth, entityWeakRefFifth, entityWeakRefExtra);
                                    WeakRef.clear(entityWeakRefExtra);
                                    WeakRef.clear(entityWeakRefFifth);
                                    WeakRef.clear();
                                    queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                    return queryResultAux;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep49) {
                    shouldJumpStep50 = true;
                }
                if (!shouldJumpStep50) {
                    if (shouldJumpStep44) {
                        shouldJumpStep45 = true;
                    }
                }
            }
            if (shouldJumpStep50) {
                shouldJumpStep51 = true;
            }
            if (!shouldJumpStep51) {
                if (shouldJumpStep45) {
                    shouldJumpStep46 = true;
                }
                if (!shouldJumpStep46) {
                    enterBranchStep30 = Boolean(shouldJumpStep29);
                    if (!enterBranchStep30) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        shouldJumpStep19 = false;
                        shouldJumpStep26 = false;
                    }
                    shouldJumpStep38 = false;
                    if (enterBranchStep30 || (!shouldJumpSeventh)) {
                        enterBranchStep31 = Boolean(enterBranchStep30);
                        if (!enterBranchStep31) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            shouldJumpStep18 = false;
                            shouldJumpStep25 = false;
                        }
                        shouldJumpStep37 = false;
                        if (enterBranchStep31 || (!shouldJumpThird)) {
                            enterBranchStep32 = Boolean(enterBranchStep31);
                            if (!enterBranchStep32) {
                                timeMgr = Memory.readInt64(target, 16);
                                shouldJumpStep9 = false;
                                shouldJumpStep12 = false;
                                shouldJumpStep17 = false;
                                shouldJumpStep24 = false;
                            }
                            shouldJumpStep36 = false;
                            if (enterBranchStep32 || (timeMgr < -16)) {
                                skipSectionStep33 = Boolean(enterBranchStep32);
                                if (!skipSectionStep33) {
                                    resolvedEntityAux = target.positionX;
                                }
                                shouldJumpStep35 = false;
                                if (!skipSectionStep33) {
                                    shouldJumpStep34 = false;
                                    if (timeMgr < 23) {
                                        local_m58 = timeMgr << 1;
                                        resolvedEntityNext = workItemAux;
                                        computedMetric = result + 1;
                                        if (timeMgr != 0) {
                                            shouldJumpStep34 = true;
                                        }
                                    } else {
                                        allocatedBufferExtra = Memory.allocate((timeMgr + 16) & 18446744073709551600);
                                        local_m50 = timeMgr;
                                        local_m48 = allocatedBufferExtra;
                                        local_m58 = ((timeMgr + 16) & 18446744073709551600) | 1;
                                        resolvedEntityNext = workItemAux;
                                        computedMetric = allocatedBufferExtra;
                                        Memory.copy(computedMetric, resolvedEntityAux, timeMgr);
                                    }
                                    if (shouldJumpStep34) {
                                        shouldJumpStep35 = true;
                                    }
                                }
                                if (shouldJumpStep35) {
                                    shouldJumpStep36 = true;
                                }
                                if (!shouldJumpStep36) {
                                    if (!skipSectionStep33) {
                                        Memory.writeUint8(computedMetric + timeMgr, 0);
                                    }
                                    if (!skipSectionStep33) {
                                        computedMetric = entityWeakRefFifth;
                                    }
                                    skipSectionStep33 = false;
                                    Memory.writeBlock128(entityWeakRefNext + 140, Memory.readBlock128(target + 52));
                                    Memory.writeBlock128(entityWeakRefNext + 128, Memory.readBlock128(target + 40));
                                    WeakRef.copy(entityWeakRefNext, context);
                                    localDataSixth = 0;
                                    localDataFifth = 0;
                                    result = entityWeakRefNext + 8;
                                    workItemAlt = context + 8;
                                    computedMetricNext = Sexy_Delegate0.ClassDescriptor;
                                    workItemAux = entityWeakRefNext;
                                    shouldJumpStep11 = false;
                                    shouldJumpStep23 = false;
                                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                        Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                    } else {
                                        targetX = Memory.readInt64(context, 16);
                                        if (targetX >= -16) {
                                            shouldJumpStep11 = true;
                                        }
                                        shouldJumpStep22 = false;
                                        if (!shouldJumpStep11) {
                                            timeMgr = context.positionX;
                                            shouldJumpStep21 = false;
                                            if (targetX < 23) {
                                                localDataFifth = targetX << 1;
                                                resolvedEntityAux = result + 1;
                                                if (targetX != 0) {
                                                    shouldJumpStep21 = true;
                                                }
                                            } else {
                                                allocatedBufferFifth = Memory.allocate((targetX + 16) & 18446744073709551600);
                                                localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                                                resolvedEntityAux = allocatedBufferFifth;
                                                computedMetric = entityWeakRefFifth;
                                                Memory.copy(resolvedEntityAux, timeMgr, targetX);
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                Memory.writeUint8(resolvedEntityAux + targetX, 0);
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            shouldJumpStep23 = true;
                                        }
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                    }
                                    if (!shouldJumpStep24) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        shouldJumpStep16 = false;
                                        if (!shouldJumpStep12) {
                                            Memory.writeBlock128(workItemAux + 52, Memory.readBlock128(context + 52));
                                            Memory.writeBlock128(workItemAux + 40, Memory.readBlock128(context + 40));
                                            WeakRef.copy(entityWeakRef, options);
                                            localDataAux = 0;
                                            localDataAlt = 0;
                                            result = entityWeakRef + 8;
                                            workItemAlt = options + 8;
                                            workItemAux = resolvedEntityNext;
                                            shouldJumpEighth = false;
                                            shouldJumpStep15 = false;
                                            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                                Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                                Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                            } else {
                                                resolvedEntity = Memory.readInt64(options, 16);
                                                if (resolvedEntity >= -16) {
                                                    shouldJumpEighth = true;
                                                }
                                                shouldJumpStep14 = false;
                                                if (!shouldJumpEighth) {
                                                    targetX = options.positionX;
                                                    shouldJumpStep13 = false;
                                                    if (resolvedEntity < 23) {
                                                        localDataAlt = resolvedEntity << 1;
                                                        timeMgr = result + 1;
                                                        if (resolvedEntity != 0) {
                                                            shouldJumpStep13 = true;
                                                        }
                                                    } else {
                                                        allocatedBufferSixth = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                        localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                        timeMgr = allocatedBufferSixth;
                                                        Memory.copy(timeMgr, targetX, resolvedEntity);
                                                    }
                                                    if (shouldJumpStep13) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                    if (!shouldJumpStep14) {
                                                        Memory.writeUint8(timeMgr + resolvedEntity, 0);
                                                    }
                                                }
                                                if (shouldJumpStep14) {
                                                    shouldJumpStep15 = true;
                                                }
                                            }
                                            if (shouldJumpStep15) {
                                                shouldJumpStep16 = true;
                                            }
                                            if (!shouldJumpStep16) {
                                                if (shouldJumpEighth) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    Memory.writeBlock128(computedMetric + 228, Memory.readBlock128(options + 52));
                                                    Memory.writeBlock128(computedMetric + 216, Memory.readBlock128(options + 40));
                                                    FunctionPointer.invoke(localData)(localDataExtra, (resolvedEntityAlt), local_m60, entityWeakRefNext, entityWeakRef);
                                                    WeakRef.clear(entityWeakRef);
                                                    WeakRef.clear(entityWeakRefNext);
                                                    if ((local_m58 & 1) != 0) {
                                                        Memory.release(local_m48);
                                                    }
                                                    WeakRef.clear();
                                                    queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                                    return queryResultAux;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep16) {
                                            shouldJumpStep17 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep36) {
                                shouldJumpStep37 = true;
                            }
                            if (!shouldJumpStep37) {
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                }
                                if (!shouldJumpStep25) {
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                    if (!shouldJumpStep18) {
                                        if (!shouldJumpStep12) {
                                            skipSectionStep10 = Boolean(shouldJumpStep9);
                                            if (!skipSectionStep10) {
                                                RuntimeError.throwLengthError();
                                            }
                                        }
                                        if (!skipSectionStep10) {
                                            RuntimeError.throwLengthError();
                                        }
                                        skipSectionStep10 = false;
                                        RuntimeError.throwLengthError();
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                        }
                        if (!shouldJumpStep38) {
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                            if (!shouldJumpStep26) {
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep38) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                        }
                        if (!shouldJumpStep27) {
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                        }
                    }
                }
            }
        }
        if (!shouldJumpSeventh) {
            skipSectionFourth = Boolean(shouldJumpThird);
            if (!skipSectionFourth) {
                RuntimeError.throwLengthError();
            }
        }
        if (!skipSectionFourth) {
            RuntimeError.throwLengthError();
        }
        skipSectionFourth = false;
        RuntimeError.throwLengthError();
    }

    static getStaticClass() {
        if (!RayEntity._cachedRtClass) {
            RayEntity._cachedRtClass = RtClass.create("RayEntity", PlantEmpowermint.getStaticClass());
            RayEntity.registerReflection();
        }
        return RayEntity._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RayEntityData", 128);
        }
    }

    static processElectriciteaStepFifth(zombie, context, duration) {
        PlantHocusCrocus.processElectriciteaStepSixth(zombie + 128);
        let queryResult = WeakRef.copyAssign((zombie + 256), context);
        Memory.writeFloat32(zombie, 268, duration);
        return queryResult;
    }

    static processElectriciteaStepSixth(zombie, target) {
        let workItem = 0, targetX = 0, targetXNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        if (zombie != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(zombie, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
            targetX = (((target.positionX) & 1) == 0) ? (target + 25) : target.gridCol;
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            workItemNext = (((target.prevPositionX) & 1) == 0) ? (target + 49) : target.velocityZ;
            workItemAlt = (((target.prevPositionX) & 1) == 0) ? ((target.prevPositionX) >> 1) : target.velocityX;
            StringUtils.assign((zombie + 48), workItemNext, workItemAlt);
            workItemAux = (((target.maxBaseHealth) & 1) == 0) ? (target + 73) : target.renderScale;
            workItemExtra = (((target.maxBaseHealth) & 1) == 0) ? ((target.maxBaseHealth) >> 1) : Memory.readInt64(target, 80);
            StringUtils.assign((zombie + 72), workItemAux, workItemExtra);
            workItemFifth = (((target.facingDirection) & 1) == 0) ? (target + 97) : Memory.readInt64(target, 112);
            workItemSixth = (((target.facingDirection) & 1) == 0) ? ((target.facingDirection) >> 1) : Memory.readInt64(target, 104);
            StringUtils.assign((zombie + 96), workItemFifth, workItemSixth);
        }
        Memory.writeInt64(zombie, 120, Memory.readInt64(target, 120));
        return zombie;
    }

    static processCaulipowerStepEighth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 160);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                resolvedEntity = workItemNinth;
                                return (resolvedEntity) ^ 1;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            resolvedEntity = workItemNinth;
                            return (resolvedEntity) ^ 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        resolvedEntity = workItemNinth;
        return (resolvedEntity) ^ 1;
    }

}
