/**
 * GridItemInfinutShieldSegment extends GridItemLinkedPlantShield
 * Hierarchy: GridItemInfinutShieldSegment -> GridItemLinkedPlantShield -> GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemInfinutShieldSegment extends GridItemLinkedPlantShield {
    constructor() {
        super();
        this.currentDamageState = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!GridItemInfinutShieldSegment._cachedRtClass) {
            GridItemInfinutShieldSegment._cachedRtClass = RtClass.create("GridItemInfinutShieldSegment", GridItemLinkedPlantShield.getStaticClass());
            GridItemInfinutShieldSegment.registerReflection();
        }
        return GridItemInfinutShieldSegment._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = GridItemLinkedPlantShield.ClassDescriptor;
        this.secondaryInterface = GridItemLinkedPlantShield.ClassDescriptor + 600;
        workItem = this.partners;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.partners;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = GridItemPlantShield.ClassDescriptor;
                this.secondaryInterface = GridItemPlantShield.ClassDescriptor + 600;
                WeakRef.clear(this.owner);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = GridItemPlantShield.ClassDescriptor;
        this.secondaryInterface = GridItemPlantShield.ClassDescriptor + 600;
        WeakRef.clear(this.owner);
        super.destroy();
        return Memory.release(this);
    }

    onPositionUpdated(target) {
        let localData = 0, localDataNext = 0;
        super.onPositionUpdated();
        Board.getCurrent();
        let queryResult = BoardEntity.computeRenderOrder(400001, this.gridLocationY, 0);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemInfinutShieldSegment.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_Sexy_Graphics.ClassDescriptor;
        let queryResultNext = Engine.executeHelperVariant140(target, queryResult, localDataNext);
        return queryResultNext;
    }

    setupAnimRig() {
        super.setupAnimRig();
        this.currentDamageState = 0;
        return this.processPlantfoodShieldIdleDamage2();
    }

    onDamaged(damageInfo) {
        let result = 0, workItem = 0;
        result = this;
        workItem = Memory.readInt64(damageInfo);
        if (workItem != 0) {
            if (((workItem.entityFlags) & 1) != 0) {
                return result;
            }
        }
        super.onDamaged();
        return this.processPlantfoodShieldIdleDamage2();
    }

    triggerTileEffect() {
        super.triggerTileEffect();
        return this.processPlantfoodShieldIdleDamage2();
    }

    static getStaticClass() {
        if (!GridItemPlantShield._cachedRtClass) {
            GridItemPlantShield._cachedRtClass = RtClass.create("GridItemPlantShield", GridItemLinkedPlantShield.getStaticClass());
            GridItemPlantShield.registerReflection();
        }
        return GridItemPlantShield._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPlantShield", 368);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemInfinutShieldSegment", 400);
        }
    }

    processPlantfoodShieldIdleDamage2() {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.animRig);
        let resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        workItemNext = this.animRig;
        shouldJumpSixth = false;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
            shouldJumpFifth = false;
            if (resolvedEntity != 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItemNext);
                queryResultNext = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
                isMatch = WeakRef.isNull(entityWeakRefNext);
                workItemNext = queryResultNext;
                computedMetric = this.health;
                computedMetricNext = this.healthMax;
                stepGuard: {
                    if ((isMatch & 1) == 0) {
                        queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                        queryResultExtra = ObjectIdManager.getTable(workItemNext, queryResultAlt);
                        result = queryResultExtra;
                        if (result != 0) {
                            queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            workItemNext = queryResultFifth;
                            break stepGuard;
                        }
                    }
                    workItemNext = 0;
                }
                WeakRef.clear(entityWeakRefNext, ((computedMetric * 100.0) / computedMetricNext));
                queryResultAux = WeakRef.clear(entityWeakRef);
                result = queryResultAux;
                resolvedEntity = (computedMetric * 100.0) / computedMetricNext;
                shouldJumpFirst = false;
                if (resolvedEntity <= 32) {
                    this.currentDamageState = 3;
                    localDataExtra = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    queryResultSixth = PopAnimRig.playClipWithCallback(workItemNext, "plantfood_shieldIdle_damage2", 0, localDataExtra);
                    result = queryResultSixth;
                    shouldJumpFirst = true;
                }
                enterBranchThird = Boolean(shouldJumpFirst);
                shouldJumpFourth = false;
                if (!enterBranchThird) {
                    workItem = this.currentDamageState;
                    shouldJumpSecond = false;
                    if ((resolvedEntity) <= 65) {
                        this.currentDamageState = 2;
                        localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                        queryResultSeventh = PopAnimRig.playClipWithCallback(workItemNext, "plantfood_shieldIdle_damage1", 0, localDataAux);
                        result = queryResultSeventh;
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    if (enterBranchThird || ((workItem) != 1)) {
                        if (!enterBranchThird) {
                            this.currentDamageState = 1;
                            localData = 0;
                            localData = 40;
                            localDataNext = 0;
                            localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                            queryResultEighth = PopAnimRig.playClipWithCallback(workItemNext, "plantfood_shieldIdle", 0, localDataAlt);
                            result = queryResultEighth;
                        }
                    }
                }
            }
            if (shouldJumpFifth) {
                shouldJumpSixth = true;
            }
            if (!shouldJumpSixth) {
            }
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemLinkedPlantShield._cachedRtClass) {
            GridItemLinkedPlantShield._cachedRtClass = RtClass.create("GridItemLinkedPlantShield", GridItemLinkedPlantShield.getStaticClass());
            GridItemLinkedPlantShield.registerReflection();
        }
        return GridItemLinkedPlantShield._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLinkedPlantShield", 392);
        }
    }

}
