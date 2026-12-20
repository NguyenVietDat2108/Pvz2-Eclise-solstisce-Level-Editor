/**
 * DefeatZombiesOfTypeChallengeProps extends LevelModuleProperties
 * Hierarchy: DefeatZombiesOfTypeChallengeProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class DefeatZombiesOfTypeChallengeProps extends LevelModuleProperties {
    constructor() {
        super();
        this.Description = "";
        this.NumZombiesToKill = 0;
        this.TypesToKill = {"ListType": "excludelist", "List": []};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!DefeatZombiesOfTypeChallengeProps._cachedRtClass) {
            DefeatZombiesOfTypeChallengeProps._cachedRtClass = RtClass.create("DefeatZombiesOfTypeChallengeProps", LevelModuleProperties.getStaticClass());
            DefeatZombiesOfTypeChallengeProps.registerReflection();
        }
        return DefeatZombiesOfTypeChallengeProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = DefeatZombiesOfTypeChallengeProps.ClassDescriptor;
        Memory.writeInt64(this.TypesToKill, StringRestrictionSet.ClassDescriptor);
        workItemNext = this.TypesToKill;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemAlt;
                Memory.release(result);
                super.destroy();
                if ((this.Description & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                return super.destroy();
            }
            result = workItemAlt;
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        super.destroy();
        if ((this.Description & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = DefeatZombiesOfTypeChallengeProps.ClassDescriptor;
        Memory.writeInt64(this.TypesToKill, StringRestrictionSet.ClassDescriptor);
        workItemNext = this.TypesToKill;
        workItemAlt = this.cachedHandleSecondary;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleTertiary;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleSecondary;
                this.cachedHandleTertiary = workItemAlt;
                Memory.release(result);
                super.destroy();
                if ((this.Description & 1) != 0) {
                Memory.release(this.cachedHandle);
                }
                super.destroy();
                return Memory.release(this);
            }
            result = workItemAlt;
            this.cachedHandleTertiary = workItemAlt;
            Memory.release(result);
        }
        super.destroy();
        if ((this.Description & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!DefeatZombiesOfTypeChallenge._cachedRtClass) {
            DefeatZombiesOfTypeChallenge._cachedRtClass = RtClass.create("DefeatZombiesOfTypeChallenge", LevelModuleProperties.getStaticClass());
            DefeatZombiesOfTypeChallenge.registerReflection();
        }
        return DefeatZombiesOfTypeChallenge._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.executeHelperVariant726("%", this.NumZombiesToKill, localDataNext);
        Engine.executeHelperVariant716(this.Description, localDataAux);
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
            ReflectionRegistry.registerClass("1", 200);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DefeatZombiesOfTypeChallenge", 48);
        }
    }

}
