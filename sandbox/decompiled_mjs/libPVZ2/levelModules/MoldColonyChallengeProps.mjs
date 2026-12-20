/**
 * MoldColonyChallengeProps extends LevelModuleProperties
 * Hierarchy: MoldColonyChallengeProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class MoldColonyChallengeProps extends LevelModuleProperties {
    constructor() {
        super();
        this.Locations = null;
    }

    getRtClass() {
        if (!MoldColonyChallengeProps._cachedRtClass) {
            MoldColonyChallengeProps._cachedRtClass = RtClass.create("MoldColonyChallengeProps", LevelModuleProperties.getStaticClass());
            MoldColonyChallengeProps.registerReflection();
        }
        return MoldColonyChallengeProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = MoldColonyChallengeProps.ClassDescriptor;
        WeakRef.clear(this.Locations);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = MoldColonyChallengeProps.ClassDescriptor;
        WeakRef.clear(this.Locations);
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!MoldColonyChallenge._cachedRtClass) {
            MoldColonyChallenge._cachedRtClass = RtClass.create("MoldColonyChallenge", LevelModuleProperties.getStaticClass());
            MoldColonyChallenge.registerReflection();
        }
        return MoldColonyChallenge._cachedRtClass;
    }

    blocksWaveProgression() {
        return Engine.executeHelperVariant700("[");
    }

    getModuleProps() {
        return Engine.executeHelperVariant700("[");
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MoldColonyChallengeProps", 136);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoundMold", 16);
        }
    }

}
