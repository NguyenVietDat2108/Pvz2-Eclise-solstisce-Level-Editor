/**
 * ZombieZCorpImp extends ZombieImp
 * Hierarchy: ZombieZCorpImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZCorpImp extends ZombieImp {
    constructor() {
        super();
        this.watchAnimHandle = null;
    }

    getRtClass() {
        if (!ZombieZCorpImp._cachedRtClass) {
            ZombieZCorpImp._cachedRtClass = RtClass.create("ZombieZCorpImp", ZombieImp.getStaticClass());
            ZombieZCorpImp.registerReflection();
        }
        return ZombieZCorpImp._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    canDropArmNow() {
        return 0;
    }

    updateStateWalk() {
        let result = 0;
        let eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        if (result != 0) {
            return this.enterState("ZS_ZCorpImp_Smashing");
        }
        return result;
    }

    onPopAnimEvent(context, options) {
        let queryResult = 0, workItemFifth = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let workItemExtra = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        workItemAlt = options;
        stepGuard: {
            if (workItemExtra == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "PlaySample", 10);
                result = queryResult;
                if (result == 0) {
                    workItemFifth = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
                    workItemNext = Memory.readUint8(options);
                    if (workItemFifth == 29) {
                        queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), "Play_Zombie_ZCorp_Garg_Attack", 29);
                        result = queryResultNext;
                        if (result == 0) break stepGuard;
                    }
                }
            }
            return result;
        }
        let eatTarget = this.findTargetInAttackRect();
        result = eatTarget;
        workItemAlt = eatTarget;
        if (result == 0) return result;
        let props = this.getProps();
        let queryResultAlt = Zombie.getTypeRefPtr(this);
        workItemAux = queryResultAlt;
        computedMetric = props.SmashDamage;
        if ((Memory.readUint8(Memory.readInt64(workItemAux, 80))) != 0) {
            workItemAux.destroyAndFree();
            Memory.writeUint8(Memory.readInt64(workItemAux, 80), 0);
        }
        Memory.fill((localDataSixth + 24), 0, 100, workItemAux.velocityY, localDataSixth);
        Memory.writeFloat32(localData, (computedMetric * workItemAux.velocityY));
        workItemAlt.takeDamage(localDataSixth);
        if (this != 0) {
            workItemNext = localDataFifth;
            if (workItemNext != this) {
                workItemAlt = workItemNext;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemNext - 8));
                    }
                    workItemNext = workItemAlt;
                } while (this != workItemNext);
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
        if (result == 0) return result;
        let queryResultAux = Memory.release(result);
        return queryResultAux;
    }

    enterStateZCorpImpSmashing() {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 6;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = animRig.playClipWithCallback(computedMetric, 0, localDataAlt);
        this.watchAnimHandle = queryResult;
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    updateStateZCorpImpSmashing() {
        let result = 0;
        let animRig = Zombie.getAnimRig(this);
        let queryResult = ZombieZCorpImp.processEntityLogicVariant12(animRig, this.watchAnimHandle);
        result = queryResult;
        if ((result & 1) != 0) {
            return this.requestWalkState();
        }
        return result;
    }

    exitStateZCorpImpSmashing() {
        return;
    }

    static processEntityLogicVariant12(zombie, target) {
        let result = 0;
        result = zombie;
        if ((result.prevPositionX) == target) {
            return (Memory.readUint8((result.positionZ) + 178)) == 0;
        }
        return 1;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZCorpImp.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZCorpImp.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZCorpImp.staticDescriptorSecondary);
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
            ZombieZCorpImp.registerReflection();
            result = Memory.readInt64(ZombieZCorpImp.staticDescriptorPrimary);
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
            ReflectionRegistry.registerClass("ZombieZCorpImpProps", 568);
        }
    }

    static registerReflectionVariant3() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZCorpImp", 1120);
        }
        StateMachineTableBuilder.registerClassStates(ZombieZCorpImp.getStaticClass(), [
            { stateId: 16, name: "ZS_I_Flying", onEnter: "enterStateFlying", onUpdate: "updateStateFlying", onExit: "exitStateFlying" },
            { stateId: 17, name: "ZS_I_Landing", onEnter: "enterStateLanding", onUpdate: "updateStateLanding", onExit: "exitStateLanding" },
            { stateId: 18, name: "ZS_I_HitHead", onEnter: "enterStateHitHead", onUpdate: "updateStateHitHead", onExit: "exitStateHitHead" },
            { stateId: 19, name: "ZS_I_Falling", onEnter: "enterStateFalling", onUpdate: "updateStateFalling", onExit: "exitStateFalling" },
            { stateId: 20, name: "ZS_I_GettingUp", onEnter: "enterStateGettingUp", onUpdate: "updateStateGettingUp", onExit: "exitStateGettingUp" },
            { stateId: 21, name: "ZS_ZCorpImp_Smashing", onEnter: "enterStateZCorpImpSmashing", onUpdate: "updateStateZCorpImpSmashing", onExit: "exitStateZCorpImpSmashing" },
        ]);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieZCorpImpProps>resolvedEntity;
        }
        return resolvedEntity;
    }

}
