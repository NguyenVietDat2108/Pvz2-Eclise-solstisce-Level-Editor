/**
 * PlantSquash extends PlantFramework
 * Hierarchy: PlantSquash -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSquash extends PlantFramework {
    constructor() {
        super();
        this.originalColumn = -1;
        this.originalRow = -1;
        this.startPos = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.endPos = {"x": 0.0, "y": 0.0, "z": 0.0};
        this.plantfoodJumpsLeft = null;
        this.hitZombies = null;
        this.plantfoodEffect = null;
        this.targetZombie = null;
        this.remainingNormalZombies = null;
        this.returningHome = null;
    }

    getRtClass() {
        if (!PlantSquash._cachedRtClass) {
            PlantSquash._cachedRtClass = RtClass.create("PlantSquash", PlantFramework.getStaticClass());
            PlantSquash.registerReflection();
        }
        return PlantSquash._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantSquash.ClassDescriptor;
        WeakRef.clear(this.targetZombie);
        WeakRef.clear(this.plantfoodEffect);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantSquash.ClassDescriptor;
        WeakRef.clear(this.targetZombie);
        WeakRef.clear(this.plantfoodEffect);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let entityWeakRef = {};
        this.originalColumn = Memory.readInt32(this.plant + 188);
        this.originalRow = Memory.readInt32(this.plant + 184);
        this.startPosX = Memory.readInt64(this.plant + 24);
        this.startPosZ = Memory.readInt32(this.plant + 32);
        this.plantfoodJumpsLeft = 0;
        this.endPosX = Memory.readInt64(this.plant + 24);
        this.endPosZ = Memory.readInt32(this.plant + 32);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign(this.plantfoodEffect, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = this.getSquashProps();
        this.returningHome = 0;
        this.remainingNormalZombies = Memory.readInt32(queryResult, 460);
        Memory.writeInt32(this.plant + 156, 0);
        let queryResultNext = this.startAnimStoppedCallback(4);
        return queryResultNext;
    }

    setupPlantProperties() {
        let workItem = 0, workItemNext = 0;
        workItem = this.plant;
        workItemNext = Memory.readInt32(this.plant + 156);
        if ((Memory.readInt32(workItem, 156)) <= 11) {
            if (((1 << ((workItemNext) & 31)) & 3088) != 0) {
                return PlantFramework.prototype.setupPlantProperties.call();
            }
        }
        let gridRow = Board.pixelToRow(workItem.positionY);
        return BoardEntity.computeRenderOrder(412000, gridRow, 0);
    }

    onPlantStateEntered() {
        let workItem = 0;
        let result = 0;
        let queryResult = this.canFireAtTargetsInLane();
        result = queryResult;
        if ((result & 1) == 0) {
            workItem = (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + (this.originalColumn + (this.originalColumn << 2))) + this.originalRow;
            Memory.writeUint8(workItem, 692, 0);
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, skipSectionStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false;
        let computedMetric = 0, isMatch = 0, queryResult = 0, workItem = 0, allocatedBuffer = 0, queryResultNext = 0, allocatedBufferNext = 0, queryResultAlt = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        result = this;
        entityWeakRef = this.targetZombie;
        workItemAlt = PlantSquash.staticDescriptorPrimary;
        workItemAux = Memory.readInt32(this.plant + 156);
        workItemExtra = TimeMgr.ClassDescriptor;
        workItemFifth = TimeMgr.ClassDescriptor;
        workItemSixth = this.plant;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        shouldJumpStep14 = false;
        shouldJumpStep26 = false;
        shouldJumpStep49 = false;
        enterBranchStep63 = false;
        enterBranchStep64 = false;
        while (true) {
            while (enterBranchStep64 || true) {
                enterBranchStep65 = Boolean(enterBranchStep64);
                do {
                    if (!enterBranchStep65) {
                        if (!enterBranchStep63) {
                            workItemNext = (workItemAux) - 4;
                            shouldJumpThird = false;
                            shouldJumpEighth = false;
                            shouldJumpStep13 = false;
                            shouldJumpStep25 = false;
                            shouldJumpStep48 = false;
                            stepGuard: {
                                shouldJumpSecond = false;
                                shouldJumpSeventh = false;
                                shouldJumpStep12 = false;
                                shouldJumpStep24 = false;
                                shouldJumpStep47 = false;
                                if (workItemNext <= 13) {
                                    computedMetric = Memory.readInt32(workItemAlt + (workItemNext << 2)) + workItemAlt;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                    shouldJumpStep11 = false;
                                    shouldJumpStep23 = false;
                                    shouldJumpStep46 = false;
                                    if (!(computedMetric == 0)) {
                                        if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7)) break stepGuard;
                                        if (computedMetric == 8) {
                                            shouldJumpStep23 = true;
                                        }
                                        shouldJumpStep45 = false;
                                        if (!shouldJumpStep23) {
                                            if (computedMetric == 9) {
                                                shouldJumpStep11 = true;
                                            }
                                            shouldJumpStep44 = false;
                                            if (!shouldJumpStep11) {
                                                if (computedMetric == 10) {
                                                    shouldJumpSixth = true;
                                                }
                                                shouldJumpStep43 = false;
                                                if (!shouldJumpSixth) {
                                                    if (computedMetric == 11) {
                                                        shouldJumpFirst = true;
                                                    }
                                                    shouldJumpStep42 = false;
                                                    if (!shouldJumpFirst) {
                                                        if ((computedMetric == 12) || (computedMetric == 13)) {
                                                            shouldJumpStep42 = true;
                                                        }
                                                        if (!shouldJumpStep42) {
                                                            break stepGuard;
                                                        }
                                                    }
                                                    if (shouldJumpStep42) {
                                                        shouldJumpStep43 = true;
                                                    }
                                                }
                                                if (shouldJumpStep43) {
                                                    shouldJumpStep44 = true;
                                                }
                                            }
                                            if (shouldJumpStep44) {
                                                shouldJumpStep45 = true;
                                            }
                                        }
                                        if (shouldJumpStep45) {
                                            shouldJumpStep46 = true;
                                        }
                                    }
                                    if (shouldJumpStep46) {
                                        shouldJumpStep47 = true;
                                    }
                                    if (!shouldJumpStep47) {
                                        if (shouldJumpStep23) {
                                            shouldJumpStep24 = true;
                                        }
                                        if (!shouldJumpStep24) {
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                            }
                                            if (!shouldJumpStep12) {
                                                if (shouldJumpSixth) {
                                                    shouldJumpSeventh = true;
                                                }
                                                if (!shouldJumpSeventh) {
                                                    if (shouldJumpFirst) {
                                                        shouldJumpSecond = true;
                                                    }
                                                    if (!shouldJumpSecond) {
                                                        this.computeActionTriggerRect(0, localDataNext);
                                                        this.findPrimaryTarget(localDataNext, 0, localData, entityWeakRefNext);
                                                        isMatch = WeakRef.isValid(entityWeakRefNext);
                                                        if ((isMatch & 1) != 0) {
                                                            this.startPosX = Memory.readInt64(this.plant + 24);
                                                            this.startPosZ = Memory.readInt32(this.plant + 32);
                                                            typeDirectory = WeakRef.resolve(entityWeakRefNext);
                                                            this.endPosX = typeDirectory.positionX;
                                                            this.endPosZ = typeDirectory.positionZ;
                                                            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                                                            this.originalColumn = Memory.readInt32(this.plant + 188);
                                                            this.originalRow = Memory.readInt32(this.plant + 184);
                                                            if (this.endPosX < this.startPosX) {
                                                                this.startAnimStoppedCallback(10);
                                                            } else {
                                                                this.startAnimStoppedCallback(11);
                                                            }
                                                        }
                                                        queryResult = WeakRef.clear(entityWeakRefNext);
                                                        result = queryResult;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep47) {
                                    shouldJumpStep48 = true;
                                }
                                if (!shouldJumpStep48) {
                                    if (shouldJumpStep24) {
                                        shouldJumpStep25 = true;
                                    }
                                    if (!shouldJumpStep25) {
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
                                }
                            }
                            if (shouldJumpStep48) {
                                shouldJumpStep49 = true;
                                break;
                            }
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                                break;
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                                break;
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                                break;
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                                break;
                            }
                        }
                    }
                    enterBranchStep64 = false;
                    enterBranchStep63 = false;
                    workItem = (workItemAux) != (Memory.readInt32(this.plant + 156));
                    workItemAux = Memory.readInt32(this.plant + 156);
                    workItemSixth = this.plant;
                } while (workItem);
                if (!shouldJumpStep49) {
                    skipSectionStep27 = Boolean(shouldJumpStep26);
                    if (!skipSectionStep27) {
                        skipSectionStep15 = Boolean(shouldJumpStep14);
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep15) {
                            skipSectionStep10 = Boolean(shouldJumpStep9);
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep15) {
                            if (!skipSectionStep10) {
                                skipSectionFifth = Boolean(shouldJumpFourth);
                            }
                        }
                    }
                    if (!skipSectionStep27) {
                        if (!skipSectionStep15) {
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    return result;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep27) {
                    if (!skipSectionStep15) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFifth) {
                                queryResultAux = this.processSquashStepFifth();
                            }
                        }
                    }
                }
                if (!skipSectionStep27) {
                    if (!skipSectionStep15) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFifth) {
                                result = queryResultAux;
                            }
                        }
                    }
                }
                if (!skipSectionStep27) {
                    if (!skipSectionStep15) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFifth) {
                                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                            }
                        }
                    }
                }
                if (!skipSectionStep27) {
                    if (!skipSectionStep15) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFifth) {
                                if (typeDirectory == 0) {
                                    allocatedBuffer = Memory.allocate(104);
                                    queryResultExtra = Memory.fill(allocatedBuffer, 0, 104);
                                    Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                                    Memory.writeInt64(allocatedBuffer, (workItemExtra + 16));
                                    result = queryResultExtra;
                                    typeDirectory = allocatedBuffer;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep27) {
                    if (!skipSectionStep15) {
                        if (!skipSectionStep10) {
                            if (!skipSectionFifth) {
                            }
                        }
                    }
                }
                enterBranchStep31 = false;
                enterBranchStep32 = false;
                shouldJumpStep41 = false;
                shouldJumpStep62 = false;
                while (true) {
                    shouldJumpStep40 = false;
                    shouldJumpStep60 = false;
                    while (enterBranchStep32 || true) {
                        enterBranchStep33 = Boolean(enterBranchStep32);
                        shouldJumpStep39 = false;
                        if (enterBranchStep33 || (enterBranchStep31 || (!skipSectionStep27))) {
                            enterBranchStep34 = Boolean(enterBranchStep33);
                            shouldJumpStep38 = false;
                            if (!enterBranchStep34) {
                                if (enterBranchStep31) {
                                    shouldJumpStep38 = true;
                                }
                            }
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                            }
                            if (!shouldJumpStep39) {
                                if (enterBranchStep34 || (!skipSectionStep15)) {
                                    enterBranchStep35 = Boolean(enterBranchStep34);
                                    if (enterBranchStep35 || (!skipSectionStep10)) {
                                        enterBranchStep36 = Boolean(enterBranchStep35);
                                        if (enterBranchStep36 || (!skipSectionFifth)) {
                                            enterBranchStep37 = Boolean(enterBranchStep36);
                                            if (enterBranchStep37 || (typeDirectory.entityFlags >= Memory.readFloat32(this.plant + 204))) {
                                                enterBranchStep32 = false;
                                                enterBranchStep31 = false;
                                                queryResultNext = this.startAnimStoppedCallback();
                                                result = queryResultNext;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep39) {
                            shouldJumpStep40 = true;
                            break;
                        }
                        shouldJumpStep53 = false;
                        if (!skipSectionStep27) {
                            shouldJumpStep52 = false;
                            if (!skipSectionStep15) {
                                shouldJumpStep51 = false;
                                if (!skipSectionStep10) {
                                    shouldJumpStep50 = false;
                                    if (!skipSectionFifth) {
                                        shouldJumpStep50 = true;
                                    }
                                    if (shouldJumpStep50) {
                                        shouldJumpStep51 = true;
                                    }
                                }
                                if (shouldJumpStep51) {
                                    shouldJumpStep52 = true;
                                }
                            }
                            if (shouldJumpStep52) {
                                shouldJumpStep53 = true;
                            }
                        }
                        if (shouldJumpStep53) {
                            shouldJumpStep60 = true;
                            break;
                        }
                        skipSectionStep27 = false;
                        if (!skipSectionStep15) {
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                                }
                            }
                        }
                        if (!skipSectionStep15) {
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    if (typeDirectory == 0) {
                                        allocatedBufferNext = Memory.allocate(104);
                                        queryResultFifth = Memory.fill(allocatedBufferNext, 0, 104);
                                        Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                                        Memory.writeInt64(allocatedBufferNext, workItemFifth);
                                        result = queryResultFifth;
                                        typeDirectory = allocatedBufferNext;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep15) {
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                }
                            }
                        }
                        enterBranchStep19 = false;
                        shouldJumpStep57 = false;
                        while (true) {
                            if (enterBranchStep19 || (!skipSectionStep15)) {
                                enterBranchStep20 = Boolean(enterBranchStep19);
                                if (enterBranchStep20 || (!skipSectionStep10)) {
                                    enterBranchStep21 = Boolean(enterBranchStep20);
                                    if (enterBranchStep21 || (!skipSectionFifth)) {
                                        enterBranchStep22 = Boolean(enterBranchStep21);
                                        if (enterBranchStep22 || (typeDirectory.entityFlags >= Memory.readFloat32(workItemSixth, 204))) {
                                            enterBranchStep19 = false;
                                            queryResultAlt = this.startAnimStoppedCallback();
                                            Memory.writeInt32(this.plant + 160, ((Memory.readInt32(this.plant + 160)) | 4));
                                            result = queryResultAlt;
                                        }
                                    }
                                }
                            }
                            shouldJumpStep56 = false;
                            if (!skipSectionStep15) {
                                shouldJumpStep55 = false;
                                if (!skipSectionStep10) {
                                    shouldJumpStep54 = false;
                                    if (!skipSectionFifth) {
                                        shouldJumpStep54 = true;
                                    }
                                    if (shouldJumpStep54) {
                                        shouldJumpStep55 = true;
                                    }
                                }
                                if (shouldJumpStep55) {
                                    shouldJumpStep56 = true;
                                }
                            }
                            if (shouldJumpStep56) {
                                shouldJumpStep57 = true;
                                break;
                            }
                            skipSectionStep15 = false;
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                    if (typeDirectory == 0) {
                                        allocatedBufferAlt = Memory.allocate(104);
                                        queryResultSixth = Memory.fill(allocatedBufferAlt, 0, 104);
                                        Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferAlt);
                                        Memory.writeInt64(allocatedBufferAlt, (workItemExtra + 16));
                                        result = queryResultSixth;
                                        typeDirectory = allocatedBufferAlt;
                                    }
                                }
                            }
                            if (!skipSectionStep10) {
                                if (!skipSectionFifth) {
                                }
                            }
                            shouldJumpStep18 = false;
                            if (!skipSectionStep10) {
                                shouldJumpStep17 = false;
                                if (!skipSectionFifth) {
                                    shouldJumpStep16 = false;
                                    if (typeDirectory.entityFlags >= Memory.readFloat32(workItemSixth, 204)) {
                                        shouldJumpStep16 = true;
                                    }
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                }
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                }
                            }
                            if (shouldJumpStep18) {
                                enterBranchStep19 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep57) {
                            shouldJumpStep60 = true;
                            break;
                        }
                        shouldJumpStep59 = false;
                        if (!skipSectionStep10) {
                            shouldJumpStep58 = false;
                            if (!skipSectionFifth) {
                                shouldJumpStep58 = true;
                            }
                            if (shouldJumpStep58) {
                                shouldJumpStep59 = true;
                            }
                        }
                        if (shouldJumpStep59) {
                            shouldJumpStep60 = true;
                            break;
                        }
                        skipSectionStep10 = false;
                        if (!skipSectionFifth) {
                            queryResultSeventh = this.processSquashStepFourth();
                        }
                        if (!skipSectionFifth) {
                            result = queryResultSeventh;
                        }
                        if (!skipSectionFifth) {
                            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        }
                        if (!skipSectionFifth) {
                            if (typeDirectory == 0) {
                                allocatedBufferAux = Memory.allocate(104);
                                queryResultEighth = Memory.fill(allocatedBufferAux, 0, 104);
                                Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferAux);
                                Memory.writeInt64(allocatedBufferAux, (workItemExtra + 16));
                                result = queryResultEighth;
                                typeDirectory = allocatedBufferAux;
                            }
                        }
                        if (!skipSectionFifth) {
                        }
                        shouldJumpStep29 = false;
                        if (!skipSectionFifth) {
                            shouldJumpStep28 = false;
                            if (typeDirectory.entityFlags >= Memory.readFloat32(this.plant + 204)) {
                                shouldJumpStep28 = true;
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                            }
                        }
                        if (shouldJumpStep29) {
                            enterBranchStep31 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep60) {
                        shouldJumpStep62 = true;
                        break;
                    }
                    if (shouldJumpStep40) {
                        shouldJumpStep41 = true;
                        break;
                    }
                    shouldJumpStep61 = false;
                    if (!skipSectionFifth) {
                        shouldJumpStep61 = true;
                    }
                    if (shouldJumpStep61) {
                        shouldJumpStep62 = true;
                        break;
                    }
                    skipSectionFifth = false;
                    queryResultNinth = this.processSquashStepFourth();
                    result = queryResultNinth;
                    typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                    if (typeDirectory == 0) {
                        allocatedBufferExtra = Memory.allocate(104);
                        queryResultTenth = Memory.fill(allocatedBufferExtra, 0, 104);
                        Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferExtra);
                        Memory.writeInt64(allocatedBufferExtra, (workItemExtra + 16));
                        result = queryResultTenth;
                        typeDirectory = allocatedBufferExtra;
                    }
                    shouldJumpStep30 = false;
                    if (typeDirectory.entityFlags >= Memory.readFloat32(this.plant + 204)) {
                        shouldJumpStep30 = true;
                    }
                    if (shouldJumpStep30) {
                        enterBranchStep32 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep62) {
                    enterBranchStep63 = true;
                    continue;
                }
                break;
            }
            enterBranchStep64 = true; continue;
            break;
        }
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) == 4;
    }

    activatePlantFood() {
        let queryResultSixth = 0, computedMetric = 0, queryResultAux = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        super.activatePlantFood();
        let queryResult = this.getSquashProps();
        this.remainingNormalZombies = Memory.readInt32(queryResult, 460);
        PlantSquash.processPuffshroomStepFifth(this.plant);
        localDataAux = 0;
        localDataExtra = 0;
        Engine.executeHelperVariant537(localDataAux, "plantfood_on", 0);
        computedMetric = "plantfood";
        Engine.executeHelperVariant538(localDataAux, computedMetric, 0, Number.MAX_VALUE);
        entityWeakRef = 0;
        localDataNext = 0;
        localDataAlt = 0;
        BoardEntity.playSound(this.plant, entityWeakRef, 0.0);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultNext = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let computedMetricNext = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + -102.0), (Memory.readFloat32(this.plant + 28) + -240.0));
        Memory.writeFloat32(entityWeakRef, (Memory.readFloat32(this.plant + 24) + -102.0));
        Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 28) + -240.0));
        localDataNext = Memory.readInt32(this.plant + 32);
        let queryResultAlt = this.plant.playHelpedBoostAnim(computedMetricNext, Memory.readFloat64(this.plant + 24));
        EffectPopAnim.setPosition3D(queryResultNext, entityWeakRef, (queryResultAlt - 1));
        entityWeakRef = 0;
        localDataNext = 0;
        localDataAlt = 0;
        Engine.executeHelperVariant468(entityWeakRef, entityWeakRefAlt);
        workItemNext = queryResultAux;
        workItemAlt = engine.app;
        timeMgr = WeakRef.resolve(entityWeakRefAlt);
        EffectPopAnim.attachRig(timeMgr, workItemNext, 0);
        WeakRef.clear(entityWeakRefAlt);
        timeMgr.getPlantHitOffset(1.5);
        Engine.executeHelperVariant540(timeMgr, localDataAux);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (timeMgr + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.plantfoodEffect, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResultExtra = this.getSquashProps();
        this.plantfoodJumpsLeft = Memory.readInt32(queryResultExtra, 456);
        this.hitZombies = 0;
        this.originalColumn = Memory.readInt32(this.plant + 188);
        this.originalRow = Memory.readInt32(this.plant + 184);
        let workItemAux = Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472) + (Memory.readInt32(this.plant + 188) + (Memory.readInt32(this.plant + 188) << 2));
        Memory.writeUint8((workItemAux + Memory.readInt32(this.plant + 184)) + 692, 1);
        this.processSquashStepTertiary();
        if (this.plantfoodJumpsLeft == 0) {
            this.finishPlantFood();
        }
        let queryResultFifth = this.startAnimStoppedCallback(11);
        result = queryResultFifth;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(this.plant + 204, (timeMgr.curTime + 0.25));
        if (this != 0) {
            workItem = localDataExtra;
            if (workItem != this) {
                timeMgr = workItem;
                do {
                    timeMgr = timeMgr - 32;
                    if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = timeMgr;
                } while (this != workItem);
                result = localDataAux;
                queryResultSixth = Memory.release(result);
                return queryResultSixth;
            }
            result = this;
            queryResultSixth = Memory.release(result);
            result = queryResultSixth;
        }
        return result;
    }

    finishPlantFood() {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        super.finishPlantFood();
        PlantSquash.processPuffshroomStepFifth(this.plant);
        let workItemExtra = (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + (this.originalColumn + (this.originalColumn << 2))) + this.originalRow;
        Memory.writeUint8(workItemExtra, 692, 0);
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot86);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntity = engine.messageRouter;
        workItemNext = this.plant;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (workItemAlt != workItemAux) {
            do {
                workItemAlt.registerOrSerializeFields(workItemNext, computedMetric);
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(resolvedEntity, 80);
        }
        Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntity);
        }
        PlantSquash.processEscapeRootStepVariant17(this.plant, this.originalColumn, this.originalRow);
        resolvedEntity = WeakRef.resolve(this.plantfoodEffect);
        if (resolvedEntity != 0) {
            rtClass = Effect_PopAnim.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            result = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        } else {
            result = 0;
        }
        EffectPopAnim.playEffectClip(result, "plantfood_off", 0);
        let queryResultNext = this.startAnimStoppedCallback(4);
        Memory.writeInt32(this.plant + 160, ((Memory.readInt32(this.plant + 160)) & 4294967291));
        return queryResultNext;
    }

    getPlantTargetGroupMask() {
        return 3;
    }

    canBeCrushedByVehicles() {
        return (Memory.readInt32(this.plant + 156)) == 4;
    }

    canBePushedOrPulled() {
        let queryResult = this.canFireAtTargetsInLane();
        return (~queryResult) & 1;
    }

    blocksZombieLane() {
        return (Memory.readInt32(this.plant + 156)) != 4;
    }

    onArmorApplied() {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, typeDirectory = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        result = this.plant;
        stepGuard: {
            if (((Memory.readInt32(result, 156)) - 14) <= 3) {
                queryResult = Plant.hasTargetInLane();
                result = queryResult;
                if ((result & 1) != 0) {
                    workItem = this.plant;
                    if (((Memory.readInt32(workItem, 156)) & 4294967294) == 14) {
                        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        computedMetricNext = Memory.readFloat32(workItem, 204) + -0.25;
                        computedMetricAlt = Memory.readFloat32(workItem, 204);
                        if (typeDirectory == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            queryResultNext = Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItemNext, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                            result = queryResultNext;
                            typeDirectory = allocatedBuffer;
                        }
                        computedMetric = computedMetricAlt - computedMetricNext;
                        if (Math.abs(computedMetric) >= 0.001) break stepGuard;
                    }
                }
                computedMetric = this.endPosY;
            }
            return 0.0;
        }
        computedMetric = (typeDirectory.entityFlags - computedMetricNext) / computedMetric;
        if (computedMetric > 0.0) {
            if (computedMetric >= 1.0) {
                computedMetric = this.endPosY;
                return 0.0;
            }
            queryResultAlt = DamageInfo.setDamageFlags(4);
            result = queryResultAlt;
            computedMetric = this.startPosY + (queryResultAlt * (this.endPosY - this.startPosY));
            return 0.0;
        }
        computedMetric = this.startPosY;
        return 0.0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) != 4;
    }

    handleVirtualFrameworkStep() {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0;
        let result = 0, workItem = 0;
        let queryResultNext = this.canFireAtTargetsInLane();
        result = queryResultNext;
        shouldJumpFirst = false;
        if ((result & 1) != 0) {
            if (this.plantfoodJumpsLeft != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResult = this.finishPlantFood();
                result = queryResult;
                shouldJumpFirst = true;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (this.remainingNormalZombies > 0)) {
            workItem = this.plant;
            if ((Memory.readInt32(workItem, 156)) != 3) {
                if (((Memory.readUint8(workItem, 160)) & BitUtils.bitMask(2)) == 0) {
                    return result;
                }
            }
            this.returningHome = 0;
            queryResultAlt = this.startAnimStoppedCallback(4);
            Memory.writeInt32(this.plant + 160, ((Memory.readInt32(this.plant + 160)) & 4294967291));
            return queryResultAlt;
        }
        return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
    }

    handleVirtualFrameworkStepFifth(target) {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemAux - 4;
        stepGuard: {
            if (workItemAlt <= 21) {
                computedMetric = Memory.readInt32(PlantSquash.staticDescriptorPrimary + (workItemAlt << 2)) + PlantSquash.staticDescriptorPrimary;
                if (!(computedMetric == 0)) {
                    if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8) || (computedMetric == 9) || (computedMetric == 12) || (computedMetric == 13) || (computedMetric == 14) || (computedMetric == 15) || (computedMetric == 16) || (computedMetric == 17) || (computedMetric == 18) || (computedMetric == 19)) return result;
                    if (computedMetric == 3) break stepGuard;
                    if (computedMetric == 10) {
                        queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "jump_down_left", 14);
                        result = queryResult;
                        if (result == 0) {
                        return this.processSquashStepEighth();
                        }
                        return result;
                    }
                    if (computedMetric == 11) {
                        queryResultNext = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "jump_down_right", 15);
                        result = queryResultNext;
                        if (result == 0) return this.processSquashStepEighth();
                        return result;
                    }
                    if (computedMetric == 20) {
                        queryResultAlt = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "plantfood_jump_down_left", 24);
                        result = queryResultAlt;
                        if (result != 0) return result;
                        return this.processSquashStepEighth();
                    }
                    if (computedMetric == 21) {
                        queryResultAux = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "plantfood_jump_down_right", 25);
                        result = queryResultAux;
                        if (result != 0) return result;
                        return this.processSquashStepEighth();
                    }
                    return result;
                }
                if ((Memory.readInt32((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1))) == StringUtils.packAscii("turn")) {
                    this.processSquashStepSeventh();
                    isMatch = WeakRef.isValid(this.targetZombie);
                    if ((isMatch & 1) == 0) {
                        queryResultExtra = this.canFireAtTargetsInLane();
                        if ((queryResultExtra & 1) != 0) {
                        return this.finishPlantFood();
                        }
                        return this.startAnimStoppedCallback();
                    }
                    return this.startAnimStoppedCallback();
                }
            }
            return result;
        }
        let queryResultFifth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "size_up", 7);
        result = queryResultFifth;
        if (result != 0) return result;
        this.processSquashStepSeventh();
        isMatch = WeakRef.isValid(this.targetZombie);
        if ((isMatch & 1) == 0) {
        queryResultExtra = this.canFireAtTargetsInLane();
        if ((queryResultExtra & 1) != 0) {
        return this.finishPlantFood();
        }
        return this.startAnimStoppedCallback();
        }
        return this.startAnimStoppedCallback();
        if (result == 0) {
            return this.processSquashStepEighth();
        }
        return result;
        if ((queryResultExtra & 1) != 0) {
            return this.finishPlantFood();
        }
        return this.startAnimStoppedCallback();
    }

    handleVirtualFrameworkStepVariant14() {
        let localData = 0, localDataNext = 0;
        localDataNext = Sexy_Delegate2_Sexy_Point_const_bool.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantSquash.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot170, localDataNext);
        return queryResult;
    }

    handleVirtualFrameworkStepVariant15() {
        return Engine.executeHelperVariant259(engine.messageRouter, this);
    }

    canTargetZombieEntity(target) {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = target.allowsMultiTileOccupancy();
        if ((queryResult & 1) == 0) {
            queryResultNext = Zombie.isDyingOrDead(target);
            if ((queryResultNext & 1) == 0) {
                if (((target.entityFlags) & (Memory.readInt32(this.plant + 36))) == 0) {
                    result = ((Memory.readUint8(target, 371)) & 2) == 0;
                    return result;
                }
            }
        }
        return 0;
    }

    handleVirtualFrameworkStepVariant17() {
        let workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = this.getSquashProps();
        this.remainingNormalZombies = Memory.readInt32(queryResult, 460);
        result = queryResult;
        workItem = Memory.readInt32(queryResult, 460);
        workItemNext = this.originalColumn;
        if ((workItemNext & BitUtils.bitMask(31)) == 0) {
            workItemAlt = this.originalRow;
            if ((workItemAlt & BitUtils.bitMask(31)) == 0) {
                workItemAux = ((workItem) > 0) & ((Memory.readInt32(this.plant + 156)) != 4);
                Memory.writeUint8(((Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + (workItemNext + (workItemNext << 2))) + workItemAlt) + 692, workItemAux);
            }
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSquash.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSquash.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSquash.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SquashProps", workItem, SquashProps.createInstance);
            PlantSquash.registerReflection();
            result = Memory.readInt64(PlantSquash.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TargetProbabilityItem", 8);
        }
    }

    static setPlayingState(zombie, target) {
        Memory.writeUint8((zombie.positionZ) + 179, (target & 1));
        return;
    }

    static processSquashStep(zombie, target) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        let queryResult = Engine.executeHelperVariant358(zombie, target, computedMetric);
        result = localData;
        workItemNext = queryResult;
        if (computedMetric != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processSquashStepSecondary(zombie, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemNext = std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_void_BoardRegion.ClassDescriptor;
        localDataNext = workItemNext + 16;
        let workItemAlt = std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_bool_BoardRegion.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, Memory.readInt64(target));
        localDataAux = localDataNext;
        GuacodileProjectile.processGuacodileProjectileStepSecondary(zombie, target, localDataNext, localDataNext);
        result = localData;
        stepGuard: {
            if (computedMetric != result) {
                if (result == 0) break stepGuard;
                workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            } else {
                workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
            }
            FunctionPointer.invoke(workItem)(result);
        }
        result = localDataAux;
        if (localDataNext != result) {
            if (result == 0) return result;
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            queryResult = FunctionPointer.invoke(workItem)(result);
            return queryResult;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        queryResult = FunctionPointer.invoke(workItem)(result);
        return queryResult;
    }

    static processPuffshroomStepFifth(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 288), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                queryResultExtra = WeakRef.clear(entityWeakRef);
                Memory.writeInt32(workItem, 588, 0);
                return queryResultExtra;
            }
        }
        workItem = 0;
        queryResultExtra = WeakRef.clear(entityWeakRef);
        Memory.writeInt32(workItem, 588, 0);
        return queryResultExtra;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSquash", 80);
        }
    }

    getSquashProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantSquash.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    startAnimStoppedCallback(target) {
        let animRig = 0, animRigNext = 0, animRigAlt = 0, queryResultSlot12 = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, queryResultSlot13 = 0, queryResultSlot14 = 0;
        let queryResultSlot15 = 0, isMatchNext = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, computedMetricAux = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false;
        let queryResult = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, isMatch = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, timeMgr = 0, timeMgrNext = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localData = 0, localDataNext = 0, entityWeakRefSeventh = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, entityWeakRefTenth = 0, entityWeakRefSlot11 = 0, entityWeakRefSlot12 = 0, localDataExtra = 0, entityWeakRefSlot13 = 0, entityWeakRefSlot14 = 0, localDataFifth = 0, entityWeakRefSlot15 = 0, entityWeakRefSlot16 = 0, entityWeakRefSlot17 = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefSlot18 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0, local_ma0 = 0, local_mb0 = 0, local_mb8 = 0;
        result = this;
        workItem = target;
        timeMgr = this.plant;
        shouldJumpStep9 = false;
        shouldJumpStep19 = false;
        stepGuardFifth: {
            shouldJumpEighth = false;
            shouldJumpStep18 = false;
            stepGuardThird: {
                shouldJumpSeventh = false;
                shouldJumpStep17 = false;
                stepGuardSecond: {
                    shouldJumpSixth = false;
                    shouldJumpStep16 = false;
                    stepGuard: {
                        shouldJumpStep15 = false;
                        stepGuardFourth: {
                            shouldJumpStep14 = false;
                            if ((Memory.readInt32(result.plant + 156)) != workItem) {
                                Memory.writeInt32(timeMgr, 156, (workItem));
                                workItemNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                workItemAlt = this.originalRow;
                                workItemAux = this.originalColumn;
                                shouldJumpStep13 = false;
                                if ((workItem) == 4) {
                                    Memory.writeUint8(((workItemNext + (workItemAux + (workItemAux << 2))) + workItemAlt) + 692, 0);
                                    animRig = Plant.getAnimRig(timeMgr);
                                    queryResult = animRig.playWalkAnim();
                                    result = queryResult;
                                } else {
                                    Memory.writeUint8(((workItemNext + (workItemAux + (workItemAux << 2))) + workItemAlt) + 692, (this.remainingNormalZombies > 0));
                                    workItemAux = (workItem) - 10;
                                    shouldJumpStep12 = false;
                                    if (workItemAux <= 8) {
                                        timeMgrNext = entityWeakRefSlot17;
                                        computedMetric = workItemAux;
                                        shouldJumpStep11 = false;
                                        if (!(computedMetric == 0)) {
                                            if (computedMetric == 1) break stepGuard;
                                            if (computedMetric == 2) break stepGuardSecond;
                                            if (computedMetric == 3) break stepGuardThird;
                                            if ((computedMetric == 4) || (computedMetric == 5)) break stepGuardFourth;
                                            if (computedMetric == 6) break stepGuardFifth;
                                            if (computedMetric == 7) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                if (computedMetric == 8) {
                                                    animRigNext = Plant.getAnimRig(timeMgr);
                                                    PlantSquash.setPlayingState(animRigNext, 0);
                                                    WeakRef.initEmpty(entityWeakRefSlot17);
                                                    WeakRef.assign(this.targetZombie, entityWeakRefSlot17);
                                                    WeakRef.clear(entityWeakRefSlot17);
                                                    queryResultNext = this.playSquashImpactNitroSound();
                                                    return queryResultNext;
                                                }
                                                return result;
                                            }
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        if (!shouldJumpStep12) {
                                            entityWeakRefSlot17 = 0;
                                            localDataSixth = 0;
                                            localDataSeventh = 0;
                                            entityWeakRefSlot17 = 8;
                                            Memory.writeInt32(timeMgrNext, 1, StringUtils.packAscii("turn"));
                                            WeakRef.initEmpty(entityWeakRefSlot15);
                                            WeakRef.copyAssign(entityWeakRefSlot15, (timeMgr + 8));
                                            WeakRef.copy(entityWeakRefSlot16, entityWeakRefSlot15);
                                            PopAnimRig.bindCallbackDelegate(local_m60, entityWeakRefSlot16, "onAnimStoppedCallback");
                                            this.processSquashStepSixth(entityWeakRefSlot17, local_m60);
                                            if ((local_m58 & 1) != 0) {
                                                Memory.release(local_m48);
                                            }
                                            WeakRef.clear(local_m60);
                                            WeakRef.clear(entityWeakRefSlot16);
                                            queryResultAlt = WeakRef.clear();
                                            result = queryResultAlt;
                                            if ((entityWeakRefSlot17 & 1) != 0) {
                                                queryResultAux = Memory.release(localDataSeventh);
                                                result = queryResultAux;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep12) {
                                        shouldJumpStep13 = true;
                                    }
                                }
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                }
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                return result;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                        if (!shouldJumpStep16) {
                            animRigAlt = Plant.getAnimRig(timeMgr);
                            queryResultSlot12 = PlantSquash.setPlayingState(animRigAlt, 0);
                            result = queryResultSlot12;
                            shouldJumpFifth = false;
                            if (this.returningHome == 0) {
                                queryResultExtra = this.canFireAtTargetsInLane();
                                result = queryResultExtra;
                                timeMgr = queryResultExtra;
                                timeMgrNext = TimeManager.getInstance();
                                computedMetricNext = timeMgrNext.curTime;
                                if (((timeMgr) & 1) == 0) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    workItemNext = this.plant;
                                    computedMetricAlt = 0.25;
                                    Memory.writeFloat32(workItemNext, 204, (computedMetricNext + computedMetricAlt));
                                    return result;
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                timeMgr = TimeManager.getInstance();
                                workItemNext = this.plant;
                                computedMetricNext = timeMgr.curTime;
                                computedMetricAlt = 0.5;
                                Memory.writeFloat32(workItemNext, 204, (computedMetricNext + computedMetricAlt));
                                return result;
                            }
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                    if (!shouldJumpStep17) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            entityWeakRefSlot17 = 0;
                            localDataSixth = 0;
                            localDataSeventh = 0;
                            entityWeakRefSlot17 = 14;
                            Memory.writeInt64(timeMgrNext, 1, StringUtils.packAscii("size_up"));
                            WeakRef.initEmpty(entityWeakRefSlot13);
                            WeakRef.copyAssign(entityWeakRefSlot13, (timeMgr + 8));
                            WeakRef.copy(entityWeakRefSlot14, entityWeakRefSlot13);
                            computedMetricAux = "onAnimStoppedCallback";
                            PopAnimRig.bindCallbackDelegate(local_mb8, entityWeakRefSlot14, computedMetricAux);
                            this.processSquashStepSixth(entityWeakRefSlot17, local_mb8);
                            if ((local_mb0 & 1) != 0) {
                                Memory.release(local_ma0);
                            }
                            WeakRef.clear(local_mb8);
                            WeakRef.clear(entityWeakRefSlot14);
                            queryResultAlt = WeakRef.clear();
                            result = queryResultAlt;
                            if ((entityWeakRefSlot17 & 1) != 0) {
                                queryResultAux = Memory.release(localDataSeventh);
                                result = queryResultAux;
                            }
                            return result;
                        }
                    }
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                }
                if (!shouldJumpStep18) {
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        entityWeakRefSlot17 = 0;
                        localDataSixth = 0;
                        localDataSeventh = 0;
                        entityWeakRefSlot17 = 24;
                        Memory.writeInt32(timeMgrNext, 9, StringUtils.packAscii("left"));
                        Memory.writeInt64(timeMgrNext, 1, Memory.readInt64("jump_up_left"));
                        WeakRef.initFromObject(entityWeakRefSixth, 0);
                        localData = 0;
                        localDataNext = 0;
                        this.processSquashStepSixth(entityWeakRefSlot17, entityWeakRefSixth);
                        WeakRef.clear(entityWeakRefSixth);
                        queryResultFifth = this.canFireAtTargetsInLane();
                        timeMgr = this.plant;
                        if ((queryResultFifth & 1) != 0) {
                            computedMetricExtra = BoardEntity.playSound(timeMgr, entityWeakRefSlot17, 0.0);
                            result = computedMetricExtra;
                        } else {
                            computedMetricFifth = BoardEntity.playSound(timeMgr, entityWeakRefSlot17, 0.0);
                            result = computedMetricFifth;
                        }
                        if ((entityWeakRefSlot17 & 1) != 0) {
                            queryResultSixth = Memory.release(localDataSeventh);
                            result = queryResultSixth;
                        }
                        timeMgr = TimeManager.getInstance();
                        workItemNext = this.plant;
                        computedMetricNext = timeMgr.curTime;
                        computedMetricAlt = 0.5;
                        Memory.writeFloat32(workItemNext, 204, (computedMetricNext + computedMetricAlt));
                        return result;
                    }
                }
            }
            if (shouldJumpStep18) {
                shouldJumpStep19 = true;
            }
            if (!shouldJumpStep19) {
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    entityWeakRefSlot17 = 0;
                    localDataSixth = 0;
                    localDataSeventh = 0;
                    entityWeakRefSlot17 = 26;
                    Memory.writeInt64(timeMgrNext, 1, Memory.readInt64("jump_up_right"));
                    Memory.writeInt64(timeMgrNext, 6, Memory.readInt64("jump_up_right" + 5));
                    WeakRef.initFromObject(entityWeakRefSeventh, 0);
                    localDataAlt = 0;
                    localDataAux = 0;
                    this.processSquashStepSixth(entityWeakRefSlot17, entityWeakRefSeventh);
                    WeakRef.clear(entityWeakRefSeventh);
                    queryResultSeventh = this.canFireAtTargetsInLane();
                    timeMgr = this.plant;
                    if ((queryResultSeventh & 1) != 0) {
                        computedMetricSixth = BoardEntity.playSound(timeMgr, entityWeakRefSlot17, 0.0);
                        result = computedMetricSixth;
                    } else {
                        computedMetricSeventh = BoardEntity.playSound(timeMgr, entityWeakRefSlot17, 0.0);
                        result = computedMetricSeventh;
                    }
                    if ((entityWeakRefSlot17 & 1) != 0) {
                        queryResultSixth = Memory.release(localDataSeventh);
                        result = queryResultSixth;
                    }
                    timeMgr = TimeManager.getInstance();
                    workItemNext = this.plant;
                    computedMetricNext = timeMgr.curTime;
                    computedMetricAlt = 0.5;
                    Memory.writeFloat32(workItemNext, 204, (computedMetricNext + computedMetricAlt));
                    return result;
                }
            }
        }
        skipSectionStep20 = Boolean(shouldJumpStep19);
        if (!skipSectionStep20) {
            skipSectionStep10 = Boolean(shouldJumpStep9);
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                queryResultSlot13 = this.canFireAtTargetsInLane();
            }
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                shouldJumpThird = false;
            }
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                if ((queryResultSlot13 & 1) == 0) {
                    if (this.returningHome == 0) {
                        shouldJumpThird = true;
                    }
                }
            }
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                skipSectionFourth = Boolean(shouldJumpThird);
            }
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    WeakRef.initEmpty(entityWeakRefSlot11);
                }
            }
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    WeakRef.copyAssign(entityWeakRefSlot11, this.plant.thisPtr);
                }
            }
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    WeakRef.copy(entityWeakRefSlot12, entityWeakRefSlot11);
                }
            }
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    computedMetricAux = "onAnimStoppedCallback";
                }
            }
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefSlot12, computedMetricAux);
                }
            }
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    this.processSquashStepSixth(entityWeakRefSlot17, entityWeakRefExtra);
                }
            }
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    WeakRef.clear(entityWeakRefExtra);
                }
            }
        }
        if (!skipSectionStep20) {
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    WeakRef.clear(entityWeakRefSlot12);
                }
            }
        }
        repeatStep25: while (true) {
            if (!skipSectionStep20) {
                if (!skipSectionStep10) {
                    if (!skipSectionFourth) {
                        queryResultSlot14 = WeakRef.clear();
                    }
                }
            }
            if (!skipSectionStep20) {
                if (!skipSectionStep10) {
                    if (!skipSectionFourth) {
                        result = queryResultSlot14;
                    }
                }
            }
            if (!skipSectionStep20) {
                if (!skipSectionStep10) {
                    if (!skipSectionFourth) {
                        if ((entityWeakRefSlot17 & 1) != 0) {
                            queryResultEighth = Memory.release(localDataSeventh);
                            result = queryResultEighth;
                        }
                    }
                }
            }
            if (!skipSectionStep20) {
                if (!skipSectionStep10) {
                    if (!skipSectionFourth) {
                        timeMgr = TimeManager.getInstance();
                    }
                }
            }
            if (!skipSectionStep20) {
                if (!skipSectionStep10) {
                    if (!skipSectionFourth) {
                        workItemNext = this.plant;
                    }
                }
            }
            if (!skipSectionStep20) {
                if (!skipSectionStep10) {
                    if (!skipSectionFourth) {
                        computedMetricNext = timeMgr.curTime;
                    }
                }
            }
            if (!skipSectionStep20) {
                if (!skipSectionStep10) {
                    if (!skipSectionFourth) {
                        computedMetricAlt = 0.15;
                    }
                }
            }
            if (!skipSectionStep20) {
                if (!skipSectionStep10) {
                    if (!skipSectionFourth) {
                        Memory.writeFloat32(workItemNext, 204, (computedMetricNext + computedMetricAlt));
                    }
                }
            }
            if (!skipSectionStep20) {
                if (!skipSectionStep10) {
                    if (!skipSectionFourth) {
                        return result;
                    }
                }
            }
            skipSectionStep20 = false;
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    queryResultSlot15 = this.canFireAtTargetsInLane();
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    shouldJumpFirst = false;
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    if ((queryResultSlot15 & 1) == 0) {
                        if (this.returningHome == 0) {
                            shouldJumpFirst = true;
                        }
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    skipSectionSecond = Boolean(shouldJumpFirst);
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.initEmpty(entityWeakRefFifth);
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.copyAssign(entityWeakRefFifth, this.plant.thisPtr);
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.copy(entityWeakRefEighth, entityWeakRefFifth);
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        computedMetricAux = "onAnimStoppedCallback";
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefEighth, computedMetricAux);
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        this.processSquashStepSixth(entityWeakRefSlot17, entityWeakRefNext);
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRefNext);
                    }
                }
            }
            if (!skipSectionStep10) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRefEighth);
                    }
                }
            }
            shouldJumpStep23 = false;
            if (!skipSectionStep10) {
                shouldJumpStep22 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep21 = false;
                    if (!skipSectionSecond) {
                        shouldJumpStep21 = true;
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                }
                if (shouldJumpStep22) {
                    shouldJumpStep23 = true;
                }
            }
            if (shouldJumpStep23) {
                continue repeatStep25;
            }
            skipSectionStep10 = false;
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeFloat32(this.plant + 204, (computedMetricNext + 0.5));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeFloat64(localDataFifth, simd_splat_imm(4294967297));
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.computeActionTriggerRect(0, (computedMetricNext + 0.5), 0.5, entityWeakRefSlot17);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    this.findPrimaryTarget(entityWeakRefSlot17, 0, localDataFifth, localDataExtra);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    isMatchNext = WeakRef.isValid(localDataExtra);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    if ((isMatchNext & 1) != 0) {
                        queryResultNinth = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultNinth, localDataExtra, entityWeakRefSlot17);
                        isMatch = WeakRef.isNull(entityWeakRefSlot17);
                        timeMgr = queryResultNinth;
                        if ((isMatch & 1) != 0) {
                            timeMgrNext = 0;
                            WeakRef.clear(entityWeakRefSlot17);
                            this.endPosX = timeMgrNext.positionX;
                            this.endPosZ = timeMgrNext.positionZ;
                            timeMgr = localDataExtra;
                            queryResultTenth = WeakRef.clear(timeMgr);
                            return queryResultTenth;
                        }
                        queryResultSlot11 = WeakRef.getTableId(entityWeakRefSlot17);
                        queryResultSlot16 = ObjectIdManager.getTable(timeMgr, queryResultSlot11);
                        result = queryResultSlot16;
                        if (result == 0) {
                            timeMgrNext = 0;
                            WeakRef.clear(entityWeakRefSlot17);
                            this.endPosX = timeMgrNext.positionX;
                            this.endPosZ = timeMgrNext.positionZ;
                            timeMgr = localDataExtra;
                            queryResultTenth = WeakRef.clear(timeMgr);
                            return queryResultTenth;
                        }
                        queryResultSlot17 = ObjectIdTable.resolveWeakRef(result, entityWeakRefSlot17);
                        timeMgrNext = queryResultSlot17;
                        WeakRef.clear(entityWeakRefSlot17);
                        this.endPosX = timeMgrNext.positionX;
                        this.endPosZ = timeMgrNext.positionZ;
                        timeMgr = localDataExtra;
                        queryResultTenth = WeakRef.clear(timeMgr);
                        return queryResultTenth;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    timeMgr = localDataExtra;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultTenth = WeakRef.clear(timeMgr);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = queryResultTenth;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
                localDataSeventh = 0;
            }
            if (!skipSectionSecond) {
                entityWeakRefSlot17 = 28;
            }
            if (!skipSectionSecond) {
                Memory.writeInt64(timeMgrNext, 7, Memory.readInt64("jump_down_left" + 6));
            }
            if (!skipSectionSecond) {
                Memory.writeInt64(timeMgrNext, 1, Memory.readInt64("jump_down_left"));
            }
            if (!skipSectionSecond) {
                WeakRef.initEmpty(entityWeakRefNinth);
            }
            if (!skipSectionSecond) {
                WeakRef.copyAssign(entityWeakRefNinth, this.plant.thisPtr);
            }
            if (!skipSectionSecond) {
                WeakRef.copy(entityWeakRefTenth, entityWeakRefNinth);
            }
            if (!skipSectionSecond) {
                computedMetricAux = "onAnimStoppedCallback";
            }
            if (!skipSectionSecond) {
                PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefTenth, computedMetricAux);
            }
            if (!skipSectionSecond) {
                this.processSquashStepSixth(entityWeakRefSlot17, entityWeakRefAlt);
            }
            if (!skipSectionSecond) {
                WeakRef.clear(entityWeakRefAlt);
            }
            if (!skipSectionSecond) {
                WeakRef.clear(entityWeakRefTenth);
            }
            shouldJumpStep24 = false;
            if (!skipSectionSecond) {
                shouldJumpStep24 = true;
            }
            if (shouldJumpStep24) {
                continue repeatStep25;
            }
            skipSectionSecond = false;
            entityWeakRefSlot17 = 0;
            localDataSixth = 0;
            entityWeakRefSlot17 = 30;
            localDataSixth = Memory.readInt64("jump_down_right" + 7);
            localDataSeventh = 0;
            Memory.writeInt64(timeMgrNext, 1, Memory.readInt64("jump_down_right"));
            localDataSeventh = 0;
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefAux, entityWeakRef);
            computedMetricAux = "onAnimStoppedCallback";
            PopAnimRig.bindCallbackDelegate(entityWeakRefSlot18, entityWeakRefAux, computedMetricAux);
            this.processSquashStepSixth(entityWeakRefSlot17, entityWeakRefSlot18);
            WeakRef.clear(entityWeakRefSlot18);
            WeakRef.clear(entityWeakRefAux);
            continue repeatStep25;
            break;
        }
    }

    processSquashStepTertiary() {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0;
        this.startPosX = Memory.readInt64(this.plant + 24);
        this.startPosZ = Memory.readInt32(this.plant + 32);
        localDataAux = 0;
        localDataExtra = 0;
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        entityWeakRefNext = 0;
        computedMetric = (Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) + 1;
        Board.queryEntitiesInGridRect(localDataAux, 2, entityWeakRefNext);
        workItem = localDataAux;
        workItemAux = engine.app;
        if (localDataExtra != workItem) {
            workItemExtra = 0;
            workItemFifth = 0;
            do {
                workItemAlt = Memory.readInt64(workItem + workItemExtra);
                if (workItemAlt != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItemAlt.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        queryResult = Engine.executeHelperVariant398(workItemAlt, 10245, this.plant);
                        if ((queryResult & 1) == 0) {
                            entityWeakRefNext = workItemAlt.positionX;
                            computedMetric = workItemAlt.positionZ;
                            queryResultNext = PlantSquash.processSquashStep(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472), entityWeakRefNext);
                            if ((queryResultNext & 1) == 0) {
                                workItem = localDataNext;
                                workItemNext = localDataAux;
                                if (workItem != localDataAlt) {
                                    Memory.writeInt64(workItem, Memory.readInt64(workItemNext + workItemExtra));
                                    localDataNext = localDataNext + 8;
                                } else {
                                    Engine.executeHelperVariant196(localData, (workItemNext + workItemExtra));
                                }
                            }
                        }
                    }
                }
                workItem = localDataAux;
                workItemExtra = workItemExtra + 8;
                workItemFifth = workItemFifth + 1;
            } while (((localDataExtra - workItem) >> 3) > workItemFifth);
        }
        stepGuard: {
            if (this.plantfoodJumpsLeft != 0) {
                result = localData;
                workItem = localDataNext - localData;
                if ((localDataNext - result) != 0) {
                    NativeRuntime.qsort(result, (workItem >> 3), 8, PlantSquash.staticDescriptorPrimary);
                    this.endPosX = Memory.readInt64((Memory.readInt64(localDataNext - 8)) + 24);
                    this.endPosZ = Memory.readInt32((Memory.readInt64(localDataNext - 8)) + 32);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(localDataNext - 8) + 8));
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                    WeakRef.assign(this.targetZombie, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    break stepGuard;
                }
            }
            this.plantfoodJumpsLeft = 0;
            this.endPosX = (this.originalColumn << 6) + 232;
            this.endPosY = ((this.originalRow * 76) + 222) + -10.0;
            WeakRef.initEmpty(entityWeakRefNext, (((this.originalRow * 76) + 222) + -10.0), ((this.originalColumn << 6) + 232), ((this.originalRow * 76) + 222));
            WeakRef.assign(this.targetZombie, entityWeakRefNext);
        }
        WeakRef.clear();
        this.startAnimStoppedCallback(13);
        result = localData;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            localDataExtra = result;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    processSquashStepFourth() {
        let queryResultSixth = 0, queryResultSeventh = 0, computedMetricSeventh = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, computedMetricNext = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultAlt = 0, allocatedBufferAux = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBufferExtra = 0;
        let result = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = 0;
        let isMatchNext = WeakRef.isValid(this.targetZombie);
        workItemNext = this.targetZombie;
        if ((isMatchNext & 1) != 0) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            computedMetricAux = Memory.readFloat32(this.plant + 204);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                typeDirectory = allocatedBuffer;
            }
            workItem = typeDirectory;
            computedMetricExtra = Memory.readFloat32(workItem, 36);
            typeDirectory = WeakRef.resolve(workItemNext);
            this.endPosX = typeDirectory.positionX;
            this.endPosZ = typeDirectory.positionZ;
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, workItemNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            typeDirectory = queryResult;
            stepGuard: {
                if ((isMatch & 1) == 0) {
                    queryResultNext = WeakRef.getTableId(entityWeakRef);
                    queryResultSixth = ObjectIdManager.getTable(typeDirectory, queryResultNext);
                    result = queryResultSixth;
                    if (result != 0) {
                        queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        workItemNext = queryResultSeventh;
                        break stepGuard;
                    }
                }
                workItemNext = 0;
            }
            WeakRef.clear(entityWeakRef, 0.15, (computedMetricAux - computedMetricExtra));
            computedMetricNext = workItemNext.isManualTapActivated((computedMetricAux - computedMetricExtra) + 0.15);
            this.endPosX = computedMetricNext;
        }
        let queryResultEighth = this.canFireAtTargetsInLane();
        typeDirectory = this.plant + 204;
        computedMetricFifth = Memory.readFloat32(this.plant + 204);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if ((queryResultEighth & 1) != 0) {
            workItemNext = Memory.readInt64(workItemAlt, 16);
            computedMetricExtra = -0.25;
            computedMetricSixth = computedMetricFifth + -0.25;
            if (workItemNext == 0) {
                allocatedBufferNext = Memory.allocate(104);
                Memory.fill(allocatedBufferNext, 0, 104);
                Memory.writeInt64(workItemAlt, 16, allocatedBufferNext);
                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                workItemNext = allocatedBufferNext;
            }
            computedMetricAlt = computedMetricFifth - computedMetricSixth;
            computedMetricAux = 0.001;
            if (Math.abs(computedMetricAlt) >= computedMetricAux) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                computedMetricAlt = this.endPosX;
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemNext = Memory.readInt64(workItemAlt, 16);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                computedMetricExtra = -0.5;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                computedMetricSixth = computedMetricFifth + -0.5;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                if (workItemNext == 0) {
                    allocatedBufferAlt = Memory.allocate(104);
                    Memory.fill(allocatedBufferAlt, 0, 104);
                    Memory.writeInt64(workItemAlt, 16, allocatedBufferAlt);
                    Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBufferAlt;
                }
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                computedMetricAlt = computedMetricFifth - computedMetricSixth;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                computedMetricAux = 0.001;
            }
        }
        shouldJumpStep13 = false;
        if (!skipSectionFourth) {
            shouldJumpStep12 = false;
            if (!skipSectionSecond) {
                shouldJumpStep11 = false;
                stepGuardSecond: {
                    shouldJumpStep10 = false;
                    if (Math.abs(computedMetricAlt) < computedMetricAux) {
                        computedMetricAlt = this.endPosX;
                    } else {
                        computedMetricAlt = (workItemNext.entityFlags - computedMetricSixth) / computedMetricAlt;
                        shouldJumpStep9 = false;
                        if (computedMetricAlt > 0.0) {
                            if (computedMetricAlt >= 1.0) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                queryResultAlt = DamageInfo.setDamageFlags(4);
                                workItemNext = Memory.readInt64(workItemAlt, 16);
                                typeDirectory = this.plant + 204;
                                computedMetricAlt = this.startPosX + (queryResultAlt * (this.endPosX - this.startPosX));
                                break stepGuardSecond;
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            computedMetricAlt = this.startPosX;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                Memory.writeFloat32(localData, computedMetricAlt);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                computedMetricExtra = Memory.readFloat32(typeDirectory) + computedMetricExtra;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                computedMetricFifth = Memory.readFloat32(typeDirectory);
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                if (workItemNext == 0) {
                    allocatedBufferAux = Memory.allocate(104);
                    Memory.fill(allocatedBufferAux, 0, 104);
                    Memory.writeInt64(workItemAlt, 16, allocatedBufferAux);
                    Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                    workItemNext = allocatedBufferAux;
                }
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                computedMetricSeventh = Memory.readFloat32(PlantSquash.staticDescriptorPrimary + ((this.returningHome == 0) << 2));
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                workItemAux = Math.abs(computedMetricFifth - computedMetricExtra) < computedMetricAux;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                computedMetricAlt = computedMetricFifth - computedMetricExtra;
            }
        }
        if (!skipSectionFourth) {
            if (!skipSectionSecond) {
                computedMetricAux = this.endPosY - computedMetricSeventh;
            }
        }
        enterBranchSixth = false;
        while (true) {
            if (enterBranchSixth || (!skipSectionFourth)) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                if (enterBranchSeventh || (!skipSectionSecond)) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (enterBranchEighth || (!workItemAux)) {
                        enterBranchSixth = false;
                        computedMetricAlt = (workItemNext.entityFlags - computedMetricExtra) / computedMetricAlt;
                        if (computedMetricAlt > 0.0) {
                            if (computedMetricAlt >= 1.0) {
                                Memory.writeFloat32(localDataNext, computedMetricAux);
                                queryResultAux = this.plant.onPlantDamaged(computedMetric);
                                return queryResultAux;
                            }
                            queryResultExtra = DamageInfo.setDamageFlags(4);
                            computedMetricAux = this.startPosY + (queryResultExtra * (computedMetricAux - this.startPosY));
                            Memory.writeFloat32(localDataNext, computedMetricAux);
                            queryResultAux = this.plant.onPlantDamaged(computedMetric);
                            return queryResultAux;
                        }
                        computedMetricAux = this.startPosY;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    Memory.writeFloat32(localDataNext, computedMetricAux);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    queryResultAux = this.plant.onPlantDamaged(computedMetric);
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    result = queryResultAux;
                }
            }
            if (!skipSectionFourth) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!skipSectionSecond) {
            }
            if (!skipSectionSecond) {
                computedMetricAlt = (workItemNext.entityFlags - computedMetricSixth) / computedMetricAlt;
            }
            if (!skipSectionSecond) {
                stepGuardThird: {
                    if (computedMetricAlt > 0.0) {
                        if (computedMetricAlt >= 1.0) {
                            computedMetricAlt = this.endPosX;
                            break stepGuardThird;
                        }
                        queryResultFifth = DamageInfo.setDamageFlags(4);
                        workItemNext = Memory.readInt64(workItemAlt, 16);
                        typeDirectory = this.plant + 204;
                        computedMetricAlt = this.startPosX + (queryResultFifth * (this.endPosX - this.startPosX));
                    } else {
                        computedMetricAlt = this.startPosX;
                    }
                }
            }
            skipSectionSecond = false;
            Memory.writeFloat32(localData, computedMetricAlt);
            computedMetricExtra = Memory.readFloat32(typeDirectory) + computedMetricExtra;
            computedMetricFifth = Memory.readFloat32(typeDirectory);
            if (workItemNext == 0) {
                allocatedBufferExtra = Memory.allocate(104);
                Memory.fill(allocatedBufferExtra, 0, 104);
                Memory.writeInt64(workItemAlt, 16, allocatedBufferExtra);
                Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                workItemNext = allocatedBufferExtra;
            }
            workItemExtra = Math.abs(computedMetricFifth - computedMetricExtra) < computedMetricAux;
            computedMetricAlt = computedMetricFifth - computedMetricExtra;
            computedMetricAux = this.endPosY + -120.0;
            shouldJumpFifth = false;
            if (!workItemExtra) {
                shouldJumpFifth = true;
            }
            if (shouldJumpFifth) {
                enterBranchSixth = true;
                continue;
            }
            break;
        }
        Memory.writeFloat32(localDataNext, computedMetricAux);
        queryResultAux = this.plant.onPlantDamaged(computedMetric);
        return queryResultAux;
    }

    processSquashStepFifth() {
        let allocatedBuffer = 0, workItemAlt = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, typeDirectory = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        localData = Memory.readInt64(this.plant + 24);
        workItemNext = this.plant;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricAlt = Memory.readFloat32(this.plant + 204) + -0.15;
        computedMetricAux = Memory.readFloat32(this.plant + 204);
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        workItem = this.returningHome == 0;
        computedMetric = computedMetricAux - computedMetricAlt;
        computedMetricNext = this.endPosY;
        if (Math.abs(computedMetric) >= 0.001) {
            workItemAlt = ((typeDirectory.entityFlags - computedMetricAlt) / computedMetric) <= 0.0;
            computedMetric = (typeDirectory.entityFlags - computedMetricAlt) / computedMetric;
            computedMetricAlt = computedMetricNext - Memory.readFloat32(PlantSquash.staticDescriptorPrimary + (workItem << 2));
            if (!workItemAlt) {
                if (computedMetric >= 1.0) {
                    Memory.writeFloat32(localDataNext, computedMetricNext);
                    queryResult = workItemNext.onPlantDamaged(localData);
                    return queryResult;
                }
                queryResultNext = DamageInfo.setDamageFlags(1);
                workItemNext = this.plant;
                computedMetricNext = computedMetricAlt + (queryResultNext * (this.endPosY - computedMetricAlt));
                Memory.writeFloat32(localDataNext, computedMetricNext);
                queryResult = workItemNext.onPlantDamaged(localData);
                return queryResult;
            }
            computedMetricExtra = elapsedDuration;
        }
        Memory.writeFloat32(localDataNext, computedMetricNext);
        queryResult = workItemNext.onPlantDamaged(localData);
        return queryResult;
    }

    static playSquashImpactNitroSound(zombie) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultNext = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let computedMetricNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        let computedMetricAlt = zombie.isUndergroundOrLowPlant(0);
        workItemNext = computedMetricAlt;
        workItemAlt = queryResultNext;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        Engine.executeHelperVariant572(Memory.readInt64(zombie, 8), Memory.readInt64(workItemAlt, 152), localDataExtra);
        localDataAlt = 0;
        localDataAux = 0;
        localDataSixth = localDataSixth | workItemNext;
        let queryResultAlt = PlantSquash.getSquashProps(zombie);
        let gridRow = Board.pixelToRow(zombie.gridCol);
        let computedMetricAux = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) - Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32);
        localData = Memory.readInt32((Memory.readInt64(zombie, 8)) + 24);
        Memory.writeFloat32(localDataFifth, computedMetricAux);
        Engine.executeHelperVariant193(localDataAlt, 2, computedMetric, gridRow, gridRow, (Memory.readInt32(queryResultAlt, 452)), computedMetricAux, Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32));
        workItem = localDataAlt;
        if (localDataAux != workItem) {
            workItemAlt = 0;
            do {
                queryResultAux = Engine.executeHelperVariant398(Memory.readInt64(workItem + (workItemAlt << 3)), 75781, Memory.readInt64(zombie, 8));
                workItemNext = Memory.readInt64(workItem + (workItemAlt << 3));
                if ((queryResultAux & 1) == 0) {
                    workItemNext.onAttackAnimationComplete(localDataExtra);
                }
                workItem = localDataAlt;
                workItemAlt = workItemAlt + 1;
            } while (((localDataAux - workItem) >> 3) > workItemAlt);
        }
        let computedMetricExtra = zombie.canFireAtTargetsInLane();
        shouldJumpFirst = false;
        shouldJumpFifth = false;
        if ((computedMetricExtra & 1) != 0) {
            Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 1, 4, 0.0);
            computedMetricNext = zombie.canFireAtTargetsInLane();
            resolvedEntity = Memory.readInt64(zombie, 8);
            if ((computedMetricNext & 1) == 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                localData = 0;
                localDataNinth = 0;
                localDataNext = 0;
                BoardEntity.playSound(resolvedEntity, "Play_Plant_Squash_Impact_Nitro", 0.0);
            }
        } else {
            queryResultExtra = PlantSquash.processSquashStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), (zombie + 36));
            workItemNext = zombie + 36;
            workItemAlt = engine.app;
            shouldJumpFourth = false;
            if ((queryResultExtra & 1) == 0) {
                queryResultFifth = Engine.executeHelperVariant359(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItemNext);
                if ((queryResultFifth & 1) == 0) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                localData = Memory.readInt64((Memory.readInt64(zombie, 8)) + 24);
                localDataNinth = Memory.readInt32((Memory.readInt64(zombie, 8)) + 32);
                PlantSquash.processSquashStepSecondary(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), computedMetric, Memory.readInt64(zombie, 8));
                Engine.executeHelperVariant574(Memory.readInt64(zombie, 8), 137438953472, 0);
            }
        }
        skipSectionSecond = Boolean(shouldJumpFirst);
        repeatStep3: while (true) {
            if (!skipSectionSecond) {
                result = localDataAlt;
            }
            if (!skipSectionSecond) {
                if (result != 0) {
                    localDataAux = result;
                    Memory.release(result);
                }
            }
            if (!skipSectionSecond) {
                if (resolvedEntity != 0) {
                    workItem = localDataSlot12;
                    if (workItem != resolvedEntity) {
                        workItemNext = workItem;
                        do {
                            workItemNext = workItemNext - 24;
                            if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItem = workItemNext;
                        } while (resolvedEntity != workItem);
                        result = localDataSlot11;
                    } else {
                        result = resolvedEntity;
                    }
                    Memory.release(result);
                }
            }
            if (!skipSectionSecond) {
                result = localDataTenth;
            }
            if (!skipSectionSecond) {
                if (result != 0) {
                    Memory.release(result);
                }
            }
            if (!skipSectionSecond) {
                result = localDataEighth;
            }
            if (!skipSectionSecond) {
                if (result != 0) {
                    Memory.release(result);
                }
            }
            if (!skipSectionSecond) {
                result = localDataSeventh;
            }
            if (!skipSectionSecond) {
                if (result != 0) {
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            localData = 0;
            localDataNinth = 0;
            localDataNext = 0;
            BoardEntity.playSound(resolvedEntity, "Play_Plant_Squash_Impact", 0.0);
            continue repeatStep3;
            break;
        }
    }

    static processSquashStepSixth(zombie, target, context) {
        let animRigNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
        WeakRef.copy(entityWeakRef, context);
        localData = 0;
        localDataAux = 0;
        result = entityWeakRef + 8;
        workItem = context + 8;
        workItemNext = animRig;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(context, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = context.positionX;
                shouldJumpFirst = false;
                if (workItemAlt < 23) {
                    localDataAux = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataAux = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, targetX, workItemAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
                Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
                PopAnimRig.playClipLooped(workItemNext, target, 0, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                animRigNext = Plant.getAnimRig(Memory.readInt64(zombie, 8));
                result = animRigNext;
                if ((Memory.readInt32(result, 588)) != 14) {
                    Memory.writeFloat64((result + 588), 7e-323);
                }
                return result;
            }
        }
        RuntimeError.throwLengthError();
    }

    processSquashStepSeventh() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        let isMatch = WeakRef.isValid(this.targetZombie);
        result = isMatch;
        entityWeakRef = this.targetZombie;
        if ((result & 1) != 0) {
            workItem = Memory.readInt64(this.classDescriptor + 880);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            queryResult = FunctionPointer.invoke(workItem)(this, resolvedEntity);
            result = queryResult;
            if ((result & 1) == 0) {
                queryResultNext = this.canFireAtTargetsInLane();
                if ((queryResultNext & 1) != 0) {
                    queryResultAlt = this.processSquashStepTertiary();
                    result = queryResultAlt;
                } else {
                    Memory.writeFloat64(localData, 8.4879831644e-314);
                    this.computeActionTriggerRect(0, localDataNext);
                    this.findPrimaryTarget(localDataNext, 0, localData, entityWeakRefNext);
                    WeakRef.assign(entityWeakRef, entityWeakRefNext);
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    result = queryResultAux;
                }
            }
        }
        return result;
    }

    processSquashStepEighth() {
        let queryResultNext = 0;
        let workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        if ((queryResult & 1) != 0) {
            workItem = this.plantfoodJumpsLeft;
            if (workItem == 0) return this.finishPlantFood();
            this.plantfoodJumpsLeft = (workItem) - 1;
            return this.processSquashStepTertiary();
        }
        if (this.returningHome != 0) {
            this.returningHome = 0;
            queryResultNext = this.startAnimStoppedCallback(4);
            Memory.writeInt32(this.plant + 160, ((Memory.readInt32(this.plant + 160)) & 4294967291));
            return queryResultNext;
        }
        this.remainingNormalZombies = this.remainingNormalZombies - 1;
        if ((this.remainingNormalZombies - 1) <= 0) {
            return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
        }
        this.returningHome = 1;
        this.startPosZ = this.endPosZ;
        this.startPosX = this.endPosX;
        this.endPosX = (this.originalColumn << 6) + 232;
        this.endPosY = ((this.originalRow * 76) + 222) + -10.0;
        let workItemNext = (this.endPosX > ((this.originalColumn << 6) + 232)) ? 12 : 13;
        return this.startAnimStoppedCallback(workItemNext, this.endPosX, (((this.originalRow * 76) + 222) + -10.0), ((this.originalColumn << 6) + 232), ((this.originalRow * 76) + 222));
    }

    static processEscapeRootStepVariant17(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 184, context);
        Memory.writeInt32(zombie, 188, target);
        workItem = target;
        workItemNext = context;
        if (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) != 0) {
            Memory.writeFloat32(localData, (((workItem) << 6) + 232));
            Memory.writeFloat32(localDataNext, ((((workItemNext) * 76) + 222) + -10.0));
            zombie.onPlantDamaged(localData, ((((workItemNext) * 76) + 222) + -10.0), (((workItem) << 6) + 232), (((workItemNext) * 76) + 222));
        }
        let queryResult = engine.messageRouter.destroyAndFree(PlantSquash.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItemAlt = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemAux = engine.messageRouter;
        workItemExtra = Memory.readInt64(queryResult);
        workItemFifth = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemExtra.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemExtra = workItemExtra + 48;
            } while (workItemFifth != workItemExtra);
            workItemAlt = Memory.readInt32(workItemAux, 80);
        }
        Memory.writeInt32(workItemAux, 80, ((workItemAlt) - 1));
        if (((workItemAlt) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemAux);
            result = queryResultAlt;
        }
        return result;
    }

}
