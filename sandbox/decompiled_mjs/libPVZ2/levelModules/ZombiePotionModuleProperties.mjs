/**
 * ZombiePotionModuleProperties extends LevelModuleProperties
 * Hierarchy: ZombiePotionModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombiePotionModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.PotionSpawnTimer = {"Min": 0.0, "Max": 0.0};
        this.MaxPotionCount = 15;
        this.InitialPotionCount = 3;
        this.PotionTypes = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombiePotionModuleProperties._cachedRtClass) {
            ZombiePotionModuleProperties._cachedRtClass = RtClass.create("ZombiePotionModuleProperties", LevelModuleProperties.getStaticClass());
            ZombiePotionModuleProperties.registerReflection();
        }
        return ZombiePotionModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombiePotionModuleProperties.ClassDescriptor;
        workItemNext = this.PotionTypes;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PotionTypes;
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
        this.classDescriptor = ZombiePotionModuleProperties.ClassDescriptor;
        workItemNext = this.PotionTypes;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.PotionTypes;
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
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, typeDirectory = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResultAlt = super.updateModule();
        result = queryResultAlt;
        workItem = target;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        workItemFifth = this.PotionTypes;
        workItemSixth = this.cachedHandle;
        shouldJumpEighth = false;
        stepGuardSecond: {
            shouldJumpSeventh = false;
            if (workItemFifth != workItemSixth) {
                workItemAux = localData | 1;
                typeDirectory = ObjectTypeDirectory_GridItemType.ClassDescriptor;
                shouldJumpSixth = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    shouldJumpFifth = false;
                    stepGuard: {
                        shouldJumpFirst = false;
                        if (((Memory.readUint8(workItemFifth)) & 1) == 0) {
                            localDataNext = Memory.readInt64(workItemFifth, 16);
                            Memory.writeBlock128(localData, Memory.readBlock128(workItemFifth));
                            resolvedEntity = Memory.readInt64(workItemSeventh, 408);
                            if (resolvedEntity != 0) break stepGuard;
                            shouldJumpFirst = true;
                        }
                        enterBranchSecond = Boolean(shouldJumpFirst);
                        if (!enterBranchSecond) {
                            resolvedEntity = Memory.readInt64(workItemFifth, 8);
                        }
                        if (!enterBranchSecond) {
                            if (resolvedEntity >= -16) break stepGuardSecond;
                        }
                        if (!enterBranchSecond) {
                            workItemNext = Memory.readInt64(workItemFifth, 16);
                        }
                        shouldJumpFourth = false;
                        if (!enterBranchSecond) {
                            shouldJumpThird = false;
                            if (resolvedEntity < 23) {
                                localData = resolvedEntity << 1;
                                workItemAlt = workItemAux;
                                if (resolvedEntity != 0) {
                                    shouldJumpThird = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                workItemAlt = allocatedBuffer;
                                workItemSixth = workItem;
                                Memory.copy(workItemAlt, workItemNext, resolvedEntity);
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            if (!enterBranchSecond) {
                                Memory.writeUint8(workItemAlt + resolvedEntity, 0);
                            }
                            if (!enterBranchSecond) {
                                resolvedEntity = Memory.readInt64(workItemSeventh, 408);
                            }
                            if (enterBranchSecond || (resolvedEntity == 0)) {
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
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                        break;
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
                    workItemFifth = workItemFifth + 24;
                } while (workItemSixth != workItemFifth);
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    drawModuleBackground() {
        if (!ZombiePotionModule._cachedRtClass) {
            ZombiePotionModule._cachedRtClass = RtClass.create("ZombiePotionModule", LevelModuleProperties.getStaticClass());
            ZombiePotionModule.registerReflection();
        }
        return ZombiePotionModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePotionModuleProperties", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePotionModule", 32);
        }
    }

}
