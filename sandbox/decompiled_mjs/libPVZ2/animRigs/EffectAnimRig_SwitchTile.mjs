/**
 * EffectAnimRig_SwitchTile extends PopAnimRig
 * Hierarchy: EffectAnimRig_SwitchTile -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_SwitchTile extends PopAnimRig {
    constructor() {
        super();
        this.upAnimName = "";
        this.downAnimName = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!EffectAnimRig_SwitchTile._cachedRtClass) {
            EffectAnimRig_SwitchTile._cachedRtClass = RtClass.create("EffectAnimRig_SwitchTile", PopAnimRig.getStaticClass());
            EffectAnimRig_SwitchTile.registerReflection();
        }
        return EffectAnimRig_SwitchTile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = EffectAnimRig_SwitchTile.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_SwitchTile.ClassDescriptor + 288;
        if ((this.downAnimName & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.upAnimName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = EffectAnimRig_SwitchTile.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_SwitchTile.ClassDescriptor + 288;
        if ((this.downAnimName & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.upAnimName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        super.setupVisualLayers();
        StringUtils.assign(this.upAnimName, "up", 2);
        return StringUtils.assign(this.downAnimName, "down", 4);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_SwitchTile", 640);
        }
    }

}
