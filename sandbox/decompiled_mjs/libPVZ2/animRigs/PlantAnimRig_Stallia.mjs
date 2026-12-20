/**
 * PlantAnimRig_Stallia extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Stallia -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Stallia extends PlantAnimRig {
    constructor() {
        super();
        this.hasPlayedFirstIdle = false;
    }

    getRtClass() {
        if (!PlantAnimRig_Stallia._cachedRtClass) {
            PlantAnimRig_Stallia._cachedRtClass = RtClass.create("PlantAnimRig_Stallia", PlantAnimRig.getStaticClass());
            PlantAnimRig_Stallia.registerReflection();
        }
        return PlantAnimRig_Stallia._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        if (this.currentDamageStateIndex != 0) {
            this.getAttackClipName(localDataSixth);
            Engine.executeHelperVariant291(this, localDataSixth, (this.currentDamageStateIndex - 1), localDataNext);
            localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(this, localDataNext, 0, localDataAux);
            if ((localDataSixth & 1) == 0) {
                if (this.state != 1) {
                Memory.writeFloat64(this.state, 5e-324);
                }
                return 1;
            }
            result = localData;
            Memory.release(result);
            if (this.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
            }
            return 1;
        }
        if (this.hasPlayedFirstIdle != 0) {
            this.getIdleClipName(localDataNext);
            localDataSeventh = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(this, localDataNext, 3, localDataSeventh);
        } else {
            this.getIdleClipName(localDataNext);
            Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, PlantAnimRig_Stallia.staticDescriptorPrimary));
            localDataExtra = Sexy_Delegate1_std_string_const.ClassDescriptor;
            PopAnimRig.playClip(this, localDataNext, 0, localDataExtra);
        }
        if ((localDataNext & 1) != 0) {
            result = localDataAlt;
            Memory.release(result);
        }
        if (this.state != 1) {
            Memory.writeFloat64(this.state, 5e-324);
        }
        return 1;
    }

    getIdleClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 8);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("idle"));
        Memory.writeUint8(outResult, 5, 0);
        return;
    }

    getAttackClipName(outResult) {
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 12);
        Memory.writeUint16(outResult, 5, 25959);
        Memory.writeInt32(outResult, 1, StringUtils.packAscii("dama"));
        Memory.writeUint8(outResult, 7, 0);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Stallia", 1064);
        }
    }

}
