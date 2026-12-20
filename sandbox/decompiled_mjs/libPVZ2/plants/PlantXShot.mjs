/**
 * PlantXShot extends PlantFramework
 * Hierarchy: PlantXShot -> PlantFramework -> RtObject
 */
"use strict";

export class PlantXShot extends PlantFramework {
    constructor() {
        super();
        this.shotsPerSecond = 0.0;
        this.startTime = 3.4028235e+38;
        this.shotsFired = 0;
        this.shotTotal = 0;
        this.plantfoodShouldFire = false;
        this.potentialTargets = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantXShot._cachedRtClass) {
            PlantXShot._cachedRtClass = RtClass.create("PlantXShot", PlantFramework.getStaticClass());
            PlantXShot.registerReflection();
        }
        return PlantXShot._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantXShot.ClassDescriptor;
        workItem = this.potentialTargets;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.potentialTargets;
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
        this.classDescriptor = PlantXShot.ClassDescriptor;
        workItem = this.potentialTargets;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.potentialTargets;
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

    updateCombatActions() {
        let isMatch = 0, isMatchNext = 0, queryResultAlt = 0, workItemAux = 0, queryResultAux = 0, workItemExtra = 0, queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
            workItemNext = 0;
        } else {
            workItem = queryResultNext;
            resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, ((Memory.readInt64(workItem, 152) + (resolvedEntity * 120)) + 8));
            isMatch = WeakRef.isValid(entityWeakRefExtra);
            if ((isMatch & 1) != 0) {
                workItem = 0;
                workItemNext = 0;
                workItemAlt = 0;
                computedMetricAlt = 36.0;
                computedMetricAux = -36.0;
                computedMetricExtra = 18.0;
                computedMetricFifth = -18.0;
                do {
                    WeakRef.initEmpty(entityWeakRefNext);
                    isMatchNext = WeakRef.areEqual((this.potentialTargets + workItemAlt), entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    if ((isMatchNext & 1) == 0) {
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
                        this.processPOPANIMEFFECTSROTORUTABAGA((workItem), entityWeakRefAux, (resolvedEntity));
                        WeakRef.clear(entityWeakRefAux);
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
                        queryResultAlt = this.processPOPANIMEFFECTSROTORUTABAGA((workItem), entityWeakRefAlt, (resolvedEntity));
                        WeakRef.clear(entityWeakRefAlt);
                        computedMetric = (((workItemAlt == 24) | ((workItemAlt) == 0)) != 0) ? computedMetricFifth : computedMetricExtra;
                        workItemAux = computedMetric;
                        computedMetric = (workItem > 1) ? computedMetricFifth : computedMetricExtra;
                        localDataNext = Memory.readInt32(queryResultAlt, 32);
                        Memory.writeFloat32(entityWeakRefNext, (computedMetric + Memory.readFloat32(queryResultAlt, 24)));
                        Memory.writeFloat32(localData, (workItemAux + Memory.readFloat32(queryResultAlt, 28)));
                        queryResultAlt.onPlantDamaged(entityWeakRefNext, (computedMetric + Memory.readFloat32(queryResultAlt, 24)), (workItemAux + Memory.readFloat32(queryResultAlt, 28)), computedMetric);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
                        queryResultAux = this.processPOPANIMEFFECTSROTORUTABAGA((workItem), entityWeakRef, (resolvedEntity));
                        WeakRef.clear(entityWeakRef);
                        computedMetric = (((workItemAlt == 24) | ((workItemAlt) == 0)) != 0) ? computedMetricAux : computedMetricAlt;
                        computedMetricNext = (workItem > 1) ? computedMetricAux : computedMetricAlt;
                        localDataNext = Memory.readInt32(queryResultAux, 32);
                        Memory.writeFloat32(entityWeakRefNext, (computedMetricNext + Memory.readFloat32(queryResultAux, 24)));
                        Memory.writeFloat32(localData, (computedMetric + Memory.readFloat32(queryResultAux, 28)));
                        queryResultAux.onPlantDamaged(entityWeakRefNext, (computedMetricNext + Memory.readFloat32(queryResultAux, 24)), (computedMetric + Memory.readFloat32(queryResultAux, 28)), computedMetric, computedMetricNext);
                        WeakRef.initEmpty(entityWeakRefFifth);
                        WeakRef.assign((this.potentialTargets + workItemAlt), entityWeakRefFifth);
                        WeakRef.clear(entityWeakRefFifth);
                        workItemNext = queryResultAux;
                    }
                    workItemExtra = workItem < 3;
                    workItem = workItem + 1;
                    workItemAlt = workItemAlt + 8;
                } while (workItemExtra);
                WeakRef.clear(entityWeakRefExtra);
                return workItemNext;
            }
            workItemNext = 0;
            WeakRef.clear(entityWeakRefExtra);
        }
        return workItemNext;
    }

    playPlantIdleAnimation() {
        let workItemSixth = 0, computedMetricExtra = 0, allocatedBuffer = 0, isMatch = 0, workItemSeventh = 0, computedMetricFifth = 0, allocatedBufferNext = 0, isMatchNext = 0, workItemEighth = 0, computedMetricSixth = 0;
        let allocatedBufferAlt = 0, isMatchAlt = 0, workItemNinth = 0, computedMetricSeventh = 0, allocatedBufferAux = 0, isMatchAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, entityWeakRef = 0, localDataSlot17 = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItemNext = this;
        stepGuardFourth: {
            stepGuardThird: {
                stepGuardSecond: {
                    stepGuard: {
                        if ((queryResult & 1) != 0) {
                            workItemNext = 1;
                        } else {
                            localDataSlot16 = 0;
                            localDataSlot14 = 0;
                            Board.pixelToRow(Memory.readFloat32(this.plant + 28));
                            resolvedEntityNext = queryResultNext;
                            computedMetric = Memory.readFloat32(this.plant + 28);
                            computedMetricNext = Memory.readFloat32(this.plant + 24);
                            resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
                            workItemSixth = resolvedEntityNext;
                            computedMetricAlt = Memory.readFloat32((Memory.readInt64(workItemSixth, 152)) + 112);
                            computedMetricAux = Memory.readFloat32(this.plant + 152);
                            resolvedEntityNext = WeakRef.resolve(localDataSlot13);
                            Memory.writeFloat32(entityWeakRef, (computedMetricNext + (computedMetricAlt * computedMetricAux)));
                            computedMetricExtra = Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 116) * Memory.readFloat32(this.plant + 152);
                            Memory.writeFloat32(localDataSlot17, (computedMetric + computedMetricExtra));
                            Memory.writeFloat64(localDataSlot11, -0.007812501848093234);
                            PlantXShot.processShineVineStep(localDataSlot14, 6, entityWeakRef, localDataSlot11, 0, (resolvedEntity), (computedMetric + computedMetricExtra), Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 116), Memory.readFloat32(this.plant + 152));
                            workItemAlt = workItem - resolvedEntityNext;
                            if (workItemAlt != 0) {
                                localDataEighth = 0;
                                localDataNinth = 0;
                                localDataTenth = 0;
                                workItemExtra = workItemAlt >> 3;
                                if ((workItemExtra >> 61) != 0) break stepGuard;
                                allocatedBuffer = Memory.allocate(workItemAlt);
                                localDataTenth = allocatedBuffer + (workItemExtra << 3);
                                workItemAux = allocatedBuffer;
                                if (workItemAlt >= 1) {
                                    Memory.copy(workItemAux, resolvedEntityNext, workItemAlt);
                                    localDataNinth = workItemAux + workItemAlt;
                                }
                                this.processXShotStep(localDataEighth, entityWeakRef);
                                WeakRef.assign(this.potentialTargets, entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                result = localDataEighth;
                                if (result != 0) {
                                    localDataNinth = result;
                                    Memory.release(result);
                                }
                                WeakRef.initEmpty(entityWeakRef);
                                isMatch = WeakRef.areEqual(this.potentialTargets, entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                workItemExtra = isMatch ^ 1;
                            } else {
                                workItemExtra = 0;
                            }
                            resolvedEntityNext = WeakRef.resolve(localDataSlot13);
                            workItemSeventh = resolvedEntityNext;
                            computedMetricAlt = Memory.readFloat32((Memory.readInt64(workItemSeventh, 152)) + 232);
                            computedMetricAux = Memory.readFloat32(this.plant + 152);
                            resolvedEntityNext = WeakRef.resolve(localDataSlot13);
                            Memory.writeFloat32(entityWeakRef, (computedMetricNext + (computedMetricAlt * computedMetricAux)));
                            Memory.writeFloat32(localDataSlot11, 1.0);
                            Memory.writeFloat32(localDataSlot12, 1.0);
                            computedMetricFifth = Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 236) * Memory.readFloat32(this.plant + 152);
                            Memory.writeFloat32(localDataSlot17, (computedMetric + computedMetricFifth));
                            PlantXShot.processShineVineStep(localDataSlot14, 6, entityWeakRef, localDataSlot11, (resolvedEntity), 4, (computedMetric + computedMetricFifth), Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 236), Memory.readFloat32(this.plant + 152));
                            resolvedEntityNext = workItem - workItemAlt;
                            if (resolvedEntityNext != 0) {
                                localDataFifth = 0;
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                workItemFifth = resolvedEntityNext >> 3;
                                if ((workItemFifth >> 61) != 0) break stepGuardSecond;
                                allocatedBufferNext = Memory.allocate(resolvedEntityNext);
                                localDataSeventh = allocatedBufferNext + (workItemFifth << 3);
                                workItemAux = allocatedBufferNext;
                                if (resolvedEntityNext >= 1) {
                                    Memory.copy(workItemAux, workItemAlt, resolvedEntityNext);
                                    localDataSixth = workItemAux + resolvedEntityNext;
                                }
                                this.processXShotStep(localDataFifth, entityWeakRef);
                                WeakRef.assign((this.potentialTargets + 8), entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                result = localDataFifth;
                                if (result != 0) {
                                    localDataSixth = result;
                                    Memory.release(result);
                                }
                                if (((workItemExtra) & 1) != 0) {
                                    workItemExtra = 1;
                                } else {
                                    WeakRef.initEmpty(entityWeakRef);
                                    isMatchNext = WeakRef.areEqual((this.potentialTargets + 8), entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    workItemExtra = isMatchNext ^ 1;
                                }
                            }
                            localDataSlot16 = localDataSlot14;
                            resolvedEntityNext = WeakRef.resolve(localDataSlot13);
                            workItemEighth = resolvedEntityNext;
                            computedMetricAlt = Memory.readFloat32((Memory.readInt64(workItemEighth, 152)) + 352);
                            computedMetricAux = Memory.readFloat32(this.plant + 152);
                            resolvedEntityNext = WeakRef.resolve(localDataSlot13);
                            Memory.writeFloat32(entityWeakRef, (computedMetricNext + (computedMetricAlt * computedMetricAux)));
                            computedMetricSixth = Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 356) * Memory.readFloat32(this.plant + 152);
                            Memory.writeFloat32(localDataSlot17, (computedMetric + computedMetricSixth));
                            Memory.writeFloat64(localDataSlot11, 0.007812505573383532);
                            PlantXShot.processShineVineStep(localDataSlot14, 6, entityWeakRef, localDataSlot11, (resolvedEntity), 4, (computedMetric + computedMetricSixth), Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 356), Memory.readFloat32(this.plant + 152));
                            resolvedEntityNext = workItem - workItemAlt;
                            if (resolvedEntityNext != 0) {
                                localDataAlt = 0;
                                localDataAux = 0;
                                localDataExtra = 0;
                                workItemFifth = resolvedEntityNext >> 3;
                                if ((workItemFifth >> 61) != 0) break stepGuardThird;
                                allocatedBufferAlt = Memory.allocate(resolvedEntityNext);
                                localDataExtra = allocatedBufferAlt + (workItemFifth << 3);
                                workItemAux = allocatedBufferAlt;
                                if (resolvedEntityNext >= 1) {
                                    Memory.copy(workItemAux, workItemAlt, resolvedEntityNext);
                                    localDataAux = workItemAux + resolvedEntityNext;
                                }
                                this.processXShotStep(localDataAlt, entityWeakRef);
                                WeakRef.assign((this.potentialTargets + 16), entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                result = localDataAlt;
                                if (result != 0) {
                                    localDataAux = result;
                                    Memory.release(result);
                                }
                                if (((workItemExtra) & 1) != 0) {
                                    workItemExtra = 1;
                                } else {
                                    WeakRef.initEmpty(entityWeakRef);
                                    isMatchAlt = WeakRef.areEqual((this.potentialTargets + 16), entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    workItemExtra = isMatchAlt ^ 1;
                                }
                            }
                            localDataSlot16 = localDataSlot14;
                            resolvedEntityNext = WeakRef.resolve(localDataSlot13);
                            workItemNinth = resolvedEntityNext;
                            computedMetricAlt = Memory.readFloat32((Memory.readInt64(workItemNinth, 152)) + 472);
                            computedMetricAux = Memory.readFloat32(this.plant + 152);
                            resolvedEntityNext = WeakRef.resolve(localDataSlot13);
                            Memory.writeFloat32(entityWeakRef, (computedMetricNext + (computedMetricAlt * computedMetricAux)));
                            Memory.writeFloat32(localDataSlot11, -1.0);
                            Memory.writeFloat32(localDataSlot12, -1.0);
                            computedMetricSeventh = Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 476) * Memory.readFloat32(this.plant + 152);
                            Memory.writeFloat32(localDataSlot17, (computedMetric + computedMetricSeventh));
                            PlantXShot.processShineVineStep(localDataSlot14, 6, entityWeakRef, localDataSlot11, 0, (resolvedEntity), (computedMetric + computedMetricSeventh), Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152)) + 476), Memory.readFloat32(this.plant + 152));
                            resolvedEntity = workItem - resolvedEntityNext;
                            if (resolvedEntity != 0) {
                                localDataSlot15 = 0;
                                localData = 0;
                                localDataNext = 0;
                                workItemAux = resolvedEntity >> 3;
                                if ((workItemAux >> 61) != 0) break stepGuardFourth;
                                allocatedBufferAux = Memory.allocate(resolvedEntity);
                                localDataNext = allocatedBufferAux + (workItemAux << 3);
                                workItemAlt = allocatedBufferAux;
                                if (resolvedEntity >= 1) {
                                    Memory.copy(workItemAlt, resolvedEntityNext, resolvedEntity);
                                    localData = workItemAlt + resolvedEntity;
                                }
                                this.processXShotStep(localDataSlot15, entityWeakRef);
                                WeakRef.assign((this.potentialTargets + 24), entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                result = localDataSlot15;
                                if (result != 0) {
                                    localData = result;
                                    Memory.release(result);
                                }
                                if (((workItemExtra) & 1) == 0) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    isMatchAux = WeakRef.areEqual((this.potentialTargets + 24), entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    if ((isMatchAux & 1) != 0) {
                                        workItemNext = 0;
                                        result = localDataSlot14;
                                        if (result != 0) {
                                        localDataSlot16 = result;
                                        Memory.release(result);
                                        }
                                        return workItemNext;
                                    }
                                }
                                this.isEdibleByZombies();
                                workItemNext = 1;
                                result = localDataSlot14;
                                if (result != 0) {
                                localDataSlot16 = result;
                                Memory.release(result);
                                }
                                return workItemNext;
                            }
                            if (((workItemExtra) & 1) != 0) {
                                this.isEdibleByZombies();
                                workItemNext = 1;
                                result = localDataSlot14;
                                if (result != 0) {
                                localDataSlot16 = result;
                                Memory.release(result);
                                }
                                return workItemNext;
                            }
                            workItemNext = 0;
                            result = localDataSlot14;
                            if (result != 0) {
                                localDataSlot16 = result;
                                Memory.release(result);
                            }
                        }
                        return workItemNext;
                    }
                    RuntimeError.throwLengthError(localDataEighth);
                }
                RuntimeError.throwLengthError(localDataFifth);
            }
            RuntimeError.throwLengthError(localDataAlt);
        }
        RuntimeError.throwLengthError(localDataSlot15);
    }

    updatePlantFoodTick() {
        let computedMetricSixth = 0, workItemEighth = 0, queryResult = 0, computedMetricSeventh = 0, props = 0, computedMetricEighth = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricNinth = 0;
        let computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, computedMetricSlot13 = 0, vl10_21_x = 0;
        let vl10_22_y = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        result = this;
        workItemNext = ThreadRuntime.getThreadLocalStorage();
        if (result.plantfoodShouldFire != 0) {
            timeMgr = WeakRef.resolve(this.plant.propertySheet);
            Engine.executeHelperVariant71(localDataNext, (Memory.readInt64(timeMgr, 152) + 480));
            timeMgr = TimeManager.getInstance();
            computedMetricSixth = ((timeMgr.curTime - this.startTime) * this.shotsPerSecond) - this.shotsFired;
            workItemEighth = ((this.shotTotal - this.shotsFired) < computedMetricSixth) ? (this.shotTotal - this.shotsFired) : computedMetricSixth;
            workItemAlt = workItemEighth;
            if (workItemAlt >= 1) {
                workItem = 0;
                timeMgr = localDataNext + 8;
                workItemAux = 4022730752;
                workItemExtra = 945986875574848801;
                workItemFifth = 624;
                workItemSixth = 2567483615;
                workItemSeventh = 2636928640;
                computedMetricNext = 3.1415927;
                computedMetricAlt = 180.0;
                computedMetricAux = 223.6068;
                computedMetricExtra = 2.3283064e-10;
                computedMetricFifth = 0.7;
                do {
                    localData = workItem;
                    workItemNext = -1;
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, timeMgr);
                        queryResult = this.processPOPANIMEFFECTSROTORUTABAGA(((workItemNext) + 1), entityWeakRef, 4);
                        WeakRef.clear(entityWeakRef);
                        Memory.writeInt64(queryResult, 248, (Memory.readInt64(queryResult, 248) | 4096));
                        computedMetric = simd_scvtf(this.shotsFired);
                        computedMetricSeventh = Math.sin((computedMetric * 10.0), 10.0);
                        props = this.getProps();
                        computedMetricEighth = Memory.readFloat32(queryResult, 216) + (((computedMetricSeventh * Memory.readFloat32(props, 456)) * computedMetricNext) / computedMetricAlt);
                        Memory.writeFloat32(queryResult, 216, computedMetricEighth);
                        queryResultNext = Math.cos(computedMetricEighth);
                        queryResultAlt = Math.sin(computedMetricEighth);
                        Memory.writeFloat32(queryResult, 144, (queryResultNext * computedMetricAux));
                        Memory.writeFloat32(queryResult, 148, (-(queryResultAlt * computedMetricAux)));
                        Memory.writeInt32(queryResult, 152, 0);
                        queryResultAux = RandomGenerator.getGlobal();
                        computedMetricNinth = (((Memory.readInt64(queryResultAux, 4992) + 1) >> 4) * workItemExtra) >> 64;
                        computedMetricTenth = (((Memory.readInt64(queryResultAux, 4992) + 397) >> 4) * workItemExtra) >> 64;
                        computedMetricSlot11 = Memory.readInt64(queryResultAux + (((Memory.readInt64(queryResultAux, 4992) + 1) - ((computedMetricNinth >> 1) * workItemFifth)) << 3));
                        computedMetricSlot12 = Memory.readInt64(queryResultAux + (((Memory.readInt64(queryResultAux, 4992) + 397) - ((computedMetricTenth >> 1) * workItemFifth)) << 3));
                        workItemNinth = Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3)) & 18446744071562067968;
                        workItemTenth = (((-(computedMetricSlot11 & 1)) & workItemSixth) ^ computedMetricSlot12) ^ (((computedMetricSlot11 & 2147483646) | workItemNinth) >> 1);
                        Memory.writeInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3), workItemTenth);
                        Memory.writeInt64(queryResultAux, 4992, ((Memory.readInt64(queryResultAux, 4992) + 1) - ((computedMetricNinth >> 1) * workItemFifth)));
                        workItemSlot11 = ((Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3))) >> 11) & 4294967295;
                        workItemSlot12 = workItemSeventh & ((workItemSlot11 ^ Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3))) << 7);
                        workItemSlot13 = workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3)));
                        computedMetricSlot13 = ((workItemAux & (workItemSlot13 << 15)) ^ workItemSlot13) ^ (((workItemAux & (workItemSlot13 << 15)) ^ workItemSlot13) >> 18);
                        vl10_21_x = Memory.readFloat32(queryResult, 168) * ((((computedMetricSlot13 * computedMetricExtra) * computedMetricFifth) + 0.0) + 1.0);
                        vl10_22_y = Memory.readFloat32(queryResult, 172) * ((((computedMetricSlot13 * computedMetricExtra) * computedMetricFifth) + 0.0) + 1.0);
                        Memory.writeFloat32(queryResult, 168, vl10_21_x);
                        Memory.writeFloat32(queryResult, 172, vl10_22_y);
                        Memory.writeFloat32(queryResult, 176, (Memory.readFloat32(queryResult, 176) * ((((computedMetricSlot13 * computedMetricExtra) * computedMetricFifth) + 0.0) + 1.0)));
                        workItemNext = (workItemNext) + 1;
                    } while (workItemNext < 3);
                    this.shotsFired = this.shotsFired + 1;
                    workItem = localData + 1;
                } while (workItem < (workItemAlt));
            }
            Plant.getAnimRig(this.plant);
            queryResultExtra = Engine.executeHelperVariant292();
            if ((queryResultExtra & 1) == 0) {
                this.finishPlantFood();
            }
            queryResultFifth = WeakRef.clear((localDataNext + 8), localDataNext);
            result = queryResultFifth;
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let timeMgr = 0, workItem = 0;
        let entityWeakRef = 0;
        super.activatePlantFood();
        let props = this.getProps();
        workItem = Memory.readInt32(props, 452);
        timeMgr = WeakRef.resolve(this.plant.propertySheet);
        this.shotsPerSecond = workItem / Memory.readFloat32(timeMgr, 84);
        WeakRef.clear(entityWeakRef, (workItem / Memory.readFloat32(timeMgr, 84)), workItem);
        timeMgr = TimeManager.getInstance();
        this.startTime = BitUtils.toInt32Bits(timeMgr.curTime);
        this.shotsFired = 0;
        let propsNext = this.getProps();
        this.shotTotal = Memory.readInt32(propsNext, 452);
        return propsNext;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        this.plantfoodShouldFire = 0;
        return queryResult;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 11) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_special", 11);
            if (queryResult == 0) {
                queryResultNext = this.canFireAtTargetsInLane();
                if ((queryResultNext & 1) != 0) {
                    this.plantfoodShouldFire = 1;
                    return 1;
                }
            }
        }
        return 0;
    }

    static processBowlingBulbStep(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, EntityConditionTracker_Plant_PlantConditions.ClassDescriptor);
        Memory.writeInt64((zombie + 8), 0);
        workItemNext = zombie + 8;
        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (workItemAux != 0) {
                        if ((workItemAux & BitUtils.bitMask(63)) != 0) break stepGuard;
                        allocatedBuffer = Memory.allocate(workItemAux);
                        Memory.writeInt64(zombie, 8, allocatedBuffer);
                        Memory.writeInt64(zombie, 16, allocatedBuffer);
                        Memory.writeInt64(zombie, 24, (allocatedBuffer + workItemAux));
                        workItem = Memory.readInt64(target, 8);
                        workItemAlt = allocatedBuffer;
                        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
                        if ((Memory.readInt64(target, 16) - workItem) >= 1) {
                            Memory.copy(workItemAlt, workItem, workItemAux);
                            Memory.writeInt64(zombie, 16, (workItemAlt + workItemAux));
                        }
                    }
                    Memory.writeInt64((zombie + 32), 0);
                    Memory.writeInt64((zombie + 32) + 8, 0);
                    Memory.writeInt64((zombie + 32) + 16, 0);
                    result = target.gridCol - target.positionZ;
                    workItemAlt = zombie + 32;
                    if (result != 0) {
                        workItemExtra = result >> 4;
                        if ((workItemExtra >> 60) != 0) break stepGuardSecond;
                        allocatedBufferNext = Memory.allocate(result);
                        Memory.writeInt64(zombie, 32, allocatedBufferNext);
                        Memory.writeInt64(zombie, 40, allocatedBufferNext);
                        Memory.writeInt64(zombie, 48, (allocatedBufferNext + (workItemExtra << 4)));
                        workItem = target.positionZ;
                        workItemAux = allocatedBufferNext;
                        workItemExtra = target.gridCol - target.positionZ;
                        if ((target.gridCol - workItem) >= 1) {
                            Memory.copy(workItemAux, workItem, workItemExtra);
                            Memory.writeInt64(zombie, 40, (workItemAux + workItemExtra));
                        }
                    }
                    Memory.writeInt64((zombie + 80), 0);
                    Memory.writeInt64((zombie + 80) + 8, 0);
                    Memory.writeInt64((zombie + 80) + 16, 0);
                    Memory.writeInt32((zombie + 80) - 8, (target.maxBaseHealth));
                    Memory.writeBlock128((zombie + 80) - 24, Memory.readBlock128(target + 56));
                    workItemAux = zombie + 80;
                    workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                    if (workItemFifth != 0) {
                        if ((workItemFifth & BitUtils.bitMask(63)) != 0) break stepGuardThird;
                        allocatedBufferAlt = Memory.allocate(workItemFifth);
                        Memory.writeInt64(zombie, 80, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 88, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 96, (allocatedBufferAlt + workItemFifth));
                        workItem = Memory.readInt64(target, 80);
                        workItemExtra = allocatedBufferAlt;
                        workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                        if ((target.renderScale - workItem) >= 1) {
                            Memory.copy(workItemExtra, workItem, workItemFifth);
                            Memory.writeInt64(zombie, 88, (workItemExtra + workItemFifth));
                        }
                    }
                    StringUtils.copy((zombie + 104), (target + 104));
                    StringUtils.copy((zombie + 120), (target + 120));
                    WeakRef.initEmpty(zombie + 136);
                    queryResult = WeakRef.copyAssign((zombie + 136), (target + 136));
                    return queryResult;
                }
                RuntimeError.throwLengthError(zombie);
            }
            RuntimeError.throwLengthError(workItemAlt);
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    static processShineVineStep(zombie, target, context) {
        let workItemFifth = 0, workItemSixth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0;
        let result = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        computedMetricNext = workItemFifth;
        computedMetricAlt = workItemSixth;
        workItemNext = target;
        shouldJumpFirst = false;
        shouldJumpSecond = false;
        if (computedMetricNext != -1) {
            if ((computedMetricAlt) == -1) {
                computedMetricAlt = Math.floor((Memory.readFloat32(context, 4) + -160.0) / 76.0);
            }
            localData = -100;
            localDataSeventh = localData;
            localDataNext = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
            localDataAlt = 0;
            localDataEighth = 1;
            localDataAux = 0;
            localDataExtra = 0;
            Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, PlantXShot.staticDescriptorPrimary));
            localDataNinth = PlantXShot.staticDescriptorSecondary;
            Engine.executeHelperVariant194((localDataNext + 8), localDataFifth, localDataNext);
            localDataSeventh = computedMetric;
            localDataEighth = 1;
            Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, PlantXShot.staticDescriptorTertiary));
            localDataNinth = PlantXShot.staticDescriptorFourth;
            workItem = localDataAux;
            workItemAlt = localDataNext + 8;
            workItemAux = localDataFifth;
            workItemExtra = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
            if (workItem == localDataExtra) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemAux + 8) + 12));
                Memory.writeInt64(workItem, (workItemExtra + 16));
                Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemAux + 8));
                Memory.writeInt64(workItem, 40, localDataNinth);
                localDataAux = localDataAux + 48;
            }
        } else {
            computedMetricNext = Math.floor((Memory.readFloat32(context, 4) + -160.0) / 76.0);
            if ((computedMetricAlt) != -1) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                computedMetricAlt = Math.floor((Memory.readFloat32(context, 4) + -160.0) / 76.0);
                shouldJumpSecond = true;
            }
        }
        let queryResultNext = Engine.executeHelperVariant189(zombie, (workItemNext), localDataNext);
        localDataNext = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResultNext;
        if (zombie != 0) {
            if (workItemNext != zombie) {
                do {
                    (workItemNext - 48).destroy();
                    workItemNext = workItemNext - 48;
                } while (zombie != workItemNext);
                result = localDataAlt;
                queryResult = Memory.release(result);
                return queryResult;
            }
            result = zombie;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("XShotProps", 464);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantXShot", 64);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<XShotProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processPOPANIMEFFECTSROTORUTABAGA(target, context, options) {
        let computedMetricSlot15 = 0, queryResult = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0, resolvedEntityAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0;
        let computedMetricTenth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, this.plant.propertySheet);
        workItemNext = context;
        resolvedEntity = options;
        resolvedEntityNext = this;
        workItemAlt = target;
        computedMetricAlt = Memory.readFloat32(this.plant + 24);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefExtra);
        let computedMetricSlot11 = Memory.readFloat32((Memory.readInt64(resolvedEntityAlt, 152) + (workItemAlt * 120)) + 112);
        WeakRef.clear(entityWeakRefExtra);
        computedMetricAux = Memory.readFloat32(this.plant + 28);
        computedMetricExtra = computedMetricSlot11;
        computedMetricFifth = Memory.readFloat32(this.plant + 152);
        resolvedEntityAlt = WeakRef.resolve(this.plant.propertySheet);
        let props = this.getProps();
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, context);
        let computedMetricSlot12 = Memory.readFloat32((Memory.readInt64(resolvedEntityAlt, 152) + (workItemAlt * 120)) + 116) * Memory.readFloat32(this.plant + 152);
        let computedMetricSlot13 = Board.spawnProjectileByType(board, entityWeakRefAux, this.plant, (computedMetricAlt + (computedMetricExtra * computedMetricFifth)), (computedMetricAux + computedMetricSlot12), (Memory.readFloat32(props, 460) * Memory.readFloat32(this.plant + 152)));
        WeakRef.clear(entityWeakRefAux);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.plant.propertySheet);
        workItemNext = computedMetricSlot13;
        workItemAux = workItemAlt;
        computedMetricAlt = computedMetricAlt + (computedMetricExtra * computedMetricFifth);
        computedMetricAux = computedMetricAux + computedMetricSlot12;
        computedMetricExtra = Memory.readFloat32(props, 460) * Memory.readFloat32(this.plant + 152);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
        let computedMetricSlot14 = Memory.readFloat32((Memory.readInt64(resolvedEntityAlt, 152) + (resolvedEntity * 120)) + 44);
        PlantXShot.processBowlingBulbStep(localData, this.plant.conditionTracker);
        localData = PlantConditionTracker.ClassDescriptor;
        workItem = PlantConditionTracker.ClassDescriptor;
        computedMetricFifth = computedMetricSlot14;
        if ((Memory.readUint8(localDataSixth)) != 0) {
            localData.registerOrSerializeFields();
            Memory.writeUint8(localDataSixth, 0);
        }
        computedMetric = simd_scvtf(computedMetricFifth);
        localData = EntityConditionTracker_Plant_PlantConditions.ClassDescriptor;
        WeakRef.clear((localData + 136), computedMetric, Memory.readFloat32(localDataFifth));
        result = localDataSixth;
        computedMetricFifth = Memory.readFloat32(localDataFifth) * computedMetric;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        resolvedEntityAlt = computedMetricFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            Memory.release(result);
        }
        WeakRef.clear(entityWeakRefAlt);
        if ((resolvedEntityAlt) != 0) {
            Memory.writeFloat32(workItemNext, 236, resolvedEntityAlt);
        }
        computedMetric = 0.0;
        if (workItemAlt <= 3) {
            computedMetric = Memory.readFloat32(PlantXShot.staticDescriptorPrimary + (workItemAux << 2));
        }
        Memory.writeFloat32(workItemNext, 216, (computedMetric / 180.0));
        WeakRef.initEmpty(entityWeakRefNext, computedMetric, 180.0);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
        computedMetricFifth = computedMetric / 180.0;
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        computedMetricSixth = Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152) + (resolvedEntity * 120)) + 52);
        if (computedMetricSixth != 0.0) {
            computedMetricSlot15 = (Memory.readFloat32((workItemNext + 152) - 8) * Memory.readFloat32((workItemNext + 152) - 8)) + (Memory.readFloat32((workItemNext + 152) - 4) * Memory.readFloat32((workItemNext + 152) - 4));
            resolvedEntity = workItemNext + 152;
            computedMetric = Math.sqrt(computedMetricSlot15 + (Memory.readFloat32(workItemNext, 152) * Memory.readFloat32(workItemNext, 152)));
            computedMetricNext = computedMetricSlot15 + (Memory.readFloat32(workItemNext, 152) * Memory.readFloat32(workItemNext, 152));
            computedMetricSeventh = Memory.readFloat32(workItemNext, 152);
            computedMetricEighth = Memory.readFloat32((workItemNext + 152) - 8);
            computedMetricNinth = Memory.readFloat32((workItemNext + 152) - 4);
            if (StreamRuntime.flushOverflow(Math.sqrt(computedMetricSlot15 + (Memory.readFloat32(resolvedEntity) * Memory.readFloat32(resolvedEntity))), Math.sqrt(computedMetricSlot15 + (Memory.readFloat32(resolvedEntity) * Memory.readFloat32(resolvedEntity))))) {
                queryResult = Math.sqrt(computedMetricTenth);
                computedMetric = queryResult;
            }
            Memory.writeFloat32(workItemNext, 144, (computedMetricEighth * (computedMetricSixth / computedMetric)));
            Memory.writeFloat32(workItemNext, 148, (computedMetricNinth * (computedMetricSixth / computedMetric)));
            Memory.writeFloat32(workItemNext, 152, (computedMetricSeventh * (computedMetricSixth / computedMetric)));
        } else {
            resolvedEntity = workItemNext + 152;
        }
        let queryResultNext = Math.cos(Memory.readFloat32(workItemNext, 216));
        let queryResultAlt = Math.sin(Memory.readFloat32(workItemNext, 216), Memory.readFloat32(workItemNext, 216));
        Memory.writeFloat32(workItemNext, 144, (queryResultNext * 223.6068));
        Memory.writeFloat32(workItemNext, 148, (-(queryResultAlt * 223.6068)));
        Memory.writeInt32(resolvedEntity, 0);
        let boardNext = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultAux = Board.spawnEffectPopAnim(boardNext, rtClass);
        Memory.writeFloat32(localData, computedMetricAlt);
        Memory.writeFloat32(localDataNext, (computedMetricAux - computedMetricExtra));
        localDataAlt = 0;
        let queryResultExtra = workItemNext.enterHelpedBoostState();
        EffectPopAnim.setPosition3D(queryResultAux, localData, (queryResultExtra + 1));
        let allocatedBuffer = Memory.allocate(48);
        localDataAux = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localData, "POPANIM_EFFECTS_T_ROTORUTABAGA_MUZZLE_BURST");
        resolvedEntityNext = queryResultFifth;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        PlantXShot.processJackOLanternStepVariant16(resolvedEntity, (computedMetricFifth + 2.3561945));
        EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return workItemNext;
    }

    processXShotStep(target, outResult) {
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0, rtClassNext = 0, isMatchNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItemNext = Memory.readInt64(target);
        workItemAlt = Memory.readInt64(target, 8);
        if (workItemNext != workItemAlt) {
            do {
                workItem = Memory.readInt64(workItemNext);
                if (workItem == 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItem + 8));
                    WeakRef.initEmpty(outResult);
                    WeakRef.copyAssign(outResult, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                rtClass = Zombie.getStaticClass();
                isMatch = workItem.isInstanceOf(rtClass);
                stepGuard: {
                    if ((isMatch & 1) != 0) {
                        queryResultNext = Engine.executeHelperVariant398(workItem, 10753, this.plant);
                        if ((queryResultNext & 1) != 0) break stepGuard;
                    }
                    rtClassNext = GridItem.getStaticClass();
                    isMatchNext = workItem.isInstanceOf(rtClassNext);
                    if ((isMatchNext & 1) == 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (workItem + 8));
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    queryResultAlt = workItem.playSleepOrDisableAnim();
                    if ((queryResultAlt & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (workItem + 8));
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static processJackOLanternStepVariant16(zombie, duration) {
        Memory.writeFloat32(zombie, 232, duration);
        return Engine.executeHelperVariant539(zombie);
    }

}
