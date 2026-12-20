/**
 * LevelMutatorMowerSpawnProps extends LevelModuleProperties
 * Hierarchy: LevelMutatorMowerSpawnProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorMowerSpawnProps extends LevelModuleProperties {
    constructor() {
        super();
        this.SpawnOverride = "default";
    }

    getRtClass() {
        if (!LevelMutatorMowerSpawnProps._cachedRtClass) {
            LevelMutatorMowerSpawnProps._cachedRtClass = RtClass.create("LevelMutatorMowerSpawnProps", LevelModuleProperties.getStaticClass());
            LevelMutatorMowerSpawnProps.registerReflection();
        }
        return LevelMutatorMowerSpawnProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!LevelMutatorMowerSpawnModule._cachedRtClass) {
            LevelMutatorMowerSpawnModule._cachedRtClass = RtClass.create("LevelMutatorMowerSpawnModule", LevelModuleProperties.getStaticClass());
            LevelMutatorMowerSpawnModule.registerReflection();
        }
        return LevelMutatorMowerSpawnModule._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.DifficultyProps);
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Engine.executeHelperVariant716((resolvedEntity + 40), localDataAux);
            localDataAlt = 0;
            localDataNext = 0;
            workItem = this.SpawnOverride;
            if (workItem <= 4) {
                switch (Memory.readInt32(LevelMutatorMowerSpawnProps.staticDescriptorPrimary + (workItem << 2)) + LevelMutatorMowerSpawnProps.staticDescriptorPrimary) {
                    case 0:
                        {
                        Engine.executeHelperVariant27(localDataNext, "[", 27);
                        break;
                    }
                    case 1:
                        {
                        Engine.executeHelperVariant27(localDataNext, "[", 24);
                        break;
                    }
                    case 2:
                        {
                        Engine.executeHelperVariant27(localDataNext, "[", 23);
                        break;
                    }
                    case 3:
                        {
                        Engine.executeHelperVariant27(localDataNext, "[", 28);
                        break;
                    }
                    case 4:
                        {
                        Engine.executeHelperVariant27(localDataNext, "[", 23);
                        break;
                    }
                    default:
                        break;
                }
            }
            Engine.executeHelperVariant703(localDataAux, "{", localDataNext, localDataExtra);
            if (((Memory.readUint8(outResult)) & 1) == 0) {
                Memory.writeInt32(outResult, 4, 0);
                Memory.writeUint8(outResult, 0);
            } else {
                Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
                Memory.writeInt64(outResult, 8, 0);
            }
            Engine.executeHelperVariant21(outResult, 0);
            Memory.writeInt64(outResult, 16, localData);
            Memory.writeBlock128(outResult, Memory.readBlock128(localDataExtra));
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    getModuleProps(outResult) {
        let queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.DifficultyProps);
        localDataNext = 0;
        localData = 0;
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        if ((isMatch & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
            isMatchNext = WeakRef.isNull(entityWeakRef);
            workItem = queryResult;
            if ((isMatchNext & 1) != 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant716((workItem + 64), outResult);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                return queryResultNext;
            }
            queryResultAlt = WeakRef.getTableId(entityWeakRef);
            queryResultAux = ObjectIdManager.getTable(workItem, queryResultAlt);
            result = queryResultAux;
            if (result == 0) {
                workItem = 0;
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant716((workItem + 64), outResult);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                return queryResultNext;
            }
            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
            workItem = queryResultExtra;
            WeakRef.clear(entityWeakRef);
            Engine.executeHelperVariant716((workItem + 64), outResult);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            return queryResultNext;
        }
        Memory.writeUint8(outResult, 0);
        localDataNext = 0;
        Memory.writeInt64(outResult, 8, localDataNext);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 1, localData);
        localData = 0;
        queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("regen_once", 128);
        }
    }

}
