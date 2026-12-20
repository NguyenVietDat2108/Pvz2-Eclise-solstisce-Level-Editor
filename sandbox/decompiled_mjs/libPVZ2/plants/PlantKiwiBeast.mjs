/**
 * PlantKiwiBeast extends PlantFramework
 * Hierarchy: PlantKiwiBeast -> PlantFramework -> RtObject
 */
"use strict";

export class PlantKiwiBeast extends PlantFramework {
    constructor() {
        super();
        this.growthLevel = null;
        this.damageTaken = null;
        this.damageRadius = null;
        this.timeOfNextAttack = null;
    }

    getRtClass() {
        if (!PlantKiwiBeast._cachedRtClass) {
            PlantKiwiBeast._cachedRtClass = RtClass.create("PlantKiwiBeast", PlantFramework.getStaticClass());
            PlantKiwiBeast.registerReflection();
        }
        return PlantKiwiBeast._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantKiwiBeast.ClassDescriptor;
        WeakRef.clear(this.damageRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantKiwiBeast.ClassDescriptor;
        WeakRef.clear(this.damageRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let propsNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultNext = PlantKiwiBeast.processBombardmintStepSixth(queryResult, entityWeakRefNext, "DamageRadius");
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        WeakRef.assign(this.damageRadius, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        workItemNext = this.damageRadius;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        this.growthLevel = 1;
        timeMgr = WeakRef.resolve(workItemNext);
        let props = this.getProps();
        result = props;
        workItem = this.growthLevel;
        if (workItem != 3) {
            if ((workItem) != 2) {
                PlantKiwiBeast.processBombardmintStepFourth(workItemNext);
                propsNext = this.getProps();
                result = propsNext;
                workItemNext = propsNext;
                timeMgr = TimeManager.getInstance();
                this.timeOfNextAttack = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 40);
                return result;
            }
            PlantKiwiBeast.processBombardmintStepFourth(workItemNext);
            propsNext = this.getProps();
            result = propsNext;
            workItemNext = propsNext;
            timeMgr = TimeManager.getInstance();
            this.timeOfNextAttack = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 40);
            return result;
        }
        PlantKiwiBeast.processBombardmintStepFourth(workItemNext);
        propsNext = this.getProps();
        result = propsNext;
        workItemNext = propsNext;
        timeMgr = TimeManager.getInstance();
        this.timeOfNextAttack = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 40);
        return result;
    }

    executeMeleeOrSpecialAction() {
        let props = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            if ((Memory.readInt32(this.plant + 156)) == 4) {
                props = this.getProps();
                result = props;
                computedMetric = this.damageTaken;
                if (computedMetric > Memory.readFloat32(result, 456)) {
                    workItem = 3;
                } else {
                    if (computedMetric > Memory.readFloat32(result, 452)) {
                        workItem = 2;
                    } else {
                        workItem = this.growthLevel;
                    }
                }
                if ((workItem) > this.growthLevel) {
                } else {
                    queryResultNext = this.processKiwiBeastStepSecondary();
                    result = queryResultNext;
                    if ((result & 1) == 0) {
                        return result;
                    }
                }
                return this.startAnimStoppedCallback();
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) != 11;
    }

    activatePlantFood() {
        super.activatePlantFood();
        this.growthLevel = 3;
        let queryResult = this.processKiwiBeastStep();
        Memory.writeInt32(this.plant + 156, 11);
        return queryResult;
    }

    finishPlantFood() {
        super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        let animRig = Plant.getAnimRig(this.plant);
        return animRig.playWalkAnim();
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        this.damageTaken = Memory.readFloat32(damageInfo, 8) + this.damageTaken;
        return DamageInfo.initialize(outResult, (Memory.readFloat32(damageInfo, 8) + this.damageTaken), this.damageTaken);
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        resolvedEntity = this;
        stepGuard: {
            if (workItemAux == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
                if (queryResult == 0) break stepGuard;
            }
            return 0;
        }
        workItemNext = Memory.readInt32(this.plant + 156);
        if (workItemNext != 11) {
            if ((workItemNext) != 10) {
                return 0;
            }
            this.processKiwiBeastStepTertiary();
            return 1;
        }
        workItemAlt = queryResultNext;
        resolvedEntityNext = WeakRef.resolve(this.damageRadius);
        let props = this.getProps();
        PlantKiwiBeast.processBombardmintStepFourth(workItemAlt, (props + 1472));
        resolvedEntity = WeakRef.resolve(resolvedEntityNext);
        PlantKiwiBeast.processGloomVineStepSecondary(resolvedEntity);
        return 1;
    }

