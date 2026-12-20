/**
 * InitialGridItemProperties extends LevelModuleProperties
 * Hierarchy: InitialGridItemProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class InitialGridItemProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.InitialGridItemPlacements = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!InitialGridItemProperties._cachedRtClass) {
            InitialGridItemProperties._cachedRtClass = RtClass.create("InitialGridItemProperties", LevelModuleProperties.getStaticClass());
            InitialGridItemProperties.registerReflection();
        }
        return InitialGridItemProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = InitialGridItemProperties.ClassDescriptor;
        workItemNext = this.InitialGridItemPlacements;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.InitialGridItemPlacements;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = InitialGridItemProperties.ClassDescriptor;
        workItemNext = this.InitialGridItemPlacements;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 32;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.InitialGridItemPlacements;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let typeDirectoryNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, typeDirectory = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        result = this;
        workItem = target;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        workItemFifth = this.InitialGridItemPlacements;
        workItemSixth = this.cachedHandle;
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (result.InitialGridItemPlacements != result.cachedHandle) {
                workItemAux = localData | 1;
                typeDirectory = ObjectTypeDirectory_GridItemType.ClassDescriptor;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemFifth, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemFifth));
                    } else {
                        resolvedEntity = Memory.readInt64(workItemFifth, 8);
                        if (resolvedEntity >= -16) break stepGuard;
                        workItemNext = Memory.readInt64(workItemFifth, 16);
                        shouldJumpFirst = false;
                        if (resolvedEntity < 23) {
                            localData = resolvedEntity << 1;
                            workItemAlt = workItemAux;
                            if (resolvedEntity != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                            localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBuffer;
                            workItemSixth = workItem;
                            Memory.copy(workItemAlt, workItemNext, resolvedEntity);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + resolvedEntity, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    resolvedEntity = Memory.readInt64(workItemSeventh, 408);
                    if (resolvedEntity == 0) {
                        allocatedBufferNext = Memory.allocate(64);
                        Memory.writeInt64(allocatedBufferNext, 24, 0);
                        Memory.writeInt64(allocatedBufferNext, 32, 0);
                        Memory.writeInt64((allocatedBufferNext + 16), 0);
                        Memory.writeInt64(allocatedBufferNext, typeDirectory);
                        Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                        Memory.writeInt64(workItemSeventh, 408, allocatedBufferNext);
                        Memory.writeInt64(allocatedBufferNext, 40, 0);
                        Memory.writeInt64(allocatedBufferNext, 48, 0);
                        Memory.writeUint8(allocatedBufferNext, 56, 0);
                        Memory.writeInt32(allocatedBufferNext, 60, -1);
                        resolvedEntity = allocatedBufferNext;
                    }
                    typeDirectoryNext = TypeDirectory.findTypeByName((resolvedEntity + 8), localData);
                    workItemNext = typeDirectoryNext;
                    if ((resolvedEntity + 16) != workItemNext) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
                    } else {
                        WeakRef.initEmpty(entityWeakRef);
                    }
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    Engine.executeHelperVariant645(resolvedEntity, workItem);
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                    workItemFifth = workItemFifth + 32;
                } while (workItemSixth != workItemFifth);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    drawModuleBackground() {
        if (!InitialGridItemPlacer._cachedRtClass) {
            InitialGridItemPlacer._cachedRtClass = RtClass.create("InitialGridItemPlacer", LevelModuleProperties.getStaticClass());
            InitialGridItemPlacer.registerReflection();
        }
        return InitialGridItemPlacer._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("InitialGridItemPlacer", 24);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPlacementProperties", 32);
        }
    }

}
