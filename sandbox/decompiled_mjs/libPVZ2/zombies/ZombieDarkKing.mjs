/**
 * ZombieDarkKing extends Zombie
 * Hierarchy: ZombieDarkKing -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieDarkKing extends Zombie {
    constructor() {
        super();
        this.knightingTarget = null;
    }

    getRtClass() {
        if (!ZombieDarkKing._cachedRtClass) {
            ZombieDarkKing._cachedRtClass = RtClass.create("ZombieDarkKing", Zombie.getStaticClass());
            ZombieDarkKing.registerReflection();
        }
        return ZombieDarkKing._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieDarkKing.ClassDescriptor;
        this.secondaryInterface = ZombieDarkKing.ClassDescriptor + 1752;
        WeakRef.clear(this.knightingTarget);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieDarkKing.ClassDescriptor;
        this.secondaryInterface = ZombieDarkKing.ClassDescriptor + 1752;
        WeakRef.clear(this.knightingTarget);
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAux = Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieDarkKing.staticDescriptorPrimary));
        localDataAlt = ZombieDarkKing.staticDescriptorSecondary;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot67, localDataAux);
        localDataAux = Sexy_Delegate2_Sexy_Point_const_bool.ClassDescriptor;
        localDataNext = 1;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombieDarkKing.staticDescriptorTertiary));
        localDataAlt = ZombieDarkKing.staticDescriptorFourth;
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot170, localDataAux);
        return queryResult;
    }

    onSpawned() {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let rtClass = 0, rtClassNext = 0, queryResult = 0, gridRow = 0, gridRowNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        super.onSpawned();
        this.enterState("ZS_KING_KingIntro");
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        let allocatedBuffer = Memory.allocate(20);
        localData = allocatedBuffer;
        localDataNext = allocatedBuffer;
        localDataAlt = allocatedBuffer + 20;
        localDataAux = 0;
        result = allocatedBuffer;
        workItemNext = 0;
        shouldJumpSixth = false;
        if (result == (result + 20)) {
        } else {
            Memory.writeInt32(result, (workItemNext));
            localDataNext = result + 4;
            shouldJumpSixth = true;
        }
        enterBranchSeventh = Boolean(shouldJumpSixth);
        enterBranchEighth = false;
        while (true) {
            do {
                if (!enterBranchEighth) {
                    if (!enterBranchSeventh) {
                        IntVector.pushBackSlowPath(localData, localDataAux);
                    }
                }
                enterBranchEighth = false;
                localDataAux = localDataAux + 1;
                workItemNext = localDataAux + 1;
                if (!(localDataAux <= 3)) {
                    workItemSeventh = Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1248);
                    workItemEighth = Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1256);
                    if (workItemSeventh != workItemEighth) {
                        workItemExtra = ZombieDarkKing.createInstance;
                        do {
                            workItemFifth = Memory.readInt64(workItemSeventh);
                            if (workItemFifth != 0) {
                                workItemTenth = Memory.readInt64((Memory.readInt64(workItemFifth)) + 32);
                                if (Memory.readInt64(workItemNinth, 1888) == 0) {
                                    rtClass = RtClass.create();
                                    Memory.writeInt64(workItemNinth, 1888, rtClass);
                                    rtClassNext = Zombie.getStaticClass();
                                    rtClass.initializeRtClass("ZombieDarkKing", rtClassNext, workItemExtra);
                                    ZombieDarkKing.registerReflectionVariant2();
                                    workItemSixth = rtClass;
                                }
                                queryResult = FunctionPointer.invoke(workItemTenth)(workItemFifth);
                                if ((queryResult & 1) != 0) {
                                    gridRow = Board.pixelToRow(Memory.readFloat32((Memory.readInt64(workItemSeventh)) + 28));
                                    result = gridRow;
                                    if (workItemSixth != workItemFifth) {
                                        do {
                                            shouldJumpFifth = false;
                                            if ((Memory.readInt32(workItemFifth)) != (result)) {
                                                workItemFifth = workItemFifth + 4;
                                                if (workItemSixth != workItemFifth) {
                                                    shouldJumpFifth = true;
                                                }
                                            }
                                        } while (shouldJumpFifth);
                                        if (workItemSixth != workItemFifth) {
                                            workItemNext = workItemFifth + 4;
                                            if (workItemNext != workItemSixth) {
                                                do {
                                                    workItemAlt = Memory.readInt32(workItemNext);
                                                    if (workItemAlt != (result)) {
                                                        Memory.writeInt32(workItemFifth, (workItemAlt));
                                                        workItemFifth = workItemFifth + 4;
                                                    }
                                                    workItemNext = workItemNext + 4;
                                                } while (workItemSixth != workItemNext);
                                            }
                                        }
                                    }
                                    workItemNext = localDataNext;
                                    if (workItemFifth != workItemNext) {
                                        workItemAux = (workItemNext - (workItemFifth + (workItemNext - workItemFifth))) >> 2;
                                        if ((workItemNext - (workItemFifth + (workItemNext - workItemFifth))) != 0) {
                                            Memory.move(workItemFifth);
                                        }
                                        localDataNext = workItemFifth + (workItemAux << 2);
                                    }
                                }
                            }
                            workItemSeventh = workItemSeventh + 8;
                        } while (workItemSeventh != workItemEighth);
                    }
                    gridRowNext = Board.pixelToRow(this.positionY);
                    result = gridRowNext;
                    workItem = localDataNext;
                    workItemNext = localData;
                    workItemAlt = localData;
                    if (workItemNext != workItem) {
                        do {
                            shouldJumpFourth = false;
                            if ((Memory.readInt32(workItemAlt)) != (result)) {
                                workItemAlt = workItemAlt + 4;
                                if (workItem != workItemAlt) {
                                    shouldJumpFourth = true;
                                }
                            }
                        } while (shouldJumpFourth);
                    }
                    shouldJumpFirst = false;
                    if (workItemAlt != workItem) {
                        if (((result) & BitUtils.bitMask(31)) == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            Zombie.refreshRowAttachment(this, 1);
                            result = localData;
                            if (result != 0) {
                                localDataNext = result;
                                queryResultNext = Memory.release(result);
                                result = queryResultNext;
                            }
                            return result;
                        }
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (enterBranchSecond || (workItemNext != workItem)) {
                        enterBranchThird = Boolean(enterBranchSecond);
                        if (!enterBranchThird) {
                            ZombieDarkKing.shuffleIntRange(workItemNext);
                            result = Memory.readInt32(localData);
                        }
                        if (enterBranchThird || ((result & BitUtils.bitMask(31)) == 0)) {
                            localDataFifth = this.positionZ;
                            localDataAux = 1144651776;
                            Memory.writeFloat32(localDataExtra, (((result) * 76) + 222));
                            this.setPosition(localDataAux);
                        }
                        Zombie.refreshRowAttachment(this, 1);
                        result = localData;
                        if (result != 0) {
                            localDataNext = result;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                        return result;
                    }
                    localDataAux = 0;
                    localDataFifth = 0;
                    Memory.fill((localDataAux + 24), 0, 100, localDataAux);
                    this.takeSplashDamage(localDataAux);
                    workItemAux = Memory.readInt64(this.classDescriptor + 288);
                    if (workItemAux != 0) {
                        workItemNext = localDataTenth;
                        if (workItemNext != workItemAux) {
                            workItemExtra = workItemNext;
                            do {
                                workItemExtra = workItemExtra - 24;
                                if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemNext - 8));
                                }
                                workItemNext = workItemExtra;
                            } while (workItemAux != workItemNext);
                            result = localDataNinth;
                        } else {
                            result = workItemAux;
                        }
                        Memory.release(result);
                    }
                    result = localDataEighth;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataSeventh;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataSixth;
                    if (result == 0) {
                        Zombie.refreshRowAttachment(this, 1);
                        result = localData;
                        if (result != 0) {
                            localDataNext = result;
                            queryResultNext = Memory.release(result);
                            result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.release(result);
                    Zombie.refreshRowAttachment(this, 1);
                    result = localData;
                    if (result != 0) {
                        localDataNext = result;
                        queryResultNext = Memory.release(result);
                        result = queryResultNext;
                    }
                    return result;
                }
                result = localDataNext;
            } while (result == localDataAlt);
            Memory.writeInt32(result, (workItemNext));
            localDataNext = result + 4;
            enterBranchEighth = true; continue;
            break;
        }
    }

    onBoardWaveConfigured() {
        let queryResult = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, gridCoords = 0, localDataNext = 0, localDataAlt = 0;
        BoardEntity.getGridCoords(this, gridCoords);
        let props = this.getProps();
        localData = (gridCoords + 1) - (props.KnightingAreaX);
        let propsNext = this.getProps();
        let propsAlt = this.getProps();
        let workItemExtra = ((propsAlt.KnightingAreaY) >= 0) ? (propsAlt.KnightingAreaY) : ((propsAlt.KnightingAreaY) + 1);
        let propsAux = this.getProps();
        localDataAlt = 0;
        Board.queryEntitiesInGridRect(localDataAlt, 2, localData);
        workItem = localDataNext;
        if (workItem != workItemAux) {
            workItemNext = 0;
            do {
                queryResult = this.setupCustomArmor(Memory.readInt64(workItem));
                workItemAlt = Memory.readInt64(workItem);
                if ((queryResult & 1) != 0) {
                    if (!(workItemNext != 0) || !(workItemAlt.positionX >= workItemNext.positionX)) {
                        workItemNext = workItemAlt;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAux != workItem);
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    setupCustomArmor(target) {
        let queryResultAlt = 0, queryResultAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false;
        let queryResult = 0, props = 0, allocatedBuffer = 0, workItem = 0, queryResultNext = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        resolvedEntity = target;
        workItemFifth = this;
        shouldJumpStep20 = false;
        if (resolvedEntity != 0) {
            queryResultAlt = Zombie.hasMovementBlockingCondition(target, 11);
            shouldJumpStep19 = false;
            if ((queryResultAlt & 1) == 0) {
                localDataAlt = 0;
                localDataAux = 0;
                localDataAlt = 10;
                queryResultAux = ZombieDarkKing.hasArmorOfType(target, localDataAlt);
                workItemSixth = queryResultAux;
                shouldJumpStep18 = false;
                if (((workItemSixth) & 1) == 0) {
                    queryResult = Zombie.getTypeRefPtr(target);
                    if ((Memory.readUint8((Memory.readInt64(queryResult, 8)) + 24)) == 0) {
                        shouldJumpStep18 = true;
                    }
                }
                if (shouldJumpStep18) {
                    shouldJumpStep19 = true;
                }
            }
            if (shouldJumpStep19) {
                shouldJumpStep20 = true;
            }
        }
        enterBranchStep21 = Boolean(shouldJumpStep20);
        do {
            if (!enterBranchStep21) {
                return 0;
            }
            resolvedEntity = WeakRef.resolve(target + 160);
            props = this.getProps();
            workItemSixth = computedMetric;
            workItemEighth = props.ValidKnightTargets;
            workItemNinth = props.cachedHandle;
        } while (workItemEighth == workItemNinth);
        workItemTenth = (resolvedEntity + 8) + 1;
        workItemSlot11 = workItemSixth | 1;
        do {
            localDataExtra = 0;
            localDataNext = 0;
            localData = 0;
            shouldJumpStep11 = false;
            shouldJumpStep17 = false;
            stepGuard: {
                shouldJumpStep10 = false;
                if (((Memory.readUint8(workItemEighth)) & 1) == 0) {
                    localDataNext = Memory.readInt64(workItemEighth, 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(workItemEighth));
                } else {
                    workItemFifth = Memory.readInt64(workItemEighth, 8);
                    if (workItemFifth >= -16) break stepGuard;
                    workItemSixth = Memory.readInt64(workItemEighth, 16);
                    shouldJumpStep9 = false;
                    if (workItemFifth < 23) {
                        localData = workItemFifth << 1;
                        workItemSeventh = workItemSlot11;
                        if (workItemFifth != 0) {
                            shouldJumpStep9 = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        localData = ((workItemFifth + 16) & 18446744073709551600) | 1;
                        workItemSeventh = allocatedBuffer;
                        Memory.copy(workItemSeventh, workItemSixth, workItemFifth);
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        Memory.writeUint8(workItemSeventh + workItemFifth, 0);
                    }
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                shouldJumpStep16 = false;
                if (!shouldJumpStep11) {
                    workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64(resolvedEntity, 16);
                    workItemAlt = workItem;
                    workItemAux = Memory.readUint8(resolvedEntity, 8);
                    workItemExtra = (Memory.readUint8(resolvedEntity, 8)) >> 1;
                    workItemFifth = localData;
                    shouldJumpThird = false;
                    stepGuardSecond: {
                        shouldJumpSecond = false;
                        if (workItemAlt == (((workItemFifth & 1) == 0) ? (workItemFifth >> 1) : localDataExtra)) {
                            workItemNext = (((workItemFifth) & 1) == 0) ? workItemSlot11 : localDataNext;
                            shouldJumpFirst = false;
                            if (((workItemAux) & 1) == 0) {
                                if (workItemAlt == 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    workItemAux = -workItemExtra;
                                    workItemExtra = workItemTenth;
                                    do {
                                        if ((Memory.readUint8(workItemExtra)) != (Memory.readUint8(workItemNext))) break stepGuardSecond;
                                        workItemNext = workItemNext + 1;
                                        workItemAux = workItemAux + 1;
                                        workItemExtra = workItemExtra + 1;
                                    } while (workItemAux != 0);
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                if (workItemAlt == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    queryResultNext = Memory.compare();
                                    if (queryResultNext == 0) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                    skipSectionFourth = Boolean(shouldJumpThird);
                    if (!skipSectionFourth) {
                        workItemSixth = 0;
                    }
                    enterBranchSeventh = false;
                    shouldJumpStep15 = false;
                    while (true) {
                        if (enterBranchSeventh || (!skipSectionFourth)) {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (enterBranchEighth || (((workItemFifth) & 1) != 0)) {
                                enterBranchSeventh = false;
                                Memory.release(localDataNext);
                            }
                        }
                        shouldJumpSixth = false;
                        shouldJumpStep14 = false;
                        repeatStep5: while (true) {
                            shouldJumpStep13 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep12 = false;
                                if ((workItemSixth) == 0) {
                                    workItemAux = 0;
                                    workItemEighth = workItemEighth + 24;
                                    if (workItemEighth != workItemNinth) {
                                        shouldJumpStep12 = true;
                                    }
                                    if (!shouldJumpStep12) {
                                        return workItemAux;
                                    }
                                }
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                                break;
                            }
                            if (!skipSectionFourth) {
                                workItemAux = 1;
                            }
                            if (!skipSectionFourth) {
                                return workItemAux;
                            }
                            skipSectionFourth = false;
                            workItemSixth = 1;
                            if (((workItemFifth) & 1) != 0) {
                                shouldJumpSixth = true;
                                break;
                            }
                            continue repeatStep5;
                            break;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                            break;
                        }
                        if (shouldJumpSixth) {
                            enterBranchSeventh = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
        } while (shouldJumpStep17);
        RuntimeError.throwLengthError(computedMetric);
    }

    onPopAnimEvent(eventName, context, options, eventNameNext) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, animRig = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, props = 0, propsNext = 0, propsAlt = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, resolvedEntity = 0, resolvedEntityNext = 0, entityWeakRefNext = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, gridCoords = 0, localDataAlt = 0, entityWeakRefAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        let workItemExtra = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        workItem = Memory.readUint8(context);
        workItemNext = workItemExtra;
        workItemAlt = options;
        entityWeakRef = context;
        resolvedEntity = eventName;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (workItemNext != 6) {
                if (workItemNext != 10) {
                    queryResultExtra = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                    return queryResultExtra;
                }
                queryResultFifth = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "hit_ground", 10);
                if (queryResultFifth != 0) {
                    queryResultExtra = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                    return queryResultExtra;
                }
                Board.triggerScreenShake(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), 3, 4294967292, 0.0);
                BoardEntity.getGridCoords(this, gridCoords);
                result = Memory.readInt64(ZombieDarkKing.staticDescriptorPrimary);
                if (result == 0) {
                    Memory.allocate(8);
                    BoardEvents.subscribe();
                    result = Memory.readInt64(entityWeakRef, 3360);
                }
                queryResultSixth = BoardEvents.getSubsystem(result, gridCoords);
                workItemAlt = queryResultSixth;
                if (workItemAlt == 0) break stepGuard;
                queryResult = ZombieDarkKing.processPowerTileLogicTertiary(workItemAlt);
                if ((queryResult & 1) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    Zombie.resetToIdleAction(this, 0);
                }
            } else {
                queryResultSeventh = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "knight", 6);
                if (queryResultSeventh == 0) {
                    entityWeakRefNext = this.knightingTarget;
                    resolvedEntityNext = WeakRef.resolve(this.knightingTarget);
                    WeakRef.initFromObject(entityWeakRefAlt, 0);
                    WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultNext = this.setupCustomArmor(resolvedEntityNext);
                    if ((queryResultNext & 1) == 0) {
                        localData = 0;
                        queryResultAlt = this.onBoardWaveConfigured(localData);
                        resolvedEntityNext = queryResultAlt;
                        if (workItemAux != 0) {
                            if (entityWeakRefNext != workItemAux) {
                                do {
                                    WeakRef.clear(entityWeakRefNext - 8);
                                    entityWeakRefNext = entityWeakRefNext - 8;
                                } while (workItemAux != entityWeakRefNext);
                                result = localData;
                            } else {
                                result = workItemAux;
                            }
                            Memory.release(result);
                        }
                    }
                    queryResultAux = this.setupCustomArmor(resolvedEntityNext);
                    if ((queryResultAux & 1) != 0) {
                        Zombie.applyCondition(resolvedEntityNext, "knighted", 0, 5.0, 0.0);
                        props = this.getProps();
                        if ((props.KnightHelm) != 0) {
                            propsNext = this.getProps();
                            propsAlt = this.getProps();
                            ZombieDarkKing.attachKnightHelm(resolvedEntityNext, (propsNext.KnightHelm), propsAlt.KnightHelmHitpoints);
                        } else {
                            ZombieDarkKing.removeArmorByFlags(resolvedEntityNext, 64);
                            queryResultEighth = ZombieDarkKing.attachArmorByName(resolvedEntityNext, "ShoulderArmorDefault");
                            entityWeakRefNext = queryResultEighth;
                            if (entityWeakRefNext != 0) {
                                Memory.writeUint8(entityWeakRefNext, 53, 1);
                            }
                            ZombieDarkKing.attachArmorByName(resolvedEntityNext, "CrownDefault");
                        }
                        animRig = Zombie.getAnimRig(resolvedEntityNext);
                        resolvedEntityNext = animRig;
                        if (resolvedEntityNext != 0) {
                            rtClass = ZombieAnimRig_Basic.getStaticClass();
                            isMatch = resolvedEntityNext.isInstanceOf(rtClass);
                            if ((isMatch & 1) != 0) {
                                ZombieDarkKing.processDarkKingLogic(resolvedEntityNext);
                            }
                        }
                    }
                }
                queryResultExtra = super.onPopAnimEvent(eventName, context, options, eventNameNext);
                return queryResultExtra;
                Engine.invokeInitEmptyHelperVariant12(localDataNext, (workItemAlt + 136));
                if (workItemAlt != resolvedEntityNext) {
                    entityWeakRef = entityWeakRefAlt + 16;
                    do {
                        resolvedEntity = WeakRef.resolve(workItemAlt);
                        resolvedEntity = Memory.readInt64(resolvedEntity, 128);
                        stepGuardSecond: {
                            if (resolvedEntity != 0) {
                                rtClassNext = ZombieDarkKing.getStaticClass();
                                isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                                if ((isMatchNext & 1) != 0) break stepGuardSecond;
                            }
                            resolvedEntity = WeakRef.resolve(workItemAlt);
                            localDataAux = 0;
                            Memory.fill(entityWeakRef, 0, 108);
                            resolvedEntity.takeSplashDamage(entityWeakRefAlt);
                            if (resolvedEntity != 0) {
                                workItem = localDataSlot11;
                                if (workItem != resolvedEntity) {
                                    entityWeakRefNext = workItem;
                                    do {
                                        entityWeakRefNext = entityWeakRefNext - 24;
                                        if (((Memory.readUint8(entityWeakRefNext)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = entityWeakRefNext;
                                    } while (resolvedEntity != workItem);
                                    result = localDataTenth;
                                } else {
                                    result = resolvedEntity;
                                }
                                Memory.release(result);
                            }
                            result = localDataEighth;
                            if (result != 0) {
                                localDataNinth = result;
                                Memory.release(result);
                            }
                            result = localDataSixth;
                            if (result != 0) {
                                localDataSeventh = result;
                                Memory.release(result);
                            }
                            result = localDataExtra;
                            if (result != 0) {
                                localDataFifth = result;
                                Memory.release(result);
                            }
                        }
                        workItemAlt = workItemAlt + 8;
                    } while (workItemAlt != resolvedEntityNext);
                }
                if (workItemAlt != 0) {
                    if (entityWeakRef != workItemAlt) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 8;
                        } while (workItemAlt != entityWeakRef);
                        result = localDataNext;
                    } else {
                        result = workItemAlt;
                    }
                    Memory.release(result);
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        let queryResultNinth = ZombieDarkKing.findGravestoneAtCell(gridCoords, localDataAlt);
        result = queryResultNinth;
        workItemAlt = queryResultNinth;
        if (result == 0) return result;
        localDataAux = 0;
        Memory.fill((entityWeakRefAlt + 16), 0, 108, entityWeakRefAlt);
        workItemAlt.takeSplashDamage(entityWeakRefAlt);
        if (this != 0) {
            workItem = localDataSlot11;
            if (workItem != this) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (this != workItem);
                result = localDataTenth;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataEighth;
        if (result != 0) {
            localDataNinth = result;
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            localDataSeventh = result;
            Memory.release(result);
        }
        result = localDataExtra;
        if (result == 0) return result;
        localDataFifth = result;
        let queryResultTenth = Memory.release(result);
        return queryResultTenth;
    }

    isCommandImmune() {
        return 1;
    }

    enterStateKingIntro() {
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localDataNext = 0;
        localData = 10;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onIntroCompleted");
        animRig.playClipWithOptions(localData, 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        this.onBeachFishermanHookSecondary(1);
        let queryResult = this.onBeachFishermanHook(0);
        return queryResult;
    }

    updateStateKingIntro() {
        return;
    }

    exitStateKingIntro() {
        this.onBeachFishermanHookSecondary(0);
        return this.onBeachFishermanHook(1);
    }

    enterStateKingIdle() {
        let entityWeakRef = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Zombie.getAnimRig();
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playIdleAnim(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updateStateKingIdle() {
        let isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, entityWeakRefNext = 0, workItemNext = 0;
        let entityWeakRefAlt = 0, localData = 0;
        let queryResult = this.clearPendingAnimCallback();
        let props = this.getProps();
        result = props;
        if (queryResult > result.DelayBetweenKnightings) {
            isMatch = this.hasCondition("gummed");
            result = isMatch;
            if ((result & 1) == 0) {
                localData = 0;
                queryResultNext = this.onBoardWaveConfigured(localData);
                result = queryResultNext;
                workItem = queryResultNext;
                if (workItemNext != 0) {
                    if (entityWeakRefNext != workItemNext) {
                        do {
                            WeakRef.clear(entityWeakRefNext - 8);
                            entityWeakRefNext = entityWeakRefNext - 8;
                        } while (workItemNext != entityWeakRefNext);
                        result = localData;
                    } else {
                        result = workItemNext;
                    }
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                }
                if (workItem != 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (workItem + 8));
                    WeakRef.copy(entityWeakRefAlt, entityWeakRef);
                    WeakRef.assign(this.knightingTarget, entityWeakRefAlt);
                    WeakRef.clear(entityWeakRefAlt);
                    WeakRef.clear(entityWeakRef);
                    queryResultAux = this.enterState("ZS_KING_KingCast");
                    result = queryResultAux;
                }
            }
        }
        return result;
    }

    exitStateKingIdle() {
        return;
    }

    enterStateKingCast() {
        let queryResultNext = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        let animRig = Zombie.getAnimRig(this);
        localData = 0;
        localData = 14;
        localDataNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onKnightingCompleted");
        animRig.playClipWithOptions(localData, 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    updateStateKingCast() {
        return;
    }

    exitStateKingCast() {
        return;
    }

    handleVirtualStateTransition() {
        let result = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return this.enterState("ZS_KING_KingIdle");
    }

    handleVirtualStateTransitionSecondary() {
        let result = 0;
        let queryResult = Zombie.isDyingOrDead(this);
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return this.enterState("ZS_KING_KingIdle");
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
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieDarkKing.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 4;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 2) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant25(localDataNext, localData, localDataAlt);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDarkKingProps", 632);
        }
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieDarkKing", 1104);
        }
        StateMachineTableBuilder.registerClassStates(ZombieDarkKing.getStaticClass(), [
            { stateId: 16, name: "ZS_KING_KingIntro", onEnter: "enterStateKingIntro", onUpdate: "updateStateKingIntro", onExit: "exitStateKingIntro" },
            { stateId: 17, name: "ZS_KING_KingIdle", onEnter: "enterStateKingIdle", onUpdate: "updateStateKingIdle", onExit: "exitStateKingIdle" },
            { stateId: 18, name: "ZS_KING_KingCast", onEnter: "enterStateKingCast", onUpdate: "updateStateKingCast", onExit: "exitStateKingCast" },
        ]);
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieDarkKingProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static findGravestoneAtCell(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, zombie, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = GridItemGravestone.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static processInstantTargetAttackLogic(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.invokeExecuteHelperVariant3Helper(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = ZombieDarkKing.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static attachKnightHelm(zombie, target, duration) {
        Memory.writeInt32(zombie, 124, target);
        Memory.writeFloat32(zombie, 128, duration);
        Memory.writeFloat32(zombie, 416, duration);
        return zombie.onEnragedOrModeChanged();
    }

    static attachArmorByName(zombie, target) {
        let allocatedBuffer = 0, queryResultSixth = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefAux = 0;
        entityWeakRef = zombie;
        workItem = Memory.readInt64(ZombieDarkKing.staticDescriptorPrimary);
        workItemNext = target;
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            workItem = allocatedBuffer;
        }
        Engine.executeHelperVariant153(target, entityWeakRefAlt);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 4) : workItemAux));
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, localData);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, localData);
        localDataNext = queryResultExtra;
        ZombieDarkKing.processInstantTargetAttackLogic(workItem, 56, localData, localDataAlt);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        localDataNext = ZombieDarkKing.staticDescriptorSecondary;
        let isMatch = WeakRef.isValid(localDataAlt);
        if ((isMatch & 1) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, localDataAlt);
            queryResultSixth = Engine.invokeGetInstanceHelperVariant14(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRefNext, zombie);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (queryResultSixth + 8));
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
            result = Memory.readInt64(zombie, 544);
            workItem = queryResultSixth;
            if (result >= (Memory.readInt64(zombie, 552))) {
                Engine.invokeCopyHandleHelperVariant6((zombie + 536), entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAux);
                entityWeakRef = localDataAlt;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(zombie, 544, (Memory.readInt64(zombie, 544) + 8));
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAux);
            entityWeakRef = localDataAlt;
            WeakRef.clear(entityWeakRef);
            return workItem;
        }
        entityWeakRef = localDataAlt;
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static hasArmorOfType(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0;
        workItemSixth = Memory.readInt64(zombie, 536);
        shouldJumpFourth = false;
        shouldJumpEighth = false;
        enterBranchStep9 = false;
        while (true) {
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (enterBranchStep9 || (workItemSixth != Memory.readInt64(zombie, 544)))) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (!enterBranchStep16) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            workItemSeventh = localDataNext | 1;
                            workItemEighth = target + 1;
                            shouldJumpThird = false;
                            shouldJumpSeventh = false;
                        }
                    }
                    do {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (!enterBranchStep17) {
                            skipSectionStep11 = Boolean(enterBranchStep10);
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                resolvedEntity = WeakRef.resolve(workItemSixth);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                ZombieDarkKing.processBeachSurferLogicFourth(resolvedEntity, localDataNext);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAlt = ((localDataNext & 1) == 0) ? (localDataNext >> 1) : localData;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemAux = localDataNext;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemExtra = localDataNext >> 1;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                workItemFifth = Memory.readUint8(target);
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSecond = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                shouldJumpSixth = false;
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (workItemAlt == workItem) {
                                    workItemNext = (((workItemFifth) & 1) == 0) ? workItemEighth : Memory.readInt64(target, 16);
                                    if (((workItemAux) & 1) != 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        if (workItemAlt == 0) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            workItemExtra = -workItemExtra;
                                            workItemFifth = workItemSeventh;
                                            do {
                                                shouldJumpFirst = false;
                                                shouldJumpStep19 = false;
                                                if ((Memory.readUint8(workItemFifth)) == (Memory.readUint8(workItemNext))) {
                                                    workItemNext = workItemNext + 1;
                                                    workItemExtra = workItemExtra + 1;
                                                    workItemFifth = workItemFifth + 1;
                                                    if (workItemExtra != 0) {
                                                        shouldJumpStep19 = true;
                                                    }
                                                    if (!shouldJumpStep19) {
                                                        shouldJumpFirst = true;
                                                    }
                                                }
                                            } while (shouldJumpStep19);
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                    break;
                                }
                            }
                        }
                        if (!enterBranchStep17) {
                            if (!skipSectionStep11) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                    break;
                                }
                            }
                        }
                        if (enterBranchStep17 || (!skipSectionStep11)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || (((workItemAux) & 1) != 0)) {
                                enterBranchStep15 = false;
                                Memory.release(resolvedEntity);
                            }
                        }
                        skipSectionStep11 = false;
                        enterBranchStep9 = false;
                        workItemSixth = workItemSixth + 8;
                    } while (workItemSixth != Memory.readInt64(zombie, 544));
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        result = 0;
                    }
                    if (!skipSectionFifth) {
                        return result;
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep13 = false;
                    stepGuard: {
                        shouldJumpStep12 = false;
                        if (workItemAlt != 0) {
                            queryResult = Memory.compare();
                            if (queryResult == 0) break stepGuard;
                            shouldJumpStep12 = true;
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
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            skipSectionFifth = false;
            resolvedEntity = WeakRef.resolve(workItemSixth);
            resolvedEntity = resolvedEntity.prevPositionY;
            if ((resolvedEntity) == 0) {
                return 1;
            }
            enterBranchStep9 = true; continue;
            break;
        }
    }

    static processBeachSurferLogicFourth(zombie, outResult) {
        let queryResultNext = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        result = zombie;
        workItemNext = outResult;
        workItemAlt = zombie;
        resolvedEntity = Memory.readInt64(zombie, 16);
        if (Memory.readInt64(result, 16) == 0) {
            resolvedEntity = WeakRef.resolve(zombie + 24);
            Memory.writeInt64(zombie, 16, resolvedEntity);
            result = queryResult;
        }
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        workItem = resolvedEntity + 64;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            } else {
                workItemAlt = resolvedEntity.maxBaseHealth;
                if (workItemAlt >= -16) break stepGuard;
                resolvedEntity = Memory.readInt64(resolvedEntity, 80);
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResultNext = Memory.copy(workItemNext, resolvedEntity, workItemAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResultNext = Memory.copy(workItemNext, resolvedEntity, workItemAlt);
                result = queryResultNext;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static removeArmorByFlags(zombie, target) {
        let queryResultAlt = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie, 536);
        workItemAlt = target;
        if (Memory.readInt64(result, 536) != Memory.readInt64(result, 544)) {
            do {
                stepGuardSecond: {
                    stepGuard: {
                        if ((workItemAlt) != 0) {
                            resolvedEntity = WeakRef.resolve(workItemNext);
                            result = queryResult;
                            workItem = resolvedEntity.velocityX;
                            if (workItem != 0) {
                                if (((workItem) & (workItemAlt)) != 0) break stepGuard;
                                break stepGuardSecond;
                            }
                            resolvedEntityNext = Memory.readInt64(resolvedEntity, 16);
                            if (resolvedEntityNext == 0) {
                                resolvedEntityNext = WeakRef.resolve(resolvedEntity + 24);
                                Memory.writeInt64(resolvedEntity, 16, resolvedEntityNext);
                                result = queryResultNext;
                            }
                            if (((Memory.readInt32(resolvedEntityNext, 92)) & (workItemAlt)) == 0) break stepGuardSecond;
                        }
                    }
                    resolvedEntity = WeakRef.resolve(workItemNext);
                    queryResultAlt = ZombieDarkKing.processBeachSurferLogicNinth(resolvedEntity);
                    result = queryResultAlt;
                }
                workItemNext = workItemNext + 8;
            } while (workItemNext != Memory.readInt64(zombie, 544));
        }
        return result;
    }

    static onBeachFishermanHook(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) & 4294705151) : ((Memory.readInt32(zombie, 368)) | 262144);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static onBeachFishermanHookSecondary(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static clearPendingAnimCallback() {
        return;
    }

    static getStaticClass() {
        if (!PlantEmpowermint._cachedRtClass) {
            PlantEmpowermint._cachedRtClass = RtClass.create("PlantEmpowermint", Zombie.getStaticClass());
            PlantEmpowermint.registerReflection();
        }
        return PlantEmpowermint._cachedRtClass;
    }

    static processInstantTargetAttackLogicTertiary(zombie, target, context) {
        let entityWeakRef = {};
        WeakRef.copyAssign((zombie + 32), context);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.invokeCopyAssignHelperVariant2(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let computedMetric = zombie.syncAttachedEntities();
        return computedMetric;
    }

    static processBeachSurferLogicNinth(zombie) {
        Memory.writeUint8(zombie, 52, 1);
        return zombie.syncAttachedEntities();
    }

    static processPowerTileLogicTertiary(zombie) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 136);
        workItemNext = Memory.readInt64(zombie, 144);
        if (workItem != workItemNext) {
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResult = Engine.executeHelperVariant130(resolvedEntity);
                if ((queryResult & 1) != 0) {
                    return 1;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return 0;
    }

    static processDarkKingLogic(zombie) {
        let result = 0, timeMgr = 0;
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 676, (BitUtils.bitCast(timeMgr.curTime)));
        return result;
    }

}
