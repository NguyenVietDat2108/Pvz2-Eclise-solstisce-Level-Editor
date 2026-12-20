/**
 * SpawnModernPortalsWaveActionProps extends SpawnGridItemsWaveActionProps
 * Hierarchy: SpawnModernPortalsWaveActionProps -> SpawnGridItemsWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpawnModernPortalsWaveActionProps extends SpawnGridItemsWaveActionProps {
    constructor() {
        super();
        this.PortalRow = null;
        this.PortalColumn = null;
        this.PortalType = "";
        this.stateCounter = 0;
        this.stateCounterSecondary = 0;
        this.cachedHandle = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = SpawnModernPortalsWaveActionProps.ClassDescriptor;
        if ((this.PortalType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = SpawnModernPortalsWaveActionProps.ClassDescriptor;
        if ((this.PortalType & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        return this.getStaticClassVariant3();
    }

    blocksWaveProgression(outResult) {
        let typeDirectory = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        workItem = this;
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        Engine.executeHelperVariant118("zombieportal_", this.PortalType, entityWeakRef);
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), entityWeakRef);
        workItem = typeDirectoryNext;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        WeakRef.initEmpty(entityWeakRef);
        localData = 1;
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        localData = 1;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        SpawnModernPortalsWaveActionProps.processSpawnModernPortalsWaveActionPropsStep(outResult, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    getModuleProps(outResult) {
        let computedMetric = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResult = Engine.executeHelperVariant134(outResult, computedMetric);
        return queryResult;
    }

    drawModuleForeground(outResult) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let queryResult = 0, workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResultNext = this.getModuleProps(localData);
        result = queryResultNext;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            if (enterBranchThird || (workItemFifth != workItemSixth)) {
                enterBranchFourth = Boolean(enterBranchThird);
                if (!enterBranchFourth) {
                    workItemAux = this.stateCounter;
                    shouldJumpFirst = false;
                }
                do {
                    if (!enterBranchFourth) {
                        workItemSeventh = -(workItemAux);
                        if ((workItemAux) >= workItemSeventh) {
                            shouldJumpFirst = true;
                            break;
                        }
                    }
                    enterBranchThird = false;
                    workItemFifth = workItemFifth + 8;
                } while (workItemFifth != workItemSixth);
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            if (!shouldJumpSecond) {
                if (workItemFifth != 0) {
                    queryResult = Memory.release(workItemFifth);
                    result = queryResult;
                }
                return result;
            }
            workItemAlt = this.stateCounterSecondary;
            workItemEighth = Memory.readInt32(workItemFifth);
            workItemNinth = Memory.readInt32(workItemFifth, 4);
            do {
                workItemTenth = -(workItemAlt);
                if ((workItemAlt) >= workItemTenth) {
                    workItemSlot11 = (workItemSeventh) + (workItemEighth);
                    do {
                        if (((workItemTenth) | (workItemSeventh)) != 0) {
                            localDataNext = workItemSlot11;
                            workItemAux = Memory.readInt64(outResult, 8);
                            workItemExtra = (workItemNinth) + (workItemTenth);
                            if (workItemAux != Memory.readInt64(outResult, 16)) {
                                Memory.writeInt32(workItemAux, (workItemSlot11));
                                Memory.writeInt32(workItemAux, 4, (workItemExtra));
                                Memory.writeInt64(outResult, 8, (workItemAux + 8));
                            } else {
                                queryResultAlt = Engine.executeHelperVariant134(outResult, localDataNext);
                                result = queryResultAlt;
                                workItemAlt = this.stateCounterSecondary;
                            }
                        }
                        workItem = (workItemTenth) < (workItemAlt);
                        workItemTenth = (workItemTenth) + 1;
                    } while (workItem);
                }
                workItemNext = (workItemSeventh) < this.stateCounter;
                workItemAux = this.stateCounter;
                workItemSeventh = (workItemSeventh) + 1;
            } while (workItemNext);
            enterBranchThird = true; continue;
            break;
        }
    }

    static getStaticClass() {
        if (!WaveActionProperties._cachedRtClass) {
            WaveActionProperties._cachedRtClass = RtClass.create("WaveActionProperties", SpawnGridItemsWaveActionProps.getStaticClass());
            WaveActionProperties.registerReflection();
        }
        return WaveActionProperties._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnGridItemsWaveAction", 24);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPoolEntry", 16);
        }
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnModernPortalsWaveActionProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnModernPortalsWaveActionProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnModernPortalsWaveActionProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1472, rtClassNext);
                rtClassAlt = SpawnModernPortalsWaveActionProps.getStaticClass();
                rtClassNext.initializeRtClass("SpawnGridItemsWaveActionProps", rtClassAlt, SpawnGridItemsWaveActionProps.createInstance);
                SpawnModernPortalsWaveActionProps.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 1472);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnModernPortalsWaveActionProps", workItem, SpawnModernPortalsWaveActionProps.createInstance);
            SpawnModernPortalsWaveActionProps.registerReflectionVariant3();
            result = Memory.readInt64(SpawnModernPortalsWaveActionProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 248);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnModernPortalsWaveActionProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnModernPortalsWaveActionProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnModernPortalsWaveActionProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1464, rtClassNext);
                rtClassAlt = WaveAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnGridItemsWaveAction", rtClassAlt, SpawnGridItemsWaveAction.createInstance);
                SpawnModernPortalsWaveActionProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1464);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnModernPortalsWaveAction", workItem, SpawnModernPortalsWaveAction.createInstance);
            SpawnModernPortalsWaveActionProps.registerReflectionVariant4();
            result = Memory.readInt64(SpawnModernPortalsWaveActionProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnModernPortalsWaveAction", 24);
        }
    }

    static processSpawnModernPortalsWaveActionPropsStep(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 4) + 1;
        workItemNext = Memory.readInt64(actionHandler);
        workItemAlt = target;
        entityWeakRefAlt = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 4;
        if ((workItem >> 60) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemExtra = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 4);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefAlt << 4));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefAlt << 4)), target);
            Memory.writeInt32((entityWeakRef + (entityWeakRefAlt << 4)) + 8, (Memory.readInt32(target, 8)));
            result = queryResultNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefAlt << 4);
            workItemAlt = (entityWeakRef + (entityWeakRefAlt << 4)) + 16;
            entityWeakRefAlt = Memory.readInt64(actionHandler);
            workItemFifth = Memory.readInt64(actionHandler, 8);
            if (workItemFifth != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 16);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 16), (workItemFifth - 16));
                    Memory.writeInt32(entityWeakRefNext - 8, (Memory.readInt32(workItemFifth - 8)));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 16;
                    workItemFifth = workItemFifth - 16;
                } while (entityWeakRefAlt != workItemFifth);
                entityWeakRefAlt = Memory.readInt64(actionHandler, 8);
                workItemAux = Memory.readInt64(actionHandler);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(actionHandler, entityWeakRefNext);
            Memory.writeInt64(actionHandler, 8, workItemAlt);
            Memory.writeInt64(actionHandler, 16, (entityWeakRef + (workItemExtra << 4)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 16);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 16;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

}
