/**
 * PlantBoingsetta extends PlantFramework
 * Hierarchy: PlantBoingsetta -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBoingsetta extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantBoingsetta._cachedRtClass) {
            PlantBoingsetta._cachedRtClass = RtClass.create("PlantBoingsetta", PlantFramework.getStaticClass());
            PlantBoingsetta.registerReflection();
        }
        return PlantBoingsetta._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, props = 0;
        let entityWeakRef = {};
        let result = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            Memory.writeInt32(this.plant + 156, 10);
            animRig = Plant.getAnimRig(this.plant);
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNext = 0;
            localData = 0;
            animRig.playEatAnim(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            timeMgr = TimeManager.getInstance();
            props = this.getProps();
            Memory.writeFloat32(this.plant + 200, (timeMgr.curTime + Memory.readFloat32((Memory.readInt64(props, 152)) + 40)));
            result = props;
        }
        return result;
    }

    onPlantEatenByZombie() {
        let animRig = 0, animRigNext = 0, queryResultNext = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false;
        let rtClass = 0, props = 0, queryResult = 0;
        let result = 0, timeMgr = 0, timeMgrNext = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        result = this;
        timeMgr = this;
        timeMgrNext = this.plant;
        shouldJumpFirst = false;
        shouldJumpFourth = false;
        enterBranchFifth = false;
        enterBranchSixth = false;
        shouldJumpStep12 = false;
        while (true) {
            shouldJumpStep11 = false;
            while (enterBranchSixth || true) {
                enterBranchSeventh = Boolean(enterBranchSixth);
                shouldJumpStep10 = false;
                if (enterBranchSeventh || (enterBranchFifth || ((Memory.readInt32(result.plant + 156)) == 4))) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    shouldJumpStep9 = false;
                    if (!enterBranchEighth) {
                        if (enterBranchFifth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            localDataAux = 0;
                            localData = 0;
                            if (((Memory.atomicLoad(PlantBoingsetta.staticDescriptorPrimary)) & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpThird = false;
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        if (enterBranchEighth || (!shouldJumpFirst)) {
                            enterBranchSixth = false;
                            enterBranchFifth = false;
                            rtClass = BoardEntity.getStaticClass();
                            PlantBoingsetta.processBoingsettaStepFifth(localDataAux, (((Memory.readUint8(PlantBoingsetta.staticDescriptorSecondary)) != 0) ? 6 : 0), (Memory.readInt32(this.plant + 184)), rtClass);
                            result = this.plant;
                            if (localDataAux == localData) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                Memory.writeInt32(result, 156, 2);
                                animRig = Plant.getAnimRig(result);
                                WeakRef.initFromObject(entityWeakRef, 0);
                                localDataNext = 0;
                                localDataAlt = 0;
                                animRig.playEatAnim(entityWeakRef);
                                WeakRef.clear(entityWeakRef);
                                timeMgrNext = TimeManager.getInstance();
                                props = this.getProps();
                                computedMetric = timeMgrNext.curTime + Memory.readFloat32((Memory.readInt64(props, 152)) + 40);
                                Memory.writeFloat32(this.plant + 200, computedMetric);
                                result = localDataAux;
                                if (result != 0) {
                                    localData = result;
                                    queryResult = Memory.release(result);
                                    result = queryResult;
                                }
                                return result;
                            }
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                    break;
                }
                if (!shouldJumpFourth) {
                    skipSectionSecond = Boolean(shouldJumpFirst);
                    if (!skipSectionSecond) {
                        timeMgr = TimeManager.getInstance();
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt32(timeMgrNext, 200, (BitUtils.toInt32Bits(timeMgr.curTime)));
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                }
                if (!skipSectionSecond) {
                    animRigNext = Plant.getAnimRig();
                }
                if (!skipSectionSecond) {
                    PlantBoingsetta.getCachedStringListSecondary(animRigNext, 1);
                }
                if (!skipSectionSecond) {
                    timeMgrNext = TimeManager.getInstance();
                }
                if (!skipSectionSecond) {
                    computedMetric = timeMgrNext.curTime;
                }
                if (!skipSectionSecond) {
                    Memory.writeFloat32(this.plant + 200, computedMetric);
                }
                if (!skipSectionSecond) {
                    result = localDataAux;
                }
                if (!skipSectionSecond) {
                    if (result != 0) {
                        localData = result;
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                queryResultNext = NativeRuntime.StaticInitGuard.acquire(PlantBoingsetta.staticDescriptorPrimary);
                if (queryResultNext == 0) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
                break;
            }
            Memory.writeUint8(PlantBoingsetta.staticDescriptorSecondary, 1);
            NativeRuntime.StaticInitGuard.release(PlantBoingsetta.staticDescriptorPrimary);
            enterBranchSixth = true; continue;
            break;
        }
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) == 4;
    }

    activatePlantFood() {
        Memory.writeInt32(this.plant + 156, 5);
        return super.activatePlantFood();
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            if (queryResult == 0) {
                queryResultNext = this.canFireAtTargetsInLane();
                this.processBoingsettaStepVariant10(queryResultNext & 1);
                return 1;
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

    static processBoingsettaStepFourth(zombie, target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantBoingsetta.staticDescriptorPrimary));
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantBoingsetta.staticDescriptorSecondary));
        Engine.executeHelperVariant194((computedMetric + 8), localDataAlt);
        let queryResult = Engine.executeHelperVariant189(zombie, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processBoingsettaStepFifth(zombie, target, options) {
        let queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeFloat64(localDataTenth, 2.12199589e-314);
        localData = options;
        localDataNext = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataSeventh = localData;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        localDataEighth = 1;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, PlantBoingsetta.staticDescriptorPrimary));
        localDataNinth = PlantBoingsetta.staticDescriptorSecondary;
        Engine.executeHelperVariant194((localDataNext + 8), localDataFifth, localDataNext);
        localDataSeventh = computedMetric;
        localDataEighth = 1;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, PlantBoingsetta.staticDescriptorTertiary));
        localDataNinth = PlantBoingsetta.staticDescriptorFourth;
        workItem = localDataAux;
        workItemNext = target;
        workItemAlt = localDataNext + 8;
        workItemAux = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        workItemExtra = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        workItemFifth = localDataFifth;
        if (workItem != localDataExtra) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((workItemFifth + 8) + 12));
            Memory.writeInt64(workItem, (workItemExtra + 16));
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(workItemFifth + 8));
            Memory.writeInt64(workItem, 40, localDataNinth);
            localDataAux = localDataAux + 48;
        } else {
            Engine.executeHelperVariant194(workItemAlt, localDataFifth);
        }
        let queryResult = Engine.executeHelperVariant189(zombie, (workItemNext), localDataNext);
        localDataNext = workItemAux + 16;
        result = queryResult;
        if (zombie != 0) {
            if (workItemNext != zombie) {
                do {
                    (workItemNext - 48).destroy();
                    workItemNext = workItemNext - 48;
                } while (zombie != workItemNext);
                result = localDataAlt;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static getStaticClass() {
        if (!ZombieChicken._cachedRtClass) {
            ZombieChicken._cachedRtClass = RtClass.create("ZombieChicken", PlantFramework.getStaticClass());
            ZombieChicken.registerReflection();
        }
        return ZombieChicken._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChicken", 1096);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombieChickenFarmer._cachedRtClass) {
            ZombieChickenFarmer._cachedRtClass = RtClass.create("ZombieChickenFarmer", PlantFramework.getStaticClass());
            ZombieChickenFarmer.registerReflection();
        }
        return ZombieChickenFarmer._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieChickenFarmer", 1104);
        }
    }

    static processBoingsettaStepSixth(zombie, target, context) {
        let animRig = 0, queryResult = 0;
        let result = 0, workItem = 0;
        Memory.writeUint8(zombie, 1096, (target & 1));
        result = zombie;
        workItem = target;
        if ((context & 1) != 0) {
            animRig = Zombie.getAnimRig(zombie);
            Memory.writeUint8(animRig, 664, ((~(workItem)) & 1));
            queryResult = Engine.executeHelperVariant393(zombie);
            return Zombie.enterState(zombie, queryResult, 1);
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!ZombieModernBalloon._cachedRtClass) {
            ZombieModernBalloon._cachedRtClass = RtClass.create("ZombieModernBalloon", PlantFramework.getStaticClass());
            ZombieModernBalloon.registerReflection();
        }
        return ZombieModernBalloon._cachedRtClass;
    }

    static getStaticClassVariant4() {
        if (!ZombieLostCityBug._cachedRtClass) {
            ZombieLostCityBug._cachedRtClass = RtClass.create("ZombieLostCityBug", PlantFramework.getStaticClass());
            ZombieLostCityBug.registerReflection();
        }
        return ZombieLostCityBug._cachedRtClass;
    }

    static registerReflectionVariant3() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityBug", 1104);
        }
        StateMachineTableBuilder.registerClassStates(PlantBoingsetta.getStaticClass(), [
            { stateId: 16, name: "ZS_BUG_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BUG_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BUG_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_LP_HangStart", onEnter: "exitStateDestroyingPlant", onUpdate: "enterStateReturning", onExit: "updateStateReturning" },
            { stateId: 20, name: "ZS_LP_HangIdle", onEnter: "exitStateReturning", onUpdate: "enterStateFlyingAway", onExit: "updateStateFlyingAway" },
            { stateId: 21, name: "ZS_LP_HangEat", onEnter: "exitStateFlyingAway", onUpdate: "updateStateHangEat", onExit: "exitStateHangEat" },
            { stateId: 22, name: "ZS_LP_HangCut", onEnter: "enterStateHangCut", onUpdate: "updateStateHangCut", onExit: "exitStateHangCut" },
            { stateId: 23, name: "ZS_LP_HangBleed", onEnter: "enterStateHangBleed", onUpdate: "updateStateHangBleed", onExit: "exitStateHangBleed" },
            { stateId: 16, name: "ZS_BALLOON_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BALLOON_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BALLOON_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_BALLOON_Pop", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 16, name: "ZS_B_BarrelIdle", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_B_BarrelRoll", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 16, name: "ZS_P_FlyToTarget", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_P_AttachedToPlant", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_P_PickingUpPlant", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_P_DestroyingPlant", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 20, name: "ZS_P_Returning", onEnter: "enterStateReturning", onUpdate: "updateStateReturning", onExit: "exitStateReturning" },
            { stateId: 21, name: "ZS_P_FlyingAway", onEnter: "enterStateFlyingAway", onUpdate: "updateStateFlyingAway", onExit: "exitStateFlyingAway" },
        ]);
    }

    static getStaticClassVariant5() {
        if (!ZombieLostCityLostPilot._cachedRtClass) {
            ZombieLostCityLostPilot._cachedRtClass = RtClass.create("ZombieLostCityLostPilot", PlantFramework.getStaticClass());
            ZombieLostCityLostPilot.registerReflection();
        }
        return ZombieLostCityLostPilot._cachedRtClass;
    }

    static registerReflectionVariant4() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityLostPilot", 1160);
        }
        StateMachineTableBuilder.registerClassStates(PlantBoingsetta.getStaticClass(), [
            { stateId: 16, name: "ZS_BUG_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BUG_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BUG_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_LP_HangStart", onEnter: "exitStateDestroyingPlant", onUpdate: "enterStateReturning", onExit: "updateStateReturning" },
            { stateId: 20, name: "ZS_LP_HangIdle", onEnter: "exitStateReturning", onUpdate: "enterStateFlyingAway", onExit: "updateStateFlyingAway" },
            { stateId: 21, name: "ZS_LP_HangEat", onEnter: "exitStateFlyingAway", onUpdate: "updateStateHangEat", onExit: "exitStateHangEat" },
            { stateId: 22, name: "ZS_LP_HangCut", onEnter: "enterStateHangCut", onUpdate: "updateStateHangCut", onExit: "exitStateHangCut" },
            { stateId: 23, name: "ZS_LP_HangBleed", onEnter: "enterStateHangBleed", onUpdate: "updateStateHangBleed", onExit: "exitStateHangBleed" },
            { stateId: 16, name: "ZS_BALLOON_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BALLOON_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BALLOON_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_BALLOON_Pop", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 16, name: "ZS_B_BarrelIdle", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_B_BarrelRoll", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 16, name: "ZS_P_FlyToTarget", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_P_AttachedToPlant", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_P_PickingUpPlant", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_P_DestroyingPlant", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 20, name: "ZS_P_Returning", onEnter: "enterStateReturning", onUpdate: "updateStateReturning", onExit: "exitStateReturning" },
            { stateId: 21, name: "ZS_P_FlyingAway", onEnter: "enterStateFlyingAway", onUpdate: "updateStateFlyingAway", onExit: "exitStateFlyingAway" },
        ]);
    }

    static processBoingsettaStepSeventh(zombie) {
        let animRig = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant393(zombie);
        result = queryResult;
        if ((result - 19) <= 2) {
            Engine.executeHelperVariant395(zombie, 0);
            animRig = Zombie.getAnimRig(zombie);
            Memory.writeUint8(animRig, 664, 0);
            return Zombie.enterState(zombie, 1, 0);
        }
        return result;
    }

    static registerReflectionVariant5() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieModernBalloon", 1096);
        }
        StateMachineTableBuilder.registerClassStates(PlantBoingsetta.getStaticClass(), [
            { stateId: 16, name: "ZS_BUG_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BUG_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BUG_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_LP_HangStart", onEnter: "exitStateDestroyingPlant", onUpdate: "enterStateReturning", onExit: "updateStateReturning" },
            { stateId: 20, name: "ZS_LP_HangIdle", onEnter: "exitStateReturning", onUpdate: "enterStateFlyingAway", onExit: "updateStateFlyingAway" },
            { stateId: 21, name: "ZS_LP_HangEat", onEnter: "exitStateFlyingAway", onUpdate: "updateStateHangEat", onExit: "exitStateHangEat" },
            { stateId: 22, name: "ZS_LP_HangCut", onEnter: "enterStateHangCut", onUpdate: "updateStateHangCut", onExit: "exitStateHangCut" },
            { stateId: 23, name: "ZS_LP_HangBleed", onEnter: "enterStateHangBleed", onUpdate: "updateStateHangBleed", onExit: "exitStateHangBleed" },
            { stateId: 16, name: "ZS_BALLOON_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BALLOON_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BALLOON_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_BALLOON_Pop", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 16, name: "ZS_B_BarrelIdle", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_B_BarrelRoll", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 16, name: "ZS_P_FlyToTarget", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_P_AttachedToPlant", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_P_PickingUpPlant", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_P_DestroyingPlant", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 20, name: "ZS_P_Returning", onEnter: "enterStateReturning", onUpdate: "updateStateReturning", onExit: "exitStateReturning" },
            { stateId: 21, name: "ZS_P_FlyingAway", onEnter: "enterStateFlyingAway", onUpdate: "updateStateFlyingAway", onExit: "exitStateFlyingAway" },
        ]);
    }

    static getStaticClassVariant6() {
        if (!ZombiePirateBarrel._cachedRtClass) {
            ZombiePirateBarrel._cachedRtClass = RtClass.create("ZombiePirateBarrel", PlantFramework.getStaticClass());
            ZombiePirateBarrel.registerReflection();
        }
        return ZombiePirateBarrel._cachedRtClass;
    }

    static registerReflectionVariant6() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateBarrel", 1120);
        }
        StateMachineTableBuilder.registerClassStates(PlantBoingsetta.getStaticClass(), [
            { stateId: 16, name: "ZS_BUG_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BUG_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BUG_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_LP_HangStart", onEnter: "exitStateDestroyingPlant", onUpdate: "enterStateReturning", onExit: "updateStateReturning" },
            { stateId: 20, name: "ZS_LP_HangIdle", onEnter: "exitStateReturning", onUpdate: "enterStateFlyingAway", onExit: "updateStateFlyingAway" },
            { stateId: 21, name: "ZS_LP_HangEat", onEnter: "exitStateFlyingAway", onUpdate: "updateStateHangEat", onExit: "exitStateHangEat" },
            { stateId: 22, name: "ZS_LP_HangCut", onEnter: "enterStateHangCut", onUpdate: "updateStateHangCut", onExit: "exitStateHangCut" },
            { stateId: 23, name: "ZS_LP_HangBleed", onEnter: "enterStateHangBleed", onUpdate: "updateStateHangBleed", onExit: "exitStateHangBleed" },
            { stateId: 16, name: "ZS_BALLOON_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BALLOON_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BALLOON_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_BALLOON_Pop", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 16, name: "ZS_B_BarrelIdle", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_B_BarrelRoll", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 16, name: "ZS_P_FlyToTarget", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_P_AttachedToPlant", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_P_PickingUpPlant", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_P_DestroyingPlant", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 20, name: "ZS_P_Returning", onEnter: "enterStateReturning", onUpdate: "updateStateReturning", onExit: "exitStateReturning" },
            { stateId: 21, name: "ZS_P_FlyingAway", onEnter: "enterStateFlyingAway", onUpdate: "updateStateFlyingAway", onExit: "exitStateFlyingAway" },
        ]);
    }

    static getStaticClassVariant7() {
        if (!ZombiePirateCaptain._cachedRtClass) {
            ZombiePirateCaptain._cachedRtClass = RtClass.create("ZombiePirateCaptain", PlantFramework.getStaticClass());
            ZombiePirateCaptain.registerReflection();
        }
        return ZombiePirateCaptain._cachedRtClass;
    }

    static registerReflectionVariant7() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateCaptain", 1120);
        }
    }

    static processBoingsettaStepEighth(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target & 1;
        if ((Memory.readUint8(result, 1112)) == workItem) {
            return result;
        }
        Memory.writeUint8(result, 1112, (workItem));
        let animRig = Zombie.getAnimRig(result);
        return PlantBoingsetta.updateParrotFootLayer(animRig, (workItem));
    }

    static updateParrotFootLayer(zombie, target) {
        let computedMetric = 0;
        let workItem = 0;
        PopAnimRig.setLayerVisible(zombie, "parrot_foot", (target & 1));
        workItem = target;
        computedMetric = "parrot_wing_01";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_tail";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_body";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_neck";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "parrot_head";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        return queryResult;
    }

    static getStaticClassVariant8() {
        if (!ZombiePirateParrot._cachedRtClass) {
            ZombiePirateParrot._cachedRtClass = RtClass.create("ZombiePirateParrot", PlantFramework.getStaticClass());
            ZombiePirateParrot.registerReflection();
        }
        return ZombiePirateParrot._cachedRtClass;
    }

    static registerReflectionVariant8() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePirateParrot", 1144);
        }
        StateMachineTableBuilder.registerClassStates(PlantBoingsetta.getStaticClass(), [
            { stateId: 16, name: "ZS_BUG_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BUG_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BUG_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_LP_HangStart", onEnter: "exitStateDestroyingPlant", onUpdate: "enterStateReturning", onExit: "updateStateReturning" },
            { stateId: 20, name: "ZS_LP_HangIdle", onEnter: "exitStateReturning", onUpdate: "enterStateFlyingAway", onExit: "updateStateFlyingAway" },
            { stateId: 21, name: "ZS_LP_HangEat", onEnter: "exitStateFlyingAway", onUpdate: "updateStateHangEat", onExit: "exitStateHangEat" },
            { stateId: 22, name: "ZS_LP_HangCut", onEnter: "enterStateHangCut", onUpdate: "updateStateHangCut", onExit: "exitStateHangCut" },
            { stateId: 23, name: "ZS_LP_HangBleed", onEnter: "enterStateHangBleed", onUpdate: "updateStateHangBleed", onExit: "exitStateHangBleed" },
            { stateId: 16, name: "ZS_BALLOON_Flying_Up", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_BALLOON_Flying_Over", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_BALLOON_Flying_Down", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_BALLOON_Pop", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 16, name: "ZS_B_BarrelIdle", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_B_BarrelRoll", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 16, name: "ZS_P_FlyToTarget", onEnter: "enterStateFlyToTarget", onUpdate: "updateStateFlyToTarget", onExit: "exitStateFlyToTarget" },
            { stateId: 17, name: "ZS_P_AttachedToPlant", onEnter: "enterStateAttachedToPlant", onUpdate: "updateStateAttachedToPlant", onExit: "exitStateAttachedToPlant" },
            { stateId: 18, name: "ZS_P_PickingUpPlant", onEnter: "enterStatePickingUpPlant", onUpdate: "updateStatePickingUpPlant", onExit: "exitStatePickingUpPlant" },
            { stateId: 19, name: "ZS_P_DestroyingPlant", onEnter: "enterStateDestroyingPlant", onUpdate: "updateStateDestroyingPlant", onExit: "exitStateDestroyingPlant" },
            { stateId: 20, name: "ZS_P_Returning", onEnter: "enterStateReturning", onUpdate: "updateStateReturning", onExit: "exitStateReturning" },
            { stateId: 21, name: "ZS_P_FlyingAway", onEnter: "enterStateFlyingAway", onUpdate: "updateStateFlyingAway", onExit: "exitStateFlyingAway" },
        ]);
    }

    static processBoingsettaStepVariant9(zombie, target) {
        let queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, shouldJumpStep35 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItemSixth = Memory.readInt64(zombie, 536);
        shouldJumpFourth = false;
        enterBranchSixth = false;
        enterBranchStep15 = false;
        shouldJumpStep27 = false;
        while (true) {
            shouldJumpStep26 = false;
            while (enterBranchStep15 || true) {
                enterBranchStep16 = Boolean(enterBranchStep15);
                enterBranchStep17 = false;
                shouldJumpStep25 = false;
                while (true) {
                    shouldJumpStep24 = false;
                    if (enterBranchStep17 || (enterBranchStep16 || (enterBranchSixth || (Memory.readInt64(result, 536) != Memory.readInt64(result, 544))))) {
                        enterBranchStep18 = Boolean(enterBranchStep17);
                        shouldJumpStep21 = false;
                        if (!enterBranchStep18) {
                            if (enterBranchStep16) {
                                shouldJumpStep21 = true;
                            }
                            if (!shouldJumpStep21) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    workItemSeventh = localDataAlt | 1;
                                    workItemEighth = target + 1;
                                    shouldJumpThird = false;
                                }
                            }
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            shouldJumpStep23 = false;
                            do {
                                enterBranchStep19 = Boolean(enterBranchStep18);
                                if (!enterBranchStep19) {
                                    skipSectionEighth = Boolean(enterBranchSeventh);
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        resolvedEntity = WeakRef.resolve(workItemSixth);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        queryResultExtra = ZombieBeachSurfer.processBeachSurferStepFourth(resolvedEntity, localDataAlt);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        result = queryResultExtra;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemAlt = ((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localData;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemAux = localDataAlt;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemExtra = localDataAlt >> 1;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        workItemFifth = Memory.readUint8(target);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        shouldJumpSecond = false;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    shouldJumpStep12 = false;
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        shouldJumpStep11 = false;
                                        stepGuard: {
                                            shouldJumpFirst = false;
                                            shouldJumpStep10 = false;
                                            shouldJumpStep31 = false;
                                            if (workItemAlt == workItem) {
                                                result = (((workItemAux) & 1) == 0) ? workItemSeventh : resolvedEntity;
                                                workItemNext = (((workItemFifth) & 1) == 0) ? workItemEighth : Memory.readInt64(target, 16);
                                                if (((workItemAux) & 1) != 0) {
                                                    shouldJumpFirst = true;
                                                }
                                                shouldJumpStep9 = false;
                                                shouldJumpStep30 = false;
                                                if (!shouldJumpFirst) {
                                                    if (workItemAlt == 0) {
                                                        shouldJumpStep9 = true;
                                                    }
                                                    shouldJumpStep29 = false;
                                                    if (!shouldJumpStep9) {
                                                        workItemExtra = -workItemExtra;
                                                        workItemFifth = workItemSeventh;
                                                        do {
                                                            shouldJumpStep28 = false;
                                                            shouldJumpStep35 = false;
                                                            if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                                workItemNext = workItemNext + 1;
                                                                workItemExtra = workItemExtra + 1;
                                                                workItemFifth = workItemFifth + 1;
                                                                if (workItemExtra != 0) {
                                                                    shouldJumpStep35 = true;
                                                                }
                                                                if (!shouldJumpStep35) {
                                                                    resolvedEntity = 1;
                                                                    if (((workItemAux) & 1) != 0) {
                                                                        shouldJumpStep28 = true;
                                                                    }
                                                                    if (!shouldJumpStep28) {
                                                                        break stepGuard;
                                                                    }
                                                                }
                                                            }
                                                        } while (shouldJumpStep35);
                                                        if (shouldJumpStep28) {
                                                            shouldJumpStep29 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep29) {
                                                        shouldJumpStep30 = true;
                                                    }
                                                }
                                                if (shouldJumpStep30) {
                                                    shouldJumpStep31 = true;
                                                }
                                                if (!shouldJumpStep31) {
                                                    if (shouldJumpStep9) {
                                                        shouldJumpStep10 = true;
                                                    }
                                                }
                                            }
                                            enterBranchStep32 = Boolean(shouldJumpStep31);
                                            if (!enterBranchStep32) {
                                                if (shouldJumpStep10) {
                                                    shouldJumpStep11 = true;
                                                }
                                            }
                                            if (enterBranchStep32 || (!shouldJumpStep11)) {
                                                enterBranchStep33 = Boolean(enterBranchStep32);
                                                if (!enterBranchStep33) {
                                                    if (shouldJumpFirst) {
                                                        shouldJumpSecond = true;
                                                    }
                                                }
                                                if (enterBranchStep33 || (!shouldJumpSecond)) {
                                                    enterBranchStep34 = Boolean(enterBranchStep33);
                                                    if (!enterBranchStep34) {
                                                        resolvedEntity = 0;
                                                    }
                                                    if (enterBranchStep34 || (((workItemAux) & 1) != 0)) {
                                                        queryResult = Memory.release(localDataNext);
                                                        result = queryResult;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep22 = false;
                                if (!enterBranchStep19) {
                                    if (shouldJumpStep12) {
                                        shouldJumpStep22 = true;
                                    }
                                }
                                if (shouldJumpStep22) {
                                    shouldJumpStep23 = true;
                                    break;
                                }
                                if (!enterBranchStep19) {
                                    if (!skipSectionEighth) {
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                            break;
                                        }
                                    }
                                }
                                if (enterBranchStep19 || (!skipSectionEighth)) {
                                    enterBranchStep20 = Boolean(enterBranchStep19);
                                    if (!enterBranchStep20 && (((resolvedEntity) & 1) == 0)) {
                                    } else {
                                        enterBranchStep17 = false;
                                        enterBranchStep15 = false;
                                        resolvedEntity = WeakRef.resolve(workItemSixth);
                                        queryResultNext = ZombieBeachSurfer.processBeachSurferStepSeventh(resolvedEntity);
                                        result = queryResultNext;
                                    }
                                }
                                skipSectionEighth = false;
                                enterBranchSixth = false;
                                workItemSixth = workItemSixth + 8;
                            } while (workItemSixth != Memory.readInt64(zombie, 544));
                            if (shouldJumpStep23) {
                                shouldJumpStep24 = true;
                            }
                            if (!shouldJumpStep24) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    if (!shouldJumpFourth) {
                        return result;
                    }
                    shouldJumpFifth = false;
                    shouldJumpStep14 = false;
                    if (workItemAlt != 0) {
                        queryResultAlt = Memory.compare();
                        queryResultAux = Memory.release(resolvedEntity);
                        result = queryResultAux;
                        if (queryResultAlt != 0) {
                            shouldJumpFifth = true;
                        }
                        shouldJumpStep13 = false;
                        if (!shouldJumpFifth) {
                            shouldJumpStep13 = true;
                        }
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                    }
                    if (shouldJumpStep14) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                    break;
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep26) {
                shouldJumpStep27 = true;
                break;
            }
            Memory.release(resolvedEntity);
            enterBranchStep15 = true; continue;
            break;
        }
    }

    static registerReflectionVariant9() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoingsettaProps", 0);
        }
    }

    static registerReflectionVariant10() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBoingsetta", 16);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<BoingsettaProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getCachedStringList(zombie, target, context) {
        let rtClass = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = context;
        if (((Memory.atomicLoad(PlantBoingsetta.staticDescriptorPrimary)) & 1) != 0) {
            if ((workItem) == 2) {
                rtClass = BoardEntity.getStaticClass(result);
                return PlantBoingsetta.processBoingsettaStepFifth(target, (((Memory.readUint8(PlantBoingsetta.staticDescriptorSecondary)) != 0) ? 6 : 0), (Memory.readInt32((Memory.readInt64(result, 8)) + 184)), rtClass);
            }
            if ((workItem) == 6) {
                return PlantBoingsetta.processBoingsettaStepFourth(target, (((Memory.readUint8(PlantBoingsetta.staticDescriptorSecondary)) != 0) ? 6 : 0));
            }
            return result;
        }
        let queryResult = NativeRuntime.StaticInitGuard.acquire(PlantBoingsetta.staticDescriptorPrimary);
        let workItemAux = workItem;
        workItem = workItem;
        workItemNext = result;
        workItemAlt = workItemAux;
        if (queryResult == 0) {
            if ((workItem) == 2) {
            rtClass = BoardEntity.getStaticClass(result);
            return PlantBoingsetta.processBoingsettaStepFifth(target, (((Memory.readUint8(PlantBoingsetta.staticDescriptorSecondary)) != 0) ? 6 : 0), (Memory.readInt32((Memory.readInt64(result, 8)) + 184)), rtClass);
            }
            if ((workItem) == 6) {
            return PlantBoingsetta.processBoingsettaStepFourth(target, (((Memory.readUint8(PlantBoingsetta.staticDescriptorSecondary)) != 0) ? 6 : 0));
            }
            return result;
        }
        Memory.writeUint8(PlantBoingsetta.staticDescriptorSecondary, 1);
        NativeRuntime.StaticInitGuard.release(PlantBoingsetta.staticDescriptorPrimary);
        result = workItemNext;
        workItem = workItemAlt;
        if (workItem != 2) {
            if ((workItem) == 6) {
            return PlantBoingsetta.processBoingsettaStepFourth(target, (((Memory.readUint8(PlantBoingsetta.staticDescriptorSecondary)) != 0) ? 6 : 0));
            }
            return result;
        }
        rtClass = BoardEntity.getStaticClass(result);
        return PlantBoingsetta.processBoingsettaStepFifth(target, (((Memory.readUint8(PlantBoingsetta.staticDescriptorSecondary)) != 0) ? 6 : 0), (Memory.readInt32((Memory.readInt64(result, 8)) + 184)), rtClass);
    }

    static getCachedStringListSecondary(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let result = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0;
        result = zombie;
        workItemSixth = target;
        workItemSlot12 = ThreadRuntime.getThreadLocalStorage();
        workItemSlot13 = target & 1;
        shouldJumpFirst = false;
        shouldJumpFourth = false;
        shouldJumpStep12 = false;
        enterBranchStep15 = false;
        enterBranchStep16 = false;
        shouldJumpStep23 = false;
        shouldJumpStep36 = false;
        shouldJumpStep53 = false;
        while (true) {
            shouldJumpStep22 = false;
            shouldJumpStep35 = false;
            shouldJumpStep52 = false;
            while (enterBranchStep16 || true) {
                enterBranchStep17 = Boolean(enterBranchStep16);
                shouldJumpStep21 = false;
                shouldJumpStep34 = false;
                enterBranchStep41 = false;
                enterBranchStep42 = false;
                shouldJumpStep51 = false;
                while (true) {
                    shouldJumpStep50 = false;
                    while (enterBranchStep42 || true) {
                        enterBranchStep43 = Boolean(enterBranchStep42);
                        shouldJumpStep49 = false;
                        if (enterBranchStep43 || (enterBranchStep41 || (enterBranchStep17 || (enterBranchStep15 || ((Memory.readUint8(result, 1060)) != (workItemSixth & 1)))))) {
                            enterBranchStep44 = Boolean(enterBranchStep43);
                            shouldJumpStep48 = false;
                            if (!enterBranchStep44) {
                                if (enterBranchStep41) {
                                    shouldJumpStep48 = true;
                                }
                                if (!shouldJumpStep48) {
                                    enterBranchStep18 = Boolean(enterBranchStep17);
                                    shouldJumpStep20 = false;
                                    if (!enterBranchStep18) {
                                        if (enterBranchStep15) {
                                            shouldJumpStep20 = true;
                                        }
                                    }
                                    if (shouldJumpStep20) {
                                        shouldJumpStep21 = true;
                                    }
                                    shouldJumpStep33 = false;
                                }
                            }
                            if (shouldJumpStep48) {
                                shouldJumpStep49 = true;
                            }
                            if (!shouldJumpStep49) {
                                if (enterBranchStep44 || (!shouldJumpStep21)) {
                                    enterBranchStep45 = Boolean(enterBranchStep44);
                                    if (!enterBranchStep45) {
                                        if (!enterBranchStep18) {
                                            workItemSlot14 = localDataTenth;
                                        }
                                        if (!enterBranchStep18) {
                                            shouldJumpThird = false;
                                        }
                                        shouldJumpStep32 = false;
                                    }
                                    if (enterBranchStep45 || (!enterBranchStep18)) {
                                        enterBranchStep46 = Boolean(enterBranchStep45);
                                        if (!enterBranchStep46) {
                                            shouldJumpStep31 = false;
                                        }
                                        if (enterBranchStep46 || (((workItemSixth) & 1) != 0)) {
                                            enterBranchStep47 = Boolean(enterBranchStep46);
                                            if (!enterBranchStep47) {
                                                if (((Memory.atomicLoad(PlantBoingsetta.staticDescriptorPrimary)) & 1) == 0) {
                                                    shouldJumpThird = true;
                                                }
                                                shouldJumpStep30 = false;
                                            }
                                            if (enterBranchStep47 || (!shouldJumpThird)) {
                                                enterBranchStep42 = false;
                                                enterBranchStep41 = false;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                workItemSeventh = PlantBoingsetta.staticDescriptorSecondary;
                                                workItemNinth = localDataAux + 8;
                                                workItemSlot16 = Memory.readInt64(PlantBoingsetta.staticDescriptorSecondary);
                                                shouldJumpStep29 = false;
                                                stepGuard: {
                                                    shouldJumpStep28 = false;
                                                    if (Memory.readInt64(workItemSeventh) != (workItemSeventh + 8)) {
                                                        workItemSlot15 = workItemSeventh + 8;
                                                        do {
                                                            queryResultNext = PlantBoingsetta.processBoingsettaStepSecondary(localDataAux, workItemNinth, localDataEighth, localDataSeventh, (workItemSlot16 + 32));
                                                            workItemTenth = queryResultNext;
                                                            workItemSlot11 = workItemSlot16 + 32;
                                                            shouldJumpStep25 = false;
                                                            shouldJumpStep27 = false;
                                                            if (Memory.readInt64(workItemTenth) != 0) {
                                                                workItemSeventh = Memory.readInt64(workItemSlot16, 8);
                                                                if (workItemSeventh != 0) {
                                                                    shouldJumpStep27 = true;
                                                                }
                                                            } else {
                                                                PlantBoingsetta.processBoingsettaStepTertiary(localDataAux, workItemSlot11, localDataTenth);
                                                                Memory.writeInt64(localDataTenth, 0);
                                                                Memory.writeInt64(localDataTenth, 8, 0);
                                                                Memory.writeInt64(localDataTenth, 16, localDataEighth);
                                                                Memory.writeInt64(workItemTenth, localDataTenth);
                                                                workItemSeventh = Memory.readInt64(localDataAux);
                                                                if (workItemSeventh != 0) {
                                                                    localDataAux = workItemSeventh;
                                                                }
                                                                Engine.executeHelperVariant5(localDataExtra);
                                                                localDataFifth = localDataFifth + 1;
                                                                workItemSeventh = Memory.readInt64(workItemSlot16, 8);
                                                                shouldJumpStep24 = false;
                                                                if (workItemSeventh != 0) {
                                                                    do {
                                                                        workItem = workItemSeventh;
                                                                        workItemSeventh = Memory.readInt64(workItemSeventh);
                                                                        workItemSlot16 = workItem;
                                                                    } while (workItemSlot16 != 0);
                                                                    shouldJumpStep24 = true;
                                                                }
                                                                if (shouldJumpStep24) {
                                                                    shouldJumpStep25 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep27) {
                                                                shouldJumpStep28 = true;
                                                            }
                                                            shouldJumpStep38 = false;
                                                            if (!shouldJumpStep28) {
                                                                enterBranchStep26 = Boolean(shouldJumpStep25);
                                                                if (!enterBranchStep26) {
                                                                    workItemSeventh = workItemSlot16 + 16;
                                                                    workItemEighth = Memory.readInt64(workItemSlot16, 16);
                                                                }
                                                                shouldJumpStep37 = false;
                                                                if (enterBranchStep26 || (Memory.readInt64(Memory.readInt64(workItemSeventh)) != workItemSlot16)) {
                                                                    if (!enterBranchStep26) {
                                                                        do {
                                                                            workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSeventh) + 16)) != Memory.readInt64(workItemSeventh);
                                                                            workItemAlt = workItemSeventh;
                                                                            workItemSeventh = Memory.readInt64(workItemSeventh) + 16;
                                                                            workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                                                        } while (workItemNext);
                                                                    }
                                                                    if (workItemSlot16 != workItemSlot15) {
                                                                        shouldJumpStep37 = true;
                                                                    }
                                                                    if (!shouldJumpStep37) {
                                                                        break stepGuard;
                                                                    }
                                                                }
                                                                if (shouldJumpStep37) {
                                                                    shouldJumpStep38 = true;
                                                                }
                                                                if (!shouldJumpStep38) {
                                                                    workItemSlot16 = workItemEighth;
                                                                    if (workItemSlot16 != workItemSlot15) {
                                                                        shouldJumpStep38 = true;
                                                                    }
                                                                }
                                                            }
                                                        } while (shouldJumpStep38);
                                                    }
                                                    if (shouldJumpStep28) {
                                                        shouldJumpStep29 = true;
                                                    }
                                                }
                                                if (shouldJumpStep29) {
                                                    shouldJumpStep30 = true;
                                                }
                                                if (!shouldJumpStep30) {
                                                    PlantBoingsetta.processBoingsettaStep(zombie, localDataAux);
                                                    Engine.executeHelperVariant2(localDataAux, localDataExtra);
                                                    localDataTenth = 0;
                                                    localDataSlot11 = 0;
                                                    localDataTenth = 14;
                                                    localDataSlot12 = 0;
                                                    Memory.writeInt64(workItemSlot14, 1, StringUtils.packAscii("restore"));
                                                    localDataNinth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                                                    queryResultAlt = PopAnimRig.playClip(zombie, localDataTenth, 0, localDataNinth);
                                                    result = queryResultAlt;
                                                    if ((localDataTenth & 1) == 0) {
                                                        Memory.writeUint8(zombie, 1060, (workItemSlot13));
                                                        return result;
                                                    }
                                                    queryResult = Memory.release(localDataSlot12);
                                                    result = queryResult;
                                                    Memory.writeUint8(zombie, 1060, (workItemSlot13));
                                                    return result;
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
                                    if (!shouldJumpStep33) {
                                        if (!enterBranchStep18) {
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                        if (!enterBranchStep18) {
                                            shouldJumpStep11 = false;
                                        }
                                        if (enterBranchStep18 || (!shouldJumpFourth)) {
                                            enterBranchStep19 = Boolean(enterBranchStep18);
                                            if (!enterBranchStep19) {
                                                if (((Memory.atomicLoad(PlantBoingsetta.staticDescriptorTertiary)) & 1) == 0) {
                                                    shouldJumpFirst = true;
                                                }
                                                shouldJumpStep10 = false;
                                            }
                                            if (enterBranchStep19 || (!shouldJumpFirst)) {
                                                enterBranchStep16 = false;
                                                enterBranchStep15 = false;
                                                localDataNext = 0;
                                                localDataAlt = 0;
                                                workItemSeventh = PlantBoingsetta.staticDescriptorFourth;
                                                workItemNinth = localData + 8;
                                                workItemSlot15 = Memory.readInt64(PlantBoingsetta.staticDescriptorFourth);
                                                shouldJumpStep9 = false;
                                                if (Memory.readInt64(workItemSeventh) != (workItemSeventh + 8)) {
                                                    workItemSlot14 = workItemSeventh + 8;
                                                    do {
                                                        queryResultAux = PlantBoingsetta.processBoingsettaStepSecondary(localData, workItemNinth, localDataEighth, localDataSeventh, (workItemSlot15 + 32));
                                                        workItemTenth = queryResultAux;
                                                        workItemSlot11 = workItemSlot15 + 32;
                                                        shouldJumpSixth = false;
                                                        shouldJumpEighth = false;
                                                        if (Memory.readInt64(workItemTenth) != 0) {
                                                            workItemSeventh = Memory.readInt64(workItemSlot15, 8);
                                                            if (workItemSeventh != 0) {
                                                                shouldJumpEighth = true;
                                                            }
                                                        } else {
                                                            PlantBoingsetta.processBoingsettaStepTertiary(localData, workItemSlot11, localDataTenth);
                                                            Memory.writeInt64(localDataTenth, 0);
                                                            Memory.writeInt64(localDataTenth, 8, 0);
                                                            Memory.writeInt64(localDataTenth, 16, localDataEighth);
                                                            Memory.writeInt64(workItemTenth, localDataTenth);
                                                            workItemSeventh = Memory.readInt64(localData);
                                                            if (workItemSeventh != 0) {
                                                                localData = workItemSeventh;
                                                            }
                                                            Engine.executeHelperVariant5(localDataNext);
                                                            localDataAlt = localDataAlt + 1;
                                                            workItemSeventh = Memory.readInt64(workItemSlot15, 8);
                                                            shouldJumpFifth = false;
                                                            if (workItemSeventh != 0) {
                                                                do {
                                                                    workItemAux = workItemSeventh;
                                                                    workItemSeventh = Memory.readInt64(workItemSeventh);
                                                                    workItemSlot15 = workItemAux;
                                                                } while (workItemSlot15 != 0);
                                                                shouldJumpFifth = true;
                                                            }
                                                            if (shouldJumpFifth) {
                                                                shouldJumpSixth = true;
                                                            }
                                                        }
                                                        if (shouldJumpEighth) {
                                                            shouldJumpStep9 = true;
                                                        }
                                                        shouldJumpStep14 = false;
                                                        if (!shouldJumpStep9) {
                                                            enterBranchSeventh = Boolean(shouldJumpSixth);
                                                            if (!enterBranchSeventh) {
                                                                workItemSeventh = workItemSlot15 + 16;
                                                                workItemEighth = Memory.readInt64(workItemSlot15, 16);
                                                            }
                                                            shouldJumpStep13 = false;
                                                            if (enterBranchSeventh || (Memory.readInt64(Memory.readInt64(workItemSeventh)) != workItemSlot15)) {
                                                                if (!enterBranchSeventh) {
                                                                    do {
                                                                        workItemExtra = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSeventh) + 16)) != Memory.readInt64(workItemSeventh);
                                                                        workItemFifth = workItemSeventh;
                                                                        workItemSeventh = Memory.readInt64(workItemSeventh) + 16;
                                                                        workItemSlot15 = Memory.readInt64(Memory.readInt64(workItemFifth) + 16);
                                                                    } while (workItemExtra);
                                                                }
                                                                if (workItemSlot15 != workItemSlot14) {
                                                                    shouldJumpStep13 = true;
                                                                }
                                                                if (!shouldJumpStep13) {
                                                                    PlantBoingsetta.processBoingsettaStep(zombie, localData);
                                                                    queryResultExtra = Engine.executeHelperVariant2(localData, localDataNext);
                                                                    result = queryResultExtra;
                                                                    Memory.writeUint8(zombie, 1060, (workItemSlot13));
                                                                    return result;
                                                                }
                                                            }
                                                            if (shouldJumpStep13) {
                                                                shouldJumpStep14 = true;
                                                            }
                                                            if (!shouldJumpStep14) {
                                                                workItemSlot15 = workItemEighth;
                                                                if (workItemSlot15 != workItemSlot14) {
                                                                    shouldJumpStep14 = true;
                                                                }
                                                            }
                                                        }
                                                    } while (shouldJumpStep14);
                                                }
                                                if (shouldJumpStep9) {
                                                    shouldJumpStep10 = true;
                                                }
                                                if (!shouldJumpStep10) {
                                                    PlantBoingsetta.processBoingsettaStep(zombie, localData);
                                                    queryResultExtra = Engine.executeHelperVariant2(localData, localDataNext);
                                                    result = queryResultExtra;
                                                    Memory.writeUint8(zombie, 1060, (workItemSlot13));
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
                                }
                                if (shouldJumpStep33) {
                                    shouldJumpStep34 = true;
                                }
                            }
                        }
                        if (shouldJumpStep49) {
                            shouldJumpStep50 = true;
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                            break;
                        }
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                            break;
                        }
                        if (!shouldJumpFourth) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                return result;
                            }
                        }
                        if (!skipSectionSecond) {
                            queryResultFifth = NativeRuntime.StaticInitGuard.acquire(PlantBoingsetta.staticDescriptorPrimary);
                        }
                        shouldJumpStep39 = false;
                        if (!skipSectionSecond) {
                            if (queryResultFifth == 0) {
                                shouldJumpStep39 = true;
                            }
                        }
                        if (shouldJumpStep39) {
                            enterBranchStep41 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep50) {
                        shouldJumpStep51 = true;
                        break;
                    }
                    if (!skipSectionSecond) {
                        localDataTenth = 0;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot11 = 0;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot12 = 0;
                    }
                    if (!skipSectionSecond) {
                        localDataTenth = 10;
                    }
                    if (!skipSectionSecond) {
                        Memory.writeUint16(workItemSlot14, 5, 51);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt32(workItemSlot14, 1, StringUtils.packAscii("idle"));
                    }
                    if (!skipSectionSecond) {
                        localDataSlot13 = 10;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot14 = 0;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot15 = 0;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot14 = 10;
                    }
                    if (!skipSectionSecond) {
                        localDataSlot16 = 0;
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt32(workItemSlot14, 33, StringUtils.packAscii("idle"));
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64((PlantBoingsetta.staticDescriptorSecondary + 8), 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeUint16(workItemSlot14, 37, 52);
                    }
                    if (!skipSectionSecond) {
                        localDataSlot17 = 2;
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantBoingsetta.staticDescriptorSecondary + 16, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantBoingsetta.staticDescriptorSecondary, (PlantBoingsetta.staticDescriptorSecondary + 8));
                    }
                    if (!skipSectionSecond) {
                        queryResultSixth = PlantBoingsetta.processBoingsettaStepSecondary(PlantBoingsetta.staticDescriptorSecondary, (PlantBoingsetta.staticDescriptorSecondary + 8), localDataSeventh, localDataSixth, localDataTenth);
                    }
                    if (!skipSectionSecond) {
                        workItemNinth = PlantBoingsetta.staticDescriptorSecondary;
                    }
                    if (!skipSectionSecond) {
                        workItemSlot11 = queryResultSixth;
                    }
                    if (!skipSectionSecond) {
                        if (Memory.readInt64(workItemSlot11) == 0) {
                            PlantBoingsetta.processBoingsettaStepTertiary(PlantBoingsetta.staticDescriptorSecondary, localDataTenth, localDataEighth);
                            Memory.writeInt64(localDataEighth, 0);
                            Memory.writeInt64(localDataEighth, 8, 0);
                            Memory.writeInt64(localDataEighth, 16, localDataSeventh);
                            Memory.writeInt64(workItemSlot11, localDataEighth);
                            workItemEighth = Memory.readInt64(Memory.readInt64(PlantBoingsetta.staticDescriptorSecondary));
                            workItemTenth = PlantBoingsetta.staticDescriptorSecondary;
                            if (workItemEighth != 0) {
                                Memory.writeInt64(workItemSeventh, 3968, workItemEighth);
                            }
                            Engine.executeHelperVariant5(Memory.readInt64(workItemTenth, 8));
                            Memory.writeInt64(workItemTenth, 16, (Memory.readInt64(workItemTenth, 16) + 1));
                        }
                    }
                    if (!skipSectionSecond) {
                        queryResultSeventh = PlantBoingsetta.processBoingsettaStepSecondary(workItemNinth, (workItemNinth + 8), localDataSeventh, localDataSixth, (localDataTenth + 32), localDataTenth);
                    }
                    if (!skipSectionSecond) {
                        workItemSlot11 = queryResultSeventh;
                    }
                    if (!skipSectionSecond) {
                        workItemSlot12 = localDataTenth + 32;
                    }
                    if (!skipSectionSecond) {
                        if (Memory.readInt64(workItemSlot11) == 0) {
                            PlantBoingsetta.processBoingsettaStepTertiary(PlantBoingsetta.staticDescriptorSecondary, workItemSlot12, localDataEighth);
                            Memory.writeInt64(localDataEighth, 0);
                            Memory.writeInt64(localDataEighth, 8, 0);
                            Memory.writeInt64(localDataEighth, 16, localDataSeventh);
                            Memory.writeInt64(workItemSlot11, localDataEighth);
                            workItemEighth = Memory.readInt64(Memory.readInt64(PlantBoingsetta.staticDescriptorSecondary));
                            workItemTenth = PlantBoingsetta.staticDescriptorSecondary;
                            if (workItemEighth != 0) {
                                Memory.writeInt64(workItemSeventh, 3968, workItemEighth);
                            }
                            Engine.executeHelperVariant5(Memory.readInt64(workItemTenth, 8));
                            Memory.writeInt64(workItemTenth, 16, (Memory.readInt64(workItemTenth, 16) + 1));
                        }
                    }
                    if (!skipSectionSecond) {
                        NativeRuntime.StaticInitGuard.registerAtExit(PlantBoingsetta.staticDescriptorFifth, PlantBoingsetta.staticDescriptorSecondary, PlantBoingsetta.staticDescriptorEntry6);
                    }
                    if (!skipSectionSecond) {
                        NativeRuntime.StaticInitGuard.release(PlantBoingsetta.staticDescriptorPrimary);
                    }
                    if (!skipSectionSecond) {
                        workItemSlot14 = localDataTenth;
                    }
                    shouldJumpStep40 = false;
                    if (!skipSectionSecond) {
                        shouldJumpStep40 = true;
                    }
                    if (shouldJumpStep40) {
                        enterBranchStep42 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep51) {
                    shouldJumpStep52 = true;
                    break;
                }
                skipSectionSecond = false;
                queryResultEighth = NativeRuntime.StaticInitGuard.acquire(PlantBoingsetta.staticDescriptorTertiary);
                if (queryResultEighth == 0) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep52) {
                shouldJumpStep53 = true;
                break;
            }
            if (shouldJumpStep35) {
                shouldJumpStep36 = true;
                break;
            }
            if (shouldJumpStep22) {
                shouldJumpStep23 = true;
                break;
            }
            localDataTenth = 0;
            localDataSlot11 = 0;
            localDataTenth = 8;
            localDataSlot12 = 0;
            Memory.writeInt32(workItemSlot14, 1, StringUtils.packAscii("idle"));
            localDataSlot13 = 10;
            localDataSlot14 = 0;
            localDataSlot15 = 0;
            localDataSlot14 = 10;
            localDataSlot16 = 0;
            Memory.writeInt32(workItemSlot14, 33, StringUtils.packAscii("idle"));
            Memory.writeInt64((PlantBoingsetta.staticDescriptorFourth + 8), 0);
            Memory.writeUint16(workItemSlot14, 37, 50);
            localDataSlot17 = 2;
            Memory.writeInt64(PlantBoingsetta.staticDescriptorFourth + 16, 0);
            Memory.writeInt64(PlantBoingsetta.staticDescriptorFourth, (PlantBoingsetta.staticDescriptorFourth + 8));
            queryResultNinth = PlantBoingsetta.processBoingsettaStepSecondary(PlantBoingsetta.staticDescriptorFourth, (PlantBoingsetta.staticDescriptorFourth + 8), localDataSeventh, localDataSixth, localDataTenth);
            workItemNinth = PlantBoingsetta.staticDescriptorFourth;
            workItemSlot11 = queryResultNinth;
            if (Memory.readInt64(workItemSlot11) == 0) {
                PlantBoingsetta.processBoingsettaStepTertiary(PlantBoingsetta.staticDescriptorFourth, localDataTenth, localDataEighth);
                Memory.writeInt64(localDataEighth, 0);
                Memory.writeInt64(localDataEighth, 8, 0);
                Memory.writeInt64(localDataEighth, 16, localDataSeventh);
                Memory.writeInt64(workItemSlot11, localDataEighth);
                workItemEighth = Memory.readInt64(Memory.readInt64(PlantBoingsetta.staticDescriptorFourth));
                workItemTenth = PlantBoingsetta.staticDescriptorFourth;
                if (workItemEighth != 0) {
                    Memory.writeInt64(workItemSeventh, 4000, workItemEighth);
                }
                Engine.executeHelperVariant5(Memory.readInt64(workItemTenth, 8));
                Memory.writeInt64(workItemTenth, 16, (Memory.readInt64(workItemTenth, 16) + 1));
            }
            queryResultTenth = PlantBoingsetta.processBoingsettaStepSecondary(workItemNinth, (workItemNinth + 8), localDataSeventh, localDataSixth, (localDataTenth + 32), localDataTenth);
            workItemSlot11 = queryResultTenth;
            workItemSlot12 = localDataTenth + 32;
            if (Memory.readInt64(workItemSlot11) == 0) {
                PlantBoingsetta.processBoingsettaStepTertiary(PlantBoingsetta.staticDescriptorFourth, workItemSlot12, localDataEighth);
                Memory.writeInt64(localDataEighth, 0);
                Memory.writeInt64(localDataEighth, 8, 0);
                Memory.writeInt64(localDataEighth, 16, localDataSeventh);
                Memory.writeInt64(workItemSlot11, localDataEighth);
                workItemEighth = Memory.readInt64(Memory.readInt64(PlantBoingsetta.staticDescriptorFourth));
                workItemTenth = PlantBoingsetta.staticDescriptorFourth;
                if (workItemEighth != 0) {
                    Memory.writeInt64(workItemSeventh, 4000, workItemEighth);
                }
                Engine.executeHelperVariant5(Memory.readInt64(workItemTenth, 8));
                Memory.writeInt64(workItemTenth, 16, (Memory.readInt64(workItemTenth, 16) + 1));
            }
            NativeRuntime.StaticInitGuard.registerAtExit(PlantBoingsetta.staticDescriptorFifth, PlantBoingsetta.staticDescriptorFourth, PlantBoingsetta.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(PlantBoingsetta.staticDescriptorTertiary);
            enterBranchStep16 = true; continue;
            break;
        }
    }

    processBoingsettaStepVariant10(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, isMatchAlt = 0, queryResultAlt = 0, isMatchAux = 0, queryResultAux = 0, isMatchExtra = 0;
        let queryResultExtra = 0, isMatchFifth = 0, rtClassNext = 0, isMatchSixth = 0, queryResultFifth = 0, isMatchSeventh = 0, queryResultSixth = 0, isMatchEighth = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, local_m18 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m80 = 0, local_m98 = 0, local_ma8 = 0, local_mb0 = 0;
        let props = this.getProps();
        PlantBoingsetta.processBoingsettaStepVariant11(local_m20, (props + 152));
        Engine.executeHelperVariant71(local_m98, (local_m20 + (target * 120)));
        local_ma8 = 0;
        local_mb0 = 0;
        this.getCachedStringList(local_mb0, (((Memory.readInt32(this.plant + 156)) == 10) ? 6 : local_m80));
        workItem = this;
        entityWeakRef = props;
        workItemNext = local_mb0;
        workItemFifth = local_ma8;
        if (workItemNext != workItemFifth) {
            workItemAlt = localDataAlt + 8;
            workItemAux = localDataExtra + 8;
            workItemExtra = localDataAux + 8;
            do {
                workItemSixth = Memory.readInt64(workItemNext);
                stepGuardThird: {
                    if (((workItemSixth.entityFlags) & (Memory.readInt32(this.plant + 36))) == 0) {
                        stepGuard: {
                            stepGuardSecond: {
                                if (workItemSixth != 0) {
                                    rtClass = GridItem.getStaticClass();
                                    isMatch = workItemSixth.isInstanceOf(rtClass);
                                    if ((isMatch & 1) != 0) {
                                        Engine.executeHelperVariant71(localDataExtra, local_m98);
                                        this.processBoingsettaStepVariant12(workItemSixth, localDataExtra);
                                        break stepGuard;
                                    }
                                    queryResult = PlantBoingsetta.getStaticClassVariant3();
                                    isMatchNext = workItemSixth.isInstanceOf(queryResult);
                                    if ((isMatchNext & 1) != 0) {
                                        Engine.executeHelperVariant71(localDataAux, local_m98);
                                        this.processBoingsettaStepVariant13(workItemSixth, localDataAux, entityWeakRef);
                                        break stepGuard;
                                    }
                                    queryResultNext = PlantBoingsetta.getStaticClassVariant5();
                                    isMatchAlt = workItemSixth.isInstanceOf(queryResultNext);
                                    if ((isMatchAlt & 1) != 0) {
                                        Engine.executeHelperVariant71(localDataNext, local_m98);
                                        this.processBoingsettaStepVariant14(workItemSixth, localDataNext, entityWeakRef);
                                        break stepGuard;
                                    }
                                    queryResultAlt = PlantBoingsetta.getStaticClassVariant2();
                                    isMatchAux = workItemSixth.isInstanceOf(queryResultAlt);
                                    if ((isMatchAux & 1) != 0) {
                                        PlantBoingsetta.processBoingsettaStepSixth(workItemSixth, 1, 1);
                                        Engine.executeHelperVariant71(localData, local_m98);
                                        this.processBoingsettaStepVariant15(workItemSixth, localData, entityWeakRef);
                                        break stepGuard;
                                    }
                                    queryResultAux = PlantBoingsetta.getStaticClassVariant7();
                                    isMatchExtra = workItemSixth.isInstanceOf(queryResultAux);
                                    if ((isMatchExtra & 1) != 0) {
                                        PlantBoingsetta.processBoingsettaStepEighth(workItemSixth, 0);
                                        Engine.executeHelperVariant71(localDataFifth, local_m98);
                                        this.processBoingsettaStepVariant15(workItemSixth, localDataFifth, entityWeakRef);
                                        break stepGuard;
                                    }
                                    queryResultExtra = PlantBoingsetta.getStaticClassVariant8();
                                    isMatchFifth = workItemSixth.isInstanceOf(queryResultExtra);
                                    if ((isMatchFifth & 1) == 0) {
                                        rtClassNext = PlantBoingsetta.getStaticClass();
                                        isMatchSixth = workItemSixth.isInstanceOf(rtClassNext);
                                        if ((isMatchSixth & 1) == 0) {
                                            queryResultFifth = PlantBoingsetta.getStaticClassVariant6();
                                            isMatchSeventh = workItemSixth.isInstanceOf(queryResultFifth);
                                            if ((isMatchSeventh & 1) == 0) {
                                                queryResultSixth = PlantBoingsetta.getStaticClassVariant4();
                                                isMatchEighth = workItemSixth.isInstanceOf(queryResultSixth);
                                                if ((isMatchEighth & 1) == 0) break stepGuardSecond;
                                            }
                                        }
                                    }
                                    Zombie.resetToIdleAction(workItemSixth, this.plant);
                                    break stepGuardThird;
                                }
                            }
                            Engine.executeHelperVariant71(localDataAlt, local_m98);
                            this.processBoingsettaStepVariant15(workItemSixth, localDataAlt, entityWeakRef);
                        }
                        WeakRef.clear();
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemFifth != workItemNext);
            workItemNext = local_mb0;
        }
        Memory.writeInt32(this.plant + 156, 4);
        if (workItemNext != 0) {
            local_ma8 = workItemNext;
            Memory.release(workItemNext);
        }
        if ((local_m50 & 1) != 0) {
            Memory.release(local_m40);
        }
        let queryResultSeventh = WeakRef.clear((local_m98 + 8), local_m98);
        result = queryResultSeventh;
        workItem = local_m20;
        if (workItem != 0) {
            entityWeakRef = local_m18;
            if (entityWeakRef != workItem) {
                do {
                    workItemNext = entityWeakRef - 120;
                    if (((Memory.readUint8(entityWeakRef - 48)) & 1) != 0) {
                        Memory.release(Memory.readInt64(entityWeakRef - 32));
                    }
                    WeakRef.clear(entityWeakRef - 112);
                    entityWeakRef = workItemNext;
                } while (workItem != entityWeakRef);
                result = local_m20;
                local_m18 = workItem;
                queryResultEighth = Memory.release(result);
                return queryResultEighth;
            }
            result = workItem;
            local_m18 = workItem;
            queryResultEighth = Memory.release(result);
            result = queryResultEighth;
        }
        return result;
    }

    static processBoingsettaStepVariant11(zombie, target) {
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItem = target;
        stepGuard: {
            if (result != 0) {
                computedMetric = (result >> 3) * 17216961135462248175;
                if (computedMetric >= (153722867280912931)) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (computedMetric * 120)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target, 8);
                computedMetric = Memory.readInt64(target);
                if (computedMetric != workItem) {
                    do {
                        Engine.executeHelperVariant71(result, computedMetric);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 120));
                        result = Memory.readInt64(zombie, 8) + 120;
                        computedMetric = computedMetric + 120;
                    } while (workItem != computedMetric);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processBoingsettaStepVariant12(zombie, target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        computedMetric = simd_scvtf(context.gridRow);
        localDataSixth = Memory.readInt64(zombie, 8);
        Memory.writeFloat32(localData, computedMetric);
        Memory.fill((localDataSixth + 16), 0, 108);
        target.onAttackAnimationComplete(localDataSixth);
        if (target != 0) {
            workItem = localDataFifth;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataExtra;
            } else {
                result = target;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processBoingsettaStepVariant13(zombie, target, context, options) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Engine.executeHelperVariant71(localDataSixth, context);
        PlantBoingsetta.processBoingsettaStepVariant15(zombie, target, localDataSixth, options);
        WeakRef.clear((localDataSixth + 8), localDataSixth);
        localDataFifth = 0;
        localDataExtra = 12;
        PlantBoingsetta.processBoingsettaStepVariant9(target, localDataExtra);
        localDataSeventh = 0;
        Memory.fill((localDataSeventh + 16), 0, 108, localDataSeventh);
        localDataNext = 0;
        localData = 0;
        target.allowsFirstAidHeal(localDataSeventh, computedMetric);
        if (target != 0) {
            workItem = localDataAux;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataAlt;
            } else {
                result = target;
            }
            Memory.release(result);
        }
        result = localDataTenth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNinth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataEighth;
        if (result != 0) {
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processBoingsettaStepVariant14(zombie, target, context, options) {
        let computedMetric = {};
        Engine.executeHelperVariant71(computedMetric, context);
        PlantBoingsetta.processBoingsettaStepVariant15(zombie, target, computedMetric, options);
        WeakRef.clear((computedMetric + 8), computedMetric);
        let queryResult = PlantBoingsetta.processBoingsettaStepSeventh(target);
        return queryResult;
    }

    static processBoingsettaStepVariant15(zombie, target, context, options) {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let computedMetricNext = zombie.canFireAtTargetsInLane();
        let queryResult = Zombie.isDead(target);
        workItemNext = options;
        workItemAlt = computedMetricNext;
        if ((queryResult & 1) == 0) {
            queryResultNext = target.configureActionProjectileStats(0);
            if ((queryResultNext & 1) != 0) {
                PlantBoingsetta.getCachedStringListTertiary(zombie, target, options, ((workItemAlt) & 1));
            }
        }
        Engine.executeHelperVariant572(Memory.readInt64(zombie, 8), context, localDataSixth);
        computedMetric = 0.0;
        if (((workItemAlt) & 1) != 0) {
            computedMetric = Memory.readFloat32(options, 452);
        }
        Memory.writeFloat32(localData, computedMetric);
        target.onAttackAnimationComplete(localDataSixth);
        if (target != 0) {
            workItem = localDataFifth;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataExtra;
            } else {
                result = target;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static getCachedStringListTertiary(zombie, target, context, options) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, targetXNext = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, computedMetricSeventh = 0;
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let workItem = 0, board = 0, rtClass = 0, queryResult = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let targetX = 0.0, elapsedDuration = 0.0, computedMetricFifth = 0.0;
        let localData = 0, localDataNext = 0, targetY = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, gridCoords = 0;
        let computedMetricSixth = Memory.readFloat32(((options & 1) != 0) ? (context + 476) : (context + 464)) + target.positionX;
        targetY = target.positionY;
        localDataAlt = 0;
        Memory.writeFloat32(localDataNext, computedMetricSixth);
        BoardEntity.getGridCoords(target, gridCoords);
        let boardNext = Board.getCurrent();
        workItemAux = target;
        workItemExtra = zombie;
        workItemFifth = boardNext;
        computedMetricAlt = Memory.readFloat32(((options & 1) != 0) ? (context + 468) : (context + 456));
        computedMetricAux = Memory.readFloat32(((options & 1) != 0) ? (context + 472) : (context + 460));
        computedMetricExtra = Memory.readFloat32(((options & 1) != 0) ? (context + 476) : (context + 464));
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(PlantBoingsetta.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    BoardEntity.getGridCoords(target, gridCoords);
                    targetX = simd_add_2s(Memory.readFloat64(PlantBoingsetta.staticDescriptorSecondary), Memory.readFloat64(gridCoords));
                    Memory.writeFloat64(localData, targetX);
                    queryResultAux = PlantGloomVine.processGloomVineStep(workItemFifth, computedMetricSeventh, targetX, Memory.readFloat64(PlantBoingsetta.staticDescriptorSecondary));
                    workItemSixth = PlantBoingsetta.staticDescriptorSecondary;
                    stepGuard: {
                        if ((queryResultAux & 1) != 0) {
                            workItemNext = 0;
                            workItemSeventh = workItemSixth;
                        } else {
                            targetX = simd_add_2s(Memory.readFloat64(workItemSixth, 8), Memory.readFloat64(gridCoords));
                            Memory.writeFloat64(localData, targetX);
                            queryResultExtra = PlantGloomVine.processGloomVineStep(workItemFifth, computedMetricSeventh, targetX, Memory.readFloat64(workItemSixth, 8));
                            workItemSeventh = workItemSixth + 8;
                            if ((queryResultExtra & 1) != 0) {
                                workItemNext = 1;
                            } else {
                                targetX = simd_add_2s(Memory.readFloat64(workItemSixth, 16), Memory.readFloat64(gridCoords));
                                Memory.writeFloat64(localData, targetX);
                                queryResultFifth = PlantGloomVine.processGloomVineStep(workItemFifth, computedMetricSeventh, targetX, Memory.readFloat64(workItemSixth, 16));
                                workItemSeventh = workItemSixth + 16;
                                if ((queryResultFifth & 1) != 0) {
                                    workItemNext = 2;
                                } else {
                                    targetX = simd_add_2s(workItemSixth.positionX, Memory.readFloat64(gridCoords));
                                    Memory.writeFloat64(localData, targetX);
                                    targetXNext = PlantGloomVine.processGloomVineStep(workItemFifth, computedMetricSeventh, targetX, workItemSixth.positionX);
                                    workItemSeventh = workItemSixth + 24;
                                    if ((targetXNext & 1) == 0) break stepGuard;
                                    workItemNext = 3;
                                }
                            }
                        }
                        Memory.writeFloat32(localDataNext, ((localData << 6) + 232));
                        Memory.writeFloat32(targetY, ((localDataFifth * 76) + 222));
                        workItem = computedMetricAux;
                        computedMetricAux = ((Memory.readInt32((workItemSixth + (workItemNext << 3)) + 4)) > 0) ? (computedMetricAux * 5.0) : computedMetricAux;
                        localDataAlt = 0;
                        workItemAlt = localData;
                        computedMetricNext = (localData << 6) + 232;
                        if ((Memory.readInt32(workItemSeventh)) == 0) {
                            if ((workItemAlt) < (Memory.readInt32(workItemFifth, 216))) {
                                Memory.writeFloat32(localDataNext, ((computedMetricExtra * 0.5) + computedMetricNext));
                            }
                        }
                    }
                    queryResultSixth = PlantHurrikale.processHurrikaleStep(target, 0);
                    if ((queryResultSixth & 1) == 0) {
                        PlantSpringbean.processSpringbeanStep(target, 0, elapsedDuration);
                    }
                    board = Board.getCurrent();
                    rtClass = ZombieTosserSubSystem.getStaticClass();
                    queryResultSeventh = Board.spawnGridItemAtCell(board, rtClass);
                    WeakRef.initFromObject(entityWeakRef, 0);
                    localDataExtra = 0;
                    localDataAux = 0;
                    queryResultEighth = Engine.executeHelperVariant119(queryResultSeventh, target, localDataNext, entityWeakRef, 1, Memory.readInt64(workItemExtra, 8), computedMetricFifth, elapsedDuration);
                    workItemAux = queryResultEighth;
                    queryResult = WeakRef.clear(entityWeakRef);
                    result = queryResult;
                    if (((workItemAux) & 1) != 0) {
                        queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                        result = queryResultNext;
                        workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                        workItemAux = engine.messageRouter;
                        workItemExtra = Memory.readInt64(queryResultNext);
                        workItemFifth = Memory.readInt64(queryResultNext, 8);
                        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                            do {
                                computedMetric = workItemExtra.registerOrSerializeFields(0);
                                result = computedMetric;
                                workItemExtra = workItemExtra + 48;
                            } while (workItemFifth != workItemExtra);
                            workItemNext = Memory.readInt32(workItemAux, 80);
                        }
                        Memory.writeInt32(workItemAux, 80, ((workItemNext) - 1));
                        if (((workItemNext) - 1) == 0) {
                            queryResultAlt = MessageRouter.flushDeferred(workItemAux);
                            result = queryResultAlt;
                        }
                    }
                    return result;
                }
                queryResultNinth = NativeRuntime.StaticInitGuard.acquire(PlantBoingsetta.staticDescriptorPrimary);
                if (queryResultNinth == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            Memory.writeBlock128(PlantBoingsetta.staticDescriptorSecondary, Memory.readBlock128(PlantBoingsetta.staticDescriptorTertiary));
            Memory.writeBlock128(PlantBoingsetta.staticDescriptorSecondary + 16, Memory.readBlock128(PlantBoingsetta.staticDescriptorFourth));
            NativeRuntime.StaticInitGuard.release(PlantBoingsetta.staticDescriptorPrimary);
            enterBranchSecond = true; continue;
            break;
        }
    }

}
