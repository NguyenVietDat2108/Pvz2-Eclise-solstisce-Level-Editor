/**
 * PlantTeleportatoMine extends PlantFramework
 * Hierarchy: PlantTeleportatoMine -> PlantFramework -> RtObject
 */
"use strict";

export class PlantTeleportatoMine extends PlantFramework {
    constructor() {
        super();
        this.startArmingAnimStartTime = null;
        this.armingLoopEndTime = null;
        this.timeToStartDisapearing = null;
        this.timeToStartWarpIn = null;
        this.warpingZombies = [];
        this.explodeRadius = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantTeleportatoMine._cachedRtClass) {
            PlantTeleportatoMine._cachedRtClass = RtClass.create("PlantTeleportatoMine", PlantFramework.getStaticClass());
            PlantTeleportatoMine.registerReflection();
        }
        return PlantTeleportatoMine._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantTeleportatoMine.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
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
        this.classDescriptor = PlantTeleportatoMine.ClassDescriptor;
        WeakRef.clear(this.explodeRadius);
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
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, props = 0, animRig = 0, queryResultFifth = 0, allocatedBuffer = 0, queryResultSixth = 0;
        let computedMetricExtra = 0, computedMetricFifth = 0, computedMetricAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            queryResultNext = Engine.executeHelperVariant375(this.plant);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
            queryResultAlt = PlantTeleportatoMine.processBombardmintStepSixth(queryResultNext, entityWeakRefAlt, "ExplodeRadius");
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (queryResultAlt + 8));
            WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
            WeakRef.assign(this.explodeRadius, entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefAux);
            workItemNext = this.explodeRadius;
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            typeDirectory = WeakRef.resolve(workItemNext);
            WeakRef.initEmpty("ExplodeRadius");
            WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Engine.executeHelperVariant412((resolvedEntity + 176), 5, entityWeakRefFifth);
            resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
            if (resolvedEntity != 0) {
                queryResultAux = PlantTeleportatoMine.getStaticClassVariant2();
                isMatch = resolvedEntity.isInstanceOf(queryResultAux);
                workItem = ((isMatch & 1) != 0) ? resolvedEntity : 0;
            } else {
                workItem = 0;
            }
            PlantTeleportatoMine.processBombardmintStepFourth(typeDirectory, (workItem + 64));
            WeakRef.clear(entityWeakRefFifth);
            WeakRef.clear(entityWeakRef);
            typeDirectory = WeakRef.resolve(workItemNext);
            queryResultExtra = Engine.executeHelperVariant86(this.plant);
            Memory.writeInt32(workItemNext, 368, queryResultExtra);
            props = this.getProps();
            animRig = Plant.getAnimRig(this.plant);
            result = animRig;
            workItemNext = props;
            typeDirectory = animRig;
            if (result != 0) {
                result = rt_dynamic_cast<PlantAnimRig_TeleportatoMine>typeDirectory;
            }
            computedMetricAux = "attack_start";
            queryResultFifth = Engine.executeHelperVariant298(result, computedMetricAux);
            result = queryResultFifth;
            computedMetricAlt = queryResultFifth;
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetricNext = Memory.readFloat32(workItemNext, 452);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResultSixth = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(resolvedEntity, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResultSixth;
                typeDirectory = allocatedBuffer;
            }
            this.startArmingAnimStartTime = (computedMetricNext + typeDirectory.entityFlags) - computedMetric;
            computedMetricExtra = ((computedMetricNext + typeDirectory.entityFlags) + Memory.readFloat32(workItemNext, 504)) + Memory.readFloat32(workItemNext, 508);
            this.armingLoopEndTime = computedMetricExtra + Memory.readFloat32(workItemNext, 512);
            computedMetricFifth = ((computedMetricNext + typeDirectory.entityFlags) + Memory.readFloat32(workItemNext, 504)) + Memory.readFloat32(workItemNext, 508);
            this.timeToStartDisapearing = (computedMetricNext + typeDirectory.entityFlags) + Memory.readFloat32(workItemNext, 504);
            this.timeToStartWarpIn = computedMetricFifth;
            Memory.writeInt32(this.plant + 156, 10);
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            workItem = Memory.readInt32(this.plant + 156);
            workItemNext = this.plant + 156;
            if (workItem == 10) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime >= this.startArmingAnimStartTime) {
                    queryResultNext = this.startAnimStoppedCallback(11);
                    result = queryResultNext;
                    workItemNext = this.plant + 156;
                }
                workItem = Memory.readInt32(workItemNext);
            }
            if ((workItem) == 12) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime >= this.timeToStartDisapearing) {
                    Memory.writeInt32(workItemNext, 13);
                    queryResultAlt = this.processTeleportatoMineStepTertiary();
                    result = queryResultAlt;
                    workItemNext = this.plant + 156;
                }
            }
            workItem = Memory.readInt32(workItemNext);
            if (workItem == 13) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime >= this.timeToStartWarpIn) {
                    Memory.writeInt32(workItemNext, 14);
                    queryResultAux = this.playTeleportatoTeleportSoundSecondary();
                    result = queryResultAux;
                    workItemNext = this.plant + 156;
                }
                workItem = Memory.readInt32(workItemNext);
            }
            if ((workItem) == 14) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime >= this.armingLoopEndTime) return this.startAnimStoppedCallback(15);
            }
        }
        return result;
    }

    getPlantTargetGroupMask() {
        return 7;
    }

    canBeCrushedByVehicles() {
        let queryResult = this.getChargeOrStageLevel();
        return (~queryResult) & 1;
    }

    canBePushedOrPulled() {
        return ((Memory.readInt32(this.plant + 156)) | 1) == 11;
    }

    blocksZombieLane() {
        return this.getChargeOrStageLevel();
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) > 11;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItemAux = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
        workItemExtra = ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)) + workItemSixth;
        workItemFifth = workItemSixth;
        stepGuard: {
            if (workItemFifth >= 12) {
                result = workItemAux;
                workItem = workItemFifth;
                workItemNext = "attack_start";
                do {
                    shouldJumpSixth = false;
                    if ((workItem - 11) != 0) {
                        queryResult = Memory.findByte(result, 97);
                        result = queryResult;
                        workItemAlt = queryResult;
                        shouldJumpFifth = false;
                        if (result != 0) {
                            queryResultNext = Memory.compare(workItemAlt, workItemNext, 12);
                            result = queryResultNext;
                            shouldJumpFourth = false;
                            if (result != 0) {
                                result = workItemAlt + 1;
                                workItem = workItemExtra - (workItemAlt + 1);
                                if ((workItemExtra - result) >= 12) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    break stepGuard;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemAlt != workItemExtra) {
                                    if ((workItemAlt - workItemAux) != -1) {
                                        return this.startAnimStoppedCallback(12);
                                    }
                                }
                            }
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                } while (shouldJumpSixth);
            }
        }
        if (workItemFifth >= 10) {
            result = workItemAux;
            workItemNext = "attack_end";
            do {
                shouldJumpThird = false;
                if ((workItemFifth - 9) != 0) {
                    queryResultAlt = Memory.findByte(result, 97);
                    result = queryResultAlt;
                    workItemAlt = queryResultAlt;
                    shouldJumpSecond = false;
                    if (result != 0) {
                        queryResultAux = Memory.compare(workItemAlt, workItemNext, 10);
                        result = queryResultAux;
                        shouldJumpFirst = false;
                        if (result != 0) {
                            result = workItemAlt + 1;
                            workItemFifth = workItemExtra - (workItemAlt + 1);
                            if ((workItemExtra - result) >= 10) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                return result;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            if (workItemAlt != workItemExtra) {
                                if ((workItemAlt - workItemAux) != -1) {
                                    Memory.writeInt32(this.plant + 156, 16);
                                    return this.playTeleportatoDie01Sound();
                                }
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
            } while (shouldJumpThird);
        }
        return result;
    }

    static processTeleportatoMineStep(zombie, duration) {
        let queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        result = zombie;
        if (fx0 > 0.0) {
            workItem = Memory.readInt64(zombie, 592);
            computedMetric = Number.MAX_VALUE;
            if (duration != computedMetric) {
                timeMgr = TimeManager.getInstance();
                computedMetric = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 13)) != 0) {
                if (Memory.readFloat32(workItem, 212) >= computedMetric) {
                    Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 786432));
                    return result;
                }
            }
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItem, 212, computedMetric);
            Memory.writeInt32(workItem, 208, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 13, 1);
            queryResult = Engine.executeHelperVariant392(zombie, 13);
            result = queryResult;
        }
        Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 786432));
        return result;
    }

    static processTeleportatoMineStepSecondary(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        result = zombie;
        workItem = Memory.readInt64(target);
        if (workItem != Memory.readInt64(target, 8)) {
            workItemNext = 1;
            computedMetric = simd_splat_gpr(Number.MAX_VALUE);
            do {
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + (Memory.readInt32(workItem) << 4), computedMetric);
                Memory.writeUint8(Memory.readInt64(zombie, 640), (workItemNext));
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + Memory.readInt32(workItem), 0);
                queryResult = Zombie.refreshChillAndFreezeVisuals(zombie, Memory.readInt32(workItem));
                result = queryResult;
                workItem = workItem + 4;
            } while (workItem != Memory.readInt64(target, 8));
        }
        return result;
    }

    static getStaticClass() {
        if (!ComponentDamageRadius._cachedRtClass) {
            ComponentDamageRadius._cachedRtClass = RtClass.create("ComponentDamageRadius", PlantFramework.getStaticClass());
            ComponentDamageRadius.registerReflection();
        }
        return ComponentDamageRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentDamageRadiusProps", 336);
        }
    }

    static processBombardmintStepTertiary(zombie) {
        PlantTeleportatoMine.processBombardmintStepVariant9(zombie);
        return zombie.getPlantHitOffset();
    }

    static processBombardmintStepFourth(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantTeleportatoMine.processBombardmintStepFifth((zombie + 376), target);
    }

    static processBombardmintStepFifth(zombie, target) {
        let targetX = 0, targetXNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        if (zombie != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            WeakRef.copyAssign((zombie + 80), (target + 80));
            Engine.executeHelperVariant146((zombie + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant149((zombie + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant150((zombie + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((zombie + 80), (target + 80));
        }
        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((zombie + 176), (target + 176));
        if (zombie != target) {
            workItem = (((Memory.readUint8(target, 184)) & 1) != 0) ? Memory.readInt64(target, 200) : ((target + 184) + 1);
            workItemNext = (((Memory.readUint8(target, 184)) & 1) == 0) ? ((Memory.readUint8(target, 184)) >> 1) : Memory.readInt64(target, 192);
            StringUtils.assign((zombie + 184), workItem, workItemNext);
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            workItemAlt = (((Memory.readUint8(target, 216)) & 1) == 0) ? (target + 217) : Memory.readInt64(target, 232);
            workItemAux = (((Memory.readUint8(target, 216)) & 1) == 0) ? ((Memory.readUint8(target, 216)) >> 1) : Memory.readInt64(target, 224);
            StringUtils.assign((zombie + 216), workItemAlt, workItemAux);
            WeakRef.copyAssign((zombie + 248), (target + 248));
            Engine.executeHelperVariant146((zombie + 256), Memory.readInt64(target, 256), target.gridCellX);
            Memory.writeInt32(zombie, 280, (target.currentHealth));
            Engine.executeHelperVariant147((zombie + 288), target.pushStepCount, target.gridItemPropsRef);
            Engine.executeHelperVariant148((zombie + 312), target.animRigRef, Memory.readInt64(target, 320));
        } else {
            Memory.writeInt64(zombie, 208, Memory.readInt64(target, 208));
            WeakRef.copyAssign((zombie + 248), (target + 248));
        }
        return zombie;
    }

    static processBombardmintStepSixth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantTeleportatoMine.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TeleportatoMineProps", 544);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantTeleportatoMine", 64);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<TeleportatoMineProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    startAnimStoppedCallback(target) {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, animRig = 0, queryResultAux = 0, animRigNext = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataExtra = 0;
        Memory.writeInt32(this.plant + 156, target);
        result = this.plant;
        workItem = target - 11;
        workItemNext = this;
        stepGuard: {
            stepGuardSecond: {
                if (workItem <= 5) {
                    workItemAlt = localDataExtra;
                    computedMetric = Memory.readInt32(PlantTeleportatoMine.staticDescriptorPrimary + (workItem << 2)) + PlantTeleportatoMine.staticDescriptorPrimary;
                    if (!(computedMetric == 0)) {
                        if (computedMetric == 1) break stepGuard;
                        if (computedMetric == 2) {
                            queryResult = this.processTeleportatoMineStepTertiary();
                            return queryResult;
                        }
                        if (computedMetric == 3) {
                            queryResultNext = this.playTeleportatoTeleportSoundSecondary();
                            return queryResultNext;
                        }
                        if (computedMetric == 4) break stepGuardSecond;
                        if (computedMetric == 5) {
                            queryResultAlt = this.playTeleportatoDie01Sound();
                            return queryResultAlt;
                        }
                        return result;
                    }
                    animRig = Plant.getAnimRig();
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, this.plant.thisPtr);
                    WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
                    localDataExtra = 0;
                    localData = 0;
                    localDataNext = 0;
                    localDataExtra = 42;
                    Memory.writeBlock128(workItemAlt + 1, Memory.readBlock128("onAnimStoppedCallback"));
                    Memory.writeInt64(workItemAlt, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
                    localDataAlt = 0;
                    PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAux, localDataExtra);
                    PlantTeleportatoMine.processAttackStart(animRig, entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefAux);
                    queryResultAux = WeakRef.clear(entityWeakRefAlt);
                    result = queryResultAux;
                }
                return result;
            }
            animRigNext = Plant.getAnimRig();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            localDataExtra = 0;
            localData = 0;
            localDataNext = 0;
            localDataExtra = 42;
            Memory.writeBlock128(workItemAlt + 1, Memory.readBlock128("onAnimStoppedCallback"));
            Memory.writeInt64(workItemAlt, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
            localDataAlt = 0;
            PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefNext, localDataExtra);
            PlantTeleportatoMine.processAttackEnd(animRigNext, entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefNext);
            queryResultExtra = WeakRef.clear(entityWeakRef);
            return queryResultExtra;
        }
        let animRigAlt = Plant.getAnimRig();
        localDataAux = 0;
        localDataAux = 22;
        localData = 0;
        localDataNext = 0;
        localDataExtra = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(animRigAlt, "attack_loop", 0, localDataExtra);
        workItemAlt = animRigAlt;
        if ((Memory.readInt32(workItemAlt, 588)) != 14) {
            Memory.writeFloat64((workItemAlt + 588), 7e-323);
        }
        let queryResultFifth = this.playTeleportatoTeleportSound();
        return queryResultFifth;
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
                        PopAnimRig.playClipLooped(zombie, "attack_start", 0, entityWeakRef);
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
            PopAnimRig.playClipLooped(zombie, "attack_start", 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            if ((Memory.readInt32(zombie, 588)) != 14) {
                Memory.writeFloat64((zombie + 588), 7e-323);
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static playTeleportatoTeleportSound(zombie) {
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        let props = PlantTeleportatoMine.getProps(zombie);
        PlantTeleportatoMine.processTeleportatoMineStepFourth(zombie, Memory.readInt32(props, 456));
        let computedMetricAlt = BoardEntity.playSound(Memory.readInt64(zombie, 8), entityWeakRef, 0.0);
        result = computedMetricAlt;
        if ((entityWeakRef & 1) != 0) {
            queryResult = Memory.release(localData);
            result = queryResult;
        }
        computedMetric = zombie.positionZ;
        computedMetricNext = zombie.gridCol;
        if (computedMetric != computedMetricNext) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, computedMetric);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    PlantTeleportatoMine.processPlantSunBeanSubSystem(zombie, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                computedMetric = computedMetric + 8;
            } while (computedMetricNext != computedMetric);
        }
        return result;
    }

    processTeleportatoMineStepTertiary() {
        let isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = this;
        workItem = this.warpingZombies;
        workItemNext = this.cachedHandle;
        if (result.warpingZombies != result.cachedHandle) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    queryResult = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    PlantTeleportatoMine.processTeleportatoMineStepFifth(queryResult, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    playTeleportatoTeleportSoundSecondary() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        let computedMetric = BoardEntity.playSound(this.plant, entityWeakRef, 0.0);
        result = computedMetric;
        if ((entityWeakRef & 1) != 0) {
            queryResult = Memory.release(localData);
            result = queryResult;
        }
        workItem = this.warpingZombies;
        workItemNext = this.cachedHandle;
        if (workItem != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItem);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    this.processTeleportatoMineStepSixth(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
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

    playTeleportatoDie01Sound() {
        let isMatch = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let entityWeakRef = 0;
        resolvedEntity = this.warpingZombies;
        workItem = this.cachedHandle;
        if (resolvedEntity != workItem) {
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                isMatch = WeakRef.isValid(entityWeakRef);
                if ((isMatch & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    Zombie.removeCondition(resolvedEntityNext, "warpingIn");
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    Zombie.refreshRowAttachment(resolvedEntityNext, 0);
                    resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                    Zombie.removeCondition(resolvedEntityNext, "stun");
                }
                WeakRef.clear(entityWeakRef);
                resolvedEntity = resolvedEntity + 8;
            } while (workItem != resolvedEntity);
        }
        BoardEntity.playSound(this.plant, "Play_Plant_Teleportato_Die_01", 0.0);
        resolvedEntity = WeakRef.resolve(this.explodeRadius);
        PlantTeleportatoMine.processBombardmintStepTertiary(resolvedEntity);
        let queryResult = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
        return queryResult;
    }

    static processTeleportatoMineStepFourth(zombie, target) {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let workItem = 0, queryResult = 0;
        let computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0;
        localDataAlt = 0;
        localDataAux = 0;
        PlantBoingsetta.processBoingsettaStepFourth(localDataAlt, 2);
        localData = 0;
        PlantDraftodil.processDraftodilStep(localDataNext, localData);
        PlantDraftodil.processDraftodilStepSeventh(workItemAlt, workItemAux, localDataNext);
        computedMetric = localDataAlt;
        workItemNext = target;
        if (workItemNext >= 1) {
            if (computedMetric != localDataAux) {
                workItemAlt = zombie + 32;
                workItemExtra = 0;
                workItemFifth = computedMetric + 8;
                do {
                    workItemAux = Memory.readInt64(workItemFifth - 8);
                    if (workItemAux != 0) {
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, (workItemAux + 8));
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                        queryResultNext = Engine.executeHelperVariant454(zombie, entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRefAlt);
                        workItemAux = workItemAux + 8;
                        if ((queryResultNext & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, workItemAux);
                            WeakRef.initEmpty(entityWeakRefAlt);
                            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
                            computedMetric = zombie.gridCol;
                            if (computedMetric < (zombie.prevPositionX)) {
                                WeakRef.copyHandle(computedMetric, entityWeakRefAlt);
                                Memory.writeInt64(zombie, 40, (zombie.gridCol + 8));
                            } else {
                                Engine.executeHelperVariant120(workItemAlt, entityWeakRefAlt);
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
                computedMetric = localDataAlt;
            }
        }
        if (computedMetric != 0) {
            localDataAux = computedMetric;
            queryResult = Memory.release(computedMetric);
            computedMetric = queryResult;
        }
        return computedMetric;
    }

    static processPlantSunBeanSubSystem(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, propsNext = 0, rtClass = 0, rtClassNext = 0, rtClassAlt = 0, rtClassAux = 0, rtClassExtra = 0;
        let rtClassFifth = 0, rtClassSixth = 0, rtClassSeventh = 0, computedMetric = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItemNext = target;
        resolvedEntity = zombie;
        resolvedEntityNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let props = PlantTeleportatoMine.getProps(zombie);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        result = Memory.readInt64(props, 528) - Memory.readInt64(props, 520);
        workItemAlt = props;
        stepGuardSecond: {
            if (result != 0) {
                workItemExtra = result >> 2;
                if ((workItemExtra >> 62) != 0) break stepGuardSecond;
                allocatedBuffer = Memory.allocate(result);
                localDataNext = allocatedBuffer + (workItemExtra << 2);
                workItem = Memory.readInt64(workItemAlt, 520);
                workItemAlt = Memory.readInt64(workItemAlt, 528) - Memory.readInt64(workItemAlt, 520);
                workItemAux = allocatedBuffer;
                if ((Memory.readInt64(workItemAlt, 528) - workItem) >= 1) {
                    Memory.copy(workItemAux, workItem, workItemAlt);
                    localData = workItemAux + workItemAlt;
                }
            }
            PlantTeleportatoMine.processTeleportatoMineStepSecondary(resolvedEntityNext, localDataAlt);
            result = localDataAlt;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            Engine.executeHelperVariant452(zombie, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            resolvedEntityNext = WeakRef.resolve(target);
            propsNext = PlantTeleportatoMine.getProps(zombie);
            PlantThymeWarp.processThymeWarpStepSecondary(resolvedEntityNext, Memory.readFloat32(propsNext, 504));
            rtClass = ZombieLaneChangingSubsystem.getStaticClass();
            Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
            resolvedEntityNext = queryResultExtra;
            workItemAlt = engine.app;
            resolvedEntity = WeakRef.resolve(target);
            PlantThymeWarp.processThymeWarpStepTertiary(resolvedEntity, resolvedEntityNext);
            rtClassNext = PlantChilibeanSubSystem.getStaticClass();
            Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), rtClassNext);
            resolvedEntityNext = queryResultFifth;
            resolvedEntity = WeakRef.resolve(target);
            PlantThymeWarp.processThymeWarpStep(resolvedEntity, resolvedEntityNext);
            resolvedEntity = Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472);
            if (Memory.readInt64(PlantTeleportatoMine.staticDescriptorPrimary) == 0) {
                rtClassAlt = RtClass.create();
                Memory.writeInt64(workItemAux, 368, rtClassAlt);
                rtClassAux = GameSubSystem.getStaticClass();
                rtClassAlt.initializeRtClass("PlantSunBeanSubSystem", rtClassAux, PlantSunBeanSubSystem.createInstance);
                PlantSunBeanSubSystem.registerReflection();
            }
            Board.spawnGridItemAtCell(resolvedEntity);
            resolvedEntityNext = queryResultSixth;
            resolvedEntity = WeakRef.resolve(target);
            PlantThymeWarp.processThymeWarpStepFourth(resolvedEntity, resolvedEntityNext);
            resolvedEntity = Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472);
            if (Memory.readInt64(workItemAux, 368) == 0) {
                rtClassExtra = RtClass.create();
                Memory.writeInt64(workItemAux, 368, rtClassExtra);
                rtClassFifth = GameSubSystem.getStaticClass();
                rtClassExtra.initializeRtClass("PlantSunBeanSubSystem", rtClassFifth, PlantSunBeanSubSystem.createInstance);
                PlantSunBeanSubSystem.registerReflection();
            }
            Board.spawnGridItemAtCell(resolvedEntity);
            resolvedEntityNext = queryResultSeventh;
            resolvedEntity = WeakRef.resolve(target);
            PlantThymeWarp.processThymeWarpStepFifth(resolvedEntity, resolvedEntityNext);
            resolvedEntity = Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472);
            if (Memory.readInt64(PlantTeleportatoMine.staticDescriptorSecondary) == 0) {
                rtClassSixth = RtClass.create();
                Memory.writeInt64(workItemAlt, 1048, rtClassSixth);
                rtClassSeventh = GameSubSystem.getStaticClass();
                rtClassSixth.initializeRtClass("GarlicSubsystem", rtClassSeventh, GarlicSubsystem.createInstance);
                GarlicAffectedZombieRecord.registerReflection();
            }
            Board.spawnGridItemAtCell(resolvedEntity);
            resolvedEntityNext = queryResultEighth;
            resolvedEntity = WeakRef.resolve(target);
            PlantThymeWarp.processThymeWarpStepVariant15(resolvedEntity, resolvedEntityNext);
            resolvedEntity = WeakRef.resolve(target);
            Memory.writeInt32(resolvedEntity, 368, ((Memory.readInt32(resolvedEntity, 368)) & 4261412863));
            resolvedEntity = WeakRef.resolve(target);
            Zombie.refreshRowAttachment(resolvedEntity, 1);
            resolvedEntity = WeakRef.resolve(target);
            Zombie.setInvulnerableDuringIntro(resolvedEntity, 1);
            resolvedEntity = WeakRef.resolve(target);
            computedMetric = Zombie.applyCondition(workItemNext, "stun", 0, Number.MAX_VALUE, 0.0);
            return computedMetric;
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processTeleportatoMineStepFifth(target) {
        let queryResult = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        Zombie.applyCondition(resolvedEntityNext, "warpingOut", 0, Number.MAX_VALUE, 0.0);
        resolvedEntityNext = WeakRef.resolve(target);
        let queryResultNext = resolvedEntity.isActionReadyToFire(1, (((resolvedEntity.gridCol) >> 2) & 1));
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) | 4));
        return queryResultNext;
    }

    static processTeleportatoMineStepSixth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, propsNext = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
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
        Zombie.setInvulnerableDuringIntro(resolvedEntity, 0);
        resolvedEntity = WeakRef.resolve(target);
        let props = PlantTeleportatoMine.getProps(zombie);
        localDataNext = 0;
        localDataAlt = 0;
        localData = 0;
        result = Memory.readInt64(props, 528) - Memory.readInt64(props, 520);
        workItemNext = props;
        stepGuardSecond: {
            if (result != 0) {
                workItemAux = result >> 2;
                if ((workItemAux >> 62) != 0) break stepGuardSecond;
                allocatedBuffer = Memory.allocate(result);
                localDataAlt = allocatedBuffer + (workItemAux << 2);
                workItem = Memory.readInt64(workItemNext, 520);
                workItemNext = Memory.readInt64(workItemNext, 528) - Memory.readInt64(workItemNext, 520);
                workItemAlt = allocatedBuffer;
                if ((Memory.readInt64(workItemNext, 528) - workItem) >= 1) {
                    Memory.copy(workItemAlt, workItem, workItemNext);
                    localDataNext = workItemAlt + workItemNext;
                }
            }
            PlantTeleportatoMine.processTeleportatoMineStepSecondary(resolvedEntity, localData);
            result = localData;
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
            }
            resolvedEntity = WeakRef.resolve(target);
            resolvedEntity.isActionReadyToFire(0, (((resolvedEntity.gridCol) >> 2) & 1));
            Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) & 4294967291));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            PlantTeleportatoMine.processTeleportatoMineStepSeventh(zombie, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            resolvedEntity = WeakRef.resolve(target);
            propsNext = PlantTeleportatoMine.getProps(zombie);
            PlantTeleportatoMine.processTeleportatoMineStep(resolvedEntity, Memory.readFloat32(propsNext, 512));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, target);
            PlantTeleportatoMine.processTeleportatoMineStepEighth(zombie, entityWeakRefAlt);
            queryResultExtra = WeakRef.clear(entityWeakRefAlt);
            return queryResultExtra;
        }
        RuntimeError.throwLengthError(localData);
    }

    static processTeleportatoMineStepSeventh(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = zombie;
        workItemNext = target;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        entityWeakRef = Memory.readInt64((Memory.readInt64(zombie, 8)) + 24);
        workItemAlt.onPlantDamaged(entityWeakRef);
        workItemAlt = queryResultExtra;
        resolvedEntity = WeakRef.resolve(target);
        let queryResultFifth = resolvedEntity.destroyAndFree(EngineGlobals.staticSlot215);
        Memory.writeInt32(resolvedEntity, 80, ((Memory.readInt32(resolvedEntity, 80)) + 1));
        result = queryResultFifth;
        workItem = (Memory.readInt32(resolvedEntity, 80)) + 1;
        workItemAlt = Memory.readInt64(queryResultFifth);
        workItemAux = Memory.readInt64(queryResultFifth, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultSixth = workItemAlt.registerOrSerializeFields(workItemNext);
                result = queryResultSixth;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(resolvedEntity, 80);
        }
        Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultSeventh = MessageRouter.flushDeferred(resolvedEntity);
            result = queryResultSeventh;
        }
        return result;
    }

    static processTeleportatoMineStepEighth(zombie, target) {
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        localDataNext = 0;
        localData = 0;
        localDataNext = 14;
        Engine.executeHelperVariant453(zombie, entityWeakRef, localDataNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_TeleportatoMine", 1064);
        }
    }

    static processBombardmintStepVariant9(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 352, (timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0)));
        return timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0);
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantTeleportatoMine.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantTeleportatoMine.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantTeleportatoMine.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsDamageRadius", workItem, PowerPropsDamageRadius.createInstance);
            PlantTeleportatoMine.registerReflectionVariant5();
            result = Memory.readInt64(PlantTeleportatoMine.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsDamageRadius", 400);
        }
    }

    static processBombardmintStepVariant12(target, outResult) {
        let queryResultNext = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant684(queryResultNext, (resolvedEntity + 8), outResult);
        return queryResult;
    }

}
