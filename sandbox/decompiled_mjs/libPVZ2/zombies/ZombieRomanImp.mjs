/**
 * ZombieRomanImp extends ZombieImp
 * Hierarchy: ZombieRomanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanImp extends ZombieImp {
    constructor() {
        super();
        this.hasNet = false;
    }

    getRtClass() {
        if (!ZombieRomanImp._cachedRtClass) {
            ZombieRomanImp._cachedRtClass = RtClass.create("ZombieRomanImp", ZombieImp.getStaticClass());
            ZombieRomanImp.registerReflection();
        }
        return ZombieRomanImp._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onLaneChanged() {
        this.hasNet = 1;
        let animRig = Zombie.getAnimRig(this);
        return ZombieRomanImp.updateImpnetBallLayer(animRig, 1);
    }

    updateImpAirbornePhysics() {
        return;
    }

    onImpLandedOnLawn() {
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        result = this;
        if (result.isBeingDestroyed != 0) {
            return result;
        }
        if (this.hasNet == 0) return result;
        let animRig = Zombie.getAnimRig(this);
        ZombieRomanImp.updateImpnetBallLayer(animRig, 0);
        this.hasNet = 0;
        BoardEntity.getGridCoords(this, gridCoords);
        result = Memory.readInt64(ZombieRomanImp.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            result = Memory.readInt64(workItemNext, 3360);
        }
        let queryResult = BoardEvents.getSubsystem(result, gridCoords);
        result = queryResult;
        workItem = queryResult;
        if (result == 0) return result;
        let queryResultNext = ZombieRomanImp.processDarkWizardZapDefLogicTenth(workItem);
        result = queryResultNext;
        if ((result & 1) == 0) return result;
        let props = this.getProps();
        computedMetric = simd_scvtf(props.NetSuspendSeconds);
        let computedMetricNext = ZombieRomanImp.processDarkWizardZapLogicVariant10(workItem, 15, computedMetric, 0.0);
        return computedMetricNext;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieRomanImp.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanImp.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieRomanImp.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBasic", rtClassAlt, ZombieBasic.createInstance);
                ZombieBasic.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieImp", workItem, ZombieImp.createInstance);
            ZombieRomanImp.registerReflection();
            result = Memory.readInt64(ZombieRomanImp.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieImp", 1112);
        }
        StateMachineTableBuilder.registerClassStates(ZombieBigHeadImp.getStaticClass(), [
            { stateId: 16, name: "ZS_I_Flying", onEnter: "enterStateFlying", onUpdate: "updateStateFlying", onExit: "exitStateFlying" },
            { stateId: 17, name: "ZS_I_Landing", onEnter: "enterStateLanding", onUpdate: "updateStateLanding", onExit: "exitStateLanding" },
            { stateId: 18, name: "ZS_I_HitHead", onEnter: "enterStateHitHead", onUpdate: "updateStateHitHead", onExit: "exitStateHitHead" },
            { stateId: 19, name: "ZS_I_Falling", onEnter: "enterStateFalling", onUpdate: "updateStateFalling", onExit: "exitStateFalling" },
            { stateId: 20, name: "ZS_I_GettingUp", onEnter: "enterStateGettingUp", onUpdate: "updateStateGettingUp", onExit: "exitStateGettingUp" },
        ]);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanImp", 1112);
        }
    }

    static updateImpnetBallLayer(zombie, target) {
        let computedMetric = 0;
        let workItem = 0;
        PopAnimRig.setLayerVisible(zombie, "impnet_ball", (target & 1));
        workItem = target;
        computedMetric = "impnet_rope";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        return queryResult;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieRomanImpProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanImpProps", 568);
        }
    }

    static processDarkWizardZapLogicEighth(zombie, target, duration, targetX, targetY) {
        let workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        workItem = target;
        computedMetric = targetY;
        if (computedMetric != 0.0) {
            ZombieRomanImp.onEightiesBoomboxHook((zombie + 400), (workItem), computedMetricNext);
        }
        return ZombieRomanImp.processEightiesBoomboxLogicSixth((zombie + 400), zombie, (workItem), duration, targetX);
    }

    static processDarkWizardZapDefLogicNinth(zombie) {
        let enterBranchFirst = false;
        let eatTarget = 0, queryResult = 0, allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0;
        if ((zombie.gridItemPropsRef) == 0) {
            eatTarget = (Memory.readInt64(zombie, 128)).findEatTarget();
            if ((eatTarget & 1) == 0) {
                enterBranchFirst = false;
                while (true) {
                    if (enterBranchFirst || (Memory.readInt64(ZombieRomanImp.staticDescriptorPrimary) != 0)) {
                        if (!enterBranchFirst) {
                            if ((zombie.zombieRuntimeFlags) != 0) {
                                return 0;
                            }
                        }
                        enterBranchFirst = false;
                        if (((zombie.gridCol) & BitUtils.bitMask(2)) != 0) return 0;
                        workItem = Memory.readInt64(zombie, 480);
                        workItemNext = zombie + 400;
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                            workItem = Memory.readInt64(zombie, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        queryResult = (Memory.readInt64(zombie, 128)).requestIdleState();
                        if ((queryResult & 1) == 0) return 0;
                        workItem = Memory.readInt64(zombie, 480);
                        if ((Memory.readUint8(workItem)) != 0) {
                            workItemNext.destroyAndFree();
                            Memory.writeUint8(Memory.readInt64(zombie, 480), 0);
                            workItem = Memory.readInt64(zombie, 480);
                        }
                        if ((Memory.readUint8(workItem, 1)) != 0) return 0;
                        return (Memory.readInt64(zombie, 128)).requestWarpingInState();
                    }
                    allocatedBuffer = Memory.allocate(64);
                    Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
                    Memory.writeInt64((allocatedBuffer + 16), 0);
                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                    Memory.writeInt64((allocatedBuffer + 40), 0);
                    Memory.writeInt64(workItemNext, 208, allocatedBuffer);
                    Memory.writeInt32(allocatedBuffer, 56, 1);
                    Memory.writeInt64(allocatedBuffer, 48, 0);
                    Memory.writeInt64(allocatedBuffer, 24, 0);
                    Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
                    Memory.writeUint8(allocatedBuffer, 60, 0);
                    if ((zombie.zombieRuntimeFlags) == 0) {
                        enterBranchFirst = true;
                        continue;
                    }
                    break;
                }
            }
        }
        return 0;
    }

    static processEightiesBoomboxLogicSixth(zombie, target, context, duration, targetX) {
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
            Memory.writeInt32(workItemExtra, (BitUtils.bitCast(timeMgr.curTime)));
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
            return ZombiePirateParrot.checkPlanttargetSquidType(target, (workItem));
        }
        return result;
    }

    static processDarkWizardZapLogicNinth(zombie) {
        return (Memory.readInt64(zombie, 128)).onProjectileBlocked();
    }

    static onEightiesBoomboxHook(zombie, target, duration) {
        Memory.writeFloat32((zombie.positionZ + (target << 4)) + 12, duration);
        return;
    }

    static processDarkWizardZapLogicTenth(zombie, target, duration, targetX) {
        let computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = target;
        workItemAux = Memory.readInt64(zombie, 136);
        if (((Memory.readInt64(result, 144) - Memory.readInt64(result, 136)) >> 3) >= 2) {
            workItemNext = 1;
            workItemAlt = 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemAux + workItemAlt);
                computedMetric = ZombieRomanImp.processDarkWizardZapLogicEighth(resolvedEntity, (workItem), duration, targetX, 0.0);
                result = computedMetric;
                workItemNext = workItemNext + 1;
                workItemAlt = workItemAlt + 8;
                workItemAux = Memory.readInt64(zombie, 136);
            } while (((Memory.readInt64(zombie, 144) - workItemAux) >> 3) > workItemNext);
        }
        return result;
    }

    static processDarkWizardZapDefLogicTenth(zombie) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = ZombieRomanImp.processDarkWizardZapDefLogicNinth(resolvedEntity);
                if ((queryResult & 1) == 0) {
                    return 0;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 1;
    }

    static processDarkWizardZapLogicVariant10(zombie, target, duration, targetX) {
        let queryResult = 0, computedMetric = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let entityWeakRef = 0;
        result = zombie;
        workItemNext = target;
        workItemAlt = Memory.readInt64(zombie, 136);
        workItemAux = Memory.readInt64(zombie, 144);
        if (Memory.readInt64(result, 136) != Memory.readInt64(result, 144)) {
            do {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                queryResult = ZombieRomanImp.processDarkWizardZapLogicNinth(resolvedEntity);
                result = queryResult;
                if ((result & 1) == 0) return result;
                workItemAlt = workItemAlt + 8;
            } while (workItemAux != workItemAlt);
        }
        workItem = (workItemNext) - 1;
        if (workItem <= 15) {
            workItemAlt = 22;
            computedMetric = Memory.readInt32(ZombieRomanImp.staticDescriptorPrimary + (workItem << 2)) + ZombieRomanImp.staticDescriptorPrimary;
            stepGuard: {
                if (!(computedMetric == 0)) {
                    if (computedMetric == 1) break stepGuard;
                    if ((computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8) || (computedMetric == 9) || (computedMetric == 10) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13)) return result;
                    if (computedMetric == 5) {
                        workItemAlt = 20;
                        break stepGuard;
                    }
                    if (computedMetric == 14) {
                        workItemAlt = 23;
                        break stepGuard;
                    }
                    if (computedMetric == 15) {
                        workItemAlt = 24;
                        break stepGuard;
                    }
                    return result;
                }
                workItemAlt = 21;
            }
            resolvedEntity = Memory.readInt64(zombie, 136);
            if (Memory.readInt64(zombie, 144) == resolvedEntity) {
                WeakRef.initEmpty();
            } else {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRef, resolvedEntity);
            }
            isMatch = WeakRef.isValid(entityWeakRef);
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                ZombieRomanImp.processDarkWizardZapLogicEighth(resolvedEntity, (workItemNext), duration, targetX, 0.0);
            }
            ZombieRomanImp.processDarkWizardZapLogicTenth(zombie, (workItemAlt), duration, targetX);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
        }
        return result;
    }

}
