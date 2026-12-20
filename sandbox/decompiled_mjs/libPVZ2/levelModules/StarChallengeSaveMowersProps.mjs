/**
 * StarChallengeSaveMowersProps extends LevelModuleProperties
 * Hierarchy: StarChallengeSaveMowersProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StarChallengeSaveMowersProps extends LevelModuleProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!StarChallengeSaveMowersProps._cachedRtClass) {
            StarChallengeSaveMowersProps._cachedRtClass = RtClass.create("StarChallengeSaveMowersProps", LevelModuleProperties.getStaticClass());
            StarChallengeSaveMowersProps.registerReflection();
        }
        return StarChallengeSaveMowersProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StarChallengeSaveMowers._cachedRtClass) {
            StarChallengeSaveMowers._cachedRtClass = RtClass.create("StarChallengeSaveMowers", LevelModuleProperties.getStaticClass());
            StarChallengeSaveMowers.registerReflection();
        }
        return StarChallengeSaveMowers._cachedRtClass;
    }

    blocksWaveProgression() {
        return Engine.executeHelperVariant700("[");
    }

    getModuleProps() {
        return Engine.executeHelperVariant700("[");
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeSaveMowersProps", 128);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarChallengeSaveMowers", 32);
        }
    }

}
