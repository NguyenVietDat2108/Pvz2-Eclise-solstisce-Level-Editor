/**
 * DinosaurAnimRig_Stegosaurus extends CreatureAnimRig
 * Hierarchy: DinosaurAnimRig_Stegosaurus -> CreatureAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class DinosaurAnimRig_Stegosaurus extends CreatureAnimRig {
    constructor() {
        super();
        this.isCharmed = false;
        this.isHead = true;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!DinosaurAnimRig_Stegosaurus._cachedRtClass) {
            DinosaurAnimRig_Stegosaurus._cachedRtClass = RtClass.create("DinosaurAnimRig_Stegosaurus", CreatureAnimRig.getStaticClass());
            DinosaurAnimRig_Stegosaurus.registerReflection();
        }
        return DinosaurAnimRig_Stegosaurus._cachedRtClass;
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

    static getStaticClass() {
        if (!CreatureAnimRig._cachedRtClass) {
            CreatureAnimRig._cachedRtClass = RtClass.create("CreatureAnimRig", CreatureAnimRig.getStaticClass());
            CreatureAnimRig.registerReflection();
        }
        return CreatureAnimRig._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CreatureAnimRig", 632);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurAnimRig_Stegosaurus", 632);
        }
    }

}
