/**
 * SapflingProjectile extends Projectile
 * Hierarchy: SapflingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class SapflingProjectile extends Projectile {
    constructor() {
        super();
        this.targetPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
    }

    getRtClass() {
        if (!SapflingProjectile._cachedRtClass) {
            SapflingProjectile._cachedRtClass = RtClass.create("SapflingProjectile", Projectile.getStaticClass());
            SapflingProjectile.registerReflection();
        }
        return SapflingProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    applySplashDamage() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, props = 0, board = 0, queryResultFifth = 0, queryResultSixth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant277(this, this.targetPositionX, this.targetPositionY, computedMetric);
        if (localData != -1) {
            if (localDataNext != -1) {
                queryResult = SapflingProjectile.processOlivePitStepSeventh();
                if (queryResult == 0) {
                    queryResultNext = SapflingProjectile.processGridItemSap(localData, localDataNext);
                    queryResultAlt = SapflingProjectile.processGridItemLava(localData, localDataNext);
                    queryResultAux = SapflingProjectile.processGridItemOil(localData, localDataNext);
                    result = queryResultAux;
                    workItem = queryResultNext;
                    timeMgr = queryResultAlt;
                    if (workItem != 0) {
                        timeMgr = TimeManager.getInstance();
                        Memory.writeInt32(workItem, 320, (BitUtils.toInt32Bits(timeMgr.curTime)));
                        SapflingProjectile.startSplatFinished(workItem, 2);
                        queryResultExtra = super.applySplashDamage();
                        result = queryResultExtra;
                        return (result) & 1;
                    }
                    if (timeMgr == 0) {
                        if (result == 0) {
                            props = Projectile.getPropertySheet(this);
                            workItem = props;
                            if (workItem != 0) {
                                workItem = rt_dynamic_cast<SapflingProjectileProps>workItem;
                            }
                            board = Board.getCurrent();
                            queryResultFifth = Engine.executeHelperVariant348(board, (workItem + 640), localData, localDataNext);
                            Memory.writeInt32(queryResultFifth, 36, this.teamFlags);
                            workItem = queryResultFifth;
                            if (workItem != 0) {
                                workItem = rt_dynamic_cast<GridItemSap>workItem;
                            }
                            queryResultSixth = this.processBlastberryMainProjectileStep();
                            Memory.writeFloat32(workItem, 328, queryResultSixth);
                        }
                    }
                }
            }
        }
        queryResultExtra = super.applySplashDamage();
        result = queryResultExtra;
        return (result) & 1;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SapflingProjectile", 0);
        }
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
                    queryResult = SapflingProjectile.getStaticClassVariant2();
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

    static processGridItemSap(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemSap";
            workItemAux = GridItemSap.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 408) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 408, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        SapflingProjectile.registerReflectionVariant3();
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

    static processGridItemLava(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemLava";
            workItemAux = GridItemLava.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 456) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 456, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        SapflingProjectile.registerReflectionVariant4();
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

    static processGridItemOil(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemOil";
            workItemAux = GridItemOil.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 3576) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 3576, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        SapflingProjectile.registerReflectionVariant5();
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SapflingProjectileProps", 664);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSap", 336);
        }
    }

    static startSplatFinished(zombie, target) {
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
                    PopAnimRig.bindCallbackDelegate(local_mc0, entityWeakRefFifth, "onSplatFinished");
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, local_mc0);
                    if ((local_mb8 & 1) != 0) {
                        Memory.release(local_ma8);
                    }
                    WeakRef.clear(local_mc0);
                    WeakRef.clear(entityWeakRefFifth);
                    WeakRef.clear(entityWeakRefExtra);
                    queryResultExtra = SapflingProjectile.processOlivePitStepTertiary(zombie);
                    result = queryResultExtra;
                    if ((result & 1) != 0) {
                        SapflingProjectile.processLinkedEffect(zombie, entityWeakRefAux);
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
                    computedMetric = "onSplatFaded";
                    PopAnimRig.bindCallbackDelegate(entityWeakRefTenth, entityWeakRefNext, computedMetric);
                    PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefSeventh, 0, entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefTenth);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultSixth = SapflingProjectile.processOlivePitStepTertiary(zombie);
                    result = queryResultSixth;
                    if ((result & 1) != 0) {
                        SapflingProjectile.processLinkedEffect(zombie, entityWeakRefEighth);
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
        let queryResultSlot13 = SapflingProjectile.processOlivePitStepTertiary(zombie);
        result = queryResultSlot13;
        if ((result & 1) != 0) {
            SapflingProjectile.processLinkedEffect(zombie, entityWeakRefSixth);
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

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLava", 336);
        }
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemOil", 368);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemSliderTile._cachedRtClass) {
            GridItemSliderTile._cachedRtClass = RtClass.create("GridItemSliderTile", Projectile.getStaticClass());
            GridItemSliderTile.registerReflection();
        }
        return GridItemSliderTile._cachedRtClass;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSliderTile", 336);
        }
    }

}
