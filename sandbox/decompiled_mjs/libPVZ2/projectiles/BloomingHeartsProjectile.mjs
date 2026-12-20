/**
 * BloomingHeartsProjectile extends Projectile
 * Hierarchy: BloomingHeartsProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class BloomingHeartsProjectile extends Projectile {
    constructor() {
        super();
        this.currentHitCount = 0.0;
    }

    getRtClass() {
        if (!BloomingHeartsProjectile._cachedRtClass) {
            BloomingHeartsProjectile._cachedRtClass = RtClass.create("BloomingHeartsProjectile", Projectile.getStaticClass());
            BloomingHeartsProjectile.registerReflection();
        }
        return BloomingHeartsProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    checkCollisions(target) {
        let board = 0, rtClass = 0, queryResultNext = 0, propsNext = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, workItemFifth = 0;
        let targetX = 0.0, targetY = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0;
        this.findCollisionTargets();
        let props = Projectile.getPropertySheet(this);
        Engine.executeHelperVariant468((props + 416), entityWeakRef);
        let isMatch = WeakRef.isValid(entityWeakRef);
        workItemAux = this;
        workItemExtra = props;
        resolvedEntity = target;
        stepGuardSecond: {
            if ((isMatch & 1) != 0) {
                localDataNext = 0;
                this.processBloomingHeartsProjectileStepFourth(localDataNext);
                stepGuard: {
                    if (target != 0) {
                        if ((Memory.readUint8(workItemExtra, 107)) != 0) {
                            targetX = target.positionX + Memory.readFloat32(localDataNext);
                            targetY = target.positionY - target.positionZ;
                            break stepGuard;
                        }
                    }
                    targetX = this.positionX + Memory.readFloat32(localDataNext);
                    targetY = this.positionY - this.positionZ;
                }
                board = Board.getCurrent();
                rtClass = Effect_PopAnim.getStaticClass();
                Board.spawnEffectPopAnim(board, rtClass);
                workItemFifth = queryResult;
                computedMetricNext = Memory.readFloat32(localDataAlt);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                EffectPopAnim.attachRig(resolvedEntity, workItemFifth, 0);
                EffectPopAnim.setCentered(resolvedEntity, 1);
                Memory.writeFloat32(localData, targetX);
                Memory.writeFloat32(localDataAux, (targetY + computedMetricNext));
                localDataExtra = 0;
                EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
                queryResultNext = this.handleVirtualRealObjectStepVariant11();
                Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
                propsNext = Projectile.getPropertySheet(this);
                result = propsNext;
                targetX = this.currentHitCount;
                if (targetX > 0.0) {
                    localData = 0;
                    localDataExtra = 0;
                    localData = 26;
                    workItem = computedMetric;
                    workItemNext = computedMetric | 1;
                    if (Memory.readFloat32(result, 640) <= targetX) break stepGuardSecond;
                    workItemAlt = "animation_med";
                    Memory.writeInt64(workItemNext, 5, Memory.readInt64(workItemAlt, 5));
                    Memory.writeInt64(workItemNext, Memory.readInt64(workItemAlt));
                    workItem = workItem + 14;
                    Memory.writeUint8(workItem, 0);
                    EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
                    if ((Memory.readUint8(workItemExtra, 105)) != 0) {
                    Board.attachEffectToEntity(this);
                    workItemAux = 1;
                    } else {
                    workItemAux = 0;
                    }
                    WeakRef.clear(entityWeakRef);
                    return workItemAux;
                }
                workItem = "animation_sm" + 13;
                Memory.writeUint8(workItem, 0);
                EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
            }
            if ((Memory.readUint8(workItemExtra, 105)) != 0) {
                Board.attachEffectToEntity(this);
                workItemAux = 1;
            } else {
                workItemAux = 0;
            }
            WeakRef.clear(entityWeakRef);
            return workItemAux;
        }
        workItemAlt = "animation_lrg";
        Memory.writeInt64(workItemNext, 5, Memory.readInt64(workItemAlt, 5));
        Memory.writeInt64(workItemNext, Memory.readInt64(workItemAlt));
        workItem = workItem + 14;
        Memory.writeUint8(workItem, 0);
        EffectPopAnim.playEffectClip(resolvedEntity, computedMetric, 0);
        if ((Memory.readUint8(workItemExtra, 105)) != 0) {
        Board.attachEffectToEntity(this);
        workItemAux = 1;
        } else {
        workItemAux = 0;
        }
        WeakRef.clear(entityWeakRef);
        return workItemAux;
    }

    spawnImpactEffect(target) {
        let isMatchAlt = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let props = Projectile.getPropertySheet(this);
        result = props;
        workItemNext = props;
        workItemAlt = this;
        shouldJumpFirst = false;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            rtClassNext = GridItem.getStaticClass();
            isMatchNext = target.isInstanceOf(rtClassNext);
            result = isMatchNext;
            workItemAux = ((isMatchNext & 1) != 0) ? target : 0;
            workItemExtra = ((isMatch & 1) != 0) ? target : 0;
            if (this.shouldAffectTarget != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return result;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            workItemAux = 0;
            workItemExtra = 0;
        }
        if (enterBranchSecond || (this.shouldAffectTarget != 0)) {
            localDataSixth = 0;
            localData = 0;
            Memory.fill((localDataSixth + 16), 0, 108, localDataSixth);
            this.populateDamagePayload(localDataSixth);
            if (workItemExtra != 0) {
                isMatchAlt = Zombie.hasCondition(workItemExtra, "bloomingheartdebuff");
                if ((isMatchAlt & 1) != 0) {
                    queryResult = Zombie.getTypeRefPtr(workItemExtra);
                    this.currentHitCount = Memory.readInt32((Memory.readInt64(queryResult, 32)) + 780);
                    Zombie.removeCondition(workItemExtra, "bloomingheartdebuff");
                }
                queryResultNext = Engine.executeHelperVariant176(this);
                computedMetric = (Memory.readFloat32(workItemNext, 640) < (this.currentHitCount + Memory.readFloat32(workItemNext, 648))) ? Memory.readFloat32(workItemNext, 640) : (this.currentHitCount + Memory.readFloat32(workItemNext, 648));
                Zombie.applyCondition(workItemExtra, "bloomingheartdebuff", queryResultNext, Number.MAX_VALUE, computedMetric);
            }
            if (workItemAux != 0) {
                queryResultExtra = BloomingHeartsProjectile.processBloomingHeartsProjectileStepSecondary(workItemAux, 4);
                if ((queryResultExtra & 1) != 0) {
                    queryResultAlt = BloomingHeartsProjectile.processBloomingHeartsProjectileStepTertiary(workItemAux);
                    this.currentHitCount = Memory.readInt32((Memory.readInt64(queryResultAlt, 32)) + 76);
                    BloomingHeartsProjectile.processBloomingHeartsProjectileStep(workItemAux, 4);
                }
                computedMetric = (Memory.readFloat32(workItemNext, 640) < (Memory.readFloat32(this.currentHitCount) + Memory.readFloat32(workItemNext, 648))) ? Memory.readFloat32(workItemNext, 640) : (Memory.readFloat32(this.currentHitCount) + Memory.readFloat32(workItemNext, 648));
                BloomingHeartsProjectile.processLilyPadStepFourth(workItemAux, 4, Number.MAX_VALUE, computedMetric, Memory.readFloat32(workItemNext, 640));
                workItemAlt = this.currentHitCount;
            } else {
                workItemAlt = this.currentHitCount;
            }
            Memory.writeFloat32(localData, (Memory.readFloat32(localData) + (Memory.readFloat32(workItemAlt) * Memory.readFloat32(workItemNext, 644))));
            target.onImpactTarget(localDataSixth, (Memory.readFloat32(localData) + (Memory.readFloat32(workItemAlt) * Memory.readFloat32(workItemNext, 644))), Memory.readFloat32(workItemNext, 644), Memory.readFloat32(localData));
            if (target != 0) {
                workItem = localDataFifth;
                if (workItem != target) {
                    workItemNext = workItem;
                    do {
                        workItemNext = workItemNext - 24;
                        if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemNext;
                    } while (target != workItem);
                    result = localDataExtra;
                } else {
                    result = target;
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
                queryResultAux = Memory.release(result);
                result = queryResultAux;
            }
        }
        return result;
    }

    static processLilyPadStepSecondary(zombie, target, duration) {
        Memory.writeFloat32((zombie.positionZ + (target << 4)) + 12, duration);
        return;
    }

    static processLilyPadStepFourth(zombie, target, duration, targetX) {
        BloomingHeartsProjectile.processLilyPadStepSecondary((zombie + 128), targetX);
        return BloomingHeartsProjectile.processLilyPadStepFifth((zombie + 128), zombie, target, duration, 0.0);
    }

    static processLilyPadStepFifth(zombie, target, context, duration, targetX) {
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = zombie;
        if (fx0 > 0.0) {
            computedMetric = zombie.positionZ;
            workItemAlt = workItem;
            computedMetricNext = Number.MAX_VALUE;
            if (duration != computedMetricNext) {
                timeMgr = TimeManager.getInstance();
                computedMetricNext = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(zombie, 8)) + workItemAlt)) != 0) {
                if (Memory.readFloat32((computedMetric + (workItemAlt << 4)) + 4) >= computedMetricNext) {
                    return result;
                }
            }
            timeMgr = Memory.readInt64(engine.plantTypeDirectory);
            workItemExtra = computedMetric + (workItem << 4);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            Memory.writeInt32(workItemExtra, (BitUtils.toInt32Bits(timeMgr.curTime)));
            Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 4, computedMetricNext);
            Memory.writeUint8(Memory.readInt64(zombie, 80), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 8)) + workItemAlt, 1);
            if (targetX != 0.0) {
                workItemNext = Memory.readInt64(workItemAux, 16);
                if (workItemNext == 0) {
                    allocatedBufferNext = Memory.allocate(104);
                    Memory.fill(allocatedBufferNext, 0, 104);
                    Memory.writeInt64(workItemAux, 16, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBufferNext;
                }
                Memory.writeFloat32((computedMetric + (workItemAlt << 4)) + 8, (workItemNext.entityFlags + targetX));
            }
            return BloomingHeartsProjectile.processPOPANIMEFFECTSGHOSTPEPPER(target, (workItem));
        }
        return result;
    }

    static processBloomingHeartsProjectileStep(zombie, target) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeFloat64((Memory.readInt64(zombie, 160)) + ((target << 32) >> 28), simd_splat_gpr(Number.MAX_VALUE));
        Memory.writeUint8(Memory.readInt64(zombie, 208), 1);
        Memory.writeUint8((Memory.readInt64(zombie, 136)) + target, 0);
        result = zombie;
        if ((Memory.readUint8((Memory.readInt64(result, 136)) + 2)) == 0) {
            localData = 0;
            localDataNext = 0;
            localData = 14;
            queryResult = Engine.executeHelperVariant101((result + 48), computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processBloomingHeartsProjectileStepSecondary(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 136)) + target)) != 0;
        return workItem;
    }

    static processPOPANIMEFFECTSGHOSTPEPPER(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, props = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        result = zombie;
        if (target == 2) {
            localData = 0;
            localDataAlt = 0;
            localDataAux = 0;
            localData = 14;
            localDataNext = StringUtils.packAscii("haunted");
            queryResult = (zombie + 48).handleVirtualGameObjectStepFifth(localData);
            result = queryResult;
            workItem = zombie + 48;
            resolvedEntity = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataAux);
                result = queryResultNext;
            }
            if ((resolvedEntity) == -1) {
                localData = 0;
                localDataAlt = 0;
                localDataAux = 0;
                localData = 14;
                localDataNext = StringUtils.packAscii("haunted");
                queryResultAlt = Engine.executeHelperVariant100(workItem, localData);
                workItem = queryResultAlt;
                allocatedBuffer = Memory.allocate(48);
                localDataAux = allocatedBuffer;
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                Engine.executeHelperVariant468(localData, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                PropsResolver.getEffect_PopAnim(workItem, resolvedEntity);
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant98(workItem, "animation", 2);
                localData = 0;
                localDataAlt = 1106247680;
                workItem.destroyAndFree(zombie, localData, 1);
                props = PropsResolver.getEffect_PopAnim(workItem);
                computedMetric = props.handleVirtualRealObjectStepVariant10(0.5, 0.5);
                result = computedMetric;
            }
        }
        return result;
    }

    static processBloomingHeartsProjectileStepTertiary(zombie) {
        return zombie + 128;
    }

    static processBloomingHeartsProjectileStepFourth(zombie, target) {
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        workItem = zombie;
        resolvedEntity = zombie.renderScale;
        if (workItem.renderScale == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 96);
            Memory.writeInt64(zombie, 88, resolvedEntity);
        }
        let randomRoll = RandomGenerator.nextUint32();
        let computedMetricAlt = Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 4) - Memory.readFloat32(Memory.readInt64(resolvedEntity, 464));
        let computedMetricAux = Memory.readFloat32(Memory.readInt64(resolvedEntity, 464)) + (computedMetricAlt * (((randomRoll ^ (randomRoll >> 18)) * 2.3283064e-10) + 0.0));
        Memory.writeFloat32(target, computedMetricAux);
        resolvedEntity = zombie.renderScale;
        workItemNext = 4022730752;
        workItemAlt = 2636928640;
        workItemAux = 2567483615;
        workItemExtra = 945986875574848801;
        computedMetric = 0.0;
        computedMetricNext = 2.3283064e-10;
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 96);
            Memory.writeInt64(zombie, 88, resolvedEntity);
        }
        let queryResult = RandomGenerator.getGlobal();
        let computedMetricExtra = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemExtra) >> 64;
        let computedMetricFifth = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemExtra) >> 64;
        let computedMetricSixth = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
        let computedMetricSeventh = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSixth & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricSixth & 1)) & workItemAux) ^ computedMetricSeventh) ^ (workItemFifth >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = workItemAlt & ((workItemSixth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemEighth = workItemNext & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricEighth = Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 12) - Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 8);
        let computedMetricNinth = Memory.readFloat32((Memory.readInt64(resolvedEntity, 464)) + 8) + (computedMetricEighth * (((workItemNinth ^ (workItemNinth >> 18)) * computedMetricNext) + computedMetric));
        Memory.writeFloat32(target, 4, computedMetricNinth);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BloomingHeartsProjectile", 376);
        }
    }

}
