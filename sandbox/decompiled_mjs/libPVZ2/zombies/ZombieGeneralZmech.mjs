/**
 * ZombieGeneralZmech extends ZombieGeneralBase
 * Hierarchy: ZombieGeneralZmech -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieGeneralZmech extends ZombieGeneralBase {
    constructor() {
        super();
        this.remainingCount = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieGeneralZmech.ClassDescriptor;
        this.secondaryInterface = ZombieGeneralZmech.ClassDescriptor + 1760;
        result = this.cachedHandleTertiary;
        if (result != 0) {
            this.cachedHandleFourth = result;
            Memory.release(result);
        }
        workItem = this.cachedHandle;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandle;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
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
                return super.destroy();
            }
            result = workItem;
            this.activeActionsEnd = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.currentAction);
        WeakRef.clear(this.lastAction);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onRemovedFromBoard() {
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig(this);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        animRig.getOwnerEntity("Stop_Zomb_Commander_ZMech_End_Phase_Timeout", 0, 0.0, 0.0);
        let queryResult = super.onRemovedFromBoard();
        return queryResult;
    }

    onHitByEmp() {
        let result = 0, workItem = 0;
        result = this;
        workItem = this.currentPhase;
        if (result.currentPhase <= 7) {
            if (((1 << ((workItem) & 31)) & 250) != 0) {
                return result;
            }
        }
        let queryResult = this.getZombieGeneralZmechProps();
        this.remainingCount = Memory.readInt32(queryResult, 708);
        let queryResultNext = this.processStateTransitionSecondary();
        result = queryResultNext;
        if (this.currentPhase == 3) return result;
        this.currentPhase = 3;
        return this.onActionCompleted();
    }

    onConditionApplied(conditionType) {
        let workItem = 0;
        workItem = conditionType;
        if (workItem <= 61) {
            if (((1 << ((workItem) & 63)) & 2310522565061246985) != 0) {
                Zombie.removeCondition(this, (workItem));
            }
        }
        return super.onConditionApplied(workItem);
    }

    getFlickAndKnockbackFlags() {
        return 1;
    }

    setupFromProperties() {
        let queryResult = super.setupFromProperties();
        this.isStateFlagActive = 0;
        return queryResult;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralCollide", 608);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieGeneralZmech.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieGeneralZmech.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieGeneralZmech.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1136, rtClassNext);
                rtClassAlt = ZombieWithActionsProps.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGeneralProps", rtClassAlt, ZombieGeneralProps.createInstance);
                ZombieGeneralZmech.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1136);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGeneralZmechProps", workItem, ZombieGeneralZmechProps.createInstance);
            ZombieGeneralZmech.registerReflectionVariant2();
            result = Memory.readInt64(ZombieGeneralZmech.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralZmechProps", 712);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieGeneralZmech.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieGeneralZmech.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieGeneralZmech.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGeneralZmech", workItem, ZombieGeneralZmech.createInstance);
            ZombieGeneralZmech.registerReflectionVariant3();
            result = Memory.readInt64(ZombieGeneralZmech.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralZmech", 1224);
        }
    }

    static getZombieGeneralZmechProps(zombie) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombieGeneralZmech.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processStateTransitionSecondary(zombie) {
        ZombieGeneralZmech.processCakeTankLogicTenth(zombie);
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

}
