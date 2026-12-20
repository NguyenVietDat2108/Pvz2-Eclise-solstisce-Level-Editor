/**
 * EffectAnimRig_LevelNode extends PopAnimRig
 * Hierarchy: EffectAnimRig_LevelNode -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_LevelNode extends PopAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!EffectAnimRig_LevelNode._cachedRtClass) {
            EffectAnimRig_LevelNode._cachedRtClass = RtClass.create("EffectAnimRig_LevelNode", PopAnimRig.getStaticClass());
            EffectAnimRig_LevelNode.registerReflection();
        }
        return EffectAnimRig_LevelNode._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onAnimComplete() {
        return this.setAnimRate(1.0);
    }

    playIdleAnim() {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.playDeathAnim(computedMetric);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, EffectAnimRig_LevelNode.staticDescriptorPrimary));
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    playWalkAnim() {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.playClipWithCallback(computedMetric);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, EffectAnimRig_LevelNode.staticDescriptorPrimary));
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    playEatAnim() {
        let queryResult = 0, queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        this.playClipWithOptions(localDataNext);
        localDataAux = 0;
        localData = 0;
        this.playClip(localDataNext, 1, 0, localDataAux);
        result = localDataAux;
        if (result != 0) {
            localData = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        if ((localDataNext & 1) != 0) {
            queryResultNext = Memory.release(localDataAlt);
            result = queryResultNext;
        }
        return result;
    }

    playAltIdleAnim(target) {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        this.playHeadDropVisuals(computedMetric);
        Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 20));
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 8));
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    playAltWalkAnim() {
        let queryResultNext = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.spawnHeadDropParticle(computedMetric);
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    playDeathAnim(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 22);
        Memory.writeUint8(outResult, 11, 101);
        Memory.writeUint16(outResult, 9, 27748);
        Memory.writeInt64(outResult, 1, Memory.readInt64("locked_idle"));
        Memory.writeUint8(outResult, 12, 0);
        return;
    }

    playClipWithCallback(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 32);
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("locked_animation"));
        Memory.writeUint8(outResult, 17, 0);
        return;
    }

    playClipWithOptions(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("unlocked"));
        Memory.writeUint8(outResult, 9, 0);
        return;
    }

    playHeadDropVisuals(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        Memory.writeUint8(outResult, 36);
        Memory.writeUint16(outResult, 17, 28271);
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("unlocked_animation"));
        Memory.writeUint8(outResult, 19, 0);
        return;
    }

    spawnHeadDropParticle(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("finished"));
        Memory.writeUint8(outResult, 9, 0);
        return;
    }

}
