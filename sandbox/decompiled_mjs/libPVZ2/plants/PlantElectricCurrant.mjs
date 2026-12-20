/**
 * PlantElectricCurrant extends PlantFramework
 * Hierarchy: PlantElectricCurrant -> PlantFramework -> RtObject
 */
"use strict";

export class PlantElectricCurrant extends PlantFramework {
    constructor() {
        super();
        this.nextAttack = null;
        this.isPowered = null;
        this.fenceGlow = null;
        this.fenceSystem = null;
    }

    getRtClass() {
        if (!PlantElectricCurrant._cachedRtClass) {
            PlantElectricCurrant._cachedRtClass = RtClass.create("PlantElectricCurrant", PlantFramework.getStaticClass());
            PlantElectricCurrant.registerReflection();
        }
        return PlantElectricCurrant._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantElectricCurrant.ClassDescriptor;
        WeakRef.clear(this.fenceSystem);
        WeakRef.clear(this.fenceGlow);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantElectricCurrant.ClassDescriptor;
        WeakRef.clear(this.fenceSystem);
        WeakRef.clear(this.fenceGlow);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let board = 0, rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, props = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.isPowered = 0;
        timeMgr = TimeManager.getInstance();
        this.nextAttack = BitUtils.toInt32Bits(timeMgr.curTime);
        let animRig = Plant.getAnimRig(this.plant);
        animRig.playWalkAnim();
        Memory.writeInt32(this.plant + 156, 4);
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            board = Board.getCurrent();
            timeMgr = board;
            if (Memory.readInt64(PlantElectricCurrant.staticDescriptorPrimary) == 0) {
                rtClass = RtClass.create();
                Memory.writeInt64(workItem, 1656, rtClass);
                rtClassNext = GameSubSystem.getStaticClass();
                rtClass.initializeRtClass("ElectricCurrantFenceSystem", rtClassNext, ElectricCurrantFenceSystem.createInstance);
                PlantElectricCurrant.registerReflectionVariant5();
            }
            queryResultNext = Board.spawnGridItemAtCell(timeMgr);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign(this.fenceSystem, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = PlantElectricCurrant.processElectricCurrantStepVariant38();
            timeMgr = queryResultNext;
            if ((queryResultAlt & 1) == 0) {
                PlantElectricCurrant.processElectricCurrantStepVariant12(timeMgr, this);
            }
            this.executeMeleeOrSpecialAction();
            queryResultAux = PlantElectricCurrant.getStaticClassVariant3();
            queryResultExtra = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultAux);
            props = this.getProps();
            Memory.writeInt64(queryResultExtra, 52, Memory.readInt64(props, 600));
            result = props;
        }
        return result;
    }

    onPlantStateUpdated() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.fenceSystem);
        result = isMatch;
        workItem = this.fenceSystem;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            PlantElectricCurrant.playElectricCurrantLoopEndSoundSecondary(resolvedEntity, this);
            queryResult = this.processElectricCurrantStepVariant11();
            result = queryResult;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, animRig = 0, queryResultSixth = 0, workItemSeventh = 0, queryResultFifth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            workItemNext = this.fenceSystem;
            resolvedEntityNext = this.plant;
            workItemAux = TimeMgr.ClassDescriptor;
            workItemExtra = Memory.readInt32(this.plant + 156);
            do {
                stepGuard: {
                    if ((workItemExtra) == 4) {
                        resolvedEntity = Memory.readInt64(workItemAlt, 16);
                        computedMetricNext = this.nextAttack;
                        if (resolvedEntity == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, workItemAux);
                            result = queryResultNext;
                            resolvedEntity = allocatedBuffer;
                        }
                        if (computedMetricNext <= resolvedEntity.entityFlags) {
                            workItemFifth = Memory.readInt32(resolvedEntityNext, 188);
                            workItemSixth = Memory.readInt32(resolvedEntityNext, 184);
                            resolvedEntity = WeakRef.resolve(workItemNext);
                            queryResultAlt = PlantElectricCurrant.processElectricCurrantStepVariant19(resolvedEntity, this);
                            resolvedEntity = queryResultAlt;
                            if (resolvedEntity >= 1) {
                                resolvedEntityNext = WeakRef.resolve(workItemNext);
                                localDataAlt = workItemFifth;
                                queryResultAux = PlantElectricCurrant.processElectricCurrantStepVariant23(resolvedEntityNext, localDataAlt);
                                if ((queryResultAux & 1) != 0) {
                                    Memory.writeInt32(this.plant + 156, 13);
                                    queryResultExtra = this.processElectricCurrantStepVariant27();
                                    result = queryResultExtra;
                                    break stepGuard;
                                }
                            }
                            localData = 0;
                            localDataNext = 0;
                            Board.queryEntitiesInGridRect(localData, 6, computedMetric);
                            resolvedEntityNext = WeakRef.resolve(workItemNext);
                            PlantElectricCurrant.processElectricCurrantStepVariant22(queryResultFifth, localData);
                            result = localData;
                            if (((localDataNext - result) >> 3) >= 1) {
                                stepGuardSecond: {
                                    if ((resolvedEntity) != 0) {
                                        this.processElectricCurrantStepVariant26();
                                        Memory.writeInt32(this.plant + 156, 4);
                                        animRig = Plant.getAnimRig(this.plant);
                                        result = animRig;
                                        workItem = Memory.readInt64(animRig);
                                        if (this.isPowered == 0) {
                                            result.playPlantIdleAnimation();
                                            break stepGuardSecond;
                                        }
                                        result.updatePlantStateMachine();
                                    } else {
                                        this.startAnimStoppedCallback(10);
                                    }
                                }
                                result = localData;
                            }
                            if (result != 0) {
                                localDataNext = result;
                                queryResultSixth = Memory.release(result);
                                result = queryResultSixth;
                            }
                        }
                    }
                }
                workItemSeventh = (workItemExtra) != (Memory.readInt32(this.plant + 156));
                resolvedEntityNext = this.plant;
                workItemExtra = Memory.readInt32(this.plant + 156);
            } while (workItemSeventh);
        }
        return result;
    }

    canActivatePlantFood() {
        return this.isPowered == 0;
    }

    activatePlantFood() {
        let queryResult = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        this.isPowered = 1;
        let isMatch = WeakRef.isValid(this.fenceSystem);
        resolvedEntity = this.fenceSystem;
        if ((isMatch & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            PlantElectricCurrant.processElectricCurrantStepVariant15(resolvedEntityNext, this);
            if (this.isPowered != 0) {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                queryResult = PlantElectricCurrant.processElectricCurrantStepVariant19(resolvedEntity, this);
                if (queryResult >= 1) {
                    this.getGridSquareElectricCurrantGlowPiece();
                }
            }
        }
        let isMatchNext = WeakRef.isValid(this.fenceGlow);
        resolvedEntityNext = this.fenceGlow;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntityNext);
            PlantElectricCurrant.processElectricCurrantStepTertiary(resolvedEntity, this.plant);
        }
        let queryResultNext = super.activatePlantFood();
        return queryResultNext;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, propsNext = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let rtClass = 0, isMatch = 0, props = 0, queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, queryResultNext = 0;
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, targetY = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAux = 0, localDataSixth = 0, localDataSeventh = 0;
        workItemSixth = this;
        workItemSeventh = Memory.readInt64(damageInfo);
        stepGuardSecond: {
            stepGuard: {
                shouldJumpFourth = false;
                enterBranchFifth = false;
                while (true) {
                    if (enterBranchFifth || (workItemSeventh != 0)) {
                        enterBranchSixth = Boolean(enterBranchFifth);
                        if (!enterBranchSixth) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemSeventh.isInstanceOf(rtClass);
                            shouldJumpThird = false;
                        }
                        if (enterBranchSixth || ((isMatch & 1) != 0)) {
                            enterBranchSeventh = Boolean(enterBranchSixth);
                            if (!enterBranchSeventh) {
                                props = this.getProps();
                                queryResultAlt = PlantElectricCurrant.processCactusStepFourth((props + 560), workItemSeventh);
                                shouldJumpSecond = false;
                            }
                            if (enterBranchSeventh || ((queryResultAlt & 1) != 0)) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                                if (!enterBranchEighth) {
                                    WeakRef.initEmpty(entityWeakRefNext);
                                    WeakRef.copyAssign(entityWeakRefNext, (workItemSeventh + 8));
                                    WeakRef.initEmpty(entityWeakRefAux);
                                    WeakRef.copyAssign(entityWeakRefAux, entityWeakRefNext);
                                    queryResult = PlantElectricCurrant.processElectricCurrantStepSeventh(entityWeakRefAux);
                                    workItemEighth = workItemSeventh + 8;
                                    shouldJumpFirst = false;
                                }
                                if (enterBranchEighth || ((queryResult & 1) != 0)) {
                                    enterBranchStep9 = Boolean(enterBranchEighth);
                                    if (!enterBranchStep9) {
                                        queryResultAux = PlantElectricCurrant.processChilibeanStepVariant14(workItemSeventh, this.plant, "GarlicEat Absolute");
                                        if ((queryResultAux & 1) == 0) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    if (enterBranchStep9 || (!shouldJumpFirst)) {
                                        if (!enterBranchStep9) {
                                            workItemNinth = 0;
                                        }
                                        enterBranchFifth = false;
                                        WeakRef.clear(entityWeakRefAux);
                                        WeakRef.clear(entityWeakRefNext);
                                        if ((workItemNinth) == 0) {
                                            queryResultExtra = DamageInfo.initialize(outResult, damageInfo);
                                            return queryResultExtra;
                                        }
                                        WeakRef.initEmpty(entityWeakRefAlt);
                                        targetY = 0;
                                        Memory.fill((entityWeakRefAlt + 40), 0, 72);
                                        localDataSeventh = 1;
                                        WeakRef.initEmpty("GarlicEat Absolute");
                                        WeakRef.copyAssign(entityWeakRef, workItemEighth);
                                        WeakRef.copy(entityWeakRefNext, entityWeakRef);
                                        WeakRef.assign(entityWeakRefAlt, entityWeakRefNext);
                                        WeakRef.clear(entityWeakRefNext);
                                        WeakRef.clear(entityWeakRef);
                                        targetY = Math.floor((workItemSeventh.positionY + -160.0) / 76.0);
                                        propsNext = this.getProps(((workItemSeventh.positionY + -160.0) / 76.0), -160.0, 76.0);
                                        Memory.writeBlock128(localData, Memory.readBlock128(propsNext + 456));
                                        workItemSixth = propsNext;
                                        workItemNinth = entityWeakRefAlt + 40;
                                        if ((entityWeakRefAlt + 16) != (workItemSixth + 456)) {
                                            workItem = (((Memory.readUint8(workItemSixth, 480)) & 1) != 0) ? Memory.readInt64(workItemSixth, 496) : ((workItemSixth + 480) + 1);
                                            workItemNext = (((Memory.readUint8(workItemSixth, 480)) & 1) == 0) ? ((Memory.readUint8(workItemSixth, 480)) >> 1) : Memory.readInt64(workItemSixth, 488);
                                            StringUtils.assign(workItemNinth, workItem, workItemNext);
                                            workItemAlt = (((Memory.readUint8(workItemSixth, 504)) & 1) == 0) ? (workItemSixth + 505) : Memory.readInt64(workItemSixth, 520);
                                            workItemAux = (((Memory.readUint8(workItemSixth, 504)) & 1) == 0) ? ((Memory.readUint8(workItemSixth, 504)) >> 1) : Memory.readInt64(workItemSixth, 512);
                                            StringUtils.assign((entityWeakRefAlt + 64), workItemAlt, workItemAux);
                                            workItemExtra = (((Memory.readUint8(workItemSixth, 528)) & 1) == 0) ? (workItemSixth + 529) : Memory.readInt64(workItemSixth, 544);
                                            workItemFifth = (((Memory.readUint8(workItemSixth, 528)) & 1) == 0) ? ((Memory.readUint8(workItemSixth, 528)) >> 1) : Memory.readInt64(workItemSixth, 536);
                                            StringUtils.assign((entityWeakRefAlt + 88), workItemExtra, workItemFifth);
                                        }
                                        localDataSeventh = Memory.readUint8(workItemSixth, 552);
                                        queryResultNext = PlantElectricCurrant.getStaticClassVariant3();
                                        queryResultFifth = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResultNext);
                                        PlantElectricCurrant.processElectricCurrantStepSixth(queryResultFifth, entityWeakRefAlt);
                                        if ((localDataFifth & 1) != 0) break stepGuard;
                                        if ((localDataAux & 1) != 0) break stepGuardSecond;
                                        if ((localDataNext & 1) != 0) {
                                            Memory.release(localDataAlt);
                                        }
                                        WeakRef.clear();
                                        queryResultExtra = DamageInfo.initialize(outResult, damageInfo);
                                        return queryResultExtra;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    WeakRef.clear(entityWeakRefAux);
                                    WeakRef.clear();
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (!shouldJumpFourth) {
                        queryResultExtra = DamageInfo.initialize(outResult, damageInfo);
                        return queryResultExtra;
                    }
                    workItemNinth = (Memory.readUint8(damageInfo, 18)) & 1;
                    if ((entityWeakRefAlt & 1) == 0) {
                        enterBranchFifth = true;
                        continue;
                    }
                    break;
                }
            }
            Memory.release(localDataSixth);
            if ((localDataAux & 1) == 0) {
                if ((localDataNext & 1) != 0) {
                    Memory.release(localDataAlt);
                }
                WeakRef.clear();
                queryResultExtra = DamageInfo.initialize(outResult, damageInfo);
                return queryResultExtra;
            }
        }
        Memory.release(localDataExtra);
        if ((localDataNext & 1) != 0) {
            Memory.release(localDataAlt);
            WeakRef.clear();
            queryResultExtra = DamageInfo.initialize(outResult, damageInfo);
            return queryResultExtra;
        }
        WeakRef.clear();
        queryResultExtra = DamageInfo.initialize(outResult, damageInfo);
        return queryResultExtra;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                if ((Memory.readInt32(this.plant + 156)) == 11) {
                    this.processElectricCurrantStepVariant26();
                    return 1;
                }
            }
        }
        return 0;
    }

    handleVirtualElectricCurrantStep() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.fenceSystem);
        result = isMatch;
        workItem = this.fenceSystem;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            PlantElectricCurrant.playElectricCurrantLoopEndSound(resolvedEntity);
            queryResult = this.processElectricCurrantStepVariant11();
            result = queryResult;
        }
        return result;
    }

    handleVirtualElectricCurrantStepSecondary() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.fenceSystem);
        result = isMatch;
        workItem = this.fenceSystem;
        if ((result & 1) != 0) {
            queryResult = PlantElectricCurrant.processElectricCurrantStepVariant36(this.plant);
            result = queryResult;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = PlantElectricCurrant.processElectricCurrantStepVariant12(resolvedEntity, this);
                result = queryResultNext;
            }
        }
        return result;
    }

    handleVirtualAttackStart(target) {
        let queryResult = 0, queryResultNext = 0, animRig = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemExtra;
        workItemAux = this;
        if (workItemAlt != 10) {
            if (workItemAlt == 11) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack_loop", 11);
                result = queryResult;
                if (result == 0) return this.startAnimStoppedCallback();
                return result;
            }
            if (workItemAlt != 12) {
                return result;
            }
            queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack_start", 12);
            result = queryResultNext;
            if (result != 0) return result;
            return this.startAnimStoppedCallback();
        }
        let queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack_end", 10);
        result = queryResultAlt;
        if (result == 0) {
            Memory.writeInt32(this.plant + 156, 4);
            animRig = Plant.getAnimRig(this.plant);
            result = animRig;
            workItemNext = Memory.readInt64(animRig);
            if (this.isPowered == 0) {
                workItem = workItemNext.gridCellX;
                return FunctionPointer.invoke(workItem)(result);
            }
            workItem = workItemNext.gridItemPropsRef;
            return FunctionPointer.invoke(workItem)(result);
        }
        return result;
    }

    handleVirtualElectricCurrantStepTertiary(target) {
        let queryResult = 0, isMatchNext = 0, iterEnd = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(this.fenceSystem);
        result = isMatch;
        workItem = this.fenceSystem;
        resolvedEntity = target;
        if ((result & 1) != 0) {
            queryResult = Engine.executeHelperVariant571(this.plant);
            if ((queryResult & 1) == 0) {
                isMatchNext = WeakRef.isValid(this.plant.thisPtr);
                result = isMatchNext;
                if ((result & 1) != 0) {
                    if ((resolvedEntity) != 13) {
                        if (Memory.readFloat32(this.plant + 164) > 0.1) return result;
                    }
                }
            }
            resolvedEntity = WeakRef.resolve(workItem);
            iterEnd = PlantElectricCurrant.playElectricCurrantLoopEndSoundSecondary(workItem, this);
            result = iterEnd;
        }
        return result;
    }

    handleVirtualElectricCurrantStepFourth(target) {
        let queryResult = 0, isMatchNext = 0, queryResultAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let isMatch = WeakRef.isValid(this.fenceSystem);
        result = isMatch;
        workItem = this.fenceSystem;
        resolvedEntity = target;
        if ((result & 1) != 0) {
            queryResult = Engine.executeHelperVariant571(this.plant);
            result = queryResult;
            if ((result & 1) == 0) {
                isMatchNext = WeakRef.isValid(this.plant.thisPtr);
                result = isMatchNext;
                if ((result & 1) != 0) {
                    if (Memory.readFloat32(this.plant + 164) > 0.1) {
                        resolvedEntityNext = WeakRef.resolve(workItem);
                        result = queryResultNext;
                        if ((Memory.readUint8(resolvedEntityNext, 16)) == 0) {
                            if (resolvedEntity <= 22) {
                                if (((1 << ((resolvedEntity) & 31)) & EngineGlobals.staticSlot200) != 0) {
                                    resolvedEntity = WeakRef.resolve(workItem);
                                    queryResultAlt = PlantElectricCurrant.processElectricCurrantStepVariant12(workItem, this);
                                    result = queryResultAlt;
                                }
                            }
                        }
                    }
                }
            }
        }
        return result;
    }

    handleVirtualElectricCurrantStepFifth() {
        let localData = 0, computedMetric = 0;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantElectricCurrant.staticDescriptorPrimary));
        let queryResult = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot201, computedMetric);
        return queryResult;
    }

    handleVirtualElectricCurrantStepSixth() {
        return Engine.executeHelperVariant259(engine.messageRouter, this);
    }

    onRelocateFinished(target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.fenceSystem);
        result = isMatch;
        workItem = this.fenceSystem;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = PlantElectricCurrant.getEffect_PopAnim(queryResultNext, target);
            result = queryResult;
        }
        return result;
    }

    static processChardGuardStep(zombie, target, context, options) {
        let allocatedBuffer = 0, queryResult = 0, workItemEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataAlt = 0;
        localDataAux = 0;
        Engine.executeHelperVariant192(localDataAlt, context, options, -1, -1);
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        workItemAlt = target;
        workItemAux = workItemEighth;
        workItemExtra = workItemNext - workItemFifth;
        stepGuard: {
            if (workItemExtra != 0) {
                workItemSeventh = workItemExtra >> 3;
                if ((workItemSeventh >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemExtra);
                localDataNext = allocatedBuffer + (workItemSeventh << 3);
                workItemSixth = allocatedBuffer;
                if (workItemExtra >= 1) {
                    Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                    localData = workItemSixth + workItemExtra;
                }
            }
            queryResult = PlantElectricCurrant.processChardGuardStepSecondary(zombie, target, workItem, localDataExtra, ((workItemAux) & 1));
            result = localDataExtra;
            workItemAlt = queryResult;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                Memory.release(result);
            }
            return workItemAlt;
        }
        RuntimeError.throwLengthError(localDataExtra);
    }

    static processChardGuardStepSecondary(zombie, target, options) {
        let rtClass = 0, isMatch = 0, queryResult = 0, rtClassNext = 0, isMatchNext = 0, queryResultNext = 0, workItemFifth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = Memory.readInt64(options);
        workItemNext = ((workItemFifth & 1) != 0) ? 10243 : 10245;
        if (Memory.readInt64(options, 8) == workItem) {
            workItemAlt = 0;
        } else {
            workItemAlt = 0;
            workItemExtra = 0;
            do {
                workItemAux = Memory.readInt64(workItem + (workItemExtra << 3));
                stepGuard: {
                    if (workItemAux != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemAux.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            queryResult = Engine.executeHelperVariant398(workItemAux, (workItemNext), Memory.readInt64(zombie, 8));
                            if ((queryResult & 1) != 0) break stepGuard;
                        }
                    }
                    workItemAux = Memory.readInt64((Memory.readInt64(options)) + (workItemExtra << 3));
                    if (workItemAux != 0) {
                        rtClassNext = GridItem.getStaticClass();
                        isMatchNext = workItemAux.isInstanceOf(rtClassNext);
                        if ((isMatchNext & 1) != 0) {
                            queryResultNext = workItemAux.playSleepOrDisableAnim();
                            if ((queryResultNext & 1) == 0) break stepGuard;
                        }
                    }
                    zombie.onRelocateFinished(Memory.readInt64((Memory.readInt64(options)) + (workItemExtra << 3)));
                    (Memory.readInt64((Memory.readInt64(options)) + (workItemExtra << 3))).onAttackAnimationComplete(target);
                    workItemAlt = (workItemAlt) + 1;
                }
                workItem = Memory.readInt64(options);
                workItemExtra = workItemExtra + 1;
            } while (((Memory.readInt64(options, 8) - workItem) >> 3) > workItemExtra);
        }
        return workItemAlt;
    }

    static processBoingsettaStepFourth(zombie, target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantElectricCurrant.staticDescriptorPrimary));
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantElectricCurrant.staticDescriptorSecondary));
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

    static getStaticClass() {
        if (!LastStandMinigameModule._cachedRtClass) {
            LastStandMinigameModule._cachedRtClass = RtClass.create("LastStandMinigameModule", PlantFramework.getStaticClass());
            LastStandMinigameModule.registerReflection();
        }
        return LastStandMinigameModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LastStandMinigameModule", 128);
        }
    }

    static processChilibeanStepSixth(zombie) {
        let workItem = ((Memory.readInt32(zombie, 92)) == 9) | ((Memory.readInt32(zombie, 92)) == 7);
        return workItem;
    }

    static processElectricCurrantStep(zombie) {
        let isMatch = 0, queryResult = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0;
        result = zombie;
        if ((Memory.readUint8(result, 125)) == 0) {
            Memory.writeUint8(zombie, 125, 1);
            isMatch = WeakRef.isValid(zombie + 136);
            entityWeakRef = zombie + 136;
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Board.attachEffectToEntity(resolvedEntity);
            }
            WeakRef.initFromObject(entityWeakRefNext, 0);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            Engine.executeHelperVariant263(zombie, entityWeakRefNext);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!GridSquareElectricCurrantGlowPiece._cachedRtClass) {
            GridSquareElectricCurrantGlowPiece._cachedRtClass = RtClass.create("GridSquareElectricCurrantGlowPiece", PlantFramework.getStaticClass());
            GridSquareElectricCurrantGlowPiece.registerReflection();
        }
        return GridSquareElectricCurrantGlowPiece._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 144);
        }
    }

    static processElectricCurrantStepSecondary(zombie, target, context, options) {
        let queryResultNext = 0, entityWeakRef = 0;
        let result = 0;
        Memory.writeUint8(zombie, 124, (context & 1));
        Memory.writeInt64(zombie, 128, Memory.readInt64(target));
        PlantElectricCurrant.processPOPANIMEFFECTSELECTRICCURRANT(zombie, options, entityWeakRef);
        WeakRef.assign((zombie + 136), entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((Memory.readUint8(zombie, 124)) != 0) {
            queryResultNext = PlantElectricCurrant.processElectricCurrantStepTertiary(zombie, options);
            result = queryResultNext;
        }
        return result;
    }

    static processPOPANIMEFFECTSELECTRICCURRANT(zombie, target, outResult) {
        let entityWeakRefNext = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        let workItemNext = ((Memory.readUint8(zombie, 124)) == 0) ? "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_CENTER" : "POPANIM_EFFECTS_ELECTRICCURRANT_GROUNDEFFECT_PF_CENTER";
        let allocatedBuffer = Memory.allocate(64);
        localData = 65;
        Memory.copy(allocatedBuffer, workItemNext, (((Memory.readUint8(zombie, 124)) == 0) ? 51 : 54));
        Memory.writeUint8(allocatedBuffer + (((Memory.readUint8(zombie, 124)) == 0) ? 51 : 54), 0);
        Engine.executeHelperVariant468(entityWeakRefNext, entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        let computedMetric = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 0.0);
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -18.0);
        Memory.writeFloat32(localData, computedMetric);
        Memory.writeFloat32(localDataNext, queryResultNext);
        PlantElectricCurrant.processElectricCurrantStepFourth(resolvedEntity, target, entityWeakRefNext, 1);
        let queryResultAlt = BoardEntity.computeRenderOrder(400500, Memory.readInt32(zombie, 132), 0);
        Memory.writeInt32(resolvedEntity, 28, queryResultAlt);
        EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation", 0, Number.MAX_VALUE);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRefNext);
        let queryResultAux = WeakRef.clear(entityWeakRefNext);
        return queryResultAux;
    }

    static processElectricCurrantStepTertiary(zombie, target) {
        let isMatch = 0, queryResult = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0;
        result = zombie;
        if ((Memory.readUint8(result, 124)) == 0) {
            Memory.writeUint8(zombie, 124, 1);
            isMatch = WeakRef.isValid(zombie + 136);
            entityWeakRef = zombie + 136;
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                Board.attachEffectToEntity(resolvedEntity);
            }
            WeakRef.initFromObject(entityWeakRefNext, 0);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            PlantElectricCurrant.processPOPANIMEFFECTSELECTRICCURRANT(zombie, target, entityWeakRefNext);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static processDusklobberStep(zombie, outResult) {
        Memory.writeInt32(outResult, 8, ((Memory.readInt32(zombie, 8)) << 6));
        Memory.writeInt32(outResult, 12, ((Memory.readInt32(zombie, 12)) * 76));
        Memory.writeInt32(outResult, (((Memory.readInt32(zombie)) << 6) + 200));
        Memory.writeInt32(outResult, 4, (((Memory.readInt32(zombie, 4)) * 76) + 160));
        return;
    }

    static processCeleryStalkerStepSecondary(context) {
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = BoardEvents.getSubsystem();
        result = queryResult;
        resolvedEntity = context;
        if (result != 0) {
            PlantNoctarine.processNoctarineStep(result, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            return resolvedEntity;
        }
        return 0;
    }

    static processElectricCurrantStepFourth(zombie, target, context, options) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 56, options);
        Memory.writeInt64(zombie, 48, Memory.readInt64(context));
        Memory.writeInt32(zombie, 16, ((Memory.readInt32(zombie, 16)) | 2));
        return queryResult;
    }

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
    }

    static processElectricCurrantStepFifth(zombie) {
        return ((Memory.readInt32(zombie, 176)) | 1) == 11;
    }

    static processElectricCurrantStepSixth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        entityWeakRef = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(entityWeakRef, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    entityWeakRef = queryResultAux;
                    break stepGuard;
                }
            }
            entityWeakRef = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultExtra = PlantElectricCurrant.processElectricCurrantStepEighth(zombie, entityWeakRef);
        result = queryResultExtra;
        if ((result & 1) != 0) {
            entityWeakRef = zombie.positionX;
            if (entityWeakRef != zombie.positionZ) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                Memory.writeInt32(entityWeakRef, 8, (Memory.readInt32(target, 8)));
                queryResultFifth = PlantElectricCurrant.processElectricCurrantStepVariant30((entityWeakRef + 16), (target + 16));
                Memory.writeInt64(entityWeakRef, 120, Memory.readInt64(target, 120));
                Memory.writeInt64(zombie, 24, (zombie.positionX + 128));
                result = queryResultFifth;
            } else {
                queryResultSixth = PlantElectricCurrant.processElectricCurrantStepVariant32((zombie + 16), target);
                result = queryResultSixth;
            }
        }
        return result;
    }

    static processElectricCurrantStepSeventh(zombie) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0;
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let isMatch = WeakRef.isValid(zombie);
        workItem = zombie;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            queryResult = Zombie.isDyingOrDead(resolvedEntity);
            if ((queryResult & 1) == 0) {
                resolvedEntity = WeakRef.resolve(zombie);
                queryResultNext = PlantElectricCurrant.processElectricCurrantStepFifth(resolvedEntity);
                if ((queryResultNext & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(zombie);
                    computedMetric = resolvedEntity.handleVirtualFrameworkStepEighth();
                    if ((computedMetric & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, zombie);
                        queryResultAlt = PlantElectricCurrant.processPharaoh(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        workItem = queryResultAlt ^ 1;
                        return (workItem) & 1;
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GarlicSubsystem", 56);
        }
    }

    static processElectricCurrantStepEighth(zombie, target) {
        let isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = Engine.executeHelperVariant397(target);
        workItem = zombie;
        workItemNext = target;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            if (!enterBranchThird && ((queryResult & 1) != 0)) {
                workItem = 0;
            } else {
                enterBranchFourth = Boolean(enterBranchThird);
                if (!enterBranchFourth) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (target + 8));
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    workItemNext = Memory.readInt64(zombie, 16);
                    shouldJumpFirst = false;
                }
                if (!enterBranchFourth && (workItemNext == zombie.positionX)) {
                } else {
                    enterBranchThird = false;
                    isMatch = WeakRef.areEqual(entityWeakRef, workItemNext);
                    if ((isMatch & 1) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                        return workItemNext == 0;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    workItemNext = 0;
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefNext);
                    workItem = workItemNext == 0;
                }
            }
            if (!shouldJumpSecond) {
                return workItem;
            }
            workItemNext = workItemNext + 128;
            if (workItemNext == workItem.positionX) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                return workItemNext == 0;
            }
            enterBranchThird = true; continue;
            break;
        }
    }

    static processPharaoh(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemAlt = zombie;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                computedMetric = queryResultAlt;
                if (computedMetric != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(computedMetric, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(resolvedEntity + 160);
        let workItemAux = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
        workItem = resolvedEntity + 8;
        workItemNext = Memory.readUint8(resolvedEntity, 8);
        if (workItemAux == 7) {
            queryResultExtra = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "pharaoh", 7);
            if (queryResultExtra == 0) {
                resolvedEntity = WeakRef.resolve(zombie);
                computedMetric = Memory.readFloat32(workItemAlt, 128) > 0.0;
                return computedMetric;
            }
        }
        return 0;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ElectricCurrantFence", 64);
        }
    }

    static processElectricCurrantStepVariant9(zombie) {
        let shouldJumpFirst = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, entityWeakRef = 0, workItemNext = 0, computedMetric = 0;
        let entityWeakRefNext = 0;
        result = zombie;
        do {
            resolvedEntity = zombie.positionZ;
            entityWeakRef = zombie.gridCol;
            shouldJumpFirst = false;
            if (entityWeakRef != resolvedEntity) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, resolvedEntity);
                entityWeakRef = resolvedEntity + 8;
                computedMetric = zombie.gridCol;
                stepGuard: {
                    if (entityWeakRef != computedMetric) {
                        do {
                            WeakRef.assign(resolvedEntity, (resolvedEntity + 8));
                            workItem = resolvedEntity;
                            resolvedEntity = resolvedEntity + 8;
                            workItemNext = workItem + 8;
                        } while (workItemNext != computedMetric);
                        resolvedEntity = workItemNext;
                        entityWeakRef = zombie.gridCol;
                        if (entityWeakRef == resolvedEntity) break stepGuard;
                    }
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (resolvedEntity != entityWeakRef);
                }
                Memory.writeInt64(zombie, 40, resolvedEntity);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                Board.attachEffectToEntity(resolvedEntity);
                queryResult = WeakRef.clear(entityWeakRefNext);
                result = queryResult;
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        if (entityWeakRef != resolvedEntity) {
            do {
                queryResultNext = WeakRef.clear(entityWeakRef - 8);
                result = queryResultNext;
                entityWeakRef = entityWeakRef - 8;
            } while (resolvedEntity != entityWeakRef);
        }
        Memory.writeInt64(zombie, 40, resolvedEntity);
        return result;
    }

    static getGridSquareElectricCurrantFencePiece(zombie, target, context, options) {
        let queryResultNext = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let rtClass = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt64(zombie, 16, Memory.readInt64(target));
        Memory.writeInt64(zombie, 24, Memory.readInt64(context));
        Memory.writeUint8(zombie, 56, (options & 1));
        Memory.writeUint8(zombie, 57, ((Memory.readInt32(target)) == (Memory.readInt32(context))));
        let workItemSixth = ((Memory.readInt32(target)) == (Memory.readInt32(context))) ? (Memory.readInt32(target)) : ((Memory.readInt32(target)) + 1);
        let workItemSeventh = ((Memory.readInt32(target)) != (Memory.readInt32(context))) ? (Memory.readInt32(target, 4)) : ((Memory.readInt32(target, 4)) + 1);
        result = zombie;
        workItem = options & 1;
        workItemNext = zombie + 32;
        workItemAlt = (Memory.readInt32(target)) == (Memory.readInt32(context));
        workItemAux = (Memory.readInt32(target)) != (Memory.readInt32(context));
        workItemExtra = workItemSixth;
        workItemFifth = workItemSeventh;
        shouldJumpFirst = false;
        shouldJumpFourth = false;
        enterBranchStep9 = false;
        enterBranchStep10 = false;
        while (true) {
            while (enterBranchStep10 || true) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                if (!enterBranchStep11 && (!enterBranchStep9 && (workItemExtra == (Memory.readInt32(context))))) {
                } else {
                    enterBranchStep10 = false;
                    enterBranchStep9 = false;
                    rtClass = GridSquareElectricCurrantFencePiece.getStaticClass();
                    queryResultNext = Board.createBoardEffect(rtClass, 66, 1);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (queryResultNext + 8));
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Engine.executeHelperVariant262(resolvedEntity, computedMetric, (workItem), Memory.readUint8(zombie, 57));
                    resolvedEntity = zombie.gridCol;
                    if (resolvedEntity == zombie.prevPositionX) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        WeakRef.initEmpty(resolvedEntity);
                        WeakRef.copyAssign(resolvedEntity, entityWeakRefNext);
                        Memory.writeInt64(zombie, 40, (zombie.gridCol + 8));
                        shouldJumpFirst = true;
                    }
                }
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    enterBranchSecond = Boolean(shouldJumpFirst);
                }
                shouldJumpEighth = false;
                do {
                    shouldJumpSeventh = false;
                    if (!enterBranchFifth) {
                        skipSectionThird = Boolean(enterBranchSecond);
                        shouldJumpSixth = false;
                        if (!skipSectionThird) {
                            if ((workItemFifth) != (Memory.readInt32(context, 4))) {
                                shouldJumpSixth = true;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            if (!skipSectionThird) {
                                return result;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    if (!skipSectionThird) {
                        Engine.executeHelperVariant463(workItemNext, entityWeakRefNext);
                    }
                    skipSectionThird = false;
                    queryResult = WeakRef.clear(entityWeakRefNext);
                    result = queryResult;
                    workItemExtra = (workItemExtra) + (workItemAux);
                    workItemFifth = (workItemFifth) + (workItemAlt);
                } while (workItemExtra == (Memory.readInt32(context)));
                if (shouldJumpEighth) {
                    enterBranchStep9 = true;
                    continue;
                }
                break;
            }
            enterBranchStep10 = true; continue;
            break;
        }
    }

    static processElectricCurrantStepVariant10(zombie) {
        let queryResult = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        Memory.writeUint8(zombie, 56, 1);
        result = zombie;
        computedMetric = zombie.positionZ;
        if (result.gridCol != result.positionZ) {
            do {
                resolvedEntity = WeakRef.resolve(computedMetric);
                PlantElectricCurrant.processElectricCurrantStep(resolvedEntity);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                computedMetric = computedMetric + 8;
            } while (computedMetric != zombie.gridCol);
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ElectricCurrantLocation", 16);
        }
    }

    static playElectricCurrantLoopEndSound(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let audioMgr = 0, workItemAux = 0, targetX = 0, workItemExtra = 0, targetXNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        localDataNext = 0;
        targetX = zombie.positionX;
        workItemExtra = localData + 8;
        targetXNext = zombie.positionZ - zombie.positionX;
        if ((zombie.positionZ - targetX) != 0) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, targetX);
                WeakRef.initEmpty(entityWeakRef);
                queryResult = WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                queryResultNext = PlantElectricCurrant.processElectriccurrant(queryResult, entityWeakRef, localData);
                WeakRef.clear(entityWeakRef);
                if ((queryResultNext & 1) != 0) {
                    targetX = targetX + 8;
                } else {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                    queryResultAlt = PlantElectricCurrant.processElectricCurrantStepVariant14(zombie, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    targetX = queryResultAlt;
                }
                WeakRef.clear(entityWeakRefNext);
            } while (zombie.positionZ != targetX);
        } else {
            targetX = workItemExtra;
        }
        do {
            shouldJumpThird = false;
            if (workItemExtra != targetX) {
                entityWeakRefNext = targetX.positionY;
                PlantElectricCurrant.processElectricCurrantStepVariant21(zombie, entityWeakRefNext);
                audioMgr = Memory.readInt64(targetX, 8);
                shouldJumpFirst = false;
                if (audioMgr != 0) {
                    do {
                        workItem = audioMgr;
                        audioMgr = Memory.readInt64(audioMgr);
                        targetX = workItem;
                    } while (targetX != 0);
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    audioMgr = targetX + 16;
                    workItemAux = Memory.readInt64(targetX, 16);
                    shouldJumpSecond = false;
                    if (Memory.readInt64(Memory.readInt64(audioMgr)) == targetX) {
                        targetX = workItemAux;
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        do {
                            workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(audioMgr) + 16)) != Memory.readInt64(audioMgr);
                            workItemAlt = audioMgr;
                            audioMgr = Memory.readInt64(audioMgr) + 16;
                            targetX = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                        } while (workItemNext);
                        shouldJumpThird = true;
                    }
                }
            }
        } while (shouldJumpThird);
        if ((targetXNext >> 3) > 0) {
            if (((zombie.positionZ - zombie.positionX) & 34359738360) == 0) {
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                AudioSystem.playEvent(audioMgr, "Play_Plant_ElectricCurrant_Loop_End", 0);
            }
        }
        let queryResultAux = PlantElectricCurrant.processElectricCurrantStepVariant31(localData, localDataNext);
        return queryResultAux;
    }

    processElectricCurrantStepVariant11() {
        let queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(this.fenceGlow);
        result = isMatch;
        workItem = this.fenceGlow;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = Board.attachEffectToEntity(resolvedEntity);
            result = queryResult;
        }
        return result;
    }

    static processElectricCurrantStepVariant12(zombie, target) {
        let workItemNinth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, queryResult = 0, workItemTenth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = 0;
        localDataExtra = 0;
        localDataAlt = Memory.readInt32((Memory.readInt32((Memory.readInt64(target, 8)) + 184)) + 188);
        localDataAux = Memory.readInt32((Memory.readInt64(target, 8)) + 184);
        PlantElectricCurrant.processElectricCurrantStepVariant17(zombie, localDataAlt, computedMetric);
        workItem = localData;
        workItemSixth = target + 8;
        if (Memory.readInt64(workItem) != 0) {
            if (Memory.readInt64(workItem, 16) != 0) {
                PlantElectricCurrant.processElectricCurrantStepVariant13(zombie);
                workItem = localData;
            }
        }
        if (workItem.positionX != 0) {
            if (Memory.readInt64(workItem, 8) != 0) {
                PlantElectricCurrant.processElectricCurrantStepVariant13(zombie);
            }
        }
        workItemSeventh = 0;
        workItemEighth = 0;
        do {
            workItemFifth = Memory.readInt64(localData + (workItemEighth << 3));
            if (workItemFifth != 0) {
                if ((Memory.readUint8(target, 20)) != 0) {
                } else {
                }
                workItem = Memory.readInt32((Memory.readInt64(workItemFifth, 8)) + 184);
                workItemNext = Memory.readInt64(workItemFifth, 8);
                workItemAlt = Memory.readInt64(target);
                workItemAux = Memory.readInt32((Memory.readInt64(target)) + 184);
                workItemExtra = workItemFifth + 8;
                if (workItem == (Memory.readInt32(workItemAlt, 184))) {
                }
                workItemNinth = Memory.readInt64(((((workItemTenth & 4) == 0) && (((workItemTenth >> 3) & 1) == (workItemTenth & 1))) != 0) ? workItemExtra : target);
                workItemSlot11 = Memory.readInt32((((((workItemTenth & 4) == 0) && (((workItemTenth >> 3) & 1) == (workItemTenth & 1))) != 0) ? workItemAlt : workItemNext) + 188);
                workItemSlot12 = ((((workItemTenth & 4) == 0) && (((workItemTenth >> 3) & 1) == (workItemTenth & 1))) != 0) ? (workItemAux) : (workItem);
                localDataAlt = workItemSlot11;
                localDataAux = workItemSlot12;
                localDataNext = Memory.readInt32(workItemNinth, 188);
                PlantElectricCurrant.processElectricCurrantFence(zombie, localDataAlt, localDataNext);
                PlantElectricCurrant.getGridSquareElectricCurrantGlowPiece(workItemFifth);
                PlantElectricCurrant.getGridSquareElectricCurrantGlowPiece(target);
                workItemSeventh = (workItemSeventh) + 1;
            }
            workItemSlot13 = workItemEighth < 3;
            workItemEighth = workItemEighth + 1;
        } while (workItemSlot13);
        if ((workItemSeventh) != 0) {
            PlantElectricCurrant.getGridSquareElectricCurrantGlowPiece(target);
        }
        result = localData;
        if (result != 0) {
            localDataExtra = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processElectricCurrantStepVariant13(zombie, target, context) {
        let isMatchNext = 0, queryResult = 0, queryResultNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        localDataNext = Memory.readInt32((Memory.readInt32((Memory.readInt64(target, 8)) + 184)) + 188);
        localData = Memory.readInt32((Memory.readInt32((Memory.readInt64(context, 8)) + 184)) + 188);
        PlantElectricCurrant.processElectricCurrantStepVariant18(zombie, localDataNext, localData, entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            isMatchNext = WeakRef.isValid(entityWeakRef);
            if ((isMatchNext & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                PlantElectricCurrant.processElectricCurrantStepVariant14(zombie, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResult = PlantElectricCurrant.processElectricCurrantStepVariant19(zombie, target);
                if (queryResult == 0) {
                    PlantElectricCurrant.processElectricCurrantStepVariant11(target);
                }
                queryResultNext = PlantElectricCurrant.processElectricCurrantStepVariant19(zombie, context);
                if (queryResultNext == 0) {
                    PlantElectricCurrant.processElectricCurrantStepVariant11(context);
                }
            }
        }
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    getGridSquareElectricCurrantGlowPiece() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let isMatch = WeakRef.isValid(this.fenceGlow);
        result = isMatch;
        entityWeakRef = this.fenceGlow;
        if ((result & 1) == 0) {
            queryResult = PlantElectricCurrant.getStaticClassVariant2();
            queryResultNext = Board.createBoardEffect(queryResult, 66, 1);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
            WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRefAlt);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            queryResultAlt = PlantElectricCurrant.processElectricCurrantStepSecondary(entityWeakRef, computedMetric, this.isPowered, this.plant);
            result = queryResultAlt;
        }
        return result;
    }

    static playElectricCurrantLoopEndSoundSecondary(zombie, target) {
        let queryResultNext = 0, workItemSlot14 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let isMatch = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, queryResult = 0;
        let result = 0, targetX = 0, audioMgr = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, targetXNext = 0, resolvedEntity = 0, targetXAlt = 0, computedMetric = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = Memory.readInt32((Memory.readInt32((Memory.readInt64(target, 8)) + 184)) + 188);
        localDataExtra = Memory.readInt32((Memory.readInt64(target, 8)) + 184);
        PlantElectricCurrant.processElectricCurrantStepVariant17(zombie, localDataAux, localData);
        workItemSlot11 = target;
        targetXNext = zombie.positionX;
        targetXAlt = zombie.positionX;
        computedMetric = zombie.positionZ;
        if (computedMetric != targetXNext) {
            workItemSlot12 = Memory.readInt32((Memory.readInt64(target, 8)) + 184);
            workItemSlot13 = Memory.readInt32((Memory.readInt64(target, 8)) + 188);
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, targetXNext);
                isMatch = WeakRef.isValid(entityWeakRef);
                stepGuard: {
                    if ((isMatch & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        shouldJumpFirst = false;
                        if ((Memory.readInt32(resolvedEntity, 16)) == (workItemSlot13)) {
                            if ((Memory.readInt32(resolvedEntity, 20)) == (workItemSlot12)) {
                                shouldJumpFirst = true;
                            }
                        }
                        enterBranchSecond = Boolean(shouldJumpFirst);
                        if (enterBranchSecond || ((resolvedEntity.positionX) == (workItemSlot13))) {
                            enterBranchThird = Boolean(enterBranchSecond);
                            if (enterBranchThird || ((resolvedEntity.positionY) == (workItemSlot12))) {
                                WeakRef.initEmpty(entityWeakRefNext);
                                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                                queryResultNext = PlantElectricCurrant.processElectricCurrantStepVariant14(zombie, entityWeakRefNext);
                                WeakRef.clear(entityWeakRefNext);
                                targetXNext = queryResultNext;
                                break stepGuard;
                            }
                        }
                    }
                    targetXNext = targetXNext + 8;
                }
                WeakRef.clear(entityWeakRef);
            } while (zombie.positionZ != targetXNext);
        }
        targetX = Memory.readInt64(localData);
        audioMgr = localData;
        if (targetX != 0) {
            PlantElectricCurrant.processElectricCurrantStepVariant13(zombie, targetX, target);
            audioMgr = localData;
        }
        targetX = Memory.readInt64(audioMgr, 8);
        if (targetX != 0) {
            PlantElectricCurrant.processElectricCurrantStepVariant13(zombie, targetX, target);
            audioMgr = localData;
        }
        targetX = Memory.readInt64(audioMgr, 16);
        if (targetX != 0) {
            PlantElectricCurrant.processElectricCurrantStepVariant13(zombie, targetX, target);
            audioMgr = localData;
        }
        targetX = audioMgr.positionX;
        if (targetX != 0) {
            PlantElectricCurrant.processElectricCurrantStepVariant13(zombie, targetX, target);
            audioMgr = localData;
        }
        targetXNext = Memory.readInt64(audioMgr);
        if (targetXNext != 0) {
            workItemSlot11 = Memory.readInt64(audioMgr, 16);
            if (workItemSlot11 != 0) {
                if ((Memory.readUint8(targetXNext, 20)) != 0) {
                }
                audioMgr = Memory.readInt64(targetXNext, 8);
                workItemSixth = Memory.readInt32((Memory.readInt64(targetXNext, 8)) + 184);
                workItemSeventh = targetXNext + 8;
                workItemEighth = Memory.readInt32((Memory.readInt64(workItemSlot11, 8)) + 184);
                workItemNinth = Memory.readInt64(workItemSlot11, 8);
                workItemTenth = workItemSlot11 + 8;
                if ((Memory.readInt32(audioMgr, 184)) == workItemEighth) {
                }
                workItem = Memory.readInt64(((((workItemSlot14 & 4) == 0) && (((workItemSlot14 >> 3) & 1) == (workItemSlot14 & 1))) != 0) ? workItemSeventh : workItemTenth);
                workItemNext = Memory.readInt32((((((workItemSlot14 & 4) == 0) && (((workItemSlot14 >> 3) & 1) == (workItemSlot14 & 1))) != 0) ? workItemNinth : audioMgr) + 188);
                workItemAlt = ((((workItemSlot14 & 4) == 0) && (((workItemSlot14 >> 3) & 1) == (workItemSlot14 & 1))) != 0) ? (workItemEighth) : (workItemSixth);
                localDataAux = workItemNext;
                localDataExtra = workItemAlt;
                entityWeakRef = Memory.readInt32(workItem, 188);
                localDataAlt = Memory.readInt32(workItem, 184);
                PlantElectricCurrant.processElectricCurrantFence(zombie, localDataAux, entityWeakRef);
                PlantElectricCurrant.getGridSquareElectricCurrantGlowPiece(targetXNext);
                PlantElectricCurrant.getGridSquareElectricCurrantGlowPiece(workItemSlot11);
                audioMgr = localData;
            }
        }
        targetXNext = audioMgr.positionX;
        if (targetXNext != 0) {
            workItemSlot11 = Memory.readInt64(audioMgr, 8);
            if (workItemSlot11 != 0) {
                if ((Memory.readUint8(targetXNext, 20)) != 0) {
                }
                audioMgr = Memory.readInt64(targetXNext, 8);
                workItemSixth = Memory.readInt32((Memory.readInt64(targetXNext, 8)) + 184);
                workItemSeventh = targetXNext + 8;
                workItemEighth = Memory.readInt32((Memory.readInt64(workItemSlot11, 8)) + 184);
                workItemNinth = Memory.readInt64(workItemSlot11, 8);
                workItemTenth = workItemSlot11 + 8;
                if ((Memory.readInt32(audioMgr, 184)) == workItemEighth) {
                }
                workItemAux = Memory.readInt64(((((workItemSlot14 & 4) == 0) && (((workItemSlot14 >> 3) & 1) == (workItemSlot14 & 1))) != 0) ? workItemSeventh : workItemTenth);
                workItemExtra = Memory.readInt32((((((workItemSlot14 & 4) == 0) && (((workItemSlot14 >> 3) & 1) == (workItemSlot14 & 1))) != 0) ? workItemNinth : audioMgr) + 188);
                workItemFifth = ((((workItemSlot14 & 4) == 0) && (((workItemSlot14 >> 3) & 1) == (workItemSlot14 & 1))) != 0) ? (workItemEighth) : (workItemSixth);
                localDataAux = workItemExtra;
                localDataExtra = workItemFifth;
                entityWeakRef = Memory.readInt32(workItemAux, 188);
                localDataAlt = Memory.readInt32(workItemAux, 184);
                PlantElectricCurrant.processElectricCurrantFence(zombie, localDataAux, entityWeakRef);
                PlantElectricCurrant.getGridSquareElectricCurrantGlowPiece(targetXNext);
                PlantElectricCurrant.getGridSquareElectricCurrantGlowPiece(workItemSlot11);
            }
        }
        if (((computedMetric - targetXAlt) >> 3) >= 1) {
            if (((zombie.positionZ - zombie.positionX) & 34359738360) == 0) {
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                AudioSystem.playEvent(audioMgr, "Play_Plant_ElectricCurrant_Loop_End", 0);
            }
        }
        result = localData;
        if (result != 0) {
            localDataNext = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processElectricCurrantStepVariant14(zombie, target) {
        let isMatchNext = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let workItem = 0, isMatch = 0;
        let targetX = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0, entityWeakRef = 0;
        let localData = 0;
        targetX = zombie.positionX;
        workItemNext = target;
        resolvedEntity = zombie;
        resolvedEntityNext = zombie.positionZ;
        if (resolvedEntity.positionZ != targetX) {
            do {
                isMatchNext = WeakRef.areEqual(targetX, target);
                shouldJumpThird = false;
                if ((isMatchNext & 1) == 0) {
                    targetX = targetX + 8;
                    if (resolvedEntityNext != targetX) {
                        shouldJumpThird = true;
                    }
                }
            } while (shouldJumpThird);
            resolvedEntityNext = zombie.positionZ;
        }
        shouldJumpSecond = false;
        if (resolvedEntityNext != targetX) {
            shouldJumpFirst = false;
            if ((targetX + 8) != resolvedEntityNext) {
                entityWeakRef = targetX;
                do {
                    WeakRef.assign(entityWeakRef, (entityWeakRef + 8));
                    workItem = (entityWeakRef + 16) != resolvedEntityNext;
                    workItemAlt = entityWeakRef + 8;
                    entityWeakRef = entityWeakRef + 8;
                } while (workItem);
                resolvedEntityNext = zombie.positionZ;
                if (resolvedEntityNext != workItemAlt) {
                    shouldJumpFirst = true;
                }
            } else {
                workItemAlt = targetX;
                do {
                    WeakRef.clear(resolvedEntityNext - 8);
                    resolvedEntityNext = resolvedEntityNext - 8;
                } while (workItemAlt != resolvedEntityNext);
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 32, workItemAlt);
            }
        }
        let isMatchAlt = WeakRef.isValid(target);
        if ((isMatchAlt & 1) != 0) {
            isMatch = WeakRef.isValid(target);
            if ((isMatch & 1) != 0) {
                resolvedEntityNext = WeakRef.resolve(target);
                localData = Memory.readInt64(resolvedEntityNext, 16);
                PlantElectricCurrant.processElectricCurrantStepVariant20(zombie, localData);
                resolvedEntityNext = WeakRef.resolve(target);
                PlantElectricCurrant.processElectricCurrantStepVariant20(zombie, computedMetric);
                resolvedEntity = WeakRef.resolve(target);
                PlantElectricCurrant.processElectricCurrantStepVariant9(resolvedEntity);
                resolvedEntity = WeakRef.resolve(target);
                Board.attachEffectToEntity(workItemNext);
            }
        }
        return targetX;
    }

    static processElectricCurrantStepVariant15(zombie, target) {
        let isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, targetX = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0;
        result = zombie;
        workItem = target;
        if ((Memory.readUint8(workItem, 20)) != 0) {
            targetX = zombie.positionX;
            if (zombie.positionZ != targetX) {
                workItemNext = Memory.readInt32((Memory.readInt64(workItem, 8)) + 184);
                workItemAlt = Memory.readInt32((Memory.readInt64(workItem, 8)) + 188);
                do {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, targetX);
                    isMatch = WeakRef.isValid(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        localData = workItemAlt;
                        queryResultNext = PlantElectricCurrant.processElectricCurrantStepVariant16(queryResult, entityWeakRef, localData);
                        WeakRef.clear(entityWeakRef);
                        if ((queryResultNext & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            PlantElectricCurrant.processElectricCurrantStepVariant10(resolvedEntity);
                        }
                    }
                    queryResultAlt = WeakRef.clear(entityWeakRefNext);
                    result = queryResultAlt;
                    targetX = targetX + 8;
                } while (targetX != zombie.positionZ);
            }
        }
        return result;
    }

    static processElectricCurrantStepVariant16(target, context) {
        let result = 0, workItem = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(target);
        workItem = target;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            if ((Memory.readInt32(context)) == (Memory.readInt32(resolvedEntity, 16))) {
                if ((Memory.readInt32(context, 4)) == (Memory.readInt32(resolvedEntity, 20))) {
                    return 1;
                }
            }
            resolvedEntity = WeakRef.resolve(target);
            if ((Memory.readInt32(context)) == (workItem.positionX)) {
                result = (Memory.readInt32(context, 4)) == (workItem.positionY);
                return result;
            }
        }
        return 0;
    }

    static processElectricCurrantStepVariant17(target, context) {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, enterBranchFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, enterBranchStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, rtClassNext = 0, rtClassAlt = 0, queryResultAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0, elapsedDurationNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeInt64(context, 8, Memory.readInt64(context));
        PlantElectricCurrant.processElectricCurrantStepVariant33(context, 4);
        localData = 0;
        localDataNext = 0;
        PlantElectricCurrant.processBoingsettaStepFourth(localData, 1);
        workItemNinth = context;
        shouldJumpStep19 = false;
        shouldJumpStep33 = false;
        enterBranchStep59 = false;
        while (true) {
            if (enterBranchStep59 || (workItemSlot12 != workItemSlot13)) {
                enterBranchStep60 = Boolean(enterBranchStep59);
                if (!enterBranchStep60) {
                    workItemTenth = PlantElectricCurrant.createInstance;
                    computedMetricAlt = 0.1;
                    shouldJumpStep18 = false;
                    shouldJumpStep32 = false;
                }
                do {
                    if (!enterBranchStep60) {
                        workItemSlot11 = Memory.readInt64(workItemSlot12);
                        shouldJumpStep17 = false;
                        shouldJumpStep31 = false;
                        stepGuard: {
                            shouldJumpStep16 = false;
                            shouldJumpStep30 = false;
                            if (workItemSlot11 != 0) {
                                rtClass = Plant.getStaticClass();
                                isMatch = workItemSlot11.isInstanceOf(rtClass);
                                shouldJumpStep15 = false;
                                shouldJumpStep29 = false;
                                if ((isMatch & 1) != 0) {
                                    if ((Memory.readInt32(workItemSlot11, 188)) == (Memory.readInt32(target))) {
                                        if ((Memory.readInt32(workItemSlot11, 184)) == (Memory.readInt32(target, 4))) break stepGuard;
                                    }
                                    shouldJumpStep14 = false;
                                    shouldJumpStep28 = false;
                                    if (Memory.readInt64(workItemSlot11, 128) != 0) {
                                        queryResult = Engine.executeHelperVariant571(workItemSlot11);
                                        shouldJumpStep13 = false;
                                        shouldJumpStep27 = false;
                                        if ((queryResult & 1) == 0) {
                                            isMatchNext = WeakRef.isValid(workItemSlot11 + 8);
                                            shouldJumpStep12 = false;
                                            shouldJumpStep26 = false;
                                            if ((isMatchNext & 1) != 0) {
                                                shouldJumpStep11 = false;
                                                shouldJumpStep25 = false;
                                                if (Memory.readFloat32(workItemSlot11, 164) > computedMetricAlt) {
                                                    queryResultNext = PlantElectricCurrant.processElectricCurrantStepVariant37(workItemSlot11);
                                                    shouldJumpStep10 = false;
                                                    shouldJumpStep24 = false;
                                                    if ((queryResultNext & 1) == 0) {
                                                        workItemSlot11 = Memory.readInt64(workItemSlot11, 128);
                                                        shouldJumpStep9 = false;
                                                        shouldJumpStep23 = false;
                                                        if (workItemSlot11 != 0) {
                                                            workItemAux = Memory.readInt64((Memory.readInt64(workItemSlot11)) + 32);
                                                            if (Memory.readInt64(workItemSlot14, 1672) == 0) {
                                                                localDataAlt = workItemAux;
                                                                rtClassNext = RtClass.create();
                                                                Memory.writeInt64(workItemSlot14, 1672, rtClassNext);
                                                                rtClassAlt = PlantFramework.getStaticClass();
                                                                rtClassNext.initializeRtClass("PlantElectricCurrant", rtClassAlt, workItemTenth);
                                                                PlantElectricCurrant.registerReflectionVariant7();
                                                                workItemAux = localDataAlt;
                                                            }
                                                            queryResultAlt = FunctionPointer.invoke(workItemAux)(workItemSlot11);
                                                            shouldJumpEighth = false;
                                                            shouldJumpStep22 = false;
                                                            if ((queryResultAlt & 1) != 0) {
                                                                workItemAux = Memory.readInt32((Memory.readInt64(workItemSlot11, 8)) + 184);
                                                                workItemExtra = Memory.readInt32((Memory.readInt64(workItemSlot11, 8)) + 188);
                                                                workItemFifth = Memory.readInt32(target, 4);
                                                                workItemSixth = Memory.readInt32(target);
                                                                if (workItemAux != workItemFifth) {
                                                                    shouldJumpStep22 = true;
                                                                }
                                                                if (!shouldJumpStep22) {
                                                                    if ((workItemExtra) >= (workItemSixth)) {
                                                                        shouldJumpEighth = true;
                                                                    }
                                                                    if (!shouldJumpEighth) {
                                                                        workItemAux = Memory.readInt64(context);
                                                                        workItemFifth = Memory.readInt64((Memory.readInt64(context)) + 24);
                                                                        shouldJumpSeventh = false;
                                                                        if (!(workItemAux.positionX == 0)) {
                                                                            if ((workItemExtra) <= (Memory.readInt32((Memory.readInt64(workItemFifth, 8)) + 188))) {
                                                                                shouldJumpSeventh = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpSeventh) {
                                                                            shouldJumpEighth = true;
                                                                        }
                                                                        if (!shouldJumpEighth) {
                                                                            Memory.writeInt64(workItemAux, 24, workItemSlot11);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep22) {
                                                                shouldJumpStep23 = true;
                                                            }
                                                            if (!shouldJumpStep23) {
                                                                if (shouldJumpEighth) {
                                                                    shouldJumpStep9 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep23) {
                                                            shouldJumpStep24 = true;
                                                        }
                                                        if (!shouldJumpStep24) {
                                                            if (shouldJumpStep9) {
                                                                shouldJumpStep10 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep24) {
                                                        shouldJumpStep25 = true;
                                                    }
                                                    if (!shouldJumpStep25) {
                                                        if (shouldJumpStep10) {
                                                            shouldJumpStep11 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep25) {
                                                    shouldJumpStep26 = true;
                                                }
                                                if (!shouldJumpStep26) {
                                                    if (shouldJumpStep11) {
                                                        shouldJumpStep12 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep26) {
                                                shouldJumpStep27 = true;
                                            }
                                            if (!shouldJumpStep27) {
                                                if (shouldJumpStep12) {
                                                    shouldJumpStep13 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep27) {
                                            shouldJumpStep28 = true;
                                        }
                                        if (!shouldJumpStep28) {
                                            if (shouldJumpStep13) {
                                                shouldJumpStep14 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep28) {
                                        shouldJumpStep29 = true;
                                    }
                                    if (!shouldJumpStep29) {
                                        if (shouldJumpStep14) {
                                            shouldJumpStep15 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep29) {
                                    shouldJumpStep30 = true;
                                }
                                if (!shouldJumpStep30) {
                                    if (shouldJumpStep15) {
                                        shouldJumpStep16 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep30) {
                                shouldJumpStep31 = true;
                            }
                            if (!shouldJumpStep31) {
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                            }
                        }
                        if (shouldJumpStep31) {
                            shouldJumpStep32 = true;
                            break;
                        }
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                            break;
                        }
                    }
                    enterBranchStep59 = false;
                    workItemSlot12 = workItemSlot12 + 8;
                } while (workItemSlot13 != workItemSlot12);
                if (shouldJumpStep32) {
                    shouldJumpStep33 = true;
                }
                if (!shouldJumpStep33) {
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                }
            }
            enterBranchStep34 = Boolean(shouldJumpStep33);
            if (!enterBranchStep34) {
                enterBranchStep20 = Boolean(shouldJumpStep19);
            }
            if (!enterBranchStep34) {
                if (!enterBranchStep20) {
                    workItemAux = Memory.readInt64(context, 8);
                }
            }
            if (!enterBranchStep34) {
                if (!enterBranchStep20) {
                    workItemExtra = Memory.readInt64(context);
                }
            }
            if (!enterBranchStep34) {
                if (!enterBranchStep20) {
                    shouldJumpFirst = false;
                }
            }
            if (!enterBranchStep34) {
                if (!enterBranchStep20) {
                    shouldJumpFourth = false;
                }
            }
            if (!enterBranchStep34) {
                if (!enterBranchStep20) {
                    if (workItemExtra != workItemAux) {
                        workItemFifth = (((workItemAux - 8) - workItemExtra) >> 3) + 1;
                        if (workItemFifth > 3) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            workItemNinth = 0;
                            shouldJumpFirst = true;
                        }
                    }
                }
            }
            if (!enterBranchStep34) {
                if (!enterBranchStep20) {
                    enterBranchFifth = Boolean(shouldJumpFourth);
                }
            }
            if (!enterBranchStep34) {
                if (!enterBranchStep20) {
                    if (!enterBranchFifth) {
                        enterBranchSecond = Boolean(shouldJumpFirst);
                    }
                }
            }
            if (!enterBranchStep34) {
                if (!enterBranchStep20) {
                    if (!enterBranchFifth) {
                        if (!enterBranchSecond) {
                            result = localData;
                        }
                    }
                }
            }
            if (!enterBranchStep34) {
                if (!enterBranchStep20) {
                    if (!enterBranchFifth) {
                        if (!enterBranchSecond) {
                            workItemNinth = 0;
                        }
                    }
                }
            }
            enterBranchStep35 = false;
            shouldJumpStep58 = false;
            while (true) {
                if (enterBranchStep35 || (!enterBranchStep34)) {
                    enterBranchStep36 = Boolean(enterBranchStep35);
                    if (enterBranchStep36 || (!enterBranchStep20)) {
                        enterBranchStep37 = Boolean(enterBranchStep36);
                        if (enterBranchStep37 || (!enterBranchFifth)) {
                            enterBranchStep38 = Boolean(enterBranchStep37);
                            if (enterBranchStep38 || (!enterBranchSecond)) {
                                enterBranchStep39 = Boolean(enterBranchStep38);
                                if (!enterBranchStep39 && (result == 0)) {
                                } else {
                                    enterBranchStep35 = false;
                                    localDataNext = result;
                                    Memory.release(result);
                                }
                            }
                        }
                    }
                }
                shouldJumpStep57 = false;
                do {
                    if (!enterBranchStep34) {
                        skipSectionStep21 = Boolean(enterBranchStep20);
                        if (!skipSectionStep21) {
                            skipSectionSixth = Boolean(enterBranchFifth);
                        }
                        if (!skipSectionStep21) {
                            if (!skipSectionSixth) {
                                enterBranchThird = Boolean(enterBranchSecond);
                            }
                        }
                        if (!skipSectionStep21) {
                            if (!skipSectionSixth) {
                                if (!enterBranchThird) {
                                    return workItemNinth;
                                }
                            }
                        }
                    }
                    shouldJumpStep47 = false;
                    if (!skipSectionStep21) {
                        shouldJumpStep46 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep45 = false;
                            if (!enterBranchThird) {
                                shouldJumpStep44 = false;
                                if ((workItemExtra) == (workItemSixth)) {
                                    shouldJumpStep41 = false;
                                    if ((workItemAux) < (workItemFifth)) {
                                        workItemExtra = Memory.readInt64(context);
                                        workItemSixth = Memory.readInt64(Memory.readInt64(context));
                                        shouldJumpStep40 = false;
                                        if (!(Memory.readInt64(workItemExtra) != 0) || !((workItemAux) <= (Memory.readInt32((Memory.readInt64(workItemSixth, 8)) + 184)))) {
                                            Memory.writeInt64(workItemExtra, workItemSlot11);
                                            shouldJumpStep40 = true;
                                        }
                                        if (shouldJumpStep40) {
                                            shouldJumpStep41 = true;
                                        }
                                    }
                                    if (shouldJumpStep41) {
                                        shouldJumpStep44 = true;
                                    }
                                    if (!shouldJumpStep44) {
                                        shouldJumpStep43 = false;
                                        if ((workItemAux) > (workItemFifth)) {
                                            workItemExtra = Memory.readInt64(context);
                                            workItemFifth = Memory.readInt64((Memory.readInt64(context)) + 16);
                                            shouldJumpStep42 = false;
                                            if (Memory.readInt64(workItemExtra, 16) != 0) {
                                                if ((workItemAux) >= (Memory.readInt32((Memory.readInt64(workItemFifth, 8)) + 184))) {
                                                    shouldJumpStep42 = true;
                                                }
                                            }
                                            if (shouldJumpStep42) {
                                                shouldJumpStep43 = true;
                                            }
                                            if (!shouldJumpStep43) {
                                                Memory.writeInt64(workItemExtra, 16, workItemSlot11);
                                            }
                                        }
                                        if (shouldJumpStep43) {
                                            shouldJumpStep44 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep44) {
                                    shouldJumpStep45 = true;
                                }
                            }
                            if (shouldJumpStep45) {
                                shouldJumpStep46 = true;
                            }
                        }
                        if (shouldJumpStep46) {
                            shouldJumpStep47 = true;
                        }
                    }
                    if (shouldJumpStep47) {
                        shouldJumpStep57 = true;
                        break;
                    }
                    shouldJumpStep50 = false;
                    if (!skipSectionStep21) {
                        shouldJumpStep49 = false;
                        if (!skipSectionSixth) {
                            shouldJumpStep48 = false;
                            if (!enterBranchThird) {
                                shouldJumpStep48 = true;
                            }
                            if (shouldJumpStep48) {
                                shouldJumpStep49 = true;
                            }
                        }
                        if (shouldJumpStep49) {
                            shouldJumpStep50 = true;
                        }
                    }
                    if (shouldJumpStep50) {
                        shouldJumpStep57 = true;
                        break;
                    }
                    skipSectionStep21 = false;
                    shouldJumpStep54 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep53 = false;
                        if (!enterBranchThird) {
                            shouldJumpStep52 = false;
                            if ((workItemExtra) > (workItemSixth)) {
                                workItemAux = Memory.readInt64(context);
                                workItemFifth = Memory.readInt64((Memory.readInt64(context)) + 8);
                                shouldJumpStep51 = false;
                                if (Memory.readInt64(workItemAux, 8) != 0) {
                                    if ((workItemExtra) >= (Memory.readInt32((Memory.readInt64(workItemFifth, 8)) + 188))) {
                                        shouldJumpStep51 = true;
                                    }
                                }
                                if (shouldJumpStep51) {
                                    shouldJumpStep52 = true;
                                }
                                if (!shouldJumpStep52) {
                                    Memory.writeInt64(workItemAux, 8, workItemSlot11);
                                }
                            }
                            if (shouldJumpStep52) {
                                shouldJumpStep53 = true;
                            }
                        }
                        if (shouldJumpStep53) {
                            shouldJumpStep54 = true;
                        }
                    }
                    if (shouldJumpStep54) {
                        shouldJumpStep57 = true;
                        break;
                    }
                    shouldJumpStep56 = false;
                    if (!skipSectionSixth) {
                        shouldJumpStep55 = false;
                        if (!enterBranchThird) {
                            shouldJumpStep55 = true;
                        }
                        if (shouldJumpStep55) {
                            shouldJumpStep56 = true;
                        }
                    }
                    if (shouldJumpStep56) {
                        shouldJumpStep57 = true;
                        break;
                    }
                    skipSectionSixth = false;
                    if (!enterBranchThird) {
                        workItem = workItemExtra;
                    }
                    if (!enterBranchThird) {
                        workItemExtra = workItemExtra + ((workItemFifth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchThird) {
                        workItemSixth = workItemFifth & 4611686018427387900;
                    }
                    if (!enterBranchThird) {
                        workItemSeventh = workItem + 16;
                    }
                    if (!enterBranchThird) {
                        workItemEighth = workItemFifth & 4611686018427387900;
                    }
                    if (!enterBranchThird) {
                        computedMetric = 0.0;
                    }
                    if (!enterBranchThird) {
                        computedMetricNext = 0.0;
                    }
                    if (!enterBranchThird) {
                        do {
                            computedMetricExtra = simd_cmeq_2d(Memory.readBlock128(workItemSeventh - 16), 0);
                            elapsedDurationNext = simd_cmeq_2d(Memory.readBlock128(workItemSeventh), 0);
                            computedMetricExtra = simd_mvn_16b(computedMetricExtra);
                            elapsedDurationNext = simd_mvn_16b(elapsedDurationNext);
                            computedMetricExtra = simd_xtn_2s(computedMetricExtra);
                            elapsedDurationNext = simd_xtn_2s(elapsedDurationNext);
                            computedMetricAux = simd_sub_2s(computedMetricAux, computedMetricExtra);
                            elapsedDuration = simd_sub_2s(elapsedDuration, elapsedDurationNext);
                            workItemSeventh = workItemSeventh + 32;
                            workItemEighth = workItemEighth - 4;
                        } while (workItemEighth != 0);
                    }
                    if (!enterBranchThird) {
                        computedMetricAux = simd_add_2s(elapsedDuration, computedMetricAux);
                    }
                    if (!enterBranchThird) {
                        workItemNext = computedMetricAux;
                    }
                    if (!enterBranchThird) {
                        computedMetricAux = simd_add_2s(computedMetricAux, simd_pack_f32x2(simd_lane_f32(computedMetricAux, 1), simd_lane_f32(computedMetricAux, 1)));
                    }
                    if (!enterBranchThird) {
                        workItemNinth = BitUtils.toUint32Bits(computedMetricAux);
                    }
                    if (enterBranchThird || (workItemFifth != workItemSixth)) {
                        do {
                            workItemAlt = workItemExtra;
                            workItemExtra = workItemExtra + 8;
                            workItemNinth = (Memory.readInt64(workItemAlt) == 0) ? (workItemNinth) : ((workItemNinth) + 1);
                        } while (workItemAux != workItemExtra);
                    }
                    result = localData;
                } while (result == 0);
                if (shouldJumpStep57) {
                    shouldJumpStep58 = true;
                    break;
                }
                enterBranchStep35 = true; continue;
                break;
            }
            if (shouldJumpStep58) {
                enterBranchStep59 = true;
                continue;
            }
            break;
        }
    }

    static processElectricCurrantFence(zombie, target, context, options) {
        let isMatchNext = 0, queryResult = 0, rtClass = 0, rtClassNext = 0;
        let result = 0, audioMgr = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, targetX = 0;
        localDataAux = Memory.readInt64(target);
        localDataAlt = Memory.readInt64(context);
        PlantElectricCurrant.processElectricCurrantStepVariant18(zombie, localDataAux, localDataAlt, entityWeakRefAlt);
        let isMatch = WeakRef.isValid(entityWeakRefAlt);
        entityWeakRef = options;
        workItem = context;
        if ((isMatch & 1) != 0) {
            isMatchNext = WeakRef.isValid(entityWeakRefAlt);
            if ((isMatchNext & 1) != 0) {
                queryResult = WeakRef.clear(entityWeakRefAlt);
                return queryResult;
            }
        }
        targetX = zombie.positionX;
        result = Memory.readInt64(PlantElectricCurrant.staticDescriptorPrimary);
        workItemNext = zombie + 24;
        workItemAlt = Memory.readInt64((zombie + 24) + 8);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(workItemAux, 1648, rtClass);
            rtClassNext = GameObject.getStaticClass();
            rtClass.initializeRtClass("ElectricCurrantFence", rtClassNext, ElectricCurrantFence.createInstance);
            PlantElectricCurrant.registerReflectionVariant4();
            result = Memory.readInt64(workItemAux, 1648);
        }
        let queryResultNext = Board.createBoardEffect(result, 65, 1);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultNext + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        localDataNext = Memory.readInt64(target);
        localData = Memory.readInt64(context);
        PlantElectricCurrant.getGridSquareElectricCurrantFencePiece(resolvedEntity, localDataNext, localData, ((entityWeakRef) & 1));
        entityWeakRef = zombie.positionZ;
        if (entityWeakRef != zombie.gridCol) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            Memory.writeInt64(zombie, 32, (zombie.positionZ + 8));
        } else {
            PlantElectricCurrant.processElectricCurrantStepVariant34(workItemNext, entityWeakRefNext);
        }
        if (((workItemAlt - targetX) & 34359738360) == 0) {
            if (((zombie.positionZ - zombie.positionX) >> 3) >= 1) {
                audioMgr = Memory.readInt64(engine.audioManager);
                if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                AudioSystem.playEvent(audioMgr, "Play_Plant_ElectricCurrant_Loop_Start", 0);
            }
        }
        WeakRef.clear(entityWeakRefNext);
        queryResult = WeakRef.clear(entityWeakRefAlt);
        return queryResult;
    }

    static processElectricCurrantStepVariant18(zombie, target, context, outResult) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, resolvedEntity = 0;
        targetX = zombie.positionX;
        if (zombie.positionZ != targetX) {
            do {
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, targetX);
                isMatch = WeakRef.isValid(outResult);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(outResult);
                    workItem = Memory.readInt32(target, 4);
                    workItemNext = Memory.readInt32(target);
                    shouldJumpFirst = false;
                    if ((Memory.readInt32(resolvedEntity, 16)) == workItemNext) {
                        if ((Memory.readInt32(resolvedEntity, 20)) == (workItem)) {
                            shouldJumpFirst = true;
                        }
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (enterBranchSecond || ((resolvedEntity.positionX) == (workItemNext))) {
                        enterBranchThird = Boolean(enterBranchSecond);
                        if (enterBranchThird || ((resolvedEntity.positionY) == (workItem))) {
                            resolvedEntity = WeakRef.resolve(outResult);
                            result = queryResult;
                            workItem = Memory.readInt32(context, 4);
                            workItemNext = Memory.readInt32(context);
                            if ((Memory.readInt32(resolvedEntity, 16)) == workItemNext) {
                                if ((Memory.readInt32(resolvedEntity, 20)) == (workItem)) return result;
                            }
                            if ((resolvedEntity.positionX) == (workItemNext)) {
                                if ((resolvedEntity.positionY) == (workItem)) return result;
                            }
                        }
                    }
                }
                WeakRef.clear(outResult);
                targetX = targetX + 8;
            } while (targetX != zombie.positionZ);
        }
        let queryResultNext = WeakRef.initEmpty(outResult);
        return queryResultNext;
    }

    static processElectricCurrantStepVariant19(zombie, target) {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let workItem = 0, targetX = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        workItem = target;
        targetX = zombie.positionX;
        if (zombie.positionZ != targetX) {
            workItemNext = 0;
            workItemAlt = Memory.readInt32((Memory.readInt64(workItem, 8)) + 184);
            workItemAux = Memory.readInt32((Memory.readInt64(workItem, 8)) + 188);
            do {
                resolvedEntity = WeakRef.resolve(targetX);
                shouldJumpFirst = false;
                if ((workItemAux) == (Memory.readInt32(resolvedEntity, 16))) {
                    if ((workItemAlt) == (Memory.readInt32(resolvedEntity, 20))) {
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (!enterBranchSecond) {
                    resolvedEntity = WeakRef.resolve(localData);
                }
                if (enterBranchSecond || ((workItemAux) == (resolvedEntity.positionX))) {
                    enterBranchThird = Boolean(enterBranchSecond);
                    if (enterBranchThird || ((workItemAlt) == (resolvedEntity.positionY))) {
                        workItemNext = (workItemNext) + 1;
                    }
                }
                targetX = targetX + 8;
            } while (targetX != zombie.positionZ);
            return workItemNext;
        }
        return 0;
    }

    static processElectricCurrantStepVariant20(target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, rtClassAlt = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.executeHelperVariant191(localData, 1, Memory.readInt32(target), Memory.readInt32(target, 4));
        result = queryResult;
        if (workItemNext != workItemSixth) {
            workItem = 0;
            do {
                rtClass = Plant.getStaticClass();
                isMatch = (Memory.readInt64(workItemNext)).isInstanceOf(rtClass);
                workItemExtra = Memory.readInt64(workItemNext);
                workItemFifth = Memory.readInt64((((isMatch & 1) != 0) ? Memory.readInt64(workItemNext) : 0) + 128);
                if (Memory.readInt64((((isMatch & 1) != 0) ? workItemExtra : 0) + 128) != 0) {
                    workItemAux = Memory.readInt64((Memory.readInt64(workItemFifth)) + 32);
                    if (Memory.readInt64(workItemAlt, 1672) == 0) {
                        rtClassNext = RtClass.create();
                        Memory.writeInt64(workItemAlt, 1672, rtClassNext);
                        rtClassAlt = PlantFramework.getStaticClass();
                        rtClassNext.initializeRtClass("PlantElectricCurrant", rtClassAlt, PlantElectricCurrant.createInstance);
                        PlantElectricCurrant.registerReflectionVariant7();
                    }
                    queryResultNext = FunctionPointer.invoke(workItemAux)(workItemFifth);
                    if ((queryResultNext & 1) != 0) {
                        workItem = Memory.readInt64(workItemExtra, 128);
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemSixth != workItemNext);
            result = localDataNext;
            if (workItem != 0) {
                queryResultAlt = PlantElectricCurrant.processElectricCurrantStepVariant19(result, workItem);
                result = queryResultAlt;
                if (result == 0) {
                    queryResultAux = PlantElectricCurrant.processElectricCurrantStepVariant11(workItem);
                    result = queryResultAux;
                }
            }
        }
        if (workItemNext != 0) {
            queryResultExtra = Memory.release(workItemNext);
            result = queryResultExtra;
        }
        return result;
    }

    static getEffect_PopAnim(target) {
        let queryResultAux = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let board = Board.getCurrent(((target.positionY + -160.0) / 76.0), target.positionY, 76.0);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        let targetX = simd_pack_f32x2((target.positionX + 0.0), (target.positionY + -35.0));
        Memory.writeFloat32(localData, (target.positionX + 0.0));
        Memory.writeFloat32(localDataAlt, (target.positionY + -35.0));
        Memory.writeFloat32(localDataAux, (target.positionZ + 0.0));
        let targetY = BoardEntity.computeRenderOrder(412000, (Math.floor((target.positionY + -160.0) / 76.0)), 0, targetX, (target.positionZ + 0.0), -15032385536.0 , 0.0);
        EffectPopAnim.setPosition3D(queryResult, computedMetric, targetY);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 34, 84);
        Memory.writeUint16(allocatedBuffer, 32, 18760);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_ELECTRICCURRANT_HIT", entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        localData = 0;
        localDataAux = 0;
        localDataNext = 0;
        localData = 8;
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 2);
        result = queryResultAlt;
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

    static processElectriccurrant(target, context) {
        let queryResultAlt = 0, queryResultExtra = 0, queryResult = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemExtra = 0;
        let targetX = 0, localData = 0, entityWeakRefNext = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        localData = Memory.readInt64(resolvedEntityNext, 16);
        resolvedEntityNext = WeakRef.resolve(target);
        targetX = resolvedEntity.positionX;
        result = Memory.readInt64(PlantElectricCurrant.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(workItemExtra, 3360);
        }
        let queryResultNext = PlantElectricCurrant.processCeleryStalkerStepSecondary(result, localData, 1);
        resolvedEntity = queryResultNext;
        stepGuardSecond: {
            shouldJumpThird = false;
            stepGuard: {
                shouldJumpSecond = false;
                if (resolvedEntity != 0) {
                    resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                    workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                    workItemAlt = resolvedEntity + 8;
                    workItemAux = Memory.readUint8(resolvedEntity, 8);
                    shouldJumpFirst = false;
                    if (workItem == 15) {
                        queryResultAlt = Memory.compare(((((workItemAux) & 1) != 0) ? resolvedEntity.positionX : (workItemAlt + 1)), "electriccurrant", 15);
                        if (queryResultAlt != 0) break stepGuard;
                        result = Memory.readInt64(workItemExtra, 3360);
                        resolvedEntity = 1;
                        if (result != 0) break stepGuardSecond;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        WeakRef.clear(entityWeakRefNext);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
            }
            enterBranchFourth = Boolean(shouldJumpThird);
            if (!enterBranchFourth) {
                PlantElectricCurrant.processElectricCurrantStepVariant35(context, localData, localData);
                result = Memory.readInt64(workItemExtra, 3360);
                resolvedEntity = 0;
            }
            if (enterBranchFourth || (result == 0)) {
                Memory.allocate(8);
                BoardEvents.subscribe();
                result = Memory.readInt64(workItemExtra, 3360);
            }
        }
        let queryResultAux = PlantElectricCurrant.processCeleryStalkerStepSecondary(result, targetX, 1);
        resolvedEntityNext = queryResultAux;
        if (resolvedEntityNext != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (resolvedEntityNext + 272));
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            workItemNext = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
            workItemAlt = resolvedEntityNext + 8;
            workItemAux = Memory.readUint8(resolvedEntityNext, 8);
            if (workItemNext == 15) {
                queryResultExtra = Memory.compare(((((workItemAux) & 1) != 0) ? resolvedEntityNext.positionX : (workItemAlt + 1)), "electriccurrant", 15);
                WeakRef.clear(entityWeakRef);
                if (queryResultExtra != 0) {
                    PlantElectricCurrant.processElectricCurrantStepVariant35(context, targetX, targetX);
                    return 0;
                }
                return resolvedEntity;
            }
            WeakRef.clear(entityWeakRef);
        }
        PlantElectricCurrant.processElectricCurrantStepVariant35(context, targetX, targetX);
        return 0;
    }

    static processElectricCurrantStepVariant21(zombie, target) {
        let workItemSeventh = 0, workItemNinth = 0, workItemTenth = 0, queryResult = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemEighth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, targetX = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        PlantElectricCurrant.processElectricCurrantStepVariant17(zombie, target, computedMetric);
        result = localData;
        targetX = Memory.readInt64(localData);
        if (Memory.readInt64(result) != 0) {
            workItemSixth = Memory.readInt64(result, 16);
            if (workItemSixth != 0) {
                if ((Memory.readUint8(targetX, 20)) != 0) {
                } else {
                }
                workItem = Memory.readInt64(targetX, 8);
                workItemNext = Memory.readInt32((Memory.readInt64(targetX, 8)) + 184);
                workItemAlt = targetX + 8;
                workItemAux = Memory.readInt32((Memory.readInt64(workItemSixth, 8)) + 184);
                workItemExtra = Memory.readInt64(workItemSixth, 8);
                workItemFifth = workItemSixth + 8;
                if ((Memory.readInt32(workItem, 184)) == workItemAux) {
                }
                workItemSeventh = Memory.readInt64(((((workItemEighth & 4) == 0) && (((workItemEighth >> 3) & 1) == (workItemEighth & 1))) != 0) ? workItemAlt : workItemFifth);
                workItemNinth = Memory.readInt32((((((workItemEighth & 4) == 0) && (((workItemEighth >> 3) & 1) == (workItemEighth & 1))) != 0) ? workItemExtra : workItem) + 188);
                workItemTenth = ((((workItemEighth & 4) == 0) && (((workItemEighth >> 3) & 1) == (workItemEighth & 1))) != 0) ? (workItemAux) : (workItemNext);
                localDataAux = workItemNinth;
                localDataExtra = workItemTenth;
                localDataNext = Memory.readInt32(workItemSeventh, 188);
                localDataAlt = Memory.readInt32(workItemSeventh, 184);
                PlantElectricCurrant.processElectricCurrantFence(zombie, localDataAux, localDataNext);
                PlantElectricCurrant.getGridSquareElectricCurrantGlowPiece(targetX);
                PlantElectricCurrant.getGridSquareElectricCurrantGlowPiece(workItemSixth);
                result = localData;
            }
        }
        targetX = result.positionX;
        if (targetX != 0) {
            workItemSixth = Memory.readInt64(result, 8);
            if (workItemSixth == 0) {
                localDataFifth = result;
                queryResult = Memory.release(result);
                return queryResult;
            }
            if ((Memory.readUint8(targetX, 20)) != 0) {
            } else {
            }
            workItem = Memory.readInt64(targetX, 8);
            workItemNext = Memory.readInt32((Memory.readInt64(targetX, 8)) + 184);
            workItemAlt = targetX + 8;
            workItemAux = Memory.readInt32((Memory.readInt64(workItemSixth, 8)) + 184);
            workItemExtra = Memory.readInt64(workItemSixth, 8);
            workItemFifth = workItemSixth + 8;
            if ((Memory.readInt32(workItem, 184)) == workItemAux) {
            }
            workItemSlot11 = Memory.readInt64(((((workItemEighth & 4) == 0) && (((workItemEighth >> 3) & 1) == (workItemEighth & 1))) != 0) ? workItemAlt : workItemFifth);
            workItemSlot12 = Memory.readInt32((((((workItemEighth & 4) == 0) && (((workItemEighth >> 3) & 1) == (workItemEighth & 1))) != 0) ? workItemExtra : workItem) + 188);
            workItemSlot13 = ((((workItemEighth & 4) == 0) && (((workItemEighth >> 3) & 1) == (workItemEighth & 1))) != 0) ? (workItemAux) : (workItemNext);
            localDataAux = workItemSlot12;
            localDataExtra = workItemSlot13;
            localDataNext = Memory.readInt32(workItemSlot11, 188);
            localDataAlt = Memory.readInt32(workItemSlot11, 184);
            PlantElectricCurrant.processElectricCurrantFence(zombie, localDataAux, localDataNext);
            PlantElectricCurrant.getGridSquareElectricCurrantGlowPiece(targetX);
            PlantElectricCurrant.getGridSquareElectricCurrantGlowPiece(workItemSixth);
            result = localData;
        }
        if (result != 0) {
            localDataFifth = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processElectricCurrantStepVariant22(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, rtClassNext = 0, isMatchNext = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        workItem = Memory.readInt64(target);
        shouldJumpSecond = false;
        enterBranchSixth = false;
        while (true) {
            if (!enterBranchSixth && (Memory.readInt64(target, 8) == workItem)) {
            } else {
                do {
                    enterBranchSixth = false;
                    workItemNext = Memory.readInt64(workItem);
                    if (workItemNext == 0) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpSecond) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemNext.isInstanceOf(rtClass);
                        shouldJumpFirst = false;
                        stepGuard: {
                            if ((isMatch & 1) != 0) {
                                queryResult = Zombie.isDyingOrDead(workItemNext);
                                result = queryResult;
                                if ((result & 1) != 0) break stepGuard;
                                if (((workItemNext.entityFlags) & 1) != 0) break stepGuard;
                            }
                            rtClassNext = GridItem.getStaticClass();
                            isMatchNext = workItemNext.isInstanceOf(rtClassNext);
                            result = isMatchNext;
                            if ((result & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                rtClassAlt = GridItem.getStaticClass();
                                isMatchAlt = workItemNext.isInstanceOf(rtClassAlt);
                                result = isMatchAlt;
                                if ((result & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    queryResultNext = workItemNext.playSleepOrDisableAnim();
                                    result = queryResultNext;
                                    if ((result & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpFourth = false;
                        if (!shouldJumpSecond) {
                            workItemNext = (Memory.readInt64(target, 8) - (workItem + 8)) >> 3;
                            if ((Memory.readInt64(target, 8) - (workItem + 8)) != 0) {
                                queryResultAlt = Memory.move(workItem);
                                result = queryResultAlt;
                            }
                            Memory.writeInt64(target, 8, (workItem + (workItemNext << 3)));
                            if ((workItem + (workItemNext << 3)) != workItem) {
                                shouldJumpFourth = true;
                            }
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                } while (shouldJumpFifth);
            }
            enterBranchThird = Boolean(shouldJumpSecond);
            do {
                if (!enterBranchThird) {
                    return result;
                }
                workItem = workItem + 8;
            } while (Memory.readInt64(target, 8) == workItem);
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processElectricCurrantStepVariant23(zombie, target) {
        let queryResult = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, targetX = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        targetX = zombie.positionX;
        if (zombie.positionZ != targetX) {
            do {
                resolvedEntity = WeakRef.resolve(targetX);
                stepGuard: {
                    if ((Memory.readInt32(target)) == (Memory.readInt32(resolvedEntity, 16))) {
                        if ((Memory.readInt32(target, 4)) == (Memory.readInt32(resolvedEntity, 20))) {
                            localDataAlt = 0;
                            localData = 0;
                            WeakRef.initEmpty(entityWeakRef);
                            queryResult = WeakRef.copyAssign(entityWeakRef, localDataNext);
                            queryResultNext = PlantElectricCurrant.processElectricCurrantStepVariant24(queryResult, entityWeakRef, localDataAlt);
                            WeakRef.clear(entityWeakRef);
                            result = localDataAlt;
                            resolvedEntity = queryResultNext > 0;
                            if (result == 0) break stepGuard;
                            localData = result;
                            Memory.release(result);
                            break stepGuard;
                        }
                    }
                    resolvedEntity = 0;
                }
                if (((resolvedEntity) & 1) != 0) return (resolvedEntity);
                targetX = targetX + 8;
            } while (targetX != zombie.positionZ);
            return resolvedEntity;
        }
        return 0;
    }

    static processElectricCurrantStepVariant24(target, context) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        let workItemSixth = resolvedEntityNext;
        workItemAlt = Memory.readInt32(workItemSixth, 28);
        workItemAux = Memory.readInt32(workItemSixth, 24);
        resolvedEntityNext = WeakRef.resolve(target);
        Memory.writeFloat64(localDataNext, simd_splat_imm(4294967297));
        localData = Memory.readInt32(resolvedEntityNext, 16);
        let workItemSeventh = resolvedEntityNext;
        resolvedEntityNext = Memory.readInt32(resolvedEntityNext, 20);
        workItemExtra = Memory.readInt32(workItemSeventh, 16);
        workItemFifth = localData;
        resolvedEntity = WeakRef.resolve(target);
        let workItemEighth = ((Memory.readUint8(resolvedEntity, 57)) != 0) ? ((workItemAlt) - (resolvedEntityNext)) : ((workItemAux) - (workItemExtra));
        Memory.writeInt32((((Memory.readUint8(resolvedEntity, 57)) != 0) ? (workItemFifth + 12) : (workItemFifth + 8)), workItemEighth);
        PlantElectricCurrant.processDusklobberStep(localData, localDataAlt);
        let queryResultNext = Engine.executeHelperVariant192(context, 6, localDataAlt, (resolvedEntityNext), (((Memory.readUint8(resolvedEntity, 57)) != 0) ? (workItemAlt) : (resolvedEntityNext)));
        PlantElectricCurrant.processElectricCurrantStepVariant22(queryResultNext, context);
        workItem = Memory.readInt64(context);
        workItemNext = Memory.readInt64(context, 8);
        return (workItemNext - workItem) >> 3;
    }

    static processElectricCurrantStepVariant25(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep13 = false;
        let computedMetric = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0, computedMetricNext = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefNext = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        Memory.writeBlock128(localDataNinth, 0.0);
        Memory.writeBlock128(localDataSeventh, 0.0);
        Memory.writeBlock128(localDataFifth, 0.0);
        entityWeakRef = zombie;
        resolvedEntity = zombie.positionX;
        workItemAux = Memory.readInt32((Memory.readInt64(target, 8)) + 184);
        computedMetricAlt = Memory.readInt32((Memory.readInt64(target, 8)) + 188);
        shouldJumpFirst = false;
        shouldJumpFifth = false;
        if (entityWeakRef.positionZ != entityWeakRef.positionX) {
            computedMetricNext = 0;
            workItemExtra = localDataAux;
            workItemFifth = localDataFifth;
            do {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                if ((computedMetricAlt) == (Memory.readInt32(resolvedEntityNext, 16))) {
                    if ((workItemAux) == (Memory.readInt32(resolvedEntityNext, 20))) {
                        resolvedEntityNext = WeakRef.resolve(localDataTenth);
                        Memory.writeUint8(workItemExtra + computedMetricNext, (resolvedEntityNext.velocityX));
                        WeakRef.initEmpty(entityWeakRefNext);
                        queryResultNext = WeakRef.copyAssign(entityWeakRefNext, localDataTenth);
                        PlantElectricCurrant.processElectricCurrantStepVariant24(queryResultNext, entityWeakRefNext, (workItemFifth + (computedMetricNext * 24)));
                        WeakRef.clear(entityWeakRefNext);
                        computedMetricNext = (computedMetricNext) + 1;
                    }
                }
                shouldJumpStep13 = false;
                if ((computedMetricNext) <= 1) {
                    resolvedEntity = resolvedEntity + 8;
                    if (resolvedEntity != entityWeakRef.positionZ) {
                        shouldJumpStep13 = true;
                    }
                }
            } while (shouldJumpStep13);
            shouldJumpFourth = false;
            stepGuard: {
                shouldJumpThird = false;
                if ((computedMetricNext) == 2) {
                    workItem = localDataSixth;
                    entityWeakRef = localDataFifth;
                    if (entityWeakRef == workItem) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        repeatStep12: while (true) {
                            workItemNext = localDataNinth;
                            resolvedEntity = localDataEighth;
                            if (resolvedEntity != workItemNext) {
                                workItemAlt = Memory.readInt64(entityWeakRef);
                                do {
                                    shouldJumpEighth = false;
                                    if (Memory.readInt64(resolvedEntity) != workItemAlt) {
                                        resolvedEntity = resolvedEntity + 8;
                                        if (workItemNext != resolvedEntity) {
                                            shouldJumpEighth = true;
                                        }
                                    }
                                } while (shouldJumpEighth);
                            }
                            shouldJumpStep11 = false;
                            if (resolvedEntity != workItemNext) {
                                shouldJumpStep10 = false;
                                if (localDataAux == 0) {
                                    shouldJumpStep9 = false;
                                    if (localDataExtra != 0) {
                                        resolvedEntity = (workItem - (entityWeakRef + 8)) >> 3;
                                        if ((workItem - (entityWeakRef + 8)) != 0) {
                                            Memory.move(entityWeakRef);
                                        }
                                        localDataSixth = entityWeakRef + (resolvedEntity << 3);
                                        workItem = entityWeakRef + (resolvedEntity << 3);
                                        if (entityWeakRef != workItem) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            break stepGuard;
                                        }
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                                if (!shouldJumpStep11) {
                                    resolvedEntityNext = (workItemNext - (resolvedEntity + 8)) >> 3;
                                    if ((workItemNext - (resolvedEntity + 8)) != 0) {
                                        Memory.move(resolvedEntity);
                                        workItem = localDataSixth;
                                    }
                                    localDataNinth = resolvedEntity + (resolvedEntityNext << 3);
                                }
                            }
                            if (shouldJumpStep11) {
                                continue repeatStep12;
                            }
                            entityWeakRef = entityWeakRef + 8;
                            if (entityWeakRef != workItem) {
                                continue repeatStep12;
                            }
                            break;
                        }
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                if ((computedMetricNext) >= 1) {
                    shouldJumpFirst = true;
                }
            }
        }
        skipSectionSixth = Boolean(shouldJumpFifth);
        if (!skipSectionSixth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionSixth) {
            if (!skipSectionSecond) {
                resolvedEntityNext = 0;
            }
        }
        repeatStep7: while (true) {
            if (!skipSectionSixth) {
                if (!skipSectionSecond) {
                    result = localDataEighth;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionSecond) {
                    if (result != 0) {
                        localDataNinth = result;
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionSecond) {
                    result = localDataFifth;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionSecond) {
                    if (result != 0) {
                        localDataSixth = result;
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionSecond) {
                    return (resolvedEntityNext) & 1;
                }
            }
            skipSectionSixth = false;
            if (!skipSectionSecond) {
                computedMetricNext = 2;
            }
            skipSectionSecond = false;
            localData = computedMetricNext;
            entityWeakRef = localDataTenth + 8;
            resolvedEntityNext = 0;
            workItemAux = 0;
            computedMetricAlt = localDataAux;
            workItemFifth = localDataFifth;
            do {
                workItemExtra = Memory.readUint8(computedMetricAlt + workItemAux);
                resolvedEntity = WeakRef.resolve(Memory.readInt64(target, 8) + 312);
                computedMetric = Memory.readInt64(resolvedEntity, 152) + (((workItemExtra) | 2) * 120);
                Engine.executeHelperVariant71(localDataTenth, computedMetric);
                Engine.executeHelperVariant572(Memory.readInt64(target, 8), localDataTenth, localDataSlot11);
                localDataSlot12 = localDataSlot12 | 64;
                computedMetricNext = Memory.readInt64(workItemFifth + (workItemAux * 24));
                computedMetricAlt = (workItemFifth + (workItemAux * 24)) + 8;
                if (Memory.readInt64(computedMetricAlt) != computedMetricNext) {
                    do {
                        queryResult = (Memory.readInt64(computedMetricNext)).onAttackAnimationComplete(localDataSlot11);
                        PlantElectricCurrant.getEffect_PopAnim(queryResult, Memory.readInt64(computedMetricNext));
                        resolvedEntity = Memory.readInt64(computedMetricNext);
                        resolvedEntityNext = (((resolvedEntityNext) & 1) | (workItemExtra)) != 0;
                        computedMetricNext = computedMetricNext + 8;
                    } while (computedMetricNext != Memory.readInt64(computedMetricAlt));
                }
                computedMetricAlt = localDataAux;
                if (resolvedEntity != 0) {
                    workItem = localDataAlt;
                    if (workItem != resolvedEntity) {
                        computedMetricNext = workItem;
                        do {
                            computedMetricNext = computedMetricNext - 24;
                            if (((Memory.readUint8(computedMetricNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = computedMetricNext;
                        } while (resolvedEntity != workItem);
                        result = localDataNext;
                    } else {
                        result = resolvedEntity;
                    }
                    Memory.release(result);
                }
                result = localDataSlot15;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataSlot14;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataSlot13;
                if (result != 0) {
                    Memory.release(result);
                }
                WeakRef.clear(entityWeakRef);
                workItemAux = workItemAux + 1;
            } while (workItemAux < localData);
            continue repeatStep7;
            break;
        }
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("KnockbackInfo", 8);
        }
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantElectricCurrant", 40);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ElectricCurrantProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    startAnimStoppedCallback(target) {
        let computedMetric = 0, queryResult = 0, animRig = 0, queryResultNext = 0, animRigNext = 0, queryResultAlt = 0, animRigAlt = 0, queryResultAux = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0;
        Memory.writeInt32(this.plant + 156, target);
        result = this.plant;
        workItem = target - 4;
        workItemNext = this;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    if (workItem <= 9) {
                        computedMetric = Memory.readInt32(PlantElectricCurrant.staticDescriptorPrimary + (workItem << 2)) + PlantElectricCurrant.staticDescriptorPrimary;
                        if (!(computedMetric == 0)) {
                            if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5)) return result;
                            if (computedMetric == 6) break stepGuard;
                            if (computedMetric == 7) break stepGuardSecond;
                            if (computedMetric == 8) break stepGuardThird;
                            if (computedMetric == 9) {
                                queryResult = this.processElectricCurrantStepVariant27();
                                return queryResult;
                            }
                            return result;
                        }
                        animRig = Plant.getAnimRig();
                        result = animRig;
                        workItem = Memory.readInt64(animRig);
                        if (this.isPowered != 0) {
                            workItem = workItem.gridItemPropsRef;
                        } else {
                            workItem = workItem.gridCellX;
                        }
                        queryResultNext = FunctionPointer.invoke(workItem)(result);
                        result = queryResultNext;
                    }
                    return result;
                }
                animRigNext = Plant.getAnimRig();
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
                PopAnimRig.bindCallbackDelegate(entityWeakRefEighth, entityWeakRefAux, "onAnimStoppedCallback");
                PlantElectricCurrant.processAttackLoop(animRigNext, entityWeakRefEighth);
                WeakRef.clear(entityWeakRefEighth);
                WeakRef.clear(entityWeakRefAux);
                queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                return queryResultAlt;
            }
            animRigAlt = Plant.getAnimRig();
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
            computedMetricNext = "onAnimStoppedCallback";
            PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefFifth, computedMetricNext);
            PlantElectricCurrant.processAttackStart(animRigAlt, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRefFifth);
            queryResultAux = WeakRef.clear(entityWeakRefExtra);
            return queryResultAux;
        }
        let animRigAux = Plant.getAnimRig();
        WeakRef.initEmpty(entityWeakRefSeventh);
        WeakRef.copyAssign(entityWeakRefSeventh, this.plant.thisPtr);
        WeakRef.copy(entityWeakRef, entityWeakRefSeventh);
        computedMetricNext = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefSixth, entityWeakRef, computedMetricNext);
        PlantElectricCurrant.processAttackEnd(animRigAux, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRefSeventh);
        return queryResultExtra;
    }

    processElectricCurrantStepVariant26() {
        let workItemAlt = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemAux = 0, workItemExtra = 0, allocatedBuffer = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, typeDirectory = 0, resolvedEntity = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        resolvedEntity = queryResult;
        typeDirectory = WeakRef.resolve(this.plant.propertySheet);
        Engine.executeHelperVariant71(localDataAlt, (Memory.readInt64(resolvedEntity, 152) + (typeDirectory * 120)));
        resolvedEntity = WeakRef.resolve(this.fenceSystem);
        let queryResultNext = PlantElectricCurrant.processElectricCurrantStepVariant19(resolvedEntity, this);
        if (queryResultNext >= 1) {
            resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
            localDataAlt = Memory.readInt32(Memory.readInt64(resolvedEntity, 152) + ((((typeDirectory) == 0) ? 2 : (2 + 1)) * 120));
            WeakRef.copyAssign((localDataAlt + 8), ((Memory.readInt64(resolvedEntity, 152) + ((((typeDirectory) == 0) ? 2 : (2 + 1)) * 120)) + 8));
            workItemAlt = Memory.readInt64((Memory.readInt64(resolvedEntity, 152) + ((((typeDirectory) == 0) ? 2 : (2 + 1)) * 120)) + 64);
            computedMetricNext = Memory.readBlock128((Memory.readInt64(resolvedEntity, 152) + ((((typeDirectory) == 0) ? 2 : (2 + 1)) * 120)) + 48);
            Memory.writeBlock128(localDataFifth, computedMetricNext);
            computedMetricAlt = Memory.readBlock128((Memory.readInt64(resolvedEntity, 152) + ((((typeDirectory) == 0) ? 2 : (2 + 1)) * 120)) + 32);
            Memory.writeBlock128(localDataExtra, computedMetricAlt);
            computedMetricAux = Memory.readBlock128((Memory.readInt64(resolvedEntity, 152) + ((((typeDirectory) == 0) ? 2 : (2 + 1)) * 120)) + 16);
            Memory.writeBlock128(localDataAux, computedMetricAux);
            workItem = Memory.readInt64(resolvedEntity, 152) + ((((typeDirectory) == 0) ? 2 : (2 + 1)) * 120);
            resolvedEntity = Memory.readInt64(resolvedEntity, 152);
            workItemNext = ((typeDirectory) == 0) ? 2 : (2 + 1);
            if (localDataAlt != workItem) {
                workItemAux = (((workItem.maxBaseHealth) & 1) == 0) ? ((workItem + 72) + 1) : Memory.readInt64((resolvedEntity + (workItemNext * 120)) + 88);
                workItemExtra = (((workItem.maxBaseHealth) & 1) == 0) ? ((workItem.maxBaseHealth) >> 1) : Memory.readInt64((resolvedEntity + (workItemNext * 120)) + 80);
                StringUtils.assign((localDataAlt + 72), workItemAux, workItemExtra);
            }
            Memory.writeBlock128(localDataSeventh, Memory.readBlock128((resolvedEntity + (workItemNext * 120)) + 96));
        }
        Engine.executeHelperVariant572(this.plant, localDataAlt, localDataEighth);
        localDataNinth = localDataNinth | 64;
        this.getProjectileSpawnOffset((typeDirectory), localDataSixth);
        this.processChardGuardStep(localDataEighth, 6, localDataSixth, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let workItemFifth = typeDirectory;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = Memory.readFloat32((Memory.readInt64(resolvedEntity, 152) + (workItemFifth * 120)) + 40);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(resolvedEntity, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        this.nextAttack = computedMetric + typeDirectory.entityFlags;
        WeakRef.clear(entityWeakRef);
        if (this != 0) {
            workItem = localDataNext;
            if (workItem != this) {
                typeDirectory = workItem;
                do {
                    typeDirectory = typeDirectory - 24;
                    if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = typeDirectory;
                } while (this != workItem);
                result = localData;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataSlot12;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSlot11;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataTenth;
        if (result != 0) {
            Memory.release(result);
        }
        let queryResultAlt = WeakRef.clear((localDataAlt + 8), localDataAlt);
        return queryResultAlt;
    }

    processElectricCurrantStepVariant27() {
        let computedMetricNext = 0, allocatedBuffer = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        result = this;
        if ((Memory.readInt32(result.plant + 156)) == 13) {
            typeDirectory = WeakRef.resolve(this.fenceSystem);
            this.getProps();
            PlantElectricCurrant.processElectricCurrantStepVariant25(typeDirectory, this);
            workItem = queryResult;
            typeDirectory = WeakRef.resolve(this.plant.propertySheet);
            computedMetricNext = Memory.readFloat32((Memory.readInt64(workItem, 152) + ((((typeDirectory) & 1) != 0) ? 360 : 240)) + 40);
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetric = computedMetricNext;
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItem, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            this.nextAttack = computedMetric + typeDirectory.entityFlags;
            queryResultNext = this.startAnimStoppedCallback(4);
            result = queryResultNext;
        }
        return result;
    }

    static processAttackStart(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "attack_start", 3, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "attack_start", 3, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processAttackLoop(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "attack_loop", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "attack_loop", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processAttackEnd(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                stepGuardSecond: {
                    if (workItemNext < 23) {
                        localData = workItemNext << 1;
                        workItemAlt = result + 1;
                        if (workItemNext != 0) break stepGuardSecond;
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        PopAnimRig.playClipLooped(zombie, "attack_end", 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        result = queryResult;
                        if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                }
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            PopAnimRig.playClipLooped(zombie, "attack_end", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantElectricCurrant.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantElectricCurrant.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantElectricCurrant.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1048, rtClassNext);
                rtClassAlt = GameSubSystem.getStaticClass();
                rtClassNext.initializeRtClass("GarlicSubsystem", rtClassAlt, GarlicSubsystem.createInstance);
                PlantElectricCurrant.registerReflectionVariant3();
                workItem = Memory.readInt64(workItemAux, 1048);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "KnockbackSubsystem", workItem, KnockbackSubsystem.createInstance);
            PlantElectricCurrant.registerReflectionVariant8();
            result = Memory.readInt64(PlantElectricCurrant.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant8() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("KnockbackSubsystem", 64);
        }
    }

    static processElectricCurrantStepVariant28(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 8) != Memory.readInt64(result)) {
            entityWeakRef = Memory.readInt64(target, 8);
            do {
                WeakRef.initEmpty(entityWeakRef - 128);
                WeakRef.copyAssign((entityWeakRef - 128), (workItemNext - 128));
                Memory.writeInt32(entityWeakRef - 120, (Memory.readInt32(workItemNext - 120)));
                queryResult = PlantElectricCurrant.processElectricCurrantStepVariant30((entityWeakRef - 112), (workItemNext - 112));
                Memory.writeInt64(entityWeakRef - 8, Memory.readInt64(workItemNext - 8));
                Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) - 128));
                result = queryResult;
                entityWeakRef = Memory.readInt64(target, 8) - 128;
                workItemNext = workItemNext - 128;
            } while (workItem != workItemNext);
            workItem = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(target, 8, workItem);
            Memory.writeInt64(zombie, 8, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 16, Memory.readInt64(zombie, 8));
            Memory.writeInt64(zombie, 16, target.positionX);
            Memory.writeInt64(target, 24, Memory.readInt64(zombie, 16));
            Memory.writeInt64(target, Memory.readInt64(target, 8));
            return result;
        }
        entityWeakRef = Memory.readInt64(target, 8);
        Memory.writeInt64(zombie, entityWeakRef);
        Memory.writeInt64(target, 8, workItem);
        Memory.writeInt64(zombie, 8, Memory.readInt64(target, 16));
        Memory.writeInt64(target, 16, Memory.readInt64(zombie, 8));
        Memory.writeInt64(zombie, 16, target.positionX);
        Memory.writeInt64(target, 24, Memory.readInt64(zombie, 16));
        Memory.writeInt64(target, Memory.readInt64(target, 8));
        return result;
    }

    static processElectricCurrantStepVariant29(zombie) {
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 8);
        do {
            workItemNext = Memory.readInt64(zombie, 16);
            shouldJumpSeventh = false;
            if (workItemNext != workItem) {
                Memory.writeInt64(zombie, 16, (workItemNext - 128));
                entityWeakRef = workItemNext - 128;
                shouldJumpFifth = false;
                stepGuard: {
                    enterBranchFirst = false;
                    shouldJumpFourth = false;
                    while (true) {
                        shouldJumpThird = false;
                        if (enterBranchFirst || (((Memory.readUint8(workItemNext - 40)) & 1) == 0)) {
                            if (!enterBranchFirst) {
                                if (((Memory.readUint8(workItemNext - 64)) & 1) != 0) break stepGuard;
                            }
                            enterBranchFirst = false;
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(workItemNext - 88)) & 1) == 0) {
                                WeakRef.clear(entityWeakRef);
                                shouldJumpSecond = true;
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                Memory.release(Memory.readInt64(workItemNext - 72));
                                WeakRef.clear(entityWeakRef);
                                shouldJumpThird = true;
                            }
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                            break;
                        }
                        Memory.release(Memory.readInt64(workItemNext - 24));
                        if (((Memory.readUint8(workItemNext - 64)) & 1) == 0) {
                            enterBranchFirst = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    Memory.release(Memory.readInt64(workItemNext - 48));
                    shouldJumpSixth = false;
                    if (((Memory.readUint8(workItemNext - 88)) & 1) == 0) {
                        WeakRef.clear(entityWeakRef);
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        Memory.release(Memory.readInt64(workItemNext - 72));
                        WeakRef.clear(entityWeakRef);
                        shouldJumpSeventh = true;
                    }
                }
            }
        } while (shouldJumpSeventh);
        result = Memory.readInt64(zombie);
        if (result != 0) {
            return Memory.release(result);
        }
        return result;
    }

    static processElectricCurrantStepVariant30(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        Memory.writeInt64((zombie + 24), 0);
        Memory.writeInt64(zombie, 32, 0);
        Memory.writeInt64(zombie, 40, 0);
        result = zombie;
        workItem = target + 24;
        workItemNext = zombie + 24;
        shouldJumpFifth = false;
        shouldJumpStep10 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                stepGuard: {
                    shouldJumpSeventh = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(zombie, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(zombie, Memory.readBlock128(workItem));
                    } else {
                        workItemAlt = target.positionZ;
                        if (workItemAlt >= -16) break stepGuard;
                        workItemAux = target.gridCol;
                        shouldJumpSixth = false;
                        if (workItemAlt < 23) {
                            Memory.writeUint8(zombie, (workItemAlt << 1));
                            workItemExtra = zombie + 1;
                            if (workItemAlt != 0) {
                                shouldJumpSixth = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                            Memory.writeInt64(zombie, 32, workItemAlt);
                            Memory.writeInt64(zombie, 40, allocatedBuffer);
                            Memory.writeInt64(zombie, 24, (((workItemAlt + 16) & 18446744073709551600) | 1));
                            workItemExtra = allocatedBuffer;
                            queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                            result = queryResult;
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        Memory.writeInt64((zombie + 48), 0);
                        Memory.writeInt64((zombie + 48) + 8, 0);
                        Memory.writeInt64((zombie + 48) + 16, 0);
                        workItem = target + 48;
                        workItemAlt = zombie + 48;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                        } else {
                            workItemAux = target.velocityX;
                            if (workItemAux >= -16) break stepGuardSecond;
                            workItemExtra = target.velocityZ;
                            shouldJumpFirst = false;
                            if (workItemAux < 23) {
                                Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                workItemFifth = workItemAlt + 1;
                                if (workItemAux != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 56, workItemAux);
                                Memory.writeInt64(zombie, 64, allocatedBufferNext);
                                Memory.writeInt64(zombie, 48, (((workItemAux + 16) & 18446744073709551600) | 1));
                                workItemFifth = allocatedBufferNext;
                                queryResultNext = Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                result = queryResultNext;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Memory.writeInt64((zombie + 72), 0);
                            Memory.writeInt64((zombie + 72) + 8, 0);
                            Memory.writeInt64((zombie + 72) + 16, 0);
                            workItem = target + 72;
                            workItemAux = zombie + 72;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(workItemAux, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(workItemAux, Memory.readBlock128(workItem));
                            } else {
                                workItemExtra = Memory.readInt64(target, 80);
                                if (workItemExtra >= -16) break stepGuardThird;
                                workItemFifth = target.renderScale;
                                if (workItemExtra < 23) {
                                    Memory.writeUint8(workItemAux, (workItemExtra << 1));
                                    workItemAux = workItemAux + 1;
                                    if (workItemExtra != 0) {
                                        queryResultAlt = Memory.copy(workItemAux, workItemFifth, workItemExtra);
                                        result = queryResultAlt;
                                        Memory.writeUint8(workItemAux + workItemExtra, 0);
                                        Memory.writeUint8(zombie, 96, (target.facingDirection));
                                        return result;
                                    }
                                    Memory.writeUint8(workItemAux + workItemExtra, 0);
                                    Memory.writeUint8(zombie, 96, (target.facingDirection));
                                    return result;
                                }
                                allocatedBufferAlt = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 80, workItemExtra);
                                Memory.writeInt64(zombie, 88, allocatedBufferAlt);
                                Memory.writeInt64(zombie, 72, (((workItemExtra + 16) & 18446744073709551600) | 1));
                                workItemAux = allocatedBufferAlt;
                                queryResultAlt = Memory.copy(workItemAux, workItemFifth, workItemExtra);
                                result = queryResultAlt;
                                Memory.writeUint8(workItemAux + workItemExtra, 0);
                            }
                            Memory.writeUint8(zombie, 96, (target.facingDirection));
                            return result;
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        RuntimeError.throwLengthError(zombie);
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(workItemAlt);
                }
            }
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    static processElectricCurrantStepVariant31(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PlantElectricCurrant.processElectricCurrantStepVariant31(zombie, Memory.readInt64(target));
            PlantElectricCurrant.processElectricCurrantStepVariant31(zombie, Memory.readInt64(target, 8));
            return Memory.release(target);
        }
        return result;
    }

    static processElectricCurrantStepVariant32(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, entityWeakRef = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 7) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAux = target;
        workItemExtra = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 7;
        if ((workItem >> 57) == 0) {
            workItemSixth = ((Memory.readInt64(zombie, 16) - workItemNext) >> 7) >= (72057594037927935);
            workItemSeventh = workItemNext;
            workItemNext = zombie + 16;
            workItemAlt = Memory.readInt64(zombie, 16) - workItemSeventh;
            stepGuard: {
                if (!workItemSixth) {
                    localDataNext = 0;
                    localDataAlt = workItemNext;
                    workItemFifth = ((workItemAlt >> 6) < workItem) ? workItem : (workItemAlt >> 6);
                    if (workItemFifth == 0) {
                        entityWeakRef = 0;
                        WeakRef.initEmpty(entityWeakRef + (workItemExtra << 7));
                        WeakRef.copyAssign((entityWeakRef + (workItemExtra << 7)), target);
                        Memory.writeInt32((entityWeakRef + (workItemExtra << 7)) + 8, (Memory.readInt32(target, 8)));
                        PlantElectricCurrant.processElectricCurrantStepVariant30(((entityWeakRef + (workItemExtra << 7)) + 16), (target + 16));
                        Memory.writeInt64((entityWeakRef + (workItemExtra << 7)) + 120, Memory.readInt64(target, 120));
                        localData = localData + 128;
                        PlantElectricCurrant.processElectricCurrantStepVariant28(zombie, computedMetric);
                        queryResult = PlantElectricCurrant.processElectricCurrantStepVariant29(computedMetric);
                        return queryResult;
                    }
                    if ((workItemFifth >> 57) == 0) break stepGuard;
                    queryResultNext = RuntimeError.allocate(16);
                    RuntimeError.initLogicError(queryResultNext, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                    Memory.writeInt64(queryResultNext, (St12length_error.ClassDescriptor + 16));
                    RuntimeError.raise(queryResultNext, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                }
                localDataNext = 0;
                localDataAlt = workItemNext;
                workItemFifth = 144115188075855871;
            }
            allocatedBuffer = Memory.allocate(workItemFifth << 7);
            entityWeakRef = allocatedBuffer;
            WeakRef.initEmpty(entityWeakRef + (workItemExtra << 7));
            WeakRef.copyAssign((entityWeakRef + (workItemExtra << 7)), target);
            Memory.writeInt32((entityWeakRef + (workItemExtra << 7)) + 8, (Memory.readInt32(target, 8)));
            PlantElectricCurrant.processElectricCurrantStepVariant30(((entityWeakRef + (workItemExtra << 7)) + 16), (target + 16));
            Memory.writeInt64((entityWeakRef + (workItemExtra << 7)) + 120, Memory.readInt64(target, 120));
            localData = localData + 128;
            PlantElectricCurrant.processElectricCurrantStepVariant28(zombie, computedMetric);
            queryResult = PlantElectricCurrant.processElectricCurrantStepVariant29(computedMetric);
            return queryResult;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processElectricCurrantStepVariant33(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        workItemAlt = zombie;
        workItemAux = target;
        stepGuard: {
            stepGuardThird: {
                stepGuardFourth: {
                    stepGuardSecond: {
                        if (((Memory.readInt64(result, 16) - Memory.readInt64(result, 8)) >> 3) < workItemAux) {
                            workItemExtra = Memory.readInt64(zombie);
                            workItemFifth = workItem - Memory.readInt64(zombie);
                            workItemSeventh = ((workItem - Memory.readInt64(zombie)) >> 3) + target;
                            workItemEighth = (workItem - Memory.readInt64(zombie)) >> 3;
                            if (((((workItem - workItemExtra) >> 3) + target) >> 61) != 0) break stepGuard;
                            workItem = workItemNext - workItemExtra;
                            if ((workItem >> 3) > (1152921504606846974)) break stepGuardSecond;
                            workItemNinth = ((workItem >> 2) < workItemSeventh) ? workItemSeventh : (workItem >> 2);
                            if (workItemNinth == 0) {
                                workItemSixth = 0;
                                break stepGuardThird;
                            }
                            if ((workItemNinth >> 61) == 0) break stepGuardFourth;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        do {
                            Memory.writeInt64(workItem, 0);
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                            workItem = Memory.readInt64(zombie, 8) + 8;
                            workItemAux = workItemAux - 1;
                        } while (workItemAux != 0);
                        return result;
                    }
                    workItemNinth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemNinth << 3);
                workItemSixth = allocatedBuffer;
            }
            queryResultNext = Memory.fill((workItemSixth + (workItemEighth << 3)), 0, (target << 3));
            result = queryResultNext;
            workItemAux = workItemSixth + (workItemSeventh << 3);
            workItemEighth = workItemSixth + (workItemNinth << 3);
            if (workItemFifth >= 1) {
                queryResultAlt = Memory.copy(workItemSixth, workItemExtra, workItemFifth);
                result = queryResultAlt;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, workItemEighth);
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processElectricCurrantStepVariant34(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processElectricCurrantStepVariant35(zombie, target, context) {
        let workItemSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, targetY = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = target;
        workItemExtra = zombie + 8;
        workItemFifth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if (Memory.readInt64(workItemExtra) != 0) {
                workItemNext = Memory.readInt32(workItem);
                workItemAlt = Memory.readInt32(workItem, 4);
                workItemExtra = zombie + 8;
                repeatStep16: while (true) {
                    targetY = workItemFifth.positionZ;
                    shouldJumpSecond = false;
                    shouldJumpStep14 = false;
                    stepGuard: {
                        shouldJumpStep10 = false;
                        if ((workItemAlt) == targetY) {
                            targetY = workItemFifth.positionY;
                            if ((workItemNext) < targetY) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                if ((targetY) < (workItemNext)) break stepGuard;
                                break stepGuardSecond;
                            }
                        }
                        enterBranchStep11 = Boolean(shouldJumpStep10);
                        if (!enterBranchStep11) {
                            shouldJumpFirst = false;
                        }
                        shouldJumpStep13 = false;
                        if (enterBranchStep11 || (((workItemSixth >> 3) & 1) != (workItemSixth & 1))) {
                            targetY = Memory.readInt64(workItemFifth);
                            shouldJumpStep12 = false;
                            if (targetY != 0) {
                                workItemExtra = workItemFifth;
                                workItemFifth = targetY;
                                shouldJumpStep12 = true;
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                        if (!shouldJumpStep14) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                if ((targetY) >= (workItemAlt)) break stepGuardSecond;
                            }
                        }
                    }
                    if (shouldJumpStep14) {
                        continue repeatStep16;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpThird) {
                        targetY = Memory.readInt64(workItemFifth, 8);
                        workItemExtra = workItemFifth + 8;
                        if (targetY == 0) break stepGuardSecond;
                        workItemFifth = targetY;
                        shouldJumpStep15 = true;
                    }
                    if (shouldJumpStep15) {
                        continue repeatStep16;
                    }
                    break;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                workItemFifth = zombie;
            }
        }
        skipSectionFifth = Boolean(shouldJumpFourth);
        if (!skipSectionFifth) {
            workItemAux = Memory.readInt64(workItemExtra);
        }
        enterBranchSixth = false;
        while (true) {
            enterBranchEighth = false;
            while (true) {
                if (enterBranchEighth || (enterBranchSixth || (!skipSectionFifth))) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    if (!enterBranchStep9) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                    }
                    if (enterBranchStep9 || (!enterBranchSeventh && (workItemAux != 0))) {
                        enterBranchEighth = false;
                    } else {
                        enterBranchSixth = false;
                        allocatedBuffer = Memory.allocate(40);
                        Memory.writeInt64(allocatedBuffer, 0);
                        Memory.writeInt64(allocatedBuffer, 8, 0);
                        Memory.writeInt64(allocatedBuffer, 16, workItemFifth);
                        Memory.writeInt64(allocatedBuffer, 28, Memory.readInt64(context));
                        Memory.writeInt64(workItemExtra, allocatedBuffer);
                        workItemNext = Memory.readInt64(Memory.readInt64(zombie));
                        workItemAux = allocatedBuffer;
                        if (workItemNext != 0) {
                            Memory.writeInt64(zombie, workItemNext);
                        }
                        Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                    }
                }
                if (!skipSectionFifth) {
                    return workItemAux;
                }
                skipSectionFifth = false;
                workItemAux = Memory.readInt64(workItemFifth);
                workItemExtra = workItemFifth;
                if (workItemAux != 0) {
                    enterBranchEighth = true;
                    continue;
                }
                break;
            }
            enterBranchSixth = true; continue;
            break;
        }
    }

    static processElectricCurrantStepVariant36(zombie) {
        let result = 0;
        result = zombie;
        if ((Memory.readUint8(result, 192)) != 0) {
            if ((Memory.readInt32(result, 184)) <= 4) {
                return (Memory.readInt32(result, 188)) < 9;
            }
        }
        return 0;
    }

    static processElectricCurrantStepVariant37(zombie) {
        return (Memory.readUint8((Memory.readInt64(zombie, 408)) + 13)) != 0;
    }

    static processCactusStepFourth(zombie, target) {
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
                                return workItemNinth;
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
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

    static processElectricCurrantStepVariant38() {
        let boardNext = 0, rtClass = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        let board = Board.getCurrent();
        if (board != 0) {
            boardNext = Board.getCurrent();
            rtClass = PlantElectricCurrant.getStaticClass();
            queryResult = Engine.executeHelperVariant334(Memory.readInt64(boardNext, 992), rtClass);
            if (queryResult != 0) {
                queryResultNext = PlantElectricCurrant.processChilibeanStepSixth();
                workItem = queryResultNext ^ 1;
                return (workItem) & 1;
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

}
