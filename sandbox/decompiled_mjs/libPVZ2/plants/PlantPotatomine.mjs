/**
 * PlantPotatomine extends PlantFramework
 * Hierarchy: PlantPotatomine -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPotatomine extends PlantFramework {
    constructor() {
        super();
        this.explodeRadius = null;
        this.pFSpawnedMines = [];
        this.canUpdateArmingTime = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantPotatomine._cachedRtClass) {
            PlantPotatomine._cachedRtClass = RtClass.create("PlantPotatomine", PlantFramework.getStaticClass());
            PlantPotatomine.registerReflection();
        }
        return PlantPotatomine._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, isMatch = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, workItem = 0;
        let entityWeakRefNext = 0;
        this.classDescriptor = PlantPotatomine.ClassDescriptor;
        this.cachedHandle = PlantPotatomine.ClassDescriptor + 1024;
        let board = Board.getCurrent(this);
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || ((Memory.readUint8(board, 779)) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    resolvedEntity = this.pFSpawnedMines;
                    if (resolvedEntity == 0) {
                        WeakRef.clear(this.explodeRadius);
                        queryResult = super.destroy();
                        return queryResult;
                    }
                    entityWeakRef = this.cachedHandleSecondary;
                    if (entityWeakRef == resolvedEntity) {
                        result = resolvedEntity;
                        this.cachedHandleSecondary = resolvedEntity;
                        Memory.release(result);
                        WeakRef.clear(this.explodeRadius);
                        queryResult = super.destroy();
                        return queryResult;
                    }
                    do {
                        WeakRef.clear(entityWeakRef - 8);
                        entityWeakRef = entityWeakRef - 8;
                    } while (resolvedEntity != entityWeakRef);
                    result = this.pFSpawnedMines;
                    this.cachedHandleSecondary = resolvedEntity;
                    Memory.release(result);
                    WeakRef.clear(this.explodeRadius);
                    queryResult = super.destroy();
                    return queryResult;
                }
                entityWeakRef = this.pFSpawnedMines;
                workItem = this.cachedHandleSecondary;
                if (entityWeakRef == workItem) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Engine.executeHelperVariant574(resolvedEntity, 274877906944, 0);
                }
                WeakRef.clear(entityWeakRefNext);
                entityWeakRef = entityWeakRef + 8;
            } while (workItem != entityWeakRef);
            enterBranchSecond = true; continue;
            break;
        }
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let props = 0, queryResultAux = 0, isMatch = 0;
        let entityWeakRef = {};
        let workItem = 0, workItemNext = 0, timeMgr = 0, resolvedEntity = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        Memory.writeInt32(this.plant + 156, 0);
        let queryResult = Engine.executeHelperVariant573(this.plant);
        if ((queryResult & 1) != 0) {
            props = this.getProps();
            workItemNext = props;
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(this.plant + 204, (timeMgr.curTime + Memory.readFloat32(workItemNext, 452)));
        } else {
            Memory.writeInt32(this.plant + 156, 11);
        }
        let queryResultNext = Engine.executeHelperVariant375();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
        let queryResultAlt = PlantPotatomine.processBombardmintStepSixth(queryResultNext, entityWeakRefAlt, "ExplodeRadius");
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultAlt + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(this.explodeRadius, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        workItemNext = this.explodeRadius;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        timeMgr = WeakRef.resolve(workItemNext);
        WeakRef.initEmpty("ExplodeRadius");
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant412((resolvedEntity + 176), 5, entityWeakRefFifth);
        resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
        if (resolvedEntity != 0) {
            queryResultAux = PlantPotatomine.getStaticClassVariant4();
            isMatch = resolvedEntity.isInstanceOf(queryResultAux);
            workItem = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItem = 0;
        }
        PlantPotatomine.processBombardmintStepFourth(timeMgr, (workItem + 64));
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRef);
        timeMgr = WeakRef.resolve(workItemNext);
        let queryResultExtra = Engine.executeHelperVariant86(this.plant);
        Memory.writeInt32(workItemNext, 368, queryResultExtra);
        this.canUpdateArmingTime = 1;
        return queryResultExtra;
    }

    executeMeleeOrSpecialAction() {
        let props = 0, queryResultNext = 0, animRig = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, animRigNext = 0, workItemAlt = 0, computedMetricNext = 0, queryResultSixth = 0;
        let isMatchNext = 0, queryResultSeventh = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        workItemNext = this.plant;
        if (this.canUpdateArmingTime != 0) {
            if (((Memory.readUint8(workItemNext, 308)) & BitUtils.bitMask(7)) != 0) {
                props = this.getProps();
                result = props;
                workItemNext = props;
                timeMgr = TimeManager.getInstance();
                Memory.writeFloat32(this.plant + 204, (timeMgr.curTime + Memory.readFloat32(workItemNext, 452)));
                this.canUpdateArmingTime = 0;
                workItemNext = this.plant;
            }
        }
        workItem = Memory.readInt32(workItemNext, 156);
        if (workItem > 12) return result;
        let computedMetric = Memory.readInt32(PlantPotatomine.staticDescriptorPrimary + (workItem << 2)) + PlantPotatomine.staticDescriptorPrimary;
        stepGuard: {
            if (!(computedMetric == 0)) {
                if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8) || (computedMetric == 9)) return result;
                if (computedMetric == 10) {
                    Plant.getAnimRig(workItemNext);
                    queryResultNext = Engine.executeHelperVariant292();
                    result = queryResultNext;
                    if ((result & 1) != 0) return result;
                    Memory.writeInt32(this.plant + 156, 11);
                    animRig = Plant.getAnimRig(this.plant);
                    queryResultAlt = animRig.playWalkAnim();
                    this.canUpdateArmingTime = 0;
                    return queryResultAlt;
                }
                if (computedMetric == 11) break stepGuard;
                if (computedMetric == 12) {
                    Plant.getAnimRig(workItemNext);
                    queryResultAux = Engine.executeHelperVariant292();
                    result = queryResultAux;
                    if ((result & 1) != 0) return result;
                    queryResultExtra = this.playPotatoMineSound();
                    return queryResultExtra;
                }
                return result;
            }
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime <= Memory.readFloat32(workItemNext, 204)) return result;
            animRigNext = Plant.getAnimRig(workItemNext);
            workItemNext = animRigNext;
            workItemAlt = rt_dynamic_cast<PlantAnimRig_PotatoMine>workItemNext;
            WeakRef.initFromObject(entityWeakRefAux, 0);
            localDataFifth = 0;
            localDataSixth = 0;
            (((queryResultFifth & 1) != 0) ? workItemNext : 0).isWallOrDefensivePlant(entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            Memory.writeInt32(this.plant + 156, 10);
            computedMetricNext = BoardEntity.playSound(this.plant, "Play_Dirt_Rise", 0.0);
            result = computedMetricNext;
            if ((localDataNext & 1) == 0) return result;
            queryResultSixth = Memory.release(localDataAlt);
            return queryResultSixth;
        }
        if ((workItemNext.zombieRuntimeFlags) != 0) return result;
        this.spawnAttackProjectile((Memory.readInt32(workItemNext, 184)), 0, 0, localData, entityWeakRef);
        localDataNext = Memory.readInt32(workItemNext, 188);
        this.evaluateTargetInActionRect(localDataNext, 0, entityWeakRefAlt);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) == 0) {
            isMatchNext = WeakRef.isValid(entityWeakRefAlt);
            if ((isMatchNext & 1) == 0) {
                WeakRef.clear(entityWeakRefAlt);
                queryResultSeventh = WeakRef.clear(entityWeakRef);
                return queryResultSeventh;
            }
        }
        let animRigAlt = Plant.getAnimRig(this.plant);
        WeakRef.initFromObject(entityWeakRefNext, 0);
        localDataAux = 0;
        localDataExtra = 0;
        animRigAlt.playEatAnim(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let animRigAux = Plant.getAnimRig(this.plant);
        result = animRigAux;
        if ((Memory.readInt32(result, 588)) != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
        }
        Memory.writeInt32(this.plant + 156, 12);
        WeakRef.clear(entityWeakRefAlt);
        queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) != 12;
    }

    finishPlantFood() {
        let workItem = 0;
        super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 11);
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        let workItemNext = rt_dynamic_cast<PlantAnimRig_PotatoMine>workItem;
        Memory.writeUint8(workItemNext, 1060, 0);
        return workItemNext != null;
    }

    getPlantTargetGroupMask() {
        return 5;
    }

    canBeCrushedByVehicles() {
        let queryResult = this.getChargeOrStageLevel();
        return (~queryResult) & 1;
    }

    onArmorBroken() {
        return;
    }

    allowsMultiTileOccupancy() {
        return Memory.readUint8(this.plant + 328);
    }

    onActionProjectileFired() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, queryResultSixth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        this.handleVirtualPotatomineStepTertiary(entityWeakRef);
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let workItemFifth = (((Memory.readUint8(workItemAlt, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAlt, 8)) >> 1) : Memory.readInt64((workItemAlt + 8) + 8);
        workItem = workItemAlt + 8;
        workItemNext = Memory.readUint8(workItemAlt, 8);
        stepGuard: {
            if (workItemFifth == 16) {
                queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? workItemAlt.positionX : (workItem + 1)), "primalpotatomine", 16);
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
                workItemAlt = queryResultNext;
                if ((resolvedEntity) < 7) return result;
                if ((workItemAlt) != 0) return result;
                queryResultAux = Engine.executeHelperVariant207();
                localData = 0;
                localDataNext = 0;
                queryResultExtra = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot210));
                resolvedEntity = queryResultAux;
                workItemAlt = Memory.readInt64(EngineGlobals.staticSlot210);
                workItemAux = queryResultExtra;
                if (workItemAux >= -16) break stepGuard;
                if (workItemAux >= 23) {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, workItemAlt, workItemAux);
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    Engine.executeHelperVariant208(resolvedEntity, localDataNext, 100.0);
                    Engine.executeHelperVariant207();
                    queryResultFifth = Engine.executeHelperVariant209();
                    return queryResultFifth;
                }
                localDataNext = workItemAux << 1;
                workItemExtra = localDataNext | 1;
                if (workItemAux != 0) {
                    Memory.copy(workItemExtra, workItemAlt, workItemAux);
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    Engine.executeHelperVariant208(resolvedEntity, localDataNext, 100.0);
                    Engine.executeHelperVariant207();
                    queryResultFifth = Engine.executeHelperVariant209();
                    return queryResultFifth;
                }
                Memory.writeUint8(workItemExtra + workItemAux, 0);
                Engine.executeHelperVariant208(resolvedEntity, localDataNext, 100.0);
                Engine.executeHelperVariant207();
                queryResultFifth = Engine.executeHelperVariant209();
                return queryResultFifth;
            }
            queryResultSixth = WeakRef.clear(entityWeakRef);
            return queryResultSixth;
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    getEffectiveAttackDamage() {
        let queryResult = 0, animRig = 0, animRigNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        stepGuard: {
            if ((Memory.readInt32(result, 156)) != 0) {
                if ((workItem) == 11) break stepGuard;
                if ((workItem) != 10) return result;
            }
            queryResult = super.getEffectiveAttackDamage();
            return queryResult;
        }
        if ((result.zombieRuntimeFlags) == 0) {
            animRig = Plant.getAnimRig();
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNext = 0;
            localData = 0;
            animRig.playEatAnim(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            animRigNext = Plant.getAnimRig(this.plant);
            result = animRigNext;
            if ((Memory.readInt32(result, 588)) != 14) {
                Memory.writeFloat64((result + 588), 7e-323);
            }
            Memory.writeInt32(this.plant + 156, 12);
        }
        return result;
    }

    isLobbedShooter(context) {
        let result = 0, workItem = 0;
        result = 0;
        workItem = this;
        if (context >= 1) {
            if ((Memory.readInt32((Memory.readInt64(workItem, 8)) + 156)) == 11) {
                PlantPotatomine.playPotatoMineSound(workItem);
                result = 1;
            }
        }
        return result;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = this;
        stepGuard: {
            if (workItemExtra == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
                if (queryResult == 0) break stepGuard;
            }
            return 0;
        }
        PlantPotatomine.processChilibeanStepSecondary(localDataAlt, this.cachedHandle);
        PlantPotatomine.processChilibeanStepTertiary(localDataAlt);
        if (workItemAux != 0) {
            if (this != workItemAux) {
                do {
                    Engine.executeHelperVariant2((workItemAlt - 24), Memory.readInt64(workItemAlt - 16));
                    workItemAlt = workItemAlt - 24;
                } while (workItemAux != workItemAlt);
                result = localDataNext;
                Memory.release(result);
                result = localData;
                if (result != 0) {
                Memory.release(result);
                }
                return 1;
            }
            result = workItemAux;
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            Memory.release(result);
        }
        return 1;
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 12;
    }

    handleVirtualFrameworkStepSecondary() {
        let result = 0;
        result = this;
        if ((Memory.readInt32(result.plant + 368)) != 0) {
            return result;
        }
        return PlantPotatomine.getAsPlantAnimRig_PotatoMineSecondary();
    }

    abortActivePlantFood() {
        return;
    }

    canTargetZombieEntity(target) {
        let result = 0;
        let queryResult = target.allowsMultiTileOccupancy();
        if ((queryResult & 1) != 0) {
            result = 0;
        } else {
            result = ((Memory.readUint8(target, 371)) & 2) == 0;
        }
        return result;
    }

    handleVirtualPotatomineStep(target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        localData = 0;
        Memory.writeFloat64(localDataNext, simd_splat_imm(18446744073709551615));
        workItem = Memory.readInt64(PlantPotatomine.staticDescriptorPrimary);
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(workItemNext, 3360);
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (this.plant + 272));
        let queryResult = Engine.executeHelperVariant280(workItem, (Memory.readInt32(this.plant + 188)), (Memory.readInt32(this.plant + 184)), entityWeakRefNext, localData);
        WeakRef.clear(entityWeakRefNext);
        PlantPotatomine.getAsPlantAnimRig_PotatoMine(Memory.readInt64(queryResult, 128), target);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
        result = this.cachedHandleSecondary;
        if (result < this.cachedHandleTertiary) {
            WeakRef.copyHandle(result, entityWeakRef);
            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
        } else {
            PlantPotatomine.processCeleryStalkerStep(this.pFSpawnedMines, entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefAlt);
        return queryResultNext;
    }

    handleVirtualPotatomineStepSecondary(outResult) {
        let entityWeakRefNext = 0, queryResult = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        Engine.executeHelperVariant412((resolvedEntityNext + 176), 3, entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        let queryResultNext = PlantPotatomine.getStaticClassVariant5();
        let isMatch = resolvedEntityNext.isInstanceOf(queryResultNext);
        Memory.writeInt32(outResult, (Memory.readInt32((((isMatch & 1) != 0) ? resolvedEntityNext : 0) + 64)));
        PlantPotatomine.processChilibeanStepVariant16((outResult + 8), ((((isMatch & 1) != 0) ? resolvedEntityNext : 0) + 72));
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    handleVirtualPotatomineStepTertiary(outResult) {
        WeakRef.initEmpty(outResult);
        let queryResult = WeakRef.copyAssign(outResult, (this.plant + 272));
        return queryResult;
    }

    static processBrambleBushStep() {
        return;
    }

    static processChilibeanStep(zombie) {
        let queryResult = 0;
        let result = 0, audioMgr = 0;
        result = zombie;
        if ((Memory.readUint8(result, 656)) == 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            queryResult = Engine.executeHelperVariant323(audioMgr, zombie);
            Memory.writeUint8(zombie, 656, 1);
            result = queryResult;
        }
        return result;
    }

    static processChilibeanStepSecondary(zombie, target) {
        Memory.writeInt64(zombie, target);
        Memory.writeInt64((zombie + 8), 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        return target.isInstanceOf();
    }

    static processChilibeanStepTertiary(zombie) {
        let randomRoll = 0, queryResultAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0;
        let localData = 0;
        let queryResultNext = PlantPotatomine.processChilibeanStepFourth(zombie);
        result = queryResultNext;
        workItem = Memory.readInt64(zombie, 8);
        workItemNext = Memory.readInt64(zombie, 16);
        if (workItem != workItemNext) {
            computedMetric = (zombie.positionZ) - 1;
            if (computedMetric >= 0) {
                workItemAlt = 0;
                do {
                    workItemNext = workItemNext - workItem;
                    if ((workItemAlt) < (workItemNext >> 2)) {
                        result = workItemAlt;
                    } else {
                        localData = 0;
                        queryResult = RandomGenerator.getGlobal();
                        randomRoll = RandomGenerator.nextInt(localData, queryResult, localData);
                        result = randomRoll;
                        workItem = Memory.readInt64(zombie, 8);
                    }
                    queryResultAlt = PlantPotatomine.processChilibeanStepFifth(zombie, Memory.readInt32(workItem + (result << 2)));
                    result = queryResultAlt;
                    shouldJumpFirst = false;
                    if ((computedMetric) != (workItemAlt)) {
                        workItem = Memory.readInt64(zombie, 8);
                        workItemNext = Memory.readInt64(zombie, 16);
                        workItemAlt = (workItemAlt) + 1;
                        shouldJumpFirst = true;
                    }
                } while (shouldJumpFirst);
            }
        }
        return result;
    }

    static processChilibeanStepFourth(zombie) {
        let queryResult = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt64((zombie + 8) + 8, Memory.readInt64(zombie, 8));
        localData = 0;
        workItemAlt = zombie + 8;
        workItemExtra = 0;
        repeatStep3: while (true) {
            workItemAux = Memory.readInt64(PlantPotatomine.staticDescriptorPrimary);
            if (workItemAux == 0) {
                Memory.allocate(8);
                BoardEvents.subscribe();
                workItemAux = Memory.readInt64(PlantPotatomine.staticDescriptorPrimary);
            }
            localDataNext = workItemExtra;
            (Memory.readInt64(zombie)).destroyAndFree(entityWeakRef);
            queryResult = PlantPotatomine.processBombegranateStep(workItemAux, localDataNext, entityWeakRef, -1);
            WeakRef.clear(entityWeakRef);
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if ((queryResult & 1) != 0) {
                    workItemNext = Memory.readInt64(zombie, 16);
                    if (workItemNext == zombie.positionX) {
                        IntVector.pushBackSlowPath(zombie, localData);
                        break stepGuard;
                    }
                    Memory.writeInt32(workItemNext, localData);
                    Memory.writeInt64(zombie, 16, (workItemNext + 4));
                } else {
                    workItem = workItemExtra <= 7;
                    workItemExtra = (workItemExtra) + 1;
                    if (workItem) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            if (shouldJumpSecond) {
                continue repeatStep3;
            }
            localData = localData + 1;
            workItemExtra = 0;
            if (localData < 4) {
                continue repeatStep3;
            }
            break;
        }
        let queryResultNext = PlantPotatomine.shuffleIntRange(Memory.readInt64(zombie, 8), Memory.readInt64(zombie, 16));
        return queryResultNext;
    }

    static shuffleIntRange(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 5) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantPotatomine.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 4;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 2) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt32(workItem, (Memory.readInt32(workItem + (result << 2))));
                        Memory.writeInt32(workItem + (result << 2), (Memory.readInt32(workItem)));
                    }
                    workItem = workItem + 4;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processChilibeanStepFifth(zombie, target) {
        let queryResultAux = 0, randomRoll = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetric = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        result = zombie;
        workItemFifth = target;
        computedMetric = zombie.gridCol;
        shouldJumpThird = false;
        if (result.prevPositionX != result.gridCol) {
            workItemSixth = computedMetricNext + 8;
            do {
                Memory.writeInt64(workItemSixth, 0);
                Memory.writeInt64(workItemSixth, 8, 0);
                workItemNinth = computedMetric + 8;
                workItemTenth = Memory.readInt64(computedMetric);
                do {
                    shouldJumpSecond = false;
                    shouldJumpEighth = false;
                    if (workItemTenth != workItemNinth) {
                        queryResultAux = PlantPotatomine.processBoingsettaStepSecondary(computedMetricNext, workItemSixth, localDataFifth, localDataExtra, (workItemTenth + 32));
                        workItemSeventh = queryResultAux;
                        workItemEighth = workItemTenth + 32;
                        shouldJumpFirst = false;
                        shouldJumpFifth = false;
                        if (Memory.readInt64(workItemSeventh) != 0) {
                            workItemAux = Memory.readInt64(workItemTenth, 8);
                            if (workItemAux != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            PlantPotatomine.processBoingsettaStepTertiary(computedMetricNext, workItemEighth, localDataSixth);
                            Memory.writeInt64(localDataSixth, 0);
                            Memory.writeInt64(localDataSixth, 8, 0);
                            Memory.writeInt64(localDataSixth, 16, localDataFifth);
                            Memory.writeInt64(workItemSeventh, localDataSixth);
                            workItemAux = Memory.readInt64(localData);
                            if (workItemAux != 0) {
                                localData = workItemAux;
                            }
                            Engine.executeHelperVariant5(localDataSeventh);
                            localDataNext = localDataNext + 1;
                            workItemAux = Memory.readInt64(workItemTenth, 8);
                            shouldJumpFourth = false;
                            if (workItemAux != 0) {
                                do {
                                    workItem = workItemAux;
                                    workItemAux = Memory.readInt64(workItemAux);
                                    workItemTenth = workItem;
                                } while (workItemTenth != 0);
                                shouldJumpFourth = true;
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                        if (shouldJumpFifth) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpSeventh = false;
                            if (!shouldJumpSecond) {
                                workItemAux = workItemTenth + 16;
                                workItemExtra = Memory.readInt64(workItemTenth, 16);
                                shouldJumpSixth = false;
                                if (Memory.readInt64(Memory.readInt64(workItemAux)) == workItemTenth) {
                                    workItemTenth = workItemExtra;
                                    shouldJumpSixth = true;
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                        workItemAlt = workItemAux;
                                        workItemAux = Memory.readInt64(workItemAux) + 16;
                                        workItemTenth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                    } while (workItemNext);
                                    shouldJumpSeventh = true;
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                    }
                } while (shouldJumpEighth);
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                shouldJumpStep10 = false;
                if (!shouldJumpThird) {
                    PlantPotatomine.processRightColumn(zombie, (workItemFifth), computedMetricNext, localDataAlt);
                    Engine.executeHelperVariant2(computedMetricNext, localDataSeventh);
                    result = localDataAlt;
                    workItemAux = localDataAux;
                    shouldJumpStep9 = false;
                    if (result == workItemAux) {
                        if (result != 0) {
                            localDataAux = result;
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                        computedMetric = computedMetric + 24;
                        if (zombie.prevPositionX != computedMetric) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            return result;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        localDataSixth = 0;
                        queryResultNext = RandomGenerator.getGlobal(result);
                        randomRoll = RandomGenerator.nextInt(localDataSixth, queryResultNext, localDataSixth);
                        localDataSixth = Memory.readInt32(localDataAlt + (randomRoll << 2));
                        (Memory.readInt64(zombie)).destroy(localDataSixth);
                        result = localDataAlt;
                        if (result != 0) {
                            localDataAux = result;
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                    }
                }
            } while (shouldJumpStep10);
        }
        return result;
    }

    static processRightColumn(zombie, target, context, outResult) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0;
        localData = 0;
        localDataNext = 0;
        localData = 22;
        localDataAlt = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResultAlt = Engine.executeHelperVariant7(context, localDataExtra, "rightColumn");
        workItemNext = target;
        workItemAlt = Memory.readInt64(queryResultAlt);
        workItemAux = queryResultAlt;
        if (workItemAlt == 0) {
            allocatedBuffer = Memory.allocate(64);
            localData = 0;
            Memory.writeInt32(allocatedBuffer, 56, 0);
            Memory.writeInt64(allocatedBuffer, 0);
            Memory.writeInt64(allocatedBuffer, 8, 0);
            Memory.writeInt64(allocatedBuffer, 48, localDataAlt);
            Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localData));
            Memory.writeInt64(allocatedBuffer, 16, localDataExtra);
            Memory.writeInt64(workItemAux, allocatedBuffer);
            workItem = Memory.readInt64(Memory.readInt64(context));
            workItemAlt = allocatedBuffer;
            if (workItem != 0) {
                Memory.writeInt64(context, workItem);
            }
            Engine.executeHelperVariant5(Memory.readInt64(context, 8));
            Memory.writeInt64(context, 16, (Memory.readInt64(context, 16) + 1));
        }
        workItemExtra = workItemAlt.velocityX;
        workItemFifth = localData | 1;
        workItemSixth = Memory.readInt64("leftColumn");
        do {
            localData = 0;
            localDataNext = 0;
            localData = 20;
            localDataAux = workItemExtra;
            localDataAlt = 0;
            Memory.writeInt64(workItemFifth, workItemSixth);
            Memory.writeUint16(workItemFifth, 8, 28269);
            queryResultAux = Engine.executeHelperVariant7(context, localDataExtra, localData);
            result = queryResultAux;
            workItemAlt = Memory.readInt64(queryResultAux);
            workItemAux = queryResultAux;
            if (Memory.readInt64(result) == 0) {
                allocatedBufferNext = Memory.allocate(64);
                localDataNext = 0;
                localDataAlt = 0;
                localData = 0;
                Memory.writeInt32(allocatedBufferNext, 56, 0);
                Memory.writeInt64(allocatedBufferNext, 0);
                Memory.writeInt64(allocatedBufferNext, 8, 0);
                Memory.writeInt64(allocatedBufferNext, 48, localDataAlt);
                Memory.writeBlock128(allocatedBufferNext + 32, Memory.readBlock128(localData));
                Memory.writeInt64(allocatedBufferNext, 16, localDataExtra);
                Memory.writeInt64(workItemAux, allocatedBufferNext);
                workItem = Memory.readInt64(Memory.readInt64(context));
                workItemAlt = allocatedBufferNext;
                if (workItem != 0) {
                    Memory.writeInt64(context, workItem);
                }
                queryResult = Engine.executeHelperVariant5(Memory.readInt64(context, 8));
                Memory.writeInt64(context, 16, (Memory.readInt64(context, 16) + 1));
                result = queryResult;
            }
            workItemAlt = workItemAlt.velocityX;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataAlt);
                result = queryResultNext;
            }
            shouldJumpThird = false;
            if ((workItemExtra) >= (workItemAlt)) {
                workItemAlt = Memory.readInt64(workItemSeventh, 3360);
                if (workItemAlt == 0) {
                    allocatedBufferAlt = Memory.allocate(8);
                    BoardEvents.subscribe(allocatedBufferAlt);
                    workItemAlt = Memory.readInt64(workItemSeventh, 3360);
                }
                localData = localDataAux;
                (Memory.readInt64(zombie)).destroyAndFree(entityWeakRef);
                queryResultExtra = PlantPotatomine.processBombegranateStep(workItemAlt, localData, entityWeakRef, -1);
                WeakRef.clear(entityWeakRef);
                shouldJumpFirst = false;
                if ((queryResultExtra & 1) == 0) {
                    workItemExtra = localDataAux - 1;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    workItem = Memory.readInt64(outResult, 8);
                    shouldJumpSecond = false;
                    if (workItem != Memory.readInt64(outResult, 16)) {
                        Memory.writeInt32(workItem, localDataAux);
                        Memory.writeInt64(outResult, 8, (workItem + 4));
                        workItemExtra = localDataAux - 1;
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        IntVector.pushBackSlowPath(outResult, localDataAux);
                        workItemExtra = localDataAux - 1;
                        shouldJumpThird = true;
                    }
                }
            }
        } while (shouldJumpThird);
        return result;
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

    static processCeleryStalkerStep(zombie, target) {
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

    static getStaticClass() {
        if (!LastStandMinigameModule._cachedRtClass) {
            LastStandMinigameModule._cachedRtClass = RtClass.create("LastStandMinigameModule", PlantFramework.getStaticClass());
            LastStandMinigameModule.registerReflection();
        }
        return LastStandMinigameModule._cachedRtClass;
    }

    static processChilibeanStepSixth(zombie) {
        let workItem = ((Memory.readInt32(zombie, 92)) == 9) | ((Memory.readInt32(zombie, 92)) == 7);
        return workItem;
    }

    static processCeleryStalkerStepTertiary(zombie) {
        let result = 0, entityWeakRef = 0, workItem = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            entityWeakRef = Memory.readInt64(zombie, 8);
            if (entityWeakRef == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static processChilibeanStepVariant10(zombie, target, context, options) {
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItem = options;
        if ((Memory.readInt32(context)) <= 8) {
            if (((workItem) & 1) == 0) {
                if ((Memory.readInt32(context, 4)) <= 4) {
                    PlantCeleryStalker.processCeleryStalkerStepSecondary(result, context, Memory.readInt32(target, 320));
                }
            }
        }
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot86);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResult);
        workItemExtra = Memory.readInt64(queryResult, 8);
        if (workItemAux != workItemExtra) {
            do {
                workItemAux.registerOrSerializeFields(target, computedMetric);
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItemNext = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItemNext) - 1));
        if (((workItemNext) - 1) == 0) {
            MessageRouter.flushDeferred(workItemAlt);
        }
        let queryResultNext = PlantEscapeRoot.processEscapeRootStepVariant17(target, Memory.readInt32(context), Memory.readInt32(context, 4));
        return queryResultNext;
    }

    static processBombegranateStep(target, context, options) {
        WeakRef.initEmpty(entityWeakRef);
        let queryResult = WeakRef.copyAssign(entityWeakRef, context);
        let queryResultNext = Engine.executeHelperVariant281(queryResult, target, entityWeakRef, 0, options);
        WeakRef.clear(entityWeakRef);
        return queryResultNext == 0;
    }

    static playWaterSound(target, context, options) {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let targetX = 0, localData = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent();
        let computedMetric = (board + (target * 20)) + (context << 2);
        resolvedEntity = options;
        workItemAlt = 20;
        if ((Memory.readInt32(computedMetric, 560)) == 3) {
            BoardEntity.playSound(options, "Play_Plant_Water", 0.0);
        }
        computedMetricNext = "Play_Plant";
        BoardEntity.playSound(options, computedMetricNext, 0.0);
        resolvedEntityNext = WeakRef.resolve(options + 272);
        let workItemAux = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
        workItem = resolvedEntityNext + 8;
        workItemNext = Memory.readUint8(resolvedEntityNext, 8);
        stepGuard: {
            if (workItemAux == 11) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntityNext.positionX : (workItem + 1)), "ghostpepper", 11);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
                if (queryResult != 0) break stepGuard;
                return result;
            }
            WeakRef.clear(entityWeakRefNext);
        }
        let boardNext = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultAlt = Board.spawnEffectPopAnim(boardNext, rtClass);
        targetX = options.positionX;
        Memory.writeFloat32(localData, (options.positionY + -15.0));
        let targetY = options.playHelpedBoostAnim((options.positionY + -15.0), -15.0);
        EffectPopAnim.setPosition3D(queryResultAlt, targetX, (targetY + 1));
        Engine.executeHelperVariant468(targetX, "POPANIM_EFFECTS_PLANT_PLANTED");
        resolvedEntityNext = queryResultAlt;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntityNext, 1);
        computedMetricNext = "animation";
        let queryResultAux = EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetricNext, 0);
        return queryResultAux;
    }

    static processChilibeanStepVariant11(zombie) {
        let rtClass = SeedBankModule.getStaticClass(zombie);
        return Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
    }

    static processChilibeanStepVariant12() {
        let board = Board.getCurrent();
        let rtClass = BeghouledModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        return queryResult != 0;
    }

    static processChilibeanStepVariant13() {
        let board = Board.getCurrent();
        let rtClass = VaseBreakerModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        return queryResult != 0;
    }

    static processChilibeanStepVariant15(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 104), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                result = (Memory.readInt32(workItem, 276)) > 0;
                return result;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        result = (Memory.readInt32(workItem, 276)) > 0;
        return result;
    }

    static getStaticClassVariant2() {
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
        PlantPotatomine.processBombardmintStepVariant9(zombie);
        return zombie.getPlantHitOffset();
    }

    static processBombardmintStepFourth(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantPotatomine.processBombardmintStepFifth((zombie + 376), target);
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PotatomineProps", 824);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPotatomine", 64);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PotatomineProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processBombardmintStepSixth(zombie, target, context) {
        let entityWeakRef = {};
        let queryResult = PlantPotatomine.getStaticClassVariant2(zombie);
        let queryResultNext = Board.createBoardEffect(queryResult, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResultNext, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static getAsPlantAnimRig_PotatoMine(zombie) {
        let computedMetric = {};
        let workItem = 0;
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 156, 13);
        PlantPotatomine.processChilibeanStepVariant23(Memory.readInt64(zombie, 8), computedMetric, 0, 1.0, 200.0);
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        workItem = animRig;
        let workItemNext = rt_dynamic_cast<PlantAnimRig_PotatoMine>workItem;
        let queryResult = (workItemNext).onPlantingCompleted();
        return queryResult;
    }

    static getAsPlantAnimRig_PotatoMineSecondary(zombie) {
        let queryResult = 0;
        let workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        BoardEntity.playSound(Memory.readInt64(zombie, 8), "Play_Plant_Potato_Nitro_End", 0.0);
        workItem = zombie;
        Memory.writeInt32((Memory.readInt64(zombie, 8)) + 156, 10);
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        workItem = animRig;
        let workItemNext = rt_dynamic_cast<PlantAnimRig_PotatoMine>workItem;
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        (((queryResult & 1) != 0) ? workItem : 0).onGridCellUpdated(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    playPotatoMineSound() {
        let resolvedEntity = 0;
        BoardEntity.playSound(this.plant, "Play_Potato_Mine", 0.0);
        resolvedEntity = WeakRef.resolve(this.explodeRadius);
        PlantPotatomine.processBombardmintStepTertiary(resolvedEntity);
        let queryResult = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
        return queryResult;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_PotatoMine", 1064);
        }
    }

    static processChilibeanStepVariant16(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        stepGuard: {
            if (result != 0) {
                computedMetric = (result >> 3) * 12297829382473034411;
                if (computedMetric >= (768614336404564651)) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (computedMetric * 24)));
                queryResult = PlantPotatomine.processChilibeanStepVariant17(zombie, Memory.readInt64(target), Memory.readInt64(target, 8), computedMetric);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processChilibeanStepVariant17(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        workItemFifth = target;
        shouldJumpFourth = false;
        if (workItemFifth != context) {
            workItemSixth = Memory.readInt64(zombie, 8);
            shouldJumpThird = false;
            do {
                Memory.writeInt64((workItemSixth + 8), 0);
                Memory.writeInt64(workItemSixth, 16, 0);
                Memory.writeInt64(workItemSixth, (workItemSixth + 8));
                workItemSeventh = workItemSixth + 8;
                workItemTenth = workItemFifth + 8;
                workItemSlot11 = Memory.readInt64(workItemFifth);
                do {
                    shouldJumpSecond = false;
                    shouldJumpStep9 = false;
                    if (workItemSlot11 != workItemTenth) {
                        queryResultNext = PlantPotatomine.processBoingsettaStepSecondary(workItemSixth, workItemSeventh, localDataNext, computedMetric, (workItemSlot11 + 32));
                        result = queryResultNext;
                        workItemEighth = queryResultNext;
                        workItemNinth = workItemSlot11 + 32;
                        shouldJumpFirst = false;
                        shouldJumpSixth = false;
                        if (Memory.readInt64(result) != 0) {
                            workItemAux = Memory.readInt64(workItemSlot11, 8);
                            if (workItemAux != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            PlantPotatomine.processBoingsettaStepTertiary(workItemSixth, workItemNinth, localData);
                            Memory.writeInt64(localData, 0);
                            Memory.writeInt64(localData, 8, 0);
                            Memory.writeInt64(localData, 16, localDataNext);
                            Memory.writeInt64(workItemEighth, localData);
                            workItemAux = Memory.readInt64(Memory.readInt64(workItemSixth));
                            if (workItemAux != 0) {
                                Memory.writeInt64(workItemSixth, workItemAux);
                            }
                            queryResult = Engine.executeHelperVariant5(Memory.readInt64(workItemSixth, 8));
                            Memory.writeInt64(workItemSixth, 16, (Memory.readInt64(workItemSixth, 16) + 1));
                            result = queryResult;
                            workItemAux = Memory.readInt64(workItemSlot11, 8);
                            shouldJumpFifth = false;
                            if (workItemAux != 0) {
                                do {
                                    workItem = workItemAux;
                                    workItemAux = Memory.readInt64(workItemAux);
                                    workItemSlot11 = workItem;
                                } while (workItemSlot11 != 0);
                                shouldJumpFifth = true;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpEighth = false;
                            if (!shouldJumpSecond) {
                                workItemAux = workItemSlot11 + 16;
                                workItemExtra = Memory.readInt64(workItemSlot11, 16);
                                shouldJumpSeventh = false;
                                if (Memory.readInt64(Memory.readInt64(workItemAux)) == workItemSlot11) {
                                    workItemSlot11 = workItemExtra;
                                    shouldJumpSeventh = true;
                                }
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                        workItemAlt = workItemAux;
                                        workItemAux = Memory.readInt64(workItemAux) + 16;
                                        workItemSlot11 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                    } while (workItemNext);
                                    shouldJumpEighth = true;
                                }
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                        }
                    }
                } while (shouldJumpStep9);
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                    break;
                }
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                workItemFifth = workItemFifth + 24;
                workItemSixth = Memory.readInt64(zombie, 8) + 24;
            } while (workItemFifth != context);
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!EffectAnimRig_PlantFoodShine._cachedRtClass) {
            EffectAnimRig_PlantFoodShine._cachedRtClass = RtClass.create("EffectAnimRig_PlantFoodShine", PlantFramework.getStaticClass());
            EffectAnimRig_PlantFoodShine.registerReflection();
        }
        return EffectAnimRig_PlantFoodShine._cachedRtClass;
    }

    static processChilibeanStepVariant18(zombie, target) {
        let shouldJumpFirst = false;
        let workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricAlt = Memory.readInt64((zombie.positionZ) + 8) - Memory.readInt64(zombie.positionZ);
        workItem = target;
        computedMetric = Memory.readInt64(zombie.positionZ);
        computedMetricNext = computedMetricAlt;
        if ((Memory.readInt64((zombie.positionZ) + 8) - computedMetric) == 0) {
            return 0;
        }
        workItemNext = 0;
        workItemAlt = 0;
        computedMetricNext = (computedMetricNext >> 4) * 12297829382473034411;
        workItemAux = 4294967296;
        workItemExtra = computedMetric;
        do {
            shouldJumpFirst = false;
            if ((Memory.readInt32(workItemExtra)) != (workItem)) {
                workItemNext = workItemNext + workItemAux;
                workItemAlt = workItemAlt + 1;
                workItemExtra = workItemExtra + 48;
                if (computedMetricNext > workItemAlt) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    return 0;
                }
            }
        } while (shouldJumpFirst);
        if (((workItemAlt) & BitUtils.bitMask(31)) == 0) {
            return Memory.readInt32((computedMetric + ((workItemNext >> 32) * 48)) + 8);
        }
        return 0;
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
                queryResultAux = PlantPeapod.processPeapodStepFourth(result, (workItemNext), (workItem));
                result = queryResultAux;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static processBombardmintStepVariant9(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 352, (timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0)));
        return timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0);
    }

    static processChilibeanStepVariant19(zombie) {
        let entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        Memory.writeFloat32(zombie, 164, 300.0);
        Memory.writeFloat32(zombie, 168, 0.0);
        Memory.writeBlock128(zombie + 196, simd_splat_gpr(Number.MAX_VALUE));
        Memory.writeInt64(zombie, 152, 18245222400);
        Memory.writeInt64(zombie, 228, 9187343237679939583);
        Memory.writeBlock128(zombie + 212, Memory.readBlock128(PlantPotatomine.staticDescriptorPrimary));
        Memory.writeInt32(zombie, 260, 0);
        Memory.writeInt32(zombie, 172, 1.0);
        Memory.writeUint8(zombie, 296, 0);
        Memory.writeUint8(zombie, 298, 0);
        Memory.writeInt64(zombie, 304, 0);
        Memory.writeInt32(zombie, 300, 0);
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign((zombie + 312), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt64(zombie, 144, 0);
        Memory.writeUint8(zombie, 193, 0);
        Memory.writeInt64((zombie + 340), 0);
        Memory.writeInt64((zombie + 332), 0);
        Memory.writeInt32(zombie, 348, 1128792064);
        Memory.writeUint8(zombie, 328, 0);
        Memory.writeInt32(zombie, 368, 0);
        Memory.writeInt64(zombie, 176, 0);
        Memory.writeInt32(zombie, 264, -1);
        Memory.writeInt32(zombie, 160, 0);
        result = Memory.readInt64(zombie, 128);
        entityWeakRef = zombie;
        if (result != 0) {
            result.destroyAndFree();
            Memory.writeInt64(entityWeakRef, 128, 0);
        }
        let isMatch = WeakRef.isValid(entityWeakRef + 280);
        resolvedEntity = entityWeakRef + 280;
        if ((isMatch & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            Board.attachEffectToEntity(resolvedEntityNext);
        }
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(resolvedEntity, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let isMatchNext = WeakRef.isValid(entityWeakRef + 288);
        entityWeakRef = entityWeakRef + 288;
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefNext, 0);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static getPlantLevelPropertySheetsSubsystem(zombie) {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let resolvedEntityNext = WeakRef.resolve(zombie + 272);
        workItem = zombie + 272;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
        }
        let rtClass = PlantLevelPropertySheetsSubsystem.getStaticClass();
        let queryResult = Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, workItem);
        Engine.executeHelperVariant618(queryResult, entityWeakRefNext, Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308), entityWeakRef);
        WeakRef.assign((zombie + 312), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static processPOPANIMEFFECTSPLANTFOOD(zombie, target, context, options) {
        let queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, workItemSlot13 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, queryResultSixth = 0, isMatch = 0, queryResultSeventh = 0, workItemAlt = 0, computedMetricExtra = 0, queryResultEighth = 0, queryResultNinth = 0, workItemAux = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let result = 0, workItemSeventh = 0, audioMgr = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0, audioMgrNext = 0, audioMgrAlt = 0, resolvedEntityAlt = 0, workItemSlot12 = 0;
        let computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, elapsedDuration = 0.0, computedMetricEighth = 0.0, elapsedDurationNext = 0.0, computedMetricNinth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, computedMetricTenth = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        PlantPotatomine.processChilibeanStepVariant19(zombie);
        WeakRef.copyAssign((zombie + 272), options);
        Memory.writeInt32(zombie, 184, context);
        Memory.writeInt32(zombie, 188, target);
        Memory.writeUint8(zombie, 298, (workItemSlot13 & 1));
        let workItemSlot14 = ((context | target) >= 0) & (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) != 0);
        Memory.writeUint8(zombie, 192, workItemSlot14);
        audioMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemSlot11 = workItemSlot13;
        timeMgr = workItemSlot15;
        resolvedEntity = zombie + 272;
        resolvedEntityNext = options;
        audioMgrNext = workItemSlot16;
        audioMgrAlt = workItemSlot17;
        resolvedEntityAlt = context;
        workItemSlot12 = target;
        if (workItemSlot14 == 1) {
            Memory.writeInt32(zombie, 184, (resolvedEntityAlt));
            Memory.writeInt32(zombie, 188, (workItemSlot12));
            if (audioMgr != 0) {
                Memory.writeFloat32(entityWeakRefAlt, (((workItemSlot12) << 6) + 232));
                Memory.writeFloat32(localData, ((((resolvedEntityAlt) * 76) + 222) + -10.0));
                computedMetricTenth = zombie.positionZ;
                zombie.onPlantDamaged(entityWeakRefAlt, ((((resolvedEntityAlt) * 76) + 222) + -10.0), (((workItemSlot12) << 6) + 232), (((resolvedEntityAlt) * 76) + 222));
            }
        }
        PlantPotatomine.getPlantFramework(zombie);
        Memory.writeInt32(zombie, 300, (audioMgrNext));
        Memory.writeInt32(zombie, 304, (audioMgrAlt));
        audioMgrAlt = Memory.readInt64(PlantPotatomine.staticDescriptorPrimary);
        if (audioMgrAlt == 0) {
            Memory.allocate(144);
            Engine.executeHelperVariant685();
            audioMgrAlt = Memory.readInt64(workItemSlot12, 1912);
        }
        resolvedEntityAlt = WeakRef.resolve(options);
        let queryResultSlot12 = PlantPotatomine.processChilibeanStepVariant26(audioMgrAlt, (resolvedEntityAlt + 8));
        let workItemSlot18 = ((queryResultSlot12 - 1) > (audioMgrNext)) ? (audioMgrNext) : (queryResultSlot12 - 1);
        Memory.writeInt32(zombie, 300, (((audioMgrNext) > 0) ? workItemSlot18 : 0));
        audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        resolvedEntityAlt = zombie.hasCustomAnimRig;
        if (audioMgrNext == 0) {
            Memory.allocate(144);
            Engine.executeHelperVariant685();
            audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        }
        audioMgrAlt = WeakRef.resolve(options);
        let queryResultSlot13 = PlantPotatomine.processChilibeanStepVariant25(audioMgrNext, (resolvedEntityNext + 8));
        let workItemSlot19 = ((resolvedEntityAlt) > 0) ? (((resolvedEntityAlt) < queryResultSlot13) ? (resolvedEntityAlt) : queryResultSlot13) : 0;
        Memory.writeInt32(zombie, 304, workItemSlot19);
        PlantPotatomine.getPlantLevelPropertySheetsSubsystem(zombie);
        PlantPotatomine.processChilibeanStepVariant20(zombie);
        PlantPotatomine.processChilibeanStepVariant21(zombie, 0);
        PlantPotatomine.processTieredExplosions(zombie);
        let queryResultSlot14 = engine.messageRouter.destroyAndFree(PlantPotatomine.staticDescriptorSecondary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        audioMgr = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntityNext = engine.messageRouter;
        audioMgrNext = Memory.readInt64(queryResultSlot14);
        audioMgrAlt = Memory.readInt64(queryResultSlot14, 8);
        if (audioMgrNext != audioMgrAlt) {
            do {
                audioMgrNext.registerOrSerializeFields(zombie);
                audioMgrNext = audioMgrNext + 48;
            } while (audioMgrAlt != audioMgrNext);
            audioMgr = Memory.readInt32(resolvedEntityNext, 80);
        }
        Memory.writeInt32(resolvedEntityNext, 80, ((audioMgr) - 1));
        if (((audioMgr) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntityNext);
        }
        (Memory.readInt64(zombie, 128)).initializeFramework();
        let computedMetricSlot11 = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItemSlot20 = (Memory.readFloat32(zombie, 168) > computedMetricSlot11) ? (Memory.readFloat32(zombie, 168)) : computedMetricSlot11;
        Memory.writeFloat32(zombie, 164, workItemSlot20);
        PlantPotatomine.processChilibeanStepVariant22(zombie, 1, workItemSlot20, computedMetricSlot11);
        Engine.executeHelperVariant468(entityWeakRefAlt, entityWeakRefAux);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefAux);
        let queryResultSlot15 = PlantPotatomine.getStaticClassVariant3();
        let queryResultSlot16 = Engine.executeHelperVariant289(resolvedEntityNext, queryResultSlot15);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntityNext = queryResultSlot16;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityNext + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefExtra);
        WeakRef.assign((zombie + 288), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefExtra);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        Engine.executeHelperVariant323(audioMgr, zombie);
        Plant.getAnimRig(zombie);
        PlantPotatomine.processChilibeanStep();
        let queryResultSlot17 = Engine.executeHelperVariant86(zombie);
        resolvedEntityNext = queryResultSlot17;
        audioMgrNext = resolvedEntityAlt.speedModifier;
        if (audioMgrNext == 0) audioMgrNext = AudioSystem.getManager();
        Engine.executeHelperVariant725("Plant_Level_0%i", ((resolvedEntityNext) + 1), entityWeakRefAlt);
        Plant.getAnimRig(zombie);
        let queryResultSlot18 = PlantPotatomine.processBrambleBushStep();
        Engine.executeHelperVariant324(audioMgrNext, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), queryResultSlot18);
        resolvedEntityNext = (resolvedEntityNext) + 1;
        audioMgrAlt = resolvedEntityAlt.speedModifier;
        if (audioMgrAlt == 0) audioMgrAlt = AudioSystem.getManager();
        Engine.executeHelperVariant725("Plant_Level_0%i", (resolvedEntityNext), entityWeakRefAlt);
        Engine.executeHelperVariant324(audioMgrAlt, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), zombie);
        let board = Board.getCurrent();
        let rtClass = PlantPotatomine.getStaticClass();
        let queryResultSlot19 = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClass);
        if (queryResultSlot19 != 0) {
            queryResult = PlantPotatomine.processChilibeanStepSixth();
            if ((queryResult & 1) == 0) {
                if (((workItemSlot11) & 1) != 0) {
                    (Memory.readInt64(zombie, 128)).abortActivePlantFood(1);
                }
                queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                return queryResultNext;
            }
        }
        resolvedEntityNext = Memory.readInt64(PlantPotatomine.staticDescriptorTertiary);
        if (resolvedEntityNext == 0) {
            Memory.allocate(72);
            Engine.executeHelperVariant482();
            resolvedEntityNext = Memory.readInt64(audioMgrNext, 80);
        }
        let queryResultSlot20 = Engine.executeHelperVariant513();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, resolvedEntity);
        let queryResultSlot21 = Engine.executeHelperVariant514(queryResultSlot20, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        audioMgrNext = queryResultSlot21;
        shouldJumpStep22 = false;
        stepGuardSecond: {
            shouldJumpStep14 = false;
            if ((timeMgr) != 0) {
                audioMgrAlt = WeakRef.resolve(resolvedEntity);
                queryResultAlt = PlantPotatomine.processChilibeanStepVariant15(audioMgrAlt);
                if ((queryResultAlt & 1) != 0) {
                    shouldJumpStep14 = true;
                }
            }
            enterBranchStep16 = Boolean(shouldJumpStep14);
            if (!enterBranchStep16) {
                shouldJumpEighth = false;
                shouldJumpStep11 = false;
            }
            enterBranchStep17 = false;
            shouldJumpStep21 = false;
            while (true) {
                shouldJumpStep20 = false;
                if (enterBranchStep17 || (enterBranchStep16 || ((resolvedEntityNext.velocityZ) != 0))) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    shouldJumpStep19 = false;
                    if (!enterBranchStep18) {
                        if (enterBranchStep16) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            resolvedEntity = WeakRef.resolve(resolvedEntity);
                            queryResultAux = PlantPotatomine.processChilibeanStepVariant15(resolvedEntity);
                            shouldJumpSeventh = false;
                            shouldJumpStep10 = false;
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (enterBranchStep18 || ((queryResultAux & 1) != 0)) {
                            enterBranchStep17 = false;
                            PlantPotatomine.processChilibeanStepVariant18(resolvedEntityNext, (audioMgrNext));
                            queryResultSlot22 = PlantPotatomine.processChilibeanStepVariant18(resolvedEntityNext, (audioMgrNext));
                            resolvedEntity = queryResultSlot22;
                            if ((timeMgr) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                workItem = timeMgr;
                                timeMgr = (timeMgr) == 5;
                                audioMgrAlt = ((workItem) == 4) | ((workItemSlot21 & 4) != 0);
                                shouldJumpSeventh = true;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                    break;
                }
                skipSectionStep12 = Boolean(shouldJumpStep11);
                if (!skipSectionStep12) {
                    skipSectionStep9 = Boolean(shouldJumpEighth);
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        Board.getCurrent();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        queryResultExtra = PlantPotatomine.processChilibeanStepVariant11();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        audioMgrAlt = queryResultExtra;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpSecond = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpFifth = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        stepGuard: {
                            shouldJumpFirst = false;
                            shouldJumpFourth = false;
                            if (audioMgrAlt != 0) {
                                computedMetricTenth = 0;
                                localDataNext = 0;
                                entityWeakRefAlt = 0;
                                result = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if (result == 0) break stepGuard;
                                resolvedEntityAlt = result >> 3;
                                if ((resolvedEntityAlt >> 61) != 0) break stepGuardSecond;
                                allocatedBuffer = Memory.allocate(result);
                                localDataNext = allocatedBuffer + (resolvedEntityAlt << 3);
                                workItemSeventh = audioMgrAlt.prevPositionX;
                                resolvedEntity = allocatedBuffer;
                                audioMgrAlt = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if ((audioMgrAlt.velocityX - workItemSeventh) <= 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                Memory.copy(resolvedEntity, workItemSeventh, audioMgrAlt);
                                computedMetricTenth = resolvedEntity + audioMgrAlt;
                                if (audioMgrAlt == 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                audioMgr = audioMgrAlt >> 3;
                                workItemEighth = ((audioMgrAlt - 8) >> 3) + 1;
                                if (workItemEighth > 8) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    workItemEighth = resolvedEntity;
                                    audioMgrAlt = 0;
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    entityWeakRefAlt = 0;
                                    computedMetricTenth = 0;
                                    localDataNext = 0;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        skipSectionSixth = Boolean(shouldJumpFifth);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            skipSectionThird = Boolean(shouldJumpSecond);
                        }
                    }
                }
                shouldJumpStep15 = false;
                repeatStep13: while (true) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultFifth = RandomGenerator.getGlobal();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetric = (((Memory.readInt64(queryResultFifth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricNext = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAlt = (((Memory.readInt64(queryResultFifth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAux = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemNext = (computedMetricNext & 2147483646) | (Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3)) & 18446744071562067968);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3), ((((-(computedMetricNext & 1)) & 2567483615) ^ computedMetricAux) ^ (workItemNext >> 1)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth, 4992, ((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.initEmpty(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.copyAssign(entityWeakRef, (zombie + 312));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultSixth = ObjectIdManager.getInstance();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    ObjectIdManager.lookupHandle(queryResultSixth, entityWeakRef, entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    isMatch = WeakRef.isNull(entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    timeMgr = queryResultSixth;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    resolvedEntity = Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    stepGuardThird: {
                                        if ((isMatch & 1) == 0) {
                                            queryResultSeventh = WeakRef.getTableId(entityWeakRefAlt);
                                            queryResultSlot23 = ObjectIdManager.getTable(timeMgr, queryResultSeventh);
                                            result = queryResultSlot23;
                                            if (result != 0) {
                                                queryResultSlot24 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                timeMgr = queryResultSlot24;
                                                break stepGuardThird;
                                            }
                                        }
                                        timeMgr = 0;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemAlt = (2636928640 & ((((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity) << 7)) ^ (((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = ((4022730752 & (workItemAlt << 15)) ^ workItemAlt) ^ (((4022730752 & (workItemAlt << 15)) ^ workItemAlt) >> 18);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRefAlt, (computedMetricExtra * 2.3283064e-10), 0.0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((computedMetricExtra * 2.3283064e-10) + 0.0) <= Memory.readFloat32(timeMgr, 444)) {
                                        timeMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                        if (timeMgr != 0) {
                                            queryResultEighth = PlantPotatomine.processChilibeanStepVariant12(timeMgr);
                                            if ((queryResultEighth & 1) == 0) {
                                                queryResultNinth = PlantPotatomine.processChilibeanStepVariant13(timeMgr);
                                                if ((queryResultNinth & 1) == 0) {
                                                    if ((Memory.readInt32(timeMgr, 224)) == 5) {
                                                        (Memory.readInt64(zombie, 128)).activatePlantFood();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((workItemSlot11) & 1) != 0) {
                                        (Memory.readInt64(zombie, 128)).abortActivePlantFood(1);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    result = queryResultNext;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    return result;
                                }
                            }
                        }
                    }
                    skipSectionStep12 = false;
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot25 = PlantPotatomine.processZenGarden(resolvedEntityNext, (audioMgrNext), 4);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                workItemAux = (((workItemSlot21 & 4) != 0) | queryResultSlot25) | ((resolvedEntityNext.velocityZ) != 0);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot26 = PlantPotatomine.processZenGarden(resolvedEntityNext, (audioMgrNext), 5);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                timeMgr = queryResultSlot26;
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                audioMgrAlt = workItemAux;
                            }
                        }
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntity = (resolvedEntity) == 5;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntityNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (resolvedEntityNext != 0) {
                                queryResultTenth = PlantPotatomine.processChilibeanStepVariant12(resolvedEntityNext);
                                if ((queryResultTenth & 1) == 0) {
                                    queryResultSlot11 = PlantPotatomine.processChilibeanStepVariant13(resolvedEntityNext);
                                    if ((queryResultSlot11 & 1) == 0) {
                                        timeMgr = (resolvedEntity) | (timeMgr);
                                        if (((audioMgrAlt) & 1) != 0) {
                                            (Memory.readInt64(zombie, 128)).activatePlantFood();
                                        }
                                        if (((timeMgr) & 1) != 0) {
                                            resolvedEntity = Memory.readInt64(zombie, 432);
                                            if ((Memory.readUint8(Memory.readInt64(zombie, 408))) != 0) {
                                                if (Memory.readFloat32(resolvedEntity, 4) >= Number.MAX_VALUE) {
                                                    if (((workItemSlot11) & 1) != 0) {
                                                        (Memory.readInt64(zombie, 128)).abortActivePlantFood(1);
                                                    }
                                                    queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                                    return queryResultNext;
                                                }
                                            }
                                            timeMgr = TimeManager.getInstance();
                                            Memory.writeInt32(resolvedEntity, (BitUtils.toInt32Bits(timeMgr.curTime)));
                                            Memory.writeInt32(resolvedEntity, 4, Number.MAX_VALUE);
                                            Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                                            Memory.writeUint8(Memory.readInt64(zombie, 408), 1);
                                            Engine.executeHelperVariant578(zombie);
                                            zombie.playSleepOrDisableAnim(0);
                                            if (((workItemSlot11) & 1) != 0) {
                                                (Memory.readInt64(zombie, 128)).abortActivePlantFood(1);
                                                queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                                return queryResultNext;
                                            }
                                            queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                            return queryResultNext;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (((workItemSlot11) & 1) != 0) {
                                (Memory.readInt64(zombie, 128)).abortActivePlantFood(1);
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            result = queryResultNext;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        workItemExtra = workItemEighth;
                    }
                    if (!skipSectionThird) {
                        workItemEighth = resolvedEntity + ((workItemEighth - (((workItemEighth & 7) == 0) ? 8 : (workItemEighth & 7))) << 3);
                    }
                    if (!skipSectionThird) {
                        workItemNinth = resolvedEntity + 32;
                    }
                    if (!skipSectionThird) {
                        workItemTenth = workItemExtra - (((workItemExtra & 7) == 0) ? 8 : (workItemExtra & 7));
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_splat_gpr(audioMgrNext);
                    }
                    if (!skipSectionThird) {
                        computedMetricFifth = 0.0;
                    }
                    if (!skipSectionThird) {
                        computedMetricSixth = 0.0;
                    }
                    if (!skipSectionThird) {
                        do {
                            elapsedDurationNext = simd_cmeq_4s(simd_ld2_vec(workItemNinth, 0), computedMetricSeventh);
                            computedMetricNinth = simd_cmeq_4s(simd_ld2_vec((workItemNinth - 32), 0), computedMetricSeventh);
                            elapsedDurationNext = simd_xtn_4h(elapsedDurationNext);
                            computedMetricNinth = simd_xtn_4h(computedMetricNinth);
                            computedMetricEighth = simd_orr_8b(computedMetricEighth, elapsedDurationNext);
                            elapsedDuration = simd_orr_8b(elapsedDuration, computedMetricNinth);
                            workItemNinth = workItemNinth + 64;
                            workItemTenth = workItemTenth - 8;
                        } while (workItemTenth != 0);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricEighth, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        elapsedDuration = simd_ext_8b(computedMetricSeventh, computedMetricSeventh, 4);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        workItemFifth = computedMetricSeventh;
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, simd_splat(simd_lane_elem(computedMetricSeventh, 6)));
                    }
                    if (!skipSectionThird) {
                        audioMgrAlt = simd_lane_u16(computedMetricSeventh, 0);
                    }
                    skipSectionThird = false;
                    audioMgr = resolvedEntity + (audioMgr << 3);
                    do {
                        workItemSixth = workItemEighth;
                        workItemEighth = workItemEighth + 8;
                        audioMgrAlt = (audioMgrAlt) | ((Memory.readInt32(workItemSixth)) == (audioMgrNext));
                    } while (audioMgr != workItemEighth);
                    Memory.release(resolvedEntity);
                    if (((audioMgrAlt) & 1) != 0) {
                        shouldJumpStep15 = true;
                        break;
                    }
                    continue repeatStep13;
                    break;
                }
                if (shouldJumpStep15) {
                    enterBranchStep17 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep21) {
                shouldJumpStep22 = true;
            }
        }
        RuntimeError.throwLengthError(entityWeakRefAlt);
    }

    static getPlantFramework(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 272), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = workItemNext + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultExtra = Engine.executeHelperVariant819();
        let queryResultFifth = queryResultExtra.destroyAndFree();
        result = queryResultFifth;
        workItemNext = queryResultFifth;
        if (result != 0) {
            rtClass = PlantFramework.getStaticClass();
            isMatchNext = workItemNext.isInstanceOf(rtClass);
            result = ((isMatchNext & 1) != 0) ? workItemNext : 0;
        }
        Memory.writeInt64(zombie, 128, result);
        Memory.writeInt64(result, 8, zombie);
        let computedMetric = result.handleVirtualFrameworkStepVariant14();
        return computedMetric;
    }

    static processChilibeanStepVariant20(zombie) {
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, randomUnit = 0, computedMetric = 0;
        let computedMetricNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        resolvedEntity = zombie + 312;
        workItem = 17216961135462248175;
        workItemNext = 120;
        workItemAlt = 0;
        do {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            workItemAlt = workItemAlt;
            shouldJumpFourth = false;
            if ((((Memory.readInt64(resolvedEntityNext, 160) - Memory.readInt64(resolvedEntityNext, 152)) >> 3) * workItem) > workItemAlt) {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                resolvedEntityNext = Memory.readInt64(resolvedEntityNext, 152);
                shouldJumpFirst = false;
                if ((Memory.readUint8((resolvedEntityNext + (workItemAlt * workItemNext)) + 30)) != 0) {
                    workItemAlt = (workItemAlt) + 1;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    computedMetricNext = Memory.readInt32(resolvedEntityNext + (workItemAlt * workItemNext));
                    shouldJumpThird = false;
                    if ((computedMetricNext | 2) != 2) {
                        shouldJumpSecond = false;
                        if ((computedMetricNext) != 1) {
                            workItemAlt = (workItemAlt) + 1;
                            shouldJumpSecond = true;
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            if ((Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 24)) != 0) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
                                WeakRef.clear(entityWeakRef);
                                queryResult = (Memory.readInt64(zombie, 128)).onPlantRemovedFromBoard();
                                return queryResult;
                            }
                            if ((Memory.readUint8(zombie, 192)) == 0) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                                Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
                                WeakRef.clear(entityWeakRef);
                                queryResult = (Memory.readInt64(zombie, 128)).onPlantRemovedFromBoard();
                                return queryResult;
                            }
                            Memory.writeInt64(zombie, 144, Memory.readInt64((resolvedEntityNext + (workItemAlt * 120)) + 36));
                            randomUnit = RandomGenerator.nextUnitFloat();
                            computedMetric = (Memory.readFloat32(zombie, 148) - Memory.readFloat32(zombie, 144)) * randomUnit;
                            Memory.writeFloat32(zombie, 200, (Memory.readFloat32(zombie, 144) + computedMetric));
                            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                            Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, resolvedEntity);
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
                            WeakRef.clear(entityWeakRef);
                            queryResult = (Memory.readInt64(zombie, 128)).onPlantRemovedFromBoard();
                            return queryResult;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Memory.writeInt32(zombie, 136, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 32)));
                        Memory.writeInt32(zombie, 140, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 40)));
                        Memory.writeInt32(zombie, 144, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 36)));
                        Memory.writeInt32(zombie, 148, (Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 40)));
                        if ((computedMetricNext) == 0) {
                            if ((Memory.readInt32((resolvedEntityNext + (workItemAlt * 120)) + 24)) != 5) {
                                Memory.writeUint8(zombie, 193, 1);
                            }
                        }
                    }
                }
            }
        } while (shouldJumpFourth);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        Memory.writeInt32(zombie, 320, (Memory.readInt32(resolvedEntityNext, 148)));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, resolvedEntity);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Memory.writeInt32(zombie, 324, (Memory.readInt32(resolvedEntity, 148)));
        WeakRef.clear(entityWeakRef);
        queryResult = (Memory.readInt64(zombie, 128)).onPlantRemovedFromBoard();
        return queryResult;
    }

    static processChilibeanStepVariant21(zombie, target) {
        let queryResultAux = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItem = 0, computedMetric = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, targetX = 0, computedMetricNext = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        workItemAux = target;
        if (workItemAux != 0) {
            rtClass = BoardRegionPowerUp.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) == 0) return result;
        }
        let computedMetricAlt = (Memory.readInt64(zombie, 128)).executePlantAction(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItemSeventh = (Memory.readFloat32(zombie, 168) > computedMetricAlt) ? (Memory.readFloat32(zombie, 168)) : computedMetricAlt;
        targetX = zombie.positionX;
        computedMetricNext = zombie.positionZ;
        Engine.executeHelperVariant360(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX, computedMetricAlt, Memory.readFloat32(zombie, 168), localDataSeventh);
        workItemAux = workItemSeventh;
        if (workItemFifth != workItemSixth) {
            workItemExtra = 0;
            do {
                resolvedEntity = Memory.readInt64(workItemFifth);
                if (resolvedEntity != 0) {
                    rtClassNext = BoardRegionPowerUp.getStaticClass();
                    isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                    if ((isMatchNext & 1) != 0) {
                        queryResult = Engine.executeHelperVariant679(resolvedEntity);
                        workItemExtra = queryResult | (workItemExtra);
                    }
                }
                workItemFifth = workItemFifth + 8;
            } while (workItemSixth != workItemFifth);
        } else {
            workItemExtra = 0;
        }
        Plant.processPeppermint((workItemExtra), targetX);
        workItemExtra = Memory.readInt64(PlantPotatomine.staticDescriptorPrimary);
        if (workItemExtra == 0) {
            allocatedBuffer = Memory.allocate(144);
            Engine.executeHelperVariant685(allocatedBuffer);
            workItemExtra = Memory.readInt64(resolvedEntity, 1912);
        }
        resolvedEntity = WeakRef.resolve(zombie + 272);
        Engine.executeHelperVariant66(localDataNext, targetX);
        Engine.executeHelperVariant696(workItemExtra, resolvedEntity, localDataNext, localDataAux);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (resolvedEntity != 0) {
            workItemNext = computedMetricNext;
            workItemExtra = targetX + 8;
            if (workItemNext == resolvedEntity) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemFifth = workItemNext;
                do {
                    workItemFifth = workItemFifth - 24;
                    if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 8));
                    }
                    workItemNext = workItemFifth;
                } while (resolvedEntity != workItemNext);
                result = targetX;
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemExtra = targetX + 8;
            }
        }
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataAux = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataExtra = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataFifth = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    targetX = localDataAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(workItemExtra, localDataExtra);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataSixth = localDataFifth;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (resolvedEntity != 0) {
                        workItemNext = localDataAlt;
                        if (workItemNext != resolvedEntity) {
                            workItemExtra = workItemNext;
                            do {
                                workItemExtra = workItemExtra - 24;
                                if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = workItemExtra;
                            } while (resolvedEntity != workItemNext);
                            result = localDataNext;
                        } else {
                            result = resolvedEntity;
                        }
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Engine.executeHelperVariant66(localDataEighth, targetX);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultAux = Engine.executeHelperVariant681(localDataEighth);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    workItemExtra = queryResultAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (resolvedEntity != 0) {
                        workItemNext = localData;
                        if (workItemNext != resolvedEntity) {
                            workItemFifth = workItemNext;
                            do {
                                workItemFifth = workItemFifth - 24;
                                if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = workItemFifth;
                            } while (resolvedEntity != workItemNext);
                            result = localDataEighth;
                        } else {
                            result = resolvedEntity;
                        }
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((workItemExtra) != (Memory.readInt32(zombie, 308))) {
                        Memory.writeInt32(zombie, 308, (workItemExtra));
                        queryResultNext = (Memory.readInt64(zombie, 128)).allowsFirstAidHeal();
                        if ((queryResultNext & 1) != 0) {
                            zombie.refreshDamageVisualStage(workItemAux);
                            localDataAux = 0;
                            localDataExtra = 0;
                            localDataFifth = 0;
                            workItemNext = targetX;
                            workItemAlt = localDataAux == targetX;
                            if (computedMetricNext != workItemNext) {
                                if (((workItemAlt) & 1) == 0) {
                                    workItem = (((Memory.readUint8(workItemNext)) & 1) == 0) ? ((Memory.readUint8(workItemNext)) >> 1) : Memory.readInt64(workItemNext, 8);
                                    StringUtils.assign(localDataAux, ((((Memory.readUint8(workItemNext)) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1)), workItem);
                                }
                            }
                            result = Memory.readInt64(zombie, 128);
                            if (result != 0) {
                                computedMetric = result.allowsImitaterCopy();
                                if ((computedMetric & 1) != 0) {
                                    PlantEmpowermint.processPOPANIMEMPOWERMINTSPLANT(zombie, ((Memory.readInt32(zombie, 308)) > 0), localDataAux);
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (zombie != 0) {
                        workItemNext = computedMetricNext;
                        if (workItemNext != zombie) {
                            workItemAux = workItemNext;
                            do {
                                workItemAux = workItemAux - 24;
                                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = workItemAux;
                            } while (zombie != workItemNext);
                            result = targetX;
                            Memory.release(result);
                            result = localDataSeventh;
                            if (result != 0) {
                                queryResultAlt = Memory.release(result);
                                result = queryResultAlt;
                            }
                            return result;
                        }
                        result = zombie;
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = localDataSeventh;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (result != 0) {
                        queryResultAlt = Memory.release(result);
                        result = queryResultAlt;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                result = resolvedEntity;
            }
            skipSectionSecond = false;
            Memory.release(result);
            targetX = 0;
            computedMetricNext = 0;
            localDataSixth = 0;
            continue repeatStep5;
            break;
        }
    }

    static processTieredExplosions(zombie) {
        let queryResultAux = 0, queryResultFifth = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemFifth = 0, resolvedEntityAlt = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAux = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        let isMatch = WeakRef.isValid(zombie + 280);
        resolvedEntityNext = zombie + 280;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(resolvedEntityNext);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.initFromObject(entityWeakRefExtra, 0);
        WeakRef.assign(resolvedEntityNext, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        resolvedEntity = WeakRef.resolve(zombie + 272);
        let queryResultNext = Engine.executeHelperVariant404(resolvedEntity);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        WeakRef.assign(resolvedEntityNext, entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        workItemFifth = zombie + 312;
        resolvedEntityAlt = queryResultAlt;
        resolvedEntity = WeakRef.resolve(zombie + 312);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntityAlt + 432));
        let isMatchNext = WeakRef.isValid(entityWeakRefAlt);
        if ((isMatchNext & 1) != 0) {
            queryResult = Engine.executeHelperVariant143();
            queryResultAux = Engine.executeHelperVariant144(queryResult, "TieredExplosions");
            resolvedEntityAlt = queryResultAux;
            if (((resolvedEntityAlt) & 1) != 0) {
                resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                WeakRef.copyAssign((resolvedEntityAlt + 1048), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
            }
        }
        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
        let queryResultExtra = Engine.executeHelperVariant86(zombie);
        Memory.writeInt32(resolvedEntityNext, 1056, queryResultExtra);
        resolvedEntityNext = WeakRef.resolve(workItemFifth);
        localDataNext = 0;
        localDataAlt = 0;
        resolvedEntityNext = localData + 8;
        workItemSixth = workItemFifth + 416;
        workItemSeventh = Memory.readInt64(workItemFifth, 408);
        do {
            shouldJumpSecond = false;
            shouldJumpSeventh = false;
            if (workItemSeventh != workItemSixth) {
                queryResultFifth = PlantPotatomine.processBoingsettaStepSecondary(localData, resolvedEntityNext, entityWeakRefAux, localDataAux, (workItemSeventh + 32));
                workItemFifth = queryResultFifth;
                resolvedEntityAlt = workItemSeventh + 32;
                shouldJumpFirst = false;
                shouldJumpFourth = false;
                if (Memory.readInt64(workItemFifth) != 0) {
                    workItemAux = Memory.readInt64(workItemSeventh, 8);
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    PlantPotatomine.processBoingsettaStepTertiary(localData, resolvedEntityAlt, entityWeakRefExtra);
                    Memory.writeInt64(entityWeakRefExtra, 0);
                    Memory.writeInt64(entityWeakRefExtra, 8, 0);
                    Memory.writeInt64(entityWeakRefExtra, 16, entityWeakRefAux);
                    Memory.writeInt64(workItemFifth, entityWeakRefExtra);
                    workItemAux = Memory.readInt64(localData);
                    if (workItemAux != 0) {
                        localData = workItemAux;
                    }
                    Engine.executeHelperVariant5(localDataNext);
                    localDataAlt = localDataAlt + 1;
                    workItemAux = Memory.readInt64(workItemSeventh, 8);
                    shouldJumpThird = false;
                    if (workItemAux != 0) {
                        do {
                            workItem = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                            workItemSeventh = workItem;
                        } while (workItemSeventh != 0);
                        shouldJumpThird = true;
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpSixth = false;
                    if (!shouldJumpSecond) {
                        workItemAux = workItemSeventh + 16;
                        workItemExtra = Memory.readInt64(workItemSeventh, 16);
                        shouldJumpFifth = false;
                        if (Memory.readInt64(Memory.readInt64(workItemAux)) == workItemSeventh) {
                            workItemSeventh = workItemExtra;
                            shouldJumpFifth = true;
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                                workItemSeventh = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                            shouldJumpSixth = true;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
            }
        } while (shouldJumpSeventh);
        PlantBoingsetta.processBoingsettaStep(resolvedEntity, localData);
        Engine.executeHelperVariant2(localData, localDataNext);
        (Memory.readInt64(zombie, 128)).getPlantHitOffset(resolvedEntity);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (zombie + 8));
        WeakRef.initEmpty("TieredExplosions");
        WeakRef.copyAssign(entityWeakRef, entityWeakRefExtra);
        ZombieCamel.processCamelStep(resolvedEntity, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefExtra);
        let computedMetric = resolvedEntity.queryPlantStatusFlags();
        Memory.writeInt32(zombie, 256, computedMetric);
        resolvedEntity.onPlantStateExited();
        Engine.executeHelperVariant578(zombie);
        let queryResultSixth = WeakRef.clear(entityWeakRefAlt);
        return queryResultSixth;
    }

    static processChilibeanStepVariant22(zombie, target) {
        let allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = RandomGenerator.getGlobal(zombie);
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricFifth = Memory.readFloat32((((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + 4) - Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144));
        let computedMetricSixth = Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + (computedMetricFifth * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let queryResultNext = (Memory.readInt64(zombie, 128)).onActionCooldownReset(computedMetricSixth, Memory.readFloat32(zombie, 172), Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)), computedMetricFifth);
        result = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = queryResultNext * (computedMetricSixth / Memory.readFloat32(zombie, 172));
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 208, (computedMetric + typeDirectory.entityFlags));
        return computedMetric + typeDirectory.entityFlags;
    }

    static processChilibeanStepVariant23(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, targetY = 0.0, computedMetricAlt = 0.0, targetXNext = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        Memory.writeFloat32(zombie, 332, zombie.positionX);
        Memory.writeFloat32(zombie, 336, zombie.positionY);
        workItemAlt = context;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricExtra = targetX;
        elapsedDuration = duration;
        targetY = zombie.positionY;
        targetXNext = zombie.positionX;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemAux, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Memory.writeUint8(zombie, 328, 1);
        Memory.writeFloat32(zombie, 360, typeDirectory.entityFlags);
        Memory.writeFloat32(zombie, 364, (typeDirectory.entityFlags + computedMetricNext));
        computedMetricAlt = typeDirectory.entityFlags;
        computedMetricAux = typeDirectory.entityFlags + computedMetricNext;
        if ((workItemAlt) == 3) {
            Memory.writeInt32(target, ((Memory.readInt32(zombie, 188)) + 1));
            workItem = (Memory.readInt32(zombie, 188)) + 1;
        } else {
            workItem = Memory.readInt32(target);
        }
        Memory.writeFloat32(zombie, 340, (((workItem) << 6) + 232));
        Memory.writeFloat32(zombie, 348, computedMetric);
        let computedMetricFifth = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(zombie, 344, (computedMetricFifth + -10.0));
        Memory.writeInt32(zombie, 368, (workItemAlt));
        computedMetric = Math.floor((((workItem) << 6) + 232) - targetXNext);
        computedMetricNext = -10.0;
        targetY = Math.floor((computedMetricFifth + -10.0) - targetY);
        if (typeDirectory == 0) {
            allocatedBufferNext = Memory.allocate(104);
            Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBufferNext;
        }
        let computedMetricSixth = Math.sin((((typeDirectory.entityFlags - computedMetricAlt) / (computedMetricAux - computedMetricAlt)) * 3.1415927), 3.1415927, (computedMetricAux - computedMetricAlt));
        let computedMetricSeventh = (-(targetY * (1.0 - ((typeDirectory.entityFlags - computedMetricAlt) / (computedMetricAux - computedMetricAlt))))) - (computedMetricSixth * Memory.readFloat32(zombie, 348));
        Memory.writeFloat32(zombie, 352, (-(computedMetric * (1.0 - ((typeDirectory.entityFlags - computedMetricAlt) / (computedMetricAux - computedMetricAlt))))));
        Memory.writeFloat32(zombie, 356, computedMetricSeventh);
        if ((workItemAlt) == 6) {
            Memory.writeInt32(zombie, 184, (Memory.readInt32(target, 4)));
            Memory.writeInt32(zombie, 188, (Memory.readInt32(target)));
            workItem = Memory.readInt32(target, 4);
            workItemNext = Memory.readInt32(target);
            if (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) == 0) {
                queryResult = (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStep();
                return queryResult;
            }
            Memory.writeFloat32(localData, (((workItemNext) << 6) + 232));
            Memory.writeFloat32(localDataNext, ((((workItem) * 76) + 222) + computedMetricNext));
            zombie.onPlantDamaged(localData);
            queryResult = (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStep();
            return queryResult;
        }
        if (Memory.readInt64(PlantPotatomine.staticDescriptorPrimary) == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
        }
        if (((workItemAlt) | 1) == 5) {
        } else {
        }
        PlantPotatomine.processChilibeanStepVariant10();
        queryResult = (Memory.readInt64(zombie, 128)).handleVirtualFrameworkStep();
        return queryResult;
    }

    static processChilibeanStepVariant24(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 312);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 440)) == 0;
        return resolvedEntity;
    }

    static processChardGuardStepSixth(zombie) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant122(zombie);
        result = queryResult;
        if ((zombie + 8) != result) {
            workItem = result + 56;
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                return result.maxBaseHealth;
            }
            return workItem + 1;
        }
        return 0;
    }

    static processChardGuardStepSeventh(target) {
        return PlantPotatomine.processChardGuardStepEighth(target);
    }

    static getStaticClassVariant4() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantPotatomine.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantPotatomine.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantPotatomine.staticDescriptorSecondary);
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
            PlantPotatomine.registerReflectionVariant5();
            result = Memory.readInt64(PlantPotatomine.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsDamageRadius", 400);
        }
    }

    static getStaticClassVariant5() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantPotatomine.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantPotatomine.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantPotatomine.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsDuplicator", workItem, PowerPropsDuplicator.createInstance);
            PlantPotatomine.registerReflectionVariant6();
            result = Memory.readInt64(PlantPotatomine.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsDuplicator", 96);
        }
    }

    static processBombardmintStepVariant12(target, outResult) {
        let queryResultNext = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant684(queryResultNext, (resolvedEntity + 8), outResult);
        return queryResult;
    }

    static processChilibeanStepVariant25() {
        let allocatedBuffer = 0, isMatch = 0, queryResultNext = 0, isMatchNext = 0, workItemNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, entityWeakRef = 0;
        let entityWeakRefNext = 0, localData = 0;
        let queryResult = Engine.executeHelperVariant693();
        if ((queryResult & 1) != 0) {
            workItem = Memory.readInt64(PlantPotatomine.staticDescriptorPrimary);
            if (workItem == 0) {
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
                workItem = allocatedBuffer;
            }
            Engine.executeHelperVariant694(workItem, 15, localData);
            isMatch = WeakRef.isValid(localData);
            if ((isMatch & 1) == 0) {
                workItem = 1;
                entityWeakRef = localData;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, localData, entityWeakRefNext);
            isMatchNext = WeakRef.isNull(entityWeakRefNext);
            workItem = queryResultNext;
            if ((isMatchNext & 1) != 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRefNext);
                workItemNext = ((Memory.readInt32(workItem, 104)) <= ((workItem.gridCol - workItem.positionZ) >> 2)) ? (Memory.readInt32(workItem, 104)) : (((workItem.gridCol - workItem.positionZ) >> 2) + 1);
                workItem = workItemNext;
                entityWeakRef = localData;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
            queryResultAux = ObjectIdManager.getTable(workItem, queryResultAlt);
            result = queryResultAux;
            if (result == 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRefNext);
                workItemNext = ((Memory.readInt32(workItem, 104)) <= ((workItem.gridCol - workItem.positionZ) >> 2)) ? (Memory.readInt32(workItem, 104)) : (((workItem.gridCol - workItem.positionZ) >> 2) + 1);
                workItem = workItemNext;
                entityWeakRef = localData;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
            workItem = queryResultExtra;
            WeakRef.clear(entityWeakRefNext);
            workItemNext = ((Memory.readInt32(workItem, 104)) <= ((workItem.gridCol - workItem.positionZ) >> 2)) ? (Memory.readInt32(workItem, 104)) : (((workItem.gridCol - workItem.positionZ) >> 2) + 1);
            workItem = workItemNext;
            entityWeakRef = localData;
            WeakRef.clear(entityWeakRef);
            return workItem;
        }
        return 0;
    }

    static processChilibeanStepVariant26() {
        let computedMetric = 0;
        let workItem = 0, resolvedEntity = 0;
        let localData = 0;
        Engine.executeHelperVariant684(localData);
        let isMatch = WeakRef.isValid(localData);
        if ((isMatch & 1) != 0) {
            workItem = localData;
            resolvedEntity = WeakRef.resolve(localData);
            computedMetric = ((resolvedEntity.velocityZ - resolvedEntity.velocityX) >> 2) + 1;
            workItem = localData;
            resolvedEntity = computedMetric;
        }
    }

    static processChardGuardStepEighth(zombie, duration) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant840(zombie);
        let queryResultNext = queryResult.evaluateTargetInActionRect(Memory.readInt64((Memory.readInt64(PlantPotatomine.staticDescriptorPrimary)) + 56), 0);
        workItem = 0;
        workItemNext = Memory.readInt64(PlantPotatomine.staticDescriptorPrimary);
        if ((queryResultNext & 255) != 1) {
            workItem = workItemNext.velocityX;
        }
        Engine.executeHelperVariant842(zombie, computedMetric);
        Engine.executeHelperVariant845(PlantPotatomine.staticDescriptorSecondary, workItem, localData, duration);
        let queryResultAlt = Engine.executeHelperVariant843(computedMetric);
        return queryResultAlt;
    }

}
