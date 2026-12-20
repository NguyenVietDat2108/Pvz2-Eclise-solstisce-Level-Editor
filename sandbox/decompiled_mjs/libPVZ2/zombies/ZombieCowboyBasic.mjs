/**
 * ZombieCowboyBasic extends ZombieBasic
 * Hierarchy: ZombieCowboyBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieCowboyBasic extends ZombieBasic {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieBasic._cachedRtClass) {
            ZombieBasic._cachedRtClass = RtClass.create("ZombieBasic", ZombieBasic.getStaticClass());
            ZombieBasic.registerReflection();
        }
        return ZombieBasic._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getHelmHitSound(target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfo = 0;
        if (this.helm == 7) {
            if (((Memory.readUint8(target, 16)) & 286331153) == 0) {
                DamageInfo.initialize(damageInfo, target);
                localData = localData | 4;
                this.takeDamage(damageInfo);
                if (workItemNext != 0) {
                    workItem = localDataFifth;
                    if (workItem != workItemNext) {
                        workItemAlt = workItem;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemAlt;
                        } while (workItemNext != workItem);
                        result = localDataExtra;
                    } else {
                        result = workItemNext;
                    }
                    Memory.release(result);
                }
                result = localDataAux;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataAlt;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataNext;
                if (result != 0) {
                    Memory.release(result);
                }
            }
        }
        let queryResult = super.getHelmHitSound(target);
        return queryResult;
    }

    spawnDroppedHelmParticle(target) {
        let computedMetric = 0, animRig = 0, queryResult = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        workItemAlt = target;
        if (workItemAlt == 7) {
            localData = 0;
            localDataNext = 0;
            localData = 20;
            localDataFifth = 0;
            localDataFifth = 24;
            localDataAlt = 29793;
            localDataExtra = 0;
            localDataAux = 0;
            computedMetric = this.processCowboyBasicLogic(localData, "particle_hat", 0.75);
            workItemAlt = computedMetric;
            animRig = Zombie.getAnimRig(this);
            localData = 0;
            localDataNext = 0;
            localDataExtra = 0;
            localData = 20;
            localDataAlt = 29793;
            localDataAux = 0;
            PopAnimRig.setLayerVisible(animRig, localData, 0);
            if ((localData & 1) == 0) return workItemAlt;
            Memory.release(localDataExtra);
            return workItemAlt;
        }
        let animRigNext = Zombie.getAnimRig(this);
        workItem = Memory.readInt64(ZombieCowboyBasic.staticDescriptorPrimary + 8);
        workItemNext = Memory.readInt64(ZombieCowboyBasic.staticDescriptorPrimary);
        workItemAux = animRigNext;
        if (workItem != workItemNext) {
            do {
                shouldJumpFirst = false;
                if ((Memory.readInt32(workItemNext)) != (workItemAlt)) {
                    workItemNext = workItemNext + 4;
                    if (workItem != workItemNext) {
                        shouldJumpFirst = true;
                    }
                }
            } while (shouldJumpFirst);
            if (workItem == workItemNext) {
                workItemAlt = 0;
                workItemAux.getActiveHelmHealthFraction();
                return workItemAlt;
            }
            workItemAux.isFriendlyZomboid(0);
            queryResult = workItemAux.onConditionApplied((workItemAlt), this);
            workItemAlt = queryResult;
            workItemAux.getActiveHelmHealthFraction();
            return workItemAlt;
        }
        if (workItem != workItem) {
            workItemAux.isFriendlyZomboid(0);
            queryResult = workItemAux.onConditionApplied((workItemAlt), this);
            workItemAlt = queryResult;
            workItemAux.getActiveHelmHealthFraction();
            return workItemAlt;
        }
        workItemAlt = 0;
        workItemAux.getActiveHelmHealthFraction();
        return workItemAlt;
    }

    static processCowboyBasicLogic(zombie, context, duration) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant2(computedMetric);
        let queryResult = ZombieCowboyBasic.playFrameLabel(zombie, computedMetric, context, duration);
        workItemNext = queryResult;
        if (zombie != 0) {
            workItem = localDataNext;
            if (workItem != zombie) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (zombie != workItem);
                result = localData;
                Memory.release(result);
                return workItemNext;
            }
            result = zombie;
            Memory.release(result);
        }
        return workItemNext;
    }

    static playFrameLabel(zombie, target, context, duration) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let rtClass = ZombieCowboyBasic.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 66, 1);
        ZombieCowboyBasic.processParticles(queryResult, zombie, target, context, duration);
        ZombieCowboyBasic.initKinematics(queryResult, zombie);
        Zombie.getTypeRefPtr(zombie);
        Zombie.getFacingMultiplier();
        Engine.executeHelperVariant56(queryResult);
        let queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot5);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = queryResult;
        workItemAlt = engine.messageRouter;
        workItemAux = Memory.readInt64(queryResultNext);
        workItemExtra = Memory.readInt64(queryResultNext, 8);
        if (workItemAux != workItemExtra) {
            do {
                workItemAux.registerOrSerializeFields(workItemNext, zombie);
                workItemAux = workItemAux + 48;
            } while (workItemExtra != workItemAux);
            workItem = Memory.readInt32(workItemAlt, 80);
        }
        Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(workItemAlt);
        }
        return workItemNext;
    }

    static getStaticClass() {
        if (!ZombieParticle._cachedRtClass) {
            ZombieParticle._cachedRtClass = RtClass.create("ZombieParticle", ZombieBasic.getStaticClass());
            ZombieParticle.registerReflection();
        }
        return ZombieParticle._cachedRtClass;
    }

    static processParticles(zombie, target, context, options, duration) {
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        target.getZombieTypeProps(entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        resolvedEntityNext = WeakRef.resolve(target + 160);
        workItem = resolvedEntityNext + 152;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResult = Engine.executeHelperVariant195();
        let queryResultNext = Engine.invokeCreateBoardEffectHelper(resolvedEntity, queryResult);
        localData = 0;
        localDataNext = 0;
        queryResultNext.setPosition("particles", 0, 0, localDataNext);
        result = localDataNext;
        resolvedEntity = queryResultNext;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        let animRig = Zombie.getAnimRig(target);
        Engine.invokeAssignHelperVariant4(zombie, animRig, resolvedEntity, context, options, duration);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static initKinematics(zombie, target) {
        let computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let localData = 0, targetX = 0, localDataNext = 0, targetXNext = 0, localDataAlt = 0;
        targetX = target.positionX;
        localDataNext = target.positionZ;
        workItem = queryResult;
        timeMgr = WeakRef.resolve(target + 1088);
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 204));
        computedMetricNext = simd_scvtf(Memory.readFloat32(zombie, 212));
        let computedMetricSixth = Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) + computedMetric), (computedMetricNext * 0.5));
        let queryResultNext = Engine.executeHelperVariant99(target);
        Memory.writeFloat32(targetX, (Memory.readFloat32(targetX) + ((computedMetricSixth * queryResultNext) - Memory.readFloat32(workItem, 228))));
        computedMetricNext = simd_scvtf(Memory.readFloat32(zombie, 216));
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 208));
        let computedMetricSeventh = Engine.executeHelperVariant38(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext * 0.5) + computedMetric), (computedMetricNext * 0.5));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) - (computedMetricSeventh - Memory.readFloat32(workItem, 232))));
        zombie.setPosition(targetX, (Memory.readFloat32(localDataNext) - (computedMetricSeventh - Memory.readFloat32(workItem, 232))), Memory.readFloat32(localDataNext));
        Memory.writeBlock128(localData, Memory.readBlock128(ZombieCowboyBasic.staticDescriptorPrimary));
        Memory.writeBlock128(targetXNext, Memory.readBlock128(ZombieCowboyBasic.staticDescriptorPrimary));
        let queryResultAlt = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(targetXNext, queryResultAlt, targetXNext);
        computedMetricFifth = (randomRoll == 0) ? 1.0 : -1.0;
        Memory.writeBlock128(targetXNext, Memory.readBlock128(localData));
        let queryResultAux = RandomGenerator.getGlobal();
        let randomRollNext = RandomGenerator.nextInt(targetXNext, queryResultAux, targetXNext);
        Memory.writeInt64(zombie, 192, 0);
        computedMetricExtra = (randomRollNext == 0) ? 1.0 : -1.0;
        Memory.writeInt32(zombie, 200, 3296329728);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricEighth = ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 60.0) + 0.0) + 60.0;
        let computedMetricNinth = RandomGenerator.getGlobal(computedMetricEighth, ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) * 60.0) + 0.0));
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemNext = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemNext >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        Memory.writeFloat32(zombie, 180, (computedMetricFifth * computedMetricEighth));
        Memory.writeInt32(zombie, 184, 0);
        let workItemAlt = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemAux = 2636928640 & ((workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemExtra = 4022730752 & ((workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemFifth = workItemExtra ^ (workItemAux ^ (workItemAlt ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let computedMetricSlot14 = ((((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10) * 20.0) + 0.0) + 175.0;
        Memory.writeFloat32(zombie, 188, computedMetricSlot14);
        let computedMetricSlot15 = RandomGenerator.getGlobal(computedMetricSlot14, 175.0, ((workItemFifth ^ (workItemFifth >> 18)) * 2.3283064e-10));
        let computedMetricSlot16 = (((Memory.readInt64(computedMetricSlot15, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot17 = (((Memory.readInt64(computedMetricSlot15, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot18 = Memory.readInt64(computedMetricSlot15 + (((Memory.readInt64(computedMetricSlot15, 4992) + 1) - ((computedMetricSlot16 >> 1) * 624)) << 3));
        let computedMetricSlot19 = Memory.readInt64(computedMetricSlot15 + (((Memory.readInt64(computedMetricSlot15, 4992) + 397) - ((computedMetricSlot17 >> 1) * 624)) << 3));
        let workItemSixth = (computedMetricSlot18 & 2147483646) | (Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3), ((((-(computedMetricSlot18 & 1)) & 2567483615) ^ computedMetricSlot19) ^ (workItemSixth >> 1)));
        Memory.writeInt64(computedMetricSlot15, 4992, ((Memory.readInt64(computedMetricSlot15, 4992) + 1) - ((computedMetricSlot16 >> 1) * 624)));
        let workItemSeventh = ((Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))) >> 11) & 4294967295;
        let workItemEighth = 2636928640 & ((workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))) << 7);
        let workItemNinth = 4022730752 & ((workItemEighth ^ (workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3)))) << 15);
        let workItemTenth = workItemNinth ^ (workItemEighth ^ (workItemSeventh ^ Memory.readInt64(computedMetricSlot15 + (Memory.readInt64(computedMetricSlot15, 4992) << 3))));
        let computedMetricSlot20 = (((workItemTenth ^ (workItemTenth >> 18)) * 2.3283064e-10) * 3.1415927) + 0.0;
        Memory.writeFloat32(zombie, 136, (computedMetricExtra * (computedMetricSlot20 + 1.5707964)));
        result = computedMetricSlot15;
        workItem = EngineGlobals.sexyAppInstance;
        computedMetricAlt = 1.0;
        computedMetricAux = 0.5;
        if ((Memory.readInt32(zombie, 248)) != 1) {
            Memory.writeInt32(zombie, 248, 1);
            timeMgr = TimeManager.getInstance();
            Memory.writeUint8(zombie, 160, 0);
            Memory.writeInt32(zombie, 152, (BitUtils.bitCast(timeMgr.curTime)));
            computedMetricSlot21 = (Memory.readInt32(zombie, 176)) + (Memory.readInt32(zombie, 172));
            computedMetricSlot22 = Engine.executeHelperVariant38(Memory.readInt64(workItem), ((computedMetricSlot21 * computedMetricAux) * computedMetricAux));
            result = computedMetricSlot22;
            computedMetric = computedMetricSlot22;
            if (zombie.positionZ < result) {
                Memory.writeFloat32(localDataAlt, (computedMetric + computedMetricAlt));
                targetXNext = zombie.positionX;
                computedMetricSlot23 = zombie.setPosition(targetXNext);
                result = computedMetricSlot23;
            }
        }
        return result;
    }

}
