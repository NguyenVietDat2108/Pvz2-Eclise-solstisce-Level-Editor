/**
 * GridItemProjectileTrap extends GridItemTriggerTile
 * Hierarchy: GridItemProjectileTrap -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemProjectileTrap extends GridItemTriggerTile {
    constructor() {
        super();
        this.currentState = null;
    }

    getRtClass() {
        if (!GridItemProjectileTrap._cachedRtClass) {
            GridItemProjectileTrap._cachedRtClass = RtClass.create("GridItemProjectileTrap", GridItemTriggerTile.getStaticClass());
            GridItemProjectileTrap.registerReflection();
        }
        return GridItemProjectileTrap._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let queryResult = 0, queryResultAlt = 0, isMatch = 0, computedMetric = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItem = this.currentState;
        if (result.currentState != 2) {
            if ((workItem) != 1) return result;
            queryResult = super.update();
            return queryResult;
        }
        let queryResultNext = this.processGridRegionAreaOfEffectTrapLogicSecondary();
        result = queryResultNext;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(this.animRig);
            if (resolvedEntity != 0) {
                queryResultAlt = GridItemProjectileTrap.getStaticClassVariant3();
                isMatch = resolvedEntity.isInstanceOf(queryResultAlt);
                resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
            }
            GridItemProjectileTrap.processAnimationStep(resolvedEntity);
            computedMetric = BoardEntity.playSound(this, "Play_LostCity_Trap_TriggerPlate", 0.0);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResultAux = Memory.release(localDataNext);
                result = queryResultAux;
            }
            this.currentState = 1;
        }
        return result;
    }

    isDestroyableObstacle() {
        return 0;
    }

    setupAnimRig() {
        let queryResultNext = 0, isMatch = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        super.setupAnimRig();
        this.getPropsSecondary();
        this.teamFlags = 3;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.animRig);
        if (workItem != 0) {
            queryResultNext = GridItemProjectileTrap.getStaticClassVariant3();
            isMatch = workItem.isInstanceOf(queryResultNext);
            workItem = ((isMatch & 1) != 0) ? workItem : 0;
        }
        GridItemProjectileTrap.processUp(workItem, (resolvedEntity + 336));
        let queryResultAlt = GridItemProjectileTrap.processAnimationStep(workItem);
        this.currentState = 1;
        return queryResultAlt;
    }

    updateTargetConditionVisuals() {
        let board = 0, queryResultAux = 0, queryResultExtra = 0, workItemEighth = 0, workItemNinth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let queryResult = 0, isMatch = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let entityWeakRef = 0;
        let queryResultNext = this.getPropsSecondary();
        let queryResultAlt = this.getPropsSecondary();
        workItemNext = Memory.readInt64(queryResultAlt, 312);
        workItemAlt = Memory.readInt64(queryResultAlt, 304);
        resolvedEntity = queryResultNext;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (workItemAlt != workItemNext) {
            workItemAux = (((workItemNext - 4) - workItemAlt) >> 2) + 1;
            if (workItemAux >= 8) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemSeventh = 0;
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            enterBranchSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!enterBranchSecond) {
                workItemSeventh = 0;
            }
        }
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    board = Board.getCurrent();
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    WeakRef.initEmpty(entityWeakRef);
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 328));
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    computedMetricNext = (((workItemSeventh) & 2) == 0) ? Memory.readFloat32(resolvedEntity, 364) : (this.positionY + Memory.readFloat32(resolvedEntity, 364));
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    computedMetric = (((workItemSeventh) & 1) == 0) ? Memory.readFloat32(resolvedEntity, 360) : (this.positionX + Memory.readFloat32(resolvedEntity, 360));
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    queryResultAux = Board.spawnProjectileByType(board, entityWeakRef, this, computedMetric, computedMetricNext, Memory.readFloat32(resolvedEntity, 368));
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    WeakRef.clear(entityWeakRef);
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    Memory.writeInt32(queryResultAux, 36, this.teamFlags);
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    resolvedEntity = WeakRef.resolve(this.animRig);
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    if (resolvedEntity != 0) {
                        queryResult = GridItemProjectileTrap.getStaticClassVariant3();
                        isMatch = resolvedEntity.isInstanceOf(queryResult);
                        resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    GridItemProjectileTrap.processAnimationStepSecondary(resolvedEntity);
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    BoardEntity.playSound(this, "Play_LostCity_Trap_TriggerPlate", 0.0);
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    this.currentState = 2;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    queryResultExtra = this.processGridRegionAreaOfEffectTrapLogicFourth();
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    result = queryResultExtra;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!enterBranchSecond) {
                workItemEighth = workItemAlt;
            }
            if (!enterBranchSecond) {
                workItemAlt = workItemAlt + ((workItemAux & 9223372036854775800) << 2);
            }
            if (!enterBranchSecond) {
                workItemExtra = workItemAux & 9223372036854775800;
            }
            if (!enterBranchSecond) {
                workItemFifth = workItemEighth + 16;
            }
            if (!enterBranchSecond) {
                workItemSixth = workItemAux & 9223372036854775800;
            }
            if (!enterBranchSecond) {
                computedMetricAlt = 0.0;
            }
            if (!enterBranchSecond) {
                computedMetricAux = 0.0;
            }
            if (!enterBranchSecond) {
                do {
                    computedMetricAlt = simd_orr_16b(Memory.readBlock128(workItemFifth - 16), computedMetricAlt);
                    computedMetricAux = simd_orr_16b(Memory.readBlock128(workItemFifth), computedMetricAux);
                    workItemFifth = workItemFifth + 32;
                    workItemSixth = workItemSixth - 8;
                } while (workItemSixth != 0);
            }
            if (!enterBranchSecond) {
                computedMetricAlt = simd_orr_16b(computedMetricAux, computedMetricAlt);
            }
            if (!enterBranchSecond) {
                computedMetricAux = simd_ext_16b(computedMetricAlt, computedMetricAlt, 8);
            }
            if (!enterBranchSecond) {
                computedMetricAlt = simd_orr_16b(computedMetricAlt, computedMetricAux);
            }
            if (!enterBranchSecond) {
                workItemNinth = computedMetricAlt;
            }
            if (!enterBranchSecond) {
                computedMetricAlt = simd_orr_16b(computedMetricAlt, simd_splat_f32x4(simd_lane_f32(computedMetricAlt, 1)));
            }
            if (!enterBranchSecond) {
                workItemSeventh = BitUtils.bitCast(computedMetricAlt);
            }
            if (enterBranchSecond || (workItemAux != workItemExtra)) {
                do {
                    workItem = workItemAlt;
                    workItemAlt = workItemAlt + 4;
                    workItemSeventh = (Memory.readInt32(workItem)) | (workItemSeventh);
                } while (workItemNext != workItemAlt);
            }
            continue repeatStep5;
            break;
        }
    }

    static getStaticClass() {
        if (!GridItemTriggerTileProps._cachedRtClass) {
            GridItemTriggerTileProps._cachedRtClass = RtClass.create("GridItemTriggerTileProps", GridItemTriggerTile.getStaticClass());
            GridItemTriggerTileProps.registerReflection();
        }
        return GridItemTriggerTileProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTriggerTileProps", 304);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemTriggerTile._cachedRtClass) {
            GridItemTriggerTile._cachedRtClass = RtClass.create("GridItemTriggerTile", GridItemTriggerTile.getStaticClass());
            GridItemTriggerTile.registerReflection();
        }
        return GridItemTriggerTile._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTriggerTile", 328);
        }
    }

    static processGridRegionAreaOfEffectTrapLogicSecondary(gridItem) {
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        return timeMgr.curTime >= Memory.readFloat32(gridItem, 320);
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemTriggerTileProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processGridRegionAreaOfEffectTrapLogicFourth(gridItem) {
        let result = 0, workItem = 0, timeMgr = 0;
        let props = GridItemProjectileTrap.getProps(gridItem);
        result = props;
        workItem = props;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(gridItem, 320, (timeMgr.curTime + workItem.gridItemPropsRef));
        return timeMgr.curTime + workItem.gridItemPropsRef;
    }

    static processProjectileTrapLogic(gridItem) {
        let queryResultFifth = 0, queryResultSixth = 0, randomUnit = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemExtra = 0;
        let workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0;
        let computedMetricSlot13 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, queryResultSeventh = 0;
        let queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, workItemAux = 0, computedMetricNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.copyAssign(gridItem + 96);
        workItemAux = gridItem + 96;
        resolvedEntity = WeakRef.resolve(gridItem + 96);
        Memory.writeInt64(gridItem, 88, resolvedEntity);
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(workItemAux);
            Memory.writeInt64(gridItem, 88, resolvedEntity);
        }
        Memory.writeInt64(gridItem, 248, Memory.readInt64(resolvedEntity, 80));
        Memory.writeInt32(gridItem, 236, (resolvedEntity.velocityZ));
        result = gridItem + 256;
        if (result != (resolvedEntity + 560)) {
            Engine.executeHelperVariant44(result, resolvedEntity.typeDefinitionRef, Memory.readInt64(resolvedEntity, 568));
        }
        Memory.writeInt64(gridItem, 240, resolvedEntity.renderScale);
        computedMetric = resolvedEntity.zombieRuntimeFlags;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            shouldJumpStep9 = false;
            enterBranchStep23 = false;
            while (true) {
                if (enterBranchStep23 || ((computedMetric & 1) == 0)) {
                    if (!enterBranchStep23) {
                        if ((computedMetric >> 1) == 0) break stepGuard;
                    }
                    enterBranchStep23 = false;
                    computedMetricNext = gridItem.renderScale;
                    if (computedMetricNext != 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpFourth = false;
                    shouldJumpEighth = false;
                    if (!shouldJumpFirst) {
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, workItemAux, entityWeakRefAlt);
                        isMatch = WeakRef.isNull(entityWeakRefAlt);
                        computedMetricNext = queryResult;
                        if ((isMatch & 1) != 0) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                            queryResultFifth = ObjectIdManager.getTable(computedMetricNext, queryResultNext);
                            result = queryResultFifth;
                            if (result == 0) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                computedMetricNext = queryResultSixth;
                                shouldJumpFourth = true;
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep22 = false;
                if (!shouldJumpStep10) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep21 = false;
                    if (!shouldJumpSixth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpStep20 = false;
                        if (!shouldJumpSecond) {
                            if (resolvedEntity.activeStateId != 0) {
                                shouldJumpStep20 = true;
                            }
                        }
                        if (shouldJumpStep20) {
                            shouldJumpStep21 = true;
                        }
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                }
                if (shouldJumpStep22) {
                    enterBranchStep23 = true;
                    continue;
                }
                break;
            }
        }
        skipSectionStep11 = Boolean(shouldJumpStep10);
        if (!skipSectionStep11) {
            skipSectionSeventh = Boolean(shouldJumpSixth);
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.initEmpty(entityWeakRefAux);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.copyAssign((gridItem + 200), entityWeakRefAux);
                }
            }
        }
        repeatStep19: while (true) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.clear();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        randomUnit = RandomGenerator.nextUnitFloat();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAlt = (Memory.readFloat32(resolvedEntity, 220) - Memory.readFloat32(resolvedEntity, 216)) * randomUnit;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(gridItem, 212, (Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemExtra = Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemFifth = (((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (((computedMetricSixth & 2147483646) | workItemExtra) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), workItemFifth);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSixth = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemEighth = workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNinth = ((4022730752 & (workItemEighth << 15)) ^ workItemEighth) ^ (((4022730752 & (workItemEighth << 15)) ^ workItemEighth) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricEighth = (Memory.readFloat32(resolvedEntity, 212) - Memory.readFloat32(resolvedEntity, 208)) * ((workItemNinth * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(gridItem, 224, (Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth), computedMetricEighth, ((workItemNinth * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemTenth = Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot11 = (((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (((computedMetricSlot12 & 2147483646) | workItemTenth) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), workItemSlot11);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot12 = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot13 = 2636928640 & ((workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot15 = ((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) ^ (((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot14 = (Memory.readFloat32(resolvedEntity, 204) - Memory.readFloat32(resolvedEntity, 200)) * ((workItemSlot15 * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(gridItem, 216, (Memory.readFloat32(resolvedEntity, 200) + computedMetricSlot14));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetric = Memory.readUint8(resolvedEntity, 224);
                    }
                }
            }
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (!skipSectionStep11)) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (enterBranchStep16 || (!skipSectionSeventh)) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (enterBranchStep17 || (!skipSectionThird)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || ((computedMetric & 1) == 0)) {
                                if (!enterBranchStep18) {
                                    if ((computedMetric >> 1) == 0) {
                                        computedMetricSlot15 = gridItem.isCrushableObstacle(0, 0.0, 0.0);
                                        result = computedMetricSlot15;
                                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((gridItem.maxHealth) | 4) : ((gridItem.maxHealth) & 4294967291);
                                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                        Memory.writeInt32(gridItem, 284, workItemAlt);
                                        return result;
                                    }
                                }
                                enterBranchStep15 = false;
                                Engine.invokeIsValidHelperVariant2(entityWeakRefNext);
                                queryResultAlt = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                workItemAux = queryResultAlt;
                                computedMetricNext = Memory.readInt64((Memory.readInt64(gridItem)) + 416);
                                if ((isMatchNext & 1) != 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(gridItem, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((gridItem.maxHealth) | 4) : ((gridItem.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(gridItem, 284, workItemAlt);
                                    return result;
                                }
                                queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultSeventh = ObjectIdManager.getTable(workItemAux, queryResultExtra);
                                result = queryResultSeventh;
                                if (result == 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(gridItem, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((gridItem.maxHealth) | 4) : ((gridItem.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(gridItem, 284, workItemAlt);
                                    return result;
                                }
                                queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                workItemAux = queryResultEighth;
                                WeakRef.clear(entityWeakRefAlt);
                                FunctionPointer.invoke(computedMetricNext)(gridItem, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                queryResultAux = WeakRef.clear(entityWeakRefNext);
                                result = queryResultAux;
                                workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((gridItem.maxHealth) | 4) : ((gridItem.maxHealth) & 4294967291);
                                workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                Memory.writeInt32(gridItem, 284, workItemAlt);
                                return result;
                            }
                        }
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep13 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep12 = false;
                        if (!skipSectionThird) {
                            if (Memory.readInt64(resolvedEntity, 232) != 0) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot15 = gridItem.isCrushableObstacle(0, 0.0, 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = computedMetricSlot15;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((gridItem.maxHealth) | 4) : ((gridItem.maxHealth) & 4294967291);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt32(gridItem, 284, workItemAlt);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
            }
            skipSectionStep11 = false;
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    computedMetricNext = 0;
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefAlt);
            }
            if (!skipSectionThird) {
                Memory.writeInt64(gridItem, 88, computedMetricNext);
            }
            skipSectionThird = false;
            Zombie.processIMAGEMISSINGIMAGE((computedMetricNext + 328), entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.copyAssign((gridItem + 200), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            continue repeatStep19;
            break;
        }
    }

    static processProjectileTrapLogicSecondary(gridItem) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = Engine.invokeGetInstanceHelperVariant6(gridItem);
        let queryResultNext = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResult, (queryResult + 120));
        Memory.writeFloat32(gridItem, 144, queryResultNext);
        Memory.writeFloat32(gridItem, 148, computedMetric);
        Memory.writeFloat32(gridItem, 152, computedMetricNext);
        let queryResultAlt = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResultNext, (queryResult + 144));
        Memory.writeFloat32(gridItem, 156, queryResultAlt);
        Memory.writeFloat32(gridItem, 160, computedMetric);
        Memory.writeFloat32(gridItem, 164, computedMetricNext);
        let queryResultAux = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResultAlt, (queryResult + 168));
        Memory.writeFloat32(gridItem, 168, queryResultAux);
        Memory.writeFloat32(gridItem, 172, computedMetric);
        Memory.writeFloat32(gridItem, 176, computedMetricNext);
        let queryResultExtra = Engine.invokeGetInstanceHelperVariant6(gridItem);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricAlt = (Memory.readFloat32(queryResultExtra, 204) - Memory.readFloat32(queryResultExtra, 200)) * randomUnit;
        Memory.writeFloat32(gridItem, 220, (Memory.readFloat32(queryResultExtra, 200) + computedMetricAlt));
        let computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(queryResultExtra, 200) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
        let computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
        let workItem = (computedMetricSixth & 2147483646) | (Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), ((((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))));
        let computedMetricEighth = (Memory.readFloat32(queryResult, 204) - Memory.readFloat32(queryResult, 200)) * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(gridItem, 216, (Memory.readFloat32(queryResult, 200) + computedMetricEighth));
        let computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(queryResult, 200) + computedMetricEighth), computedMetricEighth, (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let computedMetricSlot14 = (Memory.readFloat32(queryResult, 212) - Memory.readFloat32(queryResult, 208)) * (((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(gridItem, 224, (Memory.readFloat32(queryResult, 208) + computedMetricSlot14));
        return computedMetricNinth;
    }

    static getStaticClassVariant3() {
        if (!EffectAnimRig_SwitchTile._cachedRtClass) {
            EffectAnimRig_SwitchTile._cachedRtClass = RtClass.create("EffectAnimRig_SwitchTile", GridItemTriggerTile.getStaticClass());
            EffectAnimRig_SwitchTile.registerReflection();
        }
        return EffectAnimRig_SwitchTile._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_SwitchTile", 640);
        }
    }

    static processUp(gridItem, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = gridItem;
        workItem = target;
        if (workItemAlt != 0) {
            Engine.invokeExecuteHelperVariant27HelperVariant2(target, "_up", computedMetric);
            workItemNext = gridItem + 592;
            if (((Memory.readUint8(gridItem, 592)) & 1) == 0) {
                Memory.writeUint16(workItemNext, 0);
            } else {
                Memory.writeUint8(Memory.readInt64(gridItem, 608), 0);
                Memory.writeInt64(gridItem, 600, 0);
            }
            Engine.executeHelperVariant11(workItemNext, 0);
            Memory.writeInt64(workItemNext, 16, localDataNext);
            Memory.writeBlock128(workItemNext, Memory.readBlock128(localData));
            Engine.invokeExecuteHelperVariant27HelperVariant2(target, "_down", computedMetric);
            workItem = gridItem + 616;
            if (((Memory.readUint8(gridItem, 616)) & 1) == 0) {
                Memory.writeUint16(workItem, 0);
            } else {
                Memory.writeUint8(Memory.readInt64(gridItem, 632), 0);
                Memory.writeInt64(gridItem, 624, 0);
            }
            queryResult = Engine.executeHelperVariant11(workItem, 0);
            Memory.writeInt64(workItem, 16, localDataNext);
            Memory.writeBlock128(workItem, Memory.readBlock128(localData));
            result = queryResult;
        }
        return result;
    }

    static processAnimationStep(gridItem) {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(gridItem, (gridItem + 592), 0, localData);
        return queryResult;
    }

    static processAnimationStepSecondary(gridItem) {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(gridItem, (gridItem + 616), 0, localData);
        return queryResult;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 376);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemProjectileTrap", 328);
        }
    }

    getPropsSecondary() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemProjectileTrapProps>resolvedEntity;
        }
        return resolvedEntity;
    }

}
