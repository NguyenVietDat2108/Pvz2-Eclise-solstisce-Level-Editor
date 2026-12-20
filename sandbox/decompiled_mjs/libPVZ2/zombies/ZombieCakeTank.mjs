/**
 * ZombieCakeTank extends ZombieGeneralBase
 * Hierarchy: ZombieCakeTank -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieCakeTank extends ZombieGeneralBase {
    constructor() {
        super();
        this.lastDamageStep = null;
        this.healthDirty = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieWithActions.ClassDescriptor;
        this.secondaryInterface = ZombieWithActions.ClassDescriptor + 1752;
        workItem = this.actionQueue;
        if (workItem != 0) {
            entityWeakRef = this.activeActionsEnd;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.actionQueue;
                this.activeActionsEnd = workItem;
                Memory.release(result);
                WeakRef.clear(this.currentAction);
                WeakRef.clear(this.lastAction);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.activeActionsEnd = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.currentAction);
        WeakRef.clear(this.lastAction);
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let shouldJumpFirst = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        if (this.healthDirty != 0) {
            if ((this.currentPhase & 4294967294) != 6) {
                queryResult = this.getZombieCakeTankProps();
                workItem = ((Memory.readInt64(queryResult, 616) - Memory.readInt64(queryResult, 608)) >> 4) - 1;
                workItemAux = workItem;
                workItemFifth = Memory.readInt64(queryResult, 616) - Memory.readInt64(queryResult, 608);
                workItemSixth = Memory.readInt64(queryResult, 608);
                computedMetricNext = this.hitpoints;
                computedMetricAlt = this.maxHitpoints;
                if (((workItemFifth >> 4) - 1) >= 0) {
                    workItemExtra = 0;
                    workItemNext = workItemFifth;
                    workItemFifth = (workItemFifth << 28) >> 32;
                    workItemAlt = workItemSixth;
                    workItemSixth = ((workItemNext << 28) >> 32) + 1;
                    workItemSeventh = (workItemAlt + ((workItemNext << 28) >> 28)) - 16;
                    computedMetric = computedMetricNext / computedMetricAlt;
                    do {
                        shouldJumpFirst = false;
                        if (Memory.readFloat32(workItemSeventh) < computedMetric) {
                            workItemExtra = workItemExtra - 1;
                            workItemSeventh = workItemSeventh - 16;
                            if ((workItemSixth + workItemExtra) >= 2) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                workItemAux = (workItemAux) + (workItemExtra);
                                workItemExtra = this.lastDamageStep;
                                if ((workItemAux) > workItemExtra) {
                                    this.processCakeTankLogicEighth((workItemExtra) + 1);
                                    this.lastDamageStep = (workItemExtra) + 1;
                                }
                                this.healthDirty = 0;
                                this.processCakeTankLogicFourth();
                                return super.update();
                            }
                        }
                    } while (shouldJumpFirst);
                    workItemAux = ((workItemFifth) + (workItemExtra)) - 1;
                }
                workItemExtra = this.lastDamageStep;
                if ((workItemAux) > workItemExtra) {
                    this.processCakeTankLogicEighth((workItemExtra) + 1);
                    this.lastDamageStep = (workItemExtra) + 1;
                }
                this.healthDirty = 0;
            }
        }
        this.processCakeTankLogicFourth();
        return super.update();
    }

    canDropArmNow() {
        return 0;
    }

    canShrinkToDeath() {
        return 0;
    }

    onShrunk() {
        return 0;
    }

    getFlickAndKnockbackFlags() {
        return 1;
    }

    setupFromProperties() {
        super.setupFromProperties();
        return this.processCakeTankLogicSeventh();
    }

    onKilledByDamage() {
        let result = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) == 0) {
            this.healthDirty = 1;
        }
        return result;
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    }

    onActionCompleted() {
        let result = 0;
        result = this;
        if (result.currentPhase == 6) {
            return ZombieCakeTank.processCakeTankLogicFifth(result, (result + 888));
        }
        return result;
    }

    static processCakeTankLogic(zombie, target, context) {
        let computedMetricNext = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        workItem = context;
        workItemFifth = Memory.readInt64(target);
        workItemSixth = Memory.readInt64(target, 8);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemFifth != workItemSixth) {
                workItemNext = (workItem) & 1;
                workItemSeventh = computedMetric | 1;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemFifth, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemFifth));
                    } else {
                        workItemAlt = Memory.readInt64(workItemFifth, 8);
                        if (workItemAlt >= -16) break stepGuard;
                        workItemAux = Memory.readInt64(workItemFifth, 16);
                        shouldJumpFirst = false;
                        if (workItemAlt < 23) {
                            localData = workItemAlt << 1;
                            workItemExtra = workItemSeventh;
                            if (workItemAlt != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                            localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                            workItemExtra = allocatedBuffer;
                            Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    computedMetricNext = Engine.executeHelperVariant183(Memory.readInt64((zombie.positionZ) + 96), computedMetric, (workItemNext));
                    result = computedMetricNext;
                    if ((localData & 1) != 0) {
                        queryResult = Memory.release(localDataNext);
                        result = queryResult;
                    }
                    workItemFifth = workItemFifth + 24;
                } while (workItemSixth != workItemFifth);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processCakeTankLogicSecondary(zombie, target, duration) {
        let workItemSeventh = 0;
        let workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 12297829382473034411;
        workItem = Memory.readInt64(target);
        workItemNext = Memory.readInt64(target, 8);
        computedMetric = ((Memory.readInt64(target, 8) - Memory.readInt64(target)) >> 3) * 12297829382473034411;
        workItemAlt = 12297829382473034411;
        workItemAux = duration / (1.0 / (computedMetricNext + -1.0));
        if (workItemNext != workItem) {
            workItemSeventh = (((computedMetric) - 1) > (workItemAux)) ? (workItemAux) : ((computedMetric) - 1);
            workItemExtra = 0;
            workItemFifth = 0;
            workItemSixth = ((workItemAux) > 0) ? workItemSeventh : 0;
            do {
                if (workItemSixth != workItemFifth) {
                    ZombieCakeTank.processCakeTankLogic(zombie, (workItem + workItemExtra), 0);
                    workItem = Memory.readInt64(target);
                    workItemNext = Memory.readInt64(target, 8);
                }
                workItemExtra = workItemExtra + 24;
                workItemFifth = workItemFifth + 1;
            } while ((((workItemNext - workItem) >> 3) * workItemAlt) > workItemFifth);
        }
        return ZombieCakeTank.processCakeTankLogic(zombie, (workItem + (workItemAux * 24)), 1);
    }

    static processCakeTankLogicTertiary(zombie, target, context) {
        let computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = Memory.readInt64(target);
        workItemNext = Memory.readInt64(target, 8);
        workItemAlt = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemAux = context;
        if (workItemNext != workItem) {
            computedMetric = ((((workItemAlt >> 3) * 2863311531) - 1) > (workItemAux)) ? (workItemAux) : (((workItemAlt >> 3) * 2863311531) - 1);
            workItemExtra = 0;
            workItemFifth = 0;
            workItemSixth = ((workItemAux) > 0) ? computedMetric : 0;
            workItemSeventh = 12297829382473034411;
            do {
                if (workItemSixth != workItemFifth) {
                    ZombieCakeTank.processCakeTankLogic(zombie, (workItem + workItemExtra), 0);
                    workItem = Memory.readInt64(target);
                    workItemNext = Memory.readInt64(target, 8);
                }
                workItemExtra = workItemExtra + 24;
                workItemFifth = workItemFifth + 1;
            } while ((((workItemNext - workItem) >> 3) * workItemSeventh) > workItemFifth);
        }
        return ZombieCakeTank.processCakeTankLogic(zombie, (workItem + (workItemAux * 24)), 1);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralCollide", 608);
        }
    }

    static processCakeTankLogicFourth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, skipSectionFifth = false, shouldJumpSixth = false, enterBranchSeventh = false;
        let eatTarget = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let computedMetric = zombie.handleVirtualGeneralBaseLogic();
        result = computedMetric;
        workItemAlt = zombie;
        stepGuard: {
            if ((result & 1) != 0) {
                eatTarget = zombie.findTargetInAttackRect();
                result = eatTarget;
                workItemNext = eatTarget;
                if (result != 0) {
                    if (((workItemNext.entityFlags) & 1) != 0) break stepGuard;
                }
            }
            return result;
        }
        let props = ZombieCakeTank.getProps(zombie);
        let rtClass = PlantGroup.getStaticClass();
        let isMatch = workItemNext.isInstanceOf(rtClass);
        let rtClassNext = Zombie.getStaticClass();
        let isMatchNext = workItemNext.isInstanceOf(rtClassNext);
        result = ((isMatchNext & 1) != 0) ? workItemNext : 0;
        workItemAux = props;
        if ((isMatch & 1) != 0) {
            workItem = Memory.readInt32(workItemAux, 600);
            if (workItem == 2) {
                queryResultNext = ZombieCakeTank.processSpeakerLogicSecondary(workItemNext, 512, 0);
                return queryResultNext;
            }
            if ((workItem) != 1) return result;
            queryResultAlt = ZombieCakeTank.processZombossDinoLaserLogicNinth(workItemNext, zombie);
            return queryResultAlt;
        }
        stepGuardSecond: {
            shouldJumpFirst = false;
            shouldJumpSixth = false;
            if (result != 0) {
                workItem = Memory.readInt32(workItemAux, 604);
                if (workItem == 2) {
                    queryResult = ZombieCakeTank.processStateTransition();
                    return queryResult;
                }
                if ((workItem) != 1) return result;
                localData = 1.0;
                Memory.fill((localDataSixth + 16), 0, 108);
                workItemNext.takeSplashDamage(localDataSixth);
                if (workItemNext == 0) break stepGuardSecond;
                workItem = localDataFifth;
                if (workItem == workItemNext) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    workItemAlt = workItem;
                    do {
                        workItemAlt = workItemAlt - 24;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemAlt;
                    } while (workItemNext != workItem);
                    result = localDataExtra;
                    shouldJumpFirst = true;
                }
            }
            enterBranchSeventh = Boolean(shouldJumpSixth);
            if (!enterBranchSeventh) {
                enterBranchThird = Boolean(shouldJumpFirst);
                if (!enterBranchThird) {
                    localData = 1.0;
                    Memory.fill((localDataSixth + 24), 0, 100);
                    workItemNext.takeSplashDamage(localDataSixth);
                }
            }
            if (enterBranchSeventh || (enterBranchThird || (workItemNext != 0))) {
                if (!enterBranchSeventh) {
                    skipSectionFifth = Boolean(enterBranchThird);
                    if (!skipSectionFifth) {
                        workItem = localDataFifth;
                    }
                    if (!skipSectionFifth) {
                        shouldJumpSecond = false;
                    }
                    if (!skipSectionFifth) {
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
                            shouldJumpSecond = true;
                        }
                    }
                    if (!skipSectionFifth) {
                        skipSectionFourth = Boolean(shouldJumpSecond);
                    }
                }
                if (!skipSectionFifth) {
                    if (!skipSectionFourth) {
                        result = workItemNext;
                    }
                }
                if (!skipSectionFifth) {
                    skipSectionFourth = false;
                }
                skipSectionFifth = false;
                Memory.release(result);
            }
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
        if (result == 0) return result;
        let queryResultAux = Memory.release(result);
        return queryResultAux;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieGeneralProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processCakeTankLogicFifth(zombie) {
        let allocatedBuffer = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        ZombieCakeTank.processCakeTankLogicNinth(zombie);
        Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 529408));
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        workItem = Memory.readInt64(ZombieCakeTank.staticDescriptorPrimary + 8) - Memory.readInt64(ZombieCakeTank.staticDescriptorPrimary);
        workItemNext = Memory.readInt64(ZombieCakeTank.staticDescriptorPrimary);
        stepGuard: {
            if (workItem != 0) {
                workItemAux = workItem >> 2;
                if ((workItemAux >> 62) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItem);
                localDataNext = allocatedBuffer + (workItemAux << 2);
                workItemAlt = allocatedBuffer;
                if (workItem >= 1) {
                    Memory.copy(workItemAlt, workItemNext, workItem);
                    localDataAlt = workItemAlt + workItem;
                }
            }
            ZombieCakeTank.processTeleportLogicSecondary(zombie, computedMetric);
            result = localData;
            if (result != 0) {
                localDataAlt = result;
                queryResult = Memory.release(result);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processCakeTankLogicSixth(zombie, target, context, duration) {
        let computedMetricSixth = 0, queryResult = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricNext = 0, workItemExtra = 0, computedMetricAlt = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0;
        let computedMetricAux = zombie.canBeStunnedByEmp();
        let computedMetricExtra = zombie.isFriendlyZomboid();
        let computedMetricFifth = ((Memory.readInt64(computedMetricAux, 8) - Memory.readInt64(computedMetricAux)) >> 3) * 12297829382473034411;
        result = computedMetricExtra;
        workItem = computedMetricFifth;
        workItemNext = context;
        workItemAlt = computedMetricAux;
        workItemAux = computedMetricExtra;
        computedMetricNext = target;
        if (workItem >= 1) {
            localData = workItem;
            workItemExtra = computedMetricNext;
            workItemFifth = 0;
            workItemSixth = workItem & 4294967295;
            workItemSeventh = 24;
            do {
                if (workItemFifth != workItemExtra) {
                    computedMetricNext = Memory.readInt64(Memory.readInt64(workItemAux) + (workItemFifth * workItemSeventh));
                    computedMetricAlt = Memory.readInt64((Memory.readInt64(workItemAux) + (workItemFifth * workItemSeventh)) + 8);
                    if (computedMetricNext != computedMetricAlt) {
                        do {
                            ZombieCakeTank.processCakeTankLogic(zombie, computedMetricNext, 0);
                            computedMetricNext = computedMetricNext + 24;
                        } while (computedMetricAlt != computedMetricNext);
                    }
                }
                computedMetricSixth = ZombieCakeTank.processCakeTankLogic(zombie, (Memory.readInt64(workItemAlt) + (workItemFifth * workItemSeventh)), (workItemFifth == workItemExtra));
                result = computedMetricSixth;
                workItemFifth = workItemFifth + 1;
            } while (workItemFifth != workItemSixth);
            workItem = localData;
            if (workItem >= 1) {
                computedMetricNext = 0;
                computedMetricAlt = workItem & 4294967295;
                workItemFifth = 24;
                workItemSixth = workItemExtra;
                do {
                    if (workItemSixth == 0) {
                        result = zombie;
                        computedMetric = Memory.readInt64(workItemAux) + (workItemExtra * workItemFifth);
                        if ((workItemNext) != -1) {
                            ZombieCakeTank.processCakeTankLogicTertiary(result, computedMetric, (workItemNext));
                        } else {
                            ZombieCakeTank.processCakeTankLogicSecondary(duration);
                        }
                    }
                    queryResult = ZombieCakeTank.processCakeTankLogic(zombie, (Memory.readInt64(workItemAlt) + computedMetricNext), (workItemSixth == 0));
                    result = queryResult;
                    computedMetricNext = computedMetricNext + 24;
                    computedMetricAlt = computedMetricAlt - 1;
                    workItemSixth = workItemSixth - 1;
                } while (computedMetricAlt != 0);
            }
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCakeTank.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCakeTank.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCakeTank.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1136, rtClassNext);
                rtClassAlt = ZombieWithActionsProps.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGeneralProps", rtClassAlt, ZombieGeneralProps.createInstance);
                ZombieCakeTank.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1136);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCakeTankProps", workItem, ZombieCakeTankProps.createInstance);
            ZombieCakeTank.registerReflectionVariant2();
            result = Memory.readInt64(ZombieCakeTank.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GeneralDamageStep", 16);
        }
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieCakeTank.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieCakeTank.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieCakeTank.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1144, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGeneralBase", rtClassAlt, ZombieGeneralBase.createInstance);
                ZombieGeneralBase.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1144);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieCakeTank", workItem, ZombieCakeTank.createInstance);
            ZombieCakeTank.registerReflectionVariant3();
            result = Memory.readInt64(ZombieCakeTank.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCakeTank", 1176);
        }
    }

    processCakeTankLogicSeventh() {
        let props = 0, animRig = 0;
        let shouldJumpFirst = false;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        this.onCakeTankHookSecondary(1);
        let queryResult = this.getZombieCakeTankProps();
        let workItemSeventh = ((Memory.readInt64(queryResult, 616) - Memory.readInt64(queryResult, 608)) >> 4) - 1;
        workItemAlt = workItemSeventh;
        workItemExtra = Memory.readInt64(queryResult, 616) - Memory.readInt64(queryResult, 608);
        workItemFifth = Memory.readInt64(queryResult, 608);
        computedMetricNext = this.hitpoints;
        computedMetricAlt = this.maxHitpoints;
        if (((workItemExtra >> 4) - 1) >= 0) {
            workItemAux = 0;
            workItem = workItemExtra;
            workItemExtra = (workItemExtra << 28) >> 32;
            workItemNext = workItemFifth;
            workItemFifth = ((workItem << 28) >> 32) + 1;
            workItemSixth = (workItemNext + ((workItem << 28) >> 28)) - 16;
            computedMetric = computedMetricNext / computedMetricAlt;
            do {
                shouldJumpFirst = false;
                if (Memory.readFloat32(workItemSixth) < computedMetric) {
                    workItemAux = workItemAux - 1;
                    workItemSixth = workItemSixth - 16;
                    if ((workItemFifth + workItemAux) >= 2) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        workItemAlt = (workItemAlt) + (workItemAux);
                        this.lastDamageStep = workItemAlt;
                        this.processCakeTankLogicEighth();
                        this.damageStateOverride = this.lastDamageStep;
                        props = this.getProps((this.hitpoints / this.maxHitpoints), 1.0);
                        animRig = Zombie.getAnimRig(this);
                        return ZombieCakeTank.processCakeTankLogicSixth(animRig, props.GeneralPhase, this.damageStateOverride, (1.0 - (this.hitpoints / this.maxHitpoints)));
                    }
                }
            } while (shouldJumpFirst);
            workItemAlt = ((workItemExtra) + (workItemAux)) - 1;
        }
        this.lastDamageStep = workItemAlt;
        this.processCakeTankLogicEighth();
        this.damageStateOverride = this.lastDamageStep;
        props = this.getProps((this.hitpoints / this.maxHitpoints), 1.0);
        animRig = Zombie.getAnimRig(this);
        return ZombieCakeTank.processCakeTankLogicSixth(animRig, props.GeneralPhase, this.damageStateOverride, (1.0 - (this.hitpoints / this.maxHitpoints)));
    }

    processCakeTankLogicEighth(target) {
        let queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = this.getZombieCakeTankProps();
        let computedMetric = Memory.readFloat32(Memory.readInt64(queryResult, 608) + (target << 4));
        let workItemNext = (Memory.readInt64(queryResult, 608) + (target << 4)) + 8;
        this.onCakeTankHook((this.maxHitpoints * computedMetric), computedMetric);
        this.damageStateOverride = target;
        let props = this.getProps((this.hitpoints / this.maxHitpoints), 1.0);
        let animRig = Zombie.getAnimRig(this);
        ZombieCakeTank.processCakeTankLogicSixth(animRig, props.GeneralPhase, this.damageStateOverride, (1.0 - (this.hitpoints / this.maxHitpoints)));
        let isMatch = WeakRef.isValid(workItemNext);
        result = isMatch;
        workItem = workItemNext;
        if ((result & 1) != 0) {
            this.processStateTransitionSecondary();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, workItem);
            this.processCakeTankLogicVariant10(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        }
        this.healthDirty = 0;
        return result;
    }

    getZombieCakeTankProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieCakeTank.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static onCakeTankHook(zombie, duration) {
        Memory.writeFloat32(zombie, 376, duration);
        return;
    }

    static processCakeTankLogicNinth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = engine.messageRouter.destroyAndFree(ZombieCakeTank.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie, target);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAlt;
        }
        Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 2097152));
        return result;
    }

    static processStateTransition(zombie) {
        let result = 0, workItem = 0;
        let computedMetric = zombie.canBeTossedWeak();
        result = computedMetric;
        if ((result & 1) != 0) {
            if ((Memory.readInt32(zombie, 176)) != 6) {
                workItem = 6;
                return Zombie.enterState(zombie, workItem, 0);
            }
            return result;
        }
        let animRig = Zombie.getAnimRig(zombie);
        Engine.executeHelperVariant84(animRig, 0);
        workItem = 4;
        return Zombie.enterState(zombie, workItem, 0);
    }

    static processTeleportLogicSecondary(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        result = zombie;
        workItem = Memory.readInt64(target);
        if (workItem != Memory.readInt64(target, 8)) {
            workItemNext = 1;
            computedMetric = simd_splat_gpr(Number.MAX_VALUE);
            do {
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + (Memory.readInt32(workItem) << 4), computedMetric);
                Memory.writeUint8(Memory.readInt64(zombie, 640), (workItemNext));
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + Memory.readInt32(workItem), 0);
                queryResult = Zombie.refreshChillAndFreezeVisuals(zombie, Memory.readInt32(workItem));
                result = queryResult;
                workItem = workItem + 4;
            } while (workItem != Memory.readInt64(target, 8));
        }
        return result;
    }

    static onCakeTankHookSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 512) : ((Memory.readInt32(zombie, 368)) & 4294966783);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static startAction(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        let queryResultExtra = resolvedEntity.syncAttachedEntities(entityWeakRefNext, zombie);
        WeakRef.clear(entityWeakRefNext);
        if ((queryResultExtra & 1) != 0) {
            Zombie.enterState(zombie, 16, 0);
            resolvedEntity = WeakRef.resolve(target);
            if ((Memory.readUint8(workItemNext, 53)) != 0) {
                Memory.writeInt32(zombie, 368, ((Memory.readInt32(zombie, 368)) | 8192));
            }
            workItem = 1;
        }
    }

    static processStateTransitionSecondary(zombie) {
        ZombieCakeTank.processCakeTankLogicTenth(zombie);
        Memory.writeInt32(zombie, 1104, 0);
        return Zombie.enterState(zombie, 18, 0);
    }

    static processCakeTankLogicTenth(zombie) {
        let isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 1128);
        workItemNext = Memory.readInt64(zombie, 1136);
        if (Memory.readInt64(result, 1128) != Memory.readInt64(result, 1136)) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                WeakRef.initFromObject(entityWeakRef, 0);
                WeakRef.assign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRefNext);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            workItem = Memory.readInt64(zombie, 1128);
            resolvedEntity = Memory.readInt64(zombie, 1136);
            if (resolvedEntity != workItem) {
                do {
                    queryResultNext = WeakRef.clear(resolvedEntity - 8);
                    result = queryResultNext;
                    resolvedEntity = resolvedEntity - 8;
                } while (workItem != resolvedEntity);
            }
        }
        Memory.writeInt64(zombie, 1136, workItem);
        Memory.writeInt32(zombie, 1100, 0);
        return result;
    }

    static processCakeTankLogicVariant10(zombie, target) {
        let entityWeakRef = 0;
        let workItem = 0;
        ZombieCakeTank.processCakeTankLogicTenth(zombie);
        Memory.writeInt32(zombie, 1104, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResult = ZombieCakeTank.startAction(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        workItem = queryResult;
        return (workItem) & 1;
    }

    static processZombossDinoLaserLogicEighth(zombie) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = Engine.executeHelperVariant90(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItemAux = queryResultNext;
        workItemFifth = Memory.readInt64(queryResult, 248);
        workItemSixth = Memory.readInt64(queryResult, 256);
        resolvedEntity = WeakRef.resolve(zombie + 272);
        if (workItemSixth != workItemFifth) {
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemEighth = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSeventh;
            workItemExtra = workItemEighth;
            do {
                workItemNinth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemNinth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                                result = 1;
                                } else {
                                queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                                result = queryResultAlt;
                                }
                                return (result) & 1;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        if (workItemAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        queryResultAux = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != workItemSixth);
        }
        if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
            result = 1;
        } else {
            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
            result = queryResultAlt;
        }
        return (result) & 1;
    }

    static processSpeakerLogicSecondary(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (zombie + 136));
        result = queryResult;
        entityWeakRef = context;
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = resolvedEntity.getElevationHeight();
                result = queryResultNext;
                if (result >= (entityWeakRef)) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    queryResultAlt = Engine.invokeGetGridCoordsHelper(resolvedEntity, target, 0);
                    result = queryResultAlt;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItem;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static processZombossDinoLaserLogicNinth(zombie, target) {
        let queryResultAlt = 0, workItemExtra = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (zombie + 136));
        result = queryResult;
        entityWeakRef = target;
        if (workItemNext != workItem) {
            workItemAux = workItem - 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                ZombieCakeTank.processZombossDinoLaserLogicEighth(resolvedEntity);
                workItemAlt = queryResultNext;
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResultAlt = Engine.invokeIsValidHelperVariant4(workItemAlt, target);
                workItemExtra = (((resolvedEntity) | (workItemAux == workItemNext)) & 1) == 0;
                result = queryResultAlt;
                workItemNext = workItemNext + 8;
            } while (workItemExtra);
        }
        if (workItemNext != 0) {
            if (target != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

}
