/**
 * PlantIceweed extends PlantFramework
 * Hierarchy: PlantIceweed -> PlantFramework -> RtObject
 */
"use strict";

export class PlantIceweed extends PlantFramework {
    constructor() {
        super();
        this.hasBeenPlantfooded = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.stateCounter = 0;
    }

    getRtClass() {
        if (!PlantIceweed._cachedRtClass) {
            PlantIceweed._cachedRtClass = RtClass.create("PlantIceweed", PlantFramework.getStaticClass());
            PlantIceweed.registerReflection();
        }
        return PlantIceweed._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantIceweed.ClassDescriptor;
        WeakRef.clear(this.cachedHandleFourth);
        WeakRef.clear(this.cachedHandleTertiary);
        WeakRef.clear(this.cachedHandleSecondary);
        WeakRef.clear(this.cachedHandle);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantIceweed.ClassDescriptor;
        WeakRef.clear(this.cachedHandleFourth);
        WeakRef.clear(this.cachedHandleTertiary);
        WeakRef.clear(this.cachedHandleSecondary);
        WeakRef.clear(this.cachedHandle);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let result = 0, typeDirectory = 0, typeDirectoryNext = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0;
        Memory.writeInt32(this.plant + 156, 1);
        let props = this.getProps();
        this.stateCounter = Memory.readInt32(props, 468);
        this.getAsPlantAnimRig_Iceweed(0);
        let isMatch = WeakRef.isValid(this.cachedHandle);
        result = isMatch;
        typeDirectory = this.cachedHandle;
        if ((result & 1) == 0) {
            typeDirectoryNext = Memory.readInt64(PlantIceweed.staticDescriptorPrimary);
            if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.executeHelperVariant57((typeDirectoryNext + 8), "pirate_barrel");
            workItem = queryResult;
            if ((typeDirectoryNext + 16) != workItem) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (workItem + 56));
            } else {
                WeakRef.initEmpty(entityWeakRef);
            }
            WeakRef.assign(typeDirectory, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            typeDirectory = Memory.readInt64(workItemNext, 1568);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            computedMetric = "birthday_barrel";
            queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
            typeDirectoryNext = queryResultNext;
            if ((typeDirectory + 16) != typeDirectoryNext) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (typeDirectoryNext + 56));
            } else {
                WeakRef.initEmpty(entityWeakRef);
            }
            WeakRef.assign(this.cachedHandleSecondary, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            typeDirectory = Memory.readInt64(workItemNext, 1568);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            computedMetric = "hero_barrel";
            queryResultAlt = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
            typeDirectoryNext = queryResultAlt;
            if ((typeDirectory + 16) != typeDirectoryNext) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (typeDirectoryNext + 56));
            } else {
                WeakRef.initEmpty(entityWeakRef);
            }
            WeakRef.assign(this.cachedHandleTertiary, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            typeDirectory = Memory.readInt64(workItemNext, 1568);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            computedMetric = "bighead_barrel";
            queryResultAux = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
            typeDirectoryNext = queryResultAux;
            if ((typeDirectory + 16) != typeDirectoryNext) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (typeDirectoryNext + 56));
            } else {
                WeakRef.initEmpty(entityWeakRef);
            }
            WeakRef.assign(this.cachedHandleFourth, entityWeakRef);
            queryResultExtra = WeakRef.clear(entityWeakRef);
            result = queryResultExtra;
        }
        return result;
    }

    executePlantAction() {
        let props = this.getProps();
        return Memory.readFloat32((this.hasBeenPlantfooded == 0) ? (props + 72) : (props + 488));
    }

    onPlantStateEntered() {
        return;
    }

    executeMeleeOrSpecialAction() {
        let props = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant571(this.plant);
        result = queryResult;
        if ((result & 1) == 0) {
            props = this.getProps();
            result = props;
            workItemNext = Memory.readInt32(this.plant + 156);
            workItemAlt = PlantIceweed.staticDescriptorPrimary;
            do {
                workItem = (workItemNext) - 1;
                if (workItem <= 12) {
                    return (Memory.readInt32(workItemAlt + (workItem << 2)) + workItemAlt)(result);
                }
                workItemAux = (workItemNext) != (Memory.readInt32(this.plant + 156));
                workItemNext = Memory.readInt32(this.plant + 156);
            } while (workItemAux);
        }
        return result;
    }

    canActivatePlantFood() {
        return ((Memory.readInt32(this.plant + 156)) | 1) != 13;
    }

    activatePlantFood() {
        let props = 0;
        let result = 0, workItem = 0, timeMgr = 0;
        let queryResult = super.activatePlantFood();
        result = queryResult;
        if ((Memory.readInt32(this.plant + 156)) != 12) {
            props = this.getProps();
            result = props;
            workItem = props;
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(this.plant + 204, (timeMgr.curTime + Memory.readFloat32((Memory.readInt64(workItem, 152)) + 160)));
            Memory.writeInt32(this.plant + 156, 12);
        }
        return result;
    }

    finishPlantFood() {
        return super.finishPlantFood();
    }

    getPlantTargetGroupMask() {
        let queryResult = this.canFireAtTargetsInLane();
        return ((queryResult & 1) != 0) ? 5 : (0 + 1);
    }

    onArmorApplied() {
        return;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    getEffectiveAttackDamage() {
        let result = 0, workItem = 0;
        result = this.plant;
        workItem = this;
        if (((Memory.readInt32(result, 156)) & 4294967294) != 12) {
            if ((Memory.readUint8(workItem, 16)) == 0) return PlantFramework.prototype.getEffectiveAttackDamage.call(workItem);
        }
        Memory.writeInt32(workItem, 56, ((workItem.velocityX) - 1));
        if (((workItem.velocityX) - 1) <= 0) {
            return Engine.executeHelperVariant574(result, 68719476736, 0);
        }
        return result;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, animRig = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAux == 11) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_special", 11);
            if (queryResult == 0) {
                this.getAsEffectAnimRig_Iceweed();
                workItemAlt = 1;
                if ((Memory.readInt32(this.plant + 156)) == 1) return (workItemAlt);
                this.getProps();
                animRig = Plant.getAnimRig(this.plant);
                animRig.playWalkAnim();
                Memory.writeInt32(this.plant + 156, (workItemAlt));
                return workItemAlt;
            }
        }
        return 0;
    }

    static processBoingsettaStep(zombie, target) {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeInt32(zombie, 624, 0);
        result = zombie;
        workItemAux = Memory.readInt64(zombie, 608);
        workItemFifth = target;
        workItemSixth = zombie;
        workItemSeventh = Memory.readInt64(zombie, 600);
        if (Memory.readInt64(result, 608) != Memory.readInt64(result, 600)) {
            workItemEighth = workItemAux;
            do {
                workItemEighth = workItemEighth - 32;
                if (((Memory.readUint8(workItemEighth)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(workItemAux - 16));
                    result = queryResult;
                }
                workItemAux = workItemEighth;
            } while (workItemSeventh != workItemAux);
        }
        Memory.writeInt64(zombie, 608, workItemSeventh);
        workItemFifth = target + 8;
        workItemSlot11 = Memory.readInt64(target);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemSlot11 != workItemFifth) {
                workItemSixth = zombie + 600;
                workItemTenth = computedMetric | 1;
                shouldJumpThird = false;
                do {
                    localDataNext = 0;
                    localData = 0;
                    workItemAux = workItemSlot11 + 32;
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemAux, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemAux));
                    } else {
                        workItemSeventh = workItemSlot11.gridCol;
                        if (workItemSeventh >= -16) break stepGuard;
                        workItemEighth = workItemSlot11.prevPositionX;
                        shouldJumpFirst = false;
                        if (workItemSeventh < 23) {
                            localData = workItemSeventh << 1;
                            workItemNinth = workItemTenth;
                            if (workItemSeventh != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                            localData = ((workItemSeventh + 16) & 18446744073709551600) | 1;
                            workItemNinth = allocatedBuffer;
                            Memory.copy(workItemNinth, workItemEighth, workItemSeventh);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemNinth + workItemSeventh, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    queryResultAlt = PopAnim.hasLayerOrImage(workItemSixth, computedMetric, workItemSlot11.velocityX);
                    result = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                    }
                    workItemAux = Memory.readInt64(workItemSlot11, 8);
                    stepGuardSecond: {
                        if (workItemAux != 0) {
                            do {
                                workItem = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux);
                                workItemSlot11 = workItem;
                            } while (workItemSlot11 != 0);
                        } else {
                            workItemAux = workItemSlot11 + 16;
                            workItemExtra = Memory.readInt64(workItemSlot11, 16);
                            if (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemSlot11) {
                                do {
                                    workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                    workItemAlt = workItemAux;
                                    workItemAux = Memory.readInt64(workItemAux) + 16;
                                    workItemSlot11 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                } while (workItemNext);
                                break stepGuardSecond;
                            }
                            workItemSlot11 = workItemExtra;
                        }
                    }
                } while (workItemSlot11 != workItemFifth);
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
        RuntimeError.throwLengthError(computedMetric);
    }

    static processBoingsettaStepSecondary(zombie, target, context, options) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let result = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0;
        let localData = 0;
        localData = context;
        workItemSlot15 = options;
        workItemSlot18 = zombie + 8;
        shouldJumpSeventh = false;
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpSixth = false;
            shouldJumpStep12 = false;
            if (workItemSlot18 != target) {
                workItem = (((target.positionZ) & 1) == 0) ? ((target.positionZ) >> 1) : Memory.readInt64((target + 32) + 8);
                workItemNext = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                workItemSlot14 = target.positionZ;
                workItemSlot16 = workItemNext;
                workItemSlot17 = Memory.readUint8(workItemSlot21);
                workItemSlot19 = target + 32;
                workItemSlot20 = workItem;
                shouldJumpFifth = false;
                shouldJumpStep11 = false;
                enterBranchStep17 = false;
                while (true) {
                    if (enterBranchStep17 || (((workItemSlot20 < workItemSlot16) ? workItemSlot20 : workItemSlot16) != 0)) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        if (!enterBranchStep18) {
                            queryResult = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)));
                            result = queryResult;
                            shouldJumpFourth = false;
                            shouldJumpStep10 = false;
                        }
                        if (enterBranchStep18 || (result != 0)) {
                            if (!enterBranchStep18) {
                                if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                            }
                            enterBranchStep17 = false;
                            if (((workItemSlot16 < workItemSlot20) ? workItemSlot16 : workItemSlot20) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                queryResultNext = Memory.compare(((((workItemSlot14) & 1) != 0) ? target.prevPositionX : (workItemSlot19 + 1)), ((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                                result = queryResultNext;
                                if (result == 0) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (((result) & BitUtils.bitMask(31)) != 0) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        Memory.writeInt64(localData, target);
                                        Memory.writeInt64(options, target);
                                        return workItemSlot15;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    shouldJumpStep16 = false;
                    if (!shouldJumpStep12) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep15 = false;
                        if (!shouldJumpSixth) {
                            if (workItemSlot16 >= workItemSlot20) {
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
            if (!shouldJumpStep13) {
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
        }
        enterBranchStep14 = Boolean(shouldJumpStep13);
        if (!enterBranchStep14) {
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                workItemSlot15 = Memory.readInt64(target);
                workItemSlot16 = target;
                shouldJumpFirst = false;
                if (Memory.readInt64(zombie) != workItemSlot16) {
                    if (workItemSlot15 != 0) {
                        workItemSlot11 = workItemSlot15;
                        do {
                            workItemAlt = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 8);
                            workItemSlot16 = workItemAlt;
                        } while (workItemSlot16 != 0);
                    } else {
                        workItemSlot11 = target;
                        do {
                            workItemAux = Memory.readInt64(Memory.readInt64(workItemSlot11, 16)) == workItemSlot11;
                            workItemExtra = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11, 16);
                            workItemSlot16 = Memory.readInt64(workItemExtra, 16);
                        } while (workItemAux);
                    }
                    workItemFifth = (((Memory.readUint8(workItemSlot21)) & 1) == 0) ? ((Memory.readUint8(workItemSlot21)) >> 1) : Memory.readInt64(workItemSlot21, 8);
                    workItemSixth = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : Memory.readInt64((workItemSlot16 + 32) + 8);
                    workItemSlot11 = workItemSlot16 + 32;
                    workItemSlot12 = workItemSlot16.positionZ;
                    workItemSlot13 = Memory.readUint8(workItemSlot21);
                    workItemSlot14 = workItemFifth;
                    workItemSlot17 = workItemSixth;
                    if (((workItemSlot14 < workItemSlot17) ? workItemSlot14 : workItemSlot17) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultAlt = Memory.compare(((((workItemSlot12) & 1) != 0) ? workItemSlot16.prevPositionX : (workItemSlot11 + 1)), ((((workItemSlot13) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)));
                        result = queryResultAlt;
                        if (result == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                        }
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
            }
        }
        do {
            if (!enterBranchStep14) {
                skipSectionStep9 = Boolean(enterBranchEighth);
                if (!skipSectionStep9) {
                    skipSectionThird = Boolean(enterBranchSecond);
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        if (workItemSlot15 != 0) {
                            Memory.writeInt64(localData, workItemSlot16);
                            workItemSlot15 = workItemSlot16 + 8;
                        } else {
                            workItemSlot11 = localData;
                            workItemSlot15 = target;
                            Memory.writeInt64(workItemSlot11, target);
                        }
                    }
                }
                if (!skipSectionStep9) {
                    if (!skipSectionThird) {
                        return workItemSlot15;
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!skipSectionThird) {
                    if (workItemSlot20 >= workItemSlot16) {
                        Memory.writeInt64(localData, target);
                        Memory.writeInt64(options, target);
                        return workItemSlot15;
                    }
                }
            }
            skipSectionStep9 = false;
            if (!skipSectionThird) {
                workItemSlot11 = Memory.readInt64(target, 8);
            }
            if (!skipSectionThird) {
                workItemSlot15 = target + 8;
            }
            if (!skipSectionThird) {
                if (workItemSlot11 != 0) {
                    do {
                        workItemSeventh = workItemSlot11;
                        workItemSlot11 = Memory.readInt64(workItemSlot11);
                        workItemSlot19 = workItemSeventh;
                    } while (workItemSlot19 != 0);
                } else {
                    workItemSlot11 = target + 16;
                    workItemSlot19 = Memory.readInt64(target, 16);
                    if (Memory.readInt64(Memory.readInt64(workItemSlot11)) != target) {
                        do {
                            workItemEighth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot11) + 16)) != Memory.readInt64(workItemSlot11);
                            workItemNinth = workItemSlot11;
                            workItemSlot11 = Memory.readInt64(workItemSlot11) + 16;
                            workItemSlot19 = Memory.readInt64(Memory.readInt64(workItemNinth) + 16);
                        } while (workItemEighth);
                    }
                }
            }
            if (!skipSectionThird) {
                if (workItemSlot19 != workItemSlot18) {
                    workItemTenth = (((workItemSlot19.positionZ) & 1) == 0) ? ((workItemSlot19.positionZ) >> 1) : Memory.readInt64((workItemSlot19 + 32) + 8);
                    workItemSlot11 = workItemSlot19 + 32;
                    workItemSlot12 = workItemSlot19.positionZ;
                    workItemSlot14 = workItemTenth;
                    if (((workItemSlot14 < workItemSlot16) ? workItemSlot14 : workItemSlot16) != 0) {
                        queryResultAux = Memory.compare(((((workItemSlot17) & 1) != 0) ? Memory.readInt64(workItemSlot21, 16) : (workItemSlot21 + 1)), ((((workItemSlot12) & 1) != 0) ? workItemSlot19.prevPositionX : (workItemSlot11 + 1)));
                        result = queryResultAux;
                        if (result != 0) {
                            if (((result) & BitUtils.bitMask(31)) == 0) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                            if (Memory.readInt64(target, 8) != 0) {
                                Memory.writeInt64(localData, workItemSlot19);
                                return workItemSlot19;
                            }
                            workItemSlot11 = localData;
                            Memory.writeInt64(workItemSlot11, target);
                            return workItemSlot15;
                        }
                    }
                    if (workItemSlot16 >= workItemSlot14) return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
                }
            }
            if (!skipSectionThird) {
                if (Memory.readInt64(target, 8) != 0) {
                    Memory.writeInt64(localData, workItemSlot19);
                    return workItemSlot19;
                }
            }
            if (!skipSectionThird) {
                workItemSlot11 = localData;
            }
            if (!skipSectionThird) {
                Memory.writeInt64(workItemSlot11, target);
            }
            if (!skipSectionThird) {
                return workItemSlot15;
            }
            skipSectionThird = false;
        } while (workItemSlot17 < workItemSlot14);
        return Engine.executeHelperVariant7(zombie, localData, workItemSlot21);
    }

    static processBoingsettaStepTertiary(zombie, target, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let allocatedBuffer = Memory.allocate(64);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(target)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                Memory.writeBlock128(result, Memory.readBlock128(target));
            } else {
                workItemNext = Memory.readInt64(target, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemNext < 23) {
                    Memory.writeUint8(workItem, 32, (workItemNext << 1));
                    workItemAux = workItem + 33;
                    if (workItemNext != 0) {
                        queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                        result = queryResult;
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        Memory.writeUint8(outResult, 16, 1);
                        Memory.writeInt32(workItem, 56, (target.positionX));
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    Memory.writeUint8(outResult, 16, 1);
                    Memory.writeInt32(workItem, 56, (target.positionX));
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(workItem, 40, workItemNext);
                Memory.writeInt64(workItem, 48, allocatedBufferNext);
                Memory.writeInt64(workItem, 32, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItemAux = allocatedBufferNext;
                queryResult = Memory.copy(workItemAux, workItemAlt, workItemNext);
                result = queryResult;
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            Memory.writeUint8(outResult, 16, 1);
            Memory.writeInt32(workItem, 56, (target.positionX));
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("IceweedProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantIceweed", 64);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<IceweedProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    getAsPlantAnimRig_Iceweed(targetPlant) {
        let workItem = 0, workItemNext = 0;
        this.hasBeenPlantfooded = targetPlant & 1;
        this.processStage1Idle1();
        let animRig = Plant.getAnimRig(this.plant);
        workItem = animRig;
        workItemNext = targetPlant & 1;
        let workItemAlt = rt_dynamic_cast<PlantAnimRig_Iceweed>workItem;
        Memory.writeUint8(workItemAlt, 1060, (workItemNext));
        return workItemAlt != null;
    }

    processIceweedStep(target, context) {
        let queryResult = 0;
        let computedMetric = {};
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        localDataNext = this.plant;
        Memory.writeFloat32(localDataAlt, context);
        Memory.fill((localDataNext + 24), 0, 100);
        let props = this.getProps();
        let computedMetricAlt = Memory.readInt64(props, 152) + (target * 120);
        workItemNext = target;
        workItemAlt = Memory.readInt64(props, 152);
        computedMetricNext = Memory.readFloat32(computedMetricAlt, 60);
        if (computedMetricNext != 0.0) {
            Engine.executeHelperVariant151(localDataNext, 0, computedMetricNext, 0.0);
        }
        computedMetricNext = Memory.readFloat32((workItemAlt + ((workItemNext) * 120)) + 64);
        if (computedMetricNext != 0.0) {
            Engine.executeHelperVariant151(localDataNext, 1, computedMetricNext, 0.0);
        }
        localData = 0;
        this.getProjectileSpawnOffset((workItemNext), computedMetric);
        Engine.executeHelperVariant192(localData, 2, computedMetric, Memory.readInt32(this.plant + 184), (Memory.readInt32(this.plant + 184)));
        shouldJumpFirst = false;
        if (workItemNext != workItemExtra) {
            workItemAux = 0;
            do {
                queryResult = Engine.executeHelperVariant398(Memory.readInt64(workItemNext), 40964, this.plant);
                workItemAlt = Memory.readInt64(workItemNext);
                if ((queryResult & 1) == 0) {
                    workItemAlt.onAttackAnimationComplete(localDataNext);
                    workItemAux = 1;
                }
                workItemNext = workItemNext + 8;
            } while (workItemExtra != workItemNext);
            if (workItemNext != 0) {
                shouldJumpFirst = true;
            }
        } else {
            workItemAux = 0;
            if (workItemNext != 0) {
                Memory.release(workItemNext);
            }
        }
        if (this != 0) {
            workItem = localDataSeventh;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataSixth;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        return (workItemAux) & 1;
    }

    processPiano(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchAlt = 0, isMatchAux = 0, isMatchExtra = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItemAlt = this;
        resolvedEntity = queryResult;
        workItemAux = target;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        resolvedEntityNext = WeakRef.resolve(target);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (workItemAux + 160));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 160));
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let workItemExtra = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
        workItem = resolvedEntity + 8;
        workItemNext = Memory.readUint8(resolvedEntity, 8);
        if (workItemExtra == 5) {
            queryResultExtra = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "piano", 5);
            if (queryResultExtra == 0) {
                WeakRef.clear(entityWeakRef);
                workItemAlt = 0;
                WeakRef.clear(entityWeakRefAlt);
                return (workItemAlt) & 1;
            }
        }
        let isMatchNext = WeakRef.areEqual(entityWeakRefAlt, this.cachedHandle);
        if ((isMatchNext & 1) == 0) {
            isMatchAlt = WeakRef.areEqual(entityWeakRefAlt, this.cachedHandleSecondary);
            if ((isMatchAlt & 1) == 0) {
                isMatchAux = WeakRef.areEqual(entityWeakRefAlt, this.cachedHandleTertiary);
                if ((isMatchAux & 1) == 0) {
                    isMatchExtra = WeakRef.areEqual(entityWeakRefAlt, this.cachedHandleFourth);
                    WeakRef.clear(entityWeakRef);
                    workItemAlt = isMatchExtra ^ 1;
                    WeakRef.clear(entityWeakRefAlt);
                    return (workItemAlt) & 1;
                }
            }
        }
        WeakRef.clear(entityWeakRef);
        workItemAlt = 0;
        WeakRef.clear(entityWeakRefAlt);
        return (workItemAlt) & 1;
    }

    getAsEffectAnimRig_Iceweed() {
        let computedMetricNinth = 0, queryResultNext = 0, queryResultAux = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, gridCoords = 0;
        let props = this.getProps();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(props, 152) + 128));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        let computedMetricEighth = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, this.plant, Memory.readFloat32(this.plant + 24), Memory.readFloat32(this.plant + 28), (Memory.readFloat32(this.plant + 152) * 35.0));
        let queryResult = WeakRef.clear(entityWeakRef);
        Memory.writeInt64(computedMetricEighth, 248, (Memory.readInt64(computedMetricEighth, 248) | 4096));
        computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64(props, 152)) + 164));
        Memory.writeFloat32(computedMetricEighth, 236, computedMetric);
        PlantIceweed.processIceweedStepSecondary(queryResult, computedMetricEighth, Memory.readFloat32((Memory.readInt64(props, 152)) + 184));
        workItem = props;
        workItemNext = computedMetricEighth;
        workItemAlt = this;
        computedMetricAux = Memory.readFloat32((Memory.readInt64(props, 152)) + 172);
        if (Memory.readFloat32((Memory.readInt64(workItem, 152)) + 172) != 0.0) {
            computedMetricNinth = (Memory.readFloat32(workItemNext, 144) * Memory.readFloat32(workItemNext, 144)) + (Memory.readFloat32(workItemNext, 148) * Memory.readFloat32(workItemNext, 148));
            computedMetric = Math.sqrt(computedMetricNinth + (Memory.readFloat32(workItemNext, 152) * Memory.readFloat32(workItemNext, 152)));
            computedMetricNext = computedMetricNinth + (Memory.readFloat32(workItemNext, 152) * Memory.readFloat32(workItemNext, 152));
            computedMetricExtra = Memory.readFloat32(workItemNext, 144);
            computedMetricFifth = Memory.readFloat32(workItemNext, 148);
            computedMetricSixth = Memory.readFloat32(workItemNext, 152);
            if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                queryResultNext = Math.sqrt(computedMetricSeventh);
                computedMetric = queryResultNext;
            }
            Memory.writeFloat32(workItemNext, 144, (computedMetricExtra * (computedMetricAux / computedMetric)));
            Memory.writeFloat32(workItemNext, 148, (computedMetricFifth * (computedMetricAux / computedMetric)));
            Memory.writeFloat32(workItemNext, 152, (computedMetricSixth * (computedMetricAux / computedMetric)));
        }
        let queryResultAlt = Engine.executeHelperVariant374(workItemNext);
        workItemAux = queryResultAlt;
        if (workItemAux != 0) {
            workItemAux = rt_dynamic_cast<EffectAnimRig_Iceweed>workItemAux;
        }
        BoardEntity.getGridCoords(this.plant, gridCoords);
        localData = 0;
        localData = 18;
        localDataNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(workItemAux, "animation", 0, localDataNext);
        let workItemExtra = rt_dynamic_cast<IceweedPFProjectile>workItemNext;
        computedMetric = simd_scvtf(Memory.readFloat32(gridCoords));
        computedMetricAlt = simd_scvtf(Memory.readFloat32(workItem, 476));
        Memory.writeInt32(workItemExtra, 376, (Memory.readInt32(workItem, 472)));
        Memory.writeFloat32(workItemExtra, 372, (Memory.readFloat32(workItem, 480) + computedMetric));
        Memory.writeInt32((((queryResultAux & 1) != 0) ? workItemNext : 0) + 380, computedMetricAlt);
        Memory.writeInt32((((queryResultAux & 1) != 0) ? workItemNext : 0) + 408, (Memory.readInt32(workItem, 484)));
        let queryResultExtra = WeakRef.clear(entityWeakRefNext, (Memory.readFloat32(workItem, 480) + computedMetric), Memory.readFloat32(workItem, 480), computedMetricAlt);
        return queryResultExtra;
    }

    static processIceweedStepSecondary(target, duration) {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let allocatedBuffer = 0, computedMetric = 0, allocatedBufferNext = 0, computedMetricNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAux = 0;
        let computedMetricExtra = 0, computedMetricFifth = 0, localData = 0, computedMetricSixth = 0, localDataNext = 0;
        computedMetricSixth = 0;
        localData = 0;
        workItemAux = Memory.readInt64(target, 256);
        computedMetricAlt = target.gridCellX - Memory.readInt64(target, 256);
        workItemFifth = 1537228672809129301;
        shouldJumpStep16 = false;
        stepGuardSecond: {
            shouldJumpStep15 = false;
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpFourth = false;
                shouldJumpSeventh = false;
                if ((target.gridCellX - workItemAux) != 0) {
                    computedMetricAux = (computedMetricAlt >> 2) * 12297829382473034411;
                    if (computedMetricAux > workItemFifth) break stepGuard;
                    allocatedBuffer = Memory.allocate(computedMetricAlt);
                    computedMetricSixth = allocatedBuffer + (computedMetricAux * 12);
                    workItemAlt = allocatedBuffer;
                    workItemExtra = localData + 8;
                    if (computedMetricAlt < 1) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpThird = false;
                    shouldJumpSixth = false;
                    if (!shouldJumpFirst) {
                        computedMetric = (computedMetricAlt * (12297829382473034411)) >> 64;
                        Memory.copy(workItemAlt, workItemAux, computedMetricAlt);
                        computedMetricAlt = workItemAlt + ((computedMetric >> 3) * 12);
                        if (workItemAlt != computedMetricAlt) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            shouldJumpThird = true;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                enterBranchEighth = Boolean(shouldJumpSeventh);
                if (!enterBranchEighth) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemAlt = 0;
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemExtra = localData + 8;
                        }
                    }
                }
                enterBranchStep9 = false;
                shouldJumpStep14 = false;
                while (true) {
                    shouldJumpStep13 = false;
                    if (enterBranchStep9 || (enterBranchEighth || (!skipSectionFifth))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        shouldJumpStep12 = false;
                        if (!enterBranchStep10) {
                            if (enterBranchEighth) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            if (enterBranchStep10 || (!skipSectionSecond)) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                                if (!enterBranchStep11 && (0 == computedMetricAlt)) {
                                } else {
                                    do {
                                        enterBranchStep9 = false;
                                        if ((Memory.readInt32(workItemAlt)) == 1) {
                                            Memory.writeFloat32(workItemAlt, 4, duration);
                                            Memory.writeFloat32(workItemAlt, 8, duration);
                                            computedMetricAlt = Memory.readInt64(workItemExtra);
                                        }
                                        workItemAlt = workItemAlt + 12;
                                    } while (workItemAlt != computedMetricAlt);
                                }
                            }
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                        break;
                    }
                    skipSectionFifth = false;
                    do {
                        if (!skipSectionSecond) {
                            localDataNext = 0;
                        }
                        if (!skipSectionSecond) {
                            computedMetricExtra = 0;
                        }
                        if (!skipSectionSecond) {
                            computedMetricFifth = 0;
                        }
                        if (!skipSectionSecond) {
                            result = computedMetricAlt - workItemAlt;
                        }
                        if (!skipSectionSecond) {
                            stepGuardThird: {
                                if (result != 0) {
                                    computedMetricAux = (result >> 2) * 12297829382473034411;
                                    if (computedMetricAux > workItemFifth) break stepGuardSecond;
                                    allocatedBufferNext = Memory.allocate(result);
                                    computedMetricFifth = allocatedBufferNext + (computedMetricAux * 12);
                                    workItemNext = computedMetricAlt - workItemAlt;
                                    workItemAux = allocatedBufferNext;
                                    if (workItemNext < 1) {
                                        workItem = workItemAux;
                                        break stepGuardThird;
                                    }
                                    computedMetricNext = (workItemNext * (12297829382473034411)) >> 64;
                                    Memory.copy(workItemAux, workItemAlt);
                                    computedMetricExtra = workItemAux + ((computedMetricNext >> 3) * 12);
                                    workItem = workItemAux;
                                } else {
                                    workItem = 0;
                                    workItemAux = 0;
                                }
                            }
                        }
                        if (!skipSectionSecond) {
                            if ((target + 256) != localDataNext) {
                                Engine.executeHelperVariant147();
                                workItem = workItemAux;
                            }
                        }
                        if (!skipSectionSecond) {
                            if (workItem != 0) {
                                computedMetricExtra = workItem;
                                Memory.release(workItemAux);
                            }
                        }
                        if (!skipSectionSecond) {
                            result = localData;
                        }
                        if (!skipSectionSecond) {
                            if (result != 0) {
                                Memory.writeInt64(workItemExtra, result);
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                        }
                        if (!skipSectionSecond) {
                            return result;
                        }
                        skipSectionSecond = false;
                        computedMetricAlt = workItemAlt;
                    } while (computedMetricAlt == computedMetricAlt);
                    enterBranchStep9 = true; continue;
                    break;
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
            }
            if (shouldJumpStep15) {
                shouldJumpStep16 = true;
            }
            if (!shouldJumpStep16) {
                RuntimeError.throwLengthError(localData);
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processStage1Idle1(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, animRig = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0, computedMetricNext = 0;
        let computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, allocatedBuffer = 0, workItemAux = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, workItemExtra = 0, allocatedBufferAux = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let result = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, resolvedEntity = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        result = zombie;
        workItemTenth = zombie;
        shouldJumpSixth = false;
        shouldJumpStep11 = false;
        if ((Memory.readUint8(result, 16)) != 0) {
            resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
            localDataEighth = 0;
            localDataNinth = 0;
            resolvedEntity = localDataSeventh + 8;
            workItemSlot13 = workItemSlot11 + 416;
            workItemSlot14 = Memory.readInt64(workItemSlot11, 408);
            do {
                shouldJumpStep10 = false;
                shouldJumpStep16 = false;
                if (workItemSlot14 != workItemSlot13) {
                    queryResult = PlantIceweed.processBoingsettaStepSecondary(localDataSeventh, resolvedEntity, localDataExtra, localDataAlt, (workItemSlot14 + 32));
                    workItemSlot11 = queryResult;
                    workItemSlot12 = workItemSlot14 + 32;
                    shouldJumpStep9 = false;
                    shouldJumpStep13 = false;
                    if (Memory.readInt64(workItemSlot11) != 0) {
                        workItemEighth = Memory.readInt64(workItemSlot14, 8);
                        if (workItemEighth != 0) {
                            shouldJumpStep9 = true;
                        }
                    } else {
                        PlantIceweed.processBoingsettaStepTertiary(localDataSeventh, workItemSlot12, localDataSlot11);
                        Memory.writeInt64(localDataSlot11, 0);
                        Memory.writeInt64(localDataSlot11, 8, 0);
                        Memory.writeInt64(localDataSlot11, 16, localDataExtra);
                        Memory.writeInt64(workItemSlot11, localDataSlot11);
                        workItemEighth = Memory.readInt64(localDataSeventh);
                        if (workItemEighth != 0) {
                            localDataSeventh = workItemEighth;
                        }
                        Engine.executeHelperVariant5(localDataEighth);
                        localDataNinth = localDataNinth + 1;
                        workItemEighth = Memory.readInt64(workItemSlot14, 8);
                        shouldJumpStep12 = false;
                        if (workItemEighth != 0) {
                            do {
                                workItem = workItemEighth;
                                workItemEighth = Memory.readInt64(workItemEighth);
                                workItemSlot14 = workItem;
                            } while (workItemSlot14 != 0);
                            shouldJumpStep12 = true;
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        shouldJumpStep15 = false;
                        if (!shouldJumpStep10) {
                            workItemEighth = workItemSlot14 + 16;
                            workItemNinth = Memory.readInt64(workItemSlot14, 16);
                            shouldJumpStep14 = false;
                            if (Memory.readInt64(Memory.readInt64(workItemEighth)) == workItemSlot14) {
                                workItemSlot14 = workItemNinth;
                                shouldJumpStep14 = true;
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                do {
                                    workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemEighth) + 16)) != Memory.readInt64(workItemEighth);
                                    workItemAlt = workItemEighth;
                                    workItemEighth = Memory.readInt64(workItemEighth) + 16;
                                    workItemSlot14 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                } while (workItemNext);
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                }
            } while (shouldJumpStep16);
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                localDataFifth = 0;
                localDataSixth = 0;
                queryResultNext = Engine.executeHelperVariant7(localDataSeventh, localDataAlt, "stage1_idle1");
                resolvedEntity = Memory.readInt64(queryResultNext);
                workItemSlot11 = queryResultNext;
                workItemSlot12 = 24;
                workItemSlot13 = localDataExtra + 8;
                workItemSlot14 = StringUtils.packAscii("dle1");
                if (resolvedEntity == 0) {
                    allocatedBuffer = Memory.allocate(64);
                    localDataSlot11 = 0;
                    Memory.writeInt32(allocatedBuffer, 56, 0);
                    Memory.writeInt64(allocatedBuffer, 0);
                    Memory.writeInt64(allocatedBuffer, 8, 0);
                    Memory.writeInt64(allocatedBuffer, 48, localDataSlot13);
                    Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localDataSlot11));
                    Memory.writeInt64(allocatedBuffer, 16, localDataAlt);
                    Memory.writeInt64(workItemSlot11, allocatedBuffer);
                    workItemEighth = Memory.readInt64(localDataSeventh);
                    resolvedEntity = allocatedBuffer;
                    if (workItemEighth != 0) {
                        localDataSeventh = workItemEighth;
                    }
                    Engine.executeHelperVariant5(localDataEighth);
                    localDataNinth = localDataNinth + 1;
                }
                queryResultAlt = Engine.executeHelperVariant7(localDataExtra, localDataTenth, "stage2_idle1");
                workItemAux = resolvedEntity;
                resolvedEntity = Memory.readInt64(queryResultAlt);
                workItemSlot11 = queryResultAlt;
                workItemSlot15 = Memory.readInt32(workItemAux, 56);
                if (resolvedEntity == 0) {
                    allocatedBufferNext = Memory.allocate(64);
                    localDataAlt = 0;
                    Memory.writeInt32(allocatedBufferNext, 56, 0);
                    Memory.writeInt64(allocatedBufferNext, 0);
                    Memory.writeInt64(allocatedBufferNext, 8, 0);
                    Memory.writeInt64(allocatedBufferNext, 48, localDataAux);
                    Memory.writeBlock128(allocatedBufferNext + 32, Memory.readBlock128(localDataAlt));
                    Memory.writeInt64(allocatedBufferNext, 16, localDataTenth);
                    Memory.writeInt64(workItemSlot11, allocatedBufferNext);
                    workItemEighth = Memory.readInt64(localDataExtra);
                    resolvedEntity = allocatedBufferNext;
                    if (workItemEighth != 0) {
                        localDataExtra = workItemEighth;
                    }
                    Engine.executeHelperVariant5(localDataFifth);
                    localDataSixth = localDataSixth + 1;
                }
                Memory.writeInt32(resolvedEntity, 56, (workItemSlot15));
                computedMetric = "stage1_idle2";
                queryResultAux = Engine.executeHelperVariant7(localDataSeventh, localDataAlt, computedMetric);
                resolvedEntity = Memory.readInt64(queryResultAux);
                workItemSlot11 = queryResultAux;
                workItemSlot12 = 24;
                workItemSlot14 = StringUtils.packAscii("dle2");
                if (resolvedEntity == 0) {
                    allocatedBufferAlt = Memory.allocate(64);
                    localDataSlot11 = 0;
                    Memory.writeInt32(allocatedBufferAlt, 56, 0);
                    Memory.writeInt64(allocatedBufferAlt, 0);
                    Memory.writeInt64(allocatedBufferAlt, 8, 0);
                    Memory.writeInt64(allocatedBufferAlt, 48, localDataSlot13);
                    Memory.writeBlock128(allocatedBufferAlt + 32, Memory.readBlock128(localDataSlot11));
                    Memory.writeInt64(allocatedBufferAlt, 16, localDataAlt);
                    Memory.writeInt64(workItemSlot11, allocatedBufferAlt);
                    workItemEighth = Memory.readInt64(localDataSeventh);
                    resolvedEntity = allocatedBufferAlt;
                    if (workItemEighth != 0) {
                        localDataSeventh = workItemEighth;
                    }
                    Engine.executeHelperVariant5(localDataEighth);
                    localDataNinth = localDataNinth + 1;
                }
                computedMetricNext = "stage2_idle2";
                queryResultExtra = Engine.executeHelperVariant7(localDataExtra, localDataTenth, computedMetricNext);
                workItemExtra = resolvedEntity;
                resolvedEntity = Memory.readInt64(queryResultExtra);
                workItemSlot11 = queryResultExtra;
                workItemSlot15 = Memory.readInt32(workItemExtra, 56);
                if (resolvedEntity == 0) {
                    allocatedBufferAux = Memory.allocate(64);
                    localDataAlt = 0;
                    Memory.writeInt32(allocatedBufferAux, 56, 0);
                    Memory.writeInt64(allocatedBufferAux, 0);
                    Memory.writeInt64(allocatedBufferAux, 8, 0);
                    Memory.writeInt64(allocatedBufferAux, 48, localDataAux);
                    Memory.writeBlock128(allocatedBufferAux + 32, Memory.readBlock128(localDataAlt));
                    Memory.writeInt64(allocatedBufferAux, 16, localDataTenth);
                    Memory.writeInt64(workItemSlot11, allocatedBufferAux);
                    workItemEighth = Memory.readInt64(localDataExtra);
                    resolvedEntity = allocatedBufferAux;
                    if (workItemEighth != 0) {
                        localDataExtra = workItemEighth;
                    }
                    Engine.executeHelperVariant5(localDataFifth);
                    localDataSixth = localDataSixth + 1;
                }
                Memory.writeInt32(resolvedEntity, 56, (workItemSlot15));
                animRig = Plant.getAnimRig(Memory.readInt64(workItemTenth, 8));
                localDataSlot12 = 0;
                localDataNext = 0;
                workItemTenth = animRig;
                resolvedEntity = "stage2_idle1" + 8;
                shouldJumpFifth = false;
                if (workItemSlot14 != workItemSlot13) {
                    do {
                        queryResultFifth = PlantIceweed.processBoingsettaStepSecondary(computedMetricAlt, resolvedEntity, localDataAlt, localDataTenth, (workItemSlot14 + 32));
                        workItemSlot11 = queryResultFifth;
                        workItemSlot12 = workItemSlot14 + 32;
                        shouldJumpSecond = false;
                        shouldJumpFourth = false;
                        if (Memory.readInt64(workItemSlot11) != 0) {
                            workItemEighth = Memory.readInt64(workItemSlot14, 8);
                            if (workItemEighth != 0) {
                                shouldJumpFourth = true;
                            }
                        } else {
                            PlantIceweed.processBoingsettaStepTertiary(computedMetricAlt, workItemSlot12, localDataSlot11);
                            Memory.writeInt64(localDataSlot11, 0);
                            Memory.writeInt64(localDataSlot11, 8, 0);
                            Memory.writeInt64(localDataSlot11, 16, localDataAlt);
                            Memory.writeInt64(workItemSlot11, localDataSlot11);
                            workItemEighth = Memory.readInt64(localData);
                            if (workItemEighth != 0) {
                                localData = workItemEighth;
                            }
                            Engine.executeHelperVariant5(localDataSlot12);
                            localDataNext = localDataNext + 1;
                            workItemEighth = Memory.readInt64(workItemSlot14, 8);
                            shouldJumpFirst = false;
                            if (workItemEighth != 0) {
                                do {
                                    workItemFifth = workItemEighth;
                                    workItemEighth = Memory.readInt64(workItemEighth);
                                    workItemSlot14 = workItemFifth;
                                } while (workItemSlot14 != 0);
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        shouldJumpEighth = false;
                        if (!shouldJumpFifth) {
                            enterBranchThird = Boolean(shouldJumpSecond);
                            if (!enterBranchThird) {
                                workItemEighth = workItemSlot14 + 16;
                                workItemNinth = Memory.readInt64(workItemSlot14, 16);
                            }
                            shouldJumpSeventh = false;
                            if (enterBranchThird || (Memory.readInt64(Memory.readInt64(workItemEighth)) != workItemSlot14)) {
                                if (!enterBranchThird) {
                                    do {
                                        workItemSixth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemEighth) + 16)) != Memory.readInt64(workItemEighth);
                                        workItemSeventh = workItemEighth;
                                        workItemEighth = Memory.readInt64(workItemEighth) + 16;
                                        workItemSlot14 = Memory.readInt64(Memory.readInt64(workItemSeventh) + 16);
                                    } while (workItemSixth);
                                }
                                if (workItemSlot14 != workItemSlot13) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    PlantIceweed.processBoingsettaStep(workItemTenth, computedMetricAlt);
                                    Engine.executeHelperVariant2(computedMetricAlt, localDataSlot12);
                                    Engine.executeHelperVariant2(localDataExtra, localDataFifth);
                                    queryResultSixth = Engine.executeHelperVariant2(localDataSeventh, localDataEighth);
                                    return queryResultSixth;
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                workItemSlot14 = workItemNinth;
                                if (workItemSlot14 != workItemSlot13) {
                                    shouldJumpEighth = true;
                                }
                            }
                        }
                    } while (shouldJumpEighth);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    PlantIceweed.processBoingsettaStep(workItemTenth, computedMetricAlt);
                    Engine.executeHelperVariant2(computedMetricAlt, localDataSlot12);
                    Engine.executeHelperVariant2(localDataExtra, localDataFifth);
                    queryResultSixth = Engine.executeHelperVariant2(localDataSeventh, localDataEighth);
                    result = queryResultSixth;
                }
            }
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("IceweedPFProjectile", 424);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Iceweed", 1064);
        }
    }

    static isCurrentlyEdible(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 280), entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRefNext);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initFromObject(entityWeakRef, 0);
                localData = 0;
                localDataNext = 0;
                workItem.onPopAnimCommand(entityWeakRef);
                queryResultExtra = WeakRef.clear(entityWeakRef);
                return queryResultExtra;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        workItem.onPopAnimCommand(entityWeakRef);
        queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

}
