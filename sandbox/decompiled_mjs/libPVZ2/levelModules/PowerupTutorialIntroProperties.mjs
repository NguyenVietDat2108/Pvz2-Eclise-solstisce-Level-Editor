/**
 * PowerupTutorialIntroProperties extends StandardLevelIntroProperties
 * Hierarchy: PowerupTutorialIntroProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class PowerupTutorialIntroProperties extends StandardLevelIntroProperties {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PowerupTutorialIntroProperties._cachedRtClass) {
            PowerupTutorialIntroProperties._cachedRtClass = RtClass.create("PowerupTutorialIntroProperties", StandardLevelIntroProperties.getStaticClass());
            PowerupTutorialIntroProperties.registerReflection();
        }
        return PowerupTutorialIntroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        LevelModuleProperties.prototype.updateModule.call();
        let queryResult = Engine.executeHelperVariant51(target, localDataNext, "PowerupTutorial");
        result = queryResult;
        workItemAlt = queryResult;
        if (Memory.readInt64(result) != 0) {
            return result;
        }
        let allocatedBuffer = Memory.allocate(56);
        localData = 0;
        localDataAlt = 0;
        Memory.writeInt64(allocatedBuffer, 0);
        Memory.writeInt64(allocatedBuffer, 8, 0);
        Memory.writeInt64(allocatedBuffer, 48, localData);
        Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataAlt));
        Memory.writeInt64(allocatedBuffer, 16, localDataNext);
        Memory.writeInt64(workItemAlt, allocatedBuffer);
        workItem = allocatedBuffer;
        workItemNext = Memory.readInt64(Memory.readInt64(target));
        if (workItemNext != 0) {
            Memory.writeInt64(target, workItemNext);
            workItem = Memory.readInt64(workItemAlt);
        }
        let queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
        return queryResultNext;
    }

    drawModuleBackground() {
        if (!PowerupTutorialIntro._cachedRtClass) {
            PowerupTutorialIntro._cachedRtClass = RtClass.create("PowerupTutorialIntro", StandardLevelIntroProperties.getStaticClass());
            PowerupTutorialIntro.registerReflection();
        }
        return PowerupTutorialIntro._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerupHandAction", 56);
        }
    }

}