    handleVirtualFrameworkStepFifth() {
        let props = 0, animRig = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        result = this.plant;
        workItem = this.plant + 156;
        workItemNext = Memory.readInt32(this.plant + 156);
        if ((Memory.readInt32(result, 156)) == 12) {
            resolvedEntity = WeakRef.resolve(this.damageRadius);
            props = this.getProps();
            result = props;
            workItem = this.growthLevel;
            stepGuard: {
                if (workItem != 3) {
                    if ((workItem) != 2) {
                        break stepGuard;
                    }
                }
            }
            PlantKiwiBeast.processBombardmintStepFourth(resolvedEntity);
            result = this.plant;
            workItem = this.plant + 156;
            workItemNext = Memory.readInt32(this.plant + 156);
        }
        if ((workItemNext) != 4) {
            Memory.writeInt32(workItem, 4);
            animRig = Plant.getAnimRig();
            queryResult = animRig.playWalkAnim();
            result = queryResult;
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

    static processGloomVineStepSecondary(zombie) {
        return PlantKiwiBeast.processBombardmintStepVariant9(zombie);
    }

    static processBombardmintStepFourth(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantKiwiBeast.processBombardmintStepFifth((zombie + 376), target);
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
        let rtClass = PlantKiwiBeast.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantKiwiBeast", 40);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<KiwiBeastProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processKiwiBeastStep() {
        let targetX = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, board = 0, rtClass = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0;
        this.getProjectileSpawnOffset(1, localDataAux);
        localDataAlt = 0;
        let queryResultNinth = Engine.executeHelperVariant192(localDataAlt, 2, localDataAux, -1, -1);
        result = queryResultNinth;
        if (workItemAlt != workItemSixth) {
            workItemSeventh = entityWeakRefAlt + 8;
            workItemEighth = entityWeakRefAlt + 40;
            computedMetric = 150.0;
            computedMetricNext = 0.5;
            computedMetricAlt = 0.0;
            computedMetricFifth = simd_pack_f32x2(96.0, 0.0);
            do {
                workItem = Memory.readInt32((Memory.readInt64(workItemAlt)) + 36);
                workItemNext = Memory.readInt32(this.plant + 36);
                workItemAux = this.plant;
                workItemExtra = Memory.readInt64(workItemAlt);
                shouldJumpFirst = false;
                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                    if (((workItem) & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
                    enterBranchThird = Boolean(enterBranchSecond);
                    if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (workItemAux + 272));
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                        queryResult = workItemExtra.handleVirtualFrameworkStepSecondary(entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                        queryResultNext = WeakRef.clear(entityWeakRef);
                        result = queryResultNext;
                        if ((queryResult & 1) != 0) {
                            queryResultAlt = workItemExtra.handleVirtualFrameworkStepSixth(0);
                            result = queryResultAlt;
                            if ((result & 1) != 0) {
                                queryResultAux = Engine.executeHelperVariant397(workItemExtra);
                                result = queryResultAux;
                                if ((result & 1) == 0) {
                                    targetX = simd_pack_f32x2((workItemExtra.positionX + computedMetricAux), (workItemExtra.positionY + simd_lane_f32(computedMetricFifth, 1)));
                                    Memory.writeFloat32(entityWeakRef, (workItemExtra.positionX + computedMetricAux));
                                    Memory.writeFloat32(localData, (workItemExtra.positionY + simd_lane_f32(computedMetricFifth, 1)));
                                    Memory.writeFloat32(localDataNext, (workItemExtra.positionZ + computedMetricAlt));
                                    board = Board.getCurrent();
                                    rtClass = ZombieTosserSubSystem.getStaticClass();
                                    queryResultTenth = Board.spawnGridItemAtCell(board, rtClass);
                                    WeakRef.initFromObject(entityWeakRefAlt, 0);
                                    Memory.writeInt64(workItemSeventh, 0);
                                    Memory.writeInt64(workItemSeventh, 8, 0);
                                    Memory.writeInt64(workItemSeventh, 16, 0);
                                    Memory.writeInt64(workItemEighth, 0);
                                    Memory.writeInt64(workItemEighth, 8, 0);
                                    Memory.writeInt32(workItemEighth, 24, 0);
                                    Memory.writeInt64(workItemEighth, 16, 0);
                                    queryResultSlot11 = Engine.executeHelperVariant119(queryResultTenth, workItemExtra, entityWeakRef, entityWeakRefAlt, 1, this.plant, computedMetricExtra, elapsedDuration);
                                    workItemExtra = queryResultSlot11;
                                    queryResultExtra = WeakRef.clear(entityWeakRefAlt);
                                    result = queryResultExtra;
                                    if (((workItemExtra) & 1) != 0) {
                                        queryResultFifth = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                                        result = queryResultFifth;
                                        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                                        workItemAux = Memory.readInt64(queryResultFifth, 8);
                                        workItemExtra = engine.messageRouter;
                                        workItemFifth = Memory.readInt64(queryResultFifth);
                                        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                            do {
                                                queryResultSixth = workItemFifth.registerOrSerializeFields(0);
                                                result = queryResultSixth;
                                                workItemFifth = workItemFifth + 48;
                                            } while (workItemAux != workItemFifth);
                                            workItem = Memory.readInt32(workItemExtra, 80);
                                        }
                                        Memory.writeInt32(workItemExtra, 80, ((workItem) - 1));
                                        if (((workItem) - 1) == 0) {
                                            queryResultSeventh = MessageRouter.flushDeferred(workItemExtra);
                                            result = queryResultSeventh;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAlt != workItemSixth);
        }
        if (workItemAlt != 0) {
            queryResultEighth = Memory.release(workItemAlt);
            result = queryResultEighth;
        }
        return result;
    }

    startAnimStoppedCallback(target) {
        let animRig = 0, animRigNext = 0, computedMetricNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let queryResult = 0, props = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        Memory.writeInt32(this.plant + 156, target);
        result = this.plant;
        workItem = target;
        workItemAlt = this;
        shouldJumpFirst = false;
        if (workItem != 4) {
            if ((workItem) != 12) {
                if ((workItem) != 10) return result;
                animRig = Plant.getAnimRig();
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
                PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAlt, "onAnimStoppedCallback");
                animRig.playEatAnim(entityWeakRefFifth);
                WeakRef.clear(entityWeakRefFifth);
                WeakRef.clear(entityWeakRefAlt);
                queryResult = WeakRef.clear(entityWeakRefNext);
                return queryResult;
            }
            props = this.getProps();
            result = props;
            computedMetric = this.damageTaken;
            if (computedMetric <= Memory.readFloat32(result, 456)) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                workItemNext = 3;
            }
        } else {
            animRigNext = Plant.getAnimRig();
            queryResultNext = animRigNext.playWalkAnim();
            return queryResultNext;
            if (computedMetric > Memory.readFloat32(result, 452)) {
                workItemNext = 2;
            } else {
                workItemNext = this.growthLevel;
            }
        }
        this.growthLevel = workItemNext;
        let animRigAlt = Plant.getAnimRig(this.plant);
        WeakRef.initEmpty("onAnimStoppedCallback");
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefExtra, entityWeakRef);
        computedMetricNext = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefExtra, computedMetricNext);
        PlantKiwiBeast.processKiwiBeastStepFourth(animRigAlt, entityWeakRefAux, this.growthLevel);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRef);
        let queryResultAlt = this.processKiwiBeastStep();
        return queryResultAlt;
    }

    processKiwiBeastStepSecondary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.damageRadius, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = this;
        workItemAlt = this.damageRadius;
        timeMgr = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(timeMgr, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    timeMgr = queryResultAux;
                    break stepGuard;
                }
            }
            timeMgr = 0;
        }
        WeakRef.clear(entityWeakRef);
        timeMgr.onActionCooldownReset(localDataNext);
        localData = 0;
        localDataAlt = 0;
        timeMgr = WeakRef.resolve(workItemAlt);
        workItemAlt.updateCombatActions(entityWeakRef);
        stepGuardSecond: {
            if (workItemAlt == workItem) {
                result = localData;
                if (result == localDataAlt) break stepGuardSecond;
            }
            timeMgr = TimeManager.getInstance();
            result = localData;
            workItemNext = timeMgr.curTime >= this.timeOfNextAttack;
            if (result != 0) {
                localDataAlt = result;
                Memory.release(result);
            }
            if (workItemAlt != 0) {
                Memory.release(workItemAlt);
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (result != 0) {
            localDataAlt = result;
            Memory.release(result);
            if (workItemAlt != 0) {
            Memory.release(workItemAlt);
            }
            return workItemNext;
        }
        if (workItemAlt != 0) {
        Memory.release(workItemAlt);
        }
        return workItemNext;
    }

    processKiwiBeastStepTertiary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, propsNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.damageRadius, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = this.damageRadius;
        timeMgr = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(timeMgr, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    timeMgr = queryResultAux;
                    break stepGuard;
                }
            }
            timeMgr = 0;
        }
        WeakRef.clear(entityWeakRef);
        let props = this.getProps();
        result = props;
        workItem = this.growthLevel;
        if (workItem != 3) {
            if ((workItem) != 2) {
                PlantKiwiBeast.processBombardmintStepFourth(timeMgr);
                timeMgr = WeakRef.resolve(workItemNext);
                PlantKiwiBeast.processGloomVineStepSecondary(workItemNext);
                propsNext = this.getProps();
                result = propsNext;
                workItemNext = propsNext;
                timeMgr = TimeManager.getInstance();
                this.timeOfNextAttack = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 40);
                return result;
            }
            PlantKiwiBeast.processBombardmintStepFourth(timeMgr);
            timeMgr = WeakRef.resolve(workItemNext);
            PlantKiwiBeast.processGloomVineStepSecondary(workItemNext);
            propsNext = this.getProps();
            result = propsNext;
            workItemNext = propsNext;
            timeMgr = TimeManager.getInstance();
            this.timeOfNextAttack = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 40);
            return result;
        }
        PlantKiwiBeast.processBombardmintStepFourth(timeMgr);
        timeMgr = WeakRef.resolve(workItemNext);
        PlantKiwiBeast.processGloomVineStepSecondary(workItemNext);
        propsNext = this.getProps();
        result = propsNext;
        workItemNext = propsNext;
        timeMgr = TimeManager.getInstance();
        this.timeOfNextAttack = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 40);
        return result;
    }

    static processKiwiBeastStepFourth(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        PlantKiwiBeast.processGrowthStage(zombie, context, localDataFifth);
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        workItemAlt = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(target, 16);
                if (workItemAux >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, targetX, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemAlt = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemAlt) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                    workItemNext = 1;
                    if ((localDataFifth & 1) != 0) {
                        Memory.release(localData);
                    }
                    return workItemNext;
                }
                workItemNext = 0;
                if ((localDataFifth & 1) != 0) {
                    Memory.release(localData);
                    return workItemNext;
                }
                return workItemNext;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("KiwiBeastProps", 1808);
        }
    }

    static processGrowthStage(zombie, target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        NativeRuntime.std_to_string(Memory.readInt32(zombie, 1060), localDataAlt);
        let queryResult = Engine.executeHelperVariant69("growth_stage", (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataExtra), (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux));
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResult, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResult));
        Memory.writeInt64(queryResult, 8, 0);
        Memory.writeInt64(queryResult, 16, 0);
        Memory.writeInt64(queryResult, 0);
        result = queryResult;
        workItem = target;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataExtra);
            result = queryResultNext;
        }
        stepGuard: {
            if (((workItem) - (Memory.readInt32(zombie, 1060))) >= 2) {
                localDataAlt = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataAlt = 24322;
                NativeRuntime.std_to_string(((workItem) - 1), "growth_stage");
                queryResultAlt = Engine.executeHelperVariant69(localDataAlt, (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataEighth));
                localDataSeventh = Memory.readInt64(queryResultAlt, 16);
                Memory.writeBlock128(localDataFifth, Memory.readBlock128(queryResultAlt));
                Memory.writeInt64(queryResultAlt, 8, 0);
                Memory.writeInt64(queryResultAlt, 16, 0);
                Memory.writeInt64(queryResultAlt, 0);
                queryResultAux = Engine.executeHelperVariant69(outResult, (((localDataFifth & 1) == 0) ? (localDataFifth | 1) : Memory.readInt64(queryResultAlt, 16)), (((localDataFifth & 1) == 0) ? (localDataFifth >> 1) : localDataSixth));
                result = queryResultAux;
                if ((localDataFifth & 1) != 0) break stepGuard;
                if ((localData & 1) != 0) {
                    queryResultExtra = Memory.release(localDataNext);
                    result = queryResultExtra;
                    if ((localDataAlt & 1) != 0) {
                    queryResultFifth = Memory.release(localDataExtra);
                    result = queryResultFifth;
                    Memory.writeInt32(zombie, 1060, (workItem));
                    return result;
                    }
                    Memory.writeInt32(zombie, 1060, (workItem));
                    return result;
                }
                if ((localDataAlt & 1) != 0) {
                    queryResultFifth = Memory.release(localDataExtra);
                    result = queryResultFifth;
                }
            }
            Memory.writeInt32(zombie, 1060, (workItem));
            return result;
        }
        let queryResultSixth = Memory.release(localDataSeventh);
        result = queryResultSixth;
        if ((localData & 1) == 0) {
            if ((localDataAlt & 1) != 0) {
            queryResultFifth = Memory.release(localDataExtra);
            result = queryResultFifth;
            }
            Memory.writeInt32(zombie, 1060, (workItem));
            return result;
        }
        queryResultExtra = Memory.release(localDataNext);
        result = queryResultExtra;
        if ((localDataAlt & 1) != 0) {
            queryResultFifth = Memory.release(localDataExtra);
            result = queryResultFifth;
            Memory.writeInt32(zombie, 1060, (workItem));
            return result;
        }
        Memory.writeInt32(zombie, 1060, (workItem));
        return result;
    }

    static processBombardmintStepVariant9(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(zombie, 352, (timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0)));
        return timeMgr.curTime + Math.max(Memory.readFloat32(zombie, 172), 0.0);
    }

}
