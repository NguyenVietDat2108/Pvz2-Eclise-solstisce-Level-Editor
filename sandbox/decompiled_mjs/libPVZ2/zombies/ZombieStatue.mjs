/**
 * ZombieStatue extends Zombie
 * Hierarchy: ZombieStatue -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieStatue extends Zombie {
    constructor() {
        super();
        this.remainingCount = 0;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!ZombieStatue._cachedRtClass) {
            ZombieStatue._cachedRtClass = RtClass.create("ZombieStatue", Zombie.getStaticClass());
            ZombieStatue.registerReflection();
        }
        return ZombieStatue._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getGroundBaselineY() {
        return 0;
    }

    takeDamage() {
        let animRig = 0, queryResult = 0, computedMetric = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfo = 0;
        DamageInfo.initialize(damageInfo);
        localData = localData | 2199023255552;
        super.takeDamage(damageInfo);
        let props = this.getProps();
        workItemNext = props;
        if (this.isStateFlagActive == 0) {
            animRig = Zombie.getAnimRig(this);
            queryResult = ZombieStatue.processBreakableTargetLogic((workItemNext + 568), animRig, this.remainingCount, this.hitpoints, this.maxHitpoints);
            workItemAlt = queryResult;
            if (workItemAlt != this.remainingCount) {
                this.getCachedStringList();
                this.remainingCount = workItemAlt;
            }
        }
        if (this.hitpoints <= 0.0) {
            computedMetric = ((workItemNext.cachedHandleSecondary - workItemNext.cachedHandle) >> 6) - 1;
            this.getCachedStringList(computedMetric);
        }
        if (this != 0) {
            workItem = localDataFifth;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataExtra;
            } else {
                result = this;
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
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    onSpawned() {
        super.onSpawned();
        this.enterState("ZS_Idle");
        this.canBeStunnedByEmp(0, Number.MAX_VALUE);
        return Zombie.refreshRowAttachment(this, 1);
    }

    onConditionApplied(conditionType) {
        let result = 0;
        result = this;
        if (conditionType == 57) {
            return Zombie.removeCondition();
        }
        return result;
    }

    canDropArmNow() {
        return 0;
    }

    canShrinkToDeath() {
        return 0;
    }

    canTargetBoardEntity() {
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieStatue", 1104);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieStatueProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getCachedStringList(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false;
        let board = 0, rtClass = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        let props = this.getProps();
        result = props;
        workItem = props.BreakEffect;
        workItemAlt = target;
        shouldJumpStep10 = false;
        if (((result.BreakEffect) & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                return result;
            }
        }
        enterBranchStep11 = Boolean(shouldJumpStep10);
        if (!enterBranchStep11) {
            shouldJumpFirst = false;
            enterBranchSecond = false;
            enterBranchThird = false;
            shouldJumpStep9 = false;
        }
        while (enterBranchStep11 || true) {
            enterBranchStep12 = Boolean(enterBranchStep11);
            if (!enterBranchStep12) {
                shouldJumpEighth = false;
            }
            while (enterBranchStep12 || (enterBranchThird || true)) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                if (!enterBranchStep13) {
                    enterBranchFourth = Boolean(enterBranchThird);
                    shouldJumpSeventh = false;
                }
                if (enterBranchStep13 || (enterBranchFourth || (enterBranchSecond || (Memory.readInt64(result, 608) != 0)))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    if (!enterBranchStep14) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        shouldJumpSixth = false;
                        if (!enterBranchFifth) {
                            if (enterBranchSecond) {
                                shouldJumpSixth = true;
                            }
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                    if (enterBranchStep14 || (!shouldJumpSeventh)) {
                        if (!enterBranchFifth) {
                            board = Board.getCurrent(result);
                        }
                        if (!enterBranchFifth) {
                            rtClass = Effect_PopAnim.getStaticClass();
                        }
                        if (!enterBranchFifth) {
                            queryResultNext = Board.spawnEffectPopAnim(board, rtClass);
                        }
                        if (!enterBranchFifth) {
                            workItemNext = queryResultNext;
                        }
                        if (!enterBranchFifth) {
                            resolvedEntity = result + 600;
                        }
                        if (!enterBranchFifth) {
                            if (((Memory.atomicLoad(ZombieStatue.staticDescriptorPrimary)) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                        }
                        if (enterBranchFifth || (!shouldJumpFirst)) {
                            enterBranchThird = false;
                            enterBranchSecond = false;
                            Engine.invokeIsValidHelperVariant2(resolvedEntity, entityWeakRef);
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            WeakRef.clear(entityWeakRef);
                            EffectPopAnim.attachRig(workItemNext, resolvedEntity, 0);
                            Memory.writeFloat32(localDataAlt, (0.0 + this.positionX));
                            Memory.writeFloat32(localDataAux, (Memory.readFloat32(ZombieStatue.staticDescriptorSecondary + 0) + this.positionY));
                            EffectPopAnim.setPosition3D(workItemNext, localDataAlt, -1, simd_pack_f32x2((0.0 + this.positionX), (Memory.readFloat32(ZombieStatue.staticDescriptorSecondary + 0) + this.positionY)), simd_pack_f32x2(0.0, Memory.readFloat32(ZombieStatue.staticDescriptorSecondary + 0)));
                            EffectPopAnim.setCentered(workItemNext, 1);
                            queryResult = this.isTargetableOnBoard();
                            Memory.writeInt32(workItemNext, 28, (queryResult + 1));
                            if ((workItemAlt) >= 1) {
                                Engine.executeHelperVariant155("%d", ((workItemAlt) + 1), entityWeakRef);
                                Engine.executeHelperVariant27("animation", (((entityWeakRef & 1) == 0) ? (entityWeakRef | 1) : localDataNext), (((entityWeakRef & 1) == 0) ? (entityWeakRef >> 1) : localData));
                            }
                            queryResultAlt = EffectPopAnim.playEffectClip(workItemNext, "animation", 0);
                            result = queryResultAlt;
                        }
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                if (!shouldJumpFirst) {
                    return result;
                }
                queryResultAux = NativeRuntime.StaticInitGuard.acquire(ZombieStatue.staticDescriptorPrimary);
                if (queryResultAux == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            Memory.writeInt32(ZombieStatue.staticDescriptorSecondary, 3248488448);
            NativeRuntime.StaticInitGuard.release(ZombieStatue.staticDescriptorPrimary);
            enterBranchThird = true; continue;
            break;
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieStatueProps", 624);
        }
    }

    static processBreakableTargetLogic(zombie, target, context, duration, targetX) {
        let workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        result = zombie;
        workItem = context;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
        workItemAux = Memory.readInt64(zombie, 8);
        computedMetric = duration;
        computedMetricNext = targetX;
        if ((Memory.readInt64(result, 16) - Memory.readInt64(result, 8)) != 0) {
            if ((workItemFifth & 4) == 0) {
                workItemAlt = (workItemAlt >> 6) - 1;
                if (workItemAlt == 0) {
                    workItemExtra = 0;
                    if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                    if ((workItemExtra) == (workItem)) return (workItemExtra);
                    ZombieStatue.processBreakableTargetLogicSecondary(result, (workItemExtra), workItemNext);
                    return workItemExtra;
                }
                workItemAux = workItemAux + 8;
                workItemExtra = 0;
                computedMetric = computedMetric / computedMetricNext;
                do {
                    if (Memory.readFloat32(workItemAux) <= computedMetric) {
                        if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                        if ((workItemExtra) == (workItem)) return (workItemExtra);
                        ZombieStatue.processBreakableTargetLogicSecondary(result, (workItemExtra), workItemNext);
                        return workItemExtra;
                    }
                    workItemAux = workItemAux + 64;
                    workItemExtra = workItemExtra + 1;
                } while (workItemAlt > workItemExtra);
                if (((workItemExtra) & BitUtils.bitMask(31)) != 0) return (workItemExtra);
                if ((workItemExtra) == (workItem)) return (workItemExtra);
                ZombieStatue.processBreakableTargetLogicSecondary(result, (workItemExtra), workItemNext);
                return workItemExtra;
            }
        }
        return -1;
    }

    static processBreakableTargetLogicSecondary(zombie, target, context) {
        let queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = zombie;
        workItem = target;
        shouldJumpFifth = false;
        shouldJumpStep42 = false;
        stepGuard: {
            shouldJumpEighth = false;
            shouldJumpStep12 = false;
            shouldJumpStep17 = false;
            shouldJumpStep23 = false;
            enterBranchStep25 = false;
            shouldJumpStep41 = false;
            while (true) {
                shouldJumpStep40 = false;
                enterBranchStep46 = false;
                enterBranchStep54 = false;
                while (true) {
                    while (enterBranchStep54 || true) {
                        enterBranchStep55 = Boolean(enterBranchStep54);
                        if (enterBranchStep55 || (enterBranchStep46 || (enterBranchStep25 || (context != 0)))) {
                            enterBranchStep56 = Boolean(enterBranchStep55);
                            if (!enterBranchStep56) {
                                enterBranchStep47 = Boolean(enterBranchStep46);
                                if (!enterBranchStep47) {
                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                    if (!enterBranchStep26) {
                                        workItemNext = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
                                        workItemAux = Memory.readInt64(zombie, 8);
                                        shouldJumpSeventh = false;
                                        shouldJumpStep11 = false;
                                        shouldJumpStep16 = false;
                                        shouldJumpStep22 = false;
                                    }
                                    shouldJumpStep39 = false;
                                }
                            }
                            if (enterBranchStep56 || (enterBranchStep47 || (enterBranchStep26 || (workItemNext != 0)))) {
                                enterBranchStep57 = Boolean(enterBranchStep56);
                                if (!enterBranchStep57) {
                                    enterBranchStep48 = Boolean(enterBranchStep47);
                                    if (!enterBranchStep48) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            localData = workItemNext >> 6;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemSeventh = 0;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemEighth = workItem;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            workItemNinth = localDataNext | 1;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpSixth = false;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpStep10 = false;
                                        }
                                    }
                                    if (!enterBranchStep48) {
                                        if (!enterBranchStep27) {
                                            shouldJumpStep15 = false;
                                        }
                                    }
                                }
                                if (enterBranchStep57 || (!enterBranchStep48)) {
                                    enterBranchStep58 = Boolean(enterBranchStep57);
                                    if (enterBranchStep58 || (!enterBranchStep27)) {
                                        enterBranchStep59 = Boolean(enterBranchStep58);
                                        if (enterBranchStep59 || (0 == workItemEighth)) {
                                            enterBranchStep54 = false;
                                            workItem = (workItemAux + (workItemEighth << 6)) + 16;
                                            workItemNext = workItemAux + (workItemEighth << 6);
                                            workItemAlt = Memory.readUint8((workItemAux + (workItemEighth << 6)) + 16);
                                            if (((Memory.readUint8(workItem)) & 1) != 0) {
                                                shouldJumpStep15 = true;
                                            }
                                            if (!shouldJumpStep15) {
                                                if ((workItemAlt >> 1) != 0) {
                                                    shouldJumpStep10 = true;
                                                }
                                                if (!shouldJumpStep10) {
                                                    shouldJumpSixth = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep48) {
                                    if (!enterBranchStep27) {
                                        if (shouldJumpStep15) {
                                            shouldJumpStep16 = true;
                                        }
                                    }
                                }
                                if (!enterBranchStep48) {
                                    if (!enterBranchStep27) {
                                        shouldJumpStep21 = false;
                                    }
                                }
                                if (!enterBranchStep48) {
                                    shouldJumpStep38 = false;
                                }
                                if (enterBranchStep48 || (enterBranchStep27 || (!shouldJumpStep16))) {
                                    enterBranchStep49 = Boolean(enterBranchStep48);
                                    if (!enterBranchStep49) {
                                        enterBranchStep28 = Boolean(enterBranchStep27);
                                        if (!enterBranchStep28) {
                                            if (shouldJumpStep10) {
                                                shouldJumpStep11 = true;
                                            }
                                            shouldJumpStep20 = false;
                                        }
                                        shouldJumpStep37 = false;
                                    }
                                    if (enterBranchStep49 || (enterBranchStep28 || (!shouldJumpStep11))) {
                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                        if (!enterBranchStep50) {
                                            enterBranchStep29 = Boolean(enterBranchStep28);
                                            if (!enterBranchStep29) {
                                                if (shouldJumpSixth) {
                                                    shouldJumpSeventh = true;
                                                }
                                                shouldJumpStep19 = false;
                                            }
                                            shouldJumpStep36 = false;
                                        }
                                        if (enterBranchStep50 || (enterBranchStep29 || (!shouldJumpSeventh))) {
                                            if (!enterBranchStep50) {
                                                skipSectionStep30 = Boolean(enterBranchStep29);
                                            }
                                            enterBranchStep46 = false;
                                            if (!skipSectionStep30) {
                                                workItemNext = Memory.readInt64(((workItemAux + (workItemSeventh << 6)) + 48) - 8);
                                            }
                                            if (!skipSectionStep30) {
                                                workItemSixth = (workItemAux + (workItemSeventh << 6)) + 48;
                                            }
                                            shouldJumpStep35 = false;
                                            if (!skipSectionStep30) {
                                                shouldJumpStep34 = false;
                                                if (workItemNext != Memory.readInt64(workItemSixth)) {
                                                    localDataExtra = workItemNext;
                                                    shouldJumpStep33 = false;
                                                    do {
                                                        localDataAlt = 0;
                                                        localDataAux = 0;
                                                        localDataNext = 0;
                                                        shouldJumpStep32 = false;
                                                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                                                            localDataAux = Memory.readInt64(workItemNext, 16);
                                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemNext));
                                                        } else {
                                                            workItemAux = Memory.readInt64(workItemNext, 8);
                                                            if (workItemAux >= -16) break stepGuard;
                                                            workItemExtra = Memory.readInt64(workItemNext, 16);
                                                            shouldJumpStep31 = false;
                                                            if (workItemAux < 23) {
                                                                localDataNext = workItemAux << 1;
                                                                workItemFifth = workItemNinth;
                                                                if (workItemAux != 0) {
                                                                    shouldJumpStep31 = true;
                                                                }
                                                            } else {
                                                                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                                                localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                                                                workItemFifth = allocatedBuffer;
                                                                Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                                            }
                                                            if (shouldJumpStep31) {
                                                                shouldJumpStep32 = true;
                                                            }
                                                            if (!shouldJumpStep32) {
                                                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                                                            }
                                                        }
                                                        if (shouldJumpStep32) {
                                                            shouldJumpStep33 = true;
                                                            break;
                                                        }
                                                        queryResultAux = PopAnimRig.setLayerVisible(context, localDataNext, 0);
                                                        result = queryResultAux;
                                                        if ((localDataNext & 1) != 0) {
                                                            queryResult = Memory.release(localDataAux);
                                                            result = queryResult;
                                                        }
                                                        localDataExtra = localDataExtra + 24;
                                                        workItemNext = localDataExtra + 24;
                                                    } while (workItemNext != Memory.readInt64(workItemSixth));
                                                    if (shouldJumpStep33) {
                                                        shouldJumpStep34 = true;
                                                    }
                                                }
                                                if (shouldJumpStep34) {
                                                    shouldJumpStep35 = true;
                                                }
                                            }
                                            if (shouldJumpStep35) {
                                                shouldJumpStep36 = true;
                                            }
                                            if (!shouldJumpStep36) {
                                                skipSectionStep30 = false;
                                                enterBranchStep25 = false;
                                                workItemSeventh = workItemSeventh + 1;
                                                if (localData > workItemSeventh) {
                                                    shouldJumpStep19 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep36) {
                                            shouldJumpStep37 = true;
                                        }
                                        if (!shouldJumpStep37) {
                                            if (shouldJumpStep19) {
                                                shouldJumpStep20 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep37) {
                                        shouldJumpStep38 = true;
                                    }
                                    if (!shouldJumpStep38) {
                                        if (shouldJumpStep20) {
                                            shouldJumpStep21 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep38) {
                                    shouldJumpStep39 = true;
                                }
                                if (!shouldJumpStep39) {
                                    if (shouldJumpStep21) {
                                        shouldJumpStep22 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep39) {
                                shouldJumpStep40 = true;
                            }
                            if (!shouldJumpStep40) {
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                }
                                if (!shouldJumpStep23) {
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                    if (!shouldJumpStep17) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        if (!shouldJumpStep12) {
                                            if (shouldJumpSeventh) {
                                                shouldJumpEighth = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                            break;
                        }
                        if (!shouldJumpStep23) {
                            skipSectionStep18 = Boolean(shouldJumpStep17);
                            if (!skipSectionStep18) {
                                enterBranchStep13 = Boolean(shouldJumpStep12);
                            }
                            if (!skipSectionStep18) {
                                if (!enterBranchStep13) {
                                    skipSectionStep9 = Boolean(shouldJumpEighth);
                                }
                            }
                            if (!skipSectionStep18) {
                                if (!enterBranchStep13) {
                                    if (!skipSectionStep9) {
                                        return result;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep18) {
                            if (!enterBranchStep13) {
                                if (!skipSectionStep9) {
                                    workItemAux = Memory.readInt64(zombie, 8);
                                }
                            }
                        }
                        shouldJumpStep45 = false;
                        if (!skipSectionStep18) {
                            shouldJumpStep44 = false;
                            if (!enterBranchStep13) {
                                shouldJumpStep43 = false;
                                if (!skipSectionStep9) {
                                    if (workItemSeventh != workItemEighth) {
                                        shouldJumpStep43 = true;
                                    }
                                }
                                if (shouldJumpStep43) {
                                    shouldJumpStep44 = true;
                                }
                            }
                            if (shouldJumpStep44) {
                                shouldJumpStep45 = true;
                            }
                        }
                        if (shouldJumpStep45) {
                            enterBranchStep46 = true;
                            continue;
                        }
                        break;
                    }
                    shouldJumpStep53 = false;
                    if (!skipSectionStep18) {
                        shouldJumpStep52 = false;
                        if (!enterBranchStep13) {
                            shouldJumpStep51 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep51 = true;
                            }
                            if (shouldJumpStep51) {
                                shouldJumpStep52 = true;
                            }
                        }
                        if (shouldJumpStep52) {
                            shouldJumpStep53 = true;
                        }
                    }
                    if (shouldJumpStep53) {
                        enterBranchStep54 = true;
                        continue;
                    }
                    break;
                }
                skipSectionStep18 = false;
                if (enterBranchStep13 || (!skipSectionStep9)) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    if (enterBranchStep14 || (workItemNext.positionX != 0)) {
                        localDataFifth = 0;
                        localDataSixth = 0;
                        context.setPosition(workItem, 0, 0, localDataFifth);
                        result = localDataFifth;
                        if (result != 0) {
                            localDataSixth = result;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                    }
                }
                skipSectionStep9 = false;
                workItemNext = Memory.readInt64(((workItemAux + (workItemEighth << 6)) + 48) - 8);
                workItemSixth = (workItemAux + (workItemEighth << 6)) + 48;
                shouldJumpFourth = false;
                if (workItemNext != Memory.readInt64(workItemSixth)) {
                    localDataExtra = workItemNext;
                    shouldJumpThird = false;
                    do {
                        localDataAlt = 0;
                        localDataAux = 0;
                        localDataNext = 0;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                            localDataAux = Memory.readInt64(workItemNext, 16);
                            Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemNext));
                        } else {
                            workItemAux = Memory.readInt64(workItemNext, 8);
                            if (workItemAux >= -16) break stepGuard;
                            workItemExtra = Memory.readInt64(workItemNext, 16);
                            shouldJumpFirst = false;
                            if (workItemAux < 23) {
                                localDataNext = workItemAux << 1;
                                workItemFifth = workItemNinth;
                                if (workItemAux != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                                workItemFifth = allocatedBufferNext;
                                Memory.copy(workItemFifth, workItemExtra, workItemAux);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                            break;
                        }
                        queryResultExtra = PopAnimRig.setLayerVisible(context, localDataNext, 1);
                        result = queryResultExtra;
                        if ((localDataNext & 1) != 0) {
                            queryResultAlt = Memory.release(localDataAux);
                            result = queryResultAlt;
                        }
                        localDataExtra = localDataExtra + 24;
                        workItemNext = localDataExtra + 24;
                    } while (workItemNext != Memory.readInt64(workItemSixth));
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpStep24 = false;
                if (!shouldJumpFifth) {
                    shouldJumpStep24 = true;
                }
                if (shouldJumpStep24) {
                    enterBranchStep25 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep41) {
                shouldJumpStep42 = true;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

}
