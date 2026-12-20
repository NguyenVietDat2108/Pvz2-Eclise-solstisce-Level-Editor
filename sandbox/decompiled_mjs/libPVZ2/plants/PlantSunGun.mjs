/**
 * PlantSunGun extends PlantFramework
 * Hierarchy: PlantSunGun -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSunGun extends PlantFramework {
    constructor() {
        super();
        this.SunGunState = null;
        this.sunsClaimed = null;
        this.sunCurrencyClaimed = null;
        this.sunCurrencyCollected = null;
        this.pulledEntities = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantSunGun._cachedRtClass) {
            PlantSunGun._cachedRtClass = RtClass.create("PlantSunGun", PlantFramework.getStaticClass());
            PlantSunGun.registerReflection();
        }
        return PlantSunGun._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantSunGun.ClassDescriptor;
        workItem = this.pulledEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 24);
                    entityWeakRef = entityWeakRef - 24;
                } while (workItem != entityWeakRef);
                result = this.pulledEntities;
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
        this.classDescriptor = PlantSunGun.ClassDescriptor;
        workItem = this.pulledEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 24);
                    entityWeakRef = entityWeakRef - 24;
                } while (workItem != entityWeakRef);
                result = this.pulledEntities;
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
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.sunsClaimed = 0;
        this.sunCurrencyClaimed = 0;
        let queryResult = this.getStaticClassVariant2();
        let queryResultNext = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), queryResult);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        queryResultNext.getZombieEatSound(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        this.SunGunState = 0;
        let queryResultAlt = this.startAnimStoppedCallback(0, 1);
        return queryResultAlt;
    }

    executeMeleeOrSpecialAction() {
        return this.startAnimStoppedCallback(this.SunGunState, 2);
    }

    canActivatePlantFood() {
        return 0;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, rtClass = 0, isMatch = 0, computedMetricEighth = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, elapsedDuration = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let workItemFifth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            if (workItemFifth == 12) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "throw_object", 12);
                if (queryResult == 0) break stepGuard;
            }
            return 0;
        }
        computedMetric = Memory.readFloat32(this.plant + 24);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.plant.propertySheet);
        let workItemSixth = resolvedEntity;
        computedMetricNext = Memory.readFloat32(this.plant + 28);
        computedMetricAlt = Memory.readFloat32((Memory.readInt64(workItemSixth, 152)) + 112);
        computedMetricAux = Memory.readFloat32(this.plant + 152);
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.plant.propertySheet);
        let workItemSeventh = resolvedEntity;
        computedMetricExtra = Memory.readFloat32((Memory.readInt64(workItemSeventh, 152)) + 116);
        computedMetricFifth = Memory.readFloat32(this.plant + 152);
        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(resolvedEntity, 152) + 8));
        WeakRef.clear(entityWeakRefAux);
        workItemNext = this.sunCurrencyCollected;
        if (workItemNext >= 1) {
            workItemAux = (workItemNext) + 50;
            workItemExtra = engine.app;
            computedMetric = computedMetric + (computedMetricAlt * computedMetricAux);
            computedMetricNext = computedMetricNext + (computedMetricExtra * computedMetricFifth);
            computedMetricAux = 3.1415927;
            computedMetricExtra = 180.0;
            computedMetricFifth = 500.0;
            computedMetricSixth = -500.0;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), entityWeakRef, this.plant, computedMetricSeventh, elapsedDuration, 0.0);
                WeakRef.clear(entityWeakRef);
                workItemAlt = queryResultNext;
                resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
                if (workItemAlt != 0) {
                    rtClass = PlantSunGun.getStaticClass();
                    isMatch = workItemAlt.isInstanceOf(rtClass);
                    workItemAlt = ((isMatch & 1) != 0) ? workItemAlt : 0;
                }
                computedMetricEighth = Engine.executeHelperVariant701((0.0 - ((Memory.readFloat32(workItemAlt, 452) * computedMetricAux) / computedMetricExtra)), ((Memory.readFloat32(workItemAlt, 452) * computedMetricAux) / computedMetricExtra));
                queryResultAlt = Math.cos(computedMetricEighth);
                queryResultAux = Math.sin(computedMetricEighth);
                Memory.writeFloat32(resolvedEntity, 144, (queryResultAlt * computedMetricFifth));
                Memory.writeFloat32(resolvedEntity, 148, (queryResultAux * computedMetricSixth));
                Memory.writeInt32(resolvedEntity, 152, 0);
                workItemAux = (workItemAux) - 50;
            } while (workItemAux > 50);
        }
        WeakRef.clear(entityWeakRefNext);
        return 0;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResult = 0, workItemFifth = 0, queryResultNext = 0, workItemSeventh = 0, queryResultAlt = 0, workItemNinth = 0, queryResultAux = 0, queryResultExtra = 0, workItemSlot11 = 0, queryResultFifth = 0;
        let computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Plant.getAnimRig(this.plant);
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemNext = Memory.readUint8(target);
        workItemAlt = (Memory.readUint8(target)) >> 1;
        stepGuard: {
            if (workItemExtra == 12) {
                if (((workItemNext) & 1) == 0) {
                    if ((Memory.readUint8(target, 1)) != 112) break stepGuard;
                    workItemNext = target + 2;
                    workItemAlt = 1 - workItemAlt;
                    workItemAux = "plantfood_on" | 2;
                    do {
                        if (workItemAlt == 0) {
                            workItem = this.SunGunState;
                            if (workItem != -1) {
                            this.startAnimStoppedCallback(workItem, 3);
                            }
                            this.SunGunState = 1;
                            workItem = 1;
                            workItemNext = this.classDescriptor;
                            queryResult = this.startAnimStoppedCallback(workItem, 1);
                            return queryResult;
                        }
                        workItemFifth = (Memory.readUint8(workItemNext)) == (Memory.readUint8(workItemAux));
                        workItemNext = workItemNext + 1;
                        workItemAlt = workItemAlt + 1;
                        workItemAux = workItemAux + 1;
                    } while (workItemFifth);
                    break stepGuard;
                }
                queryResultNext = Memory.compare(Memory.readInt64(target, 16), (computedMetric | 1), 12, computedMetric);
                if (queryResultNext == 0) {
                    workItem = this.SunGunState;
                    if (workItem != -1) {
                    this.startAnimStoppedCallback(workItem, 3);
                    }
                    this.SunGunState = 1;
                    workItem = 1;
                    workItemNext = this.classDescriptor;
                    queryResult = this.startAnimStoppedCallback(workItem, 1);
                    return queryResult;
                }
            }
        }
        Plant.getAnimRig(this.plant);
        computedMetricNext = "plantfood_collection";
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemNext = Memory.readUint8(target);
        workItemAlt = (Memory.readUint8(target)) >> 1;
        stepGuardSecond: {
            if (workItemSixth == 20) {
                if (((workItemNext) & 1) == 0) {
                    if ((Memory.readUint8(target, 1)) != 112) break stepGuardSecond;
                    workItemNext = target + 2;
                    workItemAlt = 1 - workItemAlt;
                    workItemAux = computedMetric | 2;
                    do {
                        if (workItemAlt == 0) {
                            workItem = this.SunGunState;
                            if (workItem != -1) {
                            this.startAnimStoppedCallback(workItem, 3);
                            }
                            this.SunGunState = 2;
                            workItem = 2;
                            workItemNext = this.classDescriptor;
                            queryResult = this.startAnimStoppedCallback(workItem, 1);
                            return queryResult;
                        }
                        workItemSeventh = (Memory.readUint8(workItemNext)) == (Memory.readUint8(workItemAux));
                        workItemNext = workItemNext + 1;
                        workItemAlt = workItemAlt + 1;
                        workItemAux = workItemAux + 1;
                    } while (workItemSeventh);
                    break stepGuardSecond;
                }
                queryResultAlt = Memory.compare(Memory.readInt64(target, 16), (computedMetric | 1), 20, computedMetric);
                if (queryResultAlt == 0) {
                    workItem = this.SunGunState;
                    if (workItem != -1) {
                    this.startAnimStoppedCallback(workItem, 3);
                    }
                    this.SunGunState = 2;
                    workItem = 2;
                    workItemNext = this.classDescriptor;
                    queryResult = this.startAnimStoppedCallback(workItem, 1);
                    return queryResult;
                }
            }
        }
        Plant.getAnimRig(this.plant);
        computedMetricNext = "plantfood";
        let workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItemNext = Memory.readUint8(target);
        workItemAlt = (Memory.readUint8(target)) >> 1;
        stepGuardThird: {
            if (workItemEighth == 9) {
                if (((workItemNext) & 1) == 0) {
                    if ((Memory.readUint8(target, 1)) != 112) break stepGuardThird;
                    workItemNext = target + 2;
                    workItemAlt = 1 - workItemAlt;
                    workItemAux = computedMetric | 2;
                    do {
                        if (workItemAlt == 0) {
                            workItem = this.SunGunState;
                            if (workItem != -1) {
                            this.startAnimStoppedCallback(workItem, 3);
                            }
                            this.SunGunState = 3;
                            workItem = 3;
                            workItemNext = this.classDescriptor;
                            queryResult = this.startAnimStoppedCallback(workItem, 1);
                            return queryResult;
                        }
                        workItemNinth = (Memory.readUint8(workItemNext)) == (Memory.readUint8(workItemAux));
                        workItemNext = workItemNext + 1;
                        workItemAlt = workItemAlt + 1;
                        workItemAux = workItemAux + 1;
                    } while (workItemNinth);
                    break stepGuardThird;
                }
                queryResultAux = Memory.compare(Memory.readInt64(target, 16), (computedMetric | 1), 9, computedMetric);
                if (queryResultAux == 0) {
                    workItem = this.SunGunState;
                    if (workItem != -1) {
                    this.startAnimStoppedCallback(workItem, 3);
                    }
                    this.SunGunState = 3;
                    workItem = 3;
                    workItemNext = this.classDescriptor;
                    queryResult = this.startAnimStoppedCallback(workItem, 1);
                    return queryResult;
                }
            }
        }
        let animRig = Plant.getAnimRig(this.plant);
        computedMetricNext = "plantfood_off";
        let workItemTenth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = animRig;
        workItemNext = Memory.readUint8(target);
        workItemAlt = (Memory.readUint8(target)) >> 1;
        if (workItemTenth == 13) {
            if (((workItemNext) & 1) == 0) {
                if ((Memory.readUint8(target, 1)) != 112) return result;
                workItemNext = target + 2;
                workItemAlt = 1 - workItemAlt;
                workItemAux = computedMetric | 2;
                do {
                    if (workItemAlt == 0) {
                        queryResultExtra = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                        return queryResultExtra;
                    }
                    workItemSlot11 = (Memory.readUint8(workItemNext)) == (Memory.readUint8(workItemAux));
                    workItemNext = workItemNext + 1;
                    workItemAlt = workItemAlt + 1;
                    workItemAux = workItemAux + 1;
                } while (workItemSlot11);
                return result;
            }
            queryResultFifth = Memory.compare(Memory.readInt64(target, 16), (computedMetric | 1), 13, computedMetric);
            result = queryResultFifth;
            if (result == 0) {
                queryResultExtra = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                result = queryResultExtra;
            }
        }
        return result;
        if (workItem != -1) {
            this.startAnimStoppedCallback(workItem, 3);
        }
        this.SunGunState = 1;
        workItem = 1;
        workItemNext = this.classDescriptor;
        queryResult = this.startAnimStoppedCallback(workItem, 1);
        return queryResult;
        if (workItem != -1) {
            this.startAnimStoppedCallback(workItem, 3);
        }
        this.SunGunState = 2;
        workItem = 2;
        workItemNext = this.classDescriptor;
        queryResult = this.startAnimStoppedCallback(workItem, 1);
        return queryResult;
        if (workItem != -1) {
            this.startAnimStoppedCallback(workItem, 3);
        }
        this.SunGunState = 3;
        workItem = 3;
        workItemNext = this.classDescriptor;
        queryResult = this.startAnimStoppedCallback(workItem, 1);
        return queryResult;
    }

    startAnimStoppedCallback(target, context) {
        let computedMetric = 0, animRig = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, animRigNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, animRigAlt = 0;
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, animRigAux = 0, queryResultNinth = 0, queryResultSlot11 = 0, computedMetricNext = 0, entityWeakRefSlot11 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, entityWeakRefTenth = 0;
        result = this;
        workItem = target;
        workItemNext = context;
        workItemAlt = this;
        stepGuard: {
            stepGuardThird: {
                stepGuardSecond: {
                    if (workItem <= 3) {
                        computedMetric = workItem;
                        if (!(computedMetric == 0)) {
                            if (computedMetric == 1) break stepGuard;
                            if (computedMetric == 2) break stepGuardSecond;
                            if (computedMetric == 3) break stepGuardThird;
                            return result;
                        }
                        if ((workItemNext) != 2) {
                            if ((workItemNext) != 1) return result;
                            animRig = Plant.getAnimRig(this.plant);
                            WeakRef.initEmpty(entityWeakRefSixth);
                            WeakRef.copyAssign(entityWeakRefSixth, this.plant.thisPtr);
                            WeakRef.copy(entityWeakRefSeventh, entityWeakRefSixth);
                            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefSeventh, "onAnimStoppedCallback");
                            PlantSunGun.processPlantfoodOn(animRig, entityWeakRefAlt);
                            WeakRef.clear(entityWeakRefAlt);
                            WeakRef.clear(entityWeakRefSeventh);
                            queryResult = WeakRef.clear(entityWeakRefSixth);
                            return queryResult;
                        }
                        Plant.getAnimRig(this.plant);
                        queryResultNext = Engine.executeHelperVariant292();
                        result = queryResultNext;
                        if ((result & 1) == 0) {
                            workItem = this.SunGunState;
                            if (workItem != -1) {
                                this.startAnimStoppedCallback(workItem, 3);
                            }
                            this.SunGunState = 1;
                            queryResultAlt = this.startAnimStoppedCallback(1, 1);
                            result = queryResultAlt;
                        }
                    }
                    return result;
                }
                if ((workItemNext) != 2) {
                    if ((workItemNext) != 1) return result;
                    animRigNext = Plant.getAnimRig(this.plant);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                    WeakRef.copy(entityWeakRefAux, entityWeakRef);
                    computedMetricNext = "onAnimStoppedCallback";
                    PopAnimRig.bindCallbackDelegate(entityWeakRefTenth, entityWeakRefAux, computedMetricNext);
                    PlantSunGun.processPlantfood(animRigNext, entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefAux);
                    queryResultAux = WeakRef.clear(entityWeakRef);
                    return queryResultAux;
                }
                Plant.getAnimRig(this.plant);
                queryResultExtra = Engine.executeHelperVariant292();
                result = queryResultExtra;
                if ((result & 1) == 0) {
                    workItem = this.SunGunState;
                    if (workItem != -1) {
                        this.startAnimStoppedCallback(workItem, 3);
                    }
                    this.SunGunState = 3;
                    queryResultFifth = this.startAnimStoppedCallback(3, 1);
                    result = queryResultFifth;
                }
                return result;
            }
            if ((workItemNext) != 2) {
                if ((workItemNext) != 1) return result;
                animRigAlt = Plant.getAnimRig(this.plant);
                WeakRef.initEmpty("onAnimStoppedCallback");
                WeakRef.copyAssign(entityWeakRefSlot11, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefNinth, entityWeakRefSlot11);
                computedMetricNext = "onAnimStoppedCallback";
                PopAnimRig.bindCallbackDelegate(entityWeakRefEighth, entityWeakRefNinth, computedMetricNext);
                PlantSunGun.processPlantfoodOff(animRigAlt, entityWeakRefEighth);
                WeakRef.clear(entityWeakRefEighth);
                WeakRef.clear(entityWeakRefNinth);
                queryResultSixth = WeakRef.clear(entityWeakRefSlot11);
                return queryResultSixth;
            }
            Plant.getAnimRig(this.plant);
            queryResultSeventh = Engine.executeHelperVariant292();
            result = queryResultSeventh;
            if ((result & 1) == 0) {
                queryResultEighth = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                result = queryResultEighth;
            }
            return result;
        }
        if ((workItemNext) != 2) {
            if ((workItemNext) != 1) return result;
            animRigAux = Plant.getAnimRig(this.plant);
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
            computedMetricNext = "onAnimStoppedCallback";
            PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefFifth, computedMetricNext);
            PlantSunGun.processPlantfoodCollection(animRigAux, entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRefFifth);
            queryResultNinth = WeakRef.clear(entityWeakRefExtra);
            return queryResultNinth;
        }
        Plant.getAnimRig(this.plant);
        let queryResultTenth = Engine.executeHelperVariant292();
        result = queryResultTenth;
        if ((result & 1) == 0) {
            workItem = this.SunGunState;
            if (workItem != -1) {
                this.startAnimStoppedCallback(workItem, 3);
            }
            this.SunGunState = 2;
            queryResultSlot11 = this.startAnimStoppedCallback(2, 1);
            result = queryResultSlot11;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSunGun.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSunGun.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSunGun.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SunGunProps", workItem, SunGunProps.createInstance);
            PlantSunGun.registerReflection();
            result = Memory.readInt64(PlantSunGun.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunGunProps", 456);
        }
    }

    static processRedStingerStep(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, randomUnit = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemExtra = 0;
        let workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0;
        let computedMetricSlot13 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, queryResultSeventh = 0;
        let queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, workItemAux = 0, computedMetricNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.copyAssign(zombie + 96);
        workItemAux = zombie + 96;
        resolvedEntity = WeakRef.resolve(zombie + 96);
        Memory.writeInt64(zombie, 88, resolvedEntity);
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(workItemAux);
            Memory.writeInt64(zombie, 88, resolvedEntity);
        }
        Memory.writeInt64(zombie, 248, Memory.readInt64(resolvedEntity, 80));
        Memory.writeInt32(zombie, 236, (resolvedEntity.velocityZ));
        result = zombie + 256;
        if (result != (resolvedEntity + 560)) {
            Engine.executeHelperVariant147(result, resolvedEntity.typeDefinitionRef, Memory.readInt64(resolvedEntity, 568));
        }
        Memory.writeInt64(zombie, 240, resolvedEntity.renderScale);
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
                    computedMetricNext = zombie.renderScale;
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
                    WeakRef.copyAssign((zombie + 200), entityWeakRefAux);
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
                        Memory.writeFloat32(zombie, 212, (Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt));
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
                        Memory.writeFloat32(zombie, 224, (Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth));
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
                        Memory.writeFloat32(zombie, 216, (Memory.readFloat32(resolvedEntity, 200) + computedMetricSlot14));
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
                                        computedMetricSlot15 = zombie.playSleepOrDisableAnim(0, 0.0, 0.0);
                                        result = computedMetricSlot15;
                                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                        Memory.writeInt32(zombie, 284, workItemAlt);
                                        return result;
                                    }
                                }
                                enterBranchStep15 = false;
                                Engine.executeHelperVariant468(entityWeakRefNext);
                                queryResultAlt = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                workItemAux = queryResultAlt;
                                computedMetricNext = Memory.readInt64((Memory.readInt64(zombie)) + 416);
                                if ((isMatchNext & 1) != 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(zombie, 284, workItemAlt);
                                    return result;
                                }
                                queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultSeventh = ObjectIdManager.getTable(workItemAux, queryResultExtra);
                                result = queryResultSeventh;
                                if (result == 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(zombie, 284, workItemAlt);
                                    return result;
                                }
                                queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                workItemAux = queryResultEighth;
                                WeakRef.clear(entityWeakRefAlt);
                                FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                queryResultAux = WeakRef.clear(entityWeakRefNext);
                                result = queryResultAux;
                                workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                Memory.writeInt32(zombie, 284, workItemAlt);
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
                        computedMetricSlot15 = zombie.playSleepOrDisableAnim(0, 0.0, 0.0);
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
                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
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
                        Memory.writeInt32(zombie, 284, workItemAlt);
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
                Memory.writeInt64(zombie, 88, computedMetricNext);
            }
            skipSectionThird = false;
            Projectile.processIMAGEMISSINGIMAGE((computedMetricNext + 328), entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.copyAssign((zombie + 200), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            continue repeatStep19;
            break;
        }
    }

    static processRedStingerStepSecondary(zombie) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let props = Projectile.getPropertySheet(zombie);
        let queryResult = ZombieBeachFisherman.processBeachFishermanStepVariant10(props, (props + 120));
        Memory.writeFloat32(zombie, 144, queryResult);
        Memory.writeFloat32(zombie, 148, computedMetric);
        Memory.writeFloat32(zombie, 152, computedMetricNext);
        let queryResultNext = ZombieBeachFisherman.processBeachFishermanStepVariant10(queryResult, (props + 144));
        Memory.writeFloat32(zombie, 156, queryResultNext);
        Memory.writeFloat32(zombie, 160, computedMetric);
        Memory.writeFloat32(zombie, 164, computedMetricNext);
        let queryResultAlt = ZombieBeachFisherman.processBeachFishermanStepVariant10(queryResultNext, (props + 168));
        Memory.writeFloat32(zombie, 168, queryResultAlt);
        Memory.writeFloat32(zombie, 172, computedMetric);
        Memory.writeFloat32(zombie, 176, computedMetricNext);
        let propsNext = Projectile.getPropertySheet(zombie);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricAlt = (Memory.readFloat32(propsNext, 204) - Memory.readFloat32(propsNext, 200)) * randomUnit;
        Memory.writeFloat32(zombie, 220, (Memory.readFloat32(propsNext, 200) + computedMetricAlt));
        let computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(propsNext, 200) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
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
        let computedMetricEighth = (Memory.readFloat32(props, 204) - Memory.readFloat32(props, 200)) * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(zombie, 216, (Memory.readFloat32(props, 200) + computedMetricEighth));
        let computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(props, 200) + computedMetricEighth), computedMetricEighth, (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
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
        let computedMetricSlot14 = (Memory.readFloat32(props, 212) - Memory.readFloat32(props, 208)) * (((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(zombie, 224, (Memory.readFloat32(props, 208) + computedMetricSlot14));
        return computedMetricNinth;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSunGun", 56);
        }
    }

    static processPlantfoodOn(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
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
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, "plantfood_on", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return (workItemNext) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processPlantfoodCollection(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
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
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, "plantfood_collection", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return (workItemNext) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processPlantfood(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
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
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, "plantfood", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return (workItemNext) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processPlantfoodOff(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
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
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, "plantfood_off", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return (workItemNext) != -1;
            }
        }
        RuntimeError.throwLengthError();
    }

    static getStaticClassVariant2() {
        if (!ZombieRaSubSystem._cachedRtClass) {
            ZombieRaSubSystem._cachedRtClass = RtClass.create("ZombieRaSubSystem", PlantFramework.getStaticClass());
            ZombieRaSubSystem.registerReflection();
        }
        return ZombieRaSubSystem._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunOwnerLink", 24);
        }
    }

}
