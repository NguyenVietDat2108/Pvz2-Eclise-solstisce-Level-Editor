/**
 * ButtercupProjectile extends Projectile
 * Hierarchy: ButtercupProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ButtercupProjectile extends Projectile {
    constructor() {
        super();
        this.targetPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.butterLifetime = null;
        this.butterConditionDuration = null;
        this.target = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!ButtercupProjectile._cachedRtClass) {
            ButtercupProjectile._cachedRtClass = RtClass.create("ButtercupProjectile", Projectile.getStaticClass());
            ButtercupProjectile.registerReflection();
        }
        return ButtercupProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ButtercupProjectile.ClassDescriptor;
        this.secondaryInterface = ButtercupProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.target);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ButtercupProjectile.ClassDescriptor;
        this.secondaryInterface = ButtercupProjectile.ClassDescriptor + 456;
        WeakRef.clear(this.target);
        super.destroy();
        return Memory.release(this);
    }

    applySplashDamage() {
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, props = 0, boardNext = 0, queryResultTenth = 0, workItemAux = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false;
        let queryResult = 0, board = 0, isMatch = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchAlt = 0, isMatchAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefAlt = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        Engine.executeHelperVariant277(this, this.targetPositionX, this.targetPositionY, localDataExtra);
        shouldJumpFourth = false;
        enterBranchFifth = false;
        shouldJumpStep25 = false;
        while (true) {
            enterBranchStep15 = false;
            shouldJumpStep24 = false;
            while (true) {
                shouldJumpStep23 = false;
                if (enterBranchStep15 || (enterBranchFifth || (localDataExtra != -1))) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        enterBranchSixth = Boolean(enterBranchFifth);
                        if (!enterBranchSixth) {
                            shouldJumpThird = false;
                        }
                    }
                    shouldJumpStep22 = false;
                    if (enterBranchStep16 || (enterBranchSixth || (localDataFifth != -1))) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        shouldJumpStep21 = false;
                        if (!enterBranchStep17) {
                            enterBranchSeventh = Boolean(enterBranchSixth);
                            shouldJumpStep12 = false;
                            if (!enterBranchSeventh) {
                                queryResult = ButtercupProjectile.processOlivePitStepSeventh();
                                board = Board.getCurrent();
                                queryResultSixth = ButtercupProjectile.processButtercupStepSecondary(board, localDataExtra);
                                result = queryResultSixth;
                                shouldJumpSecond = false;
                                shouldJumpStep11 = false;
                                if (queryResult == 0) {
                                    shouldJumpFirst = false;
                                    shouldJumpStep10 = false;
                                    if (((result) & 1) == 0) {
                                        queryResultSeventh = ButtercupProjectile.processGridItemButter(localDataExtra, localDataFifth);
                                        workItemNext = queryResultSeventh;
                                        if (workItemNext == 0) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpStep9 = false;
                                        if (!shouldJumpFirst) {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                            WeakRef.copyAssign(entityWeakRefAlt, this.target);
                                            ButtercupProjectile.processButtercupProjectileStepSecondary(workItemNext, entityWeakRefAlt, this.butterLifetime, this.damageAmount, this.butterConditionDuration);
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep21 = true;
                            }
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                        }
                        if (!shouldJumpStep22) {
                            if (enterBranchStep17 || (enterBranchSeventh || (!shouldJumpThird))) {
                                enterBranchStep18 = Boolean(enterBranchStep17);
                                if (!enterBranchStep18) {
                                    skipSectionEighth = Boolean(enterBranchSeventh);
                                    if (!skipSectionEighth) {
                                        isMatch = WeakRef.isValid(this.target);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemNext = this.target;
                                    }
                                }
                                if (enterBranchStep18 || (!skipSectionEighth)) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (enterBranchStep19 || ((isMatch & 1) != 0)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (!enterBranchStep20) {
                                            typeDirectory = WeakRef.resolve(workItemNext);
                                            queryResultEighth = this.processButtercupProjectileStep(typeDirectory);
                                        }
                                        if (enterBranchStep20 || ((queryResultEighth & 1) != 0)) {
                                            if (!enterBranchStep20) {
                                                typeDirectory = Memory.readInt64(ButtercupProjectile.staticDescriptorPrimary);
                                                if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
                                                queryResultNinth = Engine.executeHelperVariant28((typeDirectory + 8), "buttercup");
                                                workItemAlt = queryResultNinth;
                                                if ((typeDirectory + 16) != workItemAlt) {
                                                    WeakRef.initEmpty(entityWeakRefNext);
                                                    WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
                                                } else {
                                                    WeakRef.initEmpty(entityWeakRefNext);
                                                }
                                                localDataAlt = 0;
                                                localDataAux = 0;
                                                isMatchNext = WeakRef.isValid(entityWeakRefNext);
                                                if ((isMatchNext & 1) != 0) {
                                                    typeDirectory = WeakRef.resolve(entityWeakRefNext);
                                                    if (localDataAlt != (typeDirectory + 120)) {
                                                        Engine.executeHelperVariant85(localDataAlt, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
                                                    }
                                                }
                                                Engine.executeHelperVariant176(this);
                                                Engine.executeHelperVariant66(localData, localDataAlt);
                                                queryResultNext = this.processBlastberryMainProjectileStep();
                                                Memory.fill((localDataSixth + 24), 0, 72, localDataSixth);
                                                Engine.executeHelperVariant66((localDataSixth + 96), localData);
                                                Memory.writeFloat32(localDataSlot12, queryResultNext);
                                                typeDirectory = localDataSixth + 96;
                                                if (typeDirectory != 0) {
                                                    workItem = localDataNext;
                                                    if (workItem != typeDirectory) {
                                                        workItemAlt = workItem;
                                                        do {
                                                            workItemAlt = workItemAlt - 24;
                                                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                                                Memory.release(Memory.readInt64(workItem - 8));
                                                            }
                                                            workItem = workItemAlt;
                                                        } while (typeDirectory != workItem);
                                                        result = localData;
                                                    } else {
                                                        result = typeDirectory;
                                                    }
                                                    Memory.release(result);
                                                }
                                                Engine.executeHelperVariant151(localDataSixth, 3, this.butterConditionDuration, 0.0);
                                                typeDirectory = WeakRef.resolve(workItemNext);
                                                workItemNext.onImpactTarget(localDataSixth);
                                                if (workItemNext != 0) {
                                                    workItem = localDataSlot11;
                                                    if (workItem != workItemNext) {
                                                        typeDirectory = workItem;
                                                        do {
                                                            typeDirectory = typeDirectory - 24;
                                                            if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                                                                Memory.release(Memory.readInt64(workItem - 8));
                                                            }
                                                            workItem = typeDirectory;
                                                        } while (workItemNext != workItem);
                                                        result = localDataTenth;
                                                    } else {
                                                        result = workItemNext;
                                                    }
                                                    Memory.release(result);
                                                }
                                                result = localDataNinth;
                                                if (result != 0) {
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
                                                if (workItemNext != 0) {
                                                    workItem = localDataAux;
                                                    if (workItem != workItemNext) {
                                                        typeDirectory = workItem;
                                                        do {
                                                            typeDirectory = typeDirectory - 24;
                                                            if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                                                                Memory.release(Memory.readInt64(workItem - 8));
                                                            }
                                                            workItem = typeDirectory;
                                                        } while (workItemNext != workItem);
                                                        result = localDataAlt;
                                                    } else {
                                                        result = workItemNext;
                                                    }
                                                    Memory.release(result);
                                                }
                                            }
                                            enterBranchStep15 = false;
                                            WeakRef.clear();
                                        }
                                    }
                                }
                                skipSectionEighth = false;
                                enterBranchFifth = false;
                                queryResultAlt = Engine.executeHelperVariant176(this);
                                if (queryResultAlt != 0) {
                                    queryResultAux = Engine.executeHelperVariant176(this);
                                    workItemNext = queryResultAux;
                                    if (workItemNext != 0) {
                                        rtClass = Plant.getStaticClass();
                                        isMatchAlt = workItemNext.isInstanceOf(rtClass);
                                        if ((isMatchAlt & 1) != 0) {
                                            if ((Memory.readUint8(workItemNext, 195)) == 0) {
                                                isMatchAux = WeakRef.isValid(workItemNext + 8);
                                                if ((isMatchAux & 1) != 0) {
                                                    if (this.cachedHandleTertiary == 0) {
                                                        if (this.cachedHandleSecondary == 0) {
                                                            queryResultExtra = super.applySplashDamage();
                                                            result = queryResultExtra;
                                                            return (result) & 1;
                                                        }
                                                    }
                                                    FunctionPointer.invoke(this.cachedHandleFourth)(this.cachedHandle);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep22) {
                        shouldJumpStep23 = true;
                    }
                    if (!shouldJumpStep23) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                if (shouldJumpStep23) {
                    shouldJumpStep24 = true;
                    break;
                }
                if (!shouldJumpFourth) {
                    queryResultExtra = super.applySplashDamage();
                    result = queryResultExtra;
                    return (result) & 1;
                }
                props = Projectile.getPropertySheet(this);
                workItemNext = props;
                if (workItemNext != 0) {
                    workItemNext = rt_dynamic_cast<ButtercupProjectileProps>workItemNext;
                }
                boardNext = Board.getCurrent();
                queryResultTenth = Engine.executeHelperVariant348(boardNext, (workItemNext + 640), localDataExtra, localDataFifth);
                workItemNext = queryResultTenth;
                shouldJumpStep14 = false;
                if (workItemNext != 0) {
                    Memory.writeInt32(workItemNext, 36, this.teamFlags);
                    workItemAux = rt_dynamic_cast<GridItemButter>workItemNext;
                    shouldJumpStep13 = false;
                    if (((workItemAux != null) & 1) != 0) {
                        queryResultFifth = this.processBlastberryMainProjectileStep();
                        Memory.writeFloat32(workItemNext, 328, queryResultFifth);
                        Memory.writeInt64(workItemNext, 344, this.damageFlags);
                        WeakRef.initEmpty("buttercup");
                        WeakRef.copyAssign(entityWeakRef, this.target);
                        ButtercupProjectile.processButtercupProjectileStepTertiary(workItemNext, entityWeakRef, this.butterLifetime, this.damageAmount, this.butterConditionDuration);
                        shouldJumpStep13 = true;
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
            if (shouldJumpStep24) {
                shouldJumpStep25 = true;
                break;
            }
            enterBranchFifth = true; continue;
            break;
        }
    }

    static processLinkedEffect(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let workItem = 0;
        let queryResult = Engine.executeHelperVariant100((zombie + 48), "linkedEffect");
        workItem = queryResult;
        let props = PropsResolver.getEffect_PopAnim(workItem);
        if (props != 0) {
            PropsResolver.getEffect_PopAnim(workItem);
            queryResultNext = Engine.executeHelperVariant62();
            if (queryResultNext != 0) {
                PropsResolver.getEffect_PopAnim(workItem);
                queryResultAlt = Engine.executeHelperVariant62();
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (queryResultAlt + 8));
                WeakRef.initEmpty(outResult);
                WeakRef.copyAssign(outResult, entityWeakRef);
                queryResultAux = WeakRef.clear(entityWeakRef);
                return queryResultAux;
            }
        }
        let queryResultExtra = WeakRef.initEmpty(outResult);
        return queryResultExtra;
    }

    static processOlivePitStepTertiary(zombie) {
        return zombie.hasCustomAnimRig;
    }

    static getStaticClass() {
        if (!GridItemTriggerTile._cachedRtClass) {
            GridItemTriggerTile._cachedRtClass = RtClass.create("GridItemTriggerTile", Projectile.getStaticClass());
            GridItemTriggerTile.registerReflection();
        }
        return GridItemTriggerTile._cachedRtClass;
    }

    static processButtercupStepSecondary(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processBlastberryMainProjectileStep(zombie) {
        let isMatch = 0, workItemNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        result = zombie;
        if (Memory.readFloat32(result, 360) <= -1.0) {
            isMatch = WeakRef.isValid(result + 104);
            workItemNext = result;
            result = isMatch;
            workItem = workItemNext + 104;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = resolvedEntity.spawnImpactEffect();
                result = queryResult;
            }
        }
        return result;
    }

    static processOlivePitStepSeventh(zombie, target) {
        let queryResult = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    queryResult = ButtercupProjectile.getStaticClassVariant2();
                    isMatch = workItemNext.isInstanceOf(queryResult);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processGridItemButter(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemButter";
            workItemAux = GridItemButter.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 664) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 664, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        ButtercupProjectile.registerReflectionVariant3();
                    }
                    queryResult = FunctionPointer.invoke(workItemSixth)(workItemNext);
                    if ((queryResult & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemExtra != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ButtercupProjectile", 0);
        }
    }

    processButtercupProjectileStep(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0, isMatchNext = 0, isMatchAlt = 0, rtClass = 0, isMatchAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0;
        result = this;
        if (target != 0) {
            workItemNext = target.entityFlags;
            computedMetric = result.entityFlags;
            if (!((computedMetric & BitUtils.bitMask(1)) != 0) || !(((workItemNext) & 1) != 0)) {
                workItem = 0;
                if (((computedMetric) & 1) == 0) {
                    return (workItem) & 1;
                }
                if (((workItemNext) & BitUtils.bitMask(1)) == 0) return ((workItem) & 1);
            }
            queryResult = Zombie.isDyingOrDead(target);
            if ((queryResult & 1) == 0) {
                if (((Memory.readUint8(target, 371)) & BitUtils.bitMask(1)) == 0) {
                    queryResultNext = Engine.executeHelperVariant382(target);
                    if ((queryResultNext & 1) == 0) {
                        queryResultAlt = target.isInBleedingOutState();
                        if ((queryResultAlt & 1) == 0) {
                            isMatch = Zombie.hasCondition(target, "freeze");
                            if ((isMatch & 1) == 0) {
                                isMatchNext = Zombie.hasCondition(target, "stun");
                                if ((isMatchNext & 1) == 0) {
                                    isMatchAlt = Zombie.hasCondition(target, "hypnotized");
                                    if ((isMatchAlt & 1) == 0) {
                                        rtClass = ZombieZombossMech.getStaticClass();
                                        isMatchAux = target.isInstanceOf(rtClass);
                                        workItem = isMatchAux ^ 1;
                                        return (workItem) & 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processButtercupProjectileStepSecondary(zombie, target, duration, targetX, targetY) {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ButtercupProjectile.processButtercupProjectileStepFourth(zombie, entityWeakRef, duration, targetX, targetY);
        WeakRef.clear(entityWeakRef);
        let queryResult = ButtercupProjectile.startButterSplatFinished(zombie, 2);
        return queryResult;
    }

    static processButtercupProjectileStepTertiary(zombie, target, duration, targetX, targetY) {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ButtercupProjectile.processButtercupProjectileStepFourth(zombie, entityWeakRef, duration, targetX, targetY);
        WeakRef.clear(entityWeakRef);
        let queryResult = ButtercupProjectile.startButterSplatFinished(zombie, 1);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ButtercupProjectileProps", 664);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemButter", 352);
        }
    }

    static processButtercupProjectileStepFourth(zombie, target, duration, targetX, targetY) {
        let entityWeakRef = 0;
        let result = 0, timeMgr = 0;
        Memory.writeFloat32(zombie, 336, duration);
        Memory.writeFloat32(zombie, 332, targetX);
        Memory.writeFloat32(zombie, 340, targetY);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ButtercupProjectile.processButtercupProjectileStepFifth(zombie, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 320, (BitUtils.toInt32Bits(timeMgr.curTime)));
        return result;
    }

    static startButterSplatFinished(zombie, target) {
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, localDataFifth = 0, entityWeakRefTenth = 0, local_m38 = 0, local_m68 = 0, local_ma8 = 0, local_mb8 = 0, local_mc0 = 0;
        result = zombie;
        workItem = target;
        shouldJumpThird = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            stepGuard: {
                shouldJumpFirst = false;
                if (workItem != 1) {
                    if ((workItem) != 4) {
                        if ((workItem) != 2) {
                            Memory.writeInt32(zombie, 324, (workItem));
                            return result;
                        }
                        WeakRef.initEmpty(entityWeakRefNinth);
                        WeakRef.copyAssign(entityWeakRefNinth, (zombie + 312));
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNinth, entityWeakRefSeventh);
                        isMatch = WeakRef.isNull(entityWeakRefSeventh);
                        resolvedEntity = queryResult;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultNext = WeakRef.getTableId(entityWeakRefSeventh);
                        queryResultNinth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                        result = queryResultNinth;
                        if (result == 0) break stepGuard;
                        queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRefSeventh);
                        resolvedEntity = queryResultTenth;
                        break stepGuardSecond;
                    }
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (zombie + 312));
                    queryResultAlt = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefAlt, entityWeakRefSeventh);
                    isMatchNext = WeakRef.isNull(entityWeakRefSeventh);
                    resolvedEntity = queryResultAlt;
                    if ((isMatchNext & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAux = WeakRef.getTableId(entityWeakRefSeventh);
                        queryResultSlot11 = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                        result = queryResultSlot11;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRefSeventh);
                            resolvedEntity = queryResultSlot12;
                        }
                    }
                } else {
                    resolvedEntity = WeakRef.resolve(zombie + 312);
                    entityWeakRefSeventh = 0;
                    localDataNext = 0;
                    entityWeakRefSeventh = 18;
                    localDataExtra = 0;
                    localDataAlt = 110;
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.copyAssign(entityWeakRefExtra, (zombie + 8));
                    WeakRef.copy(entityWeakRefFifth, entityWeakRefExtra);
                    PopAnimRig.bindCallbackDelegate(local_mc0, entityWeakRefFifth, "onButterSplatFinished");
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, local_mc0);
                    if ((local_mb8 & 1) != 0) {
                        Memory.release(local_ma8);
                    }
                    WeakRef.clear(local_mc0);
                    WeakRef.clear(entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefExtra);
                    queryResultExtra = ButtercupProjectile.processOlivePitStepTertiary(zombie);
                    result = queryResultExtra;
                    if ((result & 1) != 0) {
                        ButtercupProjectile.processLinkedEffect(zombie, entityWeakRefAux);
                        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                        entityWeakRefSeventh = 0;
                        localDataNext = 0;
                        entityWeakRefSeventh = 18;
                        localDataExtra = 0;
                        localDataAlt = 110;
                        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        PopAnimRig.playClip(resolvedEntity, entityWeakRefSeventh, 0, localData);
                        queryResultFifth = WeakRef.clear(entityWeakRefAux);
                        result = queryResultFifth;
                    }
                    workItem = 1;
                    Memory.writeInt32(zombie, 324, (workItem));
                    return result;
                    resolvedEntity = 0;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    WeakRef.clear(entityWeakRefSeventh);
                    entityWeakRefSeventh = 0;
                    localDataNext = 0;
                    localDataExtra = 0;
                    entityWeakRefSeventh = 20;
                    localDataAlt = 13166;
                    localDataAux = 0;
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (zombie + 8));
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                    computedMetric = "onButterSplatFaded";
                    PopAnimRig.bindCallbackDelegate(entityWeakRefTenth, entityWeakRefNext, computedMetric);
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultSixth = ButtercupProjectile.processOlivePitStepTertiary(zombie);
                    result = queryResultSixth;
                    if ((result & 1) != 0) {
                        ButtercupProjectile.processLinkedEffect(zombie, entityWeakRefEighth);
                        resolvedEntity = WeakRef.resolve(entityWeakRefEighth);
                        entityWeakRefSeventh = 0;
                        localDataNext = 0;
                        entityWeakRefSeventh = 20;
                        localDataAlt = 13166;
                        localDataExtra = 0;
                        localDataAux = 0;
                        localDataFifth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        PopAnimRig.playClip(resolvedEntity, entityWeakRefSeventh, 0, localDataFifth);
                        queryResultSeventh = WeakRef.clear(entityWeakRefEighth);
                        result = queryResultSeventh;
                    }
                    workItem = 4;
                    Memory.writeInt32(zombie, 324, (workItem));
                    return result;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                resolvedEntity = 0;
            }
        }
        WeakRef.clear(entityWeakRefSeventh);
        entityWeakRefSeventh = 0;
        localDataNext = 0;
        entityWeakRefSeventh = 20;
        localDataExtra = 0;
        localDataAlt = 12910;
        localDataAux = 0;
        local_m38 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(resolvedEntity, entityWeakRefSeventh, 0, local_m38);
        workItemNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        WeakRef.clear(entityWeakRefNinth);
        let queryResultSlot13 = ButtercupProjectile.processOlivePitStepTertiary(zombie);
        result = queryResultSlot13;
        if ((result & 1) != 0) {
            ButtercupProjectile.processLinkedEffect(zombie, entityWeakRefSixth);
            resolvedEntity = WeakRef.resolve(entityWeakRefSixth);
            entityWeakRefSeventh = 0;
            localDataNext = 0;
            localDataExtra = 0;
            entityWeakRefSeventh = 20;
            localDataAlt = 12910;
            localDataAux = 0;
            local_m68 = workItemNext + 16;
            PopAnimRig.playClipWithCallback(resolvedEntity, entityWeakRefSeventh, 0, local_m68);
            queryResultEighth = WeakRef.clear(entityWeakRefSixth);
            result = queryResultEighth;
        }
        workItem = 3;
        Memory.writeInt32(zombie, 324, (workItem));
        return result;
    }

    static processButtercupProjectileStepFifth(zombie, target) {
        let isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        if ((result & 1) != 0) {
            isMatchNext = WeakRef.isValid(target);
            result = isMatchNext;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(target);
                result = queryResult;
                if (resolvedEntity != 0) {
                    queryResultNext = GridItemButter.processButterStep(zombie, resolvedEntity);
                    result = queryResultNext;
                    if ((result & 1) != 0) {
                        queryResultAlt = GridItemButter.processButtercup(zombie, resolvedEntity);
                        result = queryResultAlt;
                    }
                }
            }
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!GridItemSliderTile._cachedRtClass) {
            GridItemSliderTile._cachedRtClass = RtClass.create("GridItemSliderTile", Projectile.getStaticClass());
            GridItemSliderTile.registerReflection();
        }
        return GridItemSliderTile._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSliderTile", 336);
        }
    }

}
