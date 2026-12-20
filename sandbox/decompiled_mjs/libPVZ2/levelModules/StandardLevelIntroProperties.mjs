/**
 * StandardLevelIntroProperties extends IntroModuleProperties
 * Hierarchy: StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StandardLevelIntroProperties extends IntroModuleProperties {
    constructor() {
        super();
        this.PanStartOffset = 78.0;
        this.PanEndOffset = 468.0;
        this.PanRightDuration = 1.5;
        this.PanLeftDuration = 1.5;
        this.NarrationID = -1;
        this.SubsequentPlayNarrationID = -1;
        this.AdditionalStartingSun = 0;
        this.PreSeedchooserFlow = "none";
    }

    getRtClass() {
        if (!StandardLevelIntroProperties._cachedRtClass) {
            StandardLevelIntroProperties._cachedRtClass = RtClass.create("StandardLevelIntroProperties", IntroModuleProperties.getStaticClass());
            StandardLevelIntroProperties.registerReflection();
        }
        return StandardLevelIntroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!StandardLevelIntro._cachedRtClass) {
            StandardLevelIntro._cachedRtClass = RtClass.create("StandardLevelIntro", IntroModuleProperties.getStaticClass());
            StandardLevelIntro.registerReflection();
        }
        return StandardLevelIntro._cachedRtClass;
    }

}
