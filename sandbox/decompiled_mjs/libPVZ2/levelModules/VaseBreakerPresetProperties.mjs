/**
 * VaseBreakerPresetProperties extends VaseBreakerProperties
 * Hierarchy: VaseBreakerPresetProperties -> VaseBreakerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class VaseBreakerPresetProperties extends VaseBreakerProperties {
    constructor() {
        super();
        this.MinColumnIndex = 5;
        this.MaxColumnIndex = 8;
        this.Vases = [];
        this.NumColoredPlantVases = 0;
        this.NumColoredZombieVases = 0;
        this.GridSquareExcludelist = [];
        this.VaseGridItemType = "vase";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = VaseBreakerPresetProperties.ClassDescriptor;
        if ((this.VaseGridItemType & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        result = this.GridSquareExcludelist;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        VaseBreakerPresetProperties.processVaseBreakerPresetPropertiesStep(this.Vases);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = VaseBreakerPresetProperties.ClassDescriptor;
        if ((this.VaseGridItemType & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        result = this.GridSquareExcludelist;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        VaseBreakerPresetProperties.processVaseBreakerPresetPropertiesStep(this.Vases);
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, skipSectionStep18 = false, skipSectionStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, enterBranchStep39 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, targetX = 0, typeDirectory = 0, resolvedEntity = 0, targetXNext = 0, workItem = 0, workItemNext = 0, typeDirectoryNext = 0, workItemAlt = 0, typeDirectoryAlt = 0;
        let entityWeakRefNext = 0;
        super.updateModule();
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        resolvedEntity = this;
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        let typeDirectoryAux = TypeDirectory.findTypeByName((typeDirectory + 8), this.VaseGridItemType);
        targetXNext = typeDirectoryAux;
        if ((typeDirectory + 16) != targetXNext) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (targetXNext + 56));
        } else {
            WeakRef.initEmpty();
        }
        typeDirectory = WeakRef.resolve(entityWeakRefNext);
        Engine.executeHelperVariant645(typeDirectory, target);
        typeDirectory = this.Vases;
        workItem = this.cachedHandle;
        shouldJumpThird = false;
        shouldJumpEighth = false;
        shouldJumpStep13 = false;
        enterBranchStep16 = false;
        while (true) {
            enterBranchStep21 = false;
            while (true) {
                enterBranchStep31 = false;
                while (true) {
                    if (enterBranchStep31 || (enterBranchStep21 || (enterBranchStep16 || (typeDirectory != workItem)))) {
                        enterBranchStep32 = Boolean(enterBranchStep31);
                        if (!enterBranchStep32) {
                            enterBranchStep22 = Boolean(enterBranchStep21);
                            if (!enterBranchStep22) {
                                enterBranchStep17 = Boolean(enterBranchStep16);
                                if (!enterBranchStep17) {
                                    typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                    typeDirectoryAlt = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                                    shouldJumpSecond = false;
                                    shouldJumpSeventh = false;
                                    shouldJumpStep12 = false;
                                }
                            }
                        }
                        do {
                            enterBranchStep33 = Boolean(enterBranchStep32);
                            if (!enterBranchStep33) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                            }
                            if (!enterBranchStep33) {
                                if (!skipSectionStep23) {
                                    skipSectionStep19 = Boolean(enterBranchStep17);
                                }
                            }
                            if (!enterBranchStep33) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        targetX = typeDirectory.positionX;
                                    }
                                }
                            }
                            if (!enterBranchStep33) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        resolvedEntity = typeDirectory + 24;
                                    }
                                }
                            }
                            if (!enterBranchStep33) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        shouldJumpSixth = false;
                                    }
                                }
                            }
                            if (!enterBranchStep33) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        shouldJumpStep11 = false;
                                    }
                                }
                            }
                            if (!enterBranchStep33) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        stepGuard: {
                                            shouldJumpFifth = false;
                                            shouldJumpStep10 = false;
                                            enterBranchStep39 = false;
                                            while (true) {
                                                if (enterBranchStep39 || ((targetX & 1) == 0)) {
                                                    if (!enterBranchStep39) {
                                                        if ((targetX >> 1) == 0) break stepGuard;
                                                    }
                                                    enterBranchStep39 = false;
                                                    targetXNext = workItemAlt.positionX;
                                                    if (targetXNext == 0) {
                                                        allocatedBuffer = Memory.allocate(64);
                                                        Memory.writeInt64(allocatedBuffer, 24, 0);
                                                        Memory.writeInt64(allocatedBuffer, 32, 0);
                                                        Memory.writeInt64((allocatedBuffer + 16), 0);
                                                        Memory.writeInt64(allocatedBuffer, typeDirectoryNext);
                                                        Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                                                        Memory.writeInt64(workItemAlt, 24, allocatedBuffer);
                                                        Memory.writeInt64(allocatedBuffer, 40, 0);
                                                        Memory.writeInt64(allocatedBuffer, 48, 0);
                                                        Memory.writeUint8(allocatedBuffer, 56, 0);
                                                        Memory.writeInt32(allocatedBuffer, 60, -1);
                                                        targetXNext = allocatedBuffer;
                                                    }
                                                    queryResult = Engine.executeHelperVariant28((targetXNext + 8), resolvedEntity);
                                                    resolvedEntity = queryResult;
                                                    if ((targetXNext + 16) == resolvedEntity) {
                                                        shouldJumpStep10 = true;
                                                    }
                                                    if (!shouldJumpStep10) {
                                                        WeakRef.initEmpty(entityWeakRef);
                                                        WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 56));
                                                        shouldJumpFifth = true;
                                                    }
                                                }
                                                if (shouldJumpStep10) {
                                                    shouldJumpStep11 = true;
                                                }
                                                shouldJumpStep38 = false;
                                                if (!shouldJumpStep11) {
                                                    if (shouldJumpFifth) {
                                                        shouldJumpSixth = true;
                                                    }
                                                    shouldJumpStep37 = false;
                                                    if (!shouldJumpSixth) {
                                                        if (typeDirectory.positionZ != 0) {
                                                            shouldJumpStep37 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep37) {
                                                        shouldJumpStep38 = true;
                                                    }
                                                }
                                                if (shouldJumpStep38) {
                                                    enterBranchStep39 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep33) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                            break;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep33) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        if (shouldJumpSixth) {
                                            shouldJumpSeventh = true;
                                            break;
                                        }
                                    }
                                }
                            }
                            if (!enterBranchStep33) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        targetX = Memory.readUint8(typeDirectory);
                                    }
                                }
                            }
                            if (!enterBranchStep33) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        shouldJumpFirst = false;
                                    }
                                }
                            }
                            if (!enterBranchStep33) {
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        shouldJumpStep15 = false;
                                    }
                                }
                            }
                            if (!enterBranchStep33) {
                                enterBranchStep26 = false;
                            }
                            while (enterBranchStep33 || true) {
                                enterBranchStep34 = Boolean(enterBranchStep33);
                                if (enterBranchStep34 || (enterBranchStep26 || (!skipSectionStep23))) {
                                    enterBranchStep35 = Boolean(enterBranchStep34);
                                    if (!enterBranchStep35) {
                                        enterBranchStep27 = Boolean(enterBranchStep26);
                                    }
                                    if (enterBranchStep35 || (enterBranchStep27 || (!skipSectionStep19))) {
                                        enterBranchStep36 = Boolean(enterBranchStep35);
                                        if (!enterBranchStep36) {
                                            enterBranchStep28 = Boolean(enterBranchStep27);
                                        }
                                        if (enterBranchStep36 || (enterBranchStep28 || ((targetX & 1) == 0))) {
                                            if (!enterBranchStep36) {
                                                enterBranchStep29 = Boolean(enterBranchStep28);
                                            }
                                            enterBranchStep31 = false;
                                            if (!enterBranchStep29) {
                                                if ((targetX >> 1) == 0) {
                                                    shouldJumpStep15 = true;
                                                }
                                            }
                                            if (enterBranchStep29 || (!shouldJumpStep15)) {
                                                enterBranchStep26 = false;
                                                resolvedEntity = Memory.readInt64(workItemNext, 1568);
                                                if (resolvedEntity == 0) {
                                                    allocatedBufferNext = Memory.allocate(64);
                                                    Memory.writeInt64(allocatedBufferNext, 24, 0);
                                                    Memory.writeInt64(allocatedBufferNext, 32, 0);
                                                    Memory.writeInt64((allocatedBufferNext + 16), 0);
                                                    Memory.writeInt64(allocatedBufferNext, typeDirectoryAlt);
                                                    Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                                                    Memory.writeInt64(workItemNext, 1568, allocatedBufferNext);
                                                    Memory.writeInt64(allocatedBufferNext, 40, 0);
                                                    Memory.writeInt64(allocatedBufferNext, 48, 0);
                                                    Memory.writeUint8(allocatedBufferNext, 56, 0);
                                                    Memory.writeInt32(allocatedBufferNext, 60, -1);
                                                    resolvedEntity = allocatedBufferNext;
                                                }
                                                queryResultNext = Engine.executeHelperVariant57((resolvedEntity + 8), typeDirectory);
                                                targetXNext = queryResultNext;
                                                if ((resolvedEntity + 16) == targetXNext) {
                                                    shouldJumpFirst = true;
                                                }
                                                shouldJumpStep14 = false;
                                                if (!shouldJumpFirst) {
                                                    WeakRef.initEmpty(entityWeakRef);
                                                    WeakRef.copyAssign(entityWeakRef, (targetXNext + 56));
                                                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                                                    Engine.executeHelperVariant469(resolvedEntity, target);
                                                    WeakRef.clear(entityWeakRef);
                                                    shouldJumpStep14 = true;
                                                }
                                                if (shouldJumpStep14) {
                                                    shouldJumpStep15 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        skipSectionStep18 = Boolean(shouldJumpStep15);
                                    }
                                }
                                if (!skipSectionStep23) {
                                    if (!skipSectionStep19) {
                                        if (!skipSectionStep18) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                                break;
                                            }
                                        }
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep21 = false;
                                shouldJumpStep25 = false;
                                if (!skipSectionStep19) {
                                    shouldJumpStep24 = false;
                                    if (!skipSectionStep18) {
                                        if (Memory.readInt64(typeDirectory, 8) != 0) {
                                            shouldJumpStep24 = true;
                                        }
                                    }
                                    if (shouldJumpStep24) {
                                        shouldJumpStep25 = true;
                                    }
                                }
                                if (shouldJumpStep25) {
                                    enterBranchStep26 = true;
                                    continue;
                                }
                                break;
                            }
                            if (!skipSectionStep19) {
                                skipSectionStep18 = false;
                            }
                            skipSectionStep19 = false;
                            enterBranchStep16 = false;
                            typeDirectory = typeDirectory + 80;
                        } while (workItem != typeDirectory);
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                    }
                    if (!shouldJumpStep13) {
                        skipSectionStep9 = Boolean(shouldJumpEighth);
                        if (!skipSectionStep9) {
                            skipSectionFourth = Boolean(shouldJumpThird);
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                queryResultAlt = WeakRef.clear(entityWeakRefNext);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                result = queryResultAlt;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!skipSectionFourth) {
                                return result;
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionFourth) {
                            WeakRef.initEmpty(entityWeakRef);
                        }
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionFourth) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                    }
                    if (!skipSectionFourth) {
                        resolvedEntity.initializeModule(target);
                    }
                    if (!skipSectionFourth) {
                        WeakRef.clear(entityWeakRef);
                    }
                    if (!skipSectionFourth) {
                        targetX = Memory.readUint8(typeDirectory);
                    }
                    shouldJumpStep30 = false;
                    if (!skipSectionFourth) {
                        if ((targetX & 1) == 0) {
                            shouldJumpStep30 = true;
                        }
                    }
                    if (shouldJumpStep30) {
                        enterBranchStep31 = true;
                        continue;
                    }
                    break;
                }
                shouldJumpStep20 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep20 = true;
                }
                if (shouldJumpStep20) {
                    enterBranchStep21 = true;
                    continue;
                }
                break;
            }
            skipSectionFourth = false;
            WeakRef.initEmpty(entityWeakRef);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Engine.executeHelperVariant469(resolvedEntity, target);
            WeakRef.clear(entityWeakRef);
            enterBranchStep16 = true; continue;
            break;
        }
    }

    onWaveStarted(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, skipSectionStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, skipSectionStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, skipSectionStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, enterBranchStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, enterBranchStep59 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, entityWeakRef = 0, workItemSixth = 0, workItemSeventh = 0, entityWeakRefNext = 0, workItemEighth = 0, targetX = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let typeDirectory = 0, typeDirectoryNext = 0, typeDirectoryAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefSixth = 0, localDataSlot13 = 0;
        localDataTenth = 0;
        localDataSlot11 = 0;
        localDataSlot12 = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataNinth = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataExtra = 0;
        entityWeakRef = target;
        workItemSixth = this;
        workItemSeventh = this.Vases;
        workItemTenth = this.cachedHandle;
        shouldJumpStep35 = false;
        stepGuardThird: {
            shouldJumpSixth = false;
            shouldJumpStep13 = false;
            shouldJumpStep20 = false;
            shouldJumpStep27 = false;
            enterBranchStep43 = false;
            while (true) {
                if (enterBranchStep43 || (workItemSixth.Vases != workItemSixth.cachedHandle)) {
                    enterBranchStep44 = Boolean(enterBranchStep43);
                    if (!enterBranchStep44) {
                        typeDirectory = ObjectTypeDirectory_CollectableType.ClassDescriptor;
                        typeDirectoryNext = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                        typeDirectoryAlt = ObjectTypeDirectory_PlantType.ClassDescriptor;
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        shouldJumpStep19 = false;
                        shouldJumpStep26 = false;
                    }
                    do {
                        enterBranchStep45 = Boolean(enterBranchStep44);
                        if (!enterBranchStep45) {
                            shouldJumpFourth = false;
                            shouldJumpStep11 = false;
                            shouldJumpStep18 = false;
                            shouldJumpStep25 = false;
                        }
                        if (enterBranchStep45 || ((workItemSeventh.maxBaseHealth) >= 1)) {
                            enterBranchStep46 = Boolean(enterBranchStep45);
                            if (!enterBranchStep46) {
                                localData = workItemSeventh + 48;
                                entityWeakRefNext = workItemSeventh + 24;
                                workItemEighth = 0;
                                shouldJumpThird = false;
                                shouldJumpStep10 = false;
                                shouldJumpStep17 = false;
                                shouldJumpStep24 = false;
                            }
                            do {
                                enterBranchStep47 = Boolean(enterBranchStep46);
                                if (!enterBranchStep47) {
                                    workItem = Memory.readUint8(entityWeakRefNext);
                                }
                                if (!enterBranchStep47) {
                                    shouldJumpStep16 = false;
                                }
                                if (!enterBranchStep47) {
                                    shouldJumpStep23 = false;
                                }
                                if (!enterBranchStep47) {
                                    stepGuard: {
                                        shouldJumpStep15 = false;
                                        shouldJumpStep22 = false;
                                        enterBranchStep59 = false;
                                        while (true) {
                                            if (enterBranchStep59 || ((workItem & 1) == 0)) {
                                                if (!enterBranchStep59) {
                                                    if ((workItem >> 1) == 0) break stepGuard;
                                                }
                                                enterBranchStep59 = false;
                                                targetX = workItemSlot11.positionX;
                                                if (targetX == 0) {
                                                    allocatedBuffer = Memory.allocate(64);
                                                    Memory.writeInt64(allocatedBuffer, 24, 0);
                                                    Memory.writeInt64(allocatedBuffer, 32, 0);
                                                    Memory.writeInt64(workItemSlot11, 24, allocatedBuffer);
                                                    Memory.writeInt64(allocatedBuffer, typeDirectoryAlt);
                                                    Memory.writeInt64((allocatedBuffer + 16), 0);
                                                    Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                                                    Memory.writeInt64(allocatedBuffer, 40, 0);
                                                    Memory.writeInt64(allocatedBuffer, 48, 0);
                                                    Memory.writeUint8(allocatedBuffer, 56, 0);
                                                    Memory.writeInt32(allocatedBuffer, 60, -1);
                                                    targetX = allocatedBuffer;
                                                }
                                                queryResultAlt = Engine.executeHelperVariant28((targetX + 8), entityWeakRefNext);
                                                workItemNinth = queryResultAlt;
                                                if ((targetX + 16) == workItemNinth) {
                                                    shouldJumpStep22 = true;
                                                }
                                                if (!shouldJumpStep22) {
                                                    WeakRef.initEmpty(entityWeakRefFifth);
                                                    WeakRef.copyAssign(entityWeakRefFifth, (workItemNinth + 56));
                                                    shouldJumpStep15 = true;
                                                }
                                            }
                                            if (shouldJumpStep22) {
                                                shouldJumpStep23 = true;
                                            }
                                            shouldJumpStep58 = false;
                                            if (!shouldJumpStep23) {
                                                if (shouldJumpStep15) {
                                                    shouldJumpStep16 = true;
                                                }
                                                shouldJumpStep57 = false;
                                                if (!shouldJumpStep16) {
                                                    if (workItemSeventh.positionZ != 0) {
                                                        shouldJumpStep57 = true;
                                                    }
                                                }
                                                if (shouldJumpStep57) {
                                                    shouldJumpStep58 = true;
                                                }
                                            }
                                            if (shouldJumpStep58) {
                                                enterBranchStep59 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                    }
                                }
                                if (!enterBranchStep47) {
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                        break;
                                    }
                                }
                                if (!enterBranchStep47) {
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                        break;
                                    }
                                }
                                if (!enterBranchStep47) {
                                    workItem = Memory.readUint8(workItemSeventh);
                                }
                                if (!enterBranchStep47) {
                                    shouldJumpSecond = false;
                                }
                                if (!enterBranchStep47) {
                                    shouldJumpStep9 = false;
                                }
                                if (!enterBranchStep47) {
                                    stepGuardSecond: {
                                        shouldJumpFirst = false;
                                        shouldJumpEighth = false;
                                        enterBranchStep56 = false;
                                        while (true) {
                                            if (enterBranchStep56 || ((workItem & 1) == 0)) {
                                                if (!enterBranchStep56) {
                                                    if ((workItem >> 1) == 0) break stepGuardSecond;
                                                }
                                                enterBranchStep56 = false;
                                                targetX = Memory.readInt64(VaseBreakerPresetProperties.staticDescriptorPrimary);
                                                if (targetX == 0) {
                                                    allocatedBufferNext = Memory.allocate(64);
                                                    Memory.writeInt64(VaseBreakerPresetProperties.staticDescriptorPrimary, allocatedBufferNext);
                                                    Memory.writeInt64(allocatedBufferNext, 24, 0);
                                                    Memory.writeInt64(allocatedBufferNext, 32, 0);
                                                    Memory.writeInt64(allocatedBufferNext, typeDirectoryNext);
                                                    Memory.writeInt64((allocatedBufferNext + 16), 0);
                                                    Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                                                    Memory.writeInt64(allocatedBufferNext, 40, 0);
                                                    Memory.writeInt64(allocatedBufferNext, 48, 0);
                                                    Memory.writeUint8(allocatedBufferNext, 56, 0);
                                                    Memory.writeInt32(allocatedBufferNext, 60, -1);
                                                    targetX = allocatedBufferNext;
                                                }
                                                queryResultAux = Engine.executeHelperVariant57((targetX + 8), workItemSeventh);
                                                workItemNinth = queryResultAux;
                                                if ((targetX + 16) == workItemNinth) {
                                                    shouldJumpEighth = true;
                                                }
                                                if (!shouldJumpEighth) {
                                                    WeakRef.initEmpty(entityWeakRefFifth);
                                                    WeakRef.copyAssign(entityWeakRefFifth, (workItemNinth + 56));
                                                    shouldJumpFirst = true;
                                                }
                                            }
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                            shouldJumpStep55 = false;
                                            if (!shouldJumpStep9) {
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                                shouldJumpStep54 = false;
                                                if (!shouldJumpSecond) {
                                                    if (Memory.readInt64(workItemSeventh, 8) != 0) {
                                                        shouldJumpStep54 = true;
                                                    }
                                                }
                                                if (shouldJumpStep54) {
                                                    shouldJumpStep55 = true;
                                                }
                                            }
                                            if (shouldJumpStep55) {
                                                enterBranchStep56 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                    }
                                }
                                if (!enterBranchStep47) {
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                        break;
                                    }
                                }
                                if (!enterBranchStep47) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                        break;
                                    }
                                }
                                if (!enterBranchStep47) {
                                    workItem = Memory.readUint8(localData);
                                }
                                if (!enterBranchStep47) {
                                    shouldJumpStep38 = false;
                                }
                                shouldJumpStep51 = false;
                                if (!enterBranchStep47) {
                                    shouldJumpStep50 = false;
                                    if ((workItem & 1) == 0) {
                                        if ((workItem >> 1) != 0) {
                                            shouldJumpStep50 = true;
                                        }
                                        if (!shouldJumpStep50) {
                                            shouldJumpStep38 = true;
                                        }
                                    }
                                    if (shouldJumpStep50) {
                                        shouldJumpStep51 = true;
                                    }
                                }
                                enterBranchStep52 = Boolean(shouldJumpStep51);
                                if (!enterBranchStep52) {
                                    if (!enterBranchStep47) {
                                        skipSectionStep39 = Boolean(shouldJumpStep38);
                                    }
                                }
                                if (enterBranchStep52 || (enterBranchStep47 || (!skipSectionStep39))) {
                                    enterBranchStep53 = Boolean(enterBranchStep52);
                                    if (!enterBranchStep53) {
                                        enterBranchStep48 = Boolean(enterBranchStep47);
                                    }
                                    if (enterBranchStep53 || (enterBranchStep48 || (workItemSeventh.velocityX != 0))) {
                                        if (!enterBranchStep53) {
                                            skipSectionStep49 = Boolean(enterBranchStep48);
                                        }
                                        if (!skipSectionStep49) {
                                            targetX = Memory.readInt64(VaseBreakerPresetProperties.staticDescriptorSecondary);
                                        }
                                        if (!skipSectionStep49) {
                                            if (targetX == 0) {
                                                allocatedBufferAlt = Memory.allocate(64);
                                                Memory.writeInt64(VaseBreakerPresetProperties.staticDescriptorSecondary, allocatedBufferAlt);
                                                Memory.writeInt64(allocatedBufferAlt, 24, 0);
                                                Memory.writeInt64(allocatedBufferAlt, 32, 0);
                                                Memory.writeInt64(allocatedBufferAlt, typeDirectory);
                                                Memory.writeInt64((allocatedBufferAlt + 16), 0);
                                                Memory.writeInt64(allocatedBufferAlt, 8, (allocatedBufferAlt + 16));
                                                Memory.writeInt64(allocatedBufferAlt, 40, 0);
                                                Memory.writeInt64(allocatedBufferAlt, 48, 0);
                                                Memory.writeUint8(allocatedBufferAlt, 56, 0);
                                                Memory.writeInt32(allocatedBufferAlt, 60, -1);
                                                targetX = allocatedBufferAlt;
                                            }
                                        }
                                        if (!skipSectionStep49) {
                                            queryResultExtra = Engine.executeHelperVariant61((targetX + 8), localData);
                                        }
                                        if (!skipSectionStep49) {
                                            workItemNinth = queryResultExtra;
                                        }
                                        if (!skipSectionStep49) {
                                            if ((targetX + 16) != workItemNinth) {
                                                WeakRef.initEmpty(entityWeakRefFifth);
                                                WeakRef.copyAssign(entityWeakRefFifth, (workItemNinth + 56));
                                            } else {
                                                WeakRef.initEmpty(entityWeakRefFifth);
                                            }
                                        }
                                        if (!skipSectionStep49) {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                        }
                                        if (!skipSectionStep49) {
                                            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefFifth);
                                        }
                                        if (!skipSectionStep49) {
                                            WeakRef.initEmpty(entityWeakRefSixth);
                                        }
                                        if (!skipSectionStep49) {
                                            WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefAlt);
                                        }
                                        if (!skipSectionStep49) {
                                            localDataSlot13 = 0;
                                        }
                                        if (!skipSectionStep49) {
                                            targetX = localDataSlot11;
                                        }
                                        if (!skipSectionStep49) {
                                            if (targetX < localDataSlot12) {
                                                WeakRef.copyHandle(targetX, entityWeakRefSixth);
                                                Memory.writeUint8(targetX, 8, localDataSlot13);
                                                localDataSlot11 = localDataSlot11 + 16;
                                            } else {
                                                VaseBreakerPresetProperties.processVaseBreakerEndlessPropertiesStepVariant14(localDataTenth, entityWeakRefSixth);
                                            }
                                        }
                                        if (!skipSectionStep49) {
                                            WeakRef.clear(entityWeakRefSixth);
                                        }
                                        if (!skipSectionStep49) {
                                            WeakRef.clear(entityWeakRefAlt);
                                        }
                                        skipSectionStep49 = false;
                                        enterBranchStep43 = false;
                                        WeakRef.clear(entityWeakRefFifth);
                                    }
                                }
                                skipSectionStep39 = false;
                                workItemEighth = (workItemEighth) + 1;
                            } while (workItemEighth < (workItemSeventh.maxBaseHealth));
                            if (shouldJumpStep24) {
                                shouldJumpStep25 = true;
                            }
                            if (!shouldJumpStep25) {
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                }
                                if (!shouldJumpStep18) {
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep25) {
                            shouldJumpStep26 = true;
                            break;
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                            break;
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                            break;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                            break;
                        }
                        workItemSeventh = workItemSeventh + 80;
                    } while (workItemSeventh != workItemTenth);
                    if (shouldJumpStep26) {
                        shouldJumpStep27 = true;
                    }
                    if (!shouldJumpStep27) {
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                        if (!shouldJumpStep20) {
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                        }
                    }
                }
                skipSectionStep28 = Boolean(shouldJumpStep27);
                if (!skipSectionStep28) {
                    skipSectionStep21 = Boolean(shouldJumpStep20);
                }
                if (!skipSectionStep28) {
                    if (!skipSectionStep21) {
                        skipSectionStep14 = Boolean(shouldJumpStep13);
                    }
                }
                if (!skipSectionStep28) {
                    if (!skipSectionStep21) {
                        if (!skipSectionStep14) {
                            skipSectionSeventh = Boolean(shouldJumpSixth);
                        }
                    }
                }
                if (!skipSectionStep28) {
                    if (!skipSectionStep21) {
                        if (!skipSectionStep14) {
                            if (!skipSectionSeventh) {
                                if (this.NumColoredPlantVases > 0) {
                                    VaseBreakerPresetProperties.shuffleIntRange(localDataSeventh, localDataEighth);
                                    workItem = this.NumColoredPlantVases;
                                    if (workItem >= 1) {
                                        workItemNext = 0;
                                        workItemAlt = localDataSeventh;
                                        workItemAux = localDataTenth;
                                        workItemExtra = (localDataEighth - localDataSeventh) >> 2;
                                        workItemFifth = 1;
                                        do {
                                            shouldJumpStep37 = false;
                                            if (workItemExtra > workItemNext) {
                                                Memory.writeUint8((workItemAux + (Memory.readInt32(workItemAlt + (workItemNext << 2)) << 4)) + 8, (workItemFifth));
                                                workItemNext = workItemNext + 1;
                                                if (workItemNext < workItem) {
                                                    shouldJumpStep37 = true;
                                                }
                                            }
                                        } while (shouldJumpStep37);
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep28) {
                    if (!skipSectionStep21) {
                        if (!skipSectionStep14) {
                            if (!skipSectionSeventh) {
                                if (this.NumColoredZombieVases >= 1) {
                                    VaseBreakerPresetProperties.shuffleIntRange(localDataExtra, localDataFifth);
                                    workItem = this.NumColoredZombieVases;
                                    if (workItem >= 1) {
                                        workItemNext = 0;
                                        workItemAlt = localDataExtra;
                                        workItemAux = localDataTenth;
                                        workItemExtra = (localDataFifth - localDataExtra) >> 2;
                                        workItemFifth = 1;
                                        do {
                                            shouldJumpStep36 = false;
                                            if (workItemExtra > workItemNext) {
                                                Memory.writeUint8((workItemAux + (Memory.readInt32(workItemAlt + (workItemNext << 2)) << 4)) + 8, (workItemFifth));
                                                workItemNext = workItemNext + 1;
                                                if (workItemNext < workItem) {
                                                    shouldJumpStep36 = true;
                                                }
                                            }
                                        } while (shouldJumpStep36);
                                    }
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep28) {
                    if (!skipSectionStep21) {
                        if (!skipSectionStep14) {
                            if (!skipSectionSeventh) {
                                localDataAlt = 0;
                            }
                        }
                    }
                }
                if (!skipSectionStep28) {
                    if (!skipSectionStep21) {
                        if (!skipSectionStep14) {
                            if (!skipSectionSeventh) {
                                localDataAux = 0;
                            }
                        }
                    }
                }
                if (!skipSectionStep28) {
                    if (!skipSectionStep21) {
                        if (!skipSectionStep14) {
                            if (!skipSectionSeventh) {
                                localDataNext = 0;
                            }
                        }
                    }
                }
                if (!skipSectionStep28) {
                    if (!skipSectionStep21) {
                        if (!skipSectionStep14) {
                            if (!skipSectionSeventh) {
                                workItem = this.VaseGridItemType;
                            }
                        }
                    }
                }
                if (!skipSectionStep28) {
                    if (!skipSectionStep21) {
                        if (!skipSectionStep14) {
                            if (!skipSectionSeventh) {
                                workItemNinth = this.MinColumnIndex;
                            }
                        }
                    }
                }
                shouldJumpStep34 = false;
                if (!skipSectionStep28) {
                    shouldJumpStep33 = false;
                    if (!skipSectionStep21) {
                        shouldJumpStep32 = false;
                        if (!skipSectionStep14) {
                            shouldJumpStep31 = false;
                            if (!skipSectionSeventh) {
                                shouldJumpStep30 = false;
                                if (((Memory.readUint8(workItem)) & 1) == 0) {
                                    localDataAux = Memory.readInt64(workItem, 16);
                                    Memory.writeBlock128(localDataNext, Memory.readBlock128(workItem));
                                } else {
                                    workItemSeventh = this.cachedHandleTertiary;
                                    if (workItemSeventh >= -16) break stepGuardThird;
                                    entityWeakRefNext = this.cachedHandleFourth;
                                    shouldJumpStep29 = false;
                                    if (workItemSeventh < 23) {
                                        localDataNext = workItemSeventh << 1;
                                        workItemEighth = localDataNext | 1;
                                        if (workItemSeventh != 0) {
                                            shouldJumpStep29 = true;
                                        }
                                    } else {
                                        allocatedBufferAux = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                                        localDataNext = ((workItemSeventh + 16) & 18446744073709551600) | 1;
                                        workItemEighth = allocatedBufferAux;
                                        Memory.copy(workItemEighth, entityWeakRefNext, workItemSeventh);
                                    }
                                    if (shouldJumpStep29) {
                                        shouldJumpStep30 = true;
                                    }
                                    if (!shouldJumpStep30) {
                                        Memory.writeUint8(workItemEighth + workItemSeventh, 0);
                                    }
                                }
                                if (shouldJumpStep30) {
                                    shouldJumpStep31 = true;
                                }
                            }
                            if (shouldJumpStep31) {
                                shouldJumpStep32 = true;
                            }
                        }
                        if (shouldJumpStep32) {
                            shouldJumpStep33 = true;
                        }
                    }
                    if (shouldJumpStep33) {
                        shouldJumpStep34 = true;
                    }
                }
                if (shouldJumpStep34) {
                    shouldJumpStep35 = true;
                }
                shouldJumpStep42 = false;
                if (!shouldJumpStep35) {
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    Memory.writeInt64(target, 24, workItemNinth);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    result = target + 104;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    if (result != this.GridSquareExcludelist) {
                                        VaseBreakerPresetProperties.processVaseBreakerEndlessPropertiesStep(result, this.GridSquareExcludelist, this.cachedHandleSecondary);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    result = target + 128;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    workItem = localDataNext;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    if (result != workItem) {
                                        StringUtils.assign(result, (((localDataNext & 1) == 0) ? (workItem | 1) : localDataAux), (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt));
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    workItemSixth = localDataTenth;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    workItemEighth = localDataSlot11;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    if (workItemSixth != workItemEighth) {
                                        workItemSeventh = target + 32;
                                        do {
                                            entityWeakRefNext = target.gridCol;
                                            if (entityWeakRefNext != target.prevPositionX) {
                                                WeakRef.initEmpty(entityWeakRefNext);
                                                WeakRef.copyAssign(entityWeakRefNext, workItemSixth);
                                                Memory.writeUint8(entityWeakRefNext, 8, (Memory.readUint8(workItemSixth, 8)));
                                                Memory.writeInt64(target, 40, (target.gridCol + 16));
                                            } else {
                                                VaseBreakerPresetProperties.processVaseBreakerEndlessPropertiesStepVariant15(workItemSeventh, workItemSixth);
                                            }
                                            workItemSixth = workItemSixth + 16;
                                        } while (workItemEighth != workItemSixth);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    result = localDataExtra;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    if (result != 0) {
                                        localDataFifth = result;
                                        Memory.release(result);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    result = localDataSeventh;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    if (result != 0) {
                                        localDataEighth = result;
                                        queryResult = Memory.release(result);
                                        result = queryResult;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    workItemSixth = localDataTenth;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    if (workItemSixth != 0) {
                                        entityWeakRef = localDataSlot11;
                                        if (entityWeakRef != workItemSixth) {
                                            do {
                                                WeakRef.clear(entityWeakRef - 16);
                                                entityWeakRef = entityWeakRef - 16;
                                            } while (workItemSixth != entityWeakRef);
                                            result = localDataTenth;
                                            localDataSlot11 = workItemSixth;
                                            queryResultNext = Memory.release(result);
                                            return queryResultNext;
                                        }
                                        result = workItemSixth;
                                        localDataSlot11 = workItemSixth;
                                        queryResultNext = Memory.release(result);
                                        result = queryResultNext;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep28) {
                        if (!skipSectionStep21) {
                            if (!skipSectionStep14) {
                                if (!skipSectionSeventh) {
                                    return result;
                                }
                            }
                        }
                    }
                    skipSectionStep28 = false;
                    if (!skipSectionStep21) {
                        if (!skipSectionStep14) {
                            if (!skipSectionSeventh) {
                                WeakRef.initEmpty(entityWeakRefFifth);
                            }
                        }
                    }
                    skipSectionStep21 = false;
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            WeakRef.initEmpty(entityWeakRefExtra);
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            WeakRef.initEmpty(entityWeakRefSixth);
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefExtra);
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            localDataSlot13 = 0;
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            targetX = localDataSlot11;
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            if (targetX < localDataSlot12) {
                                WeakRef.copyHandle(targetX, entityWeakRefSixth);
                                Memory.writeUint8(targetX, 8, localDataSlot13);
                                localDataSlot11 = localDataSlot11 + 16;
                            } else {
                                VaseBreakerPresetProperties.processVaseBreakerEndlessPropertiesStepVariant14(localDataTenth, entityWeakRefSixth);
                            }
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            WeakRef.clear(entityWeakRefSixth);
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            WeakRef.clear(entityWeakRefExtra);
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            entityWeakRefSixth = ((localDataSlot11 - localDataTenth) >> 4) - 1;
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            workItem = localDataEighth;
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            workItemNext = ((localDataSlot11 - localDataTenth) >> 4) - 1;
                        }
                    }
                    if (!skipSectionStep14) {
                        if (!skipSectionSeventh) {
                            if (workItem < localDataNinth) {
                                Memory.writeInt32(workItem, (workItemNext));
                                localDataEighth = workItem + 4;
                            } else {
                                Engine.executeHelperVariant164(localDataSeventh, entityWeakRefSixth);
                            }
                        }
                    }
                    shouldJumpStep41 = false;
                    if (!skipSectionStep14) {
                        shouldJumpStep40 = false;
                        if (!skipSectionSeventh) {
                            shouldJumpStep40 = true;
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                        }
                    }
                    if (shouldJumpStep41) {
                        shouldJumpStep42 = true;
                    }
                    if (!shouldJumpStep42) {
                        skipSectionStep14 = false;
                        if (!skipSectionSeventh) {
                            WeakRef.initEmpty(entityWeakRefFifth);
                        }
                        skipSectionSeventh = false;
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, entityWeakRefFifth);
                        WeakRef.initEmpty(entityWeakRefSixth);
                        WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefAux);
                        localDataSlot13 = 0;
                        targetX = localDataSlot11;
                        if (targetX < localDataSlot12) {
                            WeakRef.copyHandle(targetX, entityWeakRefSixth);
                            Memory.writeUint8(targetX, 8, localDataSlot13);
                            localDataSlot11 = localDataSlot11 + 16;
                        } else {
                            VaseBreakerPresetProperties.processVaseBreakerEndlessPropertiesStepVariant14(localDataTenth, entityWeakRefSixth);
                        }
                        WeakRef.clear(entityWeakRefSixth);
                        WeakRef.clear(entityWeakRefAux);
                        entityWeakRefSixth = ((localDataSlot11 - localDataTenth) >> 4) - 1;
                        workItem = localDataFifth;
                        workItemNext = ((localDataSlot11 - localDataTenth) >> 4) - 1;
                        if (workItem < localDataSixth) {
                            Memory.writeInt32(workItem, (workItemNext));
                            localDataFifth = workItem + 4;
                        } else {
                            Engine.executeHelperVariant164(localDataExtra, entityWeakRefSixth);
                        }
                        shouldJumpStep42 = true;
                    }
                }
                if (shouldJumpStep42) {
                    enterBranchStep43 = true;
                    continue;
                }
                break;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static shuffleIntRange(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 5) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(VaseBreakerPresetProperties.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 4;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 2) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt32(workItem, (Memory.readInt32(workItem + (result << 2))));
                        Memory.writeInt32(workItem + (result << 2), (Memory.readInt32(workItem)));
                    }
                    workItem = workItem + 4;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processVaseBreakerEndlessPropertiesStep(zombie, target, context) {
        let workItemSlot15 = 0, queryResult = 0, allocatedBuffer = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie, 16);
        workItemNinth = Memory.readInt64(zombie);
        workItemSlot13 = (context - target) >> 3;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        if (workItemSlot13 > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3)) {
            if (workItemNinth != 0) {
                Memory.writeInt64(zombie, 8, workItemNinth);
                Memory.release(workItemNinth);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                workItemNext = 0;
            }
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if ((workItemSlot13 >> 61) == 0) {
                if ((workItemNext >> 3) > (1152921504606846974)) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    workItemNext = workItemNext >> 2;
                    if (workItemNext < workItemSlot13) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        workItemSlot13 = workItemNext;
                        if ((workItemSlot13 >> 61) == 0) {
                            shouldJumpThird = true;
                        }
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(zombie);
                }
            }
        }
        skipSectionEighth = Boolean(shouldJumpSeventh);
        if (!skipSectionEighth) {
            skipSectionFifth = Boolean(shouldJumpFourth);
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot15 = (workItemSlot13 > ((Memory.readInt64(zombie, 8) - workItemNinth) >> 3)) ? (target + (Memory.readInt64(zombie, 8) - workItemNinth)) : context;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemTenth = workItemSlot15 - target;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot11 = target + (Memory.readInt64(zombie, 8) - workItemNinth);
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot12 = (Memory.readInt64(zombie, 8) - workItemNinth) >> 3;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot14 = workItemSlot15;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                if (workItemTenth != 0) {
                    queryResult = Memory.move(workItemNinth, target, workItemTenth);
                    result = queryResult;
                }
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                shouldJumpFirst = false;
            }
        }
        enterBranchStep10 = false;
        enterBranchStep11 = false;
        shouldJumpStep19 = false;
        while (true) {
            shouldJumpStep18 = false;
            while (enterBranchStep11 || true) {
                enterBranchStep12 = Boolean(enterBranchStep11);
                shouldJumpStep17 = false;
                if (enterBranchStep12 || (enterBranchStep10 || (!skipSectionEighth))) {
                    enterBranchStep13 = Boolean(enterBranchStep12);
                    shouldJumpStep16 = false;
                    if (!enterBranchStep13) {
                        if (enterBranchStep10) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                    if (!shouldJumpStep17) {
                        if (enterBranchStep13 || (!skipSectionFifth)) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (enterBranchStep14 || (workItemSlot13 > workItemSlot12)) {
                                enterBranchStep15 = Boolean(enterBranchStep14);
                                if (!enterBranchStep15) {
                                    if (workItemSlot14 == context) {
                                        return result;
                                    }
                                    workItemNext = Memory.readInt64(zombie, 8);
                                    workItemAlt = (context - 8) - workItemSlot14;
                                    workItemAux = (((context + ((~workItemSlot12) << 3)) - target) >> 3) + 1;
                                    workItemExtra = ((context + ((~workItemSlot12) << 3)) - target) >> 3;
                                    if (workItemAux >= 8) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchStep15 || (!shouldJumpFirst)) {
                                    if (!enterBranchStep15) {
                                        workItemExtra = workItemNext;
                                    }
                                    do {
                                        enterBranchStep11 = false;
                                        enterBranchStep10 = false;
                                        Memory.writeInt64(workItemExtra, Memory.readInt64(workItemSlot11));
                                        workItemExtra = workItemExtra + 8;
                                        workItemSlot11 = workItemSlot11 + 8;
                                    } while (context != workItemSlot11);
                                    workItemNext = workItemNext + (workItemAlt & 18446744073709551608);
                                    workItemNext = workItemNext + 8;
                                    Memory.writeInt64(zombie, 8, workItemNext);
                                    return result;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                    break;
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemNext = workItemNinth + ((workItemTenth >> 3) << 3);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            Memory.writeInt64(zombie, 8, workItemNext);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        workItemSlot13 = 2305843009213693951;
                    }
                }
                skipSectionFifth = false;
                if (!skipSectionSecond) {
                    allocatedBuffer = Memory.allocate(workItemSlot13 << 3);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(zombie, allocatedBuffer);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(zombie, 8, allocatedBuffer);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemSlot13 << 3)));
                }
                if (!skipSectionSecond) {
                    result = allocatedBuffer;
                }
                if (!skipSectionSecond) {
                    if (target != context) {
                        workItemNext = (context - 8) - target;
                        workItemExtra = (((context - 8) - target) >> 3) + 1;
                        if (((workItemNext >> 3) + 1) < 8) {
                            workItemAlt = result;
                            workItemAux = target;
                        } else {
                            workItemAlt = result + ((workItemExtra & 4611686018427387896) << 3);
                            workItemAux = target + ((workItemExtra & 4611686018427387896) << 3);
                            workItemFifth = workItemExtra & 4611686018427387896;
                            workItemSixth = result + 32;
                            workItemSeventh = target + 32;
                            workItemEighth = workItemExtra & 4611686018427387896;
                            do {
                                Memory.writeBlock128(workItemSixth - 32, Memory.readBlock128(workItemSeventh - 32));
                                Memory.writeBlock128(workItemSixth - 16, Memory.readBlock128(workItemSeventh - 16));
                                Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSeventh));
                                Memory.writeBlock128(workItemSixth + 16, Memory.readBlock128(workItemSeventh + 16));
                                workItemSixth = workItemSixth + 64;
                                workItemSeventh = workItemSeventh + 64;
                                workItemEighth = workItemEighth - 8;
                            } while (workItemEighth != 0);
                            if (workItemExtra == workItemFifth) {
                                workItemNext = result + (workItemNext & 18446744073709551608);
                                workItemNext = workItemNext + 8;
                                Memory.writeInt64(zombie, 8, workItemNext);
                                return result;
                            }
                        }
                        do {
                            Memory.writeInt64(workItemAlt, Memory.readInt64(workItemAux));
                            workItemAlt = workItemAlt + 8;
                            workItemAux = workItemAux + 8;
                        } while (context != workItemAux);
                        workItemNext = result + (workItemNext & 18446744073709551608);
                        workItemNext = workItemNext + 8;
                        Memory.writeInt64(zombie, 8, workItemNext);
                        return result;
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                workItemSlot16 = (workItemNext < ((target + ((workItemSlot12 + workItemExtra) << 3)) + 4)) & (workItemSlot11 < ((workItemNext + (workItemExtra << 3)) + 4));
                workItemSlot17 = workItemExtra;
                workItemExtra = (workItemNext + 4) < ((target + ((workItemSlot12 + workItemExtra) << 3)) + 8);
                workItemFifth = ((target + (workItemSlot12 << 3)) + 4) < ((workItemNext + (workItemSlot17 << 3)) + 8);
                shouldJumpStep9 = false;
                if ((workItemSlot16 & 1) == 0) {
                    workItem = (((workItemExtra) & (workItemFifth)) & 1) != 0;
                    workItemExtra = workItemNext;
                    if (workItem) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        workItemExtra = workItemNext + ((workItemAux & 4611686018427387896) << 3);
                        workItemFifth = workItemAux & 4611686018427387896;
                        workItemSixth = workItemNext + 32;
                        workItemSeventh = (target + (workItemSlot12 << 3)) + 32;
                        workItemEighth = workItemAux & 4611686018427387896;
                        workItemSlot11 = workItemSlot11 + ((workItemAux & 4611686018427387896) << 3);
                        do {
                            Memory.writeBlock128(workItemSixth - 32, Memory.readBlock128(workItemSeventh - 32));
                            Memory.writeBlock128(workItemSixth - 16, Memory.readBlock128(workItemSeventh - 16));
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSeventh));
                            Memory.writeBlock128(workItemSixth + 16, Memory.readBlock128(workItemSeventh + 16));
                            workItemSixth = workItemSixth + 64;
                            workItemSeventh = workItemSeventh + 64;
                            workItemEighth = workItemEighth - 8;
                        } while (workItemEighth != 0);
                        if (workItemAux != workItemFifth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            workItemNext = workItemNext + (workItemAlt & 18446744073709551608);
                            workItemNext = workItemNext + 8;
                            Memory.writeInt64(zombie, 8, workItemNext);
                            return result;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep18) {
                shouldJumpStep19 = true;
                break;
            }
            workItemExtra = workItemNext;
            enterBranchStep11 = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VaseBreakerProperties", 128);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(VaseBreakerPresetProperties.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(VaseBreakerPresetProperties.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(VaseBreakerPresetProperties.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1744, rtClassNext);
                rtClassAlt = LevelModuleProperties.getStaticClass();
                rtClassNext.initializeRtClass("VaseBreakerProperties", rtClassAlt, VaseBreakerProperties.createInstance);
                VaseBreakerPresetProperties.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1744);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "VaseBreakerPresetProperties", workItem, VaseBreakerPresetProperties.createInstance);
            VaseBreakerPresetProperties.registerReflectionVariant2();
            result = Memory.readInt64(VaseBreakerPresetProperties.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VaseBreakerPresetProperties", 216);
        }
    }

    static processVaseBreakerPresetPropertiesStep(zombie) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        if (Memory.readInt64(result) != 0) {
            workItemNext = Memory.readInt64(zombie, 8);
            if (workItemNext == workItem) {
                result = workItem;
                Memory.writeInt64(zombie, 8, workItem);
                return Memory.release(result);
            }
            do {
                if (((Memory.readUint8(workItemNext - 32)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItemNext - 16));
                }
                if (((Memory.readUint8(workItemNext - 56)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItemNext - 40));
                }
                workItemAlt = workItemNext - 80;
                if (((Memory.readUint8(workItemNext - 80)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItemNext - 64));
                }
                workItemNext = workItemAlt;
            } while (workItem != workItemNext);
            result = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, 8, workItem);
            return Memory.release(result);
        }
        return result;
    }

    static processVaseBreakerEndlessPropertiesStepVariant14(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSeventh = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        workItemAux = target;
        if ((workItem >> 60) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemFifth = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 4);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 4)), target);
            Memory.writeUint8((workItemAlt + (entityWeakRef << 4)) + 8, (Memory.readUint8(target, 8)));
            result = queryResultNext;
            workItemSeventh = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 4);
            workItemAux = (workItemAlt + (workItemSeventh << 4)) + 16;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemSixth = Memory.readInt64(zombie, 8);
            if (workItemSixth != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 16);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 16), (workItemSixth - 16));
                    Memory.writeUint8(entityWeakRef - 8, (Memory.readUint8(workItemSixth - 8)));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 16;
                    workItemSixth = workItemSixth - 16;
                } while (entityWeakRefNext != workItemSixth);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 4)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 16);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 16;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processVaseBreakerEndlessPropertiesStepVariant15(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAlt = target;
        entityWeakRefAlt = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        if ((workItem >> 60) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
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
            Memory.writeUint8((entityWeakRef + (entityWeakRefAlt << 4)) + 8, (Memory.readUint8(target, 8)));
            result = queryResultNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefAlt << 4);
            workItemAlt = (entityWeakRef + (entityWeakRefAlt << 4)) + 16;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemFifth = Memory.readInt64(zombie, 8);
            if (workItemFifth != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 16);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 16), (workItemFifth - 16));
                    Memory.writeUint8(entityWeakRefNext - 8, (Memory.readUint8(workItemFifth - 8)));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 16;
                    workItemFifth = workItemFifth - 16;
                } while (entityWeakRefAlt != workItemFifth);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 4)));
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
        RuntimeError.throwLengthError(zombie);
    }

}
