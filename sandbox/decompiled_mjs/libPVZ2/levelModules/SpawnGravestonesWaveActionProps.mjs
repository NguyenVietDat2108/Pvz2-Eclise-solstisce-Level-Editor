/**
 * SpawnGravestonesWaveActionProps extends SpawnGridItemsWaveActionProps
 * Hierarchy: SpawnGravestonesWaveActionProps -> SpawnGridItemsWaveActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpawnGravestonesWaveActionProps extends SpawnGridItemsWaveActionProps {
    constructor() {
        super();
        this.GravestonePool = [];
        this.SpawnPositionsPool = [];
        this.SpawnPositionsRect = {"mX": 0, "mY": 0, "mWidth": 0, "mHeight": 0};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpawnGravestonesWaveActionProps.ClassDescriptor;
        result = this.SpawnPositionsPool;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItem = this.GravestonePool;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.GravestonePool;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpawnGravestonesWaveActionProps.ClassDescriptor;
        result = this.SpawnPositionsPool;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItem = this.GravestonePool;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.GravestonePool;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        return this.getStaticClassVariant3();
    }

    blocksWaveProgression(outResult) {
        return SpawnGravestonesWaveActionProps.processSpawnGravestonesWaveActionPropsStepSecondary(outResult, this.GravestonePool);
    }

    getModuleProps(outResult) {
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        result = this;
        workItemAlt = this.SpawnPositionsRectWidth;
        if (result.SpawnPositionsRectWidth >= 1) {
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            Memory.writeInt64(outResult, 0);
            workItemAux = this.SpawnPositionsRectX;
            workItemExtra = this.SpawnPositionsRectX;
            if (((workItemAlt) + workItemAux) < workItemAux) return result;
            workItem = this.SpawnPositionsRectY;
            workItemNext = this.SpawnPositionsRectHeight;
            do {
                workItemFifth = workItem;
                if (((workItemNext) + (workItem)) >= workItemFifth) {
                    do {
                        workItemAlt = Memory.readInt64(outResult, 8);
                        if (workItemAlt < (Memory.readInt64(outResult, 16))) {
                            Memory.writeInt32(workItemAlt, (workItemExtra));
                            Memory.writeInt32(workItemAlt, 4, (workItemFifth));
                            Memory.writeInt64(outResult, 8, (workItemAlt + 8));
                        } else {
                            queryResult = Engine.executeHelperVariant282(outResult, computedMetric);
                            result = queryResult;
                            workItem = this.SpawnPositionsRectY;
                            workItemNext = this.SpawnPositionsRectHeight;
                        }
                        workItemFifth = (workItemFifth) + 1;
                    } while (((workItemNext) + (workItem)) >= workItemFifth);
                    workItemAlt = this.SpawnPositionsRectWidth;
                    workItemAux = this.SpawnPositionsRectX;
                }
                workItemExtra = (workItemExtra) + 1;
            } while (((workItemAlt) + (workItemAux)) >= workItemExtra);
            return result;
        }
        let queryResultNext = SpawnGravestonesWaveActionProps.processSpawnGravestonesWaveActionPropsStep(outResult, this.SpawnPositionsPool);
        return queryResultNext;
    }

    static processSpawnGravestonesWaveActionPropsStep(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        Memory.writeInt64(actionHandler, 8, 0);
        Memory.writeInt64(actionHandler, 16, 0);
        Memory.writeInt64(actionHandler, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpSecond = false;
            enterBranchFourth = false;
            enterBranchFifth = false;
            shouldJumpStep12 = false;
            while (true) {
                shouldJumpStep11 = false;
                while (enterBranchFifth || true) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    shouldJumpStep10 = false;
                    if (enterBranchSixth || (enterBranchFourth || (result != 0))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        shouldJumpStep9 = false;
                        if (!enterBranchSeventh) {
                            if (enterBranchFourth) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                workItemSlot12 = result >> 3;
                                if ((workItemSlot12 >> 61) != 0) break stepGuard;
                                allocatedBuffer = Memory.allocate(result);
                                Memory.writeInt64(actionHandler, allocatedBuffer);
                                Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                                Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItemSlot12 << 3)));
                                result = allocatedBuffer;
                                workItemAux = Memory.readInt64(target, 8);
                                workItemFifth = Memory.readInt64(target);
                                shouldJumpFirst = false;
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            if (enterBranchSeventh || (workItemFifth != workItemAux)) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                                if (!enterBranchEighth) {
                                    workItemExtra = (workItemAux - 8) - workItemFifth;
                                    workItemSixth = (((workItemAux - 8) - workItemFifth) >> 3) + 1;
                                    if (((workItemExtra >> 3) + 1) >= 8) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchEighth || (!shouldJumpFirst)) {
                                    if (!enterBranchEighth) {
                                        workItemSeventh = result;
                                    }
                                    do {
                                        enterBranchFifth = false;
                                        enterBranchFourth = false;
                                        Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemFifth));
                                        workItemFifth = workItemFifth + 8;
                                        workItemSeventh = workItemSeventh + 8;
                                    } while (workItemAux != workItemFifth);
                                    Memory.writeInt64(actionHandler, 8, ((result + (workItemExtra & 18446744073709551608)) + 8));
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                        break;
                    }
                    if (!shouldJumpSecond) {
                        return result;
                    }
                    workItem = (result < ((workItemFifth + (workItemExtra & 18446744073709551608)) + 4)) & ((result + ((workItemExtra & 18446744073709551608) | 4)) > workItemFifth);
                    workItemSeventh = (result + 4) < ((workItemFifth + (workItemExtra & 18446744073709551608)) + 8);
                    workItemEighth = ((result + (workItemExtra & 18446744073709551608)) + 8) > (workItemFifth + 4);
                    shouldJumpThird = false;
                    if ((workItem & 1) == 0) {
                        workItemNext = (((workItemSeventh) & (workItemEighth)) & 1) != 0;
                        workItemSeventh = result;
                        if (workItemNext) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            workItemAlt = workItemFifth;
                            workItemFifth = workItemFifth + 32;
                            workItemSeventh = result + ((workItemSixth & 4611686018427387896) << 3);
                            workItemEighth = workItemSixth & 4611686018427387896;
                            workItemNinth = workItemAlt + ((workItemSixth & 4611686018427387896) << 3);
                            workItemTenth = result + 32;
                            workItemSlot11 = workItemSixth & 4611686018427387896;
                            do {
                                Memory.writeBlock128(workItemTenth - 32, Memory.readBlock128(workItemFifth - 32));
                                Memory.writeBlock128(workItemTenth - 16, Memory.readBlock128(workItemFifth - 16));
                                Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemFifth));
                                Memory.writeBlock128(workItemTenth + 16, Memory.readBlock128(workItemFifth + 16));
                                workItemFifth = workItemFifth + 64;
                                workItemTenth = workItemTenth + 64;
                                workItemSlot11 = workItemSlot11 - 8;
                            } while (workItemSlot11 != 0);
                            workItemFifth = workItemNinth;
                            if (workItemSixth != workItemEighth) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                Memory.writeInt64(actionHandler, 8, ((result + (workItemExtra & 18446744073709551608)) + 8));
                                return result;
                            }
                        }
                    }
                    if (shouldJumpThird) {
                        enterBranchFourth = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                workItemSeventh = result;
                enterBranchFifth = true; continue;
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
        }
        RuntimeError.throwLengthError(actionHandler);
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
        result = Memory.readInt64(SpawnGravestonesWaveActionProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnGravestonesWaveActionProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnGravestonesWaveActionProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1472, rtClassNext);
                rtClassAlt = SpawnGravestonesWaveActionProps.getStaticClass();
                rtClassNext.initializeRtClass("SpawnGridItemsWaveActionProps", rtClassAlt, SpawnGridItemsWaveActionProps.createInstance);
                SpawnGravestonesWaveActionProps.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 1472);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnGravestonesWaveActionProps", workItem, SpawnGravestonesWaveActionProps.createInstance);
            SpawnGravestonesWaveActionProps.registerReflectionVariant3();
            result = Memory.readInt64(SpawnGravestonesWaveActionProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnGravestonesWaveActionProps", 0);
        }
    }

    static getStaticClassVariant3() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(SpawnGravestonesWaveActionProps.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(SpawnGravestonesWaveActionProps.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(SpawnGravestonesWaveActionProps.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1464, rtClassNext);
                rtClassAlt = WaveAction.getStaticClass();
                rtClassNext.initializeRtClass("SpawnGridItemsWaveAction", rtClassAlt, SpawnGridItemsWaveAction.createInstance);
                SpawnGravestonesWaveActionProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1464);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SpawnGravestonesWaveAction", workItem, SpawnGravestonesWaveAction.createInstance);
            SpawnGravestonesWaveActionProps.registerReflectionVariant4();
            result = Memory.readInt64(SpawnGravestonesWaveActionProps.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnGravestonesWaveAction", 24);
        }
    }

    static processSpawnGravestonesWaveActionPropsStepSecondary(actionHandler, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(actionHandler, 8, 0);
        Memory.writeInt64(actionHandler, 16, 0);
        Memory.writeInt64(actionHandler, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 4;
                if ((workItem >> 60) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(actionHandler, allocatedBuffer);
                Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItem << 4)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt32(entityWeakRef, 8, (Memory.readInt32(workItem, 8)));
                        Memory.writeInt64(actionHandler, 8, (Memory.readInt64(actionHandler, 8) + 16));
                        result = queryResult;
                        workItem = workItem + 16;
                        entityWeakRef = Memory.readInt64(actionHandler, 8) + 16;
                    } while (workItem != workItemNext);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

}
