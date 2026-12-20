/**
 * ZombieStunActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombieStunActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieStunActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.StartingAnimation = "";
        this.LoopingAnimation = "";
        this.EndingAnimation = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!ZombieStunActionDefinition._cachedRtClass) {
            ZombieStunActionDefinition._cachedRtClass = RtClass.create("ZombieStunActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombieStunActionDefinition.registerReflection();
        }
        return ZombieStunActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieStunActionDefinition.ClassDescriptor;
        if ((this.EndingAnimation & 1) == 0) {
            if ((this.LoopingAnimation & 1) != 0) {
                Memory.release(this.cachedHandleFourth);
                if ((this.StartingAnimation & 1) != 0) {
                Memory.release(this.cachedHandleTertiary);
                return super.destroy();
                }
                return super.destroy();
            }
            if ((this.StartingAnimation & 1) != 0) {
                Memory.release(this.cachedHandleTertiary);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleFifth);
        if ((this.LoopingAnimation & 1) == 0) {
            if ((this.StartingAnimation & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleFourth);
        if ((this.StartingAnimation & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieStunActionDefinition.ClassDescriptor;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        while (true) {
            enterBranchFifth = false;
            while (true) {
                enterBranchStep10 = false;
                while (true) {
                    if (enterBranchStep10 || (enterBranchFifth || (enterBranchSecond || ((this.EndingAnimation & 1) == 0)))) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                enterBranchThird = Boolean(enterBranchSecond);
                                if (!enterBranchThird) {
                                    if ((this.LoopingAnimation & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                        }
                        if (enterBranchStep11 || (enterBranchSixth || (enterBranchThird || (!shouldJumpFirst)))) {
                            if (!enterBranchStep11) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    skipSectionFourth = Boolean(enterBranchThird);
                                }
                            }
                            enterBranchStep10 = false;
                            if (enterBranchSeventh || (!skipSectionFourth)) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                                if (enterBranchEighth || ((this.StartingAnimation & 1) != 0)) {
                                    enterBranchFifth = false;
                                    Memory.release(this.cachedHandleTertiary);
                                }
                            }
                            skipSectionFourth = false;
                            enterBranchSecond = false;
                            this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
                            if ((this.SoundOnStart & 1) != 0) {
                                Memory.release(this.cachedHandleSecondary);
                            }
                            this.classDescriptor = PropertySheetBase.ClassDescriptor;
                            workItemNext = this.ScaledProps;
                            if (workItemNext == 0) {
                                super.destroy();
                                return Memory.release(this);
                            }
                            workItem = this.cachedHandle;
                            if (workItem == workItemNext) {
                                result = workItemNext;
                                this.cachedHandle = workItemNext;
                                Memory.release(result);
                                super.destroy();
                                return Memory.release(this);
                            }
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 40;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 24));
                                }
                                workItem = workItemAlt;
                            } while (workItemNext != workItem);
                            result = this.ScaledProps;
                            this.cachedHandle = workItemNext;
                            Memory.release(result);
                            super.destroy();
                            return Memory.release(this);
                        }
                    }
                    shouldJumpStep9 = false;
                    if (!shouldJumpFirst) {
                        Memory.release(this.cachedHandleFifth);
                        if ((this.LoopingAnimation & 1) == 0) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        enterBranchStep10 = true;
                        continue;
                    }
                    break;
                }
                Memory.release(this.cachedHandleFourth);
                if ((this.StartingAnimation & 1) != 0) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            enterBranchSecond = true; continue;
            break;
        }
    }

    createActionHandler(target, context) {
        let entityWeakRef = {};
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        ZombieStunActionDefinition.processZombieStunActionHandler(context, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieStunActionDefinition", 160);
        }
    }

    static processZombieStunActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieStunActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieStunActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombieStunActionHandler", rtClassNext, ZombieStunActionHandler.createInstance);
            ZombieStunActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombieStunActionDefinition.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieStunActionHandler", 48);
        }
    }

}
