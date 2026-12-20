/**
 * DinosaurAnimRig_Raptor extends DinosaurAnimRig
 * Hierarchy: DinosaurAnimRig_Raptor -> DinosaurAnimRig -> CreatureAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class DinosaurAnimRig_Raptor extends DinosaurAnimRig {
    constructor() {
        super();
        this.charmed = false;
        this.facing = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!DinosaurAnimRig_Raptor._cachedRtClass) {
            DinosaurAnimRig_Raptor._cachedRtClass = RtClass.create("DinosaurAnimRig_Raptor", DinosaurAnimRig.getStaticClass());
            DinosaurAnimRig_Raptor.registerReflection();
        }
        return DinosaurAnimRig_Raptor._cachedRtClass;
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

    setupVisualLayers() {
        let queryResult = super.setupVisualLayers();
        this.facing = 0;
        this.charmed = 0;
        return queryResult;
    }

    playAltIdleAnim(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.charmed == 0) ? 9 : 17) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.charmed == 0) ? "IDLE_LEFT" : "IDLE_LEFT_CHARMED"), ((this.charmed == 0) ? 9 : 17));
        Memory.writeUint8((outResult + 1) + ((this.charmed == 0) ? 9 : 17), 0);
        return queryResult;
    }

    playAltWalkAnim(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.charmed == 0) ? 9 : 17) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.charmed == 0) ? "WALK_LEFT" : "WALK_LEFT_CHARMED"), ((this.charmed == 0) ? 9 : 17));
        Memory.writeUint8((outResult + 1) + ((this.charmed == 0) ? 9 : 17), 0);
        return queryResult;
    }

    playDeathAnim(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.charmed == 0) ? 9 : 17) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.charmed == 0) ? "KICK_LEFT" : "KICK_LEFT_CHARMED"), ((this.charmed == 0) ? 9 : 17));
        Memory.writeUint8((outResult + 1) + ((this.charmed == 0) ? 9 : 17), 0);
        return queryResult;
    }

    spawnHeadDropParticle(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.charmed == 0) ? 9 : 17) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.charmed == 0) ? "IDLE_LEFT" : "IDLE_LEFT_CHARMED"), ((this.charmed == 0) ? 9 : 17));
        Memory.writeUint8((outResult + 1) + ((this.charmed == 0) ? 9 : 17), 0);
        return queryResult;
    }

    getHeadDropOffset(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.charmed == 0) ? 9 : 17) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.charmed == 0) ? "WALK_LEFT" : "WALK_LEFT_CHARMED"), ((this.charmed == 0) ? 9 : 17));
        Memory.writeUint8((outResult + 1) + ((this.charmed == 0) ? 9 : 17), 0);
        return queryResult;
    }

    static getStaticClass() {
        if (!DinosaurAnimRig._cachedRtClass) {
            DinosaurAnimRig._cachedRtClass = RtClass.create("DinosaurAnimRig", DinosaurAnimRig.getStaticClass());
            DinosaurAnimRig.registerReflection();
        }
        return DinosaurAnimRig._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurAnimRig", 632);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DinosaurAnimRig_Raptor", 640);
        }
    }

    static getStaticClassVariant2() {
        if (!CreatureAnimRig._cachedRtClass) {
            CreatureAnimRig._cachedRtClass = RtClass.create("CreatureAnimRig", CreatureAnimRig.getStaticClass());
            CreatureAnimRig.registerReflection();
        }
        return CreatureAnimRig._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CreatureAnimRig", 632);
        }
    }

}
