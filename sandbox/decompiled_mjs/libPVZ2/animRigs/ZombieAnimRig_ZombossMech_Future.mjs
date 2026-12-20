/**
 * ZombieAnimRig_ZombossMech_Future extends ZombieAnimRig_ZombossMech
 * Hierarchy: ZombieAnimRig_ZombossMech_Future -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_ZombossMech_Future extends ZombieAnimRig_ZombossMech {
    constructor() {
        super();
        this.queuedTileClass = -1;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_ZombossMech_Future._cachedRtClass) {
            ZombieAnimRig_ZombossMech_Future._cachedRtClass = RtClass.create("ZombieAnimRig_ZombossMech_Future", ZombieAnimRig_ZombossMech.getStaticClass());
            ZombieAnimRig_ZombossMech_Future.registerReflection();
        }
        return ZombieAnimRig_ZombossMech_Future._cachedRtClass;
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
        return ["Zomboss_Damage_State_1_Dome", "Zomboss_Damage_State_1_foot", "Zomboss_Damage_State_1_Foot_Back", "Zomboss_Damage_State_1_Head", "Zomboss_Damage_State_1_Head_Layer", "Zomboss_Damage_State_1_Jaw", "Zomboss_Damage_State_5_Dome", "Zomboss_Damage_State_5_foot", "Zomboss_Damage_State_5_Foot_Back", "Zomboss_Damage_State_5_Head", "Zomboss_Damage_State_5_Head_Layer", "Zomboss_Damage_State_5_Jaw", "Zomboss_Damage_State_3_Dome", "Zomboss_Damage_State_3_foot", "Zomboss_Damage_State_3_Foot_Back", "Zomboss_Damage_State_3_Head", "Zomboss_Damage_State_3_Head_Layer", "Zomboss_Damage_State_3_Jaw", "Zomboss_Damage_State_4_Dome", "Zomboss_Damage_State_4_foot", "Zomboss_Damage_State_4_Foot_Back", "Zomboss_Damage_State_4_Head", "Zomboss_Damage_State_4_Head_Layer", "Zomboss_Damage_State_4_Jaw", "Zomboss_Damage_State_2_Dome", "Zomboss_Damage_State_2_foot", "Zomboss_Damage_State_2_Foot_Back", "Zomboss_Damage_State_2_Head", "Zomboss_Damage_State_2_Head_Layer", "Zomboss_Damage_State_2_Jaw", "Zomboss_Damage_State_6_Dome", "Zomboss_Damage_State_6_foot", "Zomboss_Damage_State_6_Foot_Back", "Zomboss_Damage_State_6_Head", "Zomboss_Damage_State_6_Head_Layer", "Zomboss_Damage_State_6_Jaw"];
    }

    playImpLandAnim() {
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = this;
        workItemNext = this.queuedTileClass + 1;
        if ((workItem.queuedTileClass + 1) <= 5) {
            result = "linktile1_start";
            switch (Memory.readInt32(ZombieAnimRig_ZombossMech_Future.staticDescriptorPrimary + (workItemNext << 2)) + ZombieAnimRig_ZombossMech_Future.staticDescriptorPrimary) {
                case 0:
                    {
                    return ZombieAnimRig_ZombossMech.prototype.playImpLandAnim.call(workItem);
                }
                case 1:
                    break;
                case 2:
                    {
                    result = "linktile2_start";
                    break;
                }
                case 3:
                    {
                    return "linktile3_start";
                }
                case 4:
                    {
                    return "linktile4_start";
                }
                case 5:
                    {
                    return "linktile5_start";
                }
                default:
                    return ZombieAnimRig_ZombossMech.prototype.playImpLandAnim.call(workItem);
            }
            return result;
        }
        return ZombieAnimRig_ZombossMech.prototype.playImpLandAnim.call(workItem);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 672);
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
