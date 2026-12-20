/**
 * DinosaurAnimRig_Tyrannosaurus extends DinosaurAnimRig
 * Hierarchy: DinosaurAnimRig_Tyrannosaurus -> DinosaurAnimRig -> CreatureAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class DinosaurAnimRig_Tyrannosaurus extends DinosaurAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!DinosaurAnimRig_Tyrannosaurus._cachedRtClass) {
            DinosaurAnimRig_Tyrannosaurus._cachedRtClass = RtClass.create("DinosaurAnimRig_Tyrannosaurus", DinosaurAnimRig.getStaticClass());
            DinosaurAnimRig_Tyrannosaurus.registerReflection();
        }
        return DinosaurAnimRig_Tyrannosaurus._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = CreatureAnimRig.ClassDescriptor;
        this.secondaryInterface = CreatureAnimRig.ClassDescriptor + 336;
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = CreatureAnimRig.ClassDescriptor;
        this.secondaryInterface = CreatureAnimRig.ClassDescriptor + 336;
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    playAltIdleAnim(outResult) {
        let result = 0, workItem = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        result = this;
        workItem = outResult;
        if (result.isStateFlagActive != 0) {
            Memory.writeUint8(workItem, 24);
            Memory.writeInt32(workItem, 9, StringUtils.packAscii("rmed"));
            Memory.writeInt64(workItem, 1, Memory.readInt64("idle_charmed"));
            Memory.writeUint8((workItem + 13), 0);
            return result;
        }
        Memory.writeUint8(workItem, 8);
        Memory.writeInt32(workItem, 1, StringUtils.packAscii("idle"));
        Memory.writeUint8((workItem + 5), 0);
        return result;
    }

    static getStaticClass() {
        if (!DinosaurAnimRig._cachedRtClass) {
            DinosaurAnimRig._cachedRtClass = RtClass.create("DinosaurAnimRig", DinosaurAnimRig.getStaticClass());
            DinosaurAnimRig.registerReflection();
        }
        return DinosaurAnimRig._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurAnimRig", 632);
        }
    }

    static getStaticClassVariant2() {
        if (!CreatureAnimRig._cachedRtClass) {
            CreatureAnimRig._cachedRtClass = RtClass.create("CreatureAnimRig", CreatureAnimRig.getStaticClass());
            CreatureAnimRig.registerReflection();
        }
        return CreatureAnimRig._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CreatureAnimRig", 632);
        }
    }

}
