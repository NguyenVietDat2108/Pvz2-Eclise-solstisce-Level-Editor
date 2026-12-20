/**
 * PlantShadowPeashooterBomb extends Projectile
 * Hierarchy: PlantShadowPeashooterBomb -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class PlantShadowPeashooterBomb extends Projectile {
    constructor() {
        super();
        this.damageAmount = 10.0;
        this.explodeRadius = 100.0;
        this.screenExplosion = false;
        this.targetRow = 2;
    }

    getRtClass() {
        if (!PlantShadowPeashooterBomb._cachedRtClass) {
            PlantShadowPeashooterBomb._cachedRtClass = RtClass.create("PlantShadowPeashooterBomb", Projectile.getStaticClass());
            PlantShadowPeashooterBomb.registerReflection();
        }
        return PlantShadowPeashooterBomb._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    applySplashDamage() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        if (this.screenExplosion != 0) {
            Engine.executeHelperVariant775(localData, 255, 255, 255, 50);
            queryResult = PlantShadowPeashooterBomb.processEffectScreenFade();
            StringUtils.copy(localDataNext, localData);
            PlantShadowPeashooterBomb.processIceburgStep(queryResult, 0, localDataNext, 2, 1.0);
            Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 5, -6, 0.0);
        }
        this.processShadowPeashooterBombStep();
        let queryResultNext = super.applySplashDamage();
        result = queryResultNext;
        return (result) & 1;
    }

    static processBoingsettaStepFourth(zombie, target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantShadowPeashooterBomb.staticDescriptorPrimary));
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantShadowPeashooterBomb.staticDescriptorSecondary));
        Engine.executeHelperVariant194((computedMetric + 8), localDataAlt);
        let queryResult = Engine.executeHelperVariant189(zombie, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantShadowPeashooterBomb", 392);
        }
    }

    processShadowPeashooterBombStep() {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, targetX = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataAux = 0;
        Memory.fill((localDataAux + 24), 0, 100);
        let queryResultAlt = Engine.executeHelperVariant176(this);
        localDataAux = queryResultAlt;
        Engine.executeHelperVariant66(localData, this.plantFamilies);
        workItemAlt = localDataAux;
        workItemAux = this;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if (workItemSixth != 0) {
            workItemNext = localDataEighth;
            workItemExtra = workItemAlt + 104;
            workItemFifth = workItemAlt + 96;
            if (workItemNext == workItemSixth) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemSeventh = workItemNext;
                do {
                    workItemSeventh = workItemSeventh - 24;
                    if (((Memory.readUint8(workItemSeventh)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 8));
                    }
                    workItemNext = workItemSeventh;
                } while (workItemSixth != workItemNext);
                result = localDataSeventh;
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemExtra = workItemAlt + 104;
            }
        }
        repeatStep5: while (true) {
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataSeventh = localData;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeInt64(workItemExtra, localDataNext);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localData = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataNext = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    localDataAlt = 0;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (this.screenExplosion != 0) {
                        PlantShadowPeashooterBomb.processBoingsettaStepFourth(localData, 7);
                    } else {
                        computedMetric = Math.sqrt(this.explodeRadius);
                        computedMetricNext = this.explodeRadius;
                        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                            queryResult = Math.sqrt(computedMetricAlt);
                            computedMetric = queryResult;
                        }
                        workItem = (this.explodeRadius >= 0) ? this.explodeRadius : (this.explodeRadius + 1);
                        targetX = this.positionX;
                        Engine.executeHelperVariant193(localData, 7, targetX, (this.targetRow - (workItem >> 1)), ((workItem >> 1) + this.targetRow), (computedMetric * 64.0), this.explodeRadius, 64.0);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (this != workItemExtra) {
                        do {
                            result = Memory.readInt64(workItemAux);
                            if (((result.entityFlags) & BitUtils.bitMask(1)) != 0) {
                                result.onImpactTarget(localDataAux);
                            }
                            workItemAux = workItemAux + 8;
                        } while (workItemExtra != workItemAux);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (workItemAux != 0) {
                        Memory.release(workItemAux);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (workItemAux != 0) {
                        workItemNext = localDataEighth;
                        if (workItemNext != workItemAux) {
                            workItemExtra = workItemNext;
                            do {
                                workItemExtra = workItemExtra - 24;
                                if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = workItemExtra;
                            } while (workItemAux != workItemNext);
                            result = localDataSeventh;
                        } else {
                            result = workItemAux;
                        }
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = localDataSixth;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = localDataFifth;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = localDataExtra;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if (result != 0) {
                        queryResultNext = Memory.release(result);
                        result = queryResultNext;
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
                result = workItemSixth;
            }
            skipSectionSecond = false;
            Memory.release(result);
            Memory.writeInt64(workItemFifth, 0);
            Memory.writeInt64(workItemFifth, 8, 0);
            Memory.writeInt64(workItemFifth, 16, 0);
            continue repeatStep5;
            break;
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SingleScreenFade", 28);
        }
    }

    static processEffectScreenFade() {
        if (!Effect_ScreenFade._cachedRtClass) {
            Effect_ScreenFade._cachedRtClass = RtClass.create("Effect_ScreenFade", Projectile.getStaticClass());
            Effect_ScreenFade.registerReflection();
        }
        return Effect_ScreenFade._cachedRtClass;
    }

    static processEffectScreenFadeSecondary() {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, rtClassNext = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64(PlantShadowPeashooterBomb.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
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
        Engine.executeHelperVariant526(workItem, 75, localData);
        workItem = "Effect_ScreenFade";
        workItemNext = Effect_ScreenFade.createInstance;
        workItemAlt = 0;
        do {
            queryResultNext = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultNext & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRef);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                if (resolvedEntity != 0) {
                    workItemExtra = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                    if (Memory.readInt64(workItemAux, 2624) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemAux, 2624, rtClass);
                        rtClassNext = StandaloneEffect.getStaticClass();
                        rtClass.initializeRtClass(workItem, rtClassNext, workItemNext);
                        PlantShadowPeashooterBomb.registerReflectionVariant2();
                    }
                    queryResult = FunctionPointer.invoke(workItemExtra)(resolvedEntity);
                    workItemAlt = (workItemAlt) + (queryResult & 1);
                }
                WeakRef.clear(entityWeakRefNext);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        Engine.executeHelperVariant741(localData);
        return (workItemAlt) < 6;
    }

    static processIceburgStep(zombie, target, context, duration) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 0;
        Engine.executeHelperVariant772(localDataNext | 4);
        localDataNext = target;
        Memory.writeFloat32(localData, duration);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(context));
        workItem = target;
        workItemNext = localDataNext | 4;
        workItemAlt = Memory.readInt64(zombie, 184);
        if (workItemAlt != Memory.readInt64(zombie, 192)) {
            Memory.writeInt32(workItemAlt, (workItem));
            queryResult = StringUtils.copy((workItemAlt + 4), workItemNext);
            Memory.writeInt64(workItemAlt, 20, localData);
            Memory.writeInt64(zombie, 184, (Memory.readInt64(zombie, 184) + 28));
            result = queryResult;
        } else {
            queryResultNext = PlantShadowPeashooterBomb.processIceburgStepSecondary((zombie + 176), localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processIceburgStepSecondary(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 7905747460161236407) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 7905747460161236407;
        workItemAlt = target;
        workItemAux = 658812288346769700;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) * 7905747460161236407;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 2) * workItem;
            stepGuard: {
                if (computedMetricNext <= (329406144173384849)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate(workItemAux * 28);
                workItemNext = allocatedBuffer;
            }
            Memory.writeInt32((workItemNext + (computedMetricAux * 28)), (Memory.readInt32(target)));
            StringUtils.copy(((workItemNext + (computedMetricAux * 28)) + 4), (target + 4));
            Memory.writeInt64((workItemNext + (computedMetricAux * 28)) + 20, Memory.readInt64(target, 20));
            result = Memory.readInt64(zombie);
            workItemAlt = Memory.readInt64(zombie, 8);
            computedMetricAlt = workItemNext + (computedMetricAux * 28);
            workItemExtra = 28;
            if (workItemAlt != result) {
                computedMetricAux = 0;
                workItemFifth = result - workItemAlt;
                do {
                    Memory.writeInt32((computedMetricAlt + computedMetricAux) - 28, (Memory.readInt32((workItemAlt + computedMetricAux) - 28)));
                    StringUtils.copy(((computedMetricAlt + computedMetricAux) - 24), ((workItemAlt + computedMetricAux) - 24));
                    Memory.writeInt64((computedMetricAlt + computedMetricAux) - 8, Memory.readInt64((workItemAlt + computedMetricAux) - 8));
                    computedMetricAux = computedMetricAux - 28;
                } while (workItemFifth != computedMetricAux);
                result = Memory.readInt64(zombie);
                computedMetric = computedMetricAlt + computedMetricAux;
                Memory.writeInt64(zombie, computedMetric);
                Memory.writeInt64(zombie, 8, (computedMetricAlt + 28));
                Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
                if (result != 0) {
                return Memory.release(result);
                }
                return result;
            }
            computedMetric = computedMetricAlt;
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, (computedMetricAlt + 28));
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (result != 0) {
                return Memory.release(result);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
