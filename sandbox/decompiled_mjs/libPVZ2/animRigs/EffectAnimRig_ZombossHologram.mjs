/**
 * EffectAnimRig_ZombossHologram extends PopAnimRig
 * Hierarchy: EffectAnimRig_ZombossHologram -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_ZombossHologram extends PopAnimRig {
    constructor() {
        super();
        this.isStateFlagActive = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!EffectAnimRig_ZombossHologram._cachedRtClass) {
            EffectAnimRig_ZombossHologram._cachedRtClass = RtClass.create("EffectAnimRig_ZombossHologram", PopAnimRig.getStaticClass());
            EffectAnimRig_ZombossHologram.registerReflection();
        }
        return EffectAnimRig_ZombossHologram._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = EffectAnimRig_ZombossHologram.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_ZombossHologram.ClassDescriptor + 288;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getOwnerEntity(target) {
        let queryResult = EffectAnimRig_ZombossHologram.processEffectAnimRig_LevelNode_ZombossStepSecondary();
        return EffectAnimRig_ZombossHologram.processEffectAnimRig_LevelNode_ZombossStep(queryResult, target);
    }

    static processEffectAnimRig_LevelNode_ZombossStep(zombie, target) {
        let audioMgr = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return Engine.executeHelperVariant321(audioMgr, target, Memory.readInt64(zombie, 952), 0.0);
    }

    static processEffectAnimRig_LevelNode_ZombossStepSecondary() {
        return Memory.readInt64((Memory.readInt64(engine.app)) + 2760);
    }

}
