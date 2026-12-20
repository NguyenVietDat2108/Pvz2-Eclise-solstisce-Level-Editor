/**
 * LevelMutatorSunDropperProps extends LevelModuleProperties
 * Hierarchy: LevelMutatorSunDropperProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorSunDropperProps extends LevelModuleProperties {
    constructor() {
        super();
        this.LevelModuleOverride = null;
    }

    getRtClass() {
        if (!LevelMutatorSunDropperProps._cachedRtClass) {
            LevelMutatorSunDropperProps._cachedRtClass = RtClass.create("LevelMutatorSunDropperProps", LevelModuleProperties.getStaticClass());
            LevelMutatorSunDropperProps.registerReflection();
        }
        return LevelMutatorSunDropperProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = LevelMutatorSunDropperProps.ClassDescriptor;
        WeakRef.clear(this.LevelModuleOverride);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = LevelMutatorSunDropperProps.ClassDescriptor;
        WeakRef.clear(this.LevelModuleOverride);
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!LevelMutatorSunDropperModule._cachedRtClass) {
            LevelMutatorSunDropperModule._cachedRtClass = RtClass.create("LevelMutatorSunDropperModule", LevelModuleProperties.getStaticClass());
            LevelMutatorSunDropperModule.registerReflection();
        }
        return LevelMutatorSunDropperModule._cachedRtClass;
    }

    blocksWaveProgression(outResult) {
        let rtClass = 0, isMatchNext = 0, queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.DifficultyProps);
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        resolvedEntity = this;
        stepGuardSecond: {
            stepGuard: {
                if ((isMatch & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                    Engine.executeHelperVariant716((resolvedEntityNext + 40), localDataExtra);
                    resolvedEntity = WeakRef.resolve(this.LevelModuleOverride);
                    if (resolvedEntity != 0) {
                        rtClass = LevelMutatorSunDropperProps.getStaticClass();
                        isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                        if ((isMatchNext & 1) != 0) {
                            Engine.executeHelperVariant726("%", (Memory.readFloat32(resolvedEntity, 124)), computedMetric);
                            Engine.executeHelperVariant703(localDataExtra, "{", computedMetric, localDataAlt);
                            if (((Memory.readUint8(outResult)) & 1) != 0) break stepGuard;
                            Memory.writeInt32(outResult, 4, 0);
                            Memory.writeUint8(outResult, 0);
                            break stepGuardSecond;
                        }
                    }
                    WeakRef.clear(entityWeakRef);
                    if ((localDataExtra & 1) != 0) {
                        Memory.release(localDataFifth);
                    }
                }
                queryResult = WeakRef.clear(entityWeakRefNext);
                return queryResult;
            }
            Memory.writeInt32(Memory.readInt64(outResult, 16), 0);
            Memory.writeInt64(outResult, 8, 0);
        }
        Engine.executeHelperVariant21(outResult, 0);
        localDataAlt = 0;
        Memory.writeInt64(outResult, 16, localDataAux);
        Memory.writeBlock128(outResult, Memory.readBlock128(localDataAlt));
        localDataAux = 0;
        if ((localData & 1) == 0) {
            if ((localDataExtra & 1) != 0) {
            Memory.release(localDataFifth);
            }
            queryResult = WeakRef.clear(entityWeakRefNext);
            return queryResult;
        }
        Memory.release(localDataNext);
        if ((localDataExtra & 1) != 0) {
            Memory.release(localDataFifth);
            queryResult = WeakRef.clear(entityWeakRefNext);
            return queryResult;
        }
        queryResult = WeakRef.clear(entityWeakRefNext);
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
            ReflectionRegistry.registerClass("LevelMutatorSunDropperProps", 136);
        }
    }

    static getStaticClass() {
        if (!SunDropperProperties._cachedRtClass) {
            SunDropperProperties._cachedRtClass = RtClass.create("SunDropperProperties", LevelModuleProperties.getStaticClass());
            SunDropperProperties.registerReflection();
        }
        return SunDropperProperties._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SunDropperProperties", 144);
        }
    }

}
