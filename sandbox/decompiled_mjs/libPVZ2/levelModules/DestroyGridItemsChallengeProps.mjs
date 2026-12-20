/**
 * DestroyGridItemsChallengeProps extends LevelModuleProperties
 * Hierarchy: DestroyGridItemsChallengeProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DestroyGridItemsChallengeProps extends LevelModuleProperties {
    constructor() {
        super();
        this.GridItemsToDestroy = 0;
        this.GridItemType = "";
        this.ChallengeDescription = "";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!DestroyGridItemsChallengeProps._cachedRtClass) {
            DestroyGridItemsChallengeProps._cachedRtClass = RtClass.create("DestroyGridItemsChallengeProps", LevelModuleProperties.getStaticClass());
            DestroyGridItemsChallengeProps.registerReflection();
        }
        return DestroyGridItemsChallengeProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DestroyGridItemsChallengeProps.ClassDescriptor;
        if ((this.ChallengeDescription & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.GridItemType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DestroyGridItemsChallengeProps.ClassDescriptor;
        if ((this.ChallengeDescription & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.GridItemType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!DestroyGridItemsChallenge._cachedRtClass) {
            DestroyGridItemsChallenge._cachedRtClass = RtClass.create("DestroyGridItemsChallenge", LevelModuleProperties.getStaticClass());
            DestroyGridItemsChallenge.registerReflection();
        }
        return DestroyGridItemsChallenge._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant726("%", this.GridItemsToDestroy, localDataNext);
        Engine.executeHelperVariant716(this.ChallengeDescription, localDataAux);
        let queryResult = Engine.executeHelperVariant703(localDataAux, "{", localDataNext, outResult);
        result = queryResult;
        if ((localDataAux & 1) != 0) {
            queryResultNext = Memory.release(localData);
            result = queryResultNext;
        }
        if ((localDataNext & 1) != 0) {
            queryResultAlt = Memory.release(localDataAlt);
            result = queryResultAlt;
        }
        return result;
    }

    getModuleProps() {
        return Engine.executeHelperVariant700("[");
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DestroyGridItemsChallengeProps", 176);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DestroyGridItemsChallenge", 48);
        }
    }

}
