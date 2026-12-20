/**
 * ZombieGeneralTreadmill extends ZombieGeneralBase
 * Hierarchy: ZombieGeneralTreadmill -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieGeneralTreadmill extends ZombieGeneralBase {
    constructor() {
        super();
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

    onBoardWaveConfigured(target) {
        let isMatch = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        let queryResultNext = this.getZombieGeneralTreadmillProps();
        localDataNext = 0;
        Memory.writeBlock128(localData, Memory.readBlock128(queryResultNext + 608));
        Board.queryEntitiesInGridRect(localDataNext, 2, localData);
        if (workItem != workItemExtra) {
            workItemNext = 0;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItem) + 8));
                workItemAlt = Memory.readInt64(workItem);
                workItemAux = Memory.readInt64(target);
                workItemFifth = Memory.readInt64(target, 8);
                do {
                    shouldJumpSecond = false;
                    if (workItemFifth != workItemAux) {
                        isMatch = WeakRef.areEqual(workItemAux, entityWeakRef);
                        shouldJumpFirst = false;
                        if ((isMatch & 1) == 0) {
                            workItemAux = workItemAux + 8;
                            shouldJumpFirst = true;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                } while (shouldJumpSecond);
                WeakRef.clear(entityWeakRef);
                if (Memory.readInt64(target, 8) == workItemAux) {
                    queryResult = this.setupCustomArmor(workItemAlt);
                    if ((queryResult & 1) != 0) {
                        if (!(workItemNext != 0) || !(workItemAlt.positionX <= workItemNext.positionX)) {
                            workItemNext = workItemAlt;
                        }
                    }
                }
                workItem = workItem + 8;
            } while (workItem != workItemExtra);
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    setupCustomArmor(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0;
        result = this;
        if (target != 0) {
            if (result != target) {
                queryResult = Engine.executeHelperVariant103(target);
                if ((queryResult & 1) != 0) {
                    queryResultNext = Zombie.hasMovementBlockingCondition(target, 9);
                    if ((queryResultNext & 1) == 0) {
                        if (((target.entityFlags) & 1) == 0) {
                            queryResultAlt = Zombie.getTypeRefPtr(target);
                            if ((Memory.readUint8((Memory.readInt64(queryResultAlt, 8)) + 24)) == 0) {
                                queryResultAux = Zombie.getTypeRefPtr(target);
                                if ((Memory.readUint8((Memory.readInt64(queryResultAux, 8)) + 20)) == 0) {
                                    queryResultExtra = Zombie.getTypeRefPtr(target);
                                    if ((Memory.readUint8((Memory.readInt64(queryResultExtra, 8)) + 21)) == 0) {
                                        queryResultFifth = Zombie.getTypeRefPtr(target);
                                        result = (Memory.readUint8((Memory.readInt64(queryResultFifth, 8)) + 22)) == 0;
                                        return result;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }

    getFlickAndKnockbackFlags() {
        return 1;
    }

    setupFromProperties() {
        return super.setupFromProperties();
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
        result = Memory.readInt64(ZombieGeneralTreadmill.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieGeneralTreadmill.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieGeneralTreadmill.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1136, rtClassNext);
                rtClassAlt = ZombieWithActionsProps.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGeneralProps", rtClassAlt, ZombieGeneralProps.createInstance);
                ZombieGeneralTreadmill.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1136);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGeneralTreadmillProps", workItem, ZombieGeneralTreadmillProps.createInstance);
            ZombieGeneralTreadmill.registerReflectionVariant2();
            result = Memory.readInt64(ZombieGeneralTreadmill.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralTreadmillProps", 624);
        }
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieGeneralTreadmill.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieGeneralTreadmill.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieGeneralTreadmill.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGeneralTreadmill", workItem, ZombieGeneralTreadmill.createInstance);
            ZombieGeneralTreadmill.registerReflectionVariant3();
            result = Memory.readInt64(ZombieGeneralTreadmill.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralTreadmill", 1168);
        }
    }

    getZombieGeneralTreadmillProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieGeneralTreadmill.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

}
