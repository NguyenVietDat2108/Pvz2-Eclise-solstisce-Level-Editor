/**
 * ZombieAnimRig_Monkey extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Monkey -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Monkey extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_Monkey._cachedRtClass) {
            ZombieAnimRig_Monkey._cachedRtClass = RtClass.create("ZombieAnimRig_Monkey", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Monkey.registerReflection();
        }
        return ZombieAnimRig_Monkey._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    playAltIdleAnim() {
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimationDone");
        let queryResult = this.playClipWithOptions("eat_start", 0, entityWeakRefAlt);
        workItem = queryResult;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        if ((workItem) != -1) {
            this.state = 3;
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }

    getHeadDropHideLayers() {
        return ["monkey_head", "monkey_head_machine", "monkey_head01", "monkey_head_1", "monkey_head_2"];
    }

    getArmDropHideLayers() {
        return ["monkey_arm_bk", "monkey_arm_fr_01", "monkey_arm_bk01"];
    }

    getAltIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("eat_loop"));
        Memory.writeUint8(outResult, 9, 0);
        return;
    }

    getAltEatClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 20);
        Memory.writeUint16(outResult, 9, 25961);
        Memory.writeInt64(outResult, 1, Memory.readInt64("monkey_die"));
        Memory.writeUint8(outResult, 11, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Monkey", 664);
        }
    }

}
