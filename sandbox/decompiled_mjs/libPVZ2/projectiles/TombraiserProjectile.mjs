/**
 * TombraiserProjectile extends Projectile
 * Hierarchy: TombraiserProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class TombraiserProjectile extends Projectile {
    constructor() {
        super();
        this.targetGridLoc = {"mX": 0, "mY": 0};
    }

    getRtClass() {
        if (!TombraiserProjectile._cachedRtClass) {
            TombraiserProjectile._cachedRtClass = RtClass.create("TombraiserProjectile", Projectile.getStaticClass());
            TombraiserProjectile.registerReflection();
        }
        return TombraiserProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    applySplashDamage() {
        let queryResultNext = 0, rtClass = 0, allocatedBuffer = 0, computedMetricNext = 0, queryResultAlt = 0, computedMetricAlt = 0;
        let result = 0, audioMgr = 0, workItem = 0, resolvedEntity = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        let queryResult = TombraiserProjectile.processTombraiserProjectileStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), this.targetGridLocX, this.targetGridLocY, 0, 1);
        resolvedEntity = engine.app;
        if ((queryResult & 1) != 0) {
            queryResultNext = Engine.executeHelperVariant348(Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472), "gravestone_egypt", this.targetGridLocX, this.targetGridLocY);
            workItem = queryResultNext;
            TombraiserProjectile.processTombraiserProjectileStepSecondary(workItem, 0.0);
            rtClass = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(resolvedEntity)) + 2472), rtClass);
            allocatedBuffer = Memory.allocate(64);
            localDataAlt = allocatedBuffer;
            Memory.writeBlock128(localData, Memory.readBlock128("A"));
            Engine.executeHelperVariant468(localData, entityWeakRef);
            computedMetric = queryResultAlt;
            workItemNext = this.targetGridLocY;
            workItemAlt = this.targetGridLocX;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntity, computedMetric, 0);
            WeakRef.clear(entityWeakRef);
            computedMetric = 192 + ((workItemNext) * 76);
            workItemAlt = ((workItemAlt) << 6) + 232;
            EffectPopAnim.setCentered(resolvedEntity, 1);
            Memory.writeFloat32(localData, workItemAlt);
            Memory.writeFloat32(localDataNext, computedMetric);
            computedMetricNext = workItem.getProjectileProps();
            EffectPopAnim.setPosition3D(resolvedEntity, localData, (computedMetricNext + 2));
            computedMetricAlt = "animation";
            EffectPopAnim.playEffectClip(resolvedEntity, computedMetricAlt, 0);
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            AudioSystem.playEvent(audioMgr, "Play_Zomb_Egypt_TombRaiser_Grave_Rise", 0);
        }
        let queryResultAux = this.checkCollisions(0);
        result = queryResultAux;
        return (result) & 1;
    }

    static processTombraiserProjectileStep(zombie, target, context, options) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let computedMetric = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = options;
        workItemFifth = workItemTenth;
        workItemSixth = zombie;
        workItemSeventh = 0;
        stepGuardSecond: {
            if (workItemAux <= 8) {
                if (workItemAlt <= 4) {
                    computedMetric = (zombie + (workItemAux * 20)) + (workItemAlt << 2);
                    if ((Memory.readInt32(computedMetric, 512)) == 1) {
                        workItem = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
                        localDataAlt = workItem + 16;
                        localDataAux = 2;
                        Memory.writeFloat32(localData, (((workItemAux) << 6) + 232));
                        Memory.writeFloat32(localDataNext, (((workItemAlt) * 76) + 222));
                        queryResultAux = Engine.executeHelperVariant358(zombie, localData, localDataAlt);
                        result = localDataExtra;
                        workItemSeventh = queryResultAux;
                        stepGuard: {
                            if (localDataAlt != result) {
                                if (result == 0) break stepGuard;
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
                            } else {
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
                            }
                            FunctionPointer.invoke(workItemNext)(result);
                        }
                        if (workItemSeventh == 0) {
                            queryResult = Engine.executeHelperVariant333(Memory.readInt64(zombie, 992));
                            queryResultExtra = queryResult.handleVirtualRealObjectStepVariant11((workItemAux), (workItemAlt));
                            if ((queryResultExtra & 1) != 0) {
                                localDataFifth = 0;
                                queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot150);
                                localDataAlt = workItemAux;
                                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                                workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                                workItemSixth = engine.messageRouter;
                                workItemSeventh = Memory.readInt64(queryResultNext);
                                workItemEighth = engine.messageRouter;
                                workItemNinth = Memory.readInt64(queryResultNext, 8);
                                if (workItemSeventh != workItemNinth) {
                                    do {
                                        workItemSeventh.registerOrSerializeFields(localDataAlt, (workItemFifth), localDataFifth);
                                        workItemSeventh = workItemSeventh + 48;
                                    } while (workItemNinth != workItemSeventh);
                                    workItemNext = Memory.readInt32(workItemSixth, 80);
                                }
                                Memory.writeInt32(workItemSixth, 80, ((workItemNext) - 1));
                                if (((workItemNext) - 1) == 0) {
                                    MessageRouter.flushDeferred(workItemSixth);
                                }
                                if (localDataFifth == 0) break stepGuardSecond;
                            }
                        }
                    }
                    workItemSeventh = 0;
                }
            }
            return workItemSeventh;
        }
        localDataAlt = 0;
        localDataAux = 0;
        Engine.executeHelperVariant191(localDataAlt, 5, (workItemAux), (workItemAlt));
        workItemNext = localDataAlt;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || (localDataAux == workItemNext)) {
                enterBranchFifth = false;
                localDataFifth = 0;
                queryResultAlt = (Memory.readInt64(workItemEighth)).destroyAndFree(EngineGlobals.staticSlot170);
                localData = workItemAux;
                localDataNext = workItemAlt;
                Memory.writeInt32((Memory.readInt64(workItemEighth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemEighth)) + 80)) + 1));
                workItemNext = (Memory.readInt32((Memory.readInt64(workItemEighth)) + 80)) + 1;
                workItemAlt = Memory.readInt64(queryResultAlt);
                workItemAux = Memory.readInt64(queryResultAlt, 8);
                workItemExtra = Memory.readInt64(workItemEighth);
                if (workItemAlt != workItemAux) {
                    do {
                        workItemAlt.registerOrSerializeFields(localData, localDataFifth);
                        workItemAlt = workItemAlt + 48;
                    } while (workItemAux != workItemAlt);
                    workItemNext = Memory.readInt32(workItemExtra, 80);
                }
                Memory.writeInt32(workItemExtra, 80, ((workItemNext) - 1));
                if (((workItemNext) - 1) == 0) {
                    MessageRouter.flushDeferred(workItemExtra);
                }
                result = localDataAlt;
                workItemSeventh = localDataFifth == 0;
                if (result != 0) {
                    localDataAux = result;
                    Memory.release(result);
                    return workItemSeventh;
                }
                return workItemSeventh;
            }
            workItemSixth = 0;
            shouldJumpFourth = false;
            do {
                workItemFifth = Memory.readInt64(workItemNext + (workItemSixth << 3));
                if (workItemFifth != 0) {
                    rtClass = Plant.getStaticClass();
                    isMatch = workItemFifth.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (((workItemExtra) & 1) == 0) {
                            result = localDataAlt;
                            workItemSeventh = 0;
                            if (result == 0) return (workItemSeventh);
                            localDataAux = result;
                            Memory.release(result);
                            return workItemSeventh;
                        }
                    }
                    workItemNext = localDataAlt;
                }
                queryResultFifth = (Memory.readInt64(workItemNext + (workItemSixth << 3))).findCollisionTargets();
                shouldJumpFirst = false;
                shouldJumpThird = false;
                if ((queryResultFifth & 1) == 0) {
                    workItemNext = localDataAlt;
                    workItemSixth = workItemSixth + 1;
                    if (((localDataAux - workItemNext) >> 3) > workItemSixth) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpSecond = false;
                    if (!shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
            } while (shouldJumpFirst);
            if (shouldJumpFourth) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        result = localDataAlt;
        workItemSeventh = 0;
        if (result == 0) return (workItemSeventh);
        localDataAux = result;
        Memory.release(result);
        return workItemSeventh;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TombraiserProjectile", 0);
        }
    }

    static processTombraiserProjectileStepSecondary(zombie, duration) {
        Memory.writeFloat32(zombie, 356, duration);
        return;
    }

}
