/**
 * CrazyOlafTest extends LevelModule
 * Hierarchy: CrazyOlafTest -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class CrazyOlafTest extends LevelModule {
    constructor() {
        super();
        this.actionTimer = null;
        this.freePlantTypes = [];
        this.loadedPlantTypes = [];
        this.loadedCreatureTypes = [];
        this.plantCount = null;
        this.zombieCount = null;
        this.deadPlantCount = null;
        this.deadZombieCount = null;
        this.shoveledCount = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
    }

    getRtClass() {
        if (!CrazyOlafTest._cachedRtClass) {
            CrazyOlafTest._cachedRtClass = RtClass.create("CrazyOlafTest", LevelModule.getStaticClass());
            CrazyOlafTest.registerReflection();
        }
        return CrazyOlafTest._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = CrazyOlafTest.ClassDescriptor;
        workItem = this.loadedCreatureTypes;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleFourth;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.loadedCreatureTypes;
            } else {
                result = workItem;
            }
            this.cachedHandleFourth = workItem;
            Memory.release(result);
        }
        workItem = this.loadedPlantTypes;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.loadedPlantTypes;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.freePlantTypes;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.freePlantTypes;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, CrazyOlafTest.staticDescriptorPrimary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataAux = CrazyOlafTest.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 488);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricNext + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricNext + 8));
            Memory.writeInt64(workItem, 40, localDataAux);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), computedMetricNext);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, CrazyOlafTest.staticDescriptorTertiary));
        localDataSixth = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataNext = CrazyOlafTest.staticDescriptorFourth;
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSixth + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSixth + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            Engine.executeHelperVariant110((result + 640), localDataSixth);
        }
        localDataExtra = Sexy_Delegate1_Plant.ClassDescriptor;
        localDataSeventh = this;
        localDataEighth = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, CrazyOlafTest.staticDescriptorFifth));
        localDataNinth = CrazyOlafTest.staticDescriptorEntry6;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot95, localDataExtra);
        localDataExtra = Sexy_Delegate1_Zombie.ClassDescriptor;
        localDataSeventh = this;
        localDataEighth = 1;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, CrazyOlafTest.staticDescriptorEntry7));
        localDataNinth = CrazyOlafTest.staticDescriptorEntry8;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, localDataExtra);
        localDataEighth = 1;
        localDataExtra = Sexy_Delegate2_Zombie_DamageInfo_const.ClassDescriptor;
        localDataSeventh = this;
        Memory.writeBlock128(localDataFifth, simd_insert_u64(0.0, 0, CrazyOlafTest.staticDescriptorEntry9));
        localDataNinth = CrazyOlafTest.staticDescriptorEntry10;
        let queryResultAlt = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot92, localDataExtra);
        return queryResultAlt;
    }

    drawModuleForeground() {
        let queryResultSixth = 0, queryResultSeventh = 0, isMatch = 0, queryResultEighth = 0, computedMetric = 0, isMatchNext = 0, isMatchAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, enterBranchStep34 = false, skipSectionStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, allocatedBufferAlt = 0, queryResultNext = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, targetX = 0, entityWeakRef = 0, workItem = 0, timeMgr = 0, entityWeakRefNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0, typeDirectoryNext = 0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        let queryResultFifth = Engine.executeHelperVariant64(this);
        entityWeakRef = this;
        workItem = queryResultFifth;
        timeMgr = TimeManager.getInstance();
        this.actionTimer = timeMgr.curTime + Memory.readFloat32(workItem, 248);
        localDataEighth = 0;
        localDataSeventh = 0;
        targetX = Memory.readInt64(workItem, 128);
        shouldJumpStep10 = false;
        shouldJumpStep22 = false;
        shouldJumpStep28 = false;
        stepGuardSecond: {
            shouldJumpSecond = false;
            shouldJumpFifth = false;
            shouldJumpSeventh = false;
            shouldJumpStep9 = false;
            shouldJumpStep21 = false;
            shouldJumpStep27 = false;
            enterBranchStep34 = false;
            while (true) {
                enterBranchStep41 = false;
                while (true) {
                    if (enterBranchStep41 || (enterBranchStep34 || (Memory.readInt64(workItem, 136) == targetX))) {
                        enterBranchStep42 = Boolean(enterBranchStep41);
                        if (!enterBranchStep42) {
                            skipSectionStep35 = Boolean(enterBranchStep34);
                            if (!skipSectionStep35) {
                                targetX = Memory.readInt64(CrazyOlafTest.staticDescriptorPrimary);
                            }
                            if (!skipSectionStep35) {
                                entityWeakRefNext = 0;
                            }
                            if (!skipSectionStep35) {
                                workItemNext = 0;
                            }
                            if (!skipSectionStep35) {
                                workItemExtra = -1;
                            }
                            if (!skipSectionStep35) {
                                typeDirectory = ObjectTypeDirectory_PlantType.ClassDescriptor;
                            }
                            if (!skipSectionStep35) {
                                typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
                            }
                        }
                        if (enterBranchStep42 || (!skipSectionStep35)) {
                            enterBranchStep43 = Boolean(enterBranchStep42);
                            if (enterBranchStep43 || (targetX == 0)) {
                                enterBranchStep41 = false;
                                allocatedBuffer = Memory.allocate(64);
                                Memory.writeInt64(allocatedBuffer, 24, 0);
                                Memory.writeInt64(allocatedBuffer, 32, 0);
                                Memory.writeInt64((allocatedBuffer + 16), 0);
                                Memory.writeInt64(workItemAlt, 24, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, 40, 0);
                                Memory.writeInt64(allocatedBuffer, 48, 0);
                                Memory.writeUint8(allocatedBuffer, 56, 0);
                                Memory.writeInt64(allocatedBuffer, typeDirectoryNext);
                                Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                                Memory.writeInt32(allocatedBuffer, 60, (workItemExtra));
                                targetX = allocatedBuffer;
                            }
                        }
                        skipSectionStep35 = false;
                        enterBranchStep34 = false;
                        if (workItemNext >= ((targetX.gridCol - targetX.positionZ) >> 3)) {
                            shouldJumpStep27 = true;
                        }
                        if (!shouldJumpStep27) {
                            if (targetX == 0) {
                                allocatedBufferNext = Memory.allocate(64);
                                Memory.writeInt64(allocatedBufferNext, 24, 0);
                                Memory.writeInt64(allocatedBufferNext, 32, 0);
                                Memory.writeInt64((allocatedBufferNext + 16), 0);
                                Memory.writeInt64(workItemAlt, 24, allocatedBufferNext);
                                Memory.writeInt64(allocatedBufferNext, 40, 0);
                                Memory.writeInt64(allocatedBufferNext, 48, 0);
                                Memory.writeUint8(allocatedBufferNext, 56, 0);
                                Memory.writeInt64(allocatedBufferNext, (typeDirectory + 16));
                                Memory.writeInt64(allocatedBufferNext, 8, (allocatedBufferNext + 16));
                                Memory.writeInt32(allocatedBufferNext, 60, (workItemExtra));
                                targetX = allocatedBufferNext;
                            }
                            timeMgr = WeakRef.resolve(targetX.positionZ + entityWeakRefNext);
                            queryResult = CrazyOlafTest.processCrazyOlafTestStepEighth(timeMgr);
                            if ((queryResult & 1) == 0) {
                                shouldJumpSeventh = true;
                            }
                            shouldJumpEighth = false;
                            if (!shouldJumpSeventh) {
                                if (timeMgr == targetX) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    WeakRef.initEmpty(timeMgr);
                                    WeakRef.copyAssign(timeMgr, entityWeakRefSixth);
                                    localDataEighth = localDataEighth + 8;
                                }
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                        }
                    } else {
                        workItemNext = 0;
                        workItemAlt = 0;
                        workItemAux = 12297829382473034411;
                        workItemExtra = -1;
                        typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
                        do {
                            timeMgr = typeDirectory.positionX;
                            if (timeMgr == 0) {
                                allocatedBufferAlt = Memory.allocate(64);
                                Memory.writeInt64(allocatedBufferAlt, 24, 0);
                                Memory.writeInt64(allocatedBufferAlt, 32, 0);
                                Memory.writeInt64((allocatedBufferAlt + 16), 0);
                                Memory.writeInt64(typeDirectory, 24, allocatedBufferAlt);
                                Memory.writeUint8(allocatedBufferAlt, 56, 0);
                                Memory.writeInt64(allocatedBufferAlt, 40, 0);
                                Memory.writeInt64(allocatedBufferAlt, 48, 0);
                                Memory.writeInt64(allocatedBufferAlt, typeDirectoryNext);
                                Memory.writeInt64(allocatedBufferAlt, 8, (allocatedBufferAlt + 16));
                                Memory.writeInt32(allocatedBufferAlt, 60, (workItemExtra));
                                targetX = Memory.readInt64(workItem, 128);
                                timeMgr = allocatedBufferAlt;
                            }
                            queryResultSixth = Engine.executeHelperVariant28((timeMgr + 8), (targetX + workItemNext));
                            entityWeakRefNext = queryResultSixth;
                            if ((timeMgr + 16) != entityWeakRefNext) {
                                WeakRef.initEmpty(entityWeakRefSixth);
                                WeakRef.copyAssign(entityWeakRefSixth, (entityWeakRefNext + 56));
                            } else {
                                WeakRef.initEmpty(entityWeakRefSixth);
                            }
                            timeMgr = WeakRef.resolve(entityWeakRefSixth);
                            queryResultNext = CrazyOlafTest.processCrazyOlafTestStepEighth(timeMgr);
                            if ((queryResultNext & 1) != 0) {
                                if (timeMgr != targetX) {
                                    WeakRef.initEmpty(timeMgr);
                                    WeakRef.copyAssign(timeMgr, entityWeakRefSixth);
                                    localDataEighth = localDataEighth + 8;
                                } else {
                                    CrazyOlafTest.processBoardStepVariant53(localDataSeventh, entityWeakRefSixth);
                                }
                            }
                            targetX = Memory.readInt64(workItem, 128);
                            workItemNext = workItemNext + 24;
                            workItemAlt = workItemAlt + 1;
                        } while ((((Memory.readInt64(workItem, 136) - targetX) >> 3) * workItemAux) > workItemAlt);
                        Engine.executeHelperVariant66(localDataExtra, (workItem + 152));
                        entityWeakRefSixth = 0;
                        localDataNext = 0;
                        localDataAux = 0;
                        entityWeakRefSixth = 16;
                        localData = StringUtils.packAscii("imitater");
                        localDataAlt = 0;
                        targetX = localDataFifth;
                        if (targetX < localDataSixth) {
                            Memory.writeInt64(targetX, 16, localDataAux);
                            Memory.writeBlock128(targetX, Memory.readBlock128(entityWeakRefSixth));
                            entityWeakRefSixth = 0;
                            localDataNext = 0;
                            localDataAux = 0;
                            localDataFifth = localDataFifth + 24;
                        } else {
                            ReflectionBuilder.registerField(localDataExtra, entityWeakRefSixth);
                        }
                        entityWeakRefSixth = 12;
                        localDataNext = 0;
                        localDataAux = 0;
                        localData = StringUtils.packAscii("sunp");
                        targetX = localDataFifth;
                        if (targetX < localDataSixth) {
                            Memory.writeInt64(targetX, 16, localDataAux);
                            Memory.writeBlock128(targetX, Memory.readBlock128(entityWeakRefSixth));
                            entityWeakRefSixth = 0;
                            localDataNext = 0;
                            localDataAux = 0;
                            localDataFifth = localDataFifth + 24;
                        } else {
                            ReflectionBuilder.registerField(localDataExtra, entityWeakRefSixth);
                        }
                        targetX = localDataFifth;
                        if (targetX < localDataSixth) {
                            Memory.writeInt64(targetX, 16, localDataAux);
                            Memory.writeBlock128(targetX, Memory.readBlock128("thymewarp"));
                            entityWeakRefSixth = 0;
                            localDataNext = 0;
                            localDataAux = 0;
                            localDataFifth = localDataFifth + 24;
                            targetX = localDataFifth + 24;
                        } else {
                            ReflectionBuilder.registerField(localDataExtra, entityWeakRefSixth);
                            targetX = entityWeakRefSixth;
                            if ((targetX & 1) != 0) {
                                Memory.release(localDataAux);
                            }
                        }
                        shouldJumpFirst = false;
                        shouldJumpFourth = false;
                        shouldJumpStep20 = false;
                        enterBranchStep26 = false;
                        while (true) {
                            if (enterBranchStep26 || (targetX == entityWeakRefNext)) {
                                enterBranchStep26 = false;
                                CrazyOlafTest.processCrazyOlafTestStep(localDataSeventh, localDataEighth);
                                result = entityWeakRef + 40;
                                if (result != localDataSeventh) {
                                    CrazyOlafTest.processCrazyOlafTestStepSixth(result, localDataSeventh, localDataEighth);
                                }
                                workItemAux = Memory.readInt64(workItem, 176);
                                workItemExtra = Memory.readInt64(workItem, 184);
                                shouldJumpStep19 = false;
                                if (workItemAux != workItemExtra) {
                                    workItemAlt = -1;
                                    typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                    shouldJumpStep18 = false;
                                    do {
                                        localDataNext = 0;
                                        localDataAux = 0;
                                        entityWeakRefSixth = 0;
                                        shouldJumpStep17 = false;
                                        stepGuard: {
                                            shouldJumpStep13 = false;
                                            if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                                                localDataAux = Memory.readInt64(workItemAux, 16);
                                                Memory.writeBlock128(entityWeakRefSixth, Memory.readBlock128(workItemAux));
                                                timeMgr = typeDirectory.positionX;
                                                if (timeMgr != 0) break stepGuard;
                                                shouldJumpStep13 = true;
                                            }
                                            enterBranchStep14 = Boolean(shouldJumpStep13);
                                            if (!enterBranchStep14) {
                                                timeMgr = Memory.readInt64(workItemAux, 8);
                                            }
                                            if (!enterBranchStep14) {
                                                if (timeMgr >= -16) break stepGuardSecond;
                                            }
                                            if (!enterBranchStep14) {
                                                entityWeakRefNext = Memory.readInt64(workItemAux, 16);
                                            }
                                            shouldJumpStep16 = false;
                                            if (!enterBranchStep14) {
                                                shouldJumpStep15 = false;
                                                if (timeMgr < 23) {
                                                    entityWeakRefSixth = timeMgr << 1;
                                                    if (timeMgr != 0) {
                                                        shouldJumpStep15 = true;
                                                    }
                                                } else {
                                                    allocatedBufferAux = Memory.allocate((timeMgr + 16) & 18446744073709551600);
                                                    entityWeakRefSixth = ((timeMgr + 16) & 18446744073709551600) | 1;
                                                    workItemNext = allocatedBufferAux;
                                                    workItemAlt = -1;
                                                    Memory.copy(workItemNext, entityWeakRefNext, timeMgr);
                                                }
                                                if (shouldJumpStep15) {
                                                    shouldJumpStep16 = true;
                                                }
                                            }
                                            if (shouldJumpStep16) {
                                                shouldJumpStep17 = true;
                                            }
                                            if (!shouldJumpStep17) {
                                                if (!enterBranchStep14) {
                                                    Memory.writeUint8(workItemNext + timeMgr, 0);
                                                }
                                                if (!enterBranchStep14) {
                                                    timeMgr = typeDirectory.positionX;
                                                }
                                                if (enterBranchStep14 || (timeMgr == 0)) {
                                                    allocatedBufferExtra = Memory.allocate(64);
                                                    Memory.writeInt64(allocatedBufferExtra, 24, 0);
                                                    Memory.writeInt64(allocatedBufferExtra, 32, 0);
                                                    Memory.writeInt64((allocatedBufferExtra + 16), 0);
                                                    Memory.writeInt64(typeDirectory, 24, allocatedBufferExtra);
                                                    Memory.writeInt64(allocatedBufferExtra, 40, 0);
                                                    Memory.writeInt64(allocatedBufferExtra, 48, 0);
                                                    Memory.writeUint8(allocatedBufferExtra, 56, 0);
                                                    Memory.writeInt64(allocatedBufferExtra, typeDirectoryNext);
                                                    Memory.writeInt64(allocatedBufferExtra, 8, (allocatedBufferExtra + 16));
                                                    Memory.writeInt32(allocatedBufferExtra, 60, (workItemAlt));
                                                    timeMgr = allocatedBufferExtra;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep17) {
                                            shouldJumpStep18 = true;
                                            break;
                                        }
                                        queryResultSeventh = Engine.executeHelperVariant28((timeMgr + 8), entityWeakRefSixth);
                                        entityWeakRefNext = queryResultSeventh;
                                        if ((timeMgr + 16) != entityWeakRefNext) {
                                            WeakRef.initEmpty(entityWeakRefFifth);
                                            WeakRef.copyAssign(entityWeakRefFifth, (entityWeakRefNext + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefFifth);
                                        }
                                        WeakRef.initEmpty(entityWeakRefExtra);
                                        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefFifth);
                                        CrazyOlafTest.processCrazyOlafTestStepSecondary(entityWeakRef, entityWeakRefExtra);
                                        WeakRef.clear(entityWeakRefExtra);
                                        WeakRef.clear(entityWeakRefFifth);
                                        workItemAux = workItemAux + 24;
                                    } while (workItemExtra != workItemAux);
                                    if (shouldJumpStep18) {
                                        shouldJumpStep19 = true;
                                    }
                                }
                                if (shouldJumpStep19) {
                                    shouldJumpStep20 = true;
                                }
                                if (!shouldJumpStep20) {
                                    entityWeakRefNext = (entityWeakRef.maxBaseHealth - entityWeakRef.velocityZ) >> 3;
                                    if ((Memory.readInt32(workItem, 260)) > entityWeakRefNext) {
                                        do {
                                            CrazyOlafTest.processCrazyOlafTestStepTertiary(entityWeakRef, entityWeakRefSixth);
                                            timeMgr = entityWeakRef.velocityZ;
                                            workItemNext = entityWeakRef.maxBaseHealth;
                                            if (workItemNext != timeMgr) {
                                                do {
                                                    isMatch = WeakRef.areEqual(timeMgr, entityWeakRefSixth);
                                                    shouldJumpStep12 = false;
                                                    if ((isMatch & 1) == 0) {
                                                        timeMgr = timeMgr + 8;
                                                        if (workItemNext != timeMgr) {
                                                            shouldJumpStep12 = true;
                                                        }
                                                    }
                                                } while (shouldJumpStep12);
                                                workItemNext = entityWeakRef.maxBaseHealth;
                                            }
                                            if (workItemNext == timeMgr) {
                                                WeakRef.initEmpty(entityWeakRefAux);
                                                WeakRef.copyAssign(entityWeakRefAux, entityWeakRefSixth);
                                                CrazyOlafTest.processCrazyOlafTestStepSecondary(entityWeakRef, entityWeakRefAux);
                                                WeakRef.clear(entityWeakRefAux);
                                            }
                                            WeakRef.clear(entityWeakRefSixth);
                                            entityWeakRefNext = (entityWeakRefNext) + 1;
                                        } while (entityWeakRefNext < (Memory.readInt32(workItem, 260)));
                                    }
                                    timeMgr = Memory.readInt64(CrazyOlafTest.staticDescriptorPrimary);
                                    if (timeMgr == 0) timeMgr = TypeDirectory.getPlantTypeDirectory();
                                    entityWeakRefSixth = 0;
                                    localDataNext = 0;
                                    localDataAux = 0;
                                    entityWeakRefSixth = 16;
                                    localDataAlt = 0;
                                    queryResultEighth = Engine.executeHelperVariant28((timeMgr + 8), entityWeakRefSixth);
                                    entityWeakRefNext = queryResultEighth;
                                    if ((timeMgr + 16) == entityWeakRefNext) {
                                        shouldJumpFourth = true;
                                    }
                                    if (!shouldJumpFourth) {
                                        WeakRef.initEmpty(entityWeakRefFifth);
                                        WeakRef.copyAssign(entityWeakRefFifth, (entityWeakRefNext + 56));
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            if (shouldJumpStep20) {
                                shouldJumpStep21 = true;
                            }
                            shouldJumpStep25 = false;
                            if (!shouldJumpStep21) {
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                                shouldJumpStep24 = false;
                                if (!shouldJumpFifth) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                    shouldJumpStep23 = false;
                                    if (!shouldJumpSecond) {
                                        workItemNext = 0;
                                        workItemExtra = -1;
                                        typeDirectory = 24;
                                        typeDirectoryNext = ObjectTypeDirectory_PlantType.ClassDescriptor;
                                        do {
                                            timeMgr = workItemAlt.positionX;
                                            if (timeMgr == 0) {
                                                allocatedBufferFifth = Memory.allocate(64);
                                                Memory.writeInt64(allocatedBufferFifth, 24, 0);
                                                Memory.writeInt64(allocatedBufferFifth, 32, 0);
                                                Memory.writeInt64((allocatedBufferFifth + 16), 0);
                                                Memory.writeInt64(workItemAlt, 24, allocatedBufferFifth);
                                                Memory.writeInt64(allocatedBufferFifth, 40, 0);
                                                Memory.writeInt64(allocatedBufferFifth, 48, 0);
                                                Memory.writeUint8(allocatedBufferFifth, 56, 0);
                                                Memory.writeInt64(allocatedBufferFifth, typeDirectoryNext);
                                                Memory.writeInt64(allocatedBufferFifth, 8, (allocatedBufferFifth + 16));
                                                Memory.writeInt32(allocatedBufferFifth, 60, (workItemExtra));
                                                timeMgr = allocatedBufferFifth;
                                            }
                                            computedMetric = Engine.executeHelperVariant28((timeMgr + 8), (entityWeakRefNext + (workItemNext * typeDirectory)));
                                            entityWeakRefNext = computedMetric;
                                            if ((timeMgr + 16) != entityWeakRefNext) {
                                                WeakRef.initEmpty(entityWeakRefSixth);
                                                WeakRef.copyAssign(entityWeakRefSixth, (entityWeakRefNext + 56));
                                            } else {
                                                WeakRef.initEmpty(entityWeakRefSixth);
                                            }
                                            if (workItemAux != timeMgr) {
                                                do {
                                                    isMatchNext = WeakRef.areEqual(timeMgr, entityWeakRefSixth);
                                                    shouldJumpStep11 = false;
                                                    if ((isMatchNext & 1) == 0) {
                                                        timeMgr = timeMgr + 8;
                                                        if (workItemAux != timeMgr) {
                                                            shouldJumpStep11 = true;
                                                        }
                                                    }
                                                } while (shouldJumpStep11);
                                                if (workItemAux != timeMgr) {
                                                    entityWeakRefNext = timeMgr + 8;
                                                    if (entityWeakRefNext != workItemAux) {
                                                        do {
                                                            isMatchAlt = WeakRef.areEqual(entityWeakRefNext, entityWeakRefSixth);
                                                            if ((isMatchAlt & 1) == 0) {
                                                                WeakRef.assign(timeMgr, entityWeakRefNext);
                                                                timeMgr = timeMgr + 8;
                                                            }
                                                            entityWeakRefNext = entityWeakRefNext + 8;
                                                        } while (workItemAux != entityWeakRefNext);
                                                    }
                                                }
                                            }
                                            if (timeMgr != entityWeakRefNext) {
                                                targetX = entityWeakRefNext - timeMgr;
                                                if ((timeMgr + targetX) != entityWeakRefNext) {
                                                    entityWeakRefNext = entityWeakRefNext - ((targetX >> 3) << 3);
                                                    workItemAux = (targetX >> 3) << 3;
                                                    do {
                                                        WeakRef.assign(timeMgr, (timeMgr + workItemAux));
                                                        timeMgr = timeMgr + 8;
                                                    } while (entityWeakRefNext != timeMgr);
                                                }
                                                if (entityWeakRefNext != timeMgr) {
                                                    do {
                                                        WeakRef.clear(entityWeakRefNext - 8);
                                                        entityWeakRefNext = entityWeakRefNext - 8;
                                                    } while (timeMgr != entityWeakRefNext);
                                                }
                                            }
                                            WeakRef.clear(entityWeakRefSixth);
                                            workItemNext = workItemNext + 1;
                                        } while ((((targetX - entityWeakRefNext) >> 3) * 12297829382473034411) > workItemNext);
                                        shouldJumpStep23 = true;
                                    }
                                    if (shouldJumpStep23) {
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
                    }
                    if (shouldJumpStep27) {
                        shouldJumpStep28 = true;
                    }
                    shouldJumpStep33 = false;
                    shouldJumpStep40 = false;
                    if (!shouldJumpStep28) {
                        if (shouldJumpStep21) {
                            shouldJumpStep22 = true;
                        }
                        shouldJumpStep32 = false;
                        shouldJumpStep39 = false;
                        if (!shouldJumpStep22) {
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                            shouldJumpStep31 = false;
                            shouldJumpStep38 = false;
                            if (!shouldJumpStep10) {
                                if (!shouldJumpSeventh) {
                                    skipSectionSixth = Boolean(shouldJumpFifth);
                                    if (!skipSectionSixth) {
                                        skipSectionThird = Boolean(shouldJumpSecond);
                                    }
                                }
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        WeakRef.clear(entityWeakRefSixth);
                                    }
                                }
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        targetX = workItemAlt.positionX;
                                    }
                                }
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        entityWeakRefNext = entityWeakRefNext + 8;
                                    }
                                }
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        workItemNext = workItemNext + 1;
                                    }
                                }
                                shouldJumpStep37 = false;
                                if (!skipSectionSixth) {
                                    shouldJumpStep36 = false;
                                    if (!skipSectionThird) {
                                        if (targetX == 0) {
                                            shouldJumpStep36 = true;
                                        }
                                    }
                                    if (shouldJumpStep36) {
                                        shouldJumpStep37 = true;
                                    }
                                }
                                if (shouldJumpStep37) {
                                    shouldJumpStep38 = true;
                                }
                                if (!shouldJumpStep38) {
                                    shouldJumpStep30 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep29 = false;
                                        if (!skipSectionThird) {
                                            shouldJumpStep29 = true;
                                        }
                                        if (shouldJumpStep29) {
                                            shouldJumpStep30 = true;
                                        }
                                    }
                                    if (shouldJumpStep30) {
                                        shouldJumpStep31 = true;
                                    }
                                    if (!shouldJumpStep31) {
                                        skipSectionSixth = false;
                                        if (!skipSectionThird) {
                                            WeakRef.initEmpty(entityWeakRefFifth);
                                        }
                                        skipSectionThird = false;
                                        WeakRef.initEmpty(entityWeakRefAlt);
                                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefFifth);
                                        CrazyOlafTest.processCrazyOlafTestStepSecondary(entityWeakRef, entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefAlt);
                                        Memory.writeInt32(entityWeakRef, 176, 0);
                                        Memory.writeInt32(entityWeakRef, 160, 0);
                                        Memory.writeInt32(entityWeakRef, 144, 0);
                                        Memory.writeInt32(entityWeakRef, 128, 0);
                                        Memory.writeInt32(entityWeakRef, 112, 0);
                                        timeMgr = TimeManager.getInstance();
                                        Memory.writeUint8(entityWeakRef, 32, 0);
                                        Memory.writeFloat32(entityWeakRef, 28, (timeMgr.curTime + Memory.readFloat32(workItem, 252)));
                                        CrazyOlafTest.processCrazyOlafTestStepFourth(entityWeakRef, (timeMgr.curTime + Memory.readFloat32(workItem, 252)), Memory.readFloat32(workItem, 252));
                                        queryResultAlt = WeakRef.clear(entityWeakRefFifth);
                                        result = queryResultAlt;
                                        if (entityWeakRef != 0) {
                                            targetX = localDataFifth;
                                            if (targetX != entityWeakRef) {
                                                workItem = targetX;
                                                do {
                                                    workItem = workItem - 24;
                                                    if (((Memory.readUint8(workItem)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(targetX - 8));
                                                    }
                                                    targetX = workItem;
                                                } while (entityWeakRef != targetX);
                                                result = localDataExtra;
                                            } else {
                                                result = entityWeakRef;
                                            }
                                            queryResultAux = Memory.release(result);
                                            result = queryResultAux;
                                        }
                                        if (workItem != 0) {
                                            if (entityWeakRef != workItem) {
                                                do {
                                                    WeakRef.clear(entityWeakRef - 8);
                                                    entityWeakRef = entityWeakRef - 8;
                                                } while (workItem != entityWeakRef);
                                                result = localDataSeventh;
                                                queryResultExtra = Memory.release(result);
                                                return queryResultExtra;
                                            }
                                            result = workItem;
                                            queryResultExtra = Memory.release(result);
                                            result = queryResultExtra;
                                        }
                                        return result;
                                    }
                                }
                            }
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                            }
                            if (!shouldJumpStep39) {
                                if (shouldJumpStep31) {
                                    shouldJumpStep32 = true;
                                }
                            }
                        }
                        if (shouldJumpStep39) {
                            shouldJumpStep40 = true;
                        }
                        if (!shouldJumpStep40) {
                            if (shouldJumpStep32) {
                                shouldJumpStep33 = true;
                            }
                        }
                    }
                    if (shouldJumpStep40) {
                        enterBranchStep41 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep33) {
                    enterBranchStep34 = true;
                    continue;
                }
                break;
            }
        }
        RuntimeError.throwLengthError(entityWeakRefSixth);
    }

    static processBoardStepVariant53(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CrazyOlafTest", 192);
        }
    }

    static processCrazyOlafTestStep(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        result = zombie;
        entityWeakRef = zombie;
        workItem = target;
        workItemAlt = target - zombie;
        if ((workItem - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(CrazyOlafTest.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    entityWeakRefNext = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, entityWeakRefNext);
                    workItem = queryResult;
                    if (workItem != 0) {
                        WeakRef.copyHandle(entityWeakRefNext, entityWeakRef);
                        WeakRef.assign(entityWeakRef, (entityWeakRef + (workItem << 3)));
                        WeakRef.assign((entityWeakRef + (workItem << 3)), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                    }
                    entityWeakRef = entityWeakRef + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > entityWeakRef);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    processCrazyOlafTestStepSecondary(target) {
        let isMatchAlt = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, entityWeakRef = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, entityWeakRefNext = 0, localDataNext = 0;
        let isMatchNext = WeakRef.isValid(target);
        result = isMatchNext;
        if ((result & 1) != 0) {
            workItemFifth = this.loadedPlantTypes;
            entityWeakRef = Memory.readInt64(this.loadedPlantTypes);
            if (Memory.readInt64(workItemFifth) != Memory.readInt64(workItemFifth, 8)) {
                do {
                    isMatchAlt = WeakRef.areEqual(entityWeakRef, target);
                    result = isMatchAlt;
                    if ((result & 1) != 0) return result;
                    entityWeakRef = entityWeakRef + 8;
                } while (entityWeakRef != this.cachedHandleSecondary);
            }
            localData = 0;
            queryResult = ObjectIdManager.getInstance(localDataNext);
            ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            entityWeakRef = queryResult;
            workItemSixth = localDataNext + 8;
            stepGuard: {
                if ((isMatch & 1) == 0) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                    queryResultAlt = ObjectIdManager.getTable(entityWeakRef, queryResultNext);
                    result = queryResultAlt;
                    if (result != 0) {
                        queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        entityWeakRef = queryResultAux;
                        break stepGuard;
                    }
                }
                entityWeakRef = 0;
            }
            WeakRef.clear(entityWeakRefNext);
            entityWeakRef.handleVirtualGameObjectStep(localDataNext);
            stepGuardSecond: {
                if (workItemSeventh != workItemSixth) {
                    entityWeakRef = engine.app;
                    repeatStep4: while (true) {
                        CrazyOlafTest.processCrazyOlafTestStepSeventh(Memory.readInt64((Memory.readInt64(entityWeakRef)) + 2472), (workItemSeventh + 32));
                        workItemAux = Memory.readInt64(workItemSeventh, 8);
                        shouldJumpFirst = false;
                        if (workItemAux != 0) {
                            do {
                                workItem = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux);
                                workItemSeventh = workItem;
                            } while (workItemSeventh != 0);
                            shouldJumpFirst = true;
                        }
                        enterBranchSecond = Boolean(shouldJumpFirst);
                        if (!enterBranchSecond) {
                            workItemAux = workItemSeventh + 16;
                            workItemExtra = Memory.readInt64(workItemSeventh, 16);
                        }
                        shouldJumpThird = false;
                        if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemSeventh)) {
                            if (!enterBranchSecond) {
                                do {
                                    workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                    workItemAlt = workItemAux;
                                    workItemAux = Memory.readInt64(workItemAux) + 16;
                                    workItemSeventh = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                } while (workItemNext);
                            }
                            if (workItemSeventh != workItemSixth) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                break stepGuardSecond;
                            }
                        }
                        if (shouldJumpThird) {
                            continue repeatStep4;
                        }
                        workItemSeventh = workItemExtra;
                        if (workItemSeventh != workItemSixth) {
                            continue repeatStep4;
                        }
                        break;
                    }
                }
            }
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != this.cachedHandleTertiary) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
            } else {
                CrazyOlafTest.processBoardStepVariant53(workItemFifth, target);
            }
            queryResultExtra = Engine.executeHelperVariant48(localDataNext, localData);
            result = queryResultExtra;
        }
        return result;
    }

    processCrazyOlafTestStepTertiary(outResult) {
        let workItemAlt = 0, queryResult = 0, entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, workItem = 0, workItemNext = 0;
        entityWeakRef = this.freePlantTypes;
        if (entityWeakRef != this.cachedHandle) {
            WeakRef.initEmpty(entityWeakRefAlt);
            WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
            entityWeakRef = this.freePlantTypes;
            entityWeakRefNext = this.freePlantTypes + 8;
            workItemNext = this.cachedHandle;
            if ((entityWeakRef + 8) != workItemNext) {
                do {
                    WeakRef.assign(entityWeakRef, (entityWeakRef + 8));
                    workItemAlt = entityWeakRef;
                    entityWeakRef = entityWeakRef + 8;
                    workItem = workItemAlt + 8;
                } while (workItem != workItemNext);
                entityWeakRef = workItem;
                entityWeakRefNext = this.cachedHandle;
                if (entityWeakRefNext == entityWeakRef) {
                    this.cachedHandle = entityWeakRef;
                    WeakRef.copyHandle(outResult, entityWeakRefAlt);
                    queryResult = WeakRef.clear(entityWeakRefAlt);
                    return queryResult;
                }
            }
            do {
                WeakRef.clear(entityWeakRefNext - 8);
                entityWeakRefNext = entityWeakRefNext - 8;
            } while (entityWeakRef != entityWeakRefNext);
            this.cachedHandle = entityWeakRef;
            WeakRef.copyHandle(outResult, entityWeakRefAlt);
            queryResult = WeakRef.clear(entityWeakRefAlt);
            return queryResult;
        }
        let queryResultNext = WeakRef.initEmpty(outResult);
        return queryResultNext;
    }

    processCrazyOlafTestStepFourth() {
        let queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        workItem = this.cachedHandleFifth;
        if (workItem == 0) {
            this.processCrazyOlafTestStepFifth();
            workItem = this.cachedHandleFifth;
        }
        Engine.executeHelperVariant725("          ", this.plantCount, localDataAux);
        Engine.executeHelperVariant716(localDataAux, localDataNext);
        Engine.executeHelperVariant836(workItem, localDataNext);
        Engine.executeHelperVariant725("              ", this.deadPlantCount, localDataAux);
        Engine.executeHelperVariant716(localDataAux, localDataNext);
        Engine.executeHelperVariant836(this.cachedHandleSeventh, localDataNext);
        Engine.executeHelperVariant725("                  ", this.zombieCount, localDataAux);
        Engine.executeHelperVariant716(localDataAux, localDataNext);
        Engine.executeHelperVariant836(this.cachedHandleSixth, localDataNext);
        Engine.executeHelperVariant725("               ", this.deadZombieCount, localDataAux);
        Engine.executeHelperVariant716(localDataAux, localDataNext);
        Engine.executeHelperVariant836(this.cachedHandleEighth, localDataNext);
        Engine.executeHelperVariant725("                  ", this.shoveledCount, localDataAux);
        Engine.executeHelperVariant716(localDataAux, localDataNext);
        let queryResult = Engine.executeHelperVariant836(this.cachedHandleSlot9, localDataNext);
        result = queryResult;
        if ((localDataNext & 1) != 0) {
            queryResultNext = Memory.release(localDataAlt);
            result = queryResultNext;
        }
        if ((localDataAux & 1) != 0) {
            queryResultAlt = Memory.release(localData);
            result = queryResultAlt;
        }
        return result;
    }

    static processCrazyOlafTestStepFifth(zombie) {
        let queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        let allocatedBuffer = Memory.allocate(208);
        let queryResult = Engine.executeHelperVariant159(Memory.readInt64(EngineGlobals.staticSlot111));
        localDataSlot12 = 0;
        localDataSlot13 = 0;
        Engine.executeHelperVariant19(localDataSlot12, CrazyOlafTest.staticDescriptorPrimary, 0);
        Engine.executeHelperVariant776(localDataSlot11, 5);
        computedMetricNext = simd_scvtf(Memory.readFloat32((Memory.readInt64(engine.app)) + 248));
        let computedMetricExtra = (Memory.readInt32((Memory.readInt64(engine.app)) + 244)) * 0.15;
        let computedMetricFifth = CrazyOlafTest.processCrazyOlafTestStepVariant10(queryResult, computedMetricExtra, (computedMetricNext * 0.2), localDataSlot12, localDataSlot11, ((Memory.readInt32((Memory.readInt64(engine.app)) + 244)) * 0.15), 0.15, computedMetricNext, (Memory.readInt32((Memory.readInt64(engine.app)) + 244)));
        Engine.executeHelperVariant834(allocatedBuffer, computedMetricFifth);
        Memory.writeInt64(zombie, 120, allocatedBuffer);
        workItem = computedMetricExtra;
        workItemNext = engine.app;
        workItemAlt = EngineGlobals.staticSlot111;
        computedMetricAux = computedMetricNext * 0.2;
        let allocatedBufferNext = Memory.allocate(208);
        let queryResultNext = Engine.executeHelperVariant159(Memory.readInt64(workItemAlt));
        localDataNinth = 0;
        localDataTenth = 0;
        Engine.executeHelperVariant19(localDataNinth, CrazyOlafTest.staticDescriptorPrimary, 0);
        Engine.executeHelperVariant774(localDataEighth, 128, 255, 128);
        computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64(workItemNext)) + 248));
        let computedMetricSixth = CrazyOlafTest.processCrazyOlafTestStepVariant10(queryResultNext, (workItem), (computedMetricAux + (computedMetric * 0.08)), localDataNinth, localDataEighth, (computedMetric * 0.08));
        Engine.executeHelperVariant834(allocatedBufferNext, computedMetricSixth);
        Memory.writeInt64(zombie, 152, allocatedBufferNext);
        computedMetricAlt = 0.08;
        computedMetricAux = computedMetricAux + (computedMetric * 0.08);
        let allocatedBufferAlt = Memory.allocate(208);
        let queryResultAlt = Engine.executeHelperVariant159(Memory.readInt64(workItemAlt));
        localDataSixth = 0;
        localDataSeventh = 0;
        Engine.executeHelperVariant19(localDataSixth, CrazyOlafTest.staticDescriptorPrimary, 0);
        Engine.executeHelperVariant774(localDataFifth, 255, 255, 128);
        computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64(workItemNext)) + 248));
        let computedMetricSeventh = CrazyOlafTest.processCrazyOlafTestStepVariant10(queryResultAlt, (workItem), (computedMetricAux + (computedMetric * computedMetricAlt)), localDataSixth, localDataFifth, (computedMetric * computedMetricAlt));
        Engine.executeHelperVariant834(allocatedBufferAlt, computedMetricSeventh);
        Memory.writeInt64(zombie, 184, allocatedBufferAlt);
        computedMetricAux = computedMetricAux + (computedMetric * computedMetricAlt);
        let allocatedBufferAux = Memory.allocate(208);
        let queryResultAux = Engine.executeHelperVariant159(Memory.readInt64(workItemAlt));
        localDataAux = 0;
        localDataExtra = 0;
        Engine.executeHelperVariant19(localDataAux, CrazyOlafTest.staticDescriptorPrimary, 0);
        Engine.executeHelperVariant776(localDataAlt, 7);
        computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64(workItemNext)) + 248));
        let computedMetricEighth = CrazyOlafTest.processCrazyOlafTestStepVariant10(queryResultAux, (workItem), (computedMetricAux + (computedMetric * computedMetricAlt)), localDataAux, localDataAlt, (computedMetric * computedMetricAlt));
        Engine.executeHelperVariant834(allocatedBufferAux, computedMetricEighth);
        Memory.writeInt64(zombie, 136, allocatedBufferAux);
        computedMetricAux = computedMetricAux + (computedMetric * computedMetricAlt);
        let allocatedBufferExtra = Memory.allocate(208);
        let queryResultExtra = Engine.executeHelperVariant159(Memory.readInt64(workItemAlt));
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant19(localData, CrazyOlafTest.staticDescriptorPrimary, 0);
        Engine.executeHelperVariant774(computedMetricNinth, 255, 128, 255);
        let computedMetricTenth = computedMetricAux + ((Memory.readInt32((Memory.readInt64(workItemNext)) + 248)) * computedMetricAlt);
        let computedMetricSlot11 = CrazyOlafTest.processCrazyOlafTestStepVariant10(queryResultExtra, (workItem), computedMetricTenth, localData, computedMetricNinth, (computedMetricAux + ((Memory.readInt32((Memory.readInt64(workItemNext)) + 248)) * computedMetricAlt)));
        let queryResultFifth = Engine.executeHelperVariant834(allocatedBufferExtra, computedMetricSlot11);
        Memory.writeInt64(zombie, 168, allocatedBufferExtra);
        result = queryResultFifth;
        if ((localData & 1) != 0) {
            queryResultSixth = Memory.release(localDataNext);
            result = queryResultSixth;
        }
        return result;
    }

    static processCrazyOlafTestStepSixth(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItemNext = Memory.readInt64(zombie, 16);
        entityWeakRef = context;
        entityWeakRefNext = target;
        entityWeakRefAlt = Memory.readInt64(zombie);
        workItemAlt = (context - target) >> 3;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (((entityWeakRef - entityWeakRefNext) >> 3) > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3)) {
                if (entityWeakRefAlt == 0) break stepGuard;
                entityWeakRefAux = Memory.readInt64(zombie, 8);
                if (entityWeakRefAux == entityWeakRefAlt) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    do {
                        WeakRef.clear(entityWeakRefAux - 8);
                        entityWeakRefAux = entityWeakRefAux - 8;
                    } while (entityWeakRefAlt != entityWeakRefAux);
                    result = Memory.readInt64(zombie);
                }
            } else {
                workItem = (workItemAlt > ((Memory.readInt64(zombie, 8) - entityWeakRefAlt) >> 3)) ? (target + (Memory.readInt64(zombie, 8) - entityWeakRefAlt)) : context;
                entityWeakRefAux = target + (Memory.readInt64(zombie, 8) - entityWeakRefAlt);
                workItemAux = workItem;
                workItemExtra = (Memory.readInt64(zombie, 8) - entityWeakRefAlt) >> 3;
                if (workItemAux != target) {
                    do {
                        queryResultNext = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                        result = queryResultNext;
                        entityWeakRefNext = entityWeakRefNext + 8;
                        entityWeakRefAlt = entityWeakRefAlt + 8;
                    } while (workItemAux != entityWeakRefNext);
                }
                if (workItemAlt > workItemExtra) {
                    if (workItemAux == context) {
                        return result;
                    }
                    entityWeakRefNext = Memory.readInt64(zombie, 8);
                    do {
                        WeakRef.initEmpty(entityWeakRefNext);
                        queryResultAlt = WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResultAlt;
                        entityWeakRefNext = Memory.readInt64(zombie, 8) + 8;
                        entityWeakRefAux = entityWeakRefAux + 8;
                    } while (context != entityWeakRefAux);
                    return result;
                }
                entityWeakRef = Memory.readInt64(zombie, 8);
                if (entityWeakRef != entityWeakRefAlt) {
                    do {
                        queryResult = WeakRef.clear(entityWeakRef - 8);
                        result = queryResult;
                        entityWeakRef = entityWeakRef - 8;
                    } while (entityWeakRefAlt != entityWeakRef);
                }
                Memory.writeInt64(zombie, 8, entityWeakRefAlt);
                return result;
                result = entityWeakRefAlt;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeInt64(zombie, 8, entityWeakRefAlt);
                Memory.release(result);
                Memory.writeInt64(zombie, 0);
                Memory.writeInt64(zombie, 8, 0);
                Memory.writeInt64(zombie, 16, 0);
                workItemNext = 0;
            }
        }
        stepGuardThird: {
            stepGuardSecond: {
                if ((workItemAlt >> 61) == 0) {
                    if ((workItemNext >> 3) > (1152921504606846974)) break stepGuardSecond;
                    workItemNext = workItemNext >> 2;
                    if (workItemNext < workItemAlt) break stepGuardThird;
                    workItemAlt = workItemNext;
                    if ((workItemAlt >> 61) == 0) break stepGuardThird;
                }
                RuntimeError.throwLengthError(zombie);
            }
            workItemAlt = 2305843009213693951;
        }
        let allocatedBuffer = Memory.allocate(workItemAlt << 3);
        Memory.writeInt64(zombie, allocatedBuffer);
        Memory.writeInt64(zombie, 8, allocatedBuffer);
        Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemAlt << 3)));
        result = allocatedBuffer;
        entityWeakRefAlt = allocatedBuffer;
        if (target != context) {
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                queryResultAux = WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefNext);
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                result = queryResultAux;
                entityWeakRefNext = entityWeakRefNext + 8;
                entityWeakRefAlt = Memory.readInt64(zombie, 8) + 8;
            } while (context != entityWeakRefNext);
        }
        return result;
    }

    static processCrazyOlafTestStepSeventh(zombie, target) {
        let queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0;
        let queryResult = Engine.executeHelperVariant243(Memory.readInt64(engine.app));
        result = queryResult;
        computedMetric = zombie.hasCustomAnimRig;
        workItemNext = target;
        stepGuard: {
            if (computedMetric != zombie.animRigRef) {
                Memory.writeInt64(computedMetric, 8, 0);
                Memory.writeInt64(computedMetric, 16, 0);
                Memory.writeInt64(computedMetric, 0);
                if (((Memory.readUint8(target)) & 1) != 0) break stepGuard;
                Memory.writeInt64(computedMetric, 16, Memory.readInt64(target, 16));
                Memory.writeBlock128(computedMetric, Memory.readBlock128(target));
                Memory.writeInt64(zombie, 304, (zombie.hasCustomAnimRig + 24));
                return result;
            }
            return Engine.executeHelperVariant3((zombie + 296), target);
        }
        workItem = Memory.readInt64(target, 8);
        if (workItem < -16) {
            workItemNext = Memory.readInt64(target, 16);
            if (workItem < 23) {
                Memory.writeUint8(computedMetric, (workItem << 1));
                computedMetric = computedMetric + 1;
                if (workItem != 0) {
                    queryResultNext = Memory.copy(computedMetric, workItemNext, workItem);
                    result = queryResultNext;
                    Memory.writeUint8(computedMetric + workItem, 0);
                    Memory.writeInt64(zombie, 304, (zombie.hasCustomAnimRig + 24));
                    return result;
                }
                Memory.writeUint8(computedMetric + workItem, 0);
                Memory.writeInt64(zombie, 304, (zombie.hasCustomAnimRig + 24));
                return result;
            }
            allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
            Memory.writeInt64(computedMetric, 8, workItem);
            Memory.writeInt64(computedMetric, 16, allocatedBuffer);
            Memory.writeInt64(computedMetric, (((workItem + 16) & 18446744073709551600) | 1));
            computedMetric = allocatedBuffer;
            queryResultNext = Memory.copy(computedMetric, workItemNext, workItem);
            result = queryResultNext;
            Memory.writeUint8(computedMetric + workItem, 0);
            Memory.writeInt64(zombie, 304, (zombie.hasCustomAnimRig + 24));
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processCrazyOlafTestStepEighth(zombie) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        if ((Memory.readUint8(result, 112)) != 0) {
            workItem = Memory.readUint8(result, 152);
            workItemNext = result + 152;
            if ((workItem & 1) != 0) {
                if (Memory.readInt64(result, 160) != 0) {
                queryResult = Engine.executeHelperVariant655();
                return Engine.executeHelperVariant436(queryResult, workItemNext);
                }
                return 1;
            }
            if ((workItem >> 1) == 0) {
                return 1;
            }
            queryResult = Engine.executeHelperVariant655();
            return Engine.executeHelperVariant436(queryResult, workItemNext);
        }
        return 0;
        if (Memory.readInt64(result, 160) != 0) {
            queryResult = Engine.executeHelperVariant655();
            return Engine.executeHelperVariant436(queryResult, workItemNext);
        }
        return 1;
    }

    static processCrazyOlafTestStepVariant9(zombie) {
        let queryResult = StageModuleProperties.processStageModulePropertiesStep(zombie + 72);
        return (zombie + 80) != queryResult;
    }

    static processCrazyOlafTestStepVariant10(zombie, target, context, options) {
        let workItemAux = 0, workItemExtra = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let allocatedBuffer = Memory.allocate(96);
        Memory.writeInt64(allocatedBuffer, 24, 0);
        Memory.writeInt64(allocatedBuffer, 32, 0);
        Memory.writeInt64(allocatedBuffer, Sexy_PrimeText_PotentialText.ClassDescriptor);
        Memory.writeInt64((allocatedBuffer + 16), 0);
        Engine.executeHelperVariant772(allocatedBuffer + 64);
        Memory.writeInt32(allocatedBuffer, 92, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        Memory.writeInt64(allocatedBuffer, 8, zombie);
        Memory.writeFloat32(allocatedBuffer, 84, 1.0);
        Memory.writeFloat32(allocatedBuffer, 88, 1.0);
        Memory.writeInt32(allocatedBuffer, 40, target);
        Memory.writeInt32(allocatedBuffer, 44, context);
        workItem = allocatedBuffer;
        workItemNext = allocatedBuffer + 16;
        workItemAlt = allocatedBuffer + 64;
        if ((workItem + 16) != options) {
            workItemAux = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
            Engine.executeHelperVariant27(workItemNext, ((((Memory.readUint8(options)) & 1) == 0) ? (options + 4) : Memory.readInt64(options, 16)), workItemAux);
        }
        Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItemExtra));
        Memory.writeInt32(workItem, 92, 1);
        return workItem;
    }

}
