/**
 * SpeakerProjectile extends Projectile
 * Hierarchy: SpeakerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class SpeakerProjectile extends Projectile {
    constructor() {
        super();
        this.hitEntities = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!SpeakerProjectile._cachedRtClass) {
            SpeakerProjectile._cachedRtClass = RtClass.create("SpeakerProjectile", Projectile.getStaticClass());
            SpeakerProjectile.registerReflection();
        }
        return SpeakerProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpeakerProjectile.ClassDescriptor;
        this.secondaryInterface = SpeakerProjectile.ClassDescriptor + 456;
        workItem = this.hitEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.hitEntities;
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
        this.classDescriptor = SpeakerProjectile.ClassDescriptor;
        this.secondaryInterface = SpeakerProjectile.ClassDescriptor + 456;
        workItem = this.hitEntities;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.hitEntities;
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

    onImpactTarget(target) {
        let isMatchAlt = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        workItem = this;
        workItemNext = target + 8;
        workItemAlt = this.hitEntities;
        workItemAux = this.cachedHandle;
        do {
            shouldJumpSecond = false;
            if (workItemAux != workItemAlt) {
                isMatchAlt = WeakRef.areEqual(workItemAlt, entityWeakRefNext);
                shouldJumpFirst = false;
                if ((isMatchAlt & 1) == 0) {
                    workItemAlt = workItemAlt + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        WeakRef.clear(entityWeakRefNext);
        if (workItem.speedModifier != workItemAlt) {
            workItem = 0;
        } else {
            allocatedBuffer = Memory.allocate(48);
            localDataAlt = allocatedBuffer;
            Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("ling"));
            Memory.writeBlock128(entityWeakRefAlt, Memory.readBlock128("1"));
            SpeakerProjectile.processBoulderProjectileStep(entityWeakRefNext, 0, entityWeakRefAlt);
            if (target != 0) {
                rtClass = PlantGroup.getStaticClass();
                isMatch = target.isInstanceOf(rtClass);
                rtClassNext = Zombie.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                workItemAlt = ((isMatchNext & 1) != 0) ? target : 0;
                workItemAux = ((isMatch & 1) != 0) ? target : 0;
                if (workItemAux != 0) {
                    queryResultAlt = SpeakerProjectile.processBoulderProjectileStepVariant15(workItemAux, 0);
                    if ((queryResultAlt & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, (workItemAux + 8));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
                        WeakRef.initEmpty(entityWeakRefAlt);
                        localDataAlt = 0;
                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
                        localDataNext = Memory.readInt32(EngineGlobals.staticSlot217);
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefAux);
                        localDataAlt = 1;
                        SpeakerProjectile.processBoulderProjectileStepSixth(entityWeakRefNext, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                    }
                }
                if (workItemAlt != 0) {
                    queryResult = Engine.executeHelperVariant396(workItemAlt);
                    if ((queryResult & 1) != 0) {
                        queryResultNext = Zombie.isDyingOrDead(workItemAlt);
                        if ((queryResultNext & 1) == 0) {
                            Memory.writeFloat32(entityWeakRefAlt, (workItemAlt.positionX + -850.0));
                            Memory.writeFloat32(localDataNext, Math.max(workItemAlt.positionZ, 150.0));
                            SpeakerProjectile.processBoulderProjectileStepVariant9(workItemAlt, entityWeakRefAlt, 400.0, -1120.0, -850.0, 150.0);
                        }
                    }
                }
            }
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, workItemNext);
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            result = workItem.speedModifier;
            if (result < (workItem.chillTimer)) {
                WeakRef.copyHandle(result, entityWeakRefAlt);
                Memory.writeInt64(workItem, 384, (workItem.speedModifier + 8));
            } else {
                Engine.executeHelperVariant169((workItem + 376), entityWeakRefAlt);
            }
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAux);
            queryResultAux = Projectile.prototype.onImpactTarget.call(workItem, target);
            workItem = queryResultAux;
            result = localData;
            if (result != 0) {
                Memory.release(result);
            }
        }
        return (workItem) & 1;
    }

    static processBoulderProjectileStep(zombie, target, context) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, target);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64((zombie + 8), 0);
        Memory.writeInt64((zombie + 32), 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        result = zombie;
        workItem = context;
        workItemNext = zombie + 32;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(zombie, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(zombie, (workItemAlt << 1));
                    workItemNext = zombie + 1;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(zombie, 40, workItemAlt);
                Memory.writeInt64(zombie, 48, allocatedBuffer);
                Memory.writeInt64(zombie, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResult = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBoulderProjectileStepSecondary(zombie) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0;
        if (zombie != 0) {
            queryResult = Plant.getBaseAttackDamage(zombie);
            if ((queryResult & 1) == 0) {
                if ((zombie.zombieRuntimeFlags) == 0) {
                    queryResultNext = SpeakerProjectile.processElectricCurrantStepVariant37(zombie);
                    workItem = queryResultNext ^ 1;
                    return (workItem) & 1;
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processBoulderProjectileStepTertiary(zombie, target) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let enterBranchFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false;
        let targetX = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetY = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        workItem = target;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        enterBranchStep12 = false;
        while (true) {
            enterBranchStep17 = false;
            while (true) {
                if (enterBranchStep17 || (enterBranchStep12 || (workItem != 0))) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    if (!enterBranchStep18) {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        if (!enterBranchStep13) {
                            targetY = Math.floor((workItem.positionY + -160.0) / 76.0);
                            if ((result) < 1) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpFourth = false;
                        }
                    }
                    if (enterBranchStep18 || (enterBranchStep13 || (!shouldJumpSecond))) {
                        enterBranchStep19 = Boolean(enterBranchStep18);
                        if (!enterBranchStep19) {
                            skipSectionStep14 = Boolean(enterBranchStep13);
                            if (!skipSectionStep14) {
                                targetX = ((Math.floor((workItem.positionX + -200.0) * 0.015625)) << 1) + 11;
                            }
                            if (!skipSectionStep14) {
                                result = Memory.readInt64(SpeakerProjectile.staticDescriptorPrimary);
                            }
                            if (!skipSectionStep14) {
                                workItemNext = targetX;
                            }
                        }
                        if (enterBranchStep19 || (!skipSectionStep14)) {
                            enterBranchStep20 = Boolean(enterBranchStep19);
                            if (enterBranchStep20 || (result == 0)) {
                                enterBranchStep17 = false;
                                Memory.allocate(8);
                                BoardEvents.subscribe();
                                result = Memory.readInt64(workItemAlt, 3360);
                            }
                        }
                        skipSectionStep14 = false;
                        enterBranchStep12 = false;
                        localData = workItemNext;
                        localDataNext = targetY;
                        queryResult = GridItemLilyPad.processLilyPadStep(result, computedMetric);
                        if ((queryResult & 1) != 0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            return workItemNext;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                skipSectionSixth = Boolean(shouldJumpFifth);
                if (!skipSectionSixth) {
                    skipSectionThird = Boolean(shouldJumpSecond);
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        result = ((result) > 0) ? 10 : 4294967292;
                    }
                }
                if (!skipSectionSixth) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
                shouldJumpStep11 = false;
                shouldJumpStep16 = false;
                do {
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        result = Memory.readInt64(workItemAlt, 3360);
                    }
                    if (!skipSectionThird) {
                        workItemNext = (workItemNext) + 1;
                    }
                    shouldJumpStep10 = false;
                    if (!skipSectionThird) {
                        if (result != 0) {
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                        break;
                    }
                    shouldJumpStep15 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep15 = true;
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                        break;
                    }
                    skipSectionThird = false;
                    result = Memory.readInt64(SpeakerProjectile.staticDescriptorPrimary);
                    workItemNext = -11;
                    enterBranchFirst = false;
                    shouldJumpStep9 = false;
                    while (true) {
                        if (enterBranchFirst || (result == 0)) {
                            enterBranchFirst = false;
                            Memory.allocate(8);
                            BoardEvents.subscribe();
                            result = Memory.readInt64(workItemAlt, 3360);
                        }
                        shouldJumpEighth = false;
                        do {
                            localData = workItemNext;
                            localDataNext = targetY;
                            queryResultNext = Engine.executeHelperVariant279(result, computedMetric);
                            shouldJumpSeventh = false;
                            if (!((queryResultNext & 1) != 0)) {
                                return workItemNext;
                                shouldJumpSeventh = true;
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                                break;
                            }
                            result = Memory.readInt64(workItemAlt, 3360);
                            workItemNext = (workItemNext) - 1;
                        } while (result != 0);
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                            break;
                        }
                        enterBranchFirst = true; continue;
                        break;
                    }
                } while (shouldJumpStep9);
                if (shouldJumpStep16) {
                    enterBranchStep17 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep11) {
                enterBranchStep12 = true;
                continue;
            }
            break;
        }
    }

    static processBoulderProjectileStepFourth(zombie, target, context, options) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = options;
        workItemNext = context;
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
        if (Memory.readInt64(workItemAlt, 136) != Memory.readInt64(workItemAlt, 144)) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, target);
            queryResultExtra = SpeakerProjectile.processBoulderProjectileStepEighth(zombie, entityWeakRefNext, (workItemNext), (workItem));
            WeakRef.clear(entityWeakRefNext);
            result = queryResultExtra > 8;
        } else {
            result = 0;
        }
        return result;
    }

    static processBoulderProjectileStepFifth(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let resolvedEntity = 0, workItem = 0;
        let localData = 0;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(target + 312);
        shouldJumpSecond = false;
        if ((Memory.readUint8(workItem, 403)) != 0) {
            workItem = 0;
        } else {
            localData = (Memory.readInt32(target, 188)) + (resolvedEntity);
            queryResultNext = PlantButtercup.processButtercupStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localData);
            workItem = queryResultNext;
            shouldJumpFirst = false;
            if ((workItem & 1) != 0) {
                queryResultAlt = PlantGuacodile.processGuacodileStepTertiary(((Memory.readInt32(target, 188)) + (resolvedEntity)), Memory.readInt32(target, 184));
                if (queryResultAlt != 0) {
                    shouldJumpFirst = true;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        return (workItem) & 1;
    }

    static processBoulderProjectileStepSixth(zombie, target) {
        let queryResultAlt = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItem = 0, workItemNext = 0;
        let resolvedEntityAlt = WeakRef.resolve(target);
        result = resolvedEntityAlt;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(target);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(target);
                resolvedEntity = Memory.readInt64(resolvedEntityNext, 136);
                workItem = Memory.readInt64(resolvedEntityNext, 144);
                if (resolvedEntity != workItem) {
                    workItemNext = 0;
                    do {
                        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                        result = queryResultNext;
                        resolvedEntity = resolvedEntity + 8;
                        workItemNext = (workItemNext) | ((resolvedEntityNext.zombieRuntimeFlags) != 0);
                    } while (workItem != resolvedEntity);
                    if (((workItemNext) & 1) != 0) return result;
                }
                queryResultAlt = SpeakerProjectile.processBoulderProjectileStepSeventh(zombie, target);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processBoulderProjectileStepSeventh(zombie, target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultSixth = 0, queryResultNinth = 0, workItemSixth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultFifth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, skipSectionStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false;
        let rtClass = 0, isMatch = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItemNext = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, resolvedEntityExtra = 0, workItemFifth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAlt = 0, localDataAux = 0;
        entityWeakRef = target;
        workItemAlt = Memory.readInt64(zombie);
        workItemAux = zombie;
        resolvedEntityNext = ThreadRuntime.getThreadLocalStorage();
        shouldJumpStep12 = false;
        if (workItemAlt != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = workItemAlt.isInstanceOf(rtClass);
            if ((isMatch & 1) == 0) {
                shouldJumpStep12 = true;
            }
            if (!shouldJumpStep12) {
                workItemAlt = Memory.readInt64(zombie);
            }
        }
        skipSectionStep13 = Boolean(shouldJumpStep12);
        enterBranchStep23 = false;
        while (true) {
            enterBranchStep27 = false;
            while (true) {
                if (enterBranchStep27 || (enterBranchStep23 || (!skipSectionStep13))) {
                    enterBranchStep28 = Boolean(enterBranchStep27);
                    if (!enterBranchStep28) {
                        enterBranchStep24 = Boolean(enterBranchStep23);
                    }
                    if (enterBranchStep28 || (!enterBranchStep24 && ((Memory.readUint8(target, 16)) != 0))) {
                        enterBranchStep27 = false;
                        workItemExtra = 1;
                    } else {
                        enterBranchStep23 = false;
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, target);
                        queryResultAux = SpeakerProjectile.processBoulderProjectileStepFourth(zombie, entityWeakRefAlt, Memory.readInt32(target, 8), Memory.readInt32(target, 12));
                        WeakRef.clear(entityWeakRefAlt);
                        workItemExtra = queryResultAux;
                    }
                }
                if (!skipSectionStep13) {
                    resolvedEntity = WeakRef.resolve(target);
                }
                if (!skipSectionStep13) {
                    Engine.executeHelperVariant308(localDataAlt, (resolvedEntity + 136));
                }
                if (!skipSectionStep13) {
                    if (resolvedEntity != resolvedEntityNext) {
                        localDataAux = zombie + 32;
                        do {
                            resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                            queryResultExtra = SpeakerProjectile.processBoulderProjectileStepFifth(queryResultFifth, resolvedEntityAux, Memory.readInt32(target, 8));
                            result = queryResultExtra;
                            stepGuard: {
                                if ((((workItemExtra) | result) & 1) != 0) {
                                    computedMetric = Memory.readFloat32(((((workItemExtra) | (~(result))) & 1) != 0) ? SpeakerProjectile.staticDescriptorPrimary : SpeakerProjectile.staticDescriptorSecondary);
                                    computedMetricNext = Memory.readFloat32(((((workItemExtra) | (~(result))) & 1) != 0) ? SpeakerProjectile.staticDescriptorTertiary : SpeakerProjectile.staticDescriptorFourth);
                                    resolvedEntityAlt = ((((workItemExtra) | (~(result))) & 1) != 0) ? 2 : (2 + 1);
                                    computedMetricAlt = computedMetricNext;
                                    computedMetricAux = computedMetric;
                                    if (((workItemExtra) & 1) != 0) {
                                        resolvedEntityExtra = WeakRef.resolve(resolvedEntity);
                                        queryResultSixth = SpeakerProjectile.processBoulderProjectileStepVariant14(resolvedEntityExtra, workItemAlt, Memory.readInt32(target, 8));
                                        if ((queryResultSixth & 1) != 0) break stepGuard;
                                    }
                                    SpeakerProjectile.processBoulderProjectileStepTertiary(Memory.readInt32(target, 8), resolvedEntityAux);
                                    resolvedEntityExtra = queryResultSeventh;
                                    resolvedEntityAux = WeakRef.resolve(resolvedEntity);
                                    workItem = resolvedEntityExtra;
                                    workItemFifth = Memory.readInt32(workItem, 184);
                                    resolvedEntityExtra = WeakRef.resolve(resolvedEntity);
                                    Memory.writeInt32(resolvedEntityExtra, 160, ((Memory.readInt32(resolvedEntityExtra, 160)) | 4));
                                    resolvedEntityExtra = WeakRef.resolve(resolvedEntity);
                                    localDataNext = resolvedEntityAux;
                                    SpeakerProjectile.processChilibeanStepVariant23(resolvedEntityExtra, localDataNext, (resolvedEntityAlt), elapsedDuration, computedMetricExtra);
                                    resolvedEntityAlt = WeakRef.resolve(resolvedEntity);
                                    BoardEntity.playSound(resolvedEntityAlt, localDataAux, 0.0);
                                }
                            }
                            resolvedEntity = resolvedEntity + 8;
                        } while (resolvedEntityNext != resolvedEntity);
                    }
                }
                if (!skipSectionStep13) {
                    if (workItemAlt != 0) {
                        queryResult = Zombie.isDyingOrDead(workItemAlt);
                        workItemExtra = queryResult;
                    } else {
                        workItemExtra = 0;
                    }
                }
                if (!skipSectionStep13) {
                    resolvedEntity = WeakRef.resolve(target);
                }
                if (!skipSectionStep13) {
                    result = queryResultEighth;
                }
                if (!skipSectionStep13) {
                    shouldJumpSecond = false;
                }
                enterBranchStep19 = false;
                shouldJumpStep22 = false;
                shouldJumpStep26 = false;
                while (true) {
                    if (enterBranchStep19 || (!skipSectionStep13)) {
                        enterBranchStep20 = Boolean(enterBranchStep19);
                        if (enterBranchStep20 || ((((workItemExtra) | (Memory.readInt64(resolvedEntity, 136) == Memory.readInt64(resolvedEntity, 144))) & 1) != 0)) {
                            enterBranchStep19 = false;
                        } else {
                            WeakRef.initEmpty(entityWeakRefNext);
                            WeakRef.copyAssign(entityWeakRefNext, target);
                            queryResultNinth = SpeakerProjectile.processBoulderProjectileStepEighth(zombie, entityWeakRefNext, Memory.readInt32(target, 8), Memory.readInt32(target, 12));
                            queryResultNext = WeakRef.clear(entityWeakRefNext);
                            result = queryResultNext;
                            workItemExtra = queryResultNinth;
                            shouldJumpFirst = false;
                            if (zombie != resolvedEntityAlt) {
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (!skipSectionStep13) {
                        skipSectionThird = Boolean(shouldJumpSecond);
                    }
                    if (!skipSectionStep13) {
                        if (!skipSectionThird) {
                            if (workItemAux != 0) {
                                if (entityWeakRef != workItemAux) {
                                    do {
                                        WeakRef.clear(entityWeakRef - 8);
                                        entityWeakRef = entityWeakRef - 8;
                                    } while (workItemAux != entityWeakRef);
                                    result = localDataAlt;
                                    queryResultAlt = Memory.release(result);
                                    return queryResultAlt;
                                }
                                result = workItemAux;
                                queryResultAlt = Memory.release(result);
                                result = queryResultAlt;
                            }
                        }
                    }
                    if (!skipSectionStep13) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                    skipSectionStep13 = false;
                    if (!skipSectionThird) {
                        workItemAlt = 0;
                    }
                    shouldJumpStep25 = false;
                    if (!skipSectionThird) {
                        if ((Memory.readUint8(target, 16)) != 0) {
                            shouldJumpStep25 = true;
                        }
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                        break;
                    }
                    shouldJumpStep21 = false;
                    if (!skipSectionThird) {
                        shouldJumpStep21 = true;
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                        break;
                    }
                    shouldJumpStep18 = false;
                    do {
                        if (!skipSectionThird) {
                            resolvedEntity = 1;
                        }
                        shouldJumpStep11 = false;
                        shouldJumpStep17 = false;
                        do {
                            if (!skipSectionThird) {
                                resolvedEntityNext = WeakRef.resolve(workItemAux);
                            }
                            if (!skipSectionThird) {
                                workItemSixth = resolvedEntityNext;
                            }
                            if (!skipSectionThird) {
                                workItemFifth = Memory.readInt32(workItemSixth, 184);
                            }
                            if (!skipSectionThird) {
                                resolvedEntityNext = WeakRef.resolve(workItemAux);
                            }
                            if (!skipSectionThird) {
                                localData = workItemExtra;
                            }
                            if (!skipSectionThird) {
                                queryResultTenth = SpeakerProjectile.processChilibeanStepVariant23(resolvedEntityNext, localData, (resolvedEntity), Memory.readFloat32(resolvedEntityAux, 160), computedMetricExtra);
                            }
                            if (!skipSectionThird) {
                                result = queryResultTenth;
                            }
                            shouldJumpSixth = false;
                            shouldJumpStep10 = false;
                            shouldJumpStep16 = false;
                            repeatStep4: while (true) {
                                if (!skipSectionThird) {
                                    workItemAux = workItemAux + 8;
                                }
                                shouldJumpStep15 = false;
                                if (!skipSectionThird) {
                                    shouldJumpStep14 = false;
                                    if (!(resolvedEntityAlt != workItemAux)) {
                                        shouldJumpStep14 = true;
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                    break;
                                }
                                skipSectionThird = false;
                                resolvedEntity = WeakRef.resolve(workItemAux);
                                queryResultSlot11 = SpeakerProjectile.processBoulderProjectileStepVariant13(resolvedEntity, workItemAlt);
                                result = queryResultSlot11;
                                shouldJumpFifth = false;
                                shouldJumpStep9 = false;
                                if ((result & 1) == 0) {
                                    shouldJumpEighth = false;
                                    if ((Memory.readUint8(entityWeakRef, 17)) == 0) {
                                        computedMetricAlt = Memory.readFloat32(SpeakerProjectile.staticDescriptorFourth);
                                        resolvedEntity = WeakRef.resolve(workItemAux);
                                        workItemNext = (((Memory.readInt32(resolvedEntity, 188)) - (workItemExtra)) >= 0) ? ((Memory.readInt32(resolvedEntity, 188)) - (workItemExtra)) : (-((Memory.readInt32(resolvedEntity, 188)) - (workItemExtra)));
                                        shouldJumpSeventh = false;
                                        if (workItemNext <= 1) {
                                            if ((Memory.readInt32(entityWeakRef, 12)) < 2) {
                                                shouldJumpSeventh = true;
                                            }
                                        }
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                    }
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        resolvedEntity = 0;
                                        computedMetricAlt = Memory.readFloat32(resolvedEntityExtra, 164);
                                        shouldJumpFifth = true;
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                    break;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                                continue repeatStep4;
                                break;
                            }
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                                break;
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                                break;
                            }
                        } while (shouldJumpSixth);
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                            break;
                        }
                    } while (shouldJumpStep11);
                    if (shouldJumpStep18) {
                        enterBranchStep19 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep26) {
                    enterBranchStep27 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep22) {
                enterBranchStep23 = true;
                continue;
            }
            break;
        }
    }

    static processBoulderProjectileStepEighth(zombie, target, context, options) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, shouldJumpEighth = false;
        let queryResult = 0, workItem = 0, allocatedBuffer = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetricNext = 0, resolvedEntity = 0, workItemFifth = 0, resolvedEntityNext = 0, workItemSixth = 0, resolvedEntityAlt = 0, workItemSeventh = 0, resolvedEntityAux = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataFifth = 0, computedMetricAux = 0;
        localDataAlt = zombie;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        resolvedEntityNext = queryResultNext;
        workItemSixth = options;
        resolvedEntityAux = context;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntityAlt = queryResultExtra;
        resolvedEntityNext = WeakRef.resolve(target);
        resolvedEntityAlt = queryResultFifth;
        resolvedEntity = WeakRef.resolve(target);
        computedMetricAux = (resolvedEntity) + ((workItemSixth) * (resolvedEntityAux));
        computedMetricAlt = ((resolvedEntity) + ((workItemSixth) * (resolvedEntityAux))) * (resolvedEntityAux);
        localDataAux = resolvedEntityAux;
        workItemAux = 0;
        workItemExtra = (Memory.readInt32(resolvedEntityAlt, 124)) + (resolvedEntityAux);
        workItemSixth = (Memory.readInt32(resolvedEntityAlt, 124)) + (resolvedEntityAux);
        shouldJumpSecond = false;
        do {
            localData = workItemSixth;
            localDataNext = workItemAux;
            workItemSixth = workItemExtra;
            do {
                result = Memory.readInt64(workItemFifth, 3360);
                if (result == 0) {
                    Memory.allocate(8);
                    BoardEvents.subscribe();
                    result = Memory.readInt64(workItemFifth, 3360);
                }
                entityWeakRefAlt = workItemSixth;
                localDataFifth = resolvedEntityNext;
                GridItemLilyPad.processLilyPadStep(result, entityWeakRefAlt);
                workItemSeventh = queryResultSixth;
                resolvedEntityAlt = WeakRef.resolve(target);
                resolvedEntity = Memory.readInt64(workItemSeventh, 144);
                workItem = resolvedEntityAlt;
                resolvedEntityAlt = Memory.readInt64(workItemSeventh, 136);
                workItemEighth = (workItem) ^ 1;
                workItemNinth = (workItem) ^ 1;
                if (resolvedEntityAlt != resolvedEntity) {
                    do {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, resolvedEntityAlt);
                        workItemSeventh = Memory.readInt64(workItemFifth, 3360);
                        if (workItemSeventh == 0) {
                            allocatedBuffer = Memory.allocate(8);
                            BoardEvents.subscribe(allocatedBuffer);
                            workItemSeventh = Memory.readInt64(workItemFifth, 3360);
                        }
                        localDataExtra = workItemSixth;
                        resolvedEntityAux = WeakRef.resolve(entityWeakRefNext);
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (resolvedEntityAux + 272));
                        queryResultSeventh = PlantBombegranate.processBombegranateStep(workItemSeventh, localDataExtra, entityWeakRef, -1);
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                        resolvedEntityAlt = resolvedEntityAlt + 8;
                        workItemEighth = (workItemEighth) & queryResultSeventh;
                    } while (resolvedEntity != resolvedEntityAlt);
                }
                queryResultEighth = PlantGuacodile.processGuacodileStepTertiary((workItemSixth), (resolvedEntityNext));
                entityWeakRefAlt = workItemSixth;
                localDataFifth = resolvedEntityNext;
                queryResultNinth = PlantButtercup.processButtercupStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefAlt);
                result = queryResultNinth;
                workItemAux = queryResultEighth == 0;
                shouldJumpSixth = false;
                if (((workItemEighth) & 1) == 0) {
                    if (((((workItemAux) & (result)) & (workItemNinth)) & 1) == 0) {
                        shouldJumpSixth = true;
                    }
                }
                enterBranchSeventh = Boolean(shouldJumpSixth);
                if (!enterBranchSeventh) {
                    workItemAux = Memory.readInt64(localDataAlt, 16);
                    workItemExtra = Memory.readInt64(localDataAlt, 8);
                    stepGuardSecond: {
                        if (workItemAux != workItemExtra) {
                            do {
                                if ((Memory.readInt32(workItemExtra)) == (workItemSixth)) {
                                    if ((Memory.readInt32(workItemExtra, 4)) == (resolvedEntityNext)) break stepGuardSecond;
                                }
                                workItemExtra = workItemExtra + 8;
                            } while (workItemAux != workItemExtra);
                        } else {
                            workItemExtra = workItemAux;
                        }
                    }
                    shouldJumpFirst = false;
                }
                shouldJumpEighth = false;
                if (enterBranchSeventh || (workItemAux != workItemExtra)) {
                    workItemSixth = (workItemSixth) + localDataAux;
                    if (workItemSixth < 10) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpEighth);
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
                break;
            }
            computedMetric = (((workItemSixth) * localDataAux) < computedMetricAlt) ? localDataAux : 0;
            workItemAux = 1;
            workItemExtra = computedMetric + (workItemSixth);
            computedMetricNext = (workItemSixth) * localDataAux;
        } while (computedMetricNext < computedMetricAlt);
        enterBranchThird = Boolean(shouldJumpSecond);
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || (!enterBranchThird)) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (enterBranchFifth || (((localDataNext | ((computedMetricNext) < computedMetricAlt)) & 1) != 0)) {
                    enterBranchFourth = false;
                    workItemNext = ((localData - computedMetricAux) >= 0) ? (localData - computedMetricAux) : (-(localData - computedMetricAux));
                    workItemAlt = (((workItemSixth) - computedMetricAux) >= 0) ? ((workItemSixth) - computedMetricAux) : (-((workItemSixth) - computedMetricAux));
                    workItemSixth = (workItemAlt < workItemNext) ? (workItemSixth) : localData;
                }
            }
            do {
                if (!enterBranchThird) {
                    return workItemSixth;
                }
            } while ((localDataNext & 1) == 0);
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processBoulderProjectileStepVariant9(zombie, target, duration, targetX) {
        let animRig = 0, targetY = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0, targetXNext = 0, vl43_3_x = 0, vl43_4_y = 0, queryResult = 0, workItem = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAlt = 14;
        SpeakerProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
        localDataAlt = 15;
        workItemNext = localDataExtra;
        workItemAlt = localDataFifth;
        workItemAux = 15;
        workItemNinth = Memory.readUint8((Memory.readInt64(zombie, 568)) + 3);
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            SpeakerProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 16;
        workItemAux = 16;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            SpeakerProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 17;
        workItemAux = 17;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            SpeakerProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 18;
        workItemAux = 18;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            SpeakerProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 19;
        workItemAux = 19;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            SpeakerProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 27;
        workItemAux = 27;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            SpeakerProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
            workItemAlt = localDataFifth;
        }
        localDataAlt = 44;
        workItemAux = 44;
        if (workItemNext < workItemAlt) {
            Memory.writeInt32(workItemNext, (workItemAux));
            localDataExtra = workItemNext + 4;
            workItemNext = workItemNext + 4;
        } else {
            SpeakerProjectile.processConcealmintStepSeventh(localDataAux, localDataAlt);
            workItemNext = localDataExtra;
        }
        localData = 0;
        localDataSixth = 0;
        localDataNext = 0;
        workItemSeventh = workItemNext - workItemEighth;
        stepGuard: {
            stepGuardSecond: {
                if (workItemSeventh != 0) {
                    workItemTenth = workItemSeventh >> 2;
                    if ((workItemTenth >> 62) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(workItemSeventh);
                    localDataNext = allocatedBuffer + (workItemTenth << 2);
                    workItemSixth = allocatedBuffer;
                    if (workItemSeventh < 1) {
                        workItemAux = workItemSixth;
                        workItemExtra = workItemSixth;
                        break stepGuardSecond;
                    }
                    Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                    localDataSixth = workItemSixth + workItemSeventh;
                    workItemAux = workItemSixth + workItemSeventh;
                    workItemExtra = workItemSixth;
                } else {
                    workItemAux = 0;
                    workItemExtra = 0;
                    workItemSixth = 0;
                }
            }
            workItemNext = Memory.readInt64(zombie, 600);
            workItemAlt = Memory.readInt64(zombie, 592);
            if (((workItemNext - workItemAlt) >> 4) >= 1) {
                workItemSixth = 0;
                workItemSeventh = 1;
                elapsedDuration = simd_splat_gpr(Number.MAX_VALUE);
                do {
                    workItemFifth = workItemAux;
                    if (workItemFifth != workItemExtra) {
                        workItemFifth = workItemExtra;
                        do {
                            shouldJumpFirst = false;
                            if (workItemSixth != Memory.readInt32(workItemFifth)) {
                                workItemFifth = workItemFifth + 4;
                                if (workItemAux != workItemFifth) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                    }
                    if (workItemAux == workItemFifth) {
                        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + workItemSixth)) != 0) {
                            Memory.writeFloat64(workItemAlt + (workItemSixth << 4), elapsedDuration);
                            Memory.writeUint8(Memory.readInt64(zombie, 640), (workItemSeventh));
                            Memory.writeUint8((Memory.readInt64(zombie, 568)) + workItemSixth, 0);
                            Zombie.refreshChillAndFreezeVisuals(zombie, (workItemSixth));
                            workItemNext = Memory.readInt64(zombie, 600);
                            workItemAlt = Memory.readInt64(zombie, 592);
                        }
                    }
                    workItemSixth = workItemSixth + 1;
                    shouldJumpSecond = false;
                    if (workItemSixth < ((workItemNext - workItemAlt) >> 4)) {
                        workItemAux = localDataSixth;
                        workItemExtra = localData;
                        shouldJumpSecond = true;
                    }
                } while (shouldJumpSecond);
                workItemExtra = workItemSixth;
            }
            if (workItemExtra != 0) {
                localDataSixth = workItemExtra;
                Memory.release(workItemSixth);
            }
            if ((workItemNinth) != 0) {
                animRig = Zombie.getAnimRig(zombie);
                Engine.executeHelperVariant220(animRig, 1);
            }
            targetY = simd_pack_f32x2((zombie.positionY - Memory.readFloat32(target, 4)), (zombie.positionZ - Memory.readFloat32(target, 8)));
            targetXNext = (zombie.positionX - Memory.readFloat32(target)) * (zombie.positionX - Memory.readFloat32(target));
            vl43_3_x = (zombie.positionY - Memory.readFloat32(target, 4)) * (zombie.positionY - Memory.readFloat32(target, 4));
            vl43_4_y = (zombie.positionZ - Memory.readFloat32(target, 8)) * (zombie.positionZ - Memory.readFloat32(target, 8));
            computedMetricNext = Math.sqrt((targetXNext + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y);
            computedMetricAlt = (targetXNext + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y;
            if (StreamRuntime.flushOverflow(computedMetricNext, computedMetricNext)) {
                queryResult = Math.sqrt(computedMetricAux);
                computedMetricNext = queryResult;
            }
            Memory.writeInt64(zombie, 448, Memory.readInt64(target));
            workItem = computedMetricNext;
            computedMetricNext = (computedMetricNext != 0.0) ? computedMetricNext : 1.0;
            Memory.writeFloat32(zombie, 460, (computedMetricNext / duration));
            Memory.writeInt32(zombie, 456, (Memory.readInt32(target, 8)));
            Memory.writeFloat32(zombie, 464, ((computedMetricNext / duration) * targetX));
            zombie.refreshArmorVisualStage();
            Zombie.enterState(zombie, 8, 0);
            result = localDataAux;
            if (result != 0) {
                localDataExtra = result;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processConcealmintStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpeakerProjectile", 400);
        }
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
                queryResult = (Memory.readInt64(zombie, 128)).getZombieTypeProps();
                return queryResult;
            }
            Memory.writeFloat32(localData, (((workItemNext) << 6) + 232));
            Memory.writeFloat32(localDataNext, ((((workItem) * 76) + 222) + computedMetricNext));
            zombie.handleVirtualRealObjectStep(localData);
            queryResult = (Memory.readInt64(zombie, 128)).getZombieTypeProps();
            return queryResult;
        }
        if (Memory.readInt64(SpeakerProjectile.staticDescriptorPrimary) == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
        }
        if (((workItemAlt) | 1) == 5) {
        } else {
        }
        PlantChilibean.processChilibeanStepVariant10();
        queryResult = (Memory.readInt64(zombie, 128)).getZombieTypeProps();
        return queryResult;
    }

    static processBoulderProjectileStepVariant11(zombie) {
        let workItem = 0;
        if ((zombie.zombieRuntimeFlags) == 0) {
            if (((zombie.gridCol) & BitUtils.bitMask(2)) == 0) {
                workItem = Memory.readInt64(zombie, 480);
                if ((Memory.readUint8(workItem)) != 0) {
                    (zombie + 400).destroyAndFree();
                    Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                    workItem = Memory.readInt64(zombie, 480);
                }
                if ((Memory.readUint8(workItem, 1)) == 0) return (Memory.readInt64(zombie, 128)).requestIdleState();
            }
        }
        return 0;
    }

    static processBoulderProjectileStepVariant12(zombie) {
        return (Memory.readInt64(zombie, 128)).requestWalkState();
    }

    static processBoulderProjectileStepVariant13(zombie) {
        return (Memory.readInt64(zombie, 128)).canBeHypnotized();
    }

    static processBoulderProjectileStepVariant14(zombie) {
        return (Memory.readInt64(zombie, 128)).hasMetallicArmor();
    }

    static processElectricCurrantStepVariant37(zombie) {
        return (Memory.readUint8((Memory.readInt64(zombie, 408)) + 13)) != 0;
    }

    static processBoulderProjectileStepVariant15(zombie, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        workItemAlt = Memory.readInt64(zombie, 136);
        workItemAux = Memory.readInt64(zombie, 144);
        if (workItemAlt != workItemAux) {
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                queryResult = SpeakerProjectile.processBoulderProjectileStepSecondary(resolvedEntity);
                shouldJumpSecond = false;
                if ((queryResult & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItemAlt);
                    queryResultNext = SpeakerProjectile.processBoulderProjectileStepVariant11(resolvedEntity);
                    shouldJumpFirst = false;
                    if ((queryResultNext & 1) != 0) {
                        if (target != 0) {
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            queryResultAlt = SpeakerProjectile.processBoulderProjectileStepVariant12(resolvedEntity, target);
                            if ((queryResultAlt & 1) == 0) {
                                return 0;
                            }
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            workItem = resolvedEntity.entityFlags;
                            workItemNext = target.entityFlags;
                            if (!((workItemNext & BitUtils.bitMask(1)) != 0) || !(((workItem) & 1) != 0)) {
                                result = 0;
                                if (((workItemNext) & 1) == 0) return result;
                                if (((workItem) & BitUtils.bitMask(1)) == 0) return result;
                            }
                        }
                        workItemAlt = workItemAlt + 8;
                        if (workItemAux != workItemAlt) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            return 1;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
            } while (shouldJumpSecond);
        }
        return 0;
    }

}
