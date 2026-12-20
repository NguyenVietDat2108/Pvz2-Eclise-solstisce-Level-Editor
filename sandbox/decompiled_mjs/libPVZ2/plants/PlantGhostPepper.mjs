/**
 * PlantGhostPepper extends PlantFramework
 * Hierarchy: PlantGhostPepper -> PlantFramework -> RtObject
 */
"use strict";

export class PlantGhostPepper extends PlantFramework {
    constructor() {
        super();
        this.lastAttackTime = 0.0;
        this.deathTime = 0.0;
        this.attackFog = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantGhostPepper._cachedRtClass) {
            PlantGhostPepper._cachedRtClass = RtClass.create("PlantGhostPepper", PlantFramework.getStaticClass());
            PlantGhostPepper.registerReflection();
        }
        return PlantGhostPepper._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantGhostPepper.ClassDescriptor;
        workItem = this.attackFog;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.attackFog;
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
        this.classDescriptor = PlantGhostPepper.ClassDescriptor;
        workItem = this.attackFog;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.attackFog;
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
        let queryResult = 0;
        let result = 0, workItem = 0;
        result = this;
        workItem = Memory.readInt32(this.plant + 156);
        if ((Memory.readInt32(result.plant + 156)) != 10) {
            if ((workItem) == 13) {
                this.processAttackEnd();
                queryResult = this.canFireAtTargetsInLane();
                result = queryResult;
                if ((result & 1) != 0) {
                    this.deathTime = Number.MAX_VALUE;
                }
            }
            Memory.writeInt32(this.plant + 156, 10);
        }
        this.deathTime = Number.MAX_VALUE;
        return result;
    }

    setupPlantProperties() {
        return BoardEntity.computeRenderOrder(409000, Memory.readInt32(this.plant + 184), (800.0 - Memory.readFloat32(this.plant + 24)), (800.0 - Memory.readFloat32(this.plant + 24)), Memory.readFloat32(this.plant + 24));
    }

    onPlantStateEntered() {
        let audioMgr = 0;
        PlantGhostPepper.processAttackEnd();
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return AudioSystem.playEvent(audioMgr, "Play_Plant_GhostPepper_Attack_Stop_Loop", 0);
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, queryResultNext = 0, props = 0, computedMetricAlt = 0, computedMetricAux = 0, animRigNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0;
        workItemNext = this;
        workItemAlt = engine.app;
        if ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472)) + 224)) == 5) {
            queryResult = Plant.getBaseAttackDamage(this.plant);
            if ((queryResult & 1) == 0) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime >= this.deathTime) {
                    this.startAnimStoppedCallback(16);
                    Memory.writeUint8(this.plant + 297, 1);
                }
            }
        }
        workItem = Memory.readInt32(this.plant + 156);
        stepGuard: {
            if (workItem != 13) {
                if ((workItem) != 10) break stepGuard;
                queryResultNext = PlantGhostPepper.processBonkchoyStep(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472));
                if ((queryResultNext & 1) != 0) break stepGuard;
                this.processGhostPepperStepSecondary();
            } else {
                this.processGhostPepperStepTertiary();
            }
        }
        let animRig = Plant.getAnimRig(this.plant);
        Engine.executeHelperVariant775(localData, 255, 255, 255, 255);
        let queryResultAlt = Engine.executeHelperVariant301(animRig, localData);
        result = queryResultAlt;
        computedMetricNext = this.deathTime;
        if (computedMetricNext < Number.MAX_VALUE) {
            timeMgr = TimeManager.getInstance();
            props = this.getProps(timeMgr.curTime);
            result = props;
            computedMetricNext = computedMetricNext - timeMgr.curTime;
            if (computedMetricNext > 0.0) {
                computedMetric = Memory.readFloat32(result, 468);
                if (computedMetricNext < computedMetric) {
                    computedMetricAlt = ((1.0 - (computedMetricNext / computedMetric)) * ((1.0 - (computedMetricNext / computedMetric)) * ((1.0 - (computedMetricNext / computedMetric)) * (1.0 - (computedMetricNext / computedMetric))))) + ((1.0 - (computedMetricNext / computedMetric)) * ((1.0 - (computedMetricNext / computedMetric)) * ((1.0 - (computedMetricNext / computedMetric)) * (1.0 - (computedMetricNext / computedMetric)))));
                    computedMetricAux = Math.cos(((computedMetricAlt * 3.1415927) * 20.0), 20.0, ((1.0 - (computedMetricNext / computedMetric)) * ((1.0 - (computedMetricNext / computedMetric)) * (1.0 - (computedMetricNext / computedMetric)))));
                    computedMetric = (computedMetricAux + 1.0) * 0.5;
                    computedMetricNext = 1.0;
                    if (computedMetric > 0.0) {
                        if (computedMetric >= computedMetricNext) {
                            timeMgr = 255;
                            animRigNext = Plant.getAnimRig(this.plant);
                            Engine.executeHelperVariant775(localData, 255, 255, 255, (timeMgr));
                            queryResultAux = Engine.executeHelperVariant301(animRigNext, localData);
                            return queryResultAux;
                        }
                        queryResultExtra = DamageInfo.setDamageFlags(1);
                        timeMgr = ((queryResultExtra * 0.6) + 0.4) * 255.0;
                        animRigNext = Plant.getAnimRig(this.plant);
                        Engine.executeHelperVariant775(localData, 255, 255, 255, (timeMgr));
                        queryResultAux = Engine.executeHelperVariant301(animRigNext, localData);
                        return queryResultAux;
                    }
                    timeMgr = 102;
                    animRigNext = Plant.getAnimRig(this.plant);
                    Engine.executeHelperVariant775(localData, 255, 255, 255, (timeMgr));
                    queryResultAux = Engine.executeHelperVariant301(animRigNext, localData);
                    result = queryResultAux;
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) != 16;
    }

    activatePlantFood() {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = super.activatePlantFood();
        result = queryResult;
        workItem = Memory.readInt32(this.plant + 156);
        if (workItem != 12) {
            if ((workItem) == 13) {
                this.processAttackEnd();
                queryResultNext = this.canFireAtTargetsInLane();
                result = queryResultNext;
                if ((result & 1) != 0) {
                    this.deathTime = Number.MAX_VALUE;
                }
            }
            Memory.writeInt32(this.plant + 156, 12);
        }
        return result;
    }

    finishPlantFood() {
        let queryResult = 0;
        let workItem = 0;
        workItem = Memory.readInt32(this.plant + 156);
        if (workItem != 10) {
            if ((workItem) == 13) {
                this.processAttackEnd();
                queryResult = this.canFireAtTargetsInLane();
                if ((queryResult & 1) != 0) {
                    this.deathTime = Number.MAX_VALUE;
                }
            }
            Memory.writeInt32(this.plant + 156, 10);
        }
        return super.finishPlantFood();
    }

    canBePushedOrPulled() {
        return 0;
    }

    canBeTargetedByZombies() {
        return 0;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    buildAttackDamageInfo(outResult) {
        let queryResultNext = 0;
        let result = 0;
        let computedMetric = 0.0;
        let queryResult = DamageInfo.initialize(outResult);
        result = queryResult;
        computedMetric = Memory.readFloat32(this.plant + 164);
        if (Memory.readFloat32(outResult, 8) >= computedMetric) {
            Memory.writeFloat32(outResult, 8, (computedMetric + -1.0));
            queryResultNext = this.startAnimStoppedCallback(16, (computedMetric + -1.0), -1.0);
            Memory.writeUint8(this.plant + 297, 1);
            result = queryResultNext;
        }
        return result;
    }

    getEffectiveAttackDamage() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = Plant.getBaseAttackDamage(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            queryResultNext = this.startAnimStoppedCallback(16);
            Memory.writeUint8(this.plant + 297, 1);
            result = queryResultNext;
        }
        return result;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemAux;
        if (workItemAlt != 15) {
            if (workItemAlt != 10) {
                result = 0;
                } else {
                this.processGhostPepperStepSeventh();
                return 1;
            }
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult != 0) {
                result = 0;
                } else {
                this.processGhostPepperStepSeventh();
                return 1;
            }
            this.startAnimStoppedCallback(13);
            return 1;
        }
        let queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "death_explosion", 15);
        if (queryResultNext != 0) {
            result = 0;
        } else {
            this.processGhostPepperStepSeventh();
            result = 1;
        }
        return result;
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 16;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResult = 0, animRig = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemAux;
        stepGuard: {
            if (workItemAlt != 10) {
                if (workItemAlt != 8) break stepGuard;
                if (Memory.readInt64((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)) != StringUtils.packAscii("Fade_out")) break stepGuard;
                return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
            }
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack_end", 10);
            result = queryResult;
            if (result == 0) {
                animRig = Plant.getAnimRig(this.plant);
                queryResultNext = animRig.playWalkAnim();
                result = queryResultNext;
            }
        }
        workItemNext = Memory.readInt32(this.plant + 156);
        if (workItemNext != 10) {
            if ((workItemNext) == 13) {
                this.processAttackEnd();
                queryResultAlt = this.canFireAtTargetsInLane();
                result = queryResultAlt;
                if ((result & 1) != 0) {
                    this.deathTime = Number.MAX_VALUE;
                }
            }
            Memory.writeInt32(this.plant + 156, 10);
        }
        return result;
    }

    static processGhostPepperStep(zombie, target, duration, targetX) {
        let workItemNext = 0, allocatedBuffer = 0, computedMetricAux = 0, computedMetricExtra = 0, workItemAlt = 0, queryResult = 0;
        let result = 0, computedMetric = 0, healthThreshold = 0, workItem = 0, healthThresholdNext = 0, healthThresholdAlt = 0, computedMetricNext = 0, healthThresholdAux = 0, computedMetricAlt = 0;
        result = zombie;
        computedMetric = zombie.renderScale;
        healthThreshold = Memory.readInt64(zombie, 80);
        computedMetricNext = target;
        stepGuard: {
            if ((Memory.readInt64(result, 80)) < (result.renderScale)) {
                Memory.writeInt32(healthThreshold, (computedMetricNext));
                Memory.writeFloat32(healthThreshold, 4, duration);
                Memory.writeFloat32(healthThreshold, 8, targetX);
                Memory.writeInt64(zombie, 80, (Memory.readInt64(zombie, 80) + 12));
            } else {
                workItemNext = healthThreshold;
                healthThreshold = (((healthThreshold - zombie.maxBaseHealth) >> 2) * 12297829382473034411) + 1;
                workItem = 12297829382473034411;
                healthThresholdNext = zombie.maxBaseHealth;
                healthThresholdAlt = workItemNext - zombie.maxBaseHealth;
                healthThresholdAux = ((workItemNext - zombie.maxBaseHealth) >> 2) * 12297829382473034411;
                computedMetricAlt = 1537228672809129301;
                if (healthThreshold > computedMetricAlt) break stepGuard;
                computedMetric = ((computedMetric - healthThresholdNext) >> 2) * workItem;
                stepGuardSecond: {
                    if (computedMetric <= (768614336404564649)) {
                        computedMetricAlt = ((computedMetric << 1) < healthThreshold) ? healthThreshold : (computedMetric << 1);
                        if (computedMetricAlt == 0) {
                            result = 0;
                            break stepGuardSecond;
                        }
                    }
                    allocatedBuffer = Memory.allocate((computedMetricAlt + (computedMetricAlt << 1)) << 2);
                    result = allocatedBuffer;
                }
                computedMetricAux = ((healthThresholdAlt * 15372286728091293013) >> 64) >> 1;
                computedMetricExtra = computedMetricAux + (((healthThresholdAlt * 15372286728091293013) >> 64) >> 63);
                Memory.writeInt32((result + (healthThresholdAux * 12)), (computedMetricNext));
                Memory.writeFloat32((result + (healthThresholdAux * 12)) + 4, duration);
                Memory.writeFloat32((result + (healthThresholdAux * 12)) + 8, targetX);
                computedMetricNext = (result + (healthThresholdAux * 12)) + (computedMetricExtra * 12);
                workItemAlt = healthThresholdAux;
                healthThresholdAux = result + (computedMetricAlt * 12);
                computedMetricAlt = (result + (workItemAlt * 12)) + 12;
                if (healthThresholdAlt >= 1) {
                    queryResult = Memory.copy(computedMetricNext, healthThresholdNext, healthThresholdAlt);
                    result = queryResult;
                }
                Memory.writeInt64(zombie, 72, computedMetricNext);
                Memory.writeInt64(zombie, 80, computedMetricAlt);
                Memory.writeInt64(zombie, 88, healthThresholdAux);
                if (healthThresholdNext != 0) {
                    return Memory.release(healthThresholdNext);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processBonkchoyStep(zombie) {
        let workItem = 0;
        workItem = Memory.readInt32(zombie, 224);
        if (workItem <= 11) {
            if (((1 << ((workItem) & 31)) & 3200) != 0) {
                return 1;
            }
        }
        return (workItem) == 13;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGhostPepper", 48);
        }
    }

    startAnimStoppedCallback(target) {
        let queryResult = 0, queryResultNext = 0, animRig = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, props = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRefFifth = 0;
        let computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        result = this;
        workItem = Memory.readInt32(this.plant + 156);
        workItemNext = this;
        timeMgr = target;
        if ((Memory.readInt32(result.plant + 156)) == timeMgr) {
            return result;
        }
        if ((workItem) == 13) {
            this.processAttackEnd();
            queryResult = this.canFireAtTargetsInLane();
            if ((queryResult & 1) != 0) {
                this.deathTime = Number.MAX_VALUE;
            }
        }
        Memory.writeInt32(this.plant + 156, (timeMgr));
        result = this.plant;
        workItem = (timeMgr) - 11;
        if (workItem > 5) return result;
        let computedMetric = Memory.readInt32(PlantGhostPepper.staticDescriptorPrimary + (workItem << 2)) + PlantGhostPepper.staticDescriptorPrimary;
        if (computedMetric == 0) {
            queryResultNext = this.isEdibleByZombies();
            return queryResultNext;
        }
        if ((computedMetric == 1) || (computedMetric == 3)) return result;
        stepGuard: {
            if (!(computedMetric == 2)) {
                if (!(computedMetric == 4)) {
                    if (computedMetric == 5) break stepGuard;
                    return result;
                }
                animRig = Plant.getAnimRig();
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefNext, "onAnimStoppedCallback");
                PlantGhostPepper.processAttackEndSecondary(animRig, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
                WeakRef.clear(entityWeakRefNext);
                queryResultAlt = WeakRef.clear(entityWeakRef);
                return queryResultAlt;
            }
            timeMgr = TimeManager.getInstance();
            this.lastAttackTime = BitUtils.toInt32Bits(timeMgr.curTime);
            if (this.deathTime == Number.MAX_VALUE) {
                queryResultAux = this.canFireAtTargetsInLane();
                if ((queryResultAux & 1) == 0) {
                    timeMgr = Memory.readInt64(workItemAlt, 16);
                    if (timeMgr == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        timeMgr = allocatedBuffer;
                    }
                    props = this.getProps();
                    this.deathTime = timeMgr.curTime + Memory.readFloat32(props, 468);
                }
            }
            this.processPOPANIMEFFECTSGHOSTPEPPER();
            queryResultExtra = this.canFireAtTargetsInLane();
            queryResultFifth = this.processGhostPepperStepFourth(queryResultExtra & 1);
            return queryResultFifth;
        }
        let animRigNext = Plant.getAnimRig();
        WeakRef.initEmpty("onAnimStoppedCallback");
        WeakRef.copyAssign(entityWeakRefFifth, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefAux, entityWeakRefFifth);
        computedMetricNext = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefAux, computedMetricNext);
        PlantGhostPepper.processGhostPepperStepFifth(animRigNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        let queryResultSixth = WeakRef.clear(entityWeakRefFifth);
        return queryResultSixth;
    }

    processAttackEnd() {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        resolvedEntity = this.cachedHandle;
        workItemSixth = this.attackFog;
        if (result.cachedHandle != result.attackFog) {
            workItem = 0;
            workItemNext = 0;
            workItemAlt = 20;
            workItemAux = "attack_end";
            workItemExtra = computedMetric | 1;
            workItemFifth = 25710;
            do {
                resolvedEntity = WeakRef.resolve(workItemSixth + workItem);
                localData = 0;
                localDataNext = 0;
                localData = workItemAlt;
                Memory.writeUint16(workItemExtra, 8, (workItemFifth));
                Memory.writeInt64(workItemExtra, Memory.readInt64(workItemAux));
                queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
                result = queryResultAlt;
                if ((localData & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    result = queryResult;
                }
                resolvedEntity = this.cachedHandle;
                workItem = workItem + 8;
                workItemNext = workItemNext + 1;
                workItemSixth = this.attackFog;
            } while (((resolvedEntity - workItemSixth) >> 3) > workItemNext);
        }
        do {
            shouldJumpFirst = false;
            if (workItemSixth != resolvedEntity) {
                queryResultNext = WeakRef.clear(resolvedEntity - 8);
                result = queryResultNext;
                resolvedEntity = resolvedEntity - 8;
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        this.cachedHandle = workItemSixth;
        return result;
    }

    processGhostPepperStepSecondary() {
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        this.processGhostPepperStepSixth(computedMetric, 0);
        result = localData;
        if (localDataNext != result) {
            workItem = Memory.readInt32(this.plant + 156);
            if (workItem != 11) {
                if ((workItem) == 13) {
                    this.processAttackEnd();
                    queryResult = this.canFireAtTargetsInLane();
                    if ((queryResult & 1) != 0) {
                        this.deathTime = Number.MAX_VALUE;
                    }
                }
                Memory.writeInt32(this.plant + 156, 11);
                this.isEdibleByZombies();
                result = localData;
            }
        }
        if (result != 0) {
            localDataNext = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    processGhostPepperStepTertiary() {
        let allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = this.canFireAtTargetsInLane();
        let props = this.getProps();
        result = props;
        workItem = props;
        workItemNext = queryResult;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = this.lastAttackTime + Memory.readFloat32(props, 456);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultNext;
            typeDirectory = allocatedBuffer;
        }
        if (computedMetric < typeDirectory.entityFlags) {
            queryResultAlt = this.processGhostPepperStepFourth((workItemNext) & 1);
            this.lastAttackTime = Memory.readFloat32(workItem, 456) + this.lastAttackTime;
            result = queryResultAlt;
            if ((result & 1) == 0) {
                queryResultAux = this.canFireAtTargetsInLane();
                result = queryResultAux;
                if ((result & 1) == 0) return this.startAnimStoppedCallback(15);
            }
        }
        return result;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GhostPepperProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processPOPANIMEFFECTSGHOSTPEPPER(zombie) {
        let workItemEighth = 0, workItemNinth = 0, rtClass = 0, rtClassNext = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, computedMetric = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let computedMetricNext = zombie.canFireAtTargetsInLane();
        result = computedMetricNext;
        workItem = zombie;
        resolvedEntity = Memory.readInt32((Memory.readInt64(zombie, 8)) + 184);
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        stepGuard: {
            if ((result & 1) != 0) {
                workItemEighth = ((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) - 1) & (~(((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) - 1) >> 31));
                workItemNinth = (((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) + 1) >= 4) ? 4 : ((Memory.readInt32((Memory.readInt64(zombie, 8)) + 184)) + 1);
                resolvedEntity = workItemEighth;
                workItemFifth = workItemNinth;
                if (resolvedEntity <= workItemFifth) break stepGuard;
                return result;
            }
            workItemFifth = resolvedEntity;
        }
        localDataExtra = entityWeakRefAlt | 1;
        computedMetric = (resolvedEntity) * 76;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        workItemNext = engine.app;
        workItemAlt = zombie + 24;
        workItemSixth = (resolvedEntity) - 1;
        workItemSeventh = "POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_OVERLAY";
        do {
            resolvedEntity = Memory.readInt64((Memory.readInt64(workItemNext)) + 2472);
            if (workItemAux.currentHealth == 0) {
                rtClass = RtClass.create();
                Memory.writeInt64(workItemAux, 280, rtClass);
                rtClassNext = Effect_PopAnim.getStaticClass();
                rtClass.initializeRtClass("GhostPepperAttackAnim", rtClassNext, GhostPepperAttackAnim.createInstance);
                PlantGhostPepper.registerReflectionVariant2();
                workItem = workItemSeventh;
                workItemFifth = workItemFifth;
                workItemSixth = workItemSixth;
            }
            queryResult = Board.spawnEffectPopAnim(resolvedEntity);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (queryResult + 8));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            entityWeakRefAlt = 0;
            localDataAlt = 0;
            localDataAux = 0;
            allocatedBuffer = Memory.allocate(48);
            localDataAux = allocatedBuffer;
            Memory.writeBlock128(allocatedBuffer + 26, Memory.readBlock128(workItemSeventh + 26));
            Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(workItemSeventh));
            Memory.writeBlock128(allocatedBuffer + 16, Memory.readBlock128(workItemSeventh + 16));
            Memory.writeBlock128(entityWeakRefAlt, Memory.readBlock128(localData));
            Memory.writeUint8(allocatedBuffer, 42, 0);
            Engine.executeHelperVariant468(entityWeakRefAlt, entityWeakRef);
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
            WeakRef.clear(entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            EffectPopAnim.setCentered(resolvedEntity, 1);
            resolvedEntityNext = Memory.readInt32((Memory.readInt64(workItem, 8)) + 184);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            entityWeakRefAlt = 0;
            Memory.writeFloat32(localDataNext, (computedMetric + ((resolvedEntityNext) * -76)));
            localDataAlt = 1101004800;
            EffectPopAnim.setWorldPosition(resolvedEntity, Memory.readInt64(workItem, 8), entityWeakRefAlt, 1);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            Memory.writeInt32(resolvedEntity, 28, 300003);
            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
            entityWeakRefAlt = 0;
            localDataAlt = 0;
            entityWeakRefAlt = 24;
            localDataAux = 0;
            Memory.writeInt32(localDataExtra, 8, StringUtils.packAscii("tart"));
            Memory.writeInt64(localDataExtra, Memory.readInt64("attack_start"));
            EffectPopAnim.playEffectClip(resolvedEntity, entityWeakRefAlt, 0);
            resolvedEntity = workItem.positionZ;
            if (resolvedEntity != workItem.gridCol) {
                WeakRef.initEmpty(resolvedEntity);
                WeakRef.copyAssign(resolvedEntity, entityWeakRefNext);
                Memory.writeInt64(workItem, 32, (workItem.positionZ + 8));
            } else {
                PlantGhostPepper.processGhostPepperStepVariant9(workItemAlt, entityWeakRefNext);
            }
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            computedMetric = computedMetric + 76;
            result = queryResultNext;
            workItemSixth = (workItemSixth) + 1;
        } while (workItemSixth < (workItemFifth));
        return result;
    }

    static processGhostPepperStepFourth(zombie, target) {
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        workItemNext = target;
        computedMetric = queryResult;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        Engine.executeHelperVariant572(Memory.readInt64(zombie, 8), (Memory.readInt64(computedMetric, 152) + (workItemNext * 120)), localData);
        let computedMetricNext = zombie.isUndergroundOrLowPlant(workItemNext);
        localDataNext = localDataNext | computedMetricNext;
        Engine.executeHelperVariant151(localData, 30, 0.8666667, 0.0);
        PlantGhostPepper.processGhostPepperStep(localData, 2, 0.8666667, 0.0);
        let computedMetricAlt = zombie.canFireAtTargetsInLane();
        computedMetric = Memory.readInt64(computedMetric, 152) + (workItemNext * 120);
        if ((computedMetricAlt & 1) != 0) {
            localDataNext = localDataNext | 4096;
        }
        localDataFifth = 0;
        PlantGhostPepper.processGhostPepperStepSixth(zombie, localDataFifth, (workItemNext));
        if (workItemNext != zombie) {
            computedMetric = 0;
            do {
                workItem = resolvedEntity + (computedMetric << 3);
                resolvedEntity = Memory.readInt64(resolvedEntity + (computedMetric << 3));
                stepGuard: {
                    if (Memory.readInt64(workItem) != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = resolvedEntity.isInstanceOf(rtClass);
                        workItemNext = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                        if ((isMatch & 1) != 0) {
                            resolvedEntity.onAttackAnimationComplete(localData);
                            break stepGuard;
                        }
                        workItem = localDataFifth + (computedMetric << 3);
                    }
                    (Memory.readInt64(workItem)).onAttackAnimationComplete(localData);
                }
                computedMetric = computedMetric + 1;
            } while (((workItemNext - resolvedEntity) >> 3) > computedMetric);
        }
        if (resolvedEntity != 0) {
            Memory.release(resolvedEntity);
        }
        if (computedMetric != 0) {
            workItem = localDataSeventh;
            if (workItem != computedMetric) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (computedMetric != workItem);
                result = localDataSixth;
            } else {
                result = computedMetric;
            }
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        return resolvedEntity != workItemNext;
    }

    static processAttackEndSecondary(zombie, target) {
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

    static processGhostPepperStepFifth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 16;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(target, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localDataNext = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataNext = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, targetX, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRef);
                result = queryResult;
                if ((localDataFifth & 1) != 0) {
                    queryResultNext = Memory.release(localData);
                    result = queryResultNext;
                }
                if ((Memory.readInt32(zombie, 588)) != 14) {
                    Memory.writeFloat64((zombie + 588), 7e-323);
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processGhostPepperStepSixth(zombie, target, context) {
        let workItemSlot13 = 0, workItemSlot14 = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        zombie.getProjectileSpawnOffset(context, localDataNext);
        localData = 0;
        localDataAlt = 0;
        Engine.executeHelperVariant192(computedMetric, 6, localDataNext, -1, -1);
        PlantGhostPepper.processGhostPepperStepEighth(zombie, computedMetric, target);
        workItemExtra = Memory.readInt64(target, 8);
        workItemFifth = Memory.readInt64(target);
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (workItemFifth != workItemExtra) {
                workItemAux = Memory.readInt64(zombie, 8);
                workItemSixth = (((workItemExtra - 8) - workItemFifth) >> 3) + 1;
                computedMetricNext = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24);
                if (workItemSixth > 1) break stepGuard;
                workItemSixth = 0;
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                workItemAux = Memory.readInt64(zombie, 8);
                workItemExtra = 0;
                Memory.writeUint8(workItemAux, 194, (workItemExtra));
                result = localData;
                if (result != 0) {
                    localDataAlt = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                return result;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            workItemSlot13 = workItemFifth;
            workItemFifth = workItemFifth + ((workItemSixth & 4611686018427387902) << 3);
            workItemSeventh = 0;
            workItemEighth = 0;
            workItemNinth = workItemSixth & 4611686018427387902;
            workItemTenth = workItemSlot13 + 8;
            workItemSlot11 = -1;
            workItemSlot12 = workItemSixth & 4611686018427387902;
            do {
                workItem = ((Memory.readFloat32((Memory.readInt64(workItemTenth - 8)) + 24) < computedMetricNext) ? (workItemSlot11) : (0 + 1)) + (workItemSeventh);
                workItemNext = ((Memory.readFloat32((Memory.readInt64(workItemTenth)) + 24) < computedMetricNext) ? (workItemSlot11) : (0 + 1)) + (workItemEighth);
                workItemSeventh = workItem;
                workItemEighth = workItemNext;
                workItemTenth = workItemTenth + 16;
                workItemSlot12 = workItemSlot12 - 2;
            } while (workItemSlot12 != 0);
            workItemSlot14 = workItemSixth == workItemNinth;
            workItemSixth = (workItemEighth) + (workItemSeventh);
        }
        if (enterBranchThird || (!workItemSlot14)) {
            workItemSeventh = -1;
            do {
                workItemAlt = ((Memory.readFloat32((Memory.readInt64(workItemFifth)) + 24) < computedMetricNext) ? (workItemSeventh) : (0 + 1)) + (workItemSixth);
                workItemFifth = workItemFifth + 8;
                workItemSixth = workItemAlt;
            } while (workItemExtra != workItemFifth);
        }
        workItemExtra = workItemSixth >> 31;
        Memory.writeUint8(workItemAux, 194, (workItemExtra));
        result = localData;
        if (result != 0) {
            localDataAlt = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    processGhostPepperStepSeventh() {
        let enterBranchFirst = false, skipSectionSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false;
        let queryResult = 0, queryResultNext = 0, workItem = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let props = this.getProps(Memory.readFloat32(this.plant + 28), -30.0);
        workItemAlt = this;
        workItemAux = props;
        workItemExtra = Memory.readInt32(this.plant + 24);
        computedMetric = Math.sqrt(Memory.readFloat32(props, 476));
        computedMetricNext = Memory.readFloat32(props, 476);
        computedMetricAlt = Memory.readFloat32(this.plant + 28) + -30.0;
        if (StreamRuntime.flushOverflow(Math.sqrt(Memory.readFloat32(workItemAux, 476)), Math.sqrt(Memory.readFloat32(workItemAux, 476)))) {
            queryResult = Math.sqrt(computedMetricAux);
            computedMetric = queryResult;
        }
        let workItemFifth = ((Memory.readFloat32(workItemAux, 476)) >= 0) ? (Memory.readFloat32(workItemAux, 476)) : ((Memory.readFloat32(workItemAux, 476)) + 1);
        localDataNext = 0;
        localDataAlt = 0;
        localDataAux = workItemExtra;
        let workItemSixth = (Memory.readInt32(this.plant + 184)) - (workItemFifth >> 1);
        let workItemSeventh = (Memory.readInt32(this.plant + 184)) + (workItemFifth >> 1);
        Memory.writeFloat32(localDataExtra, computedMetricAlt);
        Engine.executeHelperVariant193(localDataNext, 6, localDataAux, workItemSixth, workItemSeventh, (computedMetric * 64.0), 64.0);
        localDataSeventh = 0;
        localData = 0;
        this.processGhostPepperStepEighth(localDataNext, localDataSeventh);
        localDataAux = this.plant;
        Memory.fill((localDataAux + 16), 0, 108);
        workItemNext = localDataSeventh;
        enterBranchFirst = false;
        while (true) {
            enterBranchThird = false;
            while (true) {
                enterBranchSixth = false;
                while (true) {
                    if (enterBranchSixth || (enterBranchThird || (enterBranchFirst || (localData == workItemNext)))) {
                        if (!enterBranchSixth) {
                            enterBranchFourth = Boolean(enterBranchThird);
                            if (!enterBranchFourth) {
                                skipSectionSecond = Boolean(enterBranchFirst);
                            }
                        }
                        enterBranchSixth = false;
                        if (!enterBranchFourth) {
                            if (!skipSectionSecond) {
                                result = localDataEighth;
                            }
                        }
                        if (enterBranchFourth || (!skipSectionSecond)) {
                            enterBranchFifth = Boolean(enterBranchFourth);
                            if (enterBranchFifth || (result != 0)) {
                                enterBranchThird = false;
                                Memory.release(result);
                            }
                        }
                        skipSectionSecond = false;
                        enterBranchFirst = false;
                        result = localDataSixth;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        result = localDataFifth;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        result = localDataSeventh;
                        if (result != 0) {
                            localData = result;
                            Memory.release(result);
                        }
                        result = localDataNext;
                        if (result != 0) {
                            localDataAlt = result;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                        return result;
                    }
                    workItemAux = 0;
                    do {
                        workItem = workItemNext;
                        workItemNext = workItemNext + (workItemAux << 3);
                        workItemAlt = Memory.readInt64(workItem + (workItemAux << 3));
                        stepGuard: {
                            if (Memory.readInt64(workItemNext) != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatch = workItemAlt.isInstanceOf(rtClass);
                                if ((isMatch & 1) != 0) {
                                    workItemAlt.onAttackAnimationComplete(localDataAux);
                                    break stepGuard;
                                }
                                workItemNext = localDataSeventh + (workItemAux << 3);
                            }
                            (Memory.readInt64(workItemNext)).onAttackAnimationComplete(localDataAux);
                        }
                        workItemNext = localDataSeventh;
                        workItemAux = workItemAux + 1;
                    } while (((localData - workItemNext) >> 3) > workItemAux);
                    if (workItemAlt == 0) {
                        enterBranchSixth = true;
                        continue;
                    }
                    break;
                }
                workItemNext = localDataTenth;
                if (workItemNext != workItemAlt) {
                    workItemAux = workItemNext;
                    do {
                        workItemAux = workItemAux - 24;
                        if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemNext - 8));
                        }
                        workItemNext = workItemAux;
                    } while (workItemAlt != workItemNext);
                    result = localDataNinth;
                } else {
                    result = workItemAlt;
                }
                Memory.release(result);
                result = localDataEighth;
                if (result != 0) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
            enterBranchFirst = true; continue;
            break;
        }
    }

    static processGhostPepperStepEighth(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItem = Memory.readInt64(target);
        if (Memory.readInt64(target, 8) != workItem) {
            workItemAux = 0;
            workItemExtra = 0;
            do {
                workItemAlt = Memory.readInt64(workItem + workItemAux);
                stepGuard: {
                    shouldJumpSecond = false;
                    if (workItemAlt != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemAlt.isInstanceOf(rtClass);
                        shouldJumpFirst = false;
                        if ((isMatch & 1) != 0) {
                            queryResultNext = Engine.executeHelperVariant398(workItemAlt, 8205, Memory.readInt64(zombie, 8));
                            result = queryResultNext;
                            if ((result & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                break stepGuard;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            workItem = Memory.readInt64(target);
                        }
                    }
                    enterBranchThird = Boolean(shouldJumpSecond);
                    if (!enterBranchThird) {
                        queryResult = (Memory.readInt64(workItem + workItemAux)).playSleepOrDisableAnim();
                        result = queryResult;
                    }
                    if (enterBranchThird || ((result & 1) != 0)) {
                        workItem = Memory.readInt64(context, 8);
                        workItemNext = Memory.readInt64(target);
                        if (workItem != Memory.readInt64(context, 16)) {
                            Memory.writeInt64(workItem, Memory.readInt64(workItemNext + workItemAux));
                            Memory.writeInt64(context, 8, (Memory.readInt64(context, 8) + 8));
                        } else {
                            queryResultAlt = Engine.executeHelperVariant196(context, (workItemNext + workItemAux));
                            result = queryResultAlt;
                        }
                    }
                }
                workItem = Memory.readInt64(target);
                workItemAux = workItemAux + 8;
                workItemExtra = workItemExtra + 1;
            } while (((Memory.readInt64(target, 8) - workItem) >> 3) > workItemExtra);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GhostPepperAttackAnim", 280);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GhostPepperProps", 488);
        }
    }

    static processGhostPepperStepVariant9(zombie, target) {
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

}
