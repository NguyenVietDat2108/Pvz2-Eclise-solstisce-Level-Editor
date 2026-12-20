/**
 * PlantLightningReed extends PlantFramework
 * Hierarchy: PlantLightningReed -> PlantFramework -> RtObject
 */
"use strict";

export class PlantLightningReed extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantLightningReed._cachedRtClass) {
            PlantLightningReed._cachedRtClass = RtClass.create("PlantLightningReed", PlantFramework.getStaticClass());
            PlantLightningReed.registerReflection();
        }
        return PlantLightningReed._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions(target, context) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, queryResultAlt = 0, rtClass = 0, queryResultAux = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0, localDataNext = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefSixth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefSeventh = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        let queryResultExtra = this.canFireAtTargetsInLane();
        workItemSixth = target;
        resolvedEntity = context;
        resolvedEntityNext = this.plant;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpFifth = false;
            if ((queryResultExtra & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntityNext + 312));
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, entityWeakRefAlt, entityWeakRefFifth);
                isMatch = WeakRef.isNull(entityWeakRefFifth);
                workItemSixth = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefFifth);
                    queryResultFifth = ObjectIdManager.getTable(workItemSixth, queryResultNext);
                    result = queryResultFifth;
                    if (result == 0) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefFifth);
                        workItemSixth = queryResultSixth;
                        shouldJumpThird = true;
                    }
                }
            }
            skipSectionSixth = Boolean(shouldJumpFifth);
            if (!skipSectionSixth) {
                skipSectionFourth = Boolean(shouldJumpThird);
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    resolvedEntityNext = WeakRef.resolve(resolvedEntityNext + 312);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    workItem = (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188)) + (Memory.readInt32((Memory.readInt64(resolvedEntityNext, 152)) + 96));
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    workItemNext = (Memory.readInt32(this.plant + 184)) + (Memory.readInt32((Memory.readInt64(resolvedEntityNext, 152)) + 100));
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    localDataSlot15 = workItem;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    super.evaluateTargetInActionRect(localDataSlot15, (resolvedEntity), entityWeakRefAux);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionFourth) {
                    WeakRef.clear(entityWeakRefAux);
                }
            }
            shouldJumpStep14 = false;
            if (!skipSectionSixth) {
                shouldJumpStep13 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep12 = false;
                    if (resolvedEntity != 0) {
                        shouldJumpStep11 = false;
                        if (target != 0) {
                            if (target.positionX <= resolvedEntity.positionX) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                workItemSixth = resolvedEntity;
                                shouldJumpStep11 = true;
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            workItemSixth = resolvedEntity;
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
            enterBranchStep15 = Boolean(shouldJumpStep14);
            if (!enterBranchStep15) {
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        shouldJumpFirst = false;
                    }
                }
                enterBranchSeventh = false;
            }
            while (enterBranchStep15 || true) {
                enterBranchStep16 = Boolean(enterBranchStep15);
                if (enterBranchStep16 || (enterBranchSeventh || (!skipSectionSixth))) {
                    enterBranchStep17 = Boolean(enterBranchStep16);
                    if (!enterBranchStep17) {
                        enterBranchEighth = Boolean(enterBranchSeventh);
                    }
                    if (enterBranchStep17 || (enterBranchEighth || (!skipSectionFourth))) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (!enterBranchStep18) {
                            enterBranchStep9 = Boolean(enterBranchEighth);
                        }
                        if (enterBranchStep18 || (enterBranchStep9 || (workItemSixth != 0))) {
                            if (!enterBranchStep18) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                            }
                            if (!enterBranchStep10) {
                                resolvedEntity = this.plant;
                            }
                            if (!enterBranchStep10) {
                                if (((Memory.readUint8(resolvedEntity, 104)) & BitUtils.bitMask(2)) == 0) {
                                    resolvedEntity.getProjectileTypeOverride(entityWeakRefFifth);
                                    Memory.writeInt32(resolvedEntity, 88, entityWeakRefFifth);
                                    Memory.writeInt32(resolvedEntity, 92, localDataAlt);
                                    Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                                    Memory.writeInt32(resolvedEntity, 96, localDataAux);
                                    Memory.writeInt32(resolvedEntity, 100, localDataExtra);
                                    workItemAlt = localDataAlt;
                                    workItemAux = entityWeakRefFifth;
                                    workItemExtra = localDataAux;
                                    workItemFifth = localDataExtra;
                                    resolvedEntity = this.plant;
                                } else {
                                    workItemAlt = Memory.readInt32(resolvedEntity, 92);
                                    workItemAux = resolvedEntity.renderScale;
                                    workItemExtra = resolvedEntity.facingDirection;
                                    workItemFifth = resolvedEntity.teamFlags;
                                }
                            }
                            if (!enterBranchStep10) {
                                Memory.writeFloat32(localDataSlot13, ((workItemExtra * 0.5) + workItemAux));
                            }
                            if (!enterBranchStep10) {
                                Memory.writeFloat32(localDataSlot14, ((workItemFifth / 3.0) + workItemAlt));
                            }
                            if (!enterBranchStep10) {
                                WeakRef.initEmpty(entityWeakRefSeventh, ((workItemExtra * 0.5) + workItemAux), ((workItemFifth / 3.0) + workItemAlt), (workItemFifth / 3.0), workItemAlt);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.copyAssign(entityWeakRefSeventh, (resolvedEntity + 312));
                            }
                            if (!enterBranchStep10) {
                                resolvedEntity = WeakRef.resolve(entityWeakRefSeventh);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.clear(entityWeakRefSeventh);
                            }
                            if (!enterBranchStep10) {
                                PlantLightningReed.processIdle(entityWeakRefFifth);
                            }
                            if (!enterBranchStep10) {
                                StringUtils.assign(entityWeakRefFifth, "POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT", 42);
                            }
                            if (!enterBranchStep10) {
                                StringUtils.assign((entityWeakRefFifth + 24), "POPANIM_EFFECTS_LIGHTNINGREED_HIT", 33);
                            }
                            if (!enterBranchStep10) {
                                StringUtils.assign((entityWeakRefFifth + 48), "idle", 4, entityWeakRefFifth);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.initEmpty(entityWeakRefAux);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.copyAssign(entityWeakRefAux, (workItemSixth + 8));
                            }
                            if (!enterBranchStep10) {
                                WeakRef.initEmpty(entityWeakRefExtra);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefAux);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.clear(entityWeakRefAux);
                            }
                            if (!enterBranchStep10) {
                                queryResultAlt = PlantLightningReed.getStaticClassVariant2();
                            }
                            if (!enterBranchStep10) {
                                queryResultSeventh = Board.createBoardEffect(queryResultAlt, 66, 1);
                            }
                            if (!enterBranchStep10) {
                                BoardEntity.setPosition3D(queryResultSeventh, localDataSlot13);
                            }
                            if (!enterBranchStep10) {
                                entityWeakRefAux = 0;
                            }
                            if (!enterBranchStep10) {
                                localDataNext = 0;
                            }
                            if (!enterBranchStep10) {
                                localData = 0;
                            }
                            if (!enterBranchStep10) {
                                localData = 26;
                            }
                            if (!enterBranchStep10) {
                                localDataNext = "POPANIM_EFFECTS_LIGHTNINGREED_BOLT";
                            }
                            if (!enterBranchStep10) {
                                Memory.writeBlock128(entityWeakRefAux, Memory.readBlock128("1"));
                            }
                            if (!enterBranchStep10) {
                                PlantLightningReed.processElectriciteaStepFourth(queryResultSeventh, (Memory.readInt32(resolvedEntity, 452)), entityWeakRefAux, "lightningreed", Memory.readFloat32(resolvedEntity, 460));
                            }
                            if (!enterBranchStep10) {
                                workItemSixth = queryResultSeventh;
                            }
                            if (!enterBranchStep10) {
                                Memory.writeInt32(workItemSixth, 348, (Memory.readInt32(resolvedEntity, 456)));
                            }
                            if (!enterBranchStep10) {
                                computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 44));
                            }
                            if (!enterBranchStep10) {
                                Memory.writeFloat32(workItemSixth, 344, computedMetric);
                            }
                            if (!enterBranchStep10) {
                                Memory.writeInt32(workItemSixth, 352, (Memory.readInt32(resolvedEntity, 448)));
                            }
                            if (!enterBranchStep10) {
                                WeakRef.initEmpty(entityWeakRefAux);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.copyAssign(entityWeakRefAux, this.plant.thisPtr);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.initEmpty(entityWeakRef);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                            }
                            if (!enterBranchStep10) {
                                PlantLightningReed.processElectriciteaStepFifth(workItemSixth, entityWeakRefFifth, entityWeakRef, Memory.readFloat32(resolvedEntity, 464));
                            }
                            if (!enterBranchStep10) {
                                WeakRef.clear(entityWeakRef);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.clear(entityWeakRefAux);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.initEmpty(entityWeakRefSixth);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefExtra);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.initEmpty(entityWeakRefAux);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefSixth);
                            }
                            if (!enterBranchStep10) {
                                workItemSixth.queryPlantStatusFlags(entityWeakRefAux);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.clear(entityWeakRefAux);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.clear(entityWeakRefSixth);
                            }
                            if (!enterBranchStep10) {
                                this.onProjectileImpactCallback(entityWeakRefAux);
                            }
                            if (!enterBranchStep10) {
                                BoardEntity.playSound(this.plant, entityWeakRefAux, 0.0);
                            }
                            if (!enterBranchStep10) {
                                WeakRef.clear(entityWeakRefExtra);
                            }
                            if (!enterBranchStep10) {
                                if ((localDataSlot11 & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchStep10 || (!shouldJumpFirst)) {
                                if (!enterBranchStep10) {
                                    if ((localDataNinth & 1) != 0) break stepGuard;
                                }
                                enterBranchSeventh = false;
                                if ((localDataSeventh & 1) != 0) {
                                    Memory.release(localDataEighth);
                                    if ((localDataFifth & 1) != 0) {
                                        Memory.release(localDataSixth);
                                        return 0;
                                    }
                                    return 0;
                                }
                                if ((localDataFifth & 1) != 0) {
                                    Memory.release(localDataSixth);
                                }
                            }
                        }
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            return 0;
                        }
                    }
                }
                skipSectionSixth = false;
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItemSixth = 0;
                    }
                }
                skipSectionFourth = false;
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefFifth);
                }
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefAlt);
                }
                if (!skipSectionSecond) {
                    rtClass = PlantLightningReed.getStaticClass();
                }
                if (!skipSectionSecond) {
                    queryResultEighth = Board.createBoardEffect(rtClass, 66, 1);
                }
                if (!skipSectionSecond) {
                    WeakRef.initEmpty(entityWeakRefFifth);
                }
                if (!skipSectionSecond) {
                    WeakRef.copyAssign(entityWeakRefFifth, this.plant.thisPtr);
                }
                if (!skipSectionSecond) {
                    WeakRef.initEmpty(entityWeakRefNext);
                }
                if (!skipSectionSecond) {
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefFifth);
                }
                if (!skipSectionSecond) {
                    PlantLightningReed.getPlant(queryResultEighth, entityWeakRefNext);
                }
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefNext);
                }
                if (!skipSectionSecond) {
                    WeakRef.clear(entityWeakRefFifth);
                }
                if (!skipSectionSecond) {
                    entityWeakRefFifth = Memory.readInt64(this.plant + 24);
                }
                if (!skipSectionSecond) {
                    localDataAux = Memory.readInt32(this.plant + 32);
                }
                if (!skipSectionSecond) {
                    BoardEntity.setPosition3D(queryResultEighth, entityWeakRefFifth);
                }
                if (!skipSectionSecond) {
                    Engine.executeHelperVariant477(queryResultEighth, Memory.readInt32(this.plant + 36));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(queryResultEighth, 168, (Memory.readInt32(workItemSixth, 468)));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(queryResultEighth, 164, (Memory.readInt32(workItemSixth, 476)));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(queryResultEighth, 172, (Memory.readInt32(workItemSixth, 472)));
                }
                if (!skipSectionSecond) {
                    Memory.writeInt32(queryResultEighth, 176, (Memory.readInt32(workItemSixth, 472)));
                }
                if (!skipSectionSecond) {
                    queryResultAux = this.plant.enterPoweredState();
                }
                if (!skipSectionSecond) {
                    Memory.writeFloat32(queryResultEighth, 180, queryResultAux);
                }
                if (!skipSectionSecond) {
                    this.onProjectileImpactCallback(entityWeakRefFifth);
                }
                if (!skipSectionSecond) {
                    BoardEntity.playSound(this.plant, entityWeakRefFifth, 0.0);
                }
                if (!skipSectionSecond) {
                    return 0;
                }
                skipSectionSecond = false;
                Memory.release(localDataSlot12);
                if ((localDataNinth & 1) == 0) {
                    enterBranchSeventh = true;
                    continue;
                }
                break;
            }
        }
        Memory.release(localDataTenth);
        if ((localDataSeventh & 1) == 0) {
            if ((localDataFifth & 1) != 0) {
                Memory.release(localDataSixth);
            }
            return 0;
        }
        Memory.release(localDataEighth);
        if ((localDataFifth & 1) != 0) {
            Memory.release(localDataSixth);
            return 0;
        }
        return 0;
    }

    canActivatePlantFood() {
        return 1;
    }

    isUndergroundOrLowPlant() {
        return 64;
    }

    onArmorBroken() {
        return;
    }

    onProjectileImpactCallback(outResult) {
        let result = 0, workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeInt64(outResult, 33);
        result = allocatedBuffer;
        if ((queryResult & 1) != 0) {
            Memory.writeInt64(outResult, 8, 26);
            workItem = 26;
        } else {
            Memory.writeInt64(outResult, 8, 23);
            workItem = 23;
        }
        return "Play_LightningReed_Fire";
    }

    getFootprintTileDimensions() {
        return 4294967297;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CloudBase", 216);
        }
    }

    static getPlant(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, queryResultFifth = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = target;
        resolvedEntityNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (resolvedEntityNext != 0) {
            rtClass = Plant.getStaticClass();
            isMatchNext = resolvedEntityNext.isInstanceOf(rtClass);
            result = isMatchNext;
            if ((result & 1) != 0) {
                resolvedEntityNext = WeakRef.resolve(target);
                if (resolvedEntity != 0) {
                    rtClassNext = Plant.getStaticClass();
                    isMatchAlt = resolvedEntity.isInstanceOf(rtClassNext);
                    resolvedEntity = ((isMatchAlt & 1) != 0) ? resolvedEntity : 0;
                }
                resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                result = zombie + 192;
                if (result != (resolvedEntity + 120)) {
                    Engine.executeHelperVariant85(result, Memory.readInt64(resolvedEntity, 120), Memory.readInt64(resolvedEntity, 128));
                }
                queryResultFifth = WeakRef.clear(entityWeakRefNext);
                result = queryResultFifth;
            }
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantLightningReed.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantLightningReed.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantLightningReed.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1984, rtClassNext);
                rtClassAlt = BoardEntity.getStaticClass();
                rtClassNext.initializeRtClass("CloudBase", rtClassAlt, CloudBase.createInstance);
                PlantLightningReed.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1984);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "LightningCloud", workItem, LightningCloud.createInstance);
            PlantLightningReed.registerReflectionVariant2();
            result = Memory.readInt64(PlantLightningReed.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LightningCloud", 224);
        }
    }

    static processIdle(zombie) {
        Memory.fill(zombie, 0, 120);
        StringUtils.assign(zombie, PlantLightningReed.staticDescriptorPrimary, 0);
        StringUtils.assign((zombie + 24), PlantLightningReed.staticDescriptorPrimary, 0);
        StringUtils.assign((zombie + 48), "idle", 4);
        StringUtils.assign((zombie + 72), "lightningreed_bolt_start", 24);
        let queryResult = StringUtils.assign((zombie + 96), "lightningreed_bolt_middle", 25);
        Memory.writeFloat32(zombie, 120, 10.0);
        Memory.writeFloat32(zombie, 124, 10.0);
        return queryResult;
    }

    static getStaticClassVariant2() {
        if (!LightningBolt._cachedRtClass) {
            LightningBolt._cachedRtClass = RtClass.create("LightningBolt", PlantFramework.getStaticClass());
            LightningBolt.registerReflection();
        }
        return LightningBolt._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LightningBolt", 440);
        }
    }

    static processElectriciteaStepFourth(zombie, target, context, options, duration) {
        let workItemNext = 0, workItemAlt = 0, queryResult = 0;
        let result = 0, workItem = 0;
        Memory.writeInt32(zombie, 340, target);
        Memory.writeFloat32(zombie, 388, duration);
        result = zombie + 392;
        workItem = context;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
        }
        result = zombie + 416;
        if (result != options) {
            workItemAlt = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
            queryResult = StringUtils.assign(result, ((((Memory.readUint8(options)) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), workItemAlt);
            result = queryResult;
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!RayEntity._cachedRtClass) {
            RayEntity._cachedRtClass = RtClass.create("RayEntity", PlantFramework.getStaticClass());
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
        PlantLightningReed.processElectriciteaStepSixth(zombie + 128);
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

}
