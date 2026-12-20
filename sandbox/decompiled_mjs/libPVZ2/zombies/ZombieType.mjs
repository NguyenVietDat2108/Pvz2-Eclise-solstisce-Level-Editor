/**
 * ZombieType extends ObjectTypeDescriptor
 * Hierarchy: ZombieType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class ZombieType extends ObjectTypeDescriptor {
    constructor() {
        super();
        this.ZombieClass = "";
        this.HomeWorld = "";
        this.DisplayTypeName = "";
        this.AlmanacBackdropName = "";
        this.PopAnim = "";
        this.AnimRigClass = "";
        this.ResourceGroups = [];
        this.AudioGroups = [];
        this.Properties = null;
        this.Placeable = true;
        this.HastyOnStart = true;
        this.IsBasicZombie = false;
        this.IsFemaleZombie = false;
        this.HideFromAlmanac = false;
        this.FlagType = "noflag";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleNinth = null;
    }

    getRtClass() {
        if (!ZombieType._cachedRtClass) {
            ZombieType._cachedRtClass = RtClass.create("ZombieType", ObjectTypeDescriptor.getStaticClass());
            ZombieType.registerReflection();
        }
        return ZombieType._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let enterBranchFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombieType.ClassDescriptor;
        WeakRef.clear(this.Properties);
        workItemNext = this.AudioGroups;
        if (workItemNext != 0) {
            workItem = this.cachedHandleNinth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.AudioGroups;
            } else {
                result = workItemNext;
            }
            this.cachedHandleNinth = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.ResourceGroups;
        if (workItemNext != 0) {
            workItem = this.cachedHandleEighth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.ResourceGroups;
            } else {
                result = workItemNext;
            }
            this.cachedHandleEighth = workItemNext;
            Memory.release(result);
        }
        stepGuardSecond: {
            stepGuard: {
                stepGuardFourth: {
                    stepGuardThird: {
                        enterBranchFirst = false;
                        while (true) {
                            if (enterBranchFirst || ((this.AnimRigClass & 1) == 0)) {
                                if (!enterBranchFirst) {
                                    if ((this.PopAnim & 1) != 0) break stepGuardThird;
                                }
                                enterBranchFirst = false;
                                if ((this.AlmanacBackdropName & 1) != 0) break stepGuardFourth;
                                if ((this.DisplayTypeName & 1) != 0) break stepGuard;
                                if ((this.HomeWorld & 1) != 0) break stepGuardSecond;
                                if ((this.ZombieClass & 1) != 0) {
                                    Memory.release(this.cachedHandleSecondary);
                                }
                                this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
                                if ((this.TypeName & 1) != 0) {
                                    Memory.release(this.cachedHandle);
                                }
                                return Sexy_RtObject.prototype.destroy.call(this);
                            }
                            Memory.release(this.cachedHandleSeventh);
                            if ((this.PopAnim & 1) == 0) {
                                enterBranchFirst = true;
                                continue;
                            }
                            break;
                        }
                    }
                    Memory.release(this.cachedHandleSixth);
                    if ((this.AlmanacBackdropName & 1) == 0) {
                        if ((this.DisplayTypeName & 1) != 0) break stepGuard;
                        if ((this.HomeWorld & 1) != 0) break stepGuardSecond;
                        if ((this.ZombieClass & 1) != 0) {
                            Memory.release(this.cachedHandleSecondary);
                        }
                        this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
                        if ((this.TypeName & 1) != 0) {
                            Memory.release(this.cachedHandle);
                        }
                        return Sexy_RtObject.prototype.destroy.call(this);
                    }
                }
                Memory.release(this.cachedHandleFifth);
                if ((this.DisplayTypeName & 1) == 0) {
                    if ((this.HomeWorld & 1) != 0) break stepGuardSecond;
                    if ((this.ZombieClass & 1) != 0) {
                        Memory.release(this.cachedHandleSecondary);
                    }
                    this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
                    if ((this.TypeName & 1) != 0) {
                        Memory.release(this.cachedHandle);
                    }
                    return Sexy_RtObject.prototype.destroy.call(this);
                }
            }
            Memory.release(this.cachedHandleFourth);
            if ((this.HomeWorld & 1) == 0) {
                if ((this.ZombieClass & 1) != 0) {
                    Memory.release(this.cachedHandleSecondary);
                }
                this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
                if ((this.TypeName & 1) != 0) {
                    Memory.release(this.cachedHandle);
                }
                return Sexy_RtObject.prototype.destroy.call(this);
            }
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.ZombieClass & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
            this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
            if ((this.TypeName & 1) != 0) {
                Memory.release(this.cachedHandle);
            }
            return Sexy_RtObject.prototype.destroy.call(this);
        }
        this.classDescriptor = ObjectTypeDescriptor.ClassDescriptor;
        if ((this.TypeName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return Sexy_RtObject.prototype.destroy.call(this);
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("flag_normal", 248);
        }
    }

}
