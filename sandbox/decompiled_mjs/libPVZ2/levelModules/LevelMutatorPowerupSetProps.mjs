/**
 * LevelMutatorPowerupSetProps extends LevelModuleProperties
 * Hierarchy: LevelMutatorPowerupSetProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorPowerupSetProps extends LevelModuleProperties {
    constructor() {
        super();
        this.PowerupSetOverride = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!LevelMutatorPowerupSetProps._cachedRtClass) {
            LevelMutatorPowerupSetProps._cachedRtClass = RtClass.create("LevelMutatorPowerupSetProps", LevelModuleProperties.getStaticClass());
            LevelMutatorPowerupSetProps.registerReflection();
        }
        return LevelMutatorPowerupSetProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = LevelMutatorPowerupSetProps.ClassDescriptor;
        if ((this.PowerupSetOverride & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = LevelMutatorPowerupSetProps.ClassDescriptor;
        if ((this.PowerupSetOverride & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!LevelMutatorPowerupSetModule._cachedRtClass) {
            LevelMutatorPowerupSetModule._cachedRtClass = RtClass.create("LevelMutatorPowerupSetModule", LevelModuleProperties.getStaticClass());
            LevelMutatorPowerupSetModule.registerReflection();
        }
        return LevelMutatorPowerupSetModule._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.DifficultyProps);
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let isMatch = WeakRef.isValid(entityWeakRef);
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Engine.executeHelperVariant716((resolvedEntity + 40), localDataAlt);
            workItem = this.PowerupSetOverride;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
            } else {
            }
            Engine.executeHelperVariant726("%", localDataAux);
            Engine.executeHelperVariant703(localDataAlt, "{", localDataAux, localData);
            if (((Memory.readUint8(outResult)) & 1) == 0) {
                Memory.writeInt32(outResult, 4, 0);
                Memory.writeUint8(outResult, 0);
            } else {
                Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
                Memory.writeInt64(outResult, 8, 0);
            }
            Engine.executeHelperVariant21(outResult, 0);
            localData = 0;
            Memory.writeInt64(outResult, 16, localDataNext);
            Memory.writeBlock128(outResult, Memory.readBlock128(localData));
            localDataNext = 0;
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
            ReflectionRegistry.registerClass("LevelMutatorPowerupSetProps", 152);
        }
    }

}
