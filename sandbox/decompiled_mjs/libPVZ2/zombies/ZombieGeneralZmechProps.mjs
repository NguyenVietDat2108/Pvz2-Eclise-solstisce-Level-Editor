/**
 * ZombieGeneralZmechProps extends ZombieGeneralProps
 * Hierarchy: ZombieGeneralZmechProps -> ZombieGeneralProps -> ZombieWithActionsProps -> ZombiePropertySheet -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieGeneralZmechProps extends ZombieGeneralProps {
    constructor() {
        super();
        this.CrosshairPopAnim = "";
        this.CrosshairAnimation = "";
        this.RocketAnimation = "";
        this.RocketExplosionAnimation = "";
        this.CraterLifetime = null;
        this.StunTime = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false;
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = ZombieGeneralZmechProps.ClassDescriptor;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        enterBranchFourth = false;
        while (true) {
            enterBranchEighth = false;
            while (true) {
                enterBranchStep14 = false;
                while (true) {
                    enterBranchStep19 = false;
                    while (true) {
                        if (enterBranchStep19 || (enterBranchStep14 || (enterBranchEighth || (enterBranchFourth || ((this.RocketExplosionAnimation & 1) == 0))))) {
                            enterBranchStep20 = Boolean(enterBranchStep19);
                            if (!enterBranchStep20) {
                                enterBranchStep15 = Boolean(enterBranchStep14);
                                if (!enterBranchStep15) {
                                    enterBranchStep9 = Boolean(enterBranchEighth);
                                    if (!enterBranchStep9) {
                                        enterBranchFifth = Boolean(enterBranchFourth);
                                        if (!enterBranchFifth) {
                                            if ((this.RocketAnimation & 1) != 0) {
                                                shouldJumpThird = true;
                                            }
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep20 || (enterBranchStep15 || (enterBranchStep9 || (enterBranchFifth || (!shouldJumpThird))))) {
                                if (!enterBranchStep20) {
                                    enterBranchStep16 = Boolean(enterBranchStep15);
                                    if (!enterBranchStep16) {
                                        enterBranchStep10 = Boolean(enterBranchStep9);
                                    }
                                    if (!enterBranchStep16) {
                                        if (!enterBranchStep10) {
                                            enterBranchSixth = Boolean(enterBranchFifth);
                                        }
                                    }
                                }
                                enterBranchStep19 = false;
                                if (!enterBranchStep16) {
                                    if (!enterBranchStep10) {
                                        if (!enterBranchSixth) {
                                            if ((this.CrosshairAnimation & 1) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                }
                                if (enterBranchStep16 || (enterBranchStep10 || (enterBranchSixth || (!shouldJumpFirst)))) {
                                    if (!enterBranchStep16) {
                                        enterBranchStep11 = Boolean(enterBranchStep10);
                                        if (!enterBranchStep11) {
                                            skipSectionSeventh = Boolean(enterBranchSixth);
                                        }
                                    }
                                    enterBranchStep14 = false;
                                    if (enterBranchStep11 || (!skipSectionSeventh)) {
                                        enterBranchStep12 = Boolean(enterBranchStep11);
                                        if (enterBranchStep12 || ((this.CrosshairPopAnim & 1) != 0)) {
                                            enterBranchEighth = false;
                                            Memory.release(this.cachedHandleSecondary);
                                        }
                                    }
                                    skipSectionSeventh = false;
                                    enterBranchFourth = false;
                                    this.classDescriptor = ZombieWithActionsProps.ClassDescriptor;
                                    workItem = this.Actions;
                                    if (workItem == 0) return ZombiePropertySheet.prototype.destroy.call(this);
                                    entityWeakRef = this.cachedHandle;
                                    if (entityWeakRef == workItem) {
                                        result = workItem;
                                        this.cachedHandle = workItem;
                                        Memory.release(result);
                                        return ZombiePropertySheet.prototype.destroy.call(this);
                                    }
                                    do {
                                        WeakRef.clear(entityWeakRef - 8);
                                        entityWeakRef = entityWeakRef - 8;
                                    } while (workItem != entityWeakRef);
                                    result = this.Actions;
                                    this.cachedHandle = workItem;
                                    Memory.release(result);
                                    return ZombiePropertySheet.prototype.destroy.call(this);
                                }
                            }
                        }
                        shouldJumpStep18 = false;
                        if (!shouldJumpThird) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                Memory.release(this.cachedHandleFifth);
                            }
                            shouldJumpStep17 = false;
                            if (!skipSectionSecond) {
                                if ((this.RocketAnimation & 1) == 0) {
                                    shouldJumpStep17 = true;
                                }
                            }
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                        }
                        if (shouldJumpStep18) {
                            enterBranchStep19 = true;
                            continue;
                        }
                        break;
                    }
                    if (!skipSectionSecond) {
                        Memory.release(this.cachedHandleFourth);
                    }
                    shouldJumpStep13 = false;
                    if (!skipSectionSecond) {
                        if ((this.CrosshairAnimation & 1) == 0) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        enterBranchStep14 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                Memory.release(this.cachedHandleTertiary);
                if ((this.CrosshairPopAnim & 1) != 0) {
                    enterBranchEighth = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralCollide", 608);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieGeneralZmechProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieGeneralZmechProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieGeneralZmechProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1136, rtClassNext);
                rtClassAlt = ZombieWithActionsProps.getStaticClass();
                rtClassNext.initializeRtClass("ZombieGeneralProps", rtClassAlt, ZombieGeneralProps.createInstance);
                ZombieGeneralZmechProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1136);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieGeneralZmechProps", workItem, ZombieGeneralZmechProps.createInstance);
            ZombieGeneralZmechProps.registerReflectionVariant2();
            result = Memory.readInt64(ZombieGeneralZmechProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieGeneralZmechProps", 712);
        }
    }

}
