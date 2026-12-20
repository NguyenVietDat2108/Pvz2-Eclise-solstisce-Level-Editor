/**
 * ZombieAnimRig_ZombossMech_LostCity extends ZombieAnimRig_ZombossMech
 * Hierarchy: ZombieAnimRig_ZombossMech_LostCity -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZombossMech_LostCity extends ZombieAnimRig_ZombossMech {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ZombossMech_LostCity._cachedRtClass) {
            ZombieAnimRig_ZombossMech_LostCity._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech_LostCity", ZombieAnimRig_ZombossMech.getStaticClass());
            ZombieAnimRig_ZombossMech_LostCity.registerReflection();
        }
        return ZombieAnimRig_ZombossMech_LostCity._cachedRtClass;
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

    playSpecialLoopAnim() {
        return ["Damage_State_1_basket", "Damage_State_1_basket_head", "Damage_State_1_basket_sack1", "Damage_State_5_basket", "Damage_State_5_basket_sack1", "Damage_State_3_basket", "Damage_State_3_basket_head", "Damage_State_3_basket_sack1", "Damage_State_4_basket", "Damage_State_4_basket_head", "Damage_State_4_basket_sack1", "Damage_State_2_basket", "Damage_State_2_basket_head", "Damage_State_2_basket_sack1", "Damage_State_6_basket", "Damage_State_6_basket_head", "Damage_State_6_basket_sack1"];
    }

    updateCustomPropVisibility() {
        return "Pre_Intro";
    }

    playSecondarySpecialAnim() {
        return "intro";
    }

    onSpecialAnimFinished() {
        return "idle";
    }

    handleVirtualJumpStart() {
        return "float_up";
    }

    handleVirtualJumpLand() {
        return "float_down";
    }

    playImpGetUpAnim() {
        return "stun";
    }

    handleVirtualStunLoop() {
        return "stun_loop";
    }

    updateBossDamageStageVisuals() {
        return "stun_end";
    }

    handleVirtualDie() {
        return "die_idle";
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 664);
        }
    }

    static getStaticClass() {
        if (!ZombieAnimRig_ZombossMech._cachedRtClass) {
            ZombieAnimRig_ZombossMech._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech", ZombieAnimRig_ZombossMech_Pirate.getStaticClass());
            ZombieAnimRig_ZombossMech.registerReflection();
        }
        return ZombieAnimRig_ZombossMech._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_ZombossMech", 664);
        }
    }

}
