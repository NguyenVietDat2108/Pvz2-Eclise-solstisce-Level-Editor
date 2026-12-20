/**
 * RailcartProperties extends LevelModuleProperties
 * Hierarchy: RailcartProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class RailcartProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.RailcartType = "";
        this.Rails = [];
        this.Railcarts = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!RailcartProperties._cachedRtClass) {
            RailcartProperties._cachedRtClass = RtClass.create("RailcartProperties", LevelModuleProperties.getStaticClass());
            RailcartProperties.registerReflection();
        }
        return RailcartProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = RailcartProperties.ClassDescriptor;
        result = this.Railcarts;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        result = this.Rails;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        if ((this.RailcartType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = RailcartProperties.ClassDescriptor;
        result = this.Railcarts;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        result = this.Rails;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        if ((this.RailcartType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResultNext = 0, entityWeakRef = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        super.updateModule();
        this.processRailcartCowboy(localDataNext);
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), localDataNext);
        workItem = typeDirectoryNext;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        let resolvedEntity = WeakRef.resolve(entityWeakRef);
        if ((resolvedEntity & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            if (typeDirectory != 0) {
                typeDirectory = WeakRef.resolve(entityWeakRef);
                Engine.executeHelperVariant645(typeDirectory, target);
            }
        }
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((localDataNext & 1) != 0) {
            queryResultNext = Memory.release(localData);
            result = queryResultNext;
        }
        return result;
    }

    drawModuleBackground() {
        if (!RailcartModule._cachedRtClass) {
            RailcartModule._cachedRtClass = RtClass.create("RailcartModule", LevelModuleProperties.getStaticClass());
            RailcartModule.registerReflection();
        }
        return RailcartModule._cachedRtClass;
    }

    static processRailcartPropertiesStep(outResult) {
        let typeDirectoryNext = 0, queryResultAux = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        let queryResultAlt = Engine.executeHelperVariant64();
        localDataNext = 0;
        localData = 0;
        workItem = queryResultAlt + 416;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(queryResultAlt, 416)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                typeDirectory = Memory.readInt64(workItem, 8);
                if (typeDirectory >= -16) break stepGuard;
                workItemNext = Memory.readInt64(workItem, 16);
                shouldJumpFirst = false;
                if (typeDirectory < 23) {
                    localData = typeDirectory << 1;
                    workItemAlt = computedMetric | 1;
                    if (typeDirectory != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((typeDirectory + 16) & 18446744073709551600);
                    localData = ((typeDirectory + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, typeDirectory);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + typeDirectory, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
                typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), computedMetric);
                workItemNext = typeDirectoryNext;
                if ((typeDirectory + 16) != workItemNext) {
                    WeakRef.initEmpty(outResult);
                    queryResultAux = WeakRef.copyAssign(outResult, (workItemNext + 56));
                    result = queryResultAux;
                } else {
                    queryResult = WeakRef.initEmpty(outResult);
                    result = queryResult;
                }
                if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RailcartLocation", 8);
        }
    }

    processRailcartCowboy(outResult) {
        let queryResult = 0, resolvedEntityNext = 0, workItemAlt = 0, workItemAux = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeUint8(outResult, 30);
        Memory.writeInt64(outResult, 8, Memory.readInt64("railcart_cowboy" + 7));
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 1, Memory.readInt64("railcart_cowboy"));
        Memory.writeUint8(outResult, 16, 0);
        result = this;
        workItem = this.RailcartType;
        workItemNext = Memory.readUint8(this.RailcartType);
        stepGuard: {
            if (((Memory.readUint8(result, 128)) & 1) == 0) {
                if ((workItemNext >> 1) == 0) break stepGuard;
                if (workItem == outResult) return result;
                queryResult = StringUtils.assign(outResult, ((((workItemNext) & 1) != 0) ? Memory.readInt64(result, 144) : (workItem + 1)), ((((workItemNext) & 1) == 0) ? (workItemNext >> 1) : Memory.readInt64(result, 136)));
                return queryResult;
            }
            if (Memory.readInt64(result, 136) != 0) {
                if (workItem == outResult) return result;
                queryResult = StringUtils.assign(outResult, ((((workItemNext) & 1) != 0) ? Memory.readInt64(result, 144) : (workItem + 1)), ((((workItemNext) & 1) == 0) ? (workItemNext >> 1) : Memory.readInt64(result, 136)));
                return queryResult;
            }
        }
        let queryResultNext = Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        result = queryResultNext;
        if (result != 0) {
            RailcartProperties.processRailcartPropertiesStep(entityWeakRef);
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            if ((resolvedEntityNext & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                if (resolvedEntity != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    workItem = resolvedEntity + 8;
                    if (workItem != outResult) {
                        workItemAlt = (((Memory.readUint8(resolvedEntity, 8)) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1);
                        workItemAux = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64(resolvedEntity, 16);
                        StringUtils.assign(outResult, workItemAlt, workItemAux);
                    }
                }
            }
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        }
        return result;
    }

}
