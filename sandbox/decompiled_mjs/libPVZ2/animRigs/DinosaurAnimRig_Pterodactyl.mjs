/**
 * DinosaurAnimRig_Pterodactyl extends CreatureAnimRig
 * Hierarchy: DinosaurAnimRig_Pterodactyl -> CreatureAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class DinosaurAnimRig_Pterodactyl extends CreatureAnimRig {
    constructor() {
        super();
        this.isCharmed = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!DinosaurAnimRig_Pterodactyl._cachedRtClass) {
            DinosaurAnimRig_Pterodactyl._cachedRtClass = RtClass.create("DinosaurAnimRig_Pterodactyl", CreatureAnimRig.getStaticClass());
            DinosaurAnimRig_Pterodactyl.registerReflection();
        }
        return DinosaurAnimRig_Pterodactyl._cachedRtClass;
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

    playAltIdleAnim(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.isCharmed == 0) ? 5 : 22) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.isCharmed == 0) ? "idle_" : "idle_charmed_offscreen"), ((this.isCharmed == 0) ? 5 : 22));
        Memory.writeUint8((outResult + 1) + ((this.isCharmed == 0) ? 5 : 22), 0);
        return queryResult;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurAnimRig_Pterodactyl", 632);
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
