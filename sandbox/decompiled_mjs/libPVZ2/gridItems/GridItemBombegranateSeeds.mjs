/**
 * GridItemBombegranateSeeds extends GridItemAnimation
 * Hierarchy: GridItemBombegranateSeeds -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemBombegranateSeeds extends GridItemAnimation {
    constructor() {
        super();
        this.damage = 0.0;
        this.plantLevel = 0;
        this.plantMasteryLevel = 0;
        this.parent = null;
    }

    getRtClass() {
        if (!GridItemBombegranateSeeds._cachedRtClass) {
            GridItemBombegranateSeeds._cachedRtClass = RtClass.create("GridItemBombegranateSeeds", GridItemAnimation.getStaticClass());
            GridItemBombegranateSeeds.registerReflection();
        }
        return GridItemBombegranateSeeds._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemBombegranateSeeds.ClassDescriptor;
        this.secondaryInterface = GridItemBombegranateSeeds.ClassDescriptor + 608;
        WeakRef.clear(this.parent);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemBombegranateSeeds.ClassDescriptor;
        this.secondaryInterface = GridItemBombegranateSeeds.ClassDescriptor + 608;
        WeakRef.clear(this.parent);
        super.destroy();
        return Memory.release(this);
    }

    isVisibleOnScreen() {
        return 1;
    }

    update() {
        let isMatch = 0, queryResultNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        super.update();
        result = Memory.readInt64(GridItemBombegranateSeeds.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(workItemNext, 3360);
        }
        localData = this.gridLocationX;
        let queryResult = BoardEvents.getSubsystem(result, computedMetric);
        result = queryResult;
        if (result != 0) {
            resolvedEntity = Memory.readInt64(result, 136);
            workItemAlt = Memory.readInt64(result, 144);
            if (resolvedEntity != workItemAlt) {
                workItemNext = this.parent;
                do {
                    resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (resolvedEntityNext + 8));
                    isMatch = WeakRef.areEqual(entityWeakRefNext, workItemNext);
                    WeakRef.clear(entityWeakRefNext);
                    if ((isMatch & 1) == 0) {
                        queryResultNext = this.startDestroyAnimation();
                        return queryResultNext;
                    }
                    resolvedEntity = resolvedEntity + 8;
                } while (workItemAlt != resolvedEntity);
            }
        }
        resolvedEntity = WeakRef.resolve(this.animRig);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemAnimRig_BombegranateSeeds>resolvedEntity;
        }
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        result = queryResultAlt;
        workItem = Memory.readInt32(resolvedEntity, 1060);
        if (workItem == 1) {
            queryResultAux = this.evaluateTileTrigger(computedMetric);
            queryResultExtra = GridItemBombegranateSeeds.processBombegranateSeedsLogicSixth(queryResultAux, computedMetric);
            if ((queryResultExtra & 1) != 0) {
                this.playSpecialTileAnimation(computedMetric);
            }
            result = localData;
            if (result != 0) {
                queryResultFifth = Memory.release(result);
                result = queryResultFifth;
            }
            workItem = Memory.readInt32(resolvedEntity, 1060);
        }
        if ((workItem) == 3) {
            queryResultNext = this.startDestroyAnimation();
            result = queryResultNext;
        }
        return result;
    }

    canStackOnTile() {
        this.startDestroyAnimation();
        return 0;
    }

    getPlacementPriority() {
        return 1;
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(400110, this.gridLocationY, (-this.gridLocationX));
    }

    isDestroyableObstacle(target) {
        return ((target.entityFlags) & 2) == 0;
    }

    cleanupLoopingAudio() {
        let result = 0;
        let queryResult = GridItemBombegranateSeeds.processBombegranateSeedsLogic(this.gridLocationX, this.gridLocationY);
        result = queryResult;
        if (result != 0) {
            return result;
        }
        return this.startDestroyAnimation();
    }

    formatDebugLabel(target) {
        let queryResult = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        workItem = Memory.readInt64(EngineGlobals.staticSlot77);
        if (workItem != 0) {
            queryResult = Engine.invokeExecuteHelperVariant39Helper(workItem);
            workItemNext = queryResult;
        } else {
            workItemNext = 0;
        }
        let targetX = Engine.executeHelperVariant40(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionX + -16.0), -16.0);
        let targetY = Engine.executeHelperVariant40(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY + -38.0), -38.0);
        Engine.executeHelperVariant155("lvl:%i\nmlvl:%i", (this.plantLevel + 1), (this.plantMasteryLevel + 1), localData);
        Engine.executeHelperVariant154(localData, localDataAlt);
        Engine.executeHelperVariant177(localDataExtra, 5);
        let queryResultNext = GridItemBombegranateSeeds.processBombegranateSeedsLogicSeventh(workItemNext, target, localDataAlt, localDataExtra, 0, targetX, targetY);
        result = queryResultNext;
        if ((localDataAlt & 1) != 0) {
            queryResultAlt = Memory.release(localDataAux);
            result = queryResultAlt;
        }
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

    setupAnimRig() {
        let resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        resolvedEntity = WeakRef.resolve(this.animRig);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        GridItemBombegranateSeeds.processBombegranateSeedsLogicFifth(entityWeakRefAux, entityWeakRefNext, "onPopAnimCommand");
        GridItemBombegranateSeeds.processBombegranateSeedsLogicSecondary(resolvedEntity, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefAlt);
        this.teamFlags = 1;
        return queryResult;
    }

    triggerTileEffect(context) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let workItemExtra = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        workItemAlt = this;
        if (workItemExtra == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            result = queryResult;
            if (result == 0) {
                typeDirectory = Memory.readInt64(GridItemBombegranateSeeds.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
                queryResultNext = Engine.executeHelperVariant9((typeDirectory + 8), "bombegranate");
                workItemAux = queryResultNext;
                if ((typeDirectory + 16) != workItemAux) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItemAux + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRef);
                }
                localDataAlt = 0;
                localDataAux = 0;
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    typeDirectory = WeakRef.resolve(entityWeakRef);
                    if (localDataAlt != (typeDirectory + 120)) {
                        Engine.invokeAssignHelperVariant2(localDataAlt, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
                    }
                }
                Engine.executeHelperVariant26(localData, localDataAlt);
                Memory.fill((localDataExtra + 24), 0, 72);
                Engine.executeHelperVariant26((localDataExtra + 96), localData);
                typeDirectory = localDataExtra + 96;
                if (typeDirectory != 0) {
                    workItemNext = localDataNext;
                    if (workItemNext != typeDirectory) {
                        workItemAux = workItemNext;
                        do {
                            workItemAux = workItemAux - 24;
                            if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemNext - 8));
                            }
                            workItemNext = workItemAux;
                        } while (typeDirectory != workItemNext);
                        result = localData;
                    } else {
                        result = typeDirectory;
                    }
                    Memory.release(result);
                }
                this.evaluateTileTrigger(localDataSixth);
                if (this != typeDirectory) {
                    do {
                        result = Memory.readInt64(workItemAlt);
                        if (((result.entityFlags) & BitUtils.bitMask(1)) != 0) {
                            result.takeDamage(localDataExtra);
                        }
                        workItemAlt = workItemAlt + 8;
                    } while (typeDirectory != workItemAlt);
                }
                if (workItemAlt != 0) {
                    Memory.release(workItemAlt);
                }
                if (workItemAlt != 0) {
                    workItemNext = localDataTenth;
                    if (workItemNext != workItemAlt) {
                        typeDirectory = workItemNext;
                        do {
                            typeDirectory = typeDirectory - 24;
                            if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemNext - 8));
                            }
                            workItemNext = typeDirectory;
                        } while (workItemAlt != workItemNext);
                        result = localDataNinth;
                    } else {
                        result = workItemAlt;
                    }
                    Memory.release(result);
                }
                result = localDataEighth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataSeventh;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataFifth;
                if (result != 0) {
                    Memory.release(result);
                }
                if (workItemAlt != 0) {
                    workItemNext = localDataAux;
                    if (workItemNext != workItemAlt) {
                        typeDirectory = workItemNext;
                        do {
                            typeDirectory = typeDirectory - 24;
                            if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemNext - 8));
                            }
                            workItemNext = typeDirectory;
                        } while (workItemAlt != workItemNext);
                        result = localDataAlt;
                        Memory.release(result);
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        return queryResultAlt;
                    }
                    result = workItemAlt;
                    Memory.release(result);
                }
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
            }
        }
        return result;
    }

    evaluateTileTrigger(outResult) {
        let targetY = 0, workItemSeventh = 0, workItemEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0;
        this.setConditionTargetActive(localData);
        let props = this.getProps();
        workItemNext = props.cachedHandleFourth;
        workItemAlt = props.TriggeringEntityTypes;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (workItemAlt != workItemNext) {
                workItemAux = (((workItemNext - 4) - workItemAlt) >> 2) + 1;
                if (workItemAux >= 8) break stepGuard;
                workItem = 0;
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItem = 0;
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                targetY = Engine.invokeInvokeGetCurrentHelperHelperVariant2(outResult, workItem, localData, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionY + -160.0) / 76.0)), ((this.positionY + -160.0) / 76.0), -160.0, 76.0);
                return targetY;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            workItemSeventh = workItemAlt;
            workItemAlt = workItemAlt + ((workItemAux & 9223372036854775800) << 2);
            workItemExtra = workItemAux & 9223372036854775800;
            workItemFifth = workItemSeventh + 16;
            workItemSixth = workItemAux & 9223372036854775800;
            computedMetric = 0.0;
            computedMetricNext = 0.0;
            do {
                computedMetric = simd_orr_16b(Memory.readBlock128(workItemFifth - 16), computedMetric);
                computedMetricNext = simd_orr_16b(Memory.readBlock128(workItemFifth), computedMetricNext);
                workItemFifth = workItemFifth + 32;
                workItemSixth = workItemSixth - 8;
            } while (workItemSixth != 0);
            computedMetric = simd_orr_16b(computedMetricNext, computedMetric);
            computedMetricNext = simd_ext_16b(computedMetric, computedMetric, 8);
            computedMetric = simd_orr_16b(computedMetric, computedMetricNext);
            workItemEighth = computedMetric;
            computedMetric = simd_orr_16b(computedMetric, simd_splat_f32x4(simd_lane_f32(computedMetric, 1)));
            workItem = BitUtils.bitCast(computedMetric);
        }
        if (enterBranchThird || (workItemAux != workItemExtra)) {
            do {
                workItem = (Memory.readInt32(workItemAlt)) | (workItem);
                workItemAlt = workItemAlt + 4;
            } while (workItemNext != workItemAlt);
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        targetY = Engine.invokeInvokeGetCurrentHelperHelperVariant2(outResult, workItem, localData, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionY + -160.0) / 76.0)), ((this.positionY + -160.0) / 76.0), -160.0, 76.0);
        return targetY;
    }

    setConditionTargetActive(outResult) {
        let targetX = 0.0;
        let props = this.getProps();
        Memory.writeInt64(outResult, 8, props.TriggerRectWidth);
        targetX = simd_scvtf_2s(props.TriggerRectX);
        targetX = simd_fcvtzs_2s(simd_pack_f32x2((this.positionX + simd_lane_f32(targetX, 0)), (this.positionY + simd_lane_f32(targetX, 1))));
        Memory.writeFloat64(outResult, targetX);
        return props;
    }

    playSpecialTileAnimation() {
        let resolvedEntity = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(this.animRig);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemAnimRig_BombegranateSeeds>resolvedEntity;
        }
        localData = 0;
        localData = 22;
        localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(resolvedEntity, "seed_attack", 0, localDataNext);
        Memory.writeInt32(resolvedEntity, 1060, 2);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processBombegranateSeedsLogic(gridItem, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, gridItem, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = GridItemBombegranateSeeds.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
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

    static processBombegranateSeedsLogicSecondary(gridItem, target) {
        let workItem = 0, workItemNext = 0, queryResultNext = 0;
        let result = 0;
        let queryResult = WeakRef.copyAssign(gridItem + 488);
        result = queryResult;
        if ((gridItem + 488) != target) {
            workItem = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemNext = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            queryResultNext = StringUtils.assign((gridItem + 496), workItem, workItemNext);
            result = queryResultNext;
        }
        Memory.writeBlock128((gridItem + 540), Memory.readBlock128(target + 52));
        Memory.writeBlock128(gridItem + 528, Memory.readBlock128(target + 40));
        Memory.writeInt64(gridItem, 560, target.maxBaseHealth);
        Memory.writeUint8(gridItem, 568, (Memory.readUint8(target, 80)));
        return Memory.readBlock128(target + 40);
    }

    static processBombegranateSeedsLogicTertiary(gridItem) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(gridItem);
        ObjectIdManager.lookupHandle(queryResult, gridItem, entityWeakRef);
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
            if ((Memory.readUint8(gridItem, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant194(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant15((queryResultFifth + 584), (gridItem + 8));
            Memory.writeBlock128(gridItem + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(gridItem + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(gridItem, 56, workItem);
            Memory.writeUint8(gridItem, 80, 1);
            Memory.writeBlock128(gridItem + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(gridItem, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(gridItem, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processBombegranateSeedsLogicFourth(gridItem) {
        return (Memory.readInt32(gridItem, 176)) == 8;
    }

    static getStaticClass() {
        if (!GridItemLilyPad._cachedRtClass) {
            GridItemLilyPad._cachedRtClass = RtClass.create("GridItemLilyPad", GridItemAnimation.getStaticClass());
            GridItemLilyPad.registerReflection();
        }
        return GridItemLilyPad._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLilyPad", 360);
        }
    }

    static processBombegranateSeedsLogicFifth(gridItem, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.invokeInitEmptyHelperVariant4(gridItem, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(gridItem, 64, 0);
        Memory.writeInt64(gridItem, 48, 0);
        Memory.writeInt64(gridItem, 56, 0);
        Memory.writeInt64(gridItem, 32, Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor);
        Memory.writeInt64(gridItem, 40, 0);
        Memory.writeUint8(gridItem, 80, 0);
        let queryResult = GridItemBombegranateSeeds.processBombegranateSeedsLogicTertiary(gridItem);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBombegranateSeedsProps", 296);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EXPLODING", 1064);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBombegranateSeeds", 344);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemBombegranateSeedsProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processBombegranateSeedsLogicSixth(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, rtClassNext = 0, isMatchNext = 0, queryResultAux = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItemNext = Memory.readInt64(target);
        workItemAlt = Memory.readInt64(target, 8);
        if (workItemNext != workItemAlt) {
            do {
                workItem = Memory.readInt64(workItemNext);
                if (((workItem.entityFlags) & BitUtils.bitMask(1)) != 0) {
                    if (workItem != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItem.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            queryResult = Zombie.isDead(workItem);
                            if ((queryResult & 1) == 0) {
                                queryResultNext = GridItemBombegranateSeeds.processBombegranateSeedsLogicFourth(workItem);
                                if ((queryResultNext & 1) == 0) {
                                    queryResultAlt = Zombie.isDyingOrDead(workItem);
                                    if ((queryResultAlt & 1) == 0) {
                                        return 1;
                                    }
                                }
                            }
                        }
                        workItem = Memory.readInt64(workItemNext);
                        if (workItem != 0) {
                            rtClassNext = GridItem.getStaticClass();
                            isMatchNext = workItem.isInstanceOf(rtClassNext);
                            if ((isMatchNext & 1) != 0) {
                                queryResultAux = workItem.canBePushedOrMoved();
                                if ((queryResultAux & 1) != 0) {
                                    return 1;
                                }
                            }
                        }
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        return 0;
    }

    static processBombegranateSeedsLogicSeventh(gridItem, target, context, options, duration, targetX) {
        let queryResultNext = 0, queryResultAlt = 0, workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        workItem = context;
        workItemNext = options;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            localDataNext = Memory.readInt64(workItem, 16);
            Memory.writeBlock128(localData, Memory.readBlock128(workItem));
        } else {
            Engine.executeHelperVariant7(computedMetricAux, Memory.readInt64(workItem, 16), Memory.readInt64(workItem, 8));
        }
        let queryResult = GridItemBombegranateSeeds.processBombegranateSeedsLogicEighth(gridItem, computedMetricAux, options, duration, targetX);
        workItemNext = queryResult;
        if (workItemAlt != 0) {
            computedMetric = Memory.readFloat32(workItemAlt);
            computedMetricNext = Memory.readFloat32(workItemAlt, 4);
            computedMetricAlt = 1.0;
            if (computedMetric == computedMetricAlt) {
                if (computedMetricNext == computedMetricAlt) {
                    queryResultNext = Engine.executeHelperVariant210(workItemNext, target, 0, -1);
                    result = queryResultNext;
                    if (workItemNext != 0) {
                    Engine.executeHelperVariant204(workItemNext);
                    queryResultAlt = Memory.release(workItemNext);
                    result = queryResultAlt;
                    }
                    return result;
                }
            }
            Engine.executeHelperVariant206(workItemNext, computedMetric, computedMetricNext, duration, targetX);
        }
        queryResultNext = Engine.executeHelperVariant210(workItemNext, target, 0, -1);
        result = queryResultNext;
        if (workItemNext != 0) {
            Engine.executeHelperVariant204(workItemNext);
            queryResultAlt = Memory.release(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processBombegranateSeedsLogicEighth(gridItem, target, context, duration, targetX) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = Engine.executeHelperVariant179(context);
        workItemAlt = gridItem;
        workItemAux = context;
        if ((queryResult & 1) != 0) {
            Engine.executeHelperVariant174(localDataNext, Memory.readInt32(gridItem, 624));
        } else {
            StringUtils.copy(localDataNext, context);
        }
        Engine.executeHelperVariant214(localDataAlt, 0);
        if (((Memory.readUint8(target)) & 1) == 0) {
            workItemAux = target + 4;
        } else {
            workItemAux = Memory.readInt64(target, 16);
        }
        localDataAux = 0;
        localData = 0;
        let queryResultNext = StringUtils.wideLength(workItemAux);
        Engine.executeHelperVariant7(localDataAux, workItemAux, queryResultNext);
        let queryResultAlt = Engine.executeHelperVariant212(localDataAux);
        result = queryResultAlt;
        workItemNext = Memory.readUint8(target);
        if ((workItemNext & 1) == 0) {
            workItem = workItemNext >> 1;
        } else {
            workItem = Memory.readInt64(target, 8);
        }
        GridItemBombegranateSeeds.processBombegranateSeedsLogicNinth(result, workItem, Memory.readInt64(gridItem), localDataAlt, 0, 20, duration, targetX);
        Engine.executeHelperVariant211();
        let queryResultAux = Engine.executeHelperVariant213();
        let queryResultExtra = Engine.executeHelperVariant178(localDataNext);
        Engine.executeHelperVariant208(queryResultAux, queryResultExtra);
        Engine.executeHelperVariant205(queryResultAux, localDataAlt);
        Engine.executeHelperVariant207(queryResultAux, 0);
        Engine.executeHelperVariant209(queryResultAux, 1.0);
        Engine.executeHelperVariant202(localDataAlt);
        return queryResultAux;
    }

    static processBombegranateSeedsLogicNinth(gridItem, target, context, options, duration, targetX) {
        let workItemFifth = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeUint8(options, 800, 1);
        workItemNext = Memory.readInt64(options, 552);
        workItemAlt = (options.typeDefinitionRef - Memory.readInt64(options, 552)) >> 1;
        workItemAux = workItemFifth;
        workItemExtra = workItemSixth;
        if (((options.typeDefinitionRef - workItemNext) >> 1) < target) {
            Engine.executeHelperVariant216((options + 552), (target - workItemAlt));
        } else {
            Memory.writeInt64(options, 560, (workItemNext + (target << 1)));
        }
        let computedMetric = ((Memory.readInt64(options, 640) - Memory.readInt64(options, 632)) >> 3) * 14757395258967641293;
        workItem = Memory.readInt64(options, 632);
        workItemNext = computedMetric;
        if (workItemNext < target) {
            Engine.executeHelperVariant217((options + 632), (target - workItemNext));
            workItem = Memory.readInt64(options, 632);
        } else {
            Memory.writeInt64(options, 640, (workItem + (target * 40)));
        }
        let queryResult = Engine.executeHelperVariant215(gridItem, target, context, Memory.readInt64(options, 552), workItem, workItemSixth, (options + 752), duration, targetX);
        workItemExtra = queryResult;
        if (((workItemAux) & 1) != 0) {
            Engine.executeHelperVariant203((options + 8), gridItem, (gridItem + (target << 1)));
        }
        return workItemExtra;
    }

}
