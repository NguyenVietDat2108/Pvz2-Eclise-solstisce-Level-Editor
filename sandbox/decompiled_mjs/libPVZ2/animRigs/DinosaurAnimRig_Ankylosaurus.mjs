/**
 * DinosaurAnimRig_Ankylosaurus extends CreatureAnimRig
 * Hierarchy: DinosaurAnimRig_Ankylosaurus -> CreatureAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class DinosaurAnimRig_Ankylosaurus extends CreatureAnimRig {
    constructor() {
        super();
        this.isCharmed = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!DinosaurAnimRig_Ankylosaurus._cachedRtClass) {
            DinosaurAnimRig_Ankylosaurus._cachedRtClass = RtClass.create("DinosaurAnimRig_Ankylosaurus", CreatureAnimRig.getStaticClass());
            DinosaurAnimRig_Ankylosaurus.registerReflection();
        }
        return DinosaurAnimRig_Ankylosaurus._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurAnimRig_Ankylosaurus", 632);
        }
    }

    static getStaticClass() {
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
