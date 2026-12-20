/**
 * PlantUltomato extends PlantFramework
 * Hierarchy: PlantUltomato -> PlantFramework -> RtObject
 */
"use strict";

export class PlantUltomato extends PlantFramework {
    constructor() {
        super();
        this.level = null;
        this.destroyAfterPlantfoodTime = null;
        this.beamEndTime = null;
        this.beamTargetPositionBoardSpace = {"x": 0.0, "y": 0.0};
        this.beamState = null;
        this.beamTarget = null;
        this.beamRig = null;
        this.beamHitFX = null;
        this.beamOriginFX = null;
    }

    getRtClass() {
        if (!PlantUltomato._cachedRtClass) {
            PlantUltomato._cachedRtClass = RtClass.create("PlantUltomato", PlantFramework.getStaticClass());
            PlantUltomato.registerReflection();
        }
        return PlantUltomato._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        this.classDescriptor = PlantUltomato.ClassDescriptor;
        let isMatch = WeakRef.isValid(this.beamRig);
        workItem = this.beamRig;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(this);
            Board.attachEffectToEntity(resolvedEntity);
        }
        let isMatchNext = WeakRef.isValid(this.beamHitFX);
        resolvedEntity = this.beamHitFX;
        if ((isMatchNext & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Board.attachEffectToEntity(resolvedEntityNext);
        }
        let isMatchAlt = WeakRef.isValid(this.beamOriginFX);
        resolvedEntityNext = this.beamOriginFX;
        if ((isMatchAlt & 1) != 0) {
            resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
            Board.attachEffectToEntity(resolvedEntityAlt);
        }
        WeakRef.clear(resolvedEntityNext);
        WeakRef.clear(resolvedEntity);
        WeakRef.clear(this);
        WeakRef.clear(this.beamTarget);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, skipSectionSecond = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0;
        this.level = 0;
        this.destroyAfterPlantfoodTime = simd_splat_gpr(Number.MAX_VALUE);
        this.beamState = 0;
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        workItemAux = animRig;
        if (result != 0) {
            result = rt_dynamic_cast<PlantAnimRig_Ultomato>workItemAux;
        }
        PlantUltomato.processUltomatoStep(result, this.level);
        workItem = this.level;
        shouldJumpFirst = false;
        if (workItem != 1) {
            if ((workItem) != 2) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                localDataAlt = 0;
                localDataAux = 0;
                localDataAlt = 20;
                localDataExtra = 0;
                workItem = localDataAlt | 1;
                workItemNext = 13166;
                workItemAlt = Memory.readInt64("animation3");
            }
        } else {
            localDataAlt = 0;
            localDataAux = 0;
            localDataExtra = 0;
            localDataAlt = 20;
            workItem = localDataAlt | 1;
            workItemNext = 12910;
            workItemAlt = Memory.readInt64("animation2");
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        repeatStep3: while (true) {
            if (!skipSectionSecond) {
                Memory.writeUint8(workItem, 10, 0);
            }
            if (!skipSectionSecond) {
                localData = 0;
            }
            if (!skipSectionSecond) {
                localDataNext = 0;
            }
            if (!skipSectionSecond) {
                allocatedBuffer = Memory.allocate(48);
            }
            if (!skipSectionSecond) {
                localDataNext = allocatedBuffer;
            }
            if (!skipSectionSecond) {
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
            }
            if (!skipSectionSecond) {
                queryResultNext = BoardEntity.computeRenderOrder(412000, ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220)) - 1), 0);
            }
            if (!skipSectionSecond) {
                PlantUltomato.getEffect_PopAnim("POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER", queryResultNext, localDataAlt, entityWeakRef);
            }
            if (!skipSectionSecond) {
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
            }
            if (!skipSectionSecond) {
                WeakRef.assign(this.beamRig, entityWeakRefNext);
            }
            if (!skipSectionSecond) {
                WeakRef.clear(entityWeakRefNext);
            }
            if (!skipSectionSecond) {
                WeakRef.clear(entityWeakRef);
            }
            if (!skipSectionSecond) {
                queryResultAlt = this.processAnimation3();
            }
            if (!skipSectionSecond) {
                result = queryResultAlt;
            }
            if (!skipSectionSecond) {
                if ((localDataAlt & 1) != 0) {
                    queryResult = Memory.release(localDataExtra);
                    result = queryResult;
                }
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            localDataAlt = 0;
            localDataAux = 0;
            localDataExtra = 0;
            localDataAlt = 20;
            workItem = localDataAlt | 1;
            workItemNext = 12654;
            workItemAlt = Memory.readInt64("animation1");
            continue repeatStep3;
            break;
        }
    }

    postUpdatePlant(targetPlant) {
        let localData = 0, localDataNext = 0;
        let queryResult = BoardEntity.computeRenderOrder(412000, ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220)) - 1), 0);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantUltomato.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_Sexy_Graphics.ClassDescriptor;
        let queryResultNext = Engine.executeHelperVariant620(targetPlant, queryResult, localDataNext);
        return queryResultNext;
    }

    updateCombatActions() {
        return 0;
    }

    executePlantAction() {
        let result = 0, workItem = 0;
        let props = this.getProps();
        result = props;
        workItem = this.level;
        if (workItem != 1) {
            if ((workItem) != 2) {
                return result.maxBaseHealth;
            }
            result = Memory.readInt32(result, 468);
            return result;
        }
        result = Memory.readInt32(result, 464);
        return result;
    }

    onPopAnimCommand() {
        let result = 0, workItem = 0, timeMgr = 0;
        result = this;
        workItem = this.plant;
        if ((Memory.readInt32(result.plant + 156)) == 10) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime >= this.destroyAfterPlantfoodTime) return Engine.executeHelperVariant574(workItem, 34359738368, 0);
        }
        return result;
    }

    canActivatePlantFood() {
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) == 0) {
            if ((Memory.readInt32(this.plant + 156)) != 10) {
                return 1;
            }
        }
        return 0;
    }

    activatePlantFood() {
        let queryResult = 0;
        if (this.level <= 1) {
            queryResult = this.canFireAtTargetsInLane();
            if ((queryResult & 1) == 0) {
                if ((Memory.readInt32(this.plant + 156)) != 10) {
                    this.processPOPANIMEFFECTSULTOMATO();
                }
            }
        }
        this.beamState = 0;
        return super.activatePlantFood();
    }

    finishPlantFood() {
        let timeMgr = 0;
        let localData = 0;
        super.finishPlantFood();
        let animRig = Plant.getAnimRig(this.plant);
        timeMgr = animRig;
        if (timeMgr != 0) {
            timeMgr = rt_dynamic_cast<PlantAnimRig_Ultomato>timeMgr;
        }
        Engine.executeHelperVariant775(localData, 0, 0, 0, 0);
        Engine.executeHelperVariant301(timeMgr, localData);
        timeMgr = TimeManager.getInstance();
        this.destroyAfterPlantfoodTime = timeMgr.curTime + 1.0;
        Memory.writeInt32(this.plant + 156, 10);
        let computedMetric = PlantUltomato.processUltomatoStepTertiary(this.plant, 9, Number.MAX_VALUE, 0.0, 0.0);
        return computedMetric;
    }

    isUndergroundOrLowPlant(targetPlant) {
        return (targetPlant == 1) << 12;
    }

    isEdibleByZombies() {
        let animRig = 0, workItemAlt = 0, queryResultAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.plant.thisPtr);
        let isMatch = WeakRef.isValid(entityWeakRefAux);
        let queryResult = WeakRef.clear(entityWeakRefAux);
        result = queryResult;
        workItem = this;
        if ((isMatch & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            workItemNext = animRig;
            workItemAlt = rt_dynamic_cast<PlantAnimRig_Ultomato>workItemNext;
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            (((queryResultNext & 1) != 0) ? workItemNext : 0).onPopAnimCommand(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        }
        return result;
    }

    allowsMultiTileOccupancy() {
        return (Memory.readInt32(this.plant + 156)) != 10;
    }

    onProjectileImpactCallback(outResult) {
        let result = 0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        if ((result & 1) != 0) {
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            Memory.writeInt64(outResult, 0);
            Memory.writeUint8(outResult, 38);
            Memory.writeUint8(outResult, 19, 70);
            Memory.writeUint16(outResult, 17, 20575);
            Memory.writeBlock128(outResult + 1, Memory.readBlock128("Play_PeaPod_Fire_PF"));
            Memory.writeUint8(outResult, 20, 0);
            return Memory.readBlock128("Play_PeaPod_Fire_PF");
        }
        return super.onProjectileImpactCallback(outResult);
    }

    onSpecialAnimCue(target) {
        let queryResultNext = 0;
        let computedMetric = {};
        let queryResult = 0, board = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let localData = 0, entityWeakRef = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = this;
        if (workItemAux == 10) {
            queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResultNext == 0) {
                queryResult = this.canFireAtTargetsInLane();
                if ((queryResult & 1) != 0) {
                    board = Board.getCurrent();
                    Board.triggerScreenShake(board, 3, 4294967292, 0.0);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
                    workItemAlt = 0;
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    PlantUltomato.processBombegranateStepSixth(this.plant, (Memory.readInt64(resolvedEntity, 152) + 120), 1, 6, computedMetric);
                    result = localData;
                    workItemAlt = 1;
                    Memory.release(result);
                    workItemAlt = 1;
                }
            }
        }
    }

    onPlantTapped() {
        let workItemAlt = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricAlt = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(this.plant + 272);
        if (resolvedEntity != 0) {
            workItemAlt = rt_dynamic_cast<PlantTypeUltomato>resolvedEntity;
            if (((workItemAlt != null) & 1) != 0) {
                queryResult = PlantUltomato.processTypeUltomatoStep(resolvedEntity);
                result = queryResult;
                workItem = queryResult;
                computedMetric = 0.0;
                if ((this.level & BitUtils.bitMask(31)) != 0) return computedMetricNext;
                workItemNext = -1;
                do {
                    queryResultNext = PlantType.prototype.onPlantAddedToBoard.call(resolvedEntity, (Memory.readInt32(this.plant + 300)));
                    queryResultAlt = Engine.executeHelperVariant403(resolvedEntity, (Memory.readInt32(this.plant + 300)), -1, 0);
                    computedMetricAlt = queryResultNext + ((Memory.readInt32(queryResultAlt, 472)) * ((workItem) - ((workItem) > 0)));
                    result = queryResultAlt;
                    workItem = (workItem) - ((workItem) > 0);
                    workItemNext = (workItemNext) + 1;
                    computedMetric = computedMetric + computedMetricAlt;
                } while (workItemNext < this.level);
                return computedMetricNext;
            }
        }
        let queryResultAux = WeakRef.clear(entityWeakRef);
        result = queryResultAux;
        computedMetric = 0.0;
        return computedMetricNext;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, animRig = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, animRigNext = 0;
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, animRigAlt = 0, computedMetricNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0;
        let workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemFifth;
        workItemAux = this;
        stepGuard: {
            if (workItemAlt != 11) {
                if (workItemAlt != 12) {
                    if (workItemAlt != 13) return result;
                    queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack1_start", 13);
                    workItemExtra = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
                    if (queryResult != 0) {
                        queryResultNext = Memory.compare(workItemExtra, "attack2_start", 13);
                        if (queryResultNext != 0) {
                            queryResultAlt = Memory.compare(workItemExtra, "attack3_start", 13);
                            result = queryResultAlt;
                            if (result != 0) return result;
                        }
                    }
                    queryResultAux = this.processUltomatoStepSecondary();
                    workItemNext = this.plant;
                    if ((queryResultAux & 1) == 0) break stepGuard;
                    Memory.writeFloat32(workItemNext, 208, (Memory.readFloat32(workItemNext, 208) + 2.0));
                    animRig = Plant.getAnimRig(workItemNext, (Memory.readFloat32(workItemNext, 208) + 2.0), 2.0);
                    workItemExtra = animRig;
                    if (workItemExtra != 0) {
                        workItemExtra = rt_dynamic_cast<PlantAnimRig_Ultomato>workItemExtra;
                    }
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
                    WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                    PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefFifth, "onAnimStoppedCallback");
                    PlantUltomato.processAttack1Loop(workItemExtra, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefFifth);
                    queryResultExtra = WeakRef.clear();
                    return queryResultExtra;
                }
                queryResultFifth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack1_loop", 12);
                workItemExtra = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
                if (queryResultFifth != 0) {
                    queryResultSixth = Memory.compare(workItemExtra, "attack2_loop", 12);
                    if (queryResultSixth != 0) {
                        queryResultSeventh = Memory.compare(workItemExtra, "attack3_loop", 12);
                        result = queryResultSeventh;
                        if (result != 0) return result;
                    }
                }
                animRigNext = Plant.getAnimRig(this.plant);
                workItemExtra = animRigNext;
                if (workItemExtra != 0) {
                    workItemExtra = rt_dynamic_cast<PlantAnimRig_Ultomato>workItemExtra;
                }
                WeakRef.initEmpty(entityWeakRefSeventh);
                WeakRef.copyAssign(entityWeakRefSeventh, this.plant.thisPtr);
                WeakRef.copy(entityWeakRef, entityWeakRefSeventh);
                computedMetric = "onAnimStoppedCallback";
                PopAnimRig.bindCallbackDelegate(entityWeakRefSixth, entityWeakRef, computedMetric);
                PlantUltomato.processAttack1End(workItemExtra, entityWeakRefSixth);
                WeakRef.clear(entityWeakRefSixth);
                WeakRef.clear(entityWeakRef);
                queryResultExtra = WeakRef.clear();
                return queryResultExtra;
            }
            queryResultEighth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack1_end", 11);
            workItemExtra = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            if (queryResultEighth != 0) {
                queryResultNinth = Memory.compare(workItemExtra, "attack2_end", 11);
                if (queryResultNinth != 0) {
                    queryResultTenth = Memory.compare(workItemExtra, "attack3_end", 11);
                    result = queryResultTenth;
                    if (result != 0) return result;
                }
            }
            animRigAlt = Plant.getAnimRig(this.plant);
            result = animRigAlt;
            workItemAux = animRigAlt;
            if (result != 0) {
                result = rt_dynamic_cast<PlantAnimRig_Ultomato>workItemAux;
            }
            computedMetricNext = result.playPlantIdleAnimation();
            return computedMetricNext;
        }
        let animRigAux = Plant.getAnimRig(workItemNext);
        workItemExtra = animRigAux;
        if (workItemExtra != 0) {
            workItemExtra = rt_dynamic_cast<PlantAnimRig_Ultomato>workItemExtra;
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        computedMetric = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefEighth, entityWeakRefAux, computedMetric);
        PlantUltomato.processAttack1End(workItemExtra, entityWeakRefEighth);
        WeakRef.clear(entityWeakRefEighth);
        WeakRef.clear(entityWeakRefAux);
        queryResultExtra = WeakRef.clear();
        return queryResultExtra;
    }

    handleVirtualFrameworkStepVariant12() {
        let queryResultExtra = 0, queryResultFifth = 0, props = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        AudioSystem.playEvent(audioMgr, "Play_Plant", 0);
        let animRig = Plant.getAnimRig(this.plant);
        result = animRig;
        workItem = animRig;
        if (result != 0) {
            result = rt_dynamic_cast<PlantAnimRig_Ultomato>workItem;
        }
        this.level = this.level + 1;
        PlantUltomato.processUltomatoStep(result, (this.level + 1));
        Engine.executeHelperVariant576(this.plant);
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot209);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        audioMgr = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItem = engine.messageRouter;
        workItemNext = this.plant;
        workItemAlt = this.level;
        workItemAux = Memory.readInt64(queryResult);
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (workItemAux != workItemExtra) {
            do {
                workItemAux.registerOrSerializeFields(workItemNext, (workItemAlt));
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            audioMgr = Memory.readInt32(workItem, 80);
        }
        Memory.writeInt32(workItem, 80, ((audioMgr) - 1));
        if (((audioMgr) - 1) == 0) {
            MessageRouter.flushDeferred(workItem);
        }
        workItem = Memory.readInt64(PlantUltomato.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(72);
            Engine.executeHelperVariant482();
            workItem = Memory.readInt64(workItemNext, 80);
        }
        let queryResultNext = Engine.executeHelperVariant513();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (this.plant + 272));
        let queryResultAlt = Engine.executeHelperVariant514(queryResultNext, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultAux = PlantUltomato.processZenGarden(workItem, queryResultAlt, 4);
        if ((queryResultAux & 1) != 0) {
            queryResultExtra = PlantUltomato.processElectricCurrantStepVariant38();
            if ((queryResultExtra & 1) == 0) {
                queryResultFifth = this.activatePlantFood();
                result = queryResultFifth;
                if ((Memory.readInt32(this.plant + 156)) == 4) {
                props = this.getProps();
                queryResultSixth = PlantUltomato.processUltomatoStepFourth(this.plant, Memory.readFloat32(props, 476));
                result = queryResultSixth;
                }
                return result;
            }
        }
        let queryResultSeventh = this.processPOPANIMEFFECTSULTOMATO();
        result = queryResultSeventh;
        if ((Memory.readInt32(this.plant + 156)) == 4) {
            props = this.getProps();
            queryResultSixth = PlantUltomato.processUltomatoStepFourth(this.plant, Memory.readFloat32(props, 476));
            result = queryResultSixth;
        }
        return result;
    }

    static processBoingsettaStep(zombie, target) {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 624, 0);
        result = zombie;
        workItemAux = Memory.readInt64(zombie, 608);
        workItemFifth = target;
        workItemSixth = zombie;
        workItemSeventh = Memory.readInt64(zombie, 600);
        if (Memory.readInt64(result, 608) != Memory.readInt64(result, 600)) {
            workItemEighth = workItemAux;
            do {
                workItemEighth = workItemEighth - 32;
                if (((Memory.readUint8(workItemEighth)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(workItemAux - 16));
                    result = queryResult;
                }
                workItemAux = workItemEighth;
            } while (workItemSeventh != workItemAux);
        }
        Memory.writeInt64(zombie, 608, workItemSeventh);
        workItemFifth = target + 8;
        workItemSlot11 = Memory.readInt64(target);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemSlot11 != workItemFifth) {
                workItemSixth = zombie + 600;
                workItemTenth = computedMetric | 1;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    workItemAux = workItemSlot11 + 32;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemAux, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemAux));
                    } else {
                        workItemSeventh = workItemSlot11.gridCol;
                        if (workItemSeventh >= -16) break stepGuard;
                        workItemEighth = workItemSlot11.prevPositionX;
                        shouldJumpFirst = false;
                        if (workItemSeventh < 23) {
                            localData = workItemSeventh << 1;
                            workItemNinth = workItemTenth;
                            if (workItemSeventh != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                            localData = ((workItemSeventh + 16) & 18446744073709551600) | 1;
                            workItemNinth = allocatedBuffer;
                            Memory.copy(workItemNinth, workItemEighth, workItemSeventh);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemNinth + workItemSeventh, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    queryResultAlt = PopAnim.hasLayerOrImage(workItemSixth, computedMetric, workItemSlot11.velocityX);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                    workItemAux = Memory.readInt64(workItemSlot11, 8);
                    stepGuardSecond: {
                        if (workItemAux != 0) {
                            do {
                                workItem = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux);
                                workItemSlot11 = workItem;
                            } while (workItemSlot11 != 0);
                        } else {
                            workItemAux = workItemSlot11 + 16;
                            workItemExtra = Memory.readInt64(workItemSlot11, 16);
                            if (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemSlot11) {
                                do {
                                    workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                    workItemAlt = workItemAux;
                                    workItemAux = Memory.readInt64(workItemAux) + 16;
                                    workItemSlot11 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                } while (workItemNext);
                                break stepGuardSecond;
                            }
                            workItemSlot11 = workItemExtra;
                        }
                    }
                } while (workItemSlot11 != workItemFifth);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processBoingsettaStepSecondary(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let result = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0;
        let localData = 0;
        localData = context;
        workItemSlot15 = options;
        workItemSlot18 = zombie + 8;
        shouldJumpSeventh = false;
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpSixth = false;
            shouldJumpStep12 = false;
            if (workItemSlot18 != target) {
                workItem = (((target.positionZ) & 1) == 0) ? ((target.positionZ) >> 1) : Memory.readInt64((target + 32) + 8);
                workItemNext = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                workItemSlot14 = target.positionZ;
                workItemSlot16 = workItemNext;
                workItemSlot17 = Memory.readUint8(workItemSlot21);
                workItemSlot19 = target + 32;
                workItemSlot20 = workItem;
                shouldJumpFifth = false;
                shouldJumpStep11 = false;
                enterBranchStep17 = false;
                while (true) {
                    if (enterBranchStep17 || (((workItemSlot20 < workItemSlot16) ? workItemSlot20 : workItemSlot16) != 0)) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (!enterBranchStep18) {
                            queryResult = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)));
                            result = queryResult;
                            shouldJumpFourth = false;
                            shouldJumpStep10 = false;
                        }
                        if (enterBranchStep18 || (result != 0)) {
                            if (!enterBranchStep18) {
                                if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                            }
                            enterBranchStep17 = false;
                            if (((workItemSlot16 < workItemSlot20) ? workItemSlot16 : workItemSlot20) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                queryResultNext = Memory.compare(((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)), ((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                                result = queryResultNext;
                                if (result == 0) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        Memory.writeInt64(localData, target);
                                        Memory.writeInt64(options, target);
                                        return workItemSlot15;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    shouldJumpStep16 = false;
                    if (!shouldJumpStep12) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep15 = false;
                        if (!shouldJumpSixth) {
                            if (workItemSlot16 >= workItemSlot20) {
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
            if (!shouldJumpStep13) {
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
        }
        enterBranchStep14 = Boolean(shouldJumpStep13);
        if (!enterBranchStep14) {
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                workItemSlot15 = Memory.readInt64(target);
                workItemSlot16 = target;
                shouldJumpFirst = false;
                if (Memory.readInt64(zombie) != workItemSlot16) {
                    if (workItemSlot15 != 0) {
                        workItemSlot11 = workItemSlot15;
                        do {
                            workItemAlt = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 8);
                            workItemSlot16 = workItemAlt;
                        } while (workItemSlot16 != 0);
                    } else {
                        workItemSlot11 = target;
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(workItemSlot11, 16)) == workItemSlot11;
                            workItemExtra = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 16);
                            workItemSlot16 = Memory.readInt64(workItemExtra, 16);
                        } while (workItemAux);
                    }
                    workItemFifth = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                    workItemSixth = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : Memory.readInt64((workItemSlot16 + 32) + 8);
                    workItemSlot11 = workItemSlot16 + 32;
                    workItemSlot12 = workItemSlot16.positionZ;
                    workItemSlot13 = Memory.readUint8(workItemSlot21);
                    workItemSlot14 = workItemFifth;
                    workItemSlot17 = workItemSixth;
                    if (((workItemSlot14 < workItemSlot17) ? workItemSlot14 : workItemSlot17) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAlt = Memory.compare(((((workItemSlot12) & 1) != 0) ? workItemSlot16.prevPositionX : (workItemSlot11 + 1)), ((((workItemSlot13) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                        result = queryResultAlt;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                        }
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
            }
        }
        do {
            if (!enterBranchStep14) {
                skipSectionStep9 = Boolean(enterBranchEighth);
                if (!skipSectionStep9) {
                    skipSectionThird = Boolean(enterBranchSecond);
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        if (workItemSlot15 != 0) {
                            Memory.writeInt64(localData, workItemSlot16);
                            workItemSlot15 = workItemSlot16 + 8;
                        } else {
                            workItemSlot11 = localData;
                            workItemSlot15 = target;
                            Memory.writeInt64(workItemSlot11, target);
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        return workItemSlot15;
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!skipSectionThird) {
                    if (workItemSlot20 >= workItemSlot16) {
                        Memory.writeInt64(localData, target);
                        Memory.writeInt64(options, target);
                        return workItemSlot15;
                    }
                }
            }
            skipSectionStep9 = false;
            if (!skipSectionThird) {
                workItemSlot11 = Memory.readInt64(target, 8);
            }
            if (!skipSectionThird) {
                workItemSlot15 = target + 8;
            }
            if (!skipSectionThird) {
                if (workItemSlot11 != 0) {
                    do {
                        workItemSeventh = workItemSlot11;
                        workItemSlot11 = Memory.readInt64(workItemSlot11);
                        workItemSlot19 = workItemSeventh;
                    } while (workItemSlot19 != 0);
                } else {
                    workItemSlot11 = target + 16;
                    workItemSlot19 = Memory.readInt64(target, 16);
                    if (Memory.readInt64(Memory.readInt64(workItemSlot11)) != target) {
                        do {
                            workItemEighth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot11) + 16)) != Memory.readInt64(workItemSlot11);
                            workItemNinth = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11) + 16;
                            workItemSlot19 = Memory.readInt64(Memory.readInt64(workItemNinth) + 16);
                        } while (workItemEighth);
                    }
                }
            }
            if (!skipSectionThird) {
                if (workItemSlot19 != workItemSlot18) {
                    workItemTenth = (((workItemSlot19.positionZ) & 1) == 0) ? ((workItemSlot19.positionZ) >> 1) : Memory.readInt64((workItemSlot19 + 32) + 8);
                    workItemSlot11 = workItemSlot19 + 32;
                    workItemSlot12 = workItemSlot19.positionZ;
                    workItemSlot14 = workItemTenth;
                    if (((workItemSlot14 < workItemSlot16) ? workItemSlot14 : workItemSlot16) != 0) {
                        queryResultAux = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot12) & 1) != 0) ? workItemSlot19.prevPositionX : (workItemSlot11 + 1)));
                        result = queryResultAux;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                            if (Memory.readInt64(target, 8) != 0) {
                                Memory.writeInt64(localData, workItemSlot19);
                                return workItemSlot19;
                            }
                            workItemSlot11 = localData;
                            Memory.writeInt64(workItemSlot11, target);
                            return workItemSlot15;
                        }
                    }
                    if (workItemSlot16 >= workItemSlot14) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                }
            }
            if (!skipSectionThird) {
                if (Memory.readInt64(target, 8) != 0) {
                    Memory.writeInt64(localData, workItemSlot19);
                    return workItemSlot19;
                }
            }
            if (!skipSectionThird) {
                workItemSlot11 = localData;
            }
            if (!skipSectionThird) {
                Memory.writeInt64(workItemSlot11, target);
            }
            if (!skipSectionThird) {
                return workItemSlot15;
            }
            skipSectionThird = false;
        } while (workItemSlot17 < workItemSlot14);
        return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
    }

    static processBoingsettaStepTertiary(zombie, target, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let allocatedBuffer = Memory.allocate(64);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(target)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                Memory.writeBlock128(result, Memory.readBlock128(target));
            } else {
                workItemNext = Memory.readInt64(target, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemNext < 23) {
                    Memory.writeUint8(workItem, 32, (workItemNext << 1));
                    workItemAux = workItem + 33;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        Memory.writeUint8(outResult, 16, 1);
                        Memory.writeInt32(workItem, 56, (target.positionX));
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    Memory.writeUint8(outResult, 16, 1);
                    Memory.writeInt32(workItem, 56, (target.positionX));
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(workItem, 40, workItemNext);
                Memory.writeInt64(workItem, 48, allocatedBufferNext);
                Memory.writeInt64(workItem, 32, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItemAux = allocatedBufferNext;
                queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            Memory.writeUint8(outResult, 16, 1);
            Memory.writeInt32(workItem, 56, (target.positionX));
            return result;
        }
        RuntimeError.throwLengthError();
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

    static processPeapodStep(zombie, target) {
        return (zombie.prevPositionX) == target;
    }

    static processPeapodStepSecondary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let result = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        result = zombie;
        workItemSlot16 = target;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep29 = false;
        while (true) {
            if (enterBranchStep29 || (Memory.readInt64(result, 16) != 0)) {
                enterBranchStep30 = Boolean(enterBranchStep29);
                if (!enterBranchStep30) {
                    Memory.writeInt64(zombie, (zombie + 8));
                    Memory.writeInt64((Memory.readInt64(zombie, 8)) + 16, 0);
                    Memory.writeInt64(zombie, 16, 0);
                    Memory.writeInt64((zombie + 8), 0);
                    workItem = (Memory.readInt64((Memory.readInt64(zombie)) + 8) == 0) ? Memory.readInt64(zombie) : Memory.readInt64((Memory.readInt64(zombie)) + 8);
                    workItemSlot19 = zombie + 8;
                    workItemSlot20 = workItem;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                }
                if (!enterBranchStep30 && (workItemSlot20 == 0)) {
                } else {
                    do {
                        enterBranchStep29 = false;
                        workItemSlot17 = workItemSlot20;
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        shouldJumpStep28 = false;
                        if (workItemSlot16 != context) {
                            if (workItemSlot17 != workItemSlot16) {
                                workItemNext = (((workItemSlot16.positionZ) & 1) != 0) ? workItemSlot16.prevPositionX : ((workItemSlot16 + 32) + 1);
                                workItemAlt = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : workItemSlot16.gridCol;
                                StringUtils.assign((workItemSlot17 + 32), workItemNext, workItemAlt);
                            }
                            Memory.writeInt32(workItemSlot17, 56, (workItemSlot16.velocityX));
                            workItemSlot20 = Memory.readInt64(workItemSlot17, 16);
                            stepGuard: {
                                if (workItemSlot20 != 0) {
                                    workItemSlot14 = Memory.readInt64(workItemSlot20);
                                    if (workItemSlot14 != workItemSlot17) {
                                        Memory.writeInt64(workItemSlot20, 8, 0);
                                        if (workItemSlot14 == 0) break stepGuard;
                                        repeatStep26: while (true) {
                                            workItemAux = workItemSlot14;
                                            workItemSlot14 = Memory.readInt64(workItemSlot14);
                                            workItemSlot20 = workItemAux;
                                            if (workItemSlot20 != 0) {
                                                continue repeatStep26;
                                            }
                                            workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                            if (workItemSlot14 != 0) {
                                                continue repeatStep26;
                                            }
                                            break;
                                        }
                                        break stepGuard;
                                    }
                                    Memory.writeInt64(workItemSlot20, 0);
                                    workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                    if (workItemSlot14 != 0) {
                                        repeatStep25: while (true) {
                                            workItemExtra = workItemSlot14;
                                            workItemSlot14 = Memory.readInt64(workItemSlot14);
                                            workItemSlot20 = workItemExtra;
                                            if (workItemSlot20 != 0) {
                                                continue repeatStep25;
                                            }
                                            workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                            if (workItemSlot14 != 0) {
                                                continue repeatStep25;
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                            workItemSlot21 = Memory.readInt64(workItemSlot19);
                            stepGuardThird: {
                                if (workItemSlot21 != 0) {
                                    workItemFifth = (((workItemSlot17.positionZ) & 1) == 0) ? ((workItemSlot17.positionZ) >> 1) : workItemSlot17.gridCol;
                                    workItemSixth = (((workItemSlot17.positionZ) & 1) != 0) ? workItemSlot17.prevPositionX : ((workItemSlot17 + 32) + 1);
                                    workItemSlot18 = workItemSixth;
                                    workItemSlot22 = workItemFifth;
                                    repeatStep24: while (true) {
                                        workItemSeventh = (((workItemSlot21.positionZ) & 1) == 0) ? ((workItemSlot21.positionZ) >> 1) : Memory.readInt64((workItemSlot21 + 32) + 8);
                                        workItemSlot14 = workItemSlot21 + 32;
                                        workItemSlot15 = workItemSlot21.positionZ;
                                        workItemSlot23 = workItemSeventh;
                                        shouldJumpStep22 = false;
                                        stepGuardSecond: {
                                            enterBranchStep16 = false;
                                            shouldJumpStep21 = false;
                                            while (true) {
                                                shouldJumpStep20 = false;
                                                if (enterBranchStep16 || (((workItemSlot23 < workItemSlot22) ? workItemSlot23 : workItemSlot22) != 0)) {
                                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                                    if (!enterBranchStep17) {
                                                        queryResult = Memory.compare(workItemSlot18, ((((workItemSlot15) & 1) != 0) ? workItemSlot21.prevPositionX : (workItemSlot14 + 1)));
                                                        result = queryResult;
                                                    }
                                                    shouldJumpStep19 = false;
                                                    if (enterBranchStep17 || (result != 0)) {
                                                        if (!enterBranchStep17) {
                                                            if (((result) & BitUtils.bitMask(31)) != 0) break stepGuardSecond;
                                                        }
                                                        enterBranchStep16 = false;
                                                        workItemSlot14 = workItemSlot21 + 8;
                                                        workItemSlot15 = Memory.readInt64(workItemSlot21, 8);
                                                        shouldJumpStep18 = false;
                                                        if (Memory.readInt64(workItemSlot14) != 0) {
                                                            workItemSlot21 = workItemSlot15;
                                                            shouldJumpStep18 = true;
                                                        }
                                                        if (shouldJumpStep18) {
                                                            shouldJumpStep19 = true;
                                                        }
                                                        if (!shouldJumpStep19) {
                                                            break stepGuardThird;
                                                        }
                                                    }
                                                    if (shouldJumpStep19) {
                                                        shouldJumpStep20 = true;
                                                    }
                                                }
                                                if (shouldJumpStep20) {
                                                    shouldJumpStep21 = true;
                                                    break;
                                                }
                                                if (workItemSlot22 >= workItemSlot23) {
                                                    enterBranchStep16 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            continue repeatStep24;
                                        }
                                        workItemSlot15 = Memory.readInt64(workItemSlot21);
                                        shouldJumpStep23 = false;
                                        if (workItemSlot15 != 0) {
                                            workItemSlot21 = workItemSlot15;
                                            shouldJumpStep23 = true;
                                        }
                                        if (shouldJumpStep23) {
                                            continue repeatStep24;
                                        }
                                        break;
                                    }
                                    workItemSlot14 = workItemSlot21;
                                } else {
                                    workItemSlot14 = workItemSlot19;
                                    workItemSlot21 = workItemSlot19;
                                }
                            }
                            Memory.writeInt64(workItemSlot17, 0);
                            Memory.writeInt64(workItemSlot17, 8, 0);
                            Memory.writeInt64(workItemSlot17, 16, workItemSlot21);
                            Memory.writeInt64(workItemSlot14, workItemSlot17);
                            workItemSlot15 = Memory.readInt64(Memory.readInt64(zombie));
                            if (workItemSlot15 != 0) {
                                Memory.writeInt64(zombie, workItemSlot15);
                                workItemSlot17 = Memory.readInt64(workItemSlot14);
                            }
                            queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(zombie, 8), workItemSlot17);
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                            result = queryResultNext;
                            workItemSlot14 = Memory.readInt64(workItemSlot16, 8);
                            shouldJumpFirst = false;
                            if (workItemSlot14 != 0) {
                                do {
                                    workItemEighth = workItemSlot14;
                                    workItemSlot14 = Memory.readInt64(workItemSlot14);
                                    workItemSlot16 = workItemEighth;
                                } while (workItemSlot16 != 0);
                            } else {
                                workItemSlot14 = workItemSlot16 + 16;
                                workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                                if (Memory.readInt64(Memory.readInt64(workItemSlot14)) == workItemSlot16) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    do {
                                        workItemNinth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot14) + 16)) != Memory.readInt64(workItemSlot14);
                                        workItemTenth = workItemSlot14;
                                        workItemSlot14 = Memory.readInt64(workItemSlot14) + 16;
                                        workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemTenth) + 16);
                                    } while (workItemNinth);
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpSixth = false;
                            shouldJumpStep27 = false;
                            if (!shouldJumpSecond) {
                                if (workItemSlot20 != 0) {
                                    shouldJumpStep27 = true;
                                }
                                if (!shouldJumpStep27) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpStep27) {
                                shouldJumpStep28 = true;
                            }
                            if (!shouldJumpStep28) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                        }
                    } while (shouldJumpStep28);
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            do {
                                workItemSlot14 = Memory.readInt64(workItemSlot17, 16);
                                shouldJumpStep15 = false;
                                if (workItemSlot14 != 0) {
                                    workItemSlot17 = workItemSlot14;
                                    shouldJumpStep15 = true;
                                }
                            } while (shouldJumpStep15);
                            return Engine.executeHelperVariant2(zombie, workItemSlot17);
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
                }
            }
            if (!shouldJumpStep9) {
                skipSectionFifth = Boolean(shouldJumpFourth);
            }
            repeatStep14: while (true) {
                shouldJumpStep13 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep12 = false;
                    if (workItemSlot16 != context) {
                        queryResultAlt = Engine.executeHelperVariant311(zombie, (workItemSlot16 + 32));
                        result = queryResultAlt;
                        workItemSlot14 = Memory.readInt64(workItemSlot16, 8);
                        shouldJumpStep10 = false;
                        if (workItemSlot14 != 0) {
                            do {
                                workItemSlot11 = workItemSlot14;
                                workItemSlot14 = Memory.readInt64(workItemSlot14);
                                workItemSlot16 = workItemSlot11;
                            } while (workItemSlot16 != 0);
                            shouldJumpStep10 = true;
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            workItemSlot14 = workItemSlot16 + 16;
                            workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                            shouldJumpStep11 = false;
                            if (Memory.readInt64(Memory.readInt64(workItemSlot14)) == workItemSlot16) {
                                workItemSlot16 = workItemSlot15;
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                do {
                                    workItemSlot12 = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot14) + 16)) != Memory.readInt64(workItemSlot14);
                                    workItemSlot13 = workItemSlot14;
                                    workItemSlot14 = Memory.readInt64(workItemSlot14) + 16;
                                    workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemSlot13) + 16);
                                } while (workItemSlot12);
                                shouldJumpStep12 = true;
                            }
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                }
                if (shouldJumpStep13) {
                    continue repeatStep14;
                }
                if (!skipSectionFifth) {
                    return result;
                }
                skipSectionFifth = false;
                workItemSlot16 = workItemSlot15;
                if (workItemSlot20 == 0) {
                    continue repeatStep14;
                }
                break;
            }
            enterBranchStep29 = true; continue;
            break;
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("UltomatoProps", 0);
        }
    }

    static processTypeUltomatoStep(zombie) {
        let queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, workItemAlt = 0, entityWeakRefExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, typeDirectory = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0;
        let board = Board.getCurrent(zombie);
        shouldJumpSeventh = false;
        if (board != 0) {
            typeDirectory = Memory.readInt64(PlantUltomato.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
            localData = 0;
            localDataNext = 0;
            localData = 16;
            queryResultAlt = Engine.executeHelperVariant28((typeDirectory + 8), localData);
            resolvedEntity = queryResultAlt;
            if ((typeDirectory + 16) == resolvedEntity) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 56));
            }
        } else {
            return 0;
            WeakRef.initEmpty(entityWeakRefNext);
        }
        typeDirectory = Memory.readInt64(PlantUltomato.staticDescriptorSecondary);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(resolvedEntity, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            typeDirectory = allocatedBuffer;
        }
        Engine.executeHelperVariant526(typeDirectory, 70, localData);
        typeDirectory = 0;
        repeatStep6: while (true) {
            queryResultAux = Engine.executeHelperVariant743(localData);
            shouldJumpFifth = false;
            stepGuardSecond: {
                shouldJumpFourth = false;
                stepGuard: {
                    shouldJumpThird = false;
                    if ((queryResultAux & 1) != 0) {
                        RtObjectIdMgr.getInstance(localData, entityWeakRefAlt);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                        shouldJumpSecond = false;
                        if (zombie != resolvedEntity) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            WeakRef.initEmpty(entityWeakRefExtra);
                            WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntity + 272));
                            isMatchNext = WeakRef.areEqual(entityWeakRefExtra, entityWeakRefNext);
                            WeakRef.clear(entityWeakRefExtra);
                            shouldJumpFirst = false;
                            if ((isMatchNext & 1) == 0) {
                                WeakRef.clear(entityWeakRef);
                                Engine.executeHelperVariant742(localData);
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                queryResult = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefAlt);
                                isMatch = WeakRef.isNull(entityWeakRefAlt);
                                resolvedEntity = queryResult;
                                if ((isMatch & 1) != 0) break stepGuard;
                                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                                result = queryResultExtra;
                                if (result == 0) break stepGuard;
                                queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                resolvedEntity = queryResultFifth;
                                break stepGuardSecond;
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            workItem = Memory.readInt64(resolvedEntity, 128);
                            if (workItem != 0) {
                                typeDirectory = ((typeDirectory) + (Memory.readInt32(workItem, 16))) + 1;
                            }
                            WeakRef.clear(entityWeakRef);
                            Engine.executeHelperVariant742(localData);
                            shouldJumpThird = true;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Engine.executeHelperVariant741(localData);
                        WeakRef.clear(entityWeakRefNext);
                        return typeDirectory;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    resolvedEntity = 0;
                }
            }
            if (shouldJumpFifth) {
                continue repeatStep6;
            }
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (Memory.readInt64(resolvedEntity, 128) + 16));
            workItemAlt = resolvedEntity;
            workItemNext = Memory.readInt64(workItemAlt, 128);
            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
            if (zombie != resolvedEntity) {
                WeakRef.clear(entityWeakRefAux);
            } else {
                WeakRef.clear(entityWeakRefAux);
                typeDirectory = (typeDirectory) + ((workItemNext.positionX) ^ 1);
            }
            WeakRef.clear(entityWeakRef);
            Engine.executeHelperVariant742(localData);
            continue repeatStep6;
            break;
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantUltomato", 72);
        }
    }

    static processUltomatoStep(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, skipSectionStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, skipSectionStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, skipSectionStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, enterBranchStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, skipSectionStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRef = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        Memory.writeInt32(zombie, 1060, target);
        localDataSixth = -1;
        localDataSeventh = -1;
        Engine.executeHelperVariant789(Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24), (zombie.positionZ + 72), localDataSeventh, localDataSixth);
        localDataExtra = 0;
        localDataFifth = 0;
        workItemAux = Memory.readInt32(zombie, 1060);
        workItemSeventh = localDataAux + 8;
        computedMetricAux = Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
        computedMetricExtra = Memory.readFloat32(localDataSeventh);
        shouldJumpSeventh = false;
        shouldJumpStep11 = false;
        shouldJumpStep15 = false;
        shouldJumpStep27 = false;
        shouldJumpStep33 = false;
        shouldJumpStep39 = false;
        shouldJumpStep56 = false;
        if (workItemAux != 2) {
            shouldJumpSixth = false;
            shouldJumpStep10 = false;
            shouldJumpStep14 = false;
            shouldJumpStep55 = false;
            if ((workItemAux) != 1) {
                if ((workItemAux) != 0) {
                    shouldJumpStep55 = true;
                }
                if (!shouldJumpStep55) {
                    localDataTenth = 0;
                    localDataSlot12 = 0;
                    localDataSlot13 = 0;
                    localDataTenth = 14;
                    localDataSlot11 = StringUtils.packAscii("idle1_1");
                    queryResult = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                    computedMetricNext = Memory.readInt64(queryResult);
                    workItemFifth = queryResult;
                    if (computedMetricNext != 0) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep9 = false;
                    shouldJumpStep13 = false;
                    if (!shouldJumpSixth) {
                        allocatedBuffer = Memory.allocate(64);
                        localDataSlot12 = 0;
                        localDataSlot13 = 0;
                        localDataTenth = 0;
                        Memory.writeInt32(allocatedBuffer, 56, 0);
                        Memory.writeInt64(allocatedBuffer, 0);
                        Memory.writeInt64(allocatedBuffer, 8, 0);
                        Memory.writeInt64(allocatedBuffer, 48, localDataSlot13);
                        Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataTenth));
                        Memory.writeInt64(allocatedBuffer, 16, localDataNinth);
                        Memory.writeInt64(workItemFifth, allocatedBuffer);
                        workItemAux = Memory.readInt64(localDataAux);
                        computedMetricNext = allocatedBuffer;
                        if (workItemAux == 0) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            localDataAux = workItemAux;
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                    if (!shouldJumpStep14) {
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                    }
                }
            }
            if (shouldJumpStep55) {
                shouldJumpStep56 = true;
            }
            if (!shouldJumpStep56) {
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
                shouldJumpStep26 = false;
                shouldJumpStep32 = false;
                shouldJumpStep38 = false;
                if (!shouldJumpStep15) {
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    shouldJumpStep25 = false;
                    shouldJumpStep31 = false;
                    shouldJumpStep37 = false;
                    if (!shouldJumpStep11) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        shouldJumpStep24 = false;
                        shouldJumpStep30 = false;
                        shouldJumpStep36 = false;
                        if (!shouldJumpSeventh) {
                            localDataTenth = 0;
                            localDataSlot12 = 0;
                            localDataSlot13 = 0;
                            localDataTenth = 14;
                            localDataSlot11 = StringUtils.packAscii("idle2_1");
                            queryResultNext = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                            computedMetricNext = Memory.readInt64(queryResultNext);
                            workItemFifth = queryResultNext;
                            if (computedMetricNext != 0) {
                                shouldJumpStep24 = true;
                            }
                            shouldJumpStep29 = false;
                            shouldJumpStep35 = false;
                            if (!shouldJumpStep24) {
                                allocatedBufferNext = Memory.allocate(64);
                                localDataSlot12 = 0;
                                localDataSlot13 = 0;
                                localDataTenth = 0;
                                Memory.writeInt32(allocatedBufferNext, 56, 0);
                                Memory.writeInt64(allocatedBufferNext, 0);
                                Memory.writeInt64(allocatedBufferNext, 8, 0);
                                Memory.writeInt64(allocatedBufferNext, 48, localDataSlot13);
                                Memory.writeBlock128(allocatedBufferNext + 32, Memory.readBlock128(localDataTenth));
                                Memory.writeInt64(allocatedBufferNext, 16, localDataNinth);
                                Memory.writeInt64(workItemFifth, allocatedBufferNext);
                                workItemAux = Memory.readInt64(localDataAux);
                                computedMetricNext = allocatedBufferNext;
                                if (workItemAux == 0) {
                                    shouldJumpStep35 = true;
                                }
                                if (!shouldJumpStep35) {
                                    localDataAux = workItemAux;
                                    shouldJumpStep29 = true;
                                }
                            }
                            if (shouldJumpStep35) {
                                shouldJumpStep36 = true;
                            }
                            if (!shouldJumpStep36) {
                                if (shouldJumpStep29) {
                                    shouldJumpStep30 = true;
                                }
                            }
                        }
                        if (shouldJumpStep36) {
                            shouldJumpStep37 = true;
                        }
                        if (!shouldJumpStep37) {
                            if (shouldJumpStep30) {
                                shouldJumpStep31 = true;
                            }
                            if (!shouldJumpStep31) {
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep37) {
                        shouldJumpStep38 = true;
                    }
                    if (!shouldJumpStep38) {
                        if (shouldJumpStep31) {
                            shouldJumpStep32 = true;
                        }
                        if (!shouldJumpStep32) {
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep38) {
                    shouldJumpStep39 = true;
                }
                if (!shouldJumpStep39) {
                    if (shouldJumpStep32) {
                        shouldJumpStep33 = true;
                    }
                    if (!shouldJumpStep33) {
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                        }
                    }
                }
            }
        }
        skipSectionStep57 = Boolean(shouldJumpStep56);
        if (!skipSectionStep57) {
            skipSectionStep40 = Boolean(shouldJumpStep39);
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                skipSectionStep34 = Boolean(shouldJumpStep33);
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    skipSectionStep28 = Boolean(shouldJumpStep27);
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        skipSectionStep16 = Boolean(shouldJumpStep15);
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            skipSectionStep12 = Boolean(shouldJumpStep11);
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                skipSectionEighth = Boolean(shouldJumpSeventh);
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot12 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot13 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 14;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot11 = StringUtils.packAscii("idle3_1");
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    queryResultAlt = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    computedMetricNext = Memory.readInt64(queryResultAlt);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    workItemFifth = queryResultAlt;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (computedMetricNext == 0) {
                                        allocatedBufferAlt = Memory.allocate(64);
                                        localDataSlot12 = 0;
                                        localDataSlot13 = 0;
                                        localDataTenth = 0;
                                        Memory.writeInt32(allocatedBufferAlt, 56, 0);
                                        Memory.writeInt64(allocatedBufferAlt, 0);
                                        Memory.writeInt64(allocatedBufferAlt, 8, 0);
                                        Memory.writeInt64(allocatedBufferAlt, 48, localDataSlot13);
                                        Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(localDataTenth));
                                        Memory.writeInt64(allocatedBufferAlt, 16, localDataNinth);
                                        Memory.writeInt64(workItemFifth, allocatedBufferAlt);
                                        workItemAux = Memory.readInt64(localDataAux);
                                        computedMetricNext = allocatedBufferAlt;
                                        if (workItemAux != 0) {
                                            localDataAux = workItemAux;
                                        }
                                        Engine.executeHelperVariant5(localDataExtra);
                                        localDataFifth = localDataFifth + 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    Memory.writeInt32(computedMetricNext, 56, 10);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot12 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot13 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 14;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot11 = StringUtils.packAscii("idle3_2");
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    queryResultAux = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    computedMetricNext = Memory.readInt64(queryResultAux);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    workItemFifth = queryResultAux;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (computedMetricNext == 0) {
                                        allocatedBufferAux = Memory.allocate(64);
                                        localDataSlot12 = 0;
                                        localDataSlot13 = 0;
                                        localDataTenth = 0;
                                        Memory.writeInt32(allocatedBufferAux, 56, 0);
                                        Memory.writeInt64(allocatedBufferAux, 0);
                                        Memory.writeInt64(allocatedBufferAux, 8, 0);
                                        Memory.writeInt64(allocatedBufferAux, 48, localDataSlot13);
                                        Memory.writeBlock128(allocatedBufferAux + 32, Memory.readBlock128(localDataTenth));
                                        Memory.writeInt64(allocatedBufferAux, 16, localDataNinth);
                                        Memory.writeInt64(workItemFifth, allocatedBufferAux);
                                        workItemAux = Memory.readInt64(localDataAux);
                                        computedMetricNext = allocatedBufferAux;
                                        if (workItemAux != 0) {
                                            localDataAux = workItemAux;
                                        }
                                        Engine.executeHelperVariant5(localDataExtra);
                                        localDataFifth = localDataFifth + 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    Memory.writeInt32(computedMetricNext, 56, 2);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot12 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot13 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataTenth = 14;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataSlot11 = StringUtils.packAscii("idle3_3");
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    queryResultExtra = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    computedMetricNext = Memory.readInt64(queryResultExtra);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    workItemFifth = queryResultExtra;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (computedMetricNext == 0) {
                                        allocatedBufferExtra = Memory.allocate(64);
                                        localDataSlot12 = 0;
                                        localDataSlot13 = 0;
                                        localDataTenth = 0;
                                        Memory.writeInt32(allocatedBufferExtra, 56, 0);
                                        Memory.writeInt64(allocatedBufferExtra, 0);
                                        Memory.writeInt64(allocatedBufferExtra, 8, 0);
                                        Memory.writeInt64(allocatedBufferExtra, 48, localDataSlot13);
                                        Memory.writeBlock128(allocatedBufferExtra + 32, Memory.readBlock128(localDataTenth));
                                        Memory.writeInt64(allocatedBufferExtra, 16, localDataNinth);
                                        Memory.writeInt64(workItemFifth, allocatedBufferExtra);
                                        workItemAux = Memory.readInt64(localDataAux);
                                        computedMetricNext = allocatedBufferExtra;
                                        if (workItemAux != 0) {
                                            localDataAux = workItemAux;
                                        }
                                        Engine.executeHelperVariant5(localDataExtra);
                                        localDataFifth = localDataFifth + 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep57) {
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    workItemAux = 2;
                                }
                            }
                        }
                    }
                }
            }
        }
        repeatStep64: while (true) {
            if (!skipSectionStep57) {
                if (!skipSectionStep40) {
                    if (!skipSectionStep34) {
                        if (!skipSectionStep28) {
                            if (!skipSectionStep16) {
                                if (!skipSectionStep12) {
                                    if (!skipSectionEighth) {
                                        Memory.writeInt32(computedMetricNext, 56, (workItemAux));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            skipSectionStep57 = false;
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataNext = 0;
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    localDataAlt = 0;
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    computedMetricNext = localData + 8;
                                }
                            }
                        }
                    }
                }
            }
            shouldJumpStep52 = false;
            if (!skipSectionStep40) {
                shouldJumpStep51 = false;
                if (!skipSectionStep34) {
                    shouldJumpStep50 = false;
                    if (!skipSectionStep28) {
                        shouldJumpStep49 = false;
                        if (!skipSectionStep16) {
                            shouldJumpStep48 = false;
                            if (!skipSectionStep12) {
                                shouldJumpStep47 = false;
                                if (!skipSectionEighth) {
                                    shouldJumpStep46 = false;
                                    stepGuard: {
                                        shouldJumpStep45 = false;
                                        if (workItemEighth != workItemSeventh) {
                                            do {
                                                queryResultFifth = PlantUltomato.processBoingsettaStepSecondary(localData, computedMetricNext, localDataNinth, localDataEighth, (workItemEighth + 32));
                                                workItemFifth = queryResultFifth;
                                                workItemSixth = workItemEighth + 32;
                                                shouldJumpStep42 = false;
                                                shouldJumpStep44 = false;
                                                if (Memory.readInt64(workItemFifth) != 0) {
                                                    workItemAux = Memory.readInt64(workItemEighth, 8);
                                                    if (workItemAux != 0) {
                                                        shouldJumpStep44 = true;
                                                    }
                                                } else {
                                                    PlantUltomato.processBoingsettaStepTertiary(localData, workItemSixth, localDataTenth);
                                                    Memory.writeInt64(localDataTenth, 0);
                                                    Memory.writeInt64(localDataTenth, 8, 0);
                                                    Memory.writeInt64(localDataTenth, 16, localDataNinth);
                                                    Memory.writeInt64(workItemFifth, localDataTenth);
                                                    workItemAux = Memory.readInt64(localData);
                                                    if (workItemAux != 0) {
                                                        localData = workItemAux;
                                                    }
                                                    Engine.executeHelperVariant5(localDataNext);
                                                    localDataAlt = localDataAlt + 1;
                                                    workItemAux = Memory.readInt64(workItemEighth, 8);
                                                    shouldJumpStep41 = false;
                                                    if (workItemAux != 0) {
                                                        do {
                                                            workItem = workItemAux;
                                                            workItemAux = Memory.readInt64(workItemAux);
                                                            workItemEighth = workItem;
                                                        } while (workItemEighth != 0);
                                                        shouldJumpStep41 = true;
                                                    }
                                                    if (shouldJumpStep41) {
                                                        shouldJumpStep42 = true;
                                                    }
                                                }
                                                if (shouldJumpStep44) {
                                                    shouldJumpStep45 = true;
                                                }
                                                shouldJumpStep54 = false;
                                                if (!shouldJumpStep45) {
                                                    enterBranchStep43 = Boolean(shouldJumpStep42);
                                                    if (!enterBranchStep43) {
                                                        workItemAux = workItemEighth + 16;
                                                        workItemExtra = Memory.readInt64(workItemEighth, 16);
                                                    }
                                                    shouldJumpStep53 = false;
                                                    if (enterBranchStep43 || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemEighth)) {
                                                        if (!enterBranchStep43) {
                                                            do {
                                                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                                                workItemAlt = workItemAux;
                                                                workItemAux = Memory.readInt64(workItemAux) + 16;
                                                                workItemEighth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                                            } while (workItemNext);
                                                        }
                                                        if (workItemEighth != workItemSeventh) {
                                                            shouldJumpStep53 = true;
                                                        }
                                                        if (!shouldJumpStep53) {
                                                            break stepGuard;
                                                        }
                                                    }
                                                    if (shouldJumpStep53) {
                                                        shouldJumpStep54 = true;
                                                    }
                                                    if (!shouldJumpStep54) {
                                                        workItemEighth = workItemExtra;
                                                        if (workItemEighth != workItemSeventh) {
                                                            shouldJumpStep54 = true;
                                                        }
                                                    }
                                                }
                                            } while (shouldJumpStep54);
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
                                    shouldJumpStep48 = true;
                                }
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
                        shouldJumpStep51 = true;
                    }
                }
                if (shouldJumpStep51) {
                    shouldJumpStep52 = true;
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    PlantUltomato.processBoingsettaStep(zombie, localData);
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    Engine.executeHelperVariant2(localData, localDataNext);
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    queryResultSixth = PlantUltomato.processPeapodStep(zombie, Memory.readInt32(zombie, 1064));
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    shouldJumpFourth = false;
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if ((queryResultSixth & 1) != 0) {
                                        shouldJumpThird = false;
                                        if ((Memory.readInt32(zombie, 1064)) != -1) {
                                            WeakRef.copy(entityWeakRef, (zombie + 1072));
                                            localDataSlot15 = 0;
                                            localDataSlot14 = 0;
                                            result = entityWeakRef + 8;
                                            workItemEighth = Memory.readInt64((Memory.readInt64(zombie)) + 272);
                                            if (((Memory.readUint8(zombie, 1080)) & 1) != 0) {
                                                shouldJumpThird = true;
                                            }
                                            if (!shouldJumpThird) {
                                                Memory.writeInt64(result, 16, Memory.readInt64((zombie + 1080) + 16));
                                                Memory.writeBlock128(result, Memory.readBlock128(zombie + 1080));
                                                Memory.writeBlock128(entityWeakRef + 52, Memory.readBlock128(zombie + 1124));
                                                Memory.writeBlock128(entityWeakRef + 40, Memory.readBlock128(zombie + 1112));
                                                FunctionPointer.invoke(workItemEighth)(zombie, entityWeakRef);
                                                WeakRef.clear(entityWeakRef);
                                                computedMetricAlt = simd_scvtf(computedMetricExtra);
                                                computedMetric = (computedMetricAux - computedMetricAlt) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                                                Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
                                                queryResultSeventh = Engine.executeHelperVariant2(localDataAux, localDataExtra, computedMetric, (computedMetricAux - computedMetricAlt));
                                                return queryResultSeventh;
                                            }
                                        }
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    skipSectionFifth = Boolean(shouldJumpFourth);
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        zombie.playPlantIdleAnimation();
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        computedMetricAlt = simd_scvtf(computedMetricExtra);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        computedMetric = (computedMetricAux - computedMetricAlt) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        queryResultSeventh = Engine.executeHelperVariant2(localDataAux, localDataExtra, computedMetric, (computedMetricAux - computedMetricAlt));
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        result = queryResultSeventh;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep40) {
                if (!skipSectionStep34) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep16) {
                            if (!skipSectionStep12) {
                                if (!skipSectionEighth) {
                                    if (!skipSectionFifth) {
                                        return result;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            skipSectionStep40 = false;
            skipSectionStep34 = false;
            if (!skipSectionStep28) {
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionEighth) {
                            if (!skipSectionFifth) {
                                Engine.executeHelperVariant5(localDataExtra);
                            }
                        }
                    }
                }
            }
            if (!skipSectionStep28) {
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionEighth) {
                            if (!skipSectionFifth) {
                                localDataFifth = localDataFifth + 1;
                            }
                        }
                    }
                }
            }
            skipSectionStep28 = false;
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            Memory.writeInt32(computedMetricNext, 56, 10);
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            localDataTenth = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            localDataSlot12 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            localDataSlot13 = 0;
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            localDataTenth = 14;
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            localDataSlot11 = StringUtils.packAscii("idle2_2");
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            queryResultEighth = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            computedMetricNext = Memory.readInt64(queryResultEighth);
                        }
                    }
                }
            }
            if (!skipSectionStep16) {
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFifth) {
                            workItemFifth = queryResultEighth;
                        }
                    }
                }
            }
            enterBranchStep19 = false;
            shouldJumpStep62 = false;
            while (true) {
                if (enterBranchStep19 || (!skipSectionStep16)) {
                    enterBranchStep20 = Boolean(enterBranchStep19);
                    if (enterBranchStep20 || (!skipSectionStep12)) {
                        enterBranchStep21 = Boolean(enterBranchStep20);
                        if (enterBranchStep21 || (!skipSectionEighth)) {
                            enterBranchStep22 = Boolean(enterBranchStep21);
                            if (enterBranchStep22 || (!skipSectionFifth)) {
                                enterBranchStep23 = Boolean(enterBranchStep22);
                                if (enterBranchStep23 || (computedMetricNext == 0)) {
                                    if (!enterBranchStep23) {
                                        allocatedBufferFifth = Memory.allocate(64);
                                        computedMetricNext = allocatedBufferFifth;
                                    }
                                    enterBranchStep19 = false;
                                    localDataSlot12 = 0;
                                    localDataSlot13 = 0;
                                    localDataTenth = 0;
                                    Memory.writeInt32(computedMetricNext, 56, 0);
                                    Memory.writeInt64(computedMetricNext, 0);
                                    Memory.writeInt64(computedMetricNext, 8, 0);
                                    Memory.writeInt64(computedMetricNext, 48, localDataSlot13);
                                    Memory.writeBlock128(computedMetricNext + 32, Memory.readBlock128(localDataTenth));
                                    Memory.writeInt64(computedMetricNext, 16, localDataNinth);
                                    Memory.writeInt64(workItemFifth, computedMetricNext);
                                    workItemAux = Memory.readInt64(localDataAux);
                                    if (workItemAux != 0) {
                                        localDataAux = workItemAux;
                                    }
                                    Engine.executeHelperVariant5(localDataExtra);
                                    localDataFifth = localDataFifth + 1;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep16) {
                    if (!skipSectionStep12) {
                        if (!skipSectionEighth) {
                            if (!skipSectionFifth) {
                                workItemAux = 1;
                            }
                        }
                    }
                }
                shouldJumpStep61 = false;
                if (!skipSectionStep16) {
                    shouldJumpStep60 = false;
                    if (!skipSectionStep12) {
                        shouldJumpStep59 = false;
                        if (!skipSectionEighth) {
                            shouldJumpStep58 = false;
                            if (!skipSectionFifth) {
                                shouldJumpStep58 = true;
                            }
                            if (shouldJumpStep58) {
                                shouldJumpStep59 = true;
                            }
                        }
                        if (shouldJumpStep59) {
                            shouldJumpStep60 = true;
                        }
                    }
                    if (shouldJumpStep60) {
                        shouldJumpStep61 = true;
                    }
                }
                if (shouldJumpStep61) {
                    shouldJumpStep62 = true;
                    break;
                }
                skipSectionStep16 = false;
                skipSectionStep12 = false;
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        Engine.executeHelperVariant5(localDataExtra);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        localDataFifth = localDataFifth + 1;
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFifth) {
                    Memory.writeInt32(computedMetricNext, 56, 10);
                }
                if (!skipSectionFifth) {
                    localDataTenth = 0;
                }
                if (!skipSectionFifth) {
                    localDataSlot12 = 0;
                }
                if (!skipSectionFifth) {
                    localDataSlot13 = 0;
                }
                if (!skipSectionFifth) {
                    localDataTenth = 14;
                }
                if (!skipSectionFifth) {
                    localDataSlot11 = StringUtils.packAscii("idle1_2");
                }
                if (!skipSectionFifth) {
                    queryResultNinth = Engine.executeHelperVariant7(localDataAux, localDataNinth, localDataTenth);
                }
                if (!skipSectionFifth) {
                    computedMetricNext = Memory.readInt64(queryResultNinth);
                }
                if (!skipSectionFifth) {
                    workItemFifth = queryResultNinth;
                }
                shouldJumpStep18 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep17 = false;
                    if (computedMetricNext == 0) {
                        allocatedBufferSixth = Memory.allocate(64);
                        computedMetricNext = allocatedBufferSixth;
                        shouldJumpStep17 = true;
                    }
                    if (shouldJumpStep17) {
                        shouldJumpStep18 = true;
                    }
                }
                if (shouldJumpStep18) {
                    enterBranchStep19 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep62) {
                continue repeatStep64;
            }
            if (!skipSectionFifth) {
                workItemAux = 1;
            }
            shouldJumpStep63 = false;
            if (!skipSectionFifth) {
                shouldJumpStep63 = true;
            }
            if (shouldJumpStep63) {
                continue repeatStep64;
            }
            break;
        }
        skipSectionFifth = false;
        computedMetricNext = zombie.propertySheetRef;
        shouldJumpSecond = false;
        if (computedMetricNext < -16) {
            workItemFifth = Memory.readInt64(zombie, 1096);
            shouldJumpFirst = false;
            if (computedMetricNext < 23) {
                localDataSlot14 = computedMetricNext << 1;
                workItemSixth = result + 1;
                if (computedMetricNext != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                allocatedBufferSeventh = Memory.allocate((computedMetricNext + 16) & 18446744073709551600);
                localDataSlot14 = ((computedMetricNext + 16) & 18446744073709551600) | 1;
                workItemSixth = allocatedBufferSeventh;
                Memory.copy(workItemSixth, workItemFifth, computedMetricNext);
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeUint8(workItemSixth + computedMetricNext, 0);
                Memory.writeBlock128(entityWeakRef + 52, Memory.readBlock128(zombie + 1124));
                Memory.writeBlock128(entityWeakRef + 40, Memory.readBlock128(zombie + 1112));
                FunctionPointer.invoke(workItemEighth)(zombie, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                computedMetricAlt = simd_scvtf(computedMetricExtra);
                computedMetric = (computedMetricAux - computedMetricAlt) + Memory.readFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12);
                Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
                queryResultSeventh = Engine.executeHelperVariant2(localDataAux, localDataExtra, computedMetric, (computedMetricAux - computedMetricAlt));
                return queryResultSeventh;
            }
        }
        RuntimeError.throwLengthError();
    }

    processAnimation3() {
        let queryResultNext = 0, board = 0, rtClass = 0, queryResultAlt = 0, boardNext = 0, rtClassNext = 0, queryResultAux = 0, allocatedBuffer = 0, queryResultExtra = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, skipSectionSecond = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        workItem = this.level;
        resolvedEntity = this;
        shouldJumpFirst = false;
        if (workItem != 1) {
            if ((workItem) != 2) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                localDataFifth = 0;
                localData = 0;
                localDataFifth = 20;
                localDataNext = 0;
                workItem = localDataFifth | 1;
                workItemNext = 13166;
                workItemAlt = Memory.readInt64("animation3");
            }
        } else {
            localDataFifth = 0;
            localData = 0;
            localDataNext = 0;
            localDataFifth = 20;
            workItem = localDataFifth | 1;
            workItemNext = 12910;
            workItemAlt = Memory.readInt64("animation2");
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        repeatStep3: while (true) {
            if (!skipSectionSecond) {
                Memory.writeUint8(workItem, 10, 0);
            }
            if (!skipSectionSecond) {
                queryResultNext = BoardEntity.computeRenderOrder(412000, ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220)) - 1), 0);
            }
            if (!skipSectionSecond) {
                board = Board.getCurrent();
            }
            if (!skipSectionSecond) {
                rtClass = Effect_PopAnim.getStaticClass();
            }
            if (!skipSectionSecond) {
                queryResultAlt = Board.spawnEffectPopAnim(board, rtClass);
            }
            if (!skipSectionSecond) {
                Engine.executeHelperVariant468(entityWeakRefNext, "POPANIM_EFFECTS_ULTOMATO_HIT_FX");
            }
            if (!skipSectionSecond) {
                workItemAux = queryResultNext;
            }
            if (!skipSectionSecond) {
                resolvedEntityNext = queryResultAlt;
            }
            if (!skipSectionSecond) {
                resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
            }
            if (!skipSectionSecond) {
                EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntityAlt, 0);
            }
            if (!skipSectionSecond) {
                WeakRef.clear(entityWeakRef);
            }
            if (!skipSectionSecond) {
                EffectPopAnim.playLoopedEffectClip(resolvedEntityNext, localDataFifth, 0, Number.MAX_VALUE);
            }
            if (!skipSectionSecond) {
                workItem = this.level;
            }
            if (!skipSectionSecond) {
                workItemAux = (workItemAux) + 1;
            }
            if (!skipSectionSecond) {
                computedMetricAux = Number.MAX_VALUE;
            }
            if (!skipSectionSecond) {
                stepGuard: {
                    if (workItem != 2) {
                        if ((workItem) != 1) {
                            workItemNext = PlantUltomato.staticDescriptorPrimary;
                            break stepGuard;
                        }
                        workItemNext = PlantUltomato.staticDescriptorSecondary;
                    } else {
                        workItemNext = PlantUltomato.staticDescriptorTertiary;
                    }
                }
            }
            if (!skipSectionSecond) {
                localDataAux = 0;
            }
            if (!skipSectionSecond) {
                Memory.writeFloat32(entityWeakRefNext, (Memory.readFloat32(workItemNext) + this.beamTargetPositionBoardSpaceX));
            }
            if (!skipSectionSecond) {
                Memory.writeFloat32(localDataAlt, (Memory.readFloat32((workItemNext + 4) + 0) + this.beamTargetPositionBoardSpaceY));
            }
            if (!skipSectionSecond) {
                EffectPopAnim.setPosition3D(resolvedEntityNext, entityWeakRefNext, (workItemAux), simd_pack_f32x2((Memory.readFloat32(workItemNext) + this.beamTargetPositionBoardSpaceX), (Memory.readFloat32((workItemNext + 4) + 0) + this.beamTargetPositionBoardSpaceY)), this.beamTargetPositionBoardSpaceX);
            }
            if (!skipSectionSecond) {
                computedMetric = (this.level == 1) ? 1.5 : 1.0;
            }
            if (!skipSectionSecond) {
                computedMetricNext = (this.level == 2) ? 2.0 : computedMetric;
            }
            if (!skipSectionSecond) {
                resolvedEntityNext.spawnAttackProjectile(1.0, computedMetricNext);
            }
            if (!skipSectionSecond) {
                WeakRef.initEmpty(entityWeakRef);
            }
            if (!skipSectionSecond) {
                WeakRef.copyAssign(entityWeakRef, (resolvedEntityNext + 8));
            }
            if (!skipSectionSecond) {
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
            }
            if (!skipSectionSecond) {
                WeakRef.assign(this.beamHitFX, entityWeakRefNext);
            }
            if (!skipSectionSecond) {
                WeakRef.clear(entityWeakRefNext);
            }
            if (!skipSectionSecond) {
                WeakRef.clear(entityWeakRef);
            }
            if (!skipSectionSecond) {
                computedMetricAlt = 1.0;
            }
            if (!skipSectionSecond) {
                computedMetricExtra = 1.5;
            }
            if (!skipSectionSecond) {
                computedMetricFifth = 2.0;
            }
            if (!skipSectionSecond) {
                resolvedEntityNext = WeakRef.resolve(this.beamHitFX);
            }
            if (!skipSectionSecond) {
                Engine.executeHelperVariant368(resolvedEntityNext, 0);
            }
            if (!skipSectionSecond) {
                boardNext = Board.getCurrent();
            }
            if (!skipSectionSecond) {
                rtClassNext = Effect_PopAnim.getStaticClass();
            }
            if (!skipSectionSecond) {
                queryResultAux = Board.spawnEffectPopAnim(boardNext, rtClassNext);
            }
            if (!skipSectionSecond) {
                allocatedBuffer = Memory.allocate(48);
            }
            if (!skipSectionSecond) {
                localDataExtra = allocatedBuffer;
            }
            if (!skipSectionSecond) {
                Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128("1"));
            }
            if (!skipSectionSecond) {
                Engine.executeHelperVariant468(entityWeakRefNext, "POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER_START");
            }
            if (!skipSectionSecond) {
                resolvedEntityNext = queryResultAux;
            }
            if (!skipSectionSecond) {
                resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
            }
            if (!skipSectionSecond) {
                EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntityAlt, 0);
            }
            if (!skipSectionSecond) {
                WeakRef.clear(entityWeakRef);
            }
            if (!skipSectionSecond) {
                EffectPopAnim.playLoopedEffectClip(resolvedEntityNext, localDataFifth, 0, elapsedDuration);
            }
            if (!skipSectionSecond) {
                workItem = this.level;
            }
            if (!skipSectionSecond) {
                computedMetric = Memory.readFloat32(this.plant + 24);
            }
            if (!skipSectionSecond) {
                computedMetricNext = Memory.readFloat32(this.plant + 28) - Memory.readFloat32(this.plant + 32);
            }
            if (!skipSectionSecond) {
                stepGuardSecond: {
                    if (workItem != 2) {
                        if ((workItem) != 1) {
                            workItem = PlantUltomato.staticDescriptorFourth;
                            break stepGuardSecond;
                        }
                        workItem = PlantUltomato.staticDescriptorFifth;
                    } else {
                        workItem = PlantUltomato.staticDescriptorEntry6;
                    }
                }
            }
            if (!skipSectionSecond) {
                localDataAux = 0;
            }
            if (!skipSectionSecond) {
                Memory.writeFloat32(entityWeakRefNext, (computedMetric + Memory.readFloat32(workItem)));
            }
            if (!skipSectionSecond) {
                Memory.writeFloat32(localDataAlt, (computedMetricNext + Memory.readFloat32(workItem, 4)));
            }
            if (!skipSectionSecond) {
                EffectPopAnim.setPosition3D(resolvedEntityNext, entityWeakRefNext, (workItemAux), (computedMetric + Memory.readFloat32(workItem)), (computedMetricNext + Memory.readFloat32(workItem, 4)), Memory.readFloat32(workItem), Memory.readFloat32(workItem, 4));
            }
            if (!skipSectionSecond) {
                computedMetric = (this.level == 1) ? computedMetricExtra : computedMetricAlt;
            }
            if (!skipSectionSecond) {
                computedMetricNext = (this.level == 2) ? computedMetricFifth : computedMetric;
            }
            if (!skipSectionSecond) {
                resolvedEntityNext.spawnAttackProjectile(computedMetricSixth, computedMetricNext);
            }
            if (!skipSectionSecond) {
                WeakRef.initEmpty(entityWeakRef);
            }
            if (!skipSectionSecond) {
                WeakRef.copyAssign(entityWeakRef, (resolvedEntityNext + 8));
            }
            if (!skipSectionSecond) {
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
            }
            if (!skipSectionSecond) {
                WeakRef.assign(this.beamOriginFX, entityWeakRefNext);
            }
            if (!skipSectionSecond) {
                WeakRef.clear(entityWeakRefNext);
            }
            if (!skipSectionSecond) {
                WeakRef.clear(entityWeakRef);
            }
            if (!skipSectionSecond) {
                resolvedEntity = WeakRef.resolve(this.beamOriginFX);
            }
            if (!skipSectionSecond) {
                queryResultExtra = Engine.executeHelperVariant368(resolvedEntity, 0);
            }
            if (!skipSectionSecond) {
                result = queryResultExtra;
            }
            if (!skipSectionSecond) {
                if ((localDataFifth & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    result = queryResult;
                }
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            localDataFifth = 0;
            localData = 0;
            localDataNext = 0;
            localDataFifth = 20;
            workItem = localDataFifth | 1;
            workItemNext = 12654;
            workItemAlt = Memory.readInt64("animation1");
            continue repeatStep3;
            break;
        }
    }

    processUltomatoStepSecondary() {
        let workItem = 0, entityWeakRef = 0;
        let localData = 0, entityWeakRefNext = 0;
        PlantUltomato.processDartichokeStepVariant12(this.plant, 0, localData);
        let isMatch = WeakRef.isValid(localData);
        workItem = this;
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, localData);
            this.processAnimation3Secondary();
            WeakRef.clear(entityWeakRefNext);
            workItem = 1;
            entityWeakRef = localData;
        } else {
            workItem = 0;
            entityWeakRef = localData;
        }
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static processAnimation3Secondary(zombie) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, skipSectionSecond = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Memory.writeInt32(zombie, 36, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = Memory.readInt32(zombie, 16);
        timeMgr = entityWeakRef;
        shouldJumpFirst = false;
        if (workItem != 1) {
            if ((workItem) != 2) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                entityWeakRef = 0;
                localData = 0;
                entityWeakRef = 20;
                localDataNext = 0;
                workItem = entityWeakRef | 1;
                workItemNext = 13166;
                workItemAlt = Memory.readInt64("animation3");
            }
        } else {
            workItem = timeMgr | 1;
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        repeatStep3: while (true) {
            if (!skipSectionSecond) {
                Memory.writeUint8(workItem, 10, 0);
            }
            if (!skipSectionSecond) {
                resolvedEntityNext = zombie + 48;
            }
            if (!skipSectionSecond) {
                timeMgr = WeakRef.resolve(zombie + 48);
            }
            if (!skipSectionSecond) {
                EffectPopAnim.playLoopedEffectClip(timeMgr, "animation2", 0, Number.MAX_VALUE);
            }
            if (!skipSectionSecond) {
                resolvedEntity = queryResult;
            }
            if (!skipSectionSecond) {
                computedMetric = Number.MAX_VALUE;
            }
            if (!skipSectionSecond) {
                timeMgr = WeakRef.resolve(zombie + 56);
            }
            if (!skipSectionSecond) {
                EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation2", 0, computedMetricNext);
            }
            if (!skipSectionSecond) {
                resolvedEntityAlt = queryResultNext;
            }
            if (!skipSectionSecond) {
                resolvedEntity = WeakRef.resolve(zombie + 64);
            }
            if (!skipSectionSecond) {
                EffectPopAnim.playLoopedEffectClip(resolvedEntityAlt, "animation2", 0, computedMetricNext);
            }
            if (!skipSectionSecond) {
                resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
            }
            if (!skipSectionSecond) {
                queryResultAlt = Engine.executeHelperVariant62(resolvedEntityNext);
            }
            if (!skipSectionSecond) {
                queryResultAux = Engine.executeHelperVariant298(queryResultAlt, "animation2");
            }
            if (!skipSectionSecond) {
                computedMetricNext = queryResultAux;
            }
            if (!skipSectionSecond) {
                resolvedEntityNext = WeakRef.resolve(timeMgr);
            }
            if (!skipSectionSecond) {
                Engine.executeHelperVariant368(timeMgr, 1);
            }
            if (!skipSectionSecond) {
                timeMgr = WeakRef.resolve(resolvedEntity);
            }
            if (!skipSectionSecond) {
                queryResultExtra = Engine.executeHelperVariant368(timeMgr, 1);
            }
            if (!skipSectionSecond) {
                result = queryResultExtra;
            }
            if (!skipSectionSecond) {
                timeMgr = TimeManager.getInstance();
            }
            if (!skipSectionSecond) {
                Memory.writeFloat32(zombie, 24, (computedMetric + timeMgr.curTime));
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            entityWeakRef = 0;
            localData = 0;
            localDataNext = 0;
            entityWeakRef = 20;
            workItem = entityWeakRef | 1;
            workItemNext = 12654;
            workItemAlt = Memory.readInt64("animation1");
            continue repeatStep3;
            break;
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<UltomatoProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processPOPANIMEFFECTSULTOMATO() {
        let workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localData = 14;
        let queryResult = Engine.executeHelperVariant100((this.plant + 576), localData);
        workItem = queryResult;
        let allocatedBuffer = Memory.allocate(48);
        localDataAlt = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localData, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        PropsResolver.getEffect_PopAnim(workItem, resolvedEntity);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant99(workItem, "ANIMATION", 2);
        localData = 0;
        localDataNext = 1101004800;
        let computedMetric = workItem.destroyAndFree(this.plant, localData, 1);
        return computedMetric;
    }

    static processAttack1Loop(zombie, target) {
        let workItemExtra = 0, workItemFifth = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        workItem = Memory.readInt32(zombie, 1060);
        computedMetric = target;
        stepGuard: {
            if (workItem != 2) {
                if ((workItem) != 1) {
                    if ((workItem) != 0) break stepGuard;
                    StringUtils.assign(localDataFifth, "attack1_loop", 12);
                    break stepGuard;
                }
                StringUtils.assign(localDataFifth, "attack2_loop", 12);
            } else {
                StringUtils.assign(localDataFifth, "attack3_loop", 12);
            }
        }
        WeakRef.copyAssign((zombie + 1072), target);
        workItemNext = zombie + 1072;
        if (workItemNext != target) {
            workItemExtra = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemFifth = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            StringUtils.assign((zombie + 1080), workItemExtra, workItemFifth);
        }
        Memory.writeBlock128((zombie + 1124), Memory.readBlock128(target + 52));
        Memory.writeBlock128((zombie + 1112), Memory.readBlock128(target + 40));
        Memory.writeInt64(zombie, 1144, target.maxBaseHealth);
        Memory.writeUint8(zombie, 1152, (Memory.readUint8(target, 80)));
        WeakRef.copy(entityWeakRef, workItemNext);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItemAux = zombie + 1112;
        stepGuardSecond: {
            if (((Memory.readUint8(zombie, 1080)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64((zombie + 1080) + 16));
                Memory.writeBlock128(result, Memory.readBlock128(zombie + 1080));
            } else {
                computedMetric = zombie.propertySheetRef;
                if (computedMetric >= -16) break stepGuardSecond;
                workItemNext = Memory.readInt64(zombie, 1096);
                if (computedMetric < 23) {
                    localDataNext = computedMetric << 1;
                    workItemAlt = result + 1;
                    if (computedMetric != 0) {
                        Memory.copy(workItemAlt, workItemNext, computedMetric);
                        Memory.writeUint8(workItemAlt + computedMetric, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemAux + 12));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemAux));
                        queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                        computedMetric = queryResult;
                        WeakRef.clear(entityWeakRef);
                        Memory.writeInt32(zombie, 1064, (computedMetric));
                        return (computedMetric) != -1;
                    }
                    Memory.writeUint8(workItemAlt + computedMetric, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemAux + 12));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemAux));
                    queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                    computedMetric = queryResult;
                    WeakRef.clear(entityWeakRef);
                    Memory.writeInt32(zombie, 1064, (computedMetric));
                    return (computedMetric) != -1;
                }
                allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                localDataNext = ((computedMetric + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, workItemNext, computedMetric);
                Memory.writeUint8(workItemAlt + computedMetric, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemAux + 12));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemAux));
            queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
            computedMetric = queryResult;
            WeakRef.clear(entityWeakRef);
            Memory.writeInt32(zombie, 1064, (computedMetric));
            return (computedMetric) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static processAttack1End(zombie, target) {
        let workItemExtra = 0, workItemFifth = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 0;
        workItem = Memory.readInt32(zombie, 1060);
        computedMetric = target;
        stepGuard: {
            if (workItem != 2) {
                if ((workItem) != 1) {
                    if ((workItem) != 0) break stepGuard;
                    StringUtils.assign(localDataFifth, "attack1_end", 11);
                    break stepGuard;
                }
                StringUtils.assign(localDataFifth, "attack2_end", 11);
            } else {
                StringUtils.assign(localDataFifth, "attack3_end", 11);
            }
        }
        WeakRef.copyAssign((zombie + 1072), target);
        workItemNext = zombie + 1072;
        if (workItemNext != target) {
            workItemExtra = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemFifth = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            StringUtils.assign((zombie + 1080), workItemExtra, workItemFifth);
        }
        Memory.writeBlock128((zombie + 1124), Memory.readBlock128(target + 52));
        Memory.writeBlock128((zombie + 1112), Memory.readBlock128(target + 40));
        Memory.writeInt64(zombie, 1144, target.maxBaseHealth);
        Memory.writeUint8(zombie, 1152, (Memory.readUint8(target, 80)));
        WeakRef.copy(entityWeakRef, workItemNext);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItemAux = zombie + 1112;
        stepGuardSecond: {
            if (((Memory.readUint8(zombie, 1080)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64((zombie + 1080) + 16));
                Memory.writeBlock128(result, Memory.readBlock128(zombie + 1080));
            } else {
                computedMetric = zombie.propertySheetRef;
                if (computedMetric >= -16) break stepGuardSecond;
                workItemNext = Memory.readInt64(zombie, 1096);
                if (computedMetric < 23) {
                    localDataNext = computedMetric << 1;
                    workItemAlt = result + 1;
                    if (computedMetric != 0) {
                        Memory.copy(workItemAlt, workItemNext, computedMetric);
                        Memory.writeUint8(workItemAlt + computedMetric, 0);
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemAux + 12));
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemAux));
                        queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                        computedMetric = queryResult;
                        WeakRef.clear(entityWeakRef);
                        Memory.writeInt32(zombie, 1064, (computedMetric));
                        return (computedMetric) != -1;
                    }
                    Memory.writeUint8(workItemAlt + computedMetric, 0);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemAux + 12));
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemAux));
                    queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                    computedMetric = queryResult;
                    WeakRef.clear(entityWeakRef);
                    Memory.writeInt32(zombie, 1064, (computedMetric));
                    return (computedMetric) != -1;
                }
                allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                localDataNext = ((computedMetric + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, workItemNext, computedMetric);
                Memory.writeUint8(workItemAlt + computedMetric, 0);
            }
            Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItemAux + 12));
            Memory.writeBlock128(localDataAux, Memory.readBlock128(workItemAux));
            queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
            computedMetric = queryResult;
            WeakRef.clear(entityWeakRef);
            Memory.writeInt32(zombie, 1064, (computedMetric));
            return (computedMetric) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Ultomato", 1160);
        }
    }

    static processZenGarden(target, context) {
        let board = 0, rtClass = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "ZenGarden");
        workItem = context;
        workItemNext = target;
        workItemAlt = queryResultNext;
        if (((workItemAlt) & 1) != 0) {
            board = Board.getCurrent();
            result = board;
            if (result == 0) return ((result) & 1);
            workItemAlt = Memory.readInt64(result, 992);
            if (workItemAlt != 0) {
                rtClass = SeedBankModule.getStaticClass();
                queryResultAlt = Engine.executeHelperVariant334(workItemAlt, rtClass);
                result = queryResultAlt;
                if (result == 0) return ((result) & 1);
                queryResultAux = PlantUltomato.processPeapodStepFourth(result, (workItemNext), (workItem));
                result = queryResultAux;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processPeapodStepFourth(zombie, target, context) {
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0;
        workItem = target;
        workItemNext = context;
        computedMetric = zombie.prevPositionX;
        computedMetricNext = zombie.velocityX;
        if (computedMetric != computedMetricNext) {
            do {
                result = (Memory.readInt32(computedMetric, 4)) == (workItemNext);
                if ((Memory.readInt32(computedMetric)) == (workItem)) {
                    return result;
                }
                computedMetric = computedMetric + 8;
            } while (computedMetric != computedMetricNext);
            return 0;
        }
        return 0;
    }

    static processUltomatoStepTertiary(zombie, target, duration, targetX, targetY) {
        let workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        workItem = target;
        computedMetric = targetY;
        if (computedMetric != 0.0) {
            PlantUltomato.processUltomatoStepSixth((zombie + 400), (workItem), computedMetricNext);
        }
        return PlantUltomato.processUltomatoStepFifth((zombie + 400), zombie, (workItem), duration, targetX);
    }

    static processDartichokeStepVariant12(zombie, target, outResult) {
        let isMatch = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        (Memory.readInt64(zombie, 128)).computeActionTriggerRect(localDataNext);
        let queryResult = (Memory.readInt64(zombie, 128)).getFootprintTileDimensions(target);
        localData = queryResult;
        let queryResultNext = (Memory.readInt64(zombie, 128)).getDefaultDisabledStateId(target);
        resolvedEntity = target;
        workItem = queryResultNext;
        if ((workItem & BitUtils.bitMask(1)) != 0) {
            (Memory.readInt64(zombie, 128)).findPrimaryTarget(localDataNext, (resolvedEntity), localData, entityWeakRef);
            isMatch = WeakRef.isValid(entityWeakRef);
            if ((isMatch & 1) != 0) {
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRef, entityWeakRefNext);
                isMatchNext = WeakRef.isNull(entityWeakRefNext);
                resolvedEntity = queryResultAlt;
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultAux = WeakRef.clear();
                    return queryResultAux;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                queryResultFifth = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultAux = WeakRef.clear();
                    return queryResultAux;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                resolvedEntity = queryResultSixth;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                queryResultAux = WeakRef.clear();
                return queryResultAux;
            }
            WeakRef.clear(entityWeakRef);
        }
        if (((workItem) & BitUtils.bitMask(2)) != 0) {
            (Memory.readInt64(zombie, 128)).evaluateTargetInActionRect(localDataNext, (resolvedEntity), entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            if (resolvedEntity != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, (resolvedEntity + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRefNext);
                queryResultAux = WeakRef.clear();
                return queryResultAux;
            }
        }
        let queryResultSeventh = WeakRef.initEmpty(outResult);
        return queryResultSeventh;
    }

    static processUltomatoStepFourth(zombie, duration) {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = (Memory.readInt64(zombie, 128)).onActionCooldownReset(duration, Memory.readFloat32(zombie, 172));
        result = queryResult;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = (duration / Memory.readFloat32(zombie, 172)) * queryResult;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultNext;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 208, (computedMetric + typeDirectory.entityFlags));
        return computedMetric + typeDirectory.entityFlags;
    }

    static processBombegranateStepSixth(zombie, target, context, options, outResult) {
        let queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        localDataNext = context;
        let queryResultAlt = (Memory.readInt64(zombie, 128)).isUndergroundOrLowPlant(context);
        Engine.executeHelperVariant572(zombie, target, localDataAlt);
        localDataAux = localDataAux | queryResultAlt;
        PlantUltomato.processBombegranateStepSeventh(zombie, target, localDataNext, options, localDataSeventh);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = localDataSeventh;
        workItemNext = zombie;
        shouldJumpSecond = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpStep9 = false;
            if (localData == result) {
                if (result != 0) {
                    localData = result;
                    Memory.release(result);
                }
                if (outResult == 0) break stepGuard;
                workItem = localDataNinth;
                if (workItem == outResult) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (outResult != workItem);
                    result = localDataEighth;
                }
            } else {
                workItemAux = 0;
                do {
                    workItemAlt = Memory.readInt64(result + (workItemAux << 3));
                    stepGuardSecond: {
                        shouldJumpFourth = false;
                        if (workItemAlt != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = workItemAlt.isInstanceOf(rtClass);
                            shouldJumpThird = false;
                            if ((isMatch & 1) != 0) {
                                queryResultAux = Engine.executeHelperVariant398(workItemAlt, 8197, zombie);
                                if ((queryResultAux & 1) != 0) break stepGuardSecond;
                                workItemAlt.onAttackAnimationComplete(localDataAlt);
                                workItem = Memory.readInt64(outResult, 8);
                                if (workItem < (Memory.readInt64(outResult, 16))) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    Engine.executeHelperVariant195(outResult, computedMetric);
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                result = localDataSeventh;
                            }
                        }
                        enterBranchFifth = Boolean(shouldJumpFourth);
                        if (!enterBranchFifth) {
                            workItemAlt = Memory.readInt64(result + (workItemAux << 3));
                        }
                        if (enterBranchFifth || (workItemAlt != 0)) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                rtClassNext = GridItem.getStaticClass();
                                isMatchNext = workItemAlt.isInstanceOf(rtClassNext);
                            }
                            if (enterBranchSixth || ((isMatchNext & 1) != 0)) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    queryResult = workItemAlt.playSleepOrDisableAnim();
                                }
                                if (enterBranchSeventh || ((queryResult & 1) != 0)) {
                                    enterBranchEighth = Boolean(enterBranchSeventh);
                                    if (!enterBranchEighth) {
                                        workItemAlt.onAttackAnimationComplete(localDataAlt);
                                        workItem = Memory.readInt64(outResult, 8);
                                    }
                                    if (enterBranchEighth || (workItem < (Memory.readInt64(outResult, 16)))) {
                                        Memory.writeInt64(workItem, workItemAlt);
                                        Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                                    } else {
                                        Engine.executeHelperVariant195(outResult, computedMetric);
                                    }
                                }
                            }
                        }
                    }
                    result = localDataSeventh;
                    workItemAux = workItemAux + 1;
                } while (((localData - result) >> 3) > workItemAux);
                shouldJumpStep9 = true;
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.release(result);
                }
            }
        }
        result = localDataSixth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processBombegranateStepSeventh(zombie, target, context, options, outResult) {
        let computedMetricExtra = 0, workItemAlt = 0, workItemAux = 0, computedMetricFifth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItemExtra = 0;
        let computedMetricSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, targetX = 0;
        let targetY = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = context;
        workItemNext = Memory.readInt32(target, 16);
        resolvedEntity = options;
        targetX = zombie.positionX;
        targetY = zombie.positionY;
        stepGuard: {
            if (workItemNext <= 6) {
                computedMetricAlt = targetY + -30.0;
                computedMetricExtra = Memory.readInt32(PlantUltomato.staticDescriptorPrimary + (workItemNext << 2)) + PlantUltomato.staticDescriptorPrimary;
                if (!(computedMetricExtra == 0)) {
                    if (computedMetricExtra == 1) {
                        localDataNext = targetX;
                        workItemAlt = (Memory.readInt32(zombie, 184)) - (Memory.readFloat32(target, 20));
                        workItemAux = (Memory.readInt32(zombie, 184)) + (Memory.readFloat32(target, 20));
                        Memory.writeFloat32(localDataAlt, computedMetricAlt);
                        computedMetricFifth = Engine.executeHelperVariant193(outResult, (resolvedEntity), localDataNext, workItemAlt, workItemAux, (Memory.readFloat32(target, 20) * 64.0), 64.0);
                        return computedMetricFifth;
                    }
                    if (computedMetricExtra == 2) {
                        localDataNext = 0;
                        localDataAlt = Memory.readInt32(zombie, 184);
                        Memory.writeFloat64(localDataAux, 2.1219957954e-314);
                        queryResult = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext);
                        return queryResult;
                    }
                    if (computedMetricExtra == 3) {
                        localDataNext = Memory.readInt32(zombie, 188);
                        Memory.writeFloat64(localDataAlt, 2.121995791e-314);
                        localDataExtra = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220);
                        queryResultNext = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext);
                        return queryResultNext;
                    }
                    if (computedMetricExtra == 4) {
                        targetY = simd_scvtf(Memory.readFloat32(zombie, 188));
                        localDataNext = targetY - Memory.readFloat32(target, 20);
                        localDataAlt = 0;
                        localDataAux = (Memory.readFloat32(target, 20) + Memory.readFloat32(target, 20)) + 1.0;
                        localDataExtra = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220);
                        queryResultAlt = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext, (targetY - Memory.readFloat32(target, 20)), ((Memory.readFloat32(target, 20) + Memory.readFloat32(target, 20)) + 1.0), 1.0);
                        return queryResultAlt;
                    }
                    if (computedMetricExtra == 5) {
                        Memory.writeFloat64(localDataAux, simd_splat_imm(4294967297));
                        localDataNext = Memory.readInt32(zombie, 188);
                        localDataAlt = Memory.readInt32(zombie, 184);
                        queryResultAux = Board.queryEntitiesInGridRect(outResult, ((resolvedEntity) & 2), localDataNext);
                        return queryResultAux;
                    }
                    if (computedMetricExtra == 6) break stepGuard;
                    return result;
                }
                targetY = Math.sqrt(Memory.readFloat32(target, 20));
                computedMetricNext = Memory.readFloat32(target, 20);
                if (StreamRuntime.flushOverflow(targetY, targetY)) {
                    queryResultExtra = Math.sqrt(computedMetricAux);
                    targetY = queryResultExtra;
                }
                workItemExtra = ((Memory.readFloat32(target, 20)) >= 0) ? (Memory.readFloat32(target, 20)) : ((Memory.readFloat32(target, 20)) + 1);
                localDataNext = targetX;
                Memory.writeFloat32(localDataAlt, computedMetricAlt);
                computedMetricSixth = Engine.executeHelperVariant193(outResult, (resolvedEntity), localDataNext, ((Memory.readInt32(zombie, 184)) - (workItemExtra >> 1)), ((workItemExtra >> 1) + (Memory.readInt32(zombie, 184))), (targetY * 64.0), Memory.readFloat32(target, 20), 64.0);
                result = computedMetricSixth;
            }
            return result;
        }
        Memory.writeFloat64(localData, 2.121995791e-314);
        (Memory.readInt64(zombie, 128)).spawnAttackProjectile(Memory.readInt32(zombie, 184), Memory.readInt32(workItem), 0, localData, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        workItemNext = Memory.readInt64(outResult, 8);
        if (workItemNext < (Memory.readInt64(outResult, 16))) {
            Memory.writeInt64(workItemNext, resolvedEntity);
            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
        } else {
            Engine.executeHelperVariant195(outResult, computedMetric);
        }
        let queryResultFifth = WeakRef.clear(entityWeakRef);
        return queryResultFifth;
    }

    static processUltomatoStepFifth(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = zombie;
        if (fx0 > 0.0) {
            computedMetric = zombie.positionZ;
            workItemAlt = workItem;
            computedMetricNext = Number.MAX_VALUE;
            if (duration != computedMetricNext) {
                timeMgr = TimeManager.getInstance();
                computedMetricNext = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + workItemAlt)) != 0) {
                if (Memory.readFloat32((computedMetric + (workItemAlt << 4)) + 4) >= computedMetricNext) {
                    return result;
                }
            }
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            workItemExtra = computedMetric + (workItem << 4);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            Memory.writeInt32(workItemExtra, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 4, computedMetricNext);
            Memory.writeUint8(Memory.readInt64(zombie, 80), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 8)) + workItemAlt, 1);
            if (targetX != 0.0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBufferNext;
                }
                Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 8, (workItemNext.entityFlags + targetX));
            }
            return PlantUltomato.processPlanttargetSquid(target, (workItem));
        }
        return result;
    }

    static processPlanttargetSquid(zombie, target) {
        let computedMetric = 0, computedMetricNext = 0, queryResult = 0, typeDirectoryNext = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0;
        let queryResultExtra = 0, queryResultFifth = 0, allocatedBufferNext = 0, queryResultSixth = 0, typeDirectoryAlt = 0, queryResultSeventh = 0, rtClassNext = 0, isMatchNext = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, allocatedBufferAlt = 0, typeDirectoryAux = 0, queryResultSlot13 = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultSlot14 = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataNext = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, gridCoords = 0, localDataAlt = 0, entityWeakRefTenth = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Engine.executeHelperVariant578(zombie);
        workItem = target - 1;
        workItemAlt = target;
        stepGuardFifth: {
            stepGuardFourth: {
                stepGuard: {
                    stepGuardThird: {
                        stepGuardSecond: {
                            if (workItem <= 23) {
                                computedMetric = Memory.readInt32(PlantUltomato.staticDescriptorPrimary + (workItem << 2)) + PlantUltomato.staticDescriptorPrimary;
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) {
                                        zombie.isActionReadyToFire(1, (((zombie.gridCol) >> 2) & 1));
                                        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                        result = Memory.readInt64(zombie, 128);
                                        result.handleVirtualFrameworkStepTertiary();
                                        (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepFourth(0);
                                        computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if ((computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 8) || (computedMetric == 10) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13) || (computedMetric == 16) || (computedMetric == 17) || (computedMetric == 18) || (computedMetric == 22)) {
                                        computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if (computedMetric == 5) break stepGuard;
                                    if ((computedMetric == 6) || (computedMetric == 7)) break stepGuardSecond;
                                    if (computedMetric == 9) break stepGuardThird;
                                    if (computedMetric == 14) break stepGuardFourth;
                                    if (computedMetric == 15) break stepGuardFifth;
                                    if (computedMetric == 19) {
                                        result = Memory.readInt64(zombie, 128);
                                        result.handleVirtualFrameworkStepTertiary();
                                        (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepFourth(0);
                                        computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    if ((computedMetric == 20) || (computedMetric == 21) || (computedMetric == 23)) {
                                        zombie.isActionReadyToFire(1, (((zombie.gridCol) >> 2) & 1));
                                        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                        result = Memory.readInt64(zombie, 128);
                                        result.handleVirtualFrameworkStepTertiary();
                                        (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepFourth(0);
                                        computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
                                        return computedMetricNext;
                                    }
                                    computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
                                    return computedMetricNext;
                                }
                                zombie.isActionReadyToFire(1, (((zombie.gridCol) >> 2) & 1));
                                Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
                                (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepTertiary();
                                (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepFourth(0);
                                entityWeakRefTenth = 0;
                                localDataFifth = 0;
                                localDataSeventh = 0;
                                entityWeakRefTenth = 16;
                                localDataAux = StringUtils.packAscii("squidify");
                                localDataSixth = 0;
                                queryResult = (zombie + 544).setupPlantProperties(entityWeakRefTenth);
                                workItemAux = zombie + 544;
                                typeDirectory = queryResult;
                                workItemFifth = StringUtils.packAscii("squidify");
                                if ((typeDirectory) == -1) {
                                    typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                                    if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                                    typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), "planttarget_squid");
                                    workItemExtra = typeDirectoryNext;
                                    if ((typeDirectory + 16) != workItemExtra) {
                                        WeakRef.initEmpty(entityWeakRefSixth);
                                        WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
                                    } else {
                                        WeakRef.initEmpty(entityWeakRefSixth);
                                    }
                                    BoardEntity.getGridCoords(zombie, gridCoords);
                                    WeakRef.initEmpty(entityWeakRefNinth);
                                    WeakRef.copyAssign(entityWeakRefNinth, entityWeakRefSixth);
                                    queryResultNext = Engine.executeHelperVariant349(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNinth, gridCoords, localDataAlt);
                                    WeakRef.clear(entityWeakRefNinth);
                                    rtClass = GridItemPlantConditionTarget.getStaticClass();
                                    isMatch = queryResultNext.isInstanceOf(rtClass);
                                    Memory.writeInt32((((isMatch & 1) != 0) ? queryResultNext : 0) + 408, 1);
                                    WeakRef.initEmpty(entityWeakRefTenth);
                                    WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
                                    WeakRef.initEmpty(entityWeakRefEighth);
                                    WeakRef.copyAssign(entityWeakRefEighth, entityWeakRefTenth);
                                    PlantShadowPeashooter.processShadowPeashooterStepVariant16((((isMatch & 1) != 0) ? queryResultNext : 0), entityWeakRefEighth);
                                    WeakRef.clear(entityWeakRefEighth);
                                    WeakRef.clear(entityWeakRefTenth);
                                    entityWeakRefTenth = 0;
                                    localDataFifth = 0;
                                    localDataSeventh = 0;
                                    entityWeakRefTenth = 16;
                                    localDataAux = workItemFifth;
                                    localDataSixth = 0;
                                    queryResultAlt = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                                    workItemAux = queryResultAlt;
                                    typeDirectory = queryResultNext;
                                    WeakRef.initEmpty(entityWeakRefSeventh);
                                    WeakRef.copyAssign(entityWeakRefSeventh, (typeDirectory + 8));
                                    WeakRef.copyAssign((workItemAux + 32), entityWeakRefSeventh);
                                    WeakRef.clear(entityWeakRefSeventh);
                                    entityWeakRefTenth = 0;
                                    localDataFifth = 1101004800;
                                    workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                                    WeakRef.clear(entityWeakRefSixth);
                                }
                            }
                            computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
                            return computedMetricNext;
                        }
                        entityWeakRefTenth = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        entityWeakRefTenth = 10;
                        localDataAux = StringUtils.packAscii("fros");
                        localDataExtra = 116;
                        queryResultAux = Engine.executeHelperVariant100((zombie + 576), entityWeakRefTenth);
                        workItemAux = queryResultAux;
                        allocatedBuffer = Memory.allocate(48);
                        localDataSeventh = allocatedBuffer;
                        Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("1"));
                        Engine.executeHelperVariant468(entityWeakRefTenth, gridCoords);
                        typeDirectory = WeakRef.resolve(gridCoords);
                        PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
                        WeakRef.clear(gridCoords);
                        if ((workItemAlt) == 7) {
                            computedMetricAlt = "chill_stage1";
                            Engine.executeHelperVariant98(workItemAux, computedMetricAlt, 2);
                        } else {
                            computedMetricAlt = "chill_stage2";
                            Engine.executeHelperVariant98(workItemAux, computedMetricAlt, 2);
                        }
                        workItem = Memory.readInt64(workItemAux);
                        workItemNext = 1101004800;
                        entityWeakRefTenth = 0;
                        localDataFifth = workItemNext;
                        workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                        computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
                        return computedMetricNext;
                    }
                    computedMetricAlt = "stunned_by_zombie_love";
                    Memory.writeBlock128(localData, Memory.readBlock128("stunned_by_zombie_love"));
                    queryResultExtra = (zombie + 576).setupPlantProperties(computedMetricAlt);
                    workItemAux = zombie + 576;
                    typeDirectory = queryResultExtra;
                    workItemExtra = Memory.readInt64("stunned_by_zombie_love" + 14);
                    if ((typeDirectory) == -1) {
                        (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepTertiary();
                        (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepFourth(0);
                        entityWeakRefTenth = 44;
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                        queryResultFifth = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                        workItemAux = queryResultFifth;
                        allocatedBufferNext = Memory.allocate(64);
                        localDataSeventh = allocatedBufferNext;
                        Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("A"));
                        Engine.executeHelperVariant468(entityWeakRefTenth, gridCoords);
                        typeDirectory = WeakRef.resolve(gridCoords);
                        PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
                        WeakRef.clear(gridCoords);
                        computedMetricAlt = "animation";
                        Engine.executeHelperVariant98(workItemAux, computedMetricAlt, 2);
                        workItem = Memory.readInt64(workItemAux);
                        workItemNext = 1101004800;
                        entityWeakRefTenth = 0;
                        localDataFifth = workItemNext;
                        workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                        computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
                        return computedMetricNext;
                    }
                    computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
                    return computedMetricNext;
                }
                (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepTertiary();
                (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepFourth(0);
                entityWeakRefTenth = 0;
                localDataFifth = 0;
                localDataSeventh = 0;
                entityWeakRefTenth = 16;
                localDataAux = StringUtils.packAscii("icecubed");
                localDataSixth = 0;
                queryResultSixth = (zombie + 544).setupPlantProperties(entityWeakRefTenth);
                workItemAux = zombie + 544;
                typeDirectory = queryResultSixth;
                workItemFifth = StringUtils.packAscii("icecubed");
                if ((typeDirectory) == -1) {
                    typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                    if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                    computedMetricAlt = "planttarget_iceblock";
                    typeDirectoryAlt = TypeDirectory.findTypeByName((typeDirectory + 8), computedMetricAlt);
                    workItemExtra = typeDirectoryAlt;
                    if ((typeDirectory + 16) != workItemExtra) {
                        WeakRef.initEmpty(entityWeakRefSixth);
                        WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRefSixth);
                    }
                    BoardEntity.getGridCoords(zombie, gridCoords);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefSixth);
                    queryResultSeventh = Engine.executeHelperVariant349(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefAlt, gridCoords, localDataAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    rtClassNext = GridItemPlantConditionTarget.getStaticClass();
                    isMatchNext = queryResultSeventh.isInstanceOf(rtClassNext);
                    Memory.writeInt32((((isMatchNext & 1) != 0) ? queryResultSeventh : 0) + 408, 6);
                    WeakRef.initEmpty(entityWeakRefTenth);
                    WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefTenth);
                    PlantShadowPeashooter.processShadowPeashooterStepVariant16((((isMatchNext & 1) != 0) ? queryResultSeventh : 0), entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefTenth);
                    entityWeakRefTenth = 0;
                    localDataFifth = 0;
                    localDataSeventh = 0;
                    entityWeakRefTenth = 16;
                    localDataAux = workItemFifth;
                    localDataSixth = 0;
                    queryResultEighth = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                    workItemAux = queryResultEighth;
                    typeDirectory = queryResultSeventh;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (typeDirectory + 8));
                    WeakRef.copyAssign((workItemAux + 32), entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    entityWeakRefTenth = 0;
                    localDataFifth = 1101004800;
                    workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
                    entityWeakRefTenth = 0;
                    localDataFifth = 0;
                    localDataSeventh = 0;
                    entityWeakRefTenth = 10;
                    localDataAux = StringUtils.packAscii("fros");
                    localDataExtra = 116;
                    queryResultNinth = (zombie + 576).setupPlantProperties(entityWeakRefTenth);
                    workItemAux = zombie + 576;
                    typeDirectory = queryResultNinth;
                    if ((typeDirectory) != -1) {
                        entityWeakRefTenth = 0;
                        localDataFifth = 0;
                        localDataSeventh = 0;
                        entityWeakRefTenth = 10;
                        localDataAux = StringUtils.packAscii("fros");
                        localDataExtra = 116;
                        queryResultTenth = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
                        workItemAux = queryResultTenth;
                        computedMetricAlt = "chill_stage2";
                        Engine.executeHelperVariant99(workItemAux, computedMetricAlt, 2);
                    }
                    WeakRef.clear(entityWeakRefSixth);
                    computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
                    return computedMetricNext;
                }
                computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
                return computedMetricNext;
            }
            (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepTertiary();
            (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepFourth(0);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            entityWeakRefTenth = 6;
            localDataAux = StringUtils.packAscii("net");
            queryResultSlot11 = Engine.executeHelperVariant100((zombie + 576), entityWeakRefTenth);
            workItemAux = queryResultSlot11;
            allocatedBufferAlt = Memory.allocate(48);
            localDataSeventh = allocatedBufferAlt;
            Memory.writeBlock128(entityWeakRefTenth, Memory.readBlock128("1"));
            Engine.executeHelperVariant468(entityWeakRefTenth, gridCoords);
            typeDirectory = WeakRef.resolve(gridCoords);
            PropsResolver.getEffect_PopAnim(workItemAux, typeDirectory);
            WeakRef.clear(gridCoords);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            entityWeakRefTenth = 10;
            localDataAux = StringUtils.packAscii("STAR");
            localDataExtra = 84;
            entityWeakRefSixth = 0;
            entityWeakRefSixth = 8;
            localDataSeventh = 0;
            localDataNext = 0;
            Plant.processEntityStep(workItemAux, entityWeakRefTenth, entityWeakRefSixth);
            workItem = Memory.readInt64(workItemAux);
            workItemNext = 10.0;
            entityWeakRefTenth = 0;
            localDataFifth = workItemNext;
            workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
            computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
            return computedMetricNext;
        }
        zombie.isActionReadyToFire(1, (((zombie.gridCol) >> 2) & 1));
        Memory.writeInt32(zombie, 40, ((zombie.gridCol) | 4));
        (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepTertiary();
        (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStepFourth(0);
        entityWeakRefTenth = 0;
        localDataFifth = 0;
        localDataSeventh = 0;
        entityWeakRefTenth = 10;
        localDataAux = StringUtils.packAscii("sauc");
        localDataExtra = 101;
        let queryResultSlot12 = (zombie + 544).setupPlantProperties(entityWeakRefTenth);
        workItemAux = zombie + 544;
        typeDirectory = queryResultSlot12;
        if ((typeDirectory) == -1) {
            typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
            computedMetricAlt = "planttarget_sauce";
            typeDirectoryAux = TypeDirectory.findTypeByName((typeDirectory + 8), computedMetricAlt);
            workItemExtra = typeDirectoryAux;
            if ((typeDirectory + 16) != workItemExtra) {
                WeakRef.initEmpty(entityWeakRefSixth);
                WeakRef.copyAssign(entityWeakRefSixth, (workItemExtra + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefSixth);
            }
            BoardEntity.getGridCoords(zombie, gridCoords);
            WeakRef.initEmpty(entityWeakRefFifth);
            WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefSixth);
            queryResultSlot13 = Engine.executeHelperVariant349(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefFifth, gridCoords, localDataAlt);
            WeakRef.clear(entityWeakRefFifth);
            rtClassAlt = GridItemPlantConditionTarget.getStaticClass();
            isMatchAlt = queryResultSlot13.isInstanceOf(rtClassAlt);
            Memory.writeInt32((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0) + 408, 16);
            WeakRef.initEmpty(entityWeakRefTenth);
            WeakRef.copyAssign(entityWeakRefTenth, (zombie + 8));
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefTenth);
            PlantShadowPeashooter.processShadowPeashooterStepVariant16((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0), entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefTenth);
            Memory.writeInt32((((isMatchAlt & 1) != 0) ? queryResultSlot13 : 0) + 36, 1);
            entityWeakRefTenth = 0;
            localDataFifth = 0;
            localDataSeventh = 0;
            entityWeakRefTenth = 10;
            localDataAux = StringUtils.packAscii("sauc");
            localDataExtra = 101;
            queryResultSlot14 = Engine.executeHelperVariant100(workItemAux, entityWeakRefTenth);
            workItemAux = queryResultSlot14;
            typeDirectory = queryResultSlot13;
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (typeDirectory + 8));
            WeakRef.copyAssign((workItemAux + 32), entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            entityWeakRefTenth = 0;
            localDataFifth = 1101004800;
            workItemAux.destroyAndFree(zombie, entityWeakRefTenth, 1);
            WeakRef.clear(entityWeakRefSixth);
            computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
            return computedMetricNext;
        }
        computedMetricNext = zombie.playSleepOrDisableAnim(workItemAlt);
        return computedMetricNext;
    }

    static processUltomatoStepSixth(zombie, target, duration) {
        Memory.writeFloat32((zombie.positionZ + (target << 4)) + 12, duration);
        return;
    }

    static getEffect_PopAnim(zombie, target, context, outResult) {
        let board = 0, rtClass = 0, queryResultNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0;
        let workItemAlt = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        workItem = target;
        workItemNext = zombie;
        if (workItemAlt != 0) {
            board = Board.getCurrent();
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(board, rtClass);
            Engine.executeHelperVariant468(zombie, entityWeakRef);
            workItemNext = queryResult;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
            WeakRef.clear(entityWeakRef);
            EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
            Memory.writeInt32(resolvedEntity, 28, (workItem));
            EffectPopAnim.playLoopedEffectClip(resolvedEntity, context, 0, Number.MAX_VALUE);
            Engine.executeHelperVariant370(resolvedEntity, 0);
            Engine.executeHelperVariant368(resolvedEntity, 0);
            WeakRef.initEmpty(outResult);
            queryResultNext = WeakRef.copyAssign(outResult, (resolvedEntity + 8));
            return queryResultNext;
        }
        let queryResultAlt = WeakRef.initEmpty(outResult);
        return queryResultAlt;
    }

    static processElectricCurrantStepVariant38() {
        let boardNext = 0, rtClass = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        let board = Board.getCurrent();
        if (board != 0) {
            boardNext = Board.getCurrent();
            rtClass = PlantUltomato.getStaticClass();
            queryResult = Engine.executeHelperVariant334(Memory.readInt64(boardNext, 992), rtClass);
            if (queryResult != 0) {
                queryResultNext = PlantUltomato.processChilibeanStepSixth();
                workItem = queryResultNext ^ 1;
                return (workItem) & 1;
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

}
