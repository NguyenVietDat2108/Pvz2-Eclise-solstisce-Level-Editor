/**
 * PlantHotPotato extends PlantFramework
 * Hierarchy: PlantHotPotato -> PlantFramework -> RtObject
 */
"use strict";

export class PlantHotPotato extends PlantFramework {
    constructor() {
        super();
        this.state = null;
        this.blockMeltingDuration = null;
        this.blockMeltingEndTime = null;
        this.startPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.finalPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.hasSpawnedPuddle = null;
    }

    getRtClass() {
        if (!PlantHotPotato._cachedRtClass) {
            PlantHotPotato._cachedRtClass = RtClass.create("PlantHotPotato", PlantFramework.getStaticClass());
            PlantHotPotato.registerReflection();
        }
        return PlantHotPotato._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let result = 0, workItem = 0;
        this.state = -1;
        this.blockMeltingDuration = simd_splat_gpr(Number.MAX_VALUE);
        this.hasSpawnedPuddle = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            workItem = this.state;
            if (workItem != 0) {
                if ((workItem) == 1) {
                    this.blockMeltingDuration = simd_splat_gpr(Number.MAX_VALUE);
                    this.plant.onPlantDamaged(this.finalPosition);
                }
                this.state = 0;
                return this.getAsPlantAnimRig_HotPotato();
            }
        }
        return result;
    }

    setupPlantProperties() {
        return BoardEntity.computeRenderOrder(409000, Memory.readInt32(this.plant + 184), (800.0 - Memory.readFloat32(this.plant + 24)), (800.0 - Memory.readFloat32(this.plant + 24)), Memory.readFloat32(this.plant + 24));
    }

    executeMeleeOrSpecialAction() {
        let result = 0;
        result = this;
        if (result.state == 1) {
            this.processHotPotatoStepFifth();
            return this.processHotPotatoStepFourth();
        }
        return result;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAux == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                workItemAlt = 1;
                if (this.state == 1) return (workItemAlt);
                this.state = workItemAlt;
                this.getAsPlantAnimRig_HotPotato();
                return workItemAlt;
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualFrameworkStepFifth() {
        return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
    }

    static processHotPotatoStep(zombie) {
        let queryResultNext = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = 0;
        localDataAlt = 0;
        localData = 24;
        localDataNext = 0;
        localDataAux = StringUtils.packAscii("fect");
        localDataExtra = 0;
        let queryResult = (zombie + 48).setupPlantProperties(computedMetric);
        workItem = zombie + 48;
        workItemNext = queryResult;
        if ((workItemNext) != -1) {
            localData = 0;
            localDataAlt = 0;
            localDataNext = 0;
            localData = 24;
            localDataAux = StringUtils.packAscii("fect");
            localDataExtra = 0;
            queryResultNext = Engine.executeHelperVariant100(zombie, computedMetric);
            workItem = queryResultNext;
            if ((localData & 1) == 0) return workItem;
            Memory.release(localDataNext);
            return workItem;
        }
        return 0;
    }

    static processHotPotatoStepSecondary(zombie, target) {
        let queryResultNext = 0, workItemSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeFloat64(localDataTenth, simd_splat_imm(4294967297));
        localData = workItemSixth;
        localDataNext = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataSeventh = localData;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        localDataEighth = 1;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, PlantHotPotato.staticDescriptorPrimary));
        localDataNinth = PlantHotPotato.staticDescriptorSecondary;
        Engine.executeHelperVariant194((localDataNext + 8), localDataFifth, localData);
        localDataSeventh = computedMetric;
        localDataEighth = 1;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, PlantHotPotato.staticDescriptorTertiary));
        localDataNinth = PlantHotPotato.staticDescriptorFourth;
        workItem = localDataAux;
        workItemNext = target;
        workItemAlt = localDataNext + 8;
        workItemAux = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        workItemExtra = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemFifth = localDataFifth;
        if (workItem != localDataExtra) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemFifth + 8) + 12));
            Memory.writeInt64(workItem, (workItemExtra + 16));
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemFifth + 8));
            Memory.writeInt64(workItem, 40, localDataNinth);
            localDataAux = localDataAux + 48;
        } else {
            Engine.executeHelperVariant194(workItemAlt, localDataFifth);
        }
        let queryResult = Engine.executeHelperVariant189(zombie, (workItemNext), localDataNext);
        localDataNext = workItemAux + 16;
        result = queryResult;
        if (zombie != 0) {
            if (workItemNext != zombie) {
                do {
                    (workItemNext - 48).destroy();
                    workItemNext = workItemNext - 48;
                } while (zombie != workItemNext);
                result = localDataAlt;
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
        if (!GridItemPlantConditionTarget._cachedRtClass) {
            GridItemPlantConditionTarget._cachedRtClass = RtClass.create("GridItemPlantConditionTarget", PlantFramework.getStaticClass());
            GridItemPlantConditionTarget.registerReflection();
        }
        return GridItemPlantConditionTarget._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("rapidfire", 416);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HotPotatoProps", 464);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HOTPOTATOSTATE_LANDING", 56);
        }
    }

    getAsPlantAnimRig_HotPotato() {
        let shouldJumpFirst = false;
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, rtClassNext = 0, isMatchNext = 0, props = 0, allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        workItem = this.state;
        workItemNext = this;
        shouldJumpFirst = false;
        if (result.state != 1) {
            if ((workItem) != 0) return result;
            queryResult = this.getGridItemBreakableTarget();
            typeDirectory = queryResult;
            if (typeDirectory != 0) {
                rtClass = GridItemBreakableTarget.getStaticClass();
                isMatch = typeDirectory.isInstanceOf(rtClass);
                (((isMatch & 1) != 0) ? typeDirectory : 0).onPlantingCompleted(1);
            }
            this.finalPositionX = Memory.readInt64(this.plant + 24);
            this.finalPositionZ = Memory.readInt32(this.plant + 32);
            queryResultNext = this.getGridItemBreakableTarget();
            typeDirectory = queryResultNext;
            if (typeDirectory == 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                rtClassNext = PlantHotPotato.getStaticClass();
                isMatchNext = typeDirectory.isInstanceOf(rtClassNext);
                computedMetric = ((isMatchNext & 1) != 0) ? 54.0 : Memory.readFloat32(workItemAlt, 3608);
            }
        } else {
            props = this.getProps();
            this.blockMeltingDuration = Memory.readInt32(props, 452);
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetricNext = BitUtils.toFloat32(Memory.readInt32(props, 452));
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            this.blockMeltingEndTime = typeDirectory.entityFlags + computedMetricNext;
            queryResultAlt = this.getEffect_PopAnim();
            return queryResultAlt;
            computedMetric = Memory.readFloat32(workItemAlt, 3608);
        }
        this.startPositionX = this.finalPositionX + 0.0;
        this.startPositionY = this.finalPositionY + 0.0;
        this.startPositionZ = computedMetric + this.finalPositionZ;
        this.plant.onPlantDamaged(this.startPosition, (computedMetric + this.finalPositionZ), simd_pack_f32x2((this.finalPositionX + 0.0), (this.finalPositionY + 0.0)), this.finalPositionZ, 0.0);
        let animRig = Plant.getAnimRig(this.plant);
        typeDirectory = animRig;
        if (typeDirectory != 0) {
            typeDirectory = rt_dynamic_cast<PlantAnimRig_HotPotato>typeDirectory;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantHotPotato.processHotPotatoStepTertiary(typeDirectory, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAux = WeakRef.clear(entityWeakRef);
        return queryResultAux;
    }

    static processHotPotatoStepTertiary(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataNext = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataNext = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<HotPotatoProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getEffect_PopAnim(zombie) {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let computedMetric = ((Memory.readInt32((Memory.readInt64(zombie, 8)) + 188)) << 6) + 232;
        let computedMetricNext = ((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) * 76) + 222;
        Memory.writeFloat32(localDataAlt, (computedMetric + -96.0));
        Memory.writeFloat32(localDataAux, (computedMetricNext + -114.0));
        let board = Board.getCurrent(zombie, (computedMetric + -96.0), (computedMetricNext + -114.0), computedMetricNext);
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_HOTPOTATO_ICEBLOCK_STEAMFX", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        let computedMetricAlt = zombie.setupPlantProperties();
        EffectPopAnim.setPosition3D(resolvedEntity, localDataAlt, (computedMetricAlt + 414000));
        let queryResultNext = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultNext;
    }

    processHotPotatoStepFourth() {
        let allocatedBuffer = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        let props = this.getProps();
        workItemExtra = this;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricNext = Memory.readFloat32(props, 456);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(localDataSixth, (computedMetricNext * typeDirectory.gridCol));
        Memory.fill((localDataFifth + 24), 0, 100, typeDirectory.gridCol);
        workItemExtra = this.plant;
        if ((computedMetricNext * typeDirectory.gridCol) > 0.0) {
            localData = 0;
            if (((Memory.readUint8(workItemExtra, 104)) & BitUtils.bitMask(2)) == 0) {
                workItemExtra.getProjectileTypeOverride(localDataNext);
                Memory.writeInt32(workItemExtra, 88, localDataNext);
                Memory.writeInt32(workItemExtra, 92, localDataAlt);
                Memory.writeInt32(workItemExtra, 104, ((Memory.readInt32(workItemExtra, 104)) | 4));
                Memory.writeInt32(workItemExtra, 96, localDataAux);
                Memory.writeInt32(workItemExtra, 100, localDataExtra);
                workItem = localDataNext;
                workItemNext = localDataAlt;
                workItemAlt = localDataAux;
                workItemAux = localDataExtra;
            } else {
                workItem = workItemExtra.renderScale;
                workItemNext = Memory.readInt32(workItemExtra, 92);
                workItemAlt = workItemExtra.facingDirection;
                workItemAux = workItemExtra.teamFlags;
            }
            Engine.executeHelperVariant192(localData, 2, computedMetric, -1, -1);
            if (workItemExtra != typeDirectory) {
                do {
                    (Memory.readInt64(workItemExtra)).onAttackAnimationComplete(localDataFifth);
                    workItemExtra = workItemExtra + 8;
                } while (typeDirectory != workItemExtra);
            }
            if (workItemExtra != 0) {
                Memory.release(workItemExtra);
            }
            if (workItemExtra != 0) {
                workItem = localDataSlot11;
                if (workItem != workItemExtra) {
                    typeDirectory = workItem;
                    do {
                        typeDirectory = typeDirectory - 24;
                        if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = typeDirectory;
                    } while (workItemExtra != workItem);
                    result = localDataTenth;
                } else {
                    result = workItemExtra;
                }
                Memory.release(result);
            }
        }
        result = localDataNinth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataEighth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSeventh;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static getGridItemBreakableTarget(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let props = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        localData = 0;
        let rtClass = GridItemBreakableTarget.getStaticClass(zombie);
        PlantHotPotato.processHotPotatoStepSecondary(localData, 4, (Memory.readInt32((Memory.readInt64(zombie, 8)) + 188)), (Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)), rtClass);
        workItem = Memory.readInt32((Memory.readInt64(zombie, 8)) + 184);
        if (workItem != workItemAlt) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 272));
                workItemNext = queryResult;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                props = PlantHotPotato.getProps(zombie);
                if (Memory.readFloat32(props, 460) != 0.0) {
                    queryResultNext = PlantHotPotato.processHotPotatoStepVariant9((workItemNext + 320), resolvedEntity);
                    if ((queryResultNext & 1) != 0) {
                        if (workItem != 0) {
                            Memory.release(workItem);
                            return resolvedEntity;
                        }
                        return resolvedEntity;
                    }
                }
                queryResultAlt = PlantHotPotato.processHotPotatoStepVariant9((workItemNext + 280), resolvedEntity);
                shouldJumpFirst = false;
                if ((queryResultAlt & 1) == 0) {
                    workItem = workItem + 8;
                    if (workItemAlt != workItem) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        resolvedEntity = 0;
                    }
                }
            } while (shouldJumpFirst);
            if (workItem != 0) {
                Memory.release(workItem);
                return resolvedEntity;
            }
            return resolvedEntity;
        }
        resolvedEntity = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return resolvedEntity;
    }

    processHotPotatoStepFifth() {
        let result = 0, workItem = 0, timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime < this.blockMeltingEndTime) {
            PlantHotPotato.processHotPotatoStepSeventh();
            return this.processHotPotatoStepEighth();
        }
        let queryResult = PlantHotPotato.processHotPotatoStepSixth();
        result = queryResult;
        workItem = this.state;
        if (workItem != 2) {
            if ((workItem) == 1) {
                this.blockMeltingDuration = simd_splat_gpr(Number.MAX_VALUE);
                this.plant.onPlantDamaged(this.finalPosition);
            }
            this.state = 2;
            return this.getAsPlantAnimRig_HotPotato();
        }
        return result;
    }

    static processHotPotatoStepSixth(zombie) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let queryResult = PlantHotPotato.getGridItemBreakableTarget(zombie);
        result = queryResult;
        workItemNext = queryResult;
        workItemAlt = zombie;
        if (result != 0) {
            localDataFifth = Memory.readInt64(zombie, 8);
            Memory.fill((localDataFifth + 24), 0, 100, localDataFifth);
            workItemNext.onAttackAnimationComplete(localDataFifth);
            if (workItemNext != 0) {
                workItem = localDataExtra;
                if (workItem != workItemNext) {
                    workItemAlt = workItem;
                    do {
                        workItemAlt = workItemAlt - 24;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemAlt;
                    } while (workItemNext != workItem);
                    result = localDataAux;
                } else {
                    result = workItemNext;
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
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processHotPotatoStepSeventh(zombie) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let allocatedBuffer = 0, targetY = 0, computedMetric = 0, queryResult = 0;
        let typeDirectory = 0;
        let computedMetricNext = 0.0, targetX = 0.0, targetXNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        targetX = zombie.positionX - Memory.readFloat32(zombie, 20);
        targetXNext = zombie.positionX;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        computedMetricNext = targetXNext - targetX;
        stepGuard: {
            shouldJumpSecond = false;
            enterBranchThird = false;
            while (true) {
                if (!enterBranchThird && (Math.abs(computedMetricNext) < 0.001)) {
                    computedMetricNext = zombie.prevPositionX;
                    targetXNext = zombie.gridCol;
                    computedMetricAlt = zombie.gridRow;
                } else {
                    enterBranchFourth = Boolean(enterBranchThird);
                    if (!enterBranchFourth) {
                        targetX = (typeDirectory.entityFlags - targetX) / computedMetricNext;
                        shouldJumpFirst = false;
                    }
                    if (enterBranchFourth || (targetX > 0.0)) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (!enterBranchFifth) {
                            computedMetricAux = 1.0;
                            if (targetX >= computedMetricAux) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (enterBranchFifth || (!shouldJumpFirst)) {
                            if (!enterBranchFifth) {
                                queryResultNext = DamageInfo.setDamageFlags(1, computedMetricExtra);
                                targetY = zombie.positionY + (queryResultNext * (zombie.gridCol - zombie.positionY));
                                targetXNext = targetY;
                                if (targetX < computedMetricAux) break stepGuard;
                            }
                            enterBranchThird = false;
                            computedMetricAlt = zombie.gridRow;
                            if (targetX < computedMetricAux) {
                                queryResultAlt = DamageInfo.setDamageFlags(1, computedMetricExtra);
                                computedMetric = zombie.entityFlags + (queryResultAlt * (zombie.prevPositionX - zombie.entityFlags));
                                computedMetricNext = computedMetric;
                                Memory.writeFloat32(localDataNext, targetXNext);
                                Memory.writeFloat32(localDataAlt, computedMetricAlt);
                                Memory.writeFloat32(localData, computedMetricNext);
                                queryResult = (Memory.readInt64(zombie, 8)).onPlantDamaged(localDataNext);
                                return queryResult;
                            }
                            computedMetricNext = zombie.prevPositionX;
                            Memory.writeFloat32(localDataNext, targetXNext);
                            Memory.writeFloat32(localDataAlt, computedMetricAlt);
                            Memory.writeFloat32(localData, computedMetricNext);
                            queryResult = (Memory.readInt64(zombie, 8)).onPlantDamaged(localDataNext);
                            return queryResult;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        computedMetricNext = zombie.entityFlags;
                        targetXNext = zombie.positionY;
                        computedMetricAlt = zombie.positionZ;
                    }
                }
                if (!shouldJumpSecond) {
                    Memory.writeFloat32(localDataNext, targetXNext);
                    Memory.writeFloat32(localDataAlt, computedMetricAlt);
                    Memory.writeFloat32(localData, computedMetricNext);
                    queryResult = (Memory.readInt64(zombie, 8)).onPlantDamaged(localDataNext);
                    return queryResult;
                }
                targetXNext = zombie.gridCol;
                if (targetX >= computedMetricAux) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAux = DamageInfo.setDamageFlags(1, computedMetricExtra);
        let computedMetricFifth = zombie.positionZ + (queryResultAux * (zombie.gridRow - zombie.positionZ));
        computedMetricAlt = computedMetricFifth;
        if (targetX >= computedMetricAux) {
            computedMetricNext = zombie.prevPositionX;
            Memory.writeFloat32(localDataNext, targetXNext);
            Memory.writeFloat32(localDataAlt, computedMetricAlt);
            Memory.writeFloat32(localData, computedMetricNext);
            queryResult = (Memory.readInt64(zombie, 8)).onPlantDamaged(localDataNext);
            return queryResult;
        }
        queryResultAlt = DamageInfo.setDamageFlags(1, computedMetricExtra);
        computedMetric = zombie.entityFlags + (queryResultAlt * (zombie.prevPositionX - zombie.entityFlags));
        computedMetricNext = computedMetric;
        Memory.writeFloat32(localDataNext, targetXNext);
        Memory.writeFloat32(localDataAlt, computedMetricAlt);
        Memory.writeFloat32(localData, computedMetricNext);
        queryResult = (Memory.readInt64(zombie, 8)).onPlantDamaged(localDataNext);
        return queryResult;
    }

    static processHotPotatoStepEighth(zombie) {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, props = 0, queryResultAux = 0;
        let result = 0, workItem = 0, typeDirectory = 0;
        let targetX = 0.0;
        let computedMetric = 0.0;
        let queryResult = PlantHotPotato.getGridItemBreakableTarget(zombie);
        result = queryResult;
        workItem = queryResult;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        targetX = zombie.positionX;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultNext;
            typeDirectory = allocatedBuffer;
        }
        targetX = (targetX - typeDirectory.entityFlags) / Memory.readFloat32(zombie, 20);
        if (workItem != 0) {
            Memory.writeInt32(workItem, 328, 1.0);
            Memory.writeFloat32(workItem, 332, targetX);
            queryResultAlt = PlantHotPotato.processHotPotatoStep(workItem);
            result = queryResultAlt;
            if (result != 0) {
                props = PropsResolver.getEffect_PopAnim();
                queryResultAux = props.spawnAttackProjectile(1.0, computedMetric);
                result = queryResultAux;
            }
        }
        if (targetX <= 0.3) {
            if ((zombie.prevPositionY) == 0) return PlantHotPotato.processAnimation(zombie);
        }
        return result;
    }

    static processAnimation(zombie) {
        let queryResultAlt = 0, computedMetricAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0;
        localData = 0;
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        let computedMetric = ((Memory.readInt32((Memory.readInt64(zombie, 8)) + 188)) << 6) + 232;
        localData = 18;
        let computedMetricNext = ((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) * 76) + 222;
        localDataAlt = 0;
        Memory.writeFloat32(localDataFifth, (computedMetric + -96.0));
        Memory.writeFloat32(localDataSixth, ((computedMetricNext + -114.0) + -12.0));
        Engine.executeHelperVariant537(localDataAux, "animation", 1, (computedMetric + -96.0), ((computedMetricNext + -114.0) + -12.0), -12.0);
        computedMetricAlt = "animation2";
        Engine.executeHelperVariant537(localDataAux, computedMetricAlt, 1);
        computedMetricAlt = "animation3";
        Engine.executeHelperVariant537(localDataAux, computedMetricAlt, 1);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(board, rtClass);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataAlt = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localData, entityWeakRef);
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItemNext, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setPosition3D(resolvedEntity, localDataFifth, 400005);
        let queryResultNext = Engine.executeHelperVariant540(resolvedEntity, localDataAux);
        Memory.writeUint8(zombie, 52, 1);
        result = queryResultNext;
        if (zombie != 0) {
            workItem = localDataExtra;
            if (workItem != zombie) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 32;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = resolvedEntity;
                } while (zombie != workItem);
                result = localDataAux;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = zombie;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", PlantFramework.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    static processHotPotatoStepVariant9(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 272);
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

}
