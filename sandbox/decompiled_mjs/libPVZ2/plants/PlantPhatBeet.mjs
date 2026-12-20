/**
 * PlantPhatBeet extends PlantFramework
 * Hierarchy: PlantPhatBeet -> PlantFramework -> RtObject
 */
"use strict";

export class PlantPhatBeet extends PlantFramework {
    constructor() {
        super();
        this.attacksUntilPowerful = null;
        this.timeOfNextAttack = null;
        this.damageRadius = null;
        this.plantfoodDamageRadius = null;
    }

    getRtClass() {
        if (!PlantPhatBeet._cachedRtClass) {
            PlantPhatBeet._cachedRtClass = RtClass.create("PlantPhatBeet", PlantFramework.getStaticClass());
            PlantPhatBeet.registerReflection();
        }
        return PlantPhatBeet._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantPhatBeet.ClassDescriptor;
        WeakRef.clear(this.plantfoodDamageRadius);
        WeakRef.clear(this.damageRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantPhatBeet.ClassDescriptor;
        WeakRef.clear(this.plantfoodDamageRadius);
        WeakRef.clear(this.damageRadius);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultExtra = 0, isMatch = 0, queryResultFifth = 0, isMatchNext = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        let queryResult = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefAux);
        let queryResultNext = PlantPhatBeet.processBombardmintStepSixth(queryResult, entityWeakRefExtra, "BeetsRadius");
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, (queryResultNext + 8));
        WeakRef.copy(entityWeakRefSixth, entityWeakRefFifth);
        WeakRef.assign(this.damageRadius, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefFifth);
        resolvedEntity = this.damageRadius;
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        let queryResultAlt = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
        computedMetric = "BeetsRadiusPlantfood";
        let queryResultAux = PlantPhatBeet.processBombardmintStepSixth(queryResultAlt, entityWeakRefAlt, computedMetric);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, (queryResultAux + 8));
        WeakRef.copy(entityWeakRefSixth, entityWeakRefFifth);
        WeakRef.assign(this.plantfoodDamageRadius, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefFifth);
        workItemNext = this.plantfoodDamageRadius;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
        PlantPhatBeet.processEscapeRootStepFourth((resolvedEntityNext + 176), 5, 0, entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntityNext != 0) {
            queryResultExtra = PlantPhatBeet.getStaticClassVariant2();
            isMatch = resolvedEntityNext.isInstanceOf(queryResultExtra);
            workItem = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        } else {
            workItem = 0;
        }
        PlantPhatBeet.processBombardmintStepFourth(resolvedEntity, (workItem + 64));
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(workItemNext);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        PlantPhatBeet.processEscapeRootStepFourth((resolvedEntity + 176), 5, 3, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            queryResultFifth = PlantPhatBeet.getStaticClassVariant2();
            isMatchNext = resolvedEntity.isInstanceOf(queryResultFifth);
            workItem = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItem = 0;
        }
        PlantPhatBeet.processBombardmintStepFourth(workItemNext, (workItem + 64));
        WeakRef.clear(entityWeakRef);
        this.attacksUntilPowerful = 0;
        this.getPowerPropsDamageRadius();
        let queryResultSixth = this.processPhatBeetStep();
        return queryResultSixth;
    }

    executeMeleeOrSpecialAction() {
        let queryResultAux = 0, propsNext = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, props = 0, queryResultNext = 0, workItem = 0;
        let result = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0;
        let queryResultAlt = Engine.executeHelperVariant571(this.plant);
        result = queryResultAlt;
        shouldJumpFourth = false;
        if ((result & 1) == 0) {
            workItemNext = this.plantfoodDamageRadius;
            workItemAlt = Memory.readInt32(this.plant + 156);
            shouldJumpThird = false;
            do {
                shouldJumpSecond = false;
                stepGuard: {
                    shouldJumpFirst = false;
                    if ((workItemAlt) != 11) {
                        if ((workItemAlt) == 10) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            if ((workItemAlt) != 4) break stepGuard;
                            queryResult = this.processPhatBeetStepSecondary();
                            result = queryResult;
                            if ((result & 1) == 0) break stepGuard;
                            queryResultAux = this.startAnimStoppedCallback(10);
                            result = queryResultAux;
                        }
                    } else {
                        resolvedEntity = WeakRef.resolve(workItemNext);
                        PlantPhatBeet.processGloomVineStepSecondary(resolvedEntity);
                        props = this.getProps();
                        propsNext = this.getProps(Memory.readFloat32(props, 452));
                        queryResultExtra = Engine.executeHelperVariant702((Memory.readFloat32(props, 452)), (Memory.readFloat32(propsNext, 456)), Memory.readFloat32(propsNext, 456));
                        this.attacksUntilPowerful = queryResultExtra;
                        queryResultNext = this.processPhatBeetStepTertiary();
                        result = queryResultNext;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                    break;
                }
                workItem = (workItemAlt) != (Memory.readInt32(this.plant + 156));
                workItemAlt = Memory.readInt32(this.plant + 156);
            } while (workItem);
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResult = 0, isMatch = 0, entityWeakRefNext = 0;
        let workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0;
        super.activatePlantFood();
        resolvedEntity = WeakRef.resolve(this.damageRadius);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        PlantPhatBeet.processEscapeRootStepFourth((resolvedEntityNext + 176), 5, 1, entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        if (resolvedEntityNext != 0) {
            queryResult = PlantPhatBeet.getStaticClassVariant2();
            isMatch = resolvedEntityNext.isInstanceOf(queryResult);
            workItem = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        } else {
            workItem = 0;
        }
        PlantPhatBeet.processBombardmintStepFourth(resolvedEntity, (workItem + 64));
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(this.plant + 156, 11);
        return queryResultNext;
    }

    finishPlantFood() {
        super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        let animRig = Plant.getAnimRig(this.plant);
        return animRig.playWalkAnim();
    }

    onActionProjectileFired() {
        return this.processPhatBeetStep();
    }

    handleVirtualFrameworkStepFifth() {
        Memory.writeInt32(this.plant + 156, 4);
        let animRig = Plant.getAnimRig(this.plant);
        return animRig.playWalkAnim();
    }

    handleVirtualFrameworkStepVariant17() {
        let result = 0;
        let isMatch = WeakRef.isValid(this.damageRadius);
        result = isMatch;
        if ((result & 1) != 0) {
            if (this.attacksUntilPowerful <= 0) return PlantPhatBeet.getPowerPropsDamageRadius();
            return PlantPhatBeet.getPowerPropsDamageRadiusVariant2();
        }
        return result;
    }

    static processEscapeRootStepFourth(zombie) {
        return PlantPhatBeet.processEscapeRootStepFifth(zombie);
    }

    static processEscapeRootStepFifth(zombie, target, context, outResult) {
        let resolvedEntityNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = Memory.readInt64(zombie, 8);
        if (workItemAlt != workItemAux) {
            entityWeakRef = localDataAlt + 32;
            do {
                Engine.executeHelperVariant70(localDataAlt, workItemAlt);
                resolvedEntity = 0;
                if (localDataAlt == (workItemNext)) {
                    if (localDataAux == (workItem)) {
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        result = resolvedEntityNext;
                        stepGuard: {
                            if ((result & 1) != 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                result = queryResult;
                                if (resolvedEntity != 0) break stepGuard;
                            }
                            Engine.executeHelperVariant414(result, localDataAlt);
                        }
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        resolvedEntity = 1;
                    }
                }
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((localData & 1) != 0) {
                    queryResultAlt = Memory.release(localDataNext);
                    result = queryResultAlt;
                }
                if ((resolvedEntity) != 0) return result;
                workItemAlt = workItemAlt + 40;
            } while (workItemAux != workItemAlt);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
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
        return PlantPhatBeet.processBombardmintStepVariant9(zombie);
    }

    static processBombardmintStepFourth(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantPhatBeet.processBombardmintStepFifth((zombie + 376), target);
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
        let rtClass = PlantPhatBeet.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PhatBeetProps", 464);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantPhatBeet", 40);
        }
    }

    processPhatBeetStep() {
        let propsNext = 0, propsAlt = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, timeMgr = 0;
        let props = this.getProps();
        workItemNext = props;
        timeMgr = TimeManager.getInstance();
        this.timeOfNextAttack = timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 40);
        workItem = this.attacksUntilPowerful;
        if (workItem <= 0) {
            propsNext = this.getProps();
            propsAlt = this.getProps(Memory.readFloat32(propsNext, 452));
            queryResult = Engine.executeHelperVariant702((Memory.readFloat32(propsNext, 452)), (Memory.readFloat32(propsAlt, 456)), Memory.readFloat32(propsAlt, 456));
            this.attacksUntilPowerful = queryResult;
            if (queryResult > 0) {
                PlantPhatBeet.getPowerPropsDamageRadiusVariant2();
            } else {
                PlantPhatBeet.getPowerPropsDamageRadius();
            }
            workItem = this.attacksUntilPowerful;
        }
        this.attacksUntilPowerful = (workItem) - 1;
        if (((workItem) - 1) <= 0) {
            return PlantPhatBeet.getPowerPropsDamageRadius();
        }
        return PlantPhatBeet.getPowerPropsDamageRadiusVariant2();
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PhatBeetProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getPowerPropsDamageRadius() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.damageRadius, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResult;
        resolvedEntity = this;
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
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        PlantPhatBeet.processEscapeRootStepFourth((resolvedEntity + 176), 5, 2, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntity != 0) {
            queryResultExtra = PlantPhatBeet.getStaticClassVariant2();
            isMatchNext = resolvedEntity.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItem = 0;
        }
        PlantPhatBeet.processBombardmintStepFourth(workItemNext, (workItem + 64));
        WeakRef.clear(entityWeakRefNext);
        let queryResultFifth = WeakRef.clear(entityWeakRefAlt);
        return queryResultFifth;
    }

    getPowerPropsDamageRadiusVariant2() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.damageRadius, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResult;
        resolvedEntity = this;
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
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        PlantPhatBeet.processEscapeRootStepFourth((resolvedEntity + 176), 5, 0, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntity != 0) {
            queryResultExtra = PlantPhatBeet.getStaticClassVariant2();
            isMatchNext = resolvedEntity.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? resolvedEntity : 0;
        } else {
            workItem = 0;
        }
        PlantPhatBeet.processBombardmintStepFourth(workItemNext, (workItem + 64));
        WeakRef.clear(entityWeakRefNext);
        let queryResultFifth = WeakRef.clear(entityWeakRefAlt);
        return queryResultFifth;
    }

    startAnimStoppedCallback(target) {
        let animRig = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        Memory.writeInt32(this.plant + 156, target);
        result = this.plant;
        workItem = target;
        workItemNext = this;
        if (workItem != 4) {
            if ((workItem) != 10) return result;
            animRig = Plant.getAnimRig();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            animRig.playEatAnim(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        let animRigNext = Plant.getAnimRig();
        let queryResultNext = animRigNext.playWalkAnim();
        return queryResultNext;
    }

    processPhatBeetStepSecondary() {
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

    processPhatBeetStepTertiary() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.damageRadius, entityWeakRef);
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
                queryResultExtra = PlantPhatBeet.processGloomVineStepSecondary(workItem);
                Memory.writeInt32(this.plant + 156, 12);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        queryResultExtra = PlantPhatBeet.processGloomVineStepSecondary(workItem);
        Memory.writeInt32(this.plant + 156, 12);
        return queryResultExtra;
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
        result = Memory.readInt64(PlantPhatBeet.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantPhatBeet.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantPhatBeet.staticDescriptorSecondary);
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
            PlantPhatBeet.registerReflectionVariant4();
            result = Memory.readInt64(PlantPhatBeet.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerPropsDamageRadius", 400);
        }
    }

}
