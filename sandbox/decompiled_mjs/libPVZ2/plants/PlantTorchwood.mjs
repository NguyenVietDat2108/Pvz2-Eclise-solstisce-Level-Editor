/**
 * PlantTorchwood extends PlantFramework
 * Hierarchy: PlantTorchwood -> PlantFramework -> RtObject
 */
"use strict";

export class PlantTorchwood extends PlantFramework {
    constructor() {
        super();
        this.isInvincible = null;
        this.affectedProjectiles = [];
        this.warmingRadius = null;
        this.lastAttack = null;
        this.flameAnimationComplete = null;
        this.explodedAtTime = null;
        this.lastExplosionPropagationDistance = null;
        this.damagedEntities = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantTorchwood._cachedRtClass) {
            PlantTorchwood._cachedRtClass = RtClass.create("PlantTorchwood", PlantFramework.getStaticClass());
            PlantTorchwood.registerReflection();
        }
        return PlantTorchwood._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantTorchwood.ClassDescriptor;
        workItem = this.damagedEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.damagedEntities;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.warmingRadius);
        workItem = this.affectedProjectiles;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.affectedProjectiles;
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
        this.classDescriptor = PlantTorchwood.ClassDescriptor;
        workItem = this.damagedEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.damagedEntities;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.warmingRadius);
        workItem = this.affectedProjectiles;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.affectedProjectiles;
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
        let propsNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, timeMgr = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = PlantTorchwood.processFirePeashooterStepFourth(queryResult, entityWeakRefNext, "WarmingRadius");
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.warmingRadius, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        timeMgr = this.warmingRadius;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(timeMgr);
        let props = this.getProps();
        PlantTorchwood.processFirePeashooterStep(timeMgr, (props + 480));
        let queryResultAlt = Engine.executeHelperVariant683();
        result = queryResultAlt;
        if ((result & 1) != 0) {
            propsNext = this.getProps();
            result = propsNext;
            if ((Memory.readInt32(this.plant + 300)) >= (Memory.readInt32(result, 1248))) {
                timeMgr = Memory.readInt64(PlantTorchwood.staticDescriptorPrimary);
                if (timeMgr == 0) {
                    Memory.allocate(72);
                    Engine.executeHelperVariant482();
                    timeMgr = Memory.readInt64(resolvedEntity, 80);
                }
                queryResultAux = Engine.executeHelperVariant513();
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, (this.plant + 272));
                queryResultExtra = Engine.executeHelperVariant514(queryResultAux, entityWeakRefExtra);
                PlantTorchwood.processTorchwoodStepVariant13(timeMgr, queryResultExtra, 4);
                queryResultFifth = WeakRef.clear(entityWeakRefExtra);
                result = queryResultFifth;
            }
        }
        timeMgr = TimeManager.getInstance();
        this.isInvincible = 0;
        this.flameAnimationComplete = 0;
        this.lastAttack = BitUtils.toInt32Bits(timeMgr.curTime);
        this.explodedAtTime = Number.MAX_VALUE;
        timeMgr = this.cachedHandleSecondary;
        resolvedEntity = this.damagedEntities;
        if (timeMgr != resolvedEntity) {
            do {
                queryResultSixth = WeakRef.clear(timeMgr - 8);
                result = queryResultSixth;
                timeMgr = timeMgr - 8;
            } while (resolvedEntity != timeMgr);
        }
        this.cachedHandleSecondary = resolvedEntity;
        return result;
    }

    onPlantKilled() {
        return;
    }

    executeMeleeOrSpecialAction() {
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime < this.explodedAtTime) {
            this.processTorchwoodStepFifth();
            this.processTorchwoodStepEighth();
            return this.processTorchwoodStepVariant10();
        }
        return this.processTorchwoodStepSeventh();
    }

    canActivatePlantFood() {
        let result = 0;
        result = this;
        if ((Memory.readInt32(result.plant + 156)) == 5) {
            return 0;
        }
        let computedMetric = result.getChargeOrStageLevel();
        return (~computedMetric) & 1;
    }

    activatePlantFood() {
        let props = 0;
        let resolvedEntity = 0, workItem = 0;
        Memory.writeInt32(this.plant + 156, 5);
        let isMatch = WeakRef.isValid(this.warmingRadius);
        workItem = this.warmingRadius;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            props = this.getProps();
            PlantTorchwood.processFirePeashooterStep(resolvedEntity, (props + 864));
        }
        super.activatePlantFood();
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Torchwood_PF", 0.0);
        return computedMetric;
    }

    canReceiveMintOrTileBoost() {
        return this.isInvincible == 0;
    }

    canBePushedOrPulled() {
        let queryResult = this.getChargeOrStageLevel();
        return (~queryResult) & 1;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let queryResult = 0;
        let workItem = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        computedMetric = Memory.readFloat32(this.plant + 164);
        if (!(computedMetric >= 0.0) || !((computedMetric - Memory.readFloat32(damageInfo, 8)) <= 0.0)) {
            queryResult = DamageInfo.initialize(outResult, damageInfo);
            return queryResult;
        }
        let animRig = Plant.getAnimRig();
        workItem = animRig;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<PlantAnimRig_Torchwood>workItem;
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
        PlantTorchwood.processExplosion(workItem, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        this.isInvincible = 1;
        let queryResultNext = DamageInfo.initialize(outResult, damageInfo);
        Memory.writeInt32(outResult, 8, 0);
        Memory.writeInt64(outResult, this.plant);
        return queryResultNext;
    }

    getEffectiveAttackDamage() {
        let animRig = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = Plant.getBaseAttackDamage(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            animRig = Plant.getAnimRig(this.plant);
            workItem = animRig;
            if (workItem != 0) {
                workItem = rt_dynamic_cast<PlantAnimRig_Torchwood>workItem;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PlantTorchwood.processExplosion(workItem, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultNext = WeakRef.clear(entityWeakRef);
            this.isInvincible = 1;
            result = queryResultNext;
        }
        return result;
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
                this.processPOPANIMEFFECTSJALAPENO();
                return 1;
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return this.isInvincible;
    }

    handleVirtualFrameworkStepFifth() {
        let queryResult = this.plant.isActionReadyToFire(1, (((Memory.readInt32(this.plant + 40)) >> 2) & 1));
        Memory.writeInt32(this.plant + 40, ((Memory.readInt32(this.plant + 40)) | 4));
        return queryResult;
    }

    handleVirtualFrameworkStepVariant17() {
        let props = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let isMatch = WeakRef.isValid(this.warmingRadius);
        result = isMatch;
        workItem = this.warmingRadius;
        if ((result & 1) != 0) {
            workItemNext = Memory.readInt32(this.plant + 156);
            resolvedEntity = WeakRef.resolve(workItem);
            props = this.getProps();
            result = props;
            if ((workItemNext) == 5) {
            } else {
            }
            queryResult = PlantTorchwood.processFirePeashooterStep(resolvedEntity);
            result = queryResult;
        }
        return result;
    }

    onRelocateFinished(target) {
        let rtClass = 0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            target.isInstanceOf(rtClass);
        }
        return this.getAsPlantAnimRig_Torchwood(-10.0, -40.0, 0.0);
    }

    static getStaticClass() {
        if (!ComponentWarmingRadius._cachedRtClass) {
            ComponentWarmingRadius._cachedRtClass = RtClass.create("ComponentWarmingRadius", PlantFramework.getStaticClass());
            ComponentWarmingRadius.registerReflection();
        }
        return ComponentWarmingRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentWarmingRadiusProps", 760);
        }
    }

    static processFirePeashooterStep(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantTorchwood.processFirePeashooterStepSecondary((zombie + 376), target);
    }

    static processFirePeashooterStepSecondary(zombie, target) {
        let targetX = 0, targetXNext = 0;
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
        Memory.writeInt32(zombie, 184, (Memory.readInt32(target, 184)));
        WeakRef.copyAssign((zombie + 200), (target + 200));
        if (zombie != target) {
            Engine.executeHelperVariant146((zombie + 208), Memory.readInt64(target, 208), Memory.readInt64(target, 216));
            Memory.writeInt32(zombie, 232, (Memory.readInt32(target, 232)));
            Engine.executeHelperVariant147((zombie + 240), Memory.readInt64(target, 240), Memory.readInt64(target, 248));
            Engine.executeHelperVariant148((zombie + 264), target.gridCellX, target.gridItemTypeRef);
            WeakRef.copyAssign((zombie + 296), (target + 296));
            Engine.executeHelperVariant146((zombie + 304), target.hasCustomAnimRig, target.animRigRef);
            Memory.writeInt32(zombie, 328, (target.zombieRuntimeFlags));
            Engine.executeHelperVariant147((zombie + 336), target.activeStateId, target.stateElapsedTime);
            Engine.executeHelperVariant148((zombie + 360), Memory.readInt64(target, 360), Memory.readInt64(target, 368));
        } else {
            WeakRef.copyAssign((zombie + 296), (target + 296));
        }
        return zombie;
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
            queryResult = PlantTorchwood.processChardGuardStepSecondary(zombie, target, workItem, localDataExtra, ((workItemAux) & 1));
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

    static processTorchwoodStep(zombie) {
        return Memory.readInt32(zombie, 3048);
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

    static processTorchwoodStepSecondary(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = PlantTorchwood.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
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

    static processTorchwoodStepTertiary(zombie) {
        Memory.writeInt32(zombie, 284, ((zombie.maxHealth) & 4294967263));
        return;
    }

    static processTorchwoodStepFourth(zombie, outResult) {
        let computedMetric = 0.0, targetX = 0.0;
        let props = Projectile.getPropertySheet(zombie);
        let targetXNext = simd_pack_f32x2(zombie.positionX, (zombie.positionY - zombie.positionZ));
        let vl0_3_y = Memory.readFloat32(props, 372) + (zombie.positionY - zombie.positionZ);
        let propsNext = Projectile.getPropertySheet(zombie, (zombie.positionY - zombie.positionZ), zombie.positionZ, targetXNext, Memory.readFloat64(props, 368));
        let vl0_5_x = Memory.readFloat32(props, 376) + (Memory.readFloat32(props, 368) + zombie.positionX);
        let computedMetricNext = simd_pack_f32x2(Memory.readFloat32(zombie, 132), (Memory.readFloat32(zombie, 136) - Memory.readFloat32(zombie, 140)));
        let vl0_7_y = Memory.readFloat32(propsNext, 372) + (Memory.readFloat32(zombie, 136) - Memory.readFloat32(zombie, 140));
        targetX = simd_fcmgt_2s(simd_pack_f32x2((Memory.readFloat32(props, 368) + zombie.positionX), vl0_3_y), simd_pack_f32x2((Memory.readFloat32(propsNext, 368) + Memory.readFloat32(zombie, 132)), vl0_7_y));
        let vl0_8_x = Memory.readFloat32(propsNext, 376) + (Memory.readFloat32(propsNext, 368) + Memory.readFloat32(zombie, 132));
        targetX = simd_bsl_8b(targetX, simd_pack_f32x2((Memory.readFloat32(propsNext, 368) + Memory.readFloat32(zombie, 132)), vl0_7_y), simd_pack_f32x2((Memory.readFloat32(props, 368) + zombie.positionX), vl0_3_y));
        computedMetric = simd_fcmgt_2s(simd_pack_f32x2(vl0_8_x, (Memory.readFloat32(propsNext, 380) + vl0_7_y)), simd_pack_f32x2(vl0_5_x, (Memory.readFloat32(props, 380) + vl0_3_y)));
        computedMetric = simd_bsl_8b(computedMetric, simd_pack_f32x2(vl0_8_x, (Memory.readFloat32(propsNext, 380) + vl0_7_y)), simd_pack_f32x2(vl0_5_x, (Memory.readFloat32(props, 380) + vl0_3_y)));
        let computedMetricAlt = simd_pack_f32x2((simd_lane_f32(computedMetric, 0) - simd_lane_f32(targetX, 0)), (simd_lane_f32(computedMetric, 1) - simd_lane_f32(targetX, 1)));
        computedMetric = simd_fcvtzs_2s(computedMetricAlt);
        Memory.writeInt32(outResult, targetX);
        Memory.writeInt32(outResult, 4, (simd_lane_f32(targetX, 1)));
        Memory.writeFloat64(outResult, 8, computedMetric);
        return propsNext;
    }

    static getStaticClassVariant2() {
        if (!EffectAnimRig_JalapenoFireSquare._cachedRtClass) {
            EffectAnimRig_JalapenoFireSquare._cachedRtClass = RtClass.create("EffectAnimRig_JalapenoFireSquare", PlantFramework.getStaticClass());
            EffectAnimRig_JalapenoFireSquare.registerReflection();
        }
        return EffectAnimRig_JalapenoFireSquare._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 616);
        }
    }

    static processHotDateStep(zombie, duration) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 600, (timeMgr.curTime + duration));
        return timeMgr.curTime + duration;
    }

    static processHotDateStepSecondary(zombie, target) {
        let queryResult = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = zombie;
        if (target != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign((zombie + 592), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static processFirePeashooterStepFourth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantTorchwood.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ConvertProjectileNameNode", 96);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantTorchwood", 96);
        }
    }

    processTorchwoodStepFifth() {
        let queryResultSeventh = 0, queryResultEighth = 0, allocatedBufferNext = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, allocatedBufferAlt = 0;
        let queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, skipSectionStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, skipSectionStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false;
        let queryResult = 0, props = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, workItem = 0, workItemNext = 0, queryResultFifth = 0, computedMetric = 0;
        let result = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, entityWeakRef = 0, workItemSixth = 0, resolvedEntityNext = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefAux = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRefExtra = 0;
        let queryResultSixth = PlantTorchwood.processTorchwoodStep(Memory.readInt64(engine.app));
        result = queryResultSixth;
        resolvedEntity = this;
        workItemExtra = engine.app;
        stepGuard: {
            if ((Memory.readInt32(PlantTorchwood.staticDescriptorPrimary)) != result) {
                queryResult = PlantTorchwood.processTorchwoodStep(Memory.readInt64(workItemExtra));
                Memory.writeInt32(workItemSixth, 160, queryResult);
                workItemExtra = Memory.readInt64(PlantTorchwood.staticDescriptorSecondary);
                workItemFifth = PlantTorchwood.staticDescriptorSecondary;
                entityWeakRef = Memory.readInt64(PlantTorchwood.staticDescriptorSecondary + 8);
                if (Memory.readInt64(workItemFifth, 8) != workItemExtra) {
                    do {
                        workItemSixth = entityWeakRef - 64;
                        if (((Memory.readUint8(entityWeakRef - 24)) & 1) != 0) {
                            Memory.release(Memory.readInt64(entityWeakRef - 8));
                        }
                        WeakRef.clear(entityWeakRef - 32);
                        WeakRef.clear(entityWeakRef - 48);
                        entityWeakRef = workItemSixth;
                    } while (workItemExtra != entityWeakRef);
                }
                Memory.writeInt64(workItemFifth, 8, workItemExtra);
                props = this.getProps();
                result = props;
                entityWeakRef = props;
                if (Memory.readInt64(result, 464) != Memory.readInt64(result, 456)) break stepGuard;
            }
            return result;
        }
        localDataNext = localDataSlot11 + 40;
        entityWeakRefNext = localDataSlot11 + 32;
        entityWeakRefAlt = localDataSlot11 + 16;
        localDataAlt = localDataSlot11 - 32;
        localData = PVZDB.ClassDescriptor;
        computedMetricAlt = Sexy_Event0.ClassDescriptor;
        workItemSixth = localDataSeventh | 4;
        workItemEighth = 0;
        workItemNinth = 0;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep11 = false;
        shouldJumpStep15 = false;
        shouldJumpStep17 = false;
        enterBranchStep18 = false;
        while (true) {
            enterBranchStep25 = false;
            while (true) {
                do {
                    skipSectionStep26 = Boolean(enterBranchStep25);
                    if (!skipSectionStep26) {
                        skipSectionStep19 = Boolean(enterBranchStep18);
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            PlantTorchwood.processTorchwoodStepSixth(localDataSlot11);
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            resolvedEntityNext = Memory.readInt64(workItemSeventh, 216);
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            if (resolvedEntityNext == 0) {
                                allocatedBuffer = Memory.allocate(176);
                                Memory.writeInt64(allocatedBuffer, localData);
                                Memory.writeInt32(allocatedBuffer, 8, 100);
                                Memory.writeInt64(workItemSeventh, 216, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, 136, 0);
                                Memory.writeInt64(allocatedBuffer, 16, computedMetricAlt);
                                Memory.writeInt64((allocatedBuffer + 128), 0);
                                Memory.fill((allocatedBuffer + 24), 0, 96);
                                Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
                                Memory.writeInt64((allocatedBuffer + 152), 0);
                                Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
                                Memory.writeInt64(allocatedBuffer, 160, 0);
                                Memory.writeUint16(allocatedBuffer, 172, 0);
                                Memory.writeInt32(allocatedBuffer, 168, 141);
                                workItemExtra = allocatedBuffer + 128;
                                resolvedEntityNext = allocatedBuffer;
                            }
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            Engine.executeHelperVariant716((Memory.readInt64(entityWeakRef, 456) + workItemEighth), localDataSeventh);
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            queryResultNext = WeakRef.fromObject();
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            queryResultSeventh = Engine.executeHelperVariant730(queryResultNext, (((localDataSeventh & 1) == 0) ? workItemSixth : workItemExtra));
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            localDataNinth = queryResultSeventh;
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            queryResultAlt = WeakRef.fromObject();
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            WeakRef.notEquals(queryResultAlt, localDataNinth);
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            queryResultAux = WeakRef.fromObject();
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            queryResultEighth = WeakRef.equals(queryResultAux, localDataNinth);
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            localDataTenth = queryResultEighth;
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            PlantTorchwood.processTorchwoodStepSecondary(resolvedEntityNext, 24, localDataNinth, entityWeakRefAux);
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            resolvedEntityNext = queryResultNinth;
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            WeakRef.clear(entityWeakRefAux);
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            queryResultExtra = WeakRef.fromObject();
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            WeakRef.releaseHandle(queryResultExtra, localDataNinth);
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            localDataTenth = PlantTorchwood.staticDescriptorTertiary;
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            computedMetricNext = Memory.readInt64(entityWeakRef, 456);
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            if ((localDataAlt - computedMetricNext) != workItemEighth) {
                                workItem = (((Memory.readUint8((computedMetricNext + workItemEighth) + 72)) & 1) == 0) ? ((computedMetricNext + workItemEighth) + 73) : Memory.readInt64((computedMetricNext + workItemEighth) + 88);
                                workItemNext = (((Memory.readUint8((computedMetricNext + workItemEighth) + 72)) & 1) == 0) ? ((Memory.readUint8((computedMetricNext + workItemEighth) + 72)) >> 1) : Memory.readInt64((computedMetricNext + workItemEighth) + 80);
                                StringUtils.assign(localDataNext, workItem, workItemNext);
                                computedMetricNext = Memory.readInt64(entityWeakRef, 456);
                            }
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            workItemAlt = computedMetricNext + workItemEighth;
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            workItemAux = Memory.readUint8((computedMetricNext + workItemEighth) + 24);
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            shouldJumpStep10 = false;
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            shouldJumpStep14 = false;
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            stepGuardSecond: {
                                shouldJumpStep9 = false;
                                shouldJumpStep13 = false;
                                enterBranchStep29 = false;
                                while (true) {
                                    if (enterBranchStep29 || (((workItemAlt.positionX) & 1) == 0)) {
                                        if (!enterBranchStep29) {
                                            if ((workItemAux >> 1) == 0) break stepGuardSecond;
                                        }
                                        enterBranchStep29 = false;
                                        resolvedEntityNext = Memory.readInt64(workItemSeventh, 216);
                                        if (resolvedEntityNext == 0) {
                                            shouldJumpStep13 = true;
                                        }
                                        if (!shouldJumpStep13) {
                                            computedMetricNext = computedMetricNext + (workItemNinth * 96);
                                            shouldJumpStep9 = true;
                                        }
                                    }
                                    if (shouldJumpStep13) {
                                        shouldJumpStep14 = true;
                                    }
                                    shouldJumpStep28 = false;
                                    if (!shouldJumpStep14) {
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                        shouldJumpStep27 = false;
                                        if (!shouldJumpStep10) {
                                            if (workItemAlt.positionZ != 0) {
                                                shouldJumpStep27 = true;
                                            }
                                        }
                                        if (shouldJumpStep27) {
                                            shouldJumpStep28 = true;
                                        }
                                    }
                                    if (shouldJumpStep28) {
                                        enterBranchStep29 = true;
                                        continue;
                                    }
                                    break;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                                break;
                            }
                        }
                    }
                    if (!skipSectionStep26) {
                        if (!skipSectionStep19) {
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                                break;
                            }
                        }
                    }
                    skipSectionStep26 = false;
                    enterBranchStep25 = false;
                    if (!skipSectionStep19) {
                        workItemAlt = computedMetricNext + workItemEighth;
                    }
                    if (!skipSectionStep19) {
                        workItemAux = Memory.readUint8((computedMetricNext + workItemEighth) + 48);
                    }
                    if (!skipSectionStep19) {
                        shouldJumpSecond = false;
                    }
                    if (!skipSectionStep19) {
                        shouldJumpSixth = false;
                    }
                    if (!skipSectionStep19) {
                        stepGuardThird: {
                            shouldJumpFirst = false;
                            shouldJumpFifth = false;
                            enterBranchStep22 = false;
                            while (true) {
                                if (enterBranchStep22 || (((workItemAlt.prevPositionX) & 1) == 0)) {
                                    if (!enterBranchStep22) {
                                        if ((workItemAux >> 1) == 0) break stepGuardThird;
                                    }
                                    enterBranchStep22 = false;
                                    resolvedEntityNext = Memory.readInt64(workItemSeventh, 216);
                                    if (resolvedEntityNext == 0) {
                                        shouldJumpFifth = true;
                                    }
                                    if (!shouldJumpFifth) {
                                        computedMetricNext = computedMetricNext + (workItemNinth * 96);
                                        shouldJumpFirst = true;
                                    }
                                }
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
                                        if (workItemAlt.velocityX != 0) {
                                            shouldJumpStep20 = true;
                                        }
                                    }
                                    if (shouldJumpStep20) {
                                        shouldJumpStep21 = true;
                                    }
                                }
                                if (shouldJumpStep21) {
                                    enterBranchStep22 = true;
                                    continue;
                                }
                                break;
                            }
                        }
                    }
                    if (!skipSectionStep19) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                            break;
                        }
                    }
                    if (!skipSectionStep19) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                            break;
                        }
                    }
                    skipSectionStep19 = false;
                    enterBranchStep18 = false;
                    result = Memory.readInt64(workItemFifth, 8);
                    shouldJumpStep16 = false;
                    if (result != Memory.readInt64(workItemFifth, 16)) {
                        PlantTorchwood.processTorchwoodStepVariant12(result, localDataSlot11);
                        Memory.writeInt64(workItemFifth, 8, (Memory.readInt64(workItemFifth, 8) + 64));
                        if ((localDataSlot12 & 1) != 0) {
                            shouldJumpStep16 = true;
                        }
                    } else {
                        PlantTorchwood.processTorchwoodStepVariant11(workItemFifth, localDataSlot11);
                        if ((localDataSlot12 & 1) != 0) {
                            Memory.release(localDataSlot13);
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                        break;
                    }
                    WeakRef.clear(entityWeakRefNext);
                    queryResultFifth = WeakRef.clear(entityWeakRefAlt);
                    computedMetric = ((Memory.readInt64(entityWeakRef, 464) - Memory.readInt64(entityWeakRef, 456)) >> 5) * 12297829382473034411;
                    result = queryResultFifth;
                    workItemEighth = workItemEighth + 96;
                    workItemNinth = workItemNinth + 1;
                } while (workItemNinth < computedMetric);
                if (!shouldJumpStep15) {
                    skipSectionStep12 = Boolean(shouldJumpStep11);
                    if (!skipSectionStep12) {
                        skipSectionEighth = Boolean(shouldJumpSeventh);
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionEighth) {
                            skipSectionFourth = Boolean(shouldJumpThird);
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionEighth) {
                            if (!skipSectionFourth) {
                                return result;
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            allocatedBufferNext = Memory.allocate(176);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeInt32(allocatedBufferNext, 8, 100);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeInt64(workItemSeventh, 216, allocatedBufferNext);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeInt64(allocatedBufferNext, 136, 0);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeInt64(allocatedBufferNext, PVZDB.ClassDescriptor);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeInt64(allocatedBufferNext, 16, Sexy_Event0.ClassDescriptor);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeInt64((allocatedBufferNext + 128), 0);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.fill((allocatedBufferNext + 24), 0, 96);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeInt64(allocatedBufferNext, 120, (allocatedBufferNext + 128));
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeInt64((allocatedBufferNext + 152), 0);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeInt64(allocatedBufferNext, 144, (allocatedBufferNext + 152));
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeInt64(allocatedBufferNext, 160, 0);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeUint16(allocatedBufferNext, 172, 0);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            Memory.writeInt32(allocatedBufferNext, 168, 141);
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            computedMetricNext = Memory.readInt64(entityWeakRef, 456) + workItemEighth;
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            resolvedEntityNext = allocatedBufferNext;
                        }
                    }
                }
                skipSectionStep12 = false;
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Engine.executeHelperVariant716((computedMetricNext + 24), localDataSeventh);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        queryResultTenth = WeakRef.fromObject();
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        queryResultSlot11 = Engine.executeHelperVariant730(queryResultTenth, (((localDataSeventh & 1) == 0) ? workItemSixth : workItemSeventh));
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        localDataFifth = queryResultSlot11;
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        queryResultSlot12 = WeakRef.fromObject();
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        WeakRef.notEquals(queryResultSlot12, localDataFifth);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        queryResultSlot13 = WeakRef.fromObject();
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        queryResultSlot14 = WeakRef.equals(queryResultSlot13, localDataFifth);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        localDataSixth = queryResultSlot14;
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        PlantTorchwood.processTorchwoodStepSecondary(resolvedEntityNext, 24, localDataFifth, entityWeakRefExtra);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        WeakRef.assign(entityWeakRefAlt, entityWeakRefExtra);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        WeakRef.clear(entityWeakRefExtra);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        queryResultSlot15 = WeakRef.fromObject();
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        WeakRef.releaseHandle(queryResultSlot15, localDataFifth);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        localDataSixth = PlantTorchwood.staticDescriptorTertiary;
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        workItemExtra = localDataSeventh;
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        if ((workItemExtra & 1) != 0) {
                            Memory.release(localDataEighth);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        workItemSeventh = resolvedEntity;
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        computedMetricNext = Memory.readInt64(entityWeakRef, 456);
                    }
                }
                shouldJumpStep24 = false;
                if (!skipSectionEighth) {
                    shouldJumpStep23 = false;
                    if (!skipSectionFourth) {
                        shouldJumpStep23 = true;
                    }
                    if (shouldJumpStep23) {
                        shouldJumpStep24 = true;
                    }
                }
                if (shouldJumpStep24) {
                    enterBranchStep25 = true;
                    continue;
                }
                break;
            }
            skipSectionEighth = false;
            if (!skipSectionFourth) {
                allocatedBufferAlt = Memory.allocate(176);
            }
            if (!skipSectionFourth) {
                Memory.writeInt32(allocatedBufferAlt, 8, 100);
            }
            if (!skipSectionFourth) {
                Memory.writeInt64(workItemSeventh, 216, allocatedBufferAlt);
            }
            if (!skipSectionFourth) {
                Memory.writeInt64(allocatedBufferAlt, 136, 0);
            }
            if (!skipSectionFourth) {
                Memory.writeInt64(allocatedBufferAlt, PVZDB.ClassDescriptor);
            }
            if (!skipSectionFourth) {
                Memory.writeInt64(allocatedBufferAlt, 16, Sexy_Event0.ClassDescriptor);
            }
            if (!skipSectionFourth) {
                Memory.writeInt64((allocatedBufferAlt + 128), 0);
            }
            if (!skipSectionFourth) {
                Memory.fill((allocatedBufferAlt + 24), 0, 96);
            }
            if (!skipSectionFourth) {
                Memory.writeInt64(allocatedBufferAlt, 120, (allocatedBufferAlt + 128));
            }
            if (!skipSectionFourth) {
                Memory.writeInt64((allocatedBufferAlt + 152), 0);
            }
            if (!skipSectionFourth) {
                Memory.writeInt64(allocatedBufferAlt, 144, (allocatedBufferAlt + 152));
            }
            if (!skipSectionFourth) {
                Memory.writeInt64(allocatedBufferAlt, 160, 0);
            }
            if (!skipSectionFourth) {
                Memory.writeUint16(allocatedBufferAlt, 172, 0);
            }
            if (!skipSectionFourth) {
                Memory.writeInt32(allocatedBufferAlt, 168, 141);
            }
            if (!skipSectionFourth) {
                computedMetricNext = Memory.readInt64(entityWeakRef, 456) + workItemEighth;
            }
            if (!skipSectionFourth) {
                resolvedEntityNext = allocatedBufferAlt;
            }
            skipSectionFourth = false;
            Engine.executeHelperVariant716((computedMetricNext + 48), localDataSeventh);
            queryResultSlot16 = WeakRef.fromObject();
            queryResultSlot17 = Engine.executeHelperVariant730(queryResultSlot16, (((localDataSeventh & 1) == 0) ? workItemSixth : workItemSeventh));
            localDataAux = queryResultSlot17;
            queryResultSlot18 = WeakRef.fromObject();
            WeakRef.notEquals(queryResultSlot18, localDataAux);
            queryResultSlot19 = WeakRef.fromObject();
            queryResultSlot20 = WeakRef.equals(queryResultSlot19, localDataAux);
            localDataExtra = queryResultSlot20;
            PlantTorchwood.processTorchwoodStepSecondary(resolvedEntityNext, 24, localDataAux, entityWeakRefExtra);
            WeakRef.assign(entityWeakRefNext, entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            queryResultSlot21 = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultSlot21, localDataAux);
            localDataExtra = PlantTorchwood.staticDescriptorTertiary;
            workItemExtra = localDataSeventh;
            if ((workItemExtra & 1) != 0) {
                Memory.release(localDataEighth);
            }
            workItemSeventh = resolvedEntity;
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            enterBranchStep18 = true; continue;
            break;
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<TorchwoodProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processTorchwoodStepSixth(zombie) {
        let entityWeakRef = 0;
        WeakRef.initEmpty(zombie + 16);
        WeakRef.initEmpty(zombie + 32);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign((zombie + 16), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt64(zombie, 24, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign((zombie + 32), entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    processPOPANIMEFFECTSJALAPENO() {
        let queryResultSeventh = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, enterBranchSecond = false;
        let computedMetricNext = 0, rtClass = 0, queryResult = 0, queryResultNext = 0, computedMetricAlt = 0, rtClassNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let workItem = 0, workItemNext = 0, timeMgr = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        let queryResultExtra = BoardEntity.computeRenderOrder(414000, Memory.readInt32(this.plant + 184), 1);
        Engine.executeHelperVariant468("POPANIM_EFFECTS_JALAPENO_FIRE", entityWeakRef);
        timeMgr = queryResultExtra;
        workItem = this.plant;
        workItemNext = Memory.readInt32(this.plant + 188);
        if (((Memory.readInt32(workItem, 188)) & BitUtils.bitMask(31)) == 0) {
            workItemAux = (workItemNext) + 1;
            workItemExtra = ((workItemNext) << 6) + 232;
            workItemFifth = 76;
            workItemSixth = engine.app;
            computedMetricAux = 0.0;
            computedMetricExtra = -98.0;
            computedMetricFifth = -120.0;
            computedMetricSixth = 0.075;
            do {
                Memory.writeFloat32(localData, (workItemExtra + computedMetricExtra));
                computedMetricNext = ((Memory.readInt32(workItem, 184)) * (workItemFifth)) + 222;
                Memory.writeFloat32(localDataNext, (computedMetricNext + computedMetricFifth));
                localDataAlt = 0;
                rtClass = Effect_PopAnim.getStaticClass();
                Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemSixth)) + 2472), rtClass);
                workItemAlt = queryResultFifth;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResult = PlantTorchwood.getStaticClassVariant2();
                EffectPopAnim.attachRig(resolvedEntity, workItemAlt, queryResult);
                EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
                Memory.writeInt32(resolvedEntity, 28, (timeMgr));
                Engine.executeHelperVariant62(resolvedEntity);
                PlantTorchwood.processHotDateStep(computedMetricSeventh);
                queryResultNext = Engine.executeHelperVariant62(resolvedEntity);
                PlantTorchwood.processHotDateStepSecondary(queryResultNext, resolvedEntity);
                workItem = this.plant;
                workItemAux = (workItemAux) - 1;
                workItemExtra = (workItemExtra) - 64;
                computedMetricAux = computedMetricAux + computedMetricSixth;
            } while (workItemAux > 0);
            workItemNext = Memory.readInt32(workItem, 188);
        }
        resolvedEntity = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemAux = engine.app;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        while (true) {
            if (enterBranchSecond || (((workItemNext) + 1) < (Memory.readInt32(resolvedEntity, 216)))) {
                if (!enterBranchSecond) {
                    workItemExtra = ((workItemNext) << 6) + 296;
                    workItemFifth = (workItemNext) + 2;
                    workItemSixth = 76;
                    computedMetricSeventh = 0.075;
                    computedMetricExtra = 0.075;
                    computedMetricFifth = -98.0;
                    computedMetricSixth = -120.0;
                }
                enterBranchSecond = false;
                Memory.writeFloat32(localData, (workItemExtra + computedMetricFifth));
                computedMetricAlt = ((Memory.readInt32(workItem, 184)) * (workItemSixth)) + 222;
                Memory.writeFloat32(localDataNext, (computedMetricAlt + computedMetricSixth));
                localDataAlt = 0;
                rtClassNext = Effect_PopAnim.getStaticClass();
                Board.spawnEffectPopAnim(resolvedEntity, rtClassNext);
                workItemAlt = queryResultSixth;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResultAlt = PlantTorchwood.getStaticClassVariant2();
                EffectPopAnim.attachRig(resolvedEntity, workItemAlt, queryResultAlt);
                EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
                Memory.writeInt32(resolvedEntity, 28, (timeMgr));
                Engine.executeHelperVariant62(resolvedEntity);
                PlantTorchwood.processHotDateStep(computedMetricSeventh);
                queryResultAux = Engine.executeHelperVariant62(resolvedEntity);
                PlantTorchwood.processHotDateStepSecondary(queryResultAux, resolvedEntity);
                resolvedEntity = Memory.readInt64((Memory.readInt64(workItemAux)) + 2472);
                if ((workItemFifth) < (Memory.readInt32(resolvedEntity, 216))) {
                    shouldJumpFirst = true;
                }
            }
            if (!shouldJumpFirst) {
                timeMgr = TimeManager.getInstance();
                this.explodedAtTime = BitUtils.toInt32Bits(timeMgr.curTime);
                this.lastExplosionPropagationDistance = -1;
                resolvedEntity = this.cachedHandleSecondary;
                workItemAlt = this.damagedEntities;
                if (resolvedEntity != workItemAlt) {
                    do {
                        WeakRef.clear(resolvedEntity - 8);
                        resolvedEntity = resolvedEntity - 8;
                    } while (workItemAlt != resolvedEntity);
                }
                this.cachedHandleSecondary = workItemAlt;
                BoardEntity.playSound(this.plant, "Play_Potato_Mine", 0.0);
                queryResultSeventh = WeakRef.clear(entityWeakRef);
                return queryResultSeventh;
            }
            workItem = this.plant;
            workItemExtra = (workItemExtra) + 64;
            workItemFifth = (workItemFifth) + 1;
            computedMetricAux = computedMetricAux + computedMetricExtra;
            enterBranchSecond = true; continue;
            break;
        }
    }

    processTorchwoodStepSeventh() {
        let queryResultAux = 0, queryResultExtra = 0, isMatchAux = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, rtClass = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, queryResultAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAux = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        if (this.flameAnimationComplete != 0) {
            Engine.executeHelperVariant574(this.plant, Memory.readInt64(this.plant + 176), 0);
            return 1;
        }
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItemFifth = Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        workItemAux = this.lastExplosionPropagationDistance;
        typeDirectory = (typeDirectory.entityFlags - this.explodedAtTime) / 0.075;
        workItemSixth = (workItemFifth) + 1;
        shouldJumpSeventh = false;
        if (workItemAux < typeDirectory) {
            localData = 0;
            localDataNext = 0;
            workItemFifth = 1;
            workItemSeventh = this.plant;
            do {
                this.lastExplosionPropagationDistance = (workItemAux) + 1;
                workItem = (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188)) - ((workItemAux) + 1);
                workItemNext = (Memory.readInt32((Memory.readInt32(this.plant + 184)) + 188)) + ((workItemAux) + 1);
                workItemAlt = (((workItemSixth) < workItemNext) ? (workItemSixth) : workItemNext) - ((workItem >= 0) ? workItem : (~0));
                entityWeakRefAlt = (workItem >= 0) ? workItem : (~0);
                Board.queryEntitiesInGridRect(localData, 6, entityWeakRefAlt);
                workItemAux = this.lastExplosionPropagationDistance;
            } while (workItemAux < (typeDirectory));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(workItemSeventh) + 312));
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefAlt);
            isMatch = WeakRef.isNull(entityWeakRefAlt);
            typeDirectory = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAux = ObjectIdManager.getTable(typeDirectory, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    typeDirectory = queryResultExtra;
                }
            }
        } else {
            workItemSeventh = this.plant;
            workItemExtra = Memory.readInt32((Memory.readInt64(workItemSeventh)) + 188);
            if ((workItemExtra - (workItemAux)) > -2) return 1;
            if (((workItemAux) + (workItemExtra)) <= (workItemSixth)) return 1;
            this.flameAnimationComplete = 1;
            return 1;
            typeDirectory = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        Engine.executeHelperVariant572(Memory.readInt64(workItemSeventh), (Memory.readInt64(typeDirectory, 152) + 240), entityWeakRefAlt);
        localDataAlt = localDataAlt | 2816;
        entityWeakRefAlt = Memory.readInt64(workItemSeventh);
        workItemAux = localData;
        typeDirectory = Memory.readInt64(typeDirectory, 152) + 240;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            if (localDataNext == workItemAux) {
                if (typeDirectory == 0) break stepGuard;
                workItemAux = localDataSeventh;
                if (workItemAux == typeDirectory) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    workItemFifth = workItemAux;
                    do {
                        workItemFifth = workItemFifth - 24;
                        if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemAux - 8));
                        }
                        workItemAux = workItemFifth;
                    } while (typeDirectory != workItemAux);
                    result = localDataSixth;
                }
            } else {
                typeDirectory = this.damagedEntities;
                workItemEighth = 0;
                do {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItemAux + (workItemEighth << 3)) + 8));
                    workItemFifth = this.damagedEntities;
                    workItemNinth = this.cachedHandleSecondary;
                    do {
                        shouldJumpFourth = false;
                        if (workItemNinth != workItemFifth) {
                            isMatchAux = WeakRef.areEqual(workItemFifth, entityWeakRef);
                            shouldJumpThird = false;
                            if ((isMatchAux & 1) == 0) {
                                workItemFifth = workItemFifth + 8;
                                shouldJumpThird = true;
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                        }
                    } while (shouldJumpFourth);
                    WeakRef.clear(entityWeakRef);
                    stepGuardSecond: {
                        if (this.cachedHandleSecondary == workItemFifth) {
                            workItemFifth = Memory.readInt64(localData + (workItemEighth << 3));
                            if (workItemFifth != 0) {
                                rtClass = Zombie.getStaticClass();
                                isMatchNext = workItemFifth.isInstanceOf(rtClass);
                                if ((isMatchNext & 1) != 0) {
                                    queryResultFifth = Engine.executeHelperVariant398(workItemFifth, 1024, Memory.readInt64(workItemSeventh));
                                    if ((queryResultFifth & 1) == 0) break stepGuardSecond;
                                }
                            }
                            workItemFifth = Memory.readInt64(localData + (workItemEighth << 3));
                            if (workItemFifth != 0) {
                                rtClassNext = GridItem.getStaticClass();
                                isMatchAlt = workItemFifth.isInstanceOf(rtClassNext);
                                if ((isMatchAlt & 1) != 0) {
                                    queryResultAlt = workItemFifth.playSleepOrDisableAnim();
                                    if ((queryResultAlt & 1) == 0) break stepGuardSecond;
                                }
                            }
                            (Memory.readInt64(localData + (workItemEighth << 3))).onAttackAnimationComplete(entityWeakRefAlt);
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, (Memory.readInt64(localData + (workItemEighth << 3)) + 8));
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                            result = this.cachedHandleSecondary;
                            if (result < this.cachedHandleTertiary) {
                                WeakRef.copyHandle(result, entityWeakRef);
                                this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
                            } else {
                                Engine.executeHelperVariant169(typeDirectory, entityWeakRef);
                            }
                            WeakRef.clear(entityWeakRef);
                            WeakRef.clear(entityWeakRefAux);
                        }
                    }
                    workItemAux = localData;
                    workItemEighth = workItemEighth + 1;
                } while (((localDataNext - workItemAux) >> 3) > workItemEighth);
                shouldJumpFifth = true;
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.release(result);
                }
            }
        }
        result = localDataFifth;
        if (result != 0) {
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
        result = localData;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        workItemAux = this.lastExplosionPropagationDistance;
        workItemExtra = Memory.readInt32((Memory.readInt64(workItemSeventh)) + 188);
        if ((workItemExtra - (workItemAux)) > -2) return 1;
        if (((workItemAux) + (workItemExtra)) <= (workItemSixth)) return 1;
        this.flameAnimationComplete = 1;
        return 1;
    }

    processTorchwoodStepEighth() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, skipSectionStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false;
        let allocatedBuffer = 0, props = 0, isMatch = 0, workItem = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, workItemNext = 0, workItemAlt = 0, allocatedBufferNext = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, resolvedEntity = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let localData = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        this.getProjectileSpawnOffset(0, localDataExtra);
        resolvedEntity = Memory.readInt64(PlantTorchwood.staticDescriptorPrimary);
        workItemEighth = ThreadRuntime.getThreadLocalStorage();
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(entityWeakRef, 216, allocatedBuffer);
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
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 69, localDataEighth);
        localData = CheatManager.ClassDescriptor;
        workItemNinth = PlantTorchwood.staticDescriptorSecondary;
        repeatStep63: while (true) {
            queryResultAlt = Engine.executeHelperVariant743(localDataEighth);
            shouldJumpFifth = false;
            shouldJumpStep11 = false;
            enterBranchStep13 = false;
            shouldJumpStep28 = false;
            shouldJumpStep62 = false;
            while (true) {
                shouldJumpStep27 = false;
                enterBranchStep36 = false;
                shouldJumpStep61 = false;
                while (true) {
                    shouldJumpStep60 = false;
                    if (enterBranchStep36 || (enterBranchStep13 || ((queryResultAlt & 1) != 0))) {
                        enterBranchStep37 = Boolean(enterBranchStep36);
                        if (!enterBranchStep37) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (!enterBranchStep14) {
                                RtObjectIdMgr.getInstance(localDataEighth, entityWeakRefFifth);
                                resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
                                WeakRef.clear(entityWeakRefFifth);
                                shouldJumpFourth = false;
                                shouldJumpStep10 = false;
                            }
                            shouldJumpStep26 = false;
                        }
                        shouldJumpStep56 = false;
                        if (enterBranchStep37 || (enterBranchStep14 || ((Memory.readInt32(resolvedEntity, 180)) == (Memory.readInt32(this.plant + 184))))) {
                            enterBranchStep38 = Boolean(enterBranchStep37);
                            if (!enterBranchStep38) {
                                enterBranchStep15 = Boolean(enterBranchStep14);
                                if (!enterBranchStep15) {
                                    props = Projectile.getPropertySheet(resolvedEntity);
                                    result = props;
                                    workItemAux = Memory.readInt64(workItemNinth);
                                    workItemFifth = Memory.readInt64(workItemNinth, 8) - Memory.readInt64(workItemNinth);
                                    workItemSeventh = 4294967296;
                                    shouldJumpThird = false;
                                    shouldJumpStep9 = false;
                                }
                                shouldJumpStep25 = false;
                            }
                            shouldJumpStep55 = false;
                            if (enterBranchStep38 || (enterBranchStep15 || ((Memory.readInt64(workItemNinth, 8) - workItemAux) != 0))) {
                                enterBranchStep39 = Boolean(enterBranchStep38);
                                if (!enterBranchStep39) {
                                    enterBranchStep16 = Boolean(enterBranchStep15);
                                }
                                if (!enterBranchStep39) {
                                    if (!enterBranchStep16) {
                                        workItemExtra = 0;
                                    }
                                }
                                if (!enterBranchStep39) {
                                    if (!enterBranchStep16) {
                                        workItemFifth = workItemFifth >> 6;
                                    }
                                }
                                if (!enterBranchStep39) {
                                    if (!enterBranchStep16) {
                                        workItemSlot13 = 0;
                                    }
                                }
                                shouldJumpStep47 = false;
                                do {
                                    shouldJumpStep42 = false;
                                    shouldJumpStep46 = false;
                                    if (!enterBranchStep39) {
                                        shouldJumpStep41 = false;
                                        shouldJumpStep45 = false;
                                        if (!enterBranchStep16) {
                                            shouldJumpStep40 = false;
                                            shouldJumpStep44 = false;
                                            if (result != Memory.readInt64(workItemAux)) {
                                                workItemAux = workItemAux + 64;
                                                workItemExtra = workItemExtra + 1;
                                                workItemSlot13 = workItemSlot13 + workItemSeventh;
                                                if (workItemExtra < workItemFifth) {
                                                    shouldJumpStep40 = true;
                                                }
                                                shouldJumpStep43 = false;
                                                if (!shouldJumpStep40) {
                                                    Engine.executeHelperVariant742(localDataEighth);
                                                    shouldJumpStep43 = true;
                                                }
                                                if (shouldJumpStep43) {
                                                    shouldJumpStep44 = true;
                                                }
                                            }
                                            if (shouldJumpStep44) {
                                                shouldJumpStep45 = true;
                                            }
                                            if (!shouldJumpStep45) {
                                                if (shouldJumpStep40) {
                                                    shouldJumpStep41 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                        if (!shouldJumpStep46) {
                                            if (shouldJumpStep41) {
                                                shouldJumpStep42 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep46) {
                                        shouldJumpStep47 = true;
                                        break;
                                    }
                                } while (shouldJumpStep42);
                                if (shouldJumpStep47) {
                                    shouldJumpStep55 = true;
                                }
                                if (!shouldJumpStep55) {
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep16) {
                                            workItemAux = this.cachedHandle - this.affectedProjectiles;
                                        }
                                    }
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep16) {
                                            entityWeakRef = this.affectedProjectiles;
                                        }
                                    }
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep16) {
                                            shouldJumpSecond = false;
                                        }
                                    }
                                    if (!enterBranchStep39) {
                                        if (!enterBranchStep16) {
                                            shouldJumpEighth = false;
                                        }
                                    }
                                    if (!enterBranchStep39) {
                                        shouldJumpStep24 = false;
                                    }
                                    shouldJumpStep54 = false;
                                    if (enterBranchStep39 || (enterBranchStep16 || ((workItemAux >> 3) >= 1))) {
                                        if (!enterBranchStep39) {
                                            enterBranchStep17 = Boolean(enterBranchStep16);
                                            if (!enterBranchStep17) {
                                                localDataNinth = 0;
                                            }
                                            if (!enterBranchStep17) {
                                                workItemSlot11 = (workItemAux << 29) >> 32;
                                            }
                                        }
                                        shouldJumpStep53 = false;
                                        do {
                                            enterBranchStep36 = false;
                                            if (!enterBranchStep17) {
                                                WeakRef.initEmpty(entityWeakRefSixth);
                                            }
                                            if (!enterBranchStep17) {
                                                WeakRef.copyAssign(entityWeakRefSixth, (entityWeakRef + ((workItemSlot11 - 1) << 3)));
                                            }
                                            if (!enterBranchStep17) {
                                                isMatch = WeakRef.isValid(entityWeakRefSixth);
                                            }
                                            if (!enterBranchStep17) {
                                                workItem = workItemSlot11;
                                            }
                                            if (!enterBranchStep17) {
                                                workItemSlot11 = workItemSlot11 - 1;
                                            }
                                            if (!enterBranchStep17) {
                                                workItemSlot12 = workItem;
                                            }
                                            if (!enterBranchStep17) {
                                                shouldJumpFirst = false;
                                            }
                                            if (!enterBranchStep17) {
                                                shouldJumpSeventh = false;
                                            }
                                            if (!enterBranchStep17) {
                                                if ((isMatch & 1) != 0) {
                                                    queryResult = ObjectIdManager.getInstance();
                                                    ObjectIdManager.lookupHandle(queryResult, entityWeakRefSixth, entityWeakRefExtra);
                                                    isMatchNext = WeakRef.isNull(entityWeakRefExtra);
                                                    entityWeakRef = queryResult;
                                                    if ((isMatchNext & 1) != 0) {
                                                        shouldJumpSeventh = true;
                                                    }
                                                    if (!shouldJumpSeventh) {
                                                        queryResultNext = WeakRef.getTableId(entityWeakRefExtra);
                                                        queryResultAux = ObjectIdManager.getTable(entityWeakRef, queryResultNext);
                                                        result = queryResultAux;
                                                        if (result == 0) {
                                                            shouldJumpSeventh = true;
                                                        }
                                                        if (!shouldJumpSeventh) {
                                                            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                                                            entityWeakRef = queryResultExtra;
                                                            shouldJumpFirst = true;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep17) {
                                                if (shouldJumpSeventh) {
                                                    shouldJumpEighth = true;
                                                }
                                            }
                                            shouldJumpStep23 = false;
                                            shouldJumpStep33 = false;
                                            shouldJumpStep52 = false;
                                            if (enterBranchStep17 || (!shouldJumpEighth)) {
                                                enterBranchStep18 = Boolean(enterBranchStep17);
                                                if (!enterBranchStep18) {
                                                    if (shouldJumpFirst) {
                                                        shouldJumpSecond = true;
                                                    }
                                                }
                                                shouldJumpStep22 = false;
                                                shouldJumpStep32 = false;
                                                shouldJumpStep51 = false;
                                                if (enterBranchStep18 || (!shouldJumpSecond)) {
                                                    skipSectionStep19 = Boolean(enterBranchStep18);
                                                    if (!skipSectionStep19) {
                                                        entityWeakRef = this.affectedProjectiles + (workItemSlot11 << 3);
                                                    }
                                                    if (!skipSectionStep19) {
                                                        entityWeakRefNext = (this.affectedProjectiles + (workItemSlot11 << 3)) + 8;
                                                    }
                                                    if (!skipSectionStep19) {
                                                        workItemNext = workItemNinth;
                                                    }
                                                    if (!skipSectionStep19) {
                                                        workItemNinth = this.cachedHandle;
                                                    }
                                                    if (!skipSectionStep19) {
                                                        workItemTenth = workItemNext;
                                                    }
                                                    shouldJumpStep21 = false;
                                                    if (!skipSectionStep19) {
                                                        shouldJumpStep20 = false;
                                                        if ((entityWeakRef + 8) != workItemTenth) {
                                                            do {
                                                                WeakRef.assign(entityWeakRef, (entityWeakRef + 8));
                                                                workItemAlt = entityWeakRef;
                                                                entityWeakRef = entityWeakRef + 8;
                                                                workItemEighth = workItemAlt + 8;
                                                            } while (workItemEighth != workItemNinth);
                                                            entityWeakRef = workItemEighth;
                                                            entityWeakRefNext = this.cachedHandle;
                                                            workItemNinth = workItemTenth;
                                                            if (entityWeakRefNext != entityWeakRef) {
                                                                shouldJumpStep20 = true;
                                                            }
                                                        } else {
                                                            workItemNinth = workItemTenth;
                                                            do {
                                                                WeakRef.clear(entityWeakRefNext - 8);
                                                                entityWeakRefNext = entityWeakRefNext - 8;
                                                            } while (entityWeakRef != entityWeakRefNext);
                                                        }
                                                        if (shouldJumpStep20) {
                                                            shouldJumpStep21 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep21) {
                                                        shouldJumpStep22 = true;
                                                    }
                                                    shouldJumpStep31 = false;
                                                    shouldJumpStep50 = false;
                                                    if (!shouldJumpStep22) {
                                                        if (!skipSectionStep19) {
                                                            this.cachedHandle = entityWeakRef;
                                                        }
                                                        if (!skipSectionStep19) {
                                                            WeakRef.clear(entityWeakRefSixth);
                                                        }
                                                        shouldJumpStep30 = false;
                                                        if (!skipSectionStep19) {
                                                            shouldJumpStep29 = false;
                                                            if (workItemSlot12 >= 2) {
                                                                entityWeakRef = this.affectedProjectiles;
                                                                shouldJumpStep29 = true;
                                                            }
                                                            if (shouldJumpStep29) {
                                                                shouldJumpStep30 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep30) {
                                                            shouldJumpStep31 = true;
                                                        }
                                                        shouldJumpStep49 = false;
                                                        if (!shouldJumpStep31) {
                                                            skipSectionStep19 = false;
                                                            enterBranchStep13 = false;
                                                            shouldJumpStep48 = false;
                                                            if ((localDataNinth & 1) != 0) {
                                                                Engine.executeHelperVariant742(localDataEighth);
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
                                                        shouldJumpStep51 = true;
                                                    }
                                                    if (!shouldJumpStep51) {
                                                        if (shouldJumpStep31) {
                                                            shouldJumpStep32 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep51) {
                                                    shouldJumpStep52 = true;
                                                }
                                                if (!shouldJumpStep52) {
                                                    if (shouldJumpStep32) {
                                                        shouldJumpStep33 = true;
                                                    }
                                                    if (!shouldJumpStep33) {
                                                        if (shouldJumpStep22) {
                                                            shouldJumpStep23 = true;
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep52) {
                                                shouldJumpStep53 = true;
                                                break;
                                            }
                                        } while (shouldJumpStep33);
                                        if (shouldJumpStep53) {
                                            shouldJumpStep54 = true;
                                        }
                                        if (!shouldJumpStep54) {
                                            if (shouldJumpStep23) {
                                                shouldJumpStep24 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep54) {
                                        shouldJumpStep55 = true;
                                    }
                                    if (!shouldJumpStep55) {
                                        if (shouldJumpStep24) {
                                            shouldJumpStep25 = true;
                                        }
                                        if (!shouldJumpStep25) {
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                if (shouldJumpSecond) {
                                                    shouldJumpThird = true;
                                                }
                                                if (!shouldJumpThird) {
                                                    PlantTorchwood.processTorchwoodStepFourth(resolvedEntity, entityWeakRefExtra);
                                                    workItemAux = entityWeakRefExtra;
                                                    workItemFifth = localDataExtra;
                                                    entityWeakRef = 1;
                                                    workItemSlot11 = entityWeakRefNext;
                                                    stepGuard: {
                                                        if ((localDataAlt + workItemAux) > workItemFifth) {
                                                            workItemExtra = localDataNext;
                                                            workItemSixth = localDataFifth;
                                                            if ((localDataAux + workItemExtra) > workItemSixth) {
                                                                if ((workItemAux) < (localDataSixth + (workItemFifth))) {
                                                                    if ((workItemExtra) < (localDataSeventh + (workItemSixth))) {
                                                                        if (Memory.readInt64(workItemTenth, 208) == 0) {
                                                                            allocatedBufferNext = Memory.allocate(64);
                                                                            Memory.writeInt64(workItemTenth, 208, allocatedBufferNext);
                                                                            Memory.writeInt64(allocatedBufferNext, localData);
                                                                            Memory.writeInt64((allocatedBufferNext + 16), 0);
                                                                            Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                                                                            Memory.writeInt64((allocatedBufferNext + 40), 0);
                                                                            Memory.writeInt64(allocatedBufferNext, 48, 0);
                                                                            Memory.writeInt32(allocatedBufferNext, 56, (entityWeakRef));
                                                                            Memory.writeInt64(allocatedBufferNext, 24, 0);
                                                                            Memory.writeInt64(allocatedBufferNext, 32, (allocatedBufferNext + 40));
                                                                            Memory.writeUint8(allocatedBufferNext, 60, 0);
                                                                        }
                                                                        workItemAux = Memory.readInt64(workItemSlot11, 136) + ((workItemSlot13 >> 32) << 6);
                                                                        entityWeakRef = workItemSlot13 >> 32;
                                                                        entityWeakRefNext = Memory.readInt64(workItemSlot11, 136);
                                                                        if ((Memory.readInt32(this.plant + 156)) == 5) {
                                                                            if (workItemAux.positionX == 0) break stepGuard;
                                                                            WeakRef.initEmpty(entityWeakRefAux);
                                                                            WeakRef.copyAssign(entityWeakRefAux, ((entityWeakRefNext + (entityWeakRef << 6)) + 32));
                                                                            this.processTorchwoodStepVariant9(resolvedEntity, entityWeakRefAux, ((Memory.readInt64(workItemSlot11, 136) + (entityWeakRef << 6)) + 40));
                                                                            WeakRef.clear(entityWeakRefAux);
                                                                            Memory.writeInt64(resolvedEntity, 248, (Memory.readInt64(resolvedEntity, 248) | 4096));
                                                                            break stepGuard;
                                                                        }
                                                                        if (Memory.readInt64(workItemAux, 8) != 0) {
                                                                            WeakRef.initEmpty(entityWeakRefAlt);
                                                                            WeakRef.copyAssign(entityWeakRefAlt, ((entityWeakRefNext + (entityWeakRef << 6)) + 16));
                                                                            this.processTorchwoodStepVariant9(resolvedEntity, entityWeakRefAlt, ((Memory.readInt64(workItemSlot11, 136) + (entityWeakRef << 6)) + 40));
                                                                            WeakRef.clear(entityWeakRefAlt);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    entityWeakRefNext = workItemSlot11;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep55) {
                                shouldJumpStep56 = true;
                            }
                            if (!shouldJumpStep56) {
                                if (shouldJumpStep25) {
                                    shouldJumpStep26 = true;
                                }
                                if (!shouldJumpStep26) {
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep56) {
                            shouldJumpStep60 = true;
                        }
                        if (!shouldJumpStep60) {
                            if (shouldJumpStep26) {
                                shouldJumpStep27 = true;
                            }
                            shouldJumpStep59 = false;
                            if (!shouldJumpStep27) {
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                                shouldJumpStep58 = false;
                                if (!shouldJumpStep11) {
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep57 = false;
                                    if (!shouldJumpFifth) {
                                        Engine.executeHelperVariant742(localDataEighth);
                                        shouldJumpStep57 = true;
                                    }
                                    if (shouldJumpStep57) {
                                        shouldJumpStep58 = true;
                                    }
                                }
                                if (shouldJumpStep58) {
                                    shouldJumpStep59 = true;
                                }
                            }
                            if (shouldJumpStep59) {
                                shouldJumpStep60 = true;
                            }
                        }
                    }
                    if (shouldJumpStep60) {
                        shouldJumpStep61 = true;
                        break;
                    }
                    if (shouldJumpStep27) {
                        shouldJumpStep28 = true;
                        break;
                    }
                    if (!shouldJumpStep11) {
                        skipSectionSixth = Boolean(shouldJumpFifth);
                        if (!skipSectionSixth) {
                            queryResultFifth = Engine.executeHelperVariant741(localDataEighth);
                        }
                        if (!skipSectionSixth) {
                            result = queryResultFifth;
                        }
                        if (!skipSectionSixth) {
                            return result;
                        }
                    }
                    if (!skipSectionSixth) {
                        entityWeakRef = 0;
                    }
                    skipSectionSixth = false;
                    WeakRef.clear(entityWeakRefExtra);
                    WeakRef.clear(entityWeakRefSixth);
                    workItemAux = entityWeakRef == resolvedEntity;
                    shouldJumpStep12 = false;
                    shouldJumpStep35 = false;
                    if (entityWeakRef != resolvedEntity) {
                        localDataNinth = localDataNinth | (workItemAux);
                        shouldJumpStep34 = false;
                        if (workItemSlot12 >= 2) {
                            entityWeakRef = this.affectedProjectiles;
                            shouldJumpStep34 = true;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                        if (!shouldJumpStep35) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (shouldJumpStep35) {
                        enterBranchStep36 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep61) {
                    shouldJumpStep62 = true;
                    break;
                }
                if (shouldJumpStep12) {
                    enterBranchStep13 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep62) {
                continue repeatStep63;
            }
            Engine.executeHelperVariant742(localDataEighth);
            continue repeatStep63;
            break;
        }
    }

    static processTorchwoodStepVariant9(zombie, target, context, options) {
        let propsNext = 0, queryResult = 0, queryResultNext = 0, rtClass = 0, isMatch = 0, queryResultAlt = 0, rtClassNext = 0, isMatchNext = 0, queryResultAux = 0;
        let computedMetric = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let props = Projectile.getPropertySheet(target);
        entityWeakRef = context;
        stepGuard: {
            if (Memory.readFloat32(props, 64) > 0.0) {
                propsNext = Projectile.getPropertySheet(target);
                queryResult = Engine.executeHelperVariant176(target, Memory.readFloat32(propsNext, 64));
                computedMetricNext = Memory.readFloat32(target, 236) / Memory.readFloat32(propsNext, 64);
                if (queryResult == 0) break stepGuard;
                queryResultNext = Engine.executeHelperVariant176(target);
                workItemNext = queryResultNext;
                if (workItemNext == 0) break stepGuard;
                rtClass = Plant.getStaticClass();
                isMatch = workItemNext.isInstanceOf(rtClass);
                if ((isMatch & 1) == 0) break stepGuard;
                queryResultAlt = Engine.executeHelperVariant176(target);
                rtClassNext = Plant.getStaticClass();
                isMatchNext = queryResultAlt.isInstanceOf(rtClassNext);
                queryResultAux = (((isMatchNext & 1) != 0) ? queryResultAlt : 0).enterPoweredState();
                computedMetricNext = computedMetricNext * (queryResultAux + 1.0);
            } else {
                computedMetricNext = 1.0;
            }
        }
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, context);
        PlantTorchwood.processRedStingerStep(target, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        Engine.executeHelperVariant410(target, Memory.readInt64(zombie, 8));
        computedMetricAlt = 1.0;
        if (computedMetricNext != computedMetricAlt) {
            Memory.writeFloat32(target, 236, (computedMetricNext * Memory.readFloat32(target, 236)));
        }
        PlantTorchwood.processBowlingBulbStep(entityWeakRefNext, (Memory.readInt64(zombie, 8) + 400));
        entityWeakRefNext = PlantConditionTracker.ClassDescriptor;
        workItem = PlantConditionTracker.ClassDescriptor;
        entityWeakRef = entityWeakRefNext;
        if ((Memory.readUint8(localDataAux)) != 0) {
            entityWeakRefNext.registerOrSerializeFields();
            Memory.writeUint8(localDataAux, 0);
        }
        entityWeakRefNext = EntityConditionTracker_Plant_PlantConditions.ClassDescriptor;
        WeakRef.clear(entityWeakRef + 136);
        computedMetric = localDataAux;
        computedMetricNext = Memory.readFloat32(localDataAlt);
        if (computedMetric != 0) {
            Memory.release(computedMetric);
        }
        computedMetric = localDataNext;
        if (computedMetric != 0) {
            Memory.release(computedMetric);
        }
        computedMetric = localData;
        if (computedMetric != 0) {
            Memory.release(computedMetric);
        }
        if (computedMetricNext != computedMetricAlt) {
            if ((Memory.readUint8(target, 368)) == 0) {
                Memory.writeUint8(target, 368, 1);
                Memory.writeFloat32(target, 236, (computedMetricNext * Memory.readFloat32(target, 236)));
            }
        }
        PlantTorchwood.processTorchwoodStepTertiary(target);
        BoardEntity.playSound(Memory.readInt64(zombie, 8), options, 0.0);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (target + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        computedMetric = zombie.positionZ;
        if (computedMetric < (zombie.gridCol)) {
            WeakRef.copyHandle(computedMetric, entityWeakRefNext);
            Memory.writeInt64(zombie, 32, (zombie.positionZ + 8));
        } else {
            PlantTorchwood.processBloomerangStepTertiary((zombie + 24), entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultExtra = WeakRef.clear(entityWeakRefAlt);
        return queryResultExtra;
    }

    processTorchwoodStepVariant10() {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let queryResult = this.getFootprintTileDimensions(1);
        localDataNext = queryResult;
        this.computeActionTriggerRect(1, localDataExtra);
        this.findPrimaryTarget(localDataExtra, 1, localDataNext, entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        if ((isMatch & 1) != 0) {
            typeDirectory = WeakRef.resolve(this.plant.propertySheet);
            Engine.executeHelperVariant71(localDataNext, (Memory.readInt64(typeDirectory, 152) + 120));
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetricAlt = this.lastAttack;
            computedMetricAux = Memory.readFloat32(localDataAlt);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            if ((computedMetricAlt + computedMetricAux) <= typeDirectory.entityFlags) {
                computedMetricNext = simd_scvtf(Memory.readFloat32(localDataAux));
                Memory.writeFloat32(localDataFifth, computedMetricNext);
                Memory.fill((localDataExtra + 24), 0, 100, localDataExtra);
                localDataExtra = this.plant;
                this.getProjectileSpawnOffset(1, computedMetric);
                this.processChardGuardStep(localDataExtra, 2, computedMetric, 0);
                typeDirectory = Memory.readInt64(workItemNext, 16);
                if (typeDirectory == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemNext, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    typeDirectory = allocatedBufferNext;
                }
                this.lastAttack = typeDirectory.entityFlags;
                if (this != 0) {
                    workItem = localData;
                    if (workItem != this) {
                        typeDirectory = workItem;
                        do {
                            typeDirectory = typeDirectory - 24;
                            if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = typeDirectory;
                        } while (this != workItem);
                        result = localDataNinth;
                    } else {
                        result = this;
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
                result = localDataSixth;
                if (result != 0) {
                    Memory.release(result);
                }
            }
            queryResultAlt = WeakRef.clear((localDataNext + 8), localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processExplosion(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = target.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                        queryResult = PopAnimRig.playClipLooped(zombie, "explosion", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                    queryResult = PopAnimRig.playClipLooped(zombie, "explosion", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
            queryResult = PopAnimRig.playClipLooped(zombie, "explosion", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    static getAsPlantAnimRig_Torchwood(zombie, target, duration, targetX, targetY) {
        let queryResultAux = 0, queryResultExtra = 0, computedMetricNext = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let targetXNext = 0.0, targetYNext = 0.0, computedMetric = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS", entityWeakRef);
        workItem = queryResult;
        workItemNext = zombie;
        targetXNext = target.positionX;
        targetYNext = target.positionY;
        computedMetric = target.positionZ;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(workItem, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef);
        targetYNext = targetYNext - computedMetric;
        EffectPopAnim.setCentered(workItem, 1);
        Memory.writeFloat32(localData, (duration + targetXNext));
        Memory.writeFloat32(localDataAlt, (targetX + targetYNext));
        Memory.writeFloat32(localDataAux, (targetY + 0.0));
        EffectPopAnim.setPosition3D(workItem, computedMetricNext, -1);
        let queryResultNext = BoardEntity.computeRenderOrder(412001, Memory.readInt32((Memory.readInt64(zombie, 8)) + 184), 0);
        Memory.writeInt32(workItem, 28, queryResultNext);
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        result = animRig;
        workItemNext = animRig;
        if (result != 0) {
            result = rt_dynamic_cast<PlantAnimRig_Torchwood>workItemNext;
        }
        let queryResultAlt = PopAnimRig.isPlayingClip(result, "plantfood");
        workItemNext = queryResultAlt;
        if (((workItemNext) & 1) != 0) {
            computedMetricAlt = "hit_power";
            queryResultAux = EffectPopAnim.playEffectClip(workItem, computedMetricNext, 0);
            result = queryResultAux;
        } else {
            computedMetricAlt = "hit_normal";
            queryResultExtra = EffectPopAnim.playEffectClip(workItem, computedMetricNext, 0);
            result = queryResultExtra;
        }
        return result;
    }

    static processBloomerangStepTertiary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processTorchwoodStepVariant11(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSeventh = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, entityWeakRef = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 6) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAux = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 6;
        workItemExtra = target;
        if ((workItem >> 58) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 6) <= (144115188075855870)) {
                        workItemFifth = ((workItemNext >> 5) < workItem) ? workItem : (workItemNext >> 5);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 58) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 288230376151711743;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 6);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = PlantTorchwood.processTorchwoodStepVariant12((workItemAlt + (workItemAux << 6)), target);
            result = queryResultNext;
            workItemSeventh = workItemAux;
            workItemAux = workItemAlt + (workItemAux << 6);
            workItemExtra = Memory.readInt64(zombie, 8);
            workItemSixth = (workItemAlt + (workItemSeventh << 6)) + 64;
            entityWeakRef = Memory.readInt64(zombie);
            if (workItemExtra != entityWeakRef) {
                do {
                    queryResultAlt = PlantTorchwood.processTorchwoodStepVariant12((workItemAux - 64), (workItemExtra - 64));
                    result = queryResultAlt;
                    workItemAux = workItemAux - 64;
                    workItemExtra = workItemExtra - 64;
                } while (entityWeakRef != workItemExtra);
                workItemExtra = Memory.readInt64(zombie);
                entityWeakRef = Memory.readInt64(zombie, 8);
            } else {
                workItemExtra = entityWeakRef;
            }
            Memory.writeInt64(zombie, workItemAux);
            Memory.writeInt64(zombie, 8, workItemSixth);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 6)));
            if (entityWeakRef != workItemExtra) {
                do {
                    workItemAlt = entityWeakRef - 64;
                    if (((Memory.readUint8(entityWeakRef - 24)) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRef - 8));
                    }
                    WeakRef.clear(entityWeakRef - 32);
                    queryResultAux = WeakRef.clear(entityWeakRef - 48);
                    result = queryResultAux;
                    entityWeakRef = workItemAlt;
                } while (workItemExtra != entityWeakRef);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processTorchwoodStepVariant12(zombie, target) {
        let queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        WeakRef.initEmpty(zombie + 16);
        WeakRef.copyAssign((zombie + 16), (target + 16));
        Memory.writeInt64(zombie, 24, target.positionX);
        WeakRef.initEmpty(zombie + 32);
        let queryResult = WeakRef.copyAssign((zombie + 32), (target + 32));
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64((zombie + 40) + 8, 0);
        Memory.writeInt64((zombie + 40) + 16, 0);
        result = queryResult;
        workItem = target + 40;
        workItemNext = zombie + 40;
        workItemAlt = target;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
            } else {
                workItemAux = target.prevPositionX;
                if (workItemAux >= -16) break stepGuard;
                workItemAlt = target.velocityX;
                if (workItemAux < 23) {
                    Memory.writeUint8(workItemNext, (workItemAux << 1));
                    workItemNext = workItemNext + 1;
                    if (workItemAux != 0) {
                        queryResultNext = Memory.copy(workItemNext, workItemAlt, workItemAux);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAux, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAux, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                Memory.writeInt64(zombie, 48, workItemAux);
                Memory.writeInt64(zombie, 56, allocatedBuffer);
                Memory.writeInt64(zombie, 40, (((workItemAux + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResultNext = Memory.copy(workItemNext, workItemAlt, workItemAux);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAux, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processTorchwoodStepVariant13(zombie, target, context) {
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0, typeDirectory = 0, timeMgr = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let computedMetricAux = Memory.readInt64((zombie.positionZ) + 8) - Memory.readInt64(zombie.positionZ);
        computedMetric = Memory.readInt64(zombie.positionZ);
        computedMetricNext = computedMetricAux;
        workItemExtra = target;
        computedMetricAlt = zombie.positionZ;
        typeDirectory = context;
        stepGuardSecond: {
            stepGuard: {
                if ((Memory.readInt64(computedMetricAlt, 8) - computedMetric) != 0) {
                    workItem = 0;
                    workItemNext = 0;
                    computedMetricNext = (computedMetricNext >> 4) * 12297829382473034411;
                    workItemAlt = 4294967296;
                    workItemAux = computedMetric;
                    do {
                        shouldJumpFirst = false;
                        if ((Memory.readInt32(workItemAux)) != (workItemExtra)) {
                            workItem = workItem + workItemAlt;
                            workItemNext = workItemNext + 1;
                            workItemAux = workItemAux + 48;
                            if (computedMetricNext > workItemNext) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                break stepGuard;
                            }
                        }
                    } while (shouldJumpFirst);
                    if (((workItemNext) & BitUtils.bitMask(31)) == 0) {
                        Memory.writeInt32((computedMetric + ((workItem >> 32) * 48)) + 8, (typeDirectory));
                        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        timeMgr = workItem >> 32;
                        if (typeDirectory == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItemFifth, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                            typeDirectory = allocatedBuffer;
                        }
                        queryResult = Engine.executeHelperVariant503(typeDirectory);
                        Memory.writeInt64((Memory.readInt64(computedMetricAlt) + (timeMgr * 48)) + 40, queryResult);
                        break stepGuardSecond;
                    }
                }
            }
            timeMgr = TimeManager.getInstance();
            queryResultNext = Engine.executeHelperVariant503(timeMgr);
            localDataAlt = 0;
            localDataAux = 0;
            localDataNext = 0;
            localDataFifth = workItemExtra;
            localData = typeDirectory;
            localDataExtra = queryResultNext;
            computedMetric = Memory.readInt64(computedMetricAlt, 8);
            if (computedMetric < (Memory.readInt64(computedMetricAlt, 16))) {
                Memory.writeInt32(computedMetric, 8, localData);
                Memory.writeInt64(computedMetric, 24, 0);
                Memory.writeInt64(computedMetric, 32, 0);
                Memory.writeInt64(computedMetric, 16, 0);
                Memory.writeInt64(computedMetric, localDataFifth);
                Memory.writeBlock128(computedMetric + 16, Memory.readBlock128(localDataNext));
                Memory.writeInt64(computedMetric, 32, localDataAux);
                Memory.writeInt64((localDataFifth + 16) + 8, 0);
                Memory.writeInt64((localDataFifth + 16) + 16, 0);
                Memory.writeInt64((localDataFifth + 16), 0);
                Memory.writeInt64(computedMetric, 40, localDataExtra);
                Memory.writeInt64(computedMetricAlt, 8, (Memory.readInt64(computedMetricAlt, 8) + 48));
            } else {
                PlantTorchwood.processTorchwoodStepVariant14(computedMetricAlt, localDataFifth);
                result = localDataNext;
                if (result != 0) {
                    localDataAlt = result;
                    Memory.release(result);
                }
            }
        }
        let queryResultExtra = engine.messageRouter.destroyAndFree(PlantTorchwood.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResultExtra;
        computedMetric = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        computedMetricAlt = engine.messageRouter;
        typeDirectory = Memory.readInt64(queryResultExtra);
        timeMgr = Memory.readInt64(queryResultExtra, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultAlt = typeDirectory.registerOrSerializeFields(workItemExtra);
                result = queryResultAlt;
                typeDirectory = typeDirectory + 48;
            } while (timeMgr != typeDirectory);
            computedMetric = Memory.readInt32(computedMetricAlt, 80);
        }
        Memory.writeInt32(computedMetricAlt, 80, ((computedMetric) - 1));
        if (((computedMetric) - 1) == 0) {
            queryResultAux = MessageRouter.flushDeferred(computedMetricAlt);
            result = queryResultAux;
        }
        return result;
    }

    static processTorchwoodStepVariant14(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAux = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        computedMetricAlt = 12297829382473034411;
        workItemAux = zombie;
        workItemExtra = target;
        workItemFifth = 384307168202282325;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) * 12297829382473034411;
        if (computedMetric <= workItemFifth) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 4) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (192153584101141161)) {
                    workItemFifth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemFifth == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 4);
                result = allocatedBuffer;
            }
            Memory.writeInt32((result + (computedMetricAux * 48)) + 8, (Memory.readInt32(target, 8)));
            Memory.writeInt64((result + (computedMetricAux * 48)) + 24, 0);
            Memory.writeInt64((result + (computedMetricAux * 48)) + 32, 0);
            Memory.writeInt64((result + (computedMetricAux * 48)), Memory.readInt64(target));
            Memory.writeBlock128((result + (computedMetricAux * 48)) + 16, Memory.readBlock128(target + 16));
            Memory.writeInt64((result + (computedMetricAux * 48)) + 32, target.positionZ);
            Memory.writeInt64(target, 24, 0);
            Memory.writeInt64(target, 32, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64((result + (computedMetricAux * 48)) + 40, target.gridCol);
            computedMetric = result + (computedMetricAux * 48);
            computedMetricNext = result + (workItemFifth * 48);
            computedMetricAlt = (result + (computedMetricAux * 48)) + 48;
            workItem = Memory.readInt64(zombie);
            workItemAlt = Memory.readInt64(zombie, 8);
            if (workItemAlt != workItem) {
                workItem = workItem - workItemAlt;
                workItemNext = 0;
                do {
                    Memory.writeInt32((computedMetric + workItemNext) - 40, (Memory.readInt32((workItemAlt + workItemNext) - 40)));
                    Memory.writeInt64((computedMetric + workItemNext) - 24, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 16, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 32, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 48, Memory.readInt64((workItemAlt + workItemNext) - 48));
                    Memory.writeBlock128((computedMetric + workItemNext) - 32, Memory.readBlock128((workItemAlt + workItemNext) - 32));
                    Memory.writeInt64((computedMetric + workItemNext) - 16, Memory.readInt64((workItemAlt + workItemNext) - 16));
                    Memory.writeInt64((workItemAlt + workItemNext) - 24, 0);
                    Memory.writeInt64((workItemAlt + workItemNext) - 16, 0);
                    Memory.writeInt64((workItemAlt + workItemNext) - 32, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 8, Memory.readInt64((workItemAlt + workItemNext) - 8));
                    workItemNext = workItemNext - 48;
                } while (workItem != workItemNext);
                computedMetric = computedMetric + workItemNext;
                workItem = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = workItem;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (workItem != workItemExtra) {
                do {
                    result = Memory.readInt64(workItem - 32);
                    workItemAux = workItem - 48;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 24, result);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    workItem = workItemAux;
                } while (workItemExtra != workItem);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
