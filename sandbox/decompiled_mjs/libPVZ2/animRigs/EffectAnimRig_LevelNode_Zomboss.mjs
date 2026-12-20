/**
 * EffectAnimRig_LevelNode_Zomboss extends EffectAnimRig_LevelNode
 * Hierarchy: EffectAnimRig_LevelNode_Zomboss -> EffectAnimRig_LevelNode -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_LevelNode_Zomboss extends EffectAnimRig_LevelNode {
    constructor() {
        super();
        this.cachedHandle = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!EffectAnimRig_LevelNode_Zomboss._cachedRtClass) {
            EffectAnimRig_LevelNode_Zomboss._cachedRtClass = RtClass.create("EffectAnimRig_LevelNode_Zomboss", EffectAnimRig_LevelNode.getStaticClass());
            EffectAnimRig_LevelNode_Zomboss.registerReflection();
        }
        return EffectAnimRig_LevelNode_Zomboss._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = EffectAnimRig_LevelNode_Zomboss.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_LevelNode_Zomboss.ClassDescriptor + 368;
        result = this.cachedHandle;
        if (result != 0) {
            result.destroyAndFree();
            this.cachedHandle = 0;
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = EffectAnimRig_LevelNode_Zomboss.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_LevelNode_Zomboss.ClassDescriptor + 368;
        result = this.cachedHandle;
        if (result != 0) {
            result.destroyAndFree();
            this.cachedHandle = 0;
        }
        super.destroy();
        return Memory.release(this);
    }

    getOwnerEntity(target) {
        let queryResult = EffectAnimRig_LevelNode_Zomboss.processEffectAnimRig_LevelNode_ZombossStepSecondary();
        return EffectAnimRig_LevelNode_Zomboss.processEffectAnimRig_LevelNode_ZombossStep(queryResult, target);
    }

    refreshAttachmentVisuals() {
        let result = 0, workItem = 0, timeMgr = 0;
        result = this;
        workItem = this.cachedHandle;
        if (result.cachedHandle != 0) {
            timeMgr = TimeManager.getInstance();
            return Engine.executeHelperVariant293(workItem, timeMgr.curTime, timeMgr.deltaTime);
        }
        return result;
    }

    playIdleAnim() {
        let result = 0;
        super.playIdleAnim();
        result = this.cachedHandle;
        if (result != 0) {
            if (this.isStateFlagActive != 0) {
                return result.playIdleAnim();
            }
        }
        return result;
    }

    playWalkAnim() {
        let result = 0;
        super.playWalkAnim();
        result = this.cachedHandle;
        if (result != 0) {
            if (this.isStateFlagActive != 0) {
                return result.playWalkAnim();
            }
        }
        return result;
    }

    playEatAnim() {
        let result = 0;
        super.playEatAnim();
        result = this.cachedHandle;
        if (result != 0) {
            if (this.isStateFlagActive != 0) {
                return result.playEatAnim();
            }
        }
        return result;
    }

    playAltIdleAnim(target) {
        let computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 20));
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(target + 8));
        super.playAltIdleAnim(localData);
        result = this.cachedHandle;
        workItem = Sexy_Delegate1_std_string_const.ClassDescriptor;
        if (result != 0) {
            if (this.isStateFlagActive != 0) {
                localDataAux = workItem + 16;
                computedMetric = result.playAltIdleAnim(localDataAux);
                result = computedMetric;
            }
        }
        return result;
    }

    playAltWalkAnim() {
        let result = 0;
        super.playAltWalkAnim();
        result = this.cachedHandle;
        if (result != 0) {
            if (this.isStateFlagActive != 0) {
                return result.playAltWalkAnim();
            }
        }
        return result;
    }

    playDeathAnim(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("inactive"));
        Memory.writeUint8(outResult, 9, 0);
        return;
    }

    playClipWithCallback(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 20);
        Memory.writeUint16(outResult, 9, 28271);
        Memory.writeInt64(outResult, 1, Memory.readInt64("transition"));
        Memory.writeUint8(outResult, 11, 0);
        return;
    }

    playClipWithOptions(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 12);
        Memory.writeUint16(outResult, 5, 25974);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("acti"));
        Memory.writeUint8(outResult, 7, 0);
        return;
    }

    playHeadDropVisuals(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("defeated"));
        Memory.writeUint8(outResult, 9, 0);
        return;
    }

    spawnHeadDropParticle(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("defeated"));
        Memory.writeUint8(outResult, 9, 0);
        return;
    }

    static processEffectAnimRig_LevelNode_ZombossStep(zombie, target) {
        let audioMgr = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return Engine.executeHelperVariant321(audioMgr, target, Memory.readInt64(zombie, 952), 0.0);
    }

    static getStaticClass() {
        if (!EffectAnimRig_LevelNode._cachedRtClass) {
            EffectAnimRig_LevelNode._cachedRtClass = RtClass.create("EffectAnimRig_LevelNode", EffectAnimRig_LevelNode.getStaticClass());
            EffectAnimRig_LevelNode.registerReflection();
        }
        return EffectAnimRig_LevelNode._cachedRtClass;
    }

    static processEffectAnimRig_LevelNode_ZombossStepSecondary() {
        return Memory.readInt64((Memory.readInt64(engine.app)) + 2760);
    }

}
