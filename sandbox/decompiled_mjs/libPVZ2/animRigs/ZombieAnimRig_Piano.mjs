/**
 * ZombieAnimRig_Piano extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Piano -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Piano extends ZombieAnimRig {
    constructor() {
        super();
        this.damageState = 0;
        this.piano = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Piano._cachedRtClass) {
            ZombieAnimRig_Piano._cachedRtClass = RtClass.create("ZombieAnimRig_Piano", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Piano.registerReflection();
        }
        return ZombieAnimRig_Piano._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieAnimRig_Piano.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig_Piano.ClassDescriptor + 568;
        WeakRef.clear(this.piano);
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig_Piano.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig_Piano.ClassDescriptor + 568;
        WeakRef.clear(this.piano);
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    setAnimRate(duration) {
        let resolvedEntity = 0;
        super.setAnimRate();
        resolvedEntity = WeakRef.resolve(this.piano);
        let queryResult = resolvedEntity.setAnimRate(duration);
        return queryResult;
    }

    setDrawScale() {
        let resolvedEntity = 0;
        super.setDrawScale();
        resolvedEntity = WeakRef.resolve(this.piano);
        let queryResult = resolvedEntity.setDrawScale();
        return queryResult;
    }

    setupVisualLayers() {
        let queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        super.setupVisualLayers();
        typeDirectory = Memory.readInt64(ZombieAnimRig_Piano.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        entityWeakRefNext = 0;
        localData = 0;
        entityWeakRefNext = 10;
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), entityWeakRefNext);
        workItemAux = queryResult;
        if ((typeDirectory + 16) != workItemAux) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, (workItemAux + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefAlt);
        }
        workItem = Memory.readUint8(Memory.readInt64(this.popAnimPtr + 104) + 104);
        workItemNext = Memory.readInt64(this.popAnimPtr + 104);
        workItemAlt = Memory.readInt64(this.popAnimPtr + 104) + 104;
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if ((workItem & 1) == 0) {
                workItem = workItem >> 1;
                workItemExtra = workItemAlt + 1;
                if (workItem >= 20) {
                    shouldJumpFourth = true;
                }
            } else {
                workItem = Memory.readInt64(workItemNext, 112);
                workItemExtra = Memory.readInt64(workItemNext, 120);
                if (workItem >= 20) {
                    result = workItemExtra;
                    typeDirectory = "zombie_piano_holiday";
                    workItemFifth = workItemExtra + workItem;
                    do {
                        shouldJumpThird = false;
                        if ((workItem - 19) != 0) {
                            queryResultNext = Memory.findByte(result, 122);
                            workItemAux = queryResultNext;
                            shouldJumpSecond = false;
                            if (workItemAux != 0) {
                                queryResultAlt = Memory.compare(workItemAux, typeDirectory, 20);
                                shouldJumpFirst = false;
                                if (queryResultAlt != 0) {
                                    result = workItemAux + 1;
                                    workItem = workItemFifth - (workItemAux + 1);
                                    if ((workItemFifth - result) >= 20) {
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
                                    if (workItemAux != workItemFifth) {
                                        if ((workItemAux - workItemExtra) != -1) {
                                            StringUtils.assign("POPANIM_ZOMBIE_PIANO", "POPANIM_ZOMBIE_PIANO_HOLIDAY", 28);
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
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
        }
        Engine.executeHelperVariant468("POPANIM_ZOMBIE_PIANO", "POPANIM_ZOMBIE_PIANO");
        typeDirectory = WeakRef.resolve(entityWeakRef);
        let rtClass = PopAnimRig.getStaticClass();
        let queryResultAux = Engine.executeHelperVariant289(typeDirectory, rtClass);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (queryResultAux + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAux);
        WeakRef.assign(this.piano, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRefAlt);
        return queryResultExtra;
    }

    onRigAttached() {
        return this.processPianoStepSecondary();
    }

    playIdleAnim() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.piano, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = this;
        workItemNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemNext = queryResultAux;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        entityWeakRefNext = 0;
        entityWeakRefNext = 8;
        localData = 0;
        localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(workItemNext, entityWeakRefNext, 0, localDataAux);
        workItemAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localDataAlt = 0;
        let queryResultExtra = super.playIdleAnim(entityWeakRef);
        workItem = queryResultExtra;
        WeakRef.clear(entityWeakRef);
        return (workItem) & 1;
    }

    playWalkAnim() {
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        if (this.damageState != 0) {
            localData = 0;
            localDataFifth = 0;
            localDataAlt = 0;
            localData = 8;
            localDataNext = StringUtils.packAscii("idle");
            localDataExtra = 0;
            queryResult = PopAnimRig.isPlayingClip(this, computedMetric);
            workItem = queryResult;
            if (((workItem) & 1) == 0) {
                result = 1;
                return (result) & 1;
            }
        }
        this.state = 2;
        this.damageState = 1;
        localData = 0;
        localDataFifth = 0;
        localData = 8;
        localDataNext = StringUtils.packAscii("play");
        localDataExtra = 0;
        localDataAlt = 0;
        localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAux);
        let iterEnd = this.startPianoDamageAnimationEnd();
        result = iterEnd;
        return (result) & 1;
    }

    playAltIdleAnim() {
        return 1;
    }

    playDeathAnim() {
        this.processPianoStep();
        return super.playDeathAnim();
    }

    getHeadDropHideLayers() {
        return ["zombie_piano_skull", "zombie_piano_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_piano_arm_outer_lower", "zombie_piano_hand_outer"];
    }

    getArmDropShowLayers() {
        return ["zombie_piano_arm_outer_upper", "zombie_piano_arm_outer_upper_bone"];
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Piano", 680);
        }
    }

    startPianoDamageAnimationEnd() {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        workItem = this.damageState;
        shouldJumpFirst = false;
        if (workItem != 2) {
            if ((workItem) != 1) {
                resolvedEntity = -1;
                return (resolvedEntity) != -1;
            }
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, this.piano, entityWeakRefAux);
            isMatch = WeakRef.isNull(entityWeakRefAux);
            resolvedEntity = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    resolvedEntity = queryResultAux;
                }
            }
        } else {
            resolvedEntity = WeakRef.resolve(this.piano);
            localDataFifth = 0;
            localDataSixth = 0;
            entityWeakRefAux = 12;
            localDataExtra = 25959;
            localDataAux = StringUtils.packAscii("dama");
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefFifth, entityWeakRef);
            localData = 0;
            localDataNext = 0;
            localDataAlt = 0;
            PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefFifth, localData);
            queryResultExtra = PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefAux, 0, entityWeakRefExtra);
            resolvedEntity = queryResultExtra;
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefFifth);
            WeakRef.clear("onPianoDamageAnimationEnd");
            this.damageState = 3;
            return (resolvedEntity) != -1;
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        entityWeakRefAux = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        entityWeakRefAux = 8;
        localDataAux = StringUtils.packAscii("play");
        localDataExtra = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        PopAnimRig.bindCallbackDelegate(entityWeakRefSixth, entityWeakRefAlt, localData);
        let queryResultFifth = PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefAux, 0, entityWeakRefSixth);
        resolvedEntity = queryResultFifth;
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        return (resolvedEntity) != -1;
    }

    static processPianoStep(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 672), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        localData = 0;
        localData = 6;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResultExtra = PopAnimRig.playClip(workItem, entityWeakRef, 0, localDataAlt);
        result = queryResultExtra;
        if ((localData & 1) != 0) {
            queryResultFifth = Memory.release(localDataNext);
            result = queryResultFifth;
        }
        return result;
    }

    static processPianoStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0;
        let localData = 0;
        let computedMetric = zombie.isRigPaused();
        resolvedEntityNext = computedMetric;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(zombie + 672);
        if (((resolvedEntityNext) & 1) != 0) {
            zombie.setLayerVisibility(localData);
            ZombieAnimRig_Piano.playNamedAnimation(workItem, localData);
        } else {
            ZombieAnimRig_Piano.processPianoStepTertiary(workItem);
        }
        zombie.isPlayingClip();
        workItem = queryResultNext;
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        if (((resolvedEntityNext) & 1) != 0) {
            ZombieAnimRig_Piano.processPianoStepFourth(zombie, localData);
            ZombieAnimRig_Piano.processBasicStep(workItem, localData);
        } else {
            Engine.executeHelperVariant302(workItem);
        }
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        let computedMetricNext = Engine.executeHelperVariant297(resolvedEntity, target, (zombie.positionZ + 124));
        return computedMetricNext;
    }

    static processBasicStep(zombie, target) {
        Memory.writeUint8(zombie, 131, 1);
        Memory.writeBlock128(zombie + 136, Memory.readBlock128(target));
        return;
    }

    static playNamedAnimation(zombie, target) {
        Memory.writeUint8(zombie, 132, 1);
        Memory.writeBlock128(zombie + 152, Memory.readBlock128(target));
        return;
    }

    static processPianoStepTertiary(zombie) {
        Memory.writeUint8(zombie, 132, 0);
        return;
    }

    static processPianoStepFourth(zombie, outResult) {
        return StringUtils.copy(outResult, (zombie + 136));
    }

}
