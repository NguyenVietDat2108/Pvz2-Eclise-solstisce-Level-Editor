/**
 * IntroCinema extends StandardLevelIntro
 * Hierarchy: IntroCinema -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class IntroCinema extends StandardLevelIntro {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.effectTimer = 0.0;
        this.effectTimerSecondary = 0.0;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
    }

    getRtClass() {
        if (!IntroCinema._cachedRtClass) {
            IntroCinema._cachedRtClass = RtClass.create("IntroCinema", StandardLevelIntro.getStaticClass());
            IntroCinema.registerReflection();
        }
        return IntroCinema._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = IntroCinema.ClassDescriptor;
        result = this.cachedHandleSeventh;
        if (result != 0) {
            this.cachedHandleEighth = result;
            Memory.release(result);
        }
        workItem = this.cachedHandleFourth;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleFifth;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandleFourth;
            } else {
                result = workItem;
            }
            this.cachedHandleFifth = workItem;
            Memory.release(result);
        }
        workItem = this.cachedHandle;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItem;
                Memory.release(result);
                this.classDescriptor = StandardLevelIntro.ClassDescriptor;
                WeakRef.clear(this.bouncingArrowEffect);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, computedMetricNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        super.handleVirtualGameObjectStep();
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, IntroCinema.staticDescriptorPrimary));
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        localDataAux = IntroCinema.staticDescriptorSecondary;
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
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, IntroCinema.staticDescriptorTertiary));
        localDataExtra = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        localDataNext = IntroCinema.staticDescriptorFourth;
        result = queryResultNext;
        workItem = Memory.readInt64(queryResultNext, 648);
        computedMetric = Sexy_Delegate1_RenderQueue.ClassDescriptor;
        if (Memory.readInt64(result, 648) != Memory.readInt64(result, 656)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataExtra + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataExtra + 8));
            Memory.writeInt64(workItem, 40, localDataNext);
            Memory.writeInt64(result, 648, (Memory.readInt64(result, 648) + 48));
        } else {
            queryResultAlt = Engine.executeHelperVariant110((result + 640), localDataExtra);
            result = queryResultAlt;
        }
        return result;
    }

    drawModuleForeground() {
        let queryResultSlot16 = 0, computedMetric = 0;
        let result = 0, entityWeakRef = 0, typeDirectory = 0, typeDirectoryNext = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        super.drawModuleForeground();
        entityWeakRef = Memory.readInt64(this.cachedHandleFourth + 8);
        typeDirectory = this.cachedHandleFourth;
        workItem = Memory.readInt64(this.cachedHandleFourth);
        if (entityWeakRef != Memory.readInt64(typeDirectory)) {
            do {
                WeakRef.clear(entityWeakRef - 8);
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        Memory.writeInt64(this.cachedHandle + 32, workItem);
        entityWeakRef = this.cachedHandle;
        typeDirectoryNext = Memory.readInt64(this.cachedHandle + 8);
        workItemNext = Memory.readInt64(this.cachedHandle);
        if (Memory.readInt64(entityWeakRef, 8) != Memory.readInt64(entityWeakRef)) {
            do {
                WeakRef.clear(typeDirectoryNext - 8);
                typeDirectoryNext = typeDirectoryNext - 8;
            } while (workItemNext != typeDirectoryNext);
        }
        this.cachedHandleSecondary = workItemNext;
        typeDirectoryNext = Memory.readInt64(IntroCinema.staticDescriptorPrimary);
        if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectoryNext + 8), "peashooter");
        workItem = queryResult;
        if ((typeDirectoryNext + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleFifth;
        if (result < this.cachedHandleSixth) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleFifth = this.cachedHandleFifth + 8;
        } else {
            this.processIntroCinemaStepFourth(entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        typeDirectoryNext = workItemNext.positionX;
        if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getPlantTypeDirectory();
        computedMetric = "sunflower";
        let queryResultNext = Engine.executeHelperVariant28((typeDirectoryNext + 8), computedMetric);
        workItem = queryResultNext;
        if ((typeDirectoryNext + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleFifth;
        if (result < this.cachedHandleSixth) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleFifth = this.cachedHandleFifth + 8;
        } else {
            this.processIntroCinemaStepFourth(entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorSecondary, 1);
        typeDirectoryNext = workItemNext.positionX;
        if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getPlantTypeDirectory();
        localDataAux = 0;
        localData = 0;
        localDataAlt = 0;
        localDataAux = 14;
        localDataExtra = StringUtils.packAscii("wallnut");
        let queryResultAlt = Engine.executeHelperVariant28((typeDirectoryNext + 8), localDataAux);
        workItem = queryResultAlt;
        if ((typeDirectoryNext + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleFifth;
        if (result < this.cachedHandleSixth) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleFifth = this.cachedHandleFifth + 8;
        } else {
            this.processIntroCinemaStepFourth(entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorTertiary, 1);
        typeDirectoryNext = workItemNext.positionX;
        if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getPlantTypeDirectory();
        computedMetric = "bloomerang";
        let queryResultAux = Engine.executeHelperVariant28((typeDirectoryNext + 8), computedMetric);
        workItem = queryResultAux;
        if ((typeDirectoryNext + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleFifth;
        if (result < this.cachedHandleSixth) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleFifth = this.cachedHandleFifth + 8;
        } else {
            this.processIntroCinemaStepFourth(entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorFourth, 1);
        typeDirectoryNext = workItemNext.positionX;
        if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getPlantTypeDirectory();
        localDataAux = 0;
        localData = 0;
        localDataAlt = 0;
        localDataAux = 16;
        localDataExtra = StringUtils.packAscii("bonkchoy");
        localDataNext = 0;
        let queryResultExtra = Engine.executeHelperVariant28((typeDirectoryNext + 8), localDataAux);
        workItem = queryResultExtra;
        if ((typeDirectoryNext + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleFifth;
        if (result < this.cachedHandleSixth) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleFifth = this.cachedHandleFifth + 8;
        } else {
            this.processIntroCinemaStepFourth(entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorFifth, 1);
        typeDirectoryNext = workItemNext.positionX;
        if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getPlantTypeDirectory();
        localDataAux = 0;
        localData = 0;
        localDataAlt = 0;
        localDataAux = 14;
        localDataExtra = StringUtils.packAscii("iceburg");
        let queryResultFifth = Engine.executeHelperVariant28((typeDirectoryNext + 8), localDataAux);
        workItem = queryResultFifth;
        if ((typeDirectoryNext + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleFifth;
        if (result < this.cachedHandleSixth) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleFifth = this.cachedHandleFifth + 8;
        } else {
            this.processIntroCinemaStepFourth(entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorEntry6, 1);
        typeDirectoryNext = workItemNext.positionX;
        if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getPlantTypeDirectory();
        computedMetric = "potatomine";
        let queryResultSixth = Engine.executeHelperVariant28((typeDirectoryNext + 8), computedMetric);
        workItem = queryResultSixth;
        if ((typeDirectoryNext + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleFifth;
        if (result < this.cachedHandleSixth) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleFifth = this.cachedHandleFifth + 8;
        } else {
            this.processIntroCinemaStepFourth(entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorEntry7, 1);
        typeDirectoryNext = workItemNext.positionX;
        if (typeDirectoryNext == 0) typeDirectoryNext = TypeDirectory.getPlantTypeDirectory();
        computedMetric = "torchwood";
        let queryResultSeventh = Engine.executeHelperVariant28((typeDirectoryNext + 8), computedMetric);
        workItem = queryResultSeventh;
        if ((typeDirectoryNext + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleFifth;
        if (result < this.cachedHandleSixth) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleFifth = this.cachedHandleFifth + 8;
        } else {
            this.processIntroCinemaStepFourth(entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorEntry8, 1);
        typeDirectory = Memory.readInt64(IntroCinema.staticDescriptorEntry9);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        localDataAux = 0;
        localData = 0;
        localDataAlt = 0;
        localDataAux = 10;
        localDataExtra = StringUtils.packAscii("mumm");
        localDataFifth = 121;
        let queryResultEighth = Engine.executeHelperVariant57((typeDirectory + 8), localDataAux);
        typeDirectoryNext = queryResultEighth;
        if ((typeDirectory + 16) != typeDirectoryNext) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (typeDirectoryNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleSecondary;
        if (result < this.cachedHandleTertiary) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
        } else {
            IntroCinema.processIntroCinemaStepFifth(entityWeakRef, entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        typeDirectory = Memory.readInt64(workItem, 1568);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        localDataAux = 0;
        localData = 0;
        localDataAlt = 0;
        localDataAux = 4;
        localDataExtra = 24946;
        let queryResultNinth = Engine.executeHelperVariant57((typeDirectory + 8), localDataAux);
        typeDirectoryNext = queryResultNinth;
        if ((typeDirectory + 16) != typeDirectoryNext) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (typeDirectoryNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleSecondary;
        if (result < this.cachedHandleTertiary) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
        } else {
            IntroCinema.processIntroCinemaStepFifth(entityWeakRef, entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorEntry10, 1);
        typeDirectory = Memory.readInt64(workItem, 1568);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        localDataAux = 0;
        localData = 0;
        localDataAlt = 0;
        localDataAux = 16;
        localDataExtra = StringUtils.packAscii("explorer");
        localDataNext = 0;
        let queryResultTenth = Engine.executeHelperVariant57((typeDirectory + 8), localDataAux);
        typeDirectoryNext = queryResultTenth;
        if ((typeDirectory + 16) != typeDirectoryNext) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (typeDirectoryNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleSecondary;
        if (result < this.cachedHandleTertiary) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
        } else {
            IntroCinema.processIntroCinemaStepFifth(entityWeakRef, entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorEntry11, 1);
        typeDirectory = Memory.readInt64(workItem, 1568);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        localDataAux = 0;
        localData = 0;
        localDataAlt = 0;
        localDataAux = 10;
        localDataExtra = StringUtils.packAscii("mumm");
        localDataFifth = 121;
        let queryResultSlot11 = Engine.executeHelperVariant57((typeDirectory + 8), localDataAux);
        typeDirectoryNext = queryResultSlot11;
        if ((typeDirectory + 16) != typeDirectoryNext) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (typeDirectoryNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleSecondary;
        if (result < this.cachedHandleTertiary) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
        } else {
            IntroCinema.processIntroCinemaStepFifth(entityWeakRef, entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorEntry12, 1);
        typeDirectory = Memory.readInt64(workItem, 1568);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        computedMetric = "mummy_armor1";
        let queryResultSlot12 = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
        typeDirectoryNext = queryResultSlot12;
        if ((typeDirectory + 16) != typeDirectoryNext) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (typeDirectoryNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleSecondary;
        if (result < this.cachedHandleTertiary) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
        } else {
            IntroCinema.processIntroCinemaStepFifth(entityWeakRef, entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorEntry13, 1);
        typeDirectory = Memory.readInt64(workItem, 1568);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        computedMetric = "mummy_armor2";
        let queryResultSlot13 = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
        typeDirectoryNext = queryResultSlot13;
        if ((typeDirectory + 16) != typeDirectoryNext) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (typeDirectoryNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleSecondary;
        if (result < this.cachedHandleTertiary) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
        } else {
            IntroCinema.processIntroCinemaStepFifth(entityWeakRef, entityWeakRefNext);
        }
        WeakRef.clear(entityWeakRefNext);
        Memory.writeUint8(IntroCinema.staticDescriptorEntry14, 1);
        typeDirectory = Memory.readInt64(workItem, 1568);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        localDataAux = 0;
        localData = 0;
        localDataAlt = 0;
        localDataAux = 14;
        localDataExtra = StringUtils.packAscii("pharaoh");
        let queryResultSlot14 = Engine.executeHelperVariant57((typeDirectory + 8), localDataAux);
        typeDirectoryNext = queryResultSlot14;
        if ((typeDirectory + 16) != typeDirectoryNext) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (typeDirectoryNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        result = this.cachedHandleSecondary;
        if (result < this.cachedHandleTertiary) {
            WeakRef.copyHandle(result, entityWeakRefNext);
            this.cachedHandleSecondary = this.cachedHandleSecondary + 8;
        } else {
            IntroCinema.processIntroCinemaStepFifth(entityWeakRef, entityWeakRefNext);
        }
        let queryResultSlot15 = WeakRef.clear(entityWeakRefNext);
        result = queryResultSlot15;
        if ((localDataAux & 1) != 0) {
            queryResultSlot16 = Memory.release(localDataAlt);
            result = queryResultSlot16;
        }
        Memory.writeUint8(IntroCinema.staticDescriptorEntry15, 1);
        return result;
    }

    configureStageEnvironment() {
        return 1;
    }

    playUiMagicShowStartSound() {
        let allocatedBuffer = 0, computedMetric = 0;
        let typeDirectory = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        super.handleVirtualStandardLevelIntroStepSixth();
        let queryResult = Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        Memory.writeUint8(queryResult, 81, 0);
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItem = engine.app;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        this.effectTimer = typeDirectory.entityFlags;
        this.effectTimerSecondary = typeDirectory.entityFlags + 2.0;
        localData = 0;
        localDataNext = 0;
        localData = 16;
        let queryResultNext = Engine.executeHelperVariant36(computedMetric);
        typeDirectory = queryResultNext;
        Engine.executeHelperVariant40(typeDirectory, 0);
        this.processIntroCinemaStep();
        this.processIntroCinemaStepSecondary();
        IntroCinema.processIntroCinemaStepTertiary();
        let queryResultAlt = IntroCinema.processStageModuleStepSixth(Memory.readInt64(workItem), "Play_UI_MagicShow_Start");
        return queryResultAlt;
    }

    handleVirtualIntroCinemaStep() {
        return this.handleVirtualStandardLevelIntroStepFifth(0);
    }

    static processAnimationController(zombie, target, context, options, duration) {
        let workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let rtClass = IntroCinema.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        Memory.writeInt32(queryResult, 16, 0);
        Memory.writeUint8(queryResult, 28, 1);
        Memory.writeFloat32(queryResult, 20, (duration + 0.0));
        Memory.writeFloat32(queryResult, 24, duration);
        result = queryResult + 32;
        workItem = "AnimationController";
        workItemNext = options;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = workItemSeventh;
        workItemFifth = zombie;
        workItemSixth = queryResult;
        if (workItem != result) {
            StringUtils.assign(result, (workItem | 1), 19);
        }
        Memory.writeInt32(workItemSixth, 68, (workItemNext));
        Memory.writeInt32(workItemSixth, 72, (workItemExtra));
        Memory.writeInt32(workItemSixth, 56, (workItemFifth));
        Memory.writeInt32(workItemSixth, 60, (workItemAux));
        Memory.writeInt32(workItemSixth, 64, (workItemAlt));
        return workItemSixth;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("IntroCinema", 192);
        }
    }

    processIntroCinemaStep() {
        let allocatedBuffer = 0, queryResult = 0, isMatch = 0, allocatedBufferNext = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, typeDirectory = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        localDataFifth = ((Memory.readUint8(IntroCinema.staticDescriptorPrimary)) != 0) ? 3 : 0;
        Memory.writeFloat64(localDataSixth, simd_splat_imm(18446744073709551615));
        Memory.writeBlock128(localDataFifth + 64, Memory.readBlock128(IntroCinema.staticDescriptorSecondary));
        localDataAlt = 0;
        localDataAux = 0;
        localDataExtra = 0;
        Memory.writeFloat64(localDataFifth, 136, simd_splat_imm(18446744073709551615));
        Memory.writeFloat64(localDataFifth, 172, simd_splat_imm(18446744073709551615));
        workItemAux = localDataFifth;
        workItemExtra = 18446744073709551615;
        do {
            workItemNext = localDataAux;
            workItemAlt = localDataExtra;
            if (workItemNext != workItemAlt) {
                Memory.writeInt32(workItemNext, (Memory.readInt32(workItemAux)));
                localDataAux = workItemNext + 4;
                workItemNext = workItemNext + 4;
            } else {
                IntVector.pushBackSlowPath(localDataAlt, workItemAux);
                workItemNext = localDataAux;
                workItemAlt = localDataExtra;
            }
            workItem = workItemAux + 4;
            if (workItemNext != workItemAlt) {
                Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                localDataAux = workItemNext + 4;
                workItemNext = workItemNext + 4;
            } else {
                IntVector.pushBackSlowPath(localDataAlt);
                workItemNext = localDataAux;
                workItemAlt = localDataExtra;
            }
            workItem = workItemAux + 8;
            if (workItemNext != workItemAlt) {
                Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                localDataAux = workItemNext + 4;
                workItemNext = workItemNext + 4;
            } else {
                IntVector.pushBackSlowPath(localDataAlt);
                workItemNext = localDataAux;
                workItemAlt = localDataExtra;
            }
            workItem = workItemAux + 12;
            if (workItemNext != workItemAlt) {
                Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                localDataAux = workItemNext + 4;
                workItemNext = workItemNext + 4;
            } else {
                IntVector.pushBackSlowPath(localDataAlt);
                workItemNext = localDataAux;
                workItemAlt = localDataExtra;
            }
            workItem = workItemAux + 16;
            if (workItemNext != workItemAlt) {
                Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                localDataAux = workItemNext + 4;
                workItemNext = workItemNext + 4;
            } else {
                IntVector.pushBackSlowPath(localDataAlt);
                workItemNext = localDataAux;
                workItemAlt = localDataExtra;
            }
            workItem = workItemAux + 20;
            if (workItemNext != workItemAlt) {
                Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                localDataAux = workItemNext + 4;
                workItemNext = workItemNext + 4;
            } else {
                IntVector.pushBackSlowPath(localDataAlt);
                workItemNext = localDataAux;
                workItemAlt = localDataExtra;
            }
            workItem = workItemAux + 24;
            if (workItemNext != workItemAlt) {
                Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                localDataAux = workItemNext + 4;
                workItemNext = workItemNext + 4;
            } else {
                IntVector.pushBackSlowPath(localDataAlt);
                workItemNext = localDataAux;
                workItemAlt = localDataExtra;
            }
            workItem = workItemAux + 28;
            if (workItemNext != workItemAlt) {
                Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                localDataAux = workItemNext + 4;
                workItemNext = workItemNext + 4;
            } else {
                IntVector.pushBackSlowPath(localDataAlt);
                workItemNext = localDataAux;
                workItemAlt = localDataExtra;
            }
            workItem = workItemAux + 32;
            if (workItemNext != workItemAlt) {
                Memory.writeInt32(workItemNext, (Memory.readInt32(workItem)));
                localDataAux = workItemNext + 4;
            } else {
                IntVector.pushBackSlowPath(localDataAlt);
            }
            workItemAux = workItemAux + 36;
            workItemExtra = workItemExtra + 1;
        } while (workItemExtra < 4);
        localData = TimeMgr.ClassDescriptor;
        workItemAux = 0;
        workItemSixth = 0;
        do {
            workItemExtra = 0;
            do {
                typeDirectory = Memory.readInt32((localDataAlt + workItemSixth) + (workItemExtra << 2));
                if (typeDirectory != -1) {
                    localDataNext = 0;
                    localDataNext = 1;
                    workItemFifth = Memory.readInt64(workItemSeventh, 3360);
                    if (workItemFifth == 0) {
                        allocatedBuffer = Memory.allocate(8);
                        BoardEvents.subscribe(allocatedBuffer);
                        workItemFifth = Memory.readInt64(workItemSeventh, 3360);
                    }
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (this.cachedHandleFourth + (typeDirectory << 3)));
                    queryResult = Engine.executeHelperVariant280(workItemFifth, (workItemExtra), (workItemAux), entityWeakRefNext, localDataNext);
                    WeakRef.clear(entityWeakRefNext);
                    Plant.getAnimRig(queryResult);
                    PopAnimRig.playRandomVariantClip();
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (queryResult + 272));
                    isMatch = WeakRef.areEqual(entityWeakRef, (this.cachedHandleFourth + (((Memory.readUint8(IntroCinema.staticDescriptorTertiary)) != 0) ? 48 : 0)));
                    WeakRef.clear(entityWeakRef);
                    workItemFifth = queryResult;
                    if ((isMatch & 1) != 0) {
                        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                        if (typeDirectory == 0) {
                            allocatedBufferNext = Memory.allocate(104);
                            Memory.fill(allocatedBufferNext, 0, 104);
                            Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                            Memory.writeInt64(allocatedBufferNext, localData);
                            typeDirectory = allocatedBufferNext;
                        }
                        Memory.writeInt32(workItemFifth, 204, (typeDirectory.entityFlags));
                    }
                }
                workItemEighth = workItemExtra < 8;
                workItemExtra = workItemExtra + 1;
            } while (workItemEighth);
            workItemNinth = workItemAux < 4;
            workItemAux = workItemAux + 1;
            workItemSixth = workItemSixth + 36;
        } while (workItemNinth);
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    processIntroCinemaStepSecondary() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataNext = 1075838976;
        Memory.writeFloat64(localDataAlt, 6.365987373e-314);
        localData = 0;
        result = this;
        workItem = Memory.readInt64(this.cachedHandleEighth);
        workItemNext = this.cachedHandleEighth - 8;
        workItemAlt = this.cachedHandleEighth;
        if ((Memory.readInt64(result, 168)) < (Memory.readInt64((result + 168) + 8))) {
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataNext));
            Memory.writeInt64(workItemAlt, (Memory.readInt64(workItemAlt) + 16));
            workItem = Memory.readInt64(workItemAlt) + 16;
        } else {
            queryResult = IntroCinema.processIntroCinemaStepSixth(workItemNext, localDataNext);
            result = queryResult;
            workItem = Memory.readInt64(workItemAlt);
        }
        localDataNext = 1084227584;
        localData = 0;
        Memory.writeFloat64(localDataAlt, 2.5e-323);
        if (workItem < this.cachedHandleSlot9) {
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataNext));
            Memory.writeInt64(workItemAlt, (Memory.readInt64(workItemAlt) + 16));
            workItem = Memory.readInt64(workItemAlt) + 16;
        } else {
            queryResultNext = IntroCinema.processIntroCinemaStepSixth(workItemNext, localDataNext);
            result = queryResultNext;
            workItem = Memory.readInt64(workItemAlt);
        }
        localDataNext = 1084647014;
        Memory.writeFloat64(localDataAlt, 4.2439915844e-314);
        localData = 0;
        if (workItem < this.cachedHandleSlot9) {
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataNext));
            Memory.writeInt64(workItemAlt, (Memory.readInt64(workItemAlt) + 16));
            workItem = Memory.readInt64(workItemAlt) + 16;
        } else {
            queryResultAlt = IntroCinema.processIntroCinemaStepSixth(workItemNext, localDataNext);
            result = queryResultAlt;
            workItem = Memory.readInt64(workItemAlt);
        }
        localDataNext = 1084856730;
        Memory.writeFloat64(localDataAlt, 6.3659873754e-314);
        localData = 0;
        if (workItem < this.cachedHandleSlot9) {
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataNext));
            Memory.writeInt64(workItemAlt, (Memory.readInt64(workItemAlt) + 16));
            workItem = Memory.readInt64(workItemAlt) + 16;
        } else {
            queryResultAux = IntroCinema.processIntroCinemaStepSixth(workItemNext, localDataNext);
            result = queryResultAux;
            workItem = Memory.readInt64(workItemAlt);
        }
        localDataNext = 1085066445;
        Memory.writeFloat64(localDataAlt, 8.4879831663e-314);
        localData = 0;
        if (workItem < this.cachedHandleSlot9) {
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataNext));
            Memory.writeInt64(workItemAlt, (Memory.readInt64(workItemAlt) + 16));
            workItem = Memory.readInt64(workItemAlt) + 16;
        } else {
            queryResultExtra = IntroCinema.processIntroCinemaStepSixth(workItemNext, localDataNext);
            result = queryResultExtra;
            workItem = Memory.readInt64(workItemAlt);
        }
        localDataNext = 1084437299;
        Memory.writeFloat64(localDataAlt, 2.1219957934e-314);
        localData = 0;
        if (workItem < this.cachedHandleSlot9) {
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataNext));
            Memory.writeInt64(workItemAlt, (Memory.readInt64(workItemAlt) + 16));
            workItem = Memory.readInt64(workItemAlt) + 16;
        } else {
            queryResultFifth = IntroCinema.processIntroCinemaStepSixth(workItemNext, localDataNext);
            result = queryResultFifth;
            workItem = Memory.readInt64(workItemAlt);
        }
        localDataNext = 1087373312;
        localData = 0;
        Memory.writeFloat64(localDataAlt, 8.4879831644e-314);
        if (workItem < this.cachedHandleSlot9) {
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataNext));
            Memory.writeInt64(workItemAlt, (Memory.readInt64(workItemAlt) + 16));
            workItem = Memory.readInt64(workItemAlt) + 16;
        } else {
            queryResultSixth = IntroCinema.processIntroCinemaStepSixth(workItemNext, localDataNext);
            result = queryResultSixth;
            workItem = Memory.readInt64(workItemAlt);
        }
        localDataNext = 1088212173;
        Memory.writeFloat64(localDataAlt, 4.2439915824e-314);
        localData = 0;
        if (workItem < this.cachedHandleSlot9) {
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataNext));
            Memory.writeInt64(workItemAlt, (Memory.readInt64(workItemAlt) + 16));
            workItem = Memory.readInt64(workItemAlt) + 16;
        } else {
            queryResultSeventh = IntroCinema.processIntroCinemaStepSixth(workItemNext, localDataNext);
            result = queryResultSeventh;
            workItem = Memory.readInt64(workItemAlt);
        }
        localDataNext = 1089260749;
        Memory.writeFloat64(localDataAlt, 6.365987374e-314);
        localData = 0;
        if (workItem < this.cachedHandleSlot9) {
            Memory.writeBlock128(workItem, Memory.readBlock128(localDataNext));
            Memory.writeInt64(workItemAlt, (Memory.readInt64(workItemAlt) + 16));
        } else {
            queryResultEighth = IntroCinema.processIntroCinemaStepSixth(workItemNext, localDataNext);
            result = queryResultEighth;
        }
        return result;
    }

    static processIntroCinemaStepTertiary() {
        let queryResultExtra = 0;
        let resolvedEntity = 0, workItem = 0, workItemNext = 0;
        Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 900, 1);
        let queryResult = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1136));
        let queryResultNext = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1136));
        let queryResultAlt = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1132))));
        let workItemAlt = (queryResultAlt < (queryResult + 50)) ? queryResultAlt : (queryResult + 50);
        let queryResultAux = Coords.unscaleFloatFromScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (-(Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1140))));
        let workItemAux = ((queryResultNext - 120) < queryResultAux) ? queryResultAux : (queryResultNext - 120);
        (Memory.readInt64((Memory.readInt64(engine.app)) + 2472)).getCombinedHealthAndArmor(workItemAlt, 0);
        workItem = workItemAux;
        workItemNext = queryResultExtra;
        resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 800);
        Memory.writeUint8(workItemNext, 20, 1);
        Memory.writeInt32(workItemNext, 16, 0);
        let queryResultFifth = IntroCinema.processAnimationController((resolvedEntity), (workItem), 0, 0, 1, 12.6);
        let computedMetric = IntroCinema.processMarigoldStepSecondary(workItemNext, queryResultFifth, computedMetricNext, 0.0);
        return computedMetric;
    }

    processIntroCinemaStepFourth(target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((this.thisPtr - this.classDescriptor) >> 3) + 1;
        workItemNext = this.classDescriptor;
        entityWeakRef = (this.thisPtr - this.classDescriptor) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = this.propertySheetPtr - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = this.classDescriptor;
            workItemExtra = this.thisPtr;
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = this.thisPtr;
                workItemExtra = this.classDescriptor;
            } else {
                workItemExtra = entityWeakRefNext;
            }
            this.classDescriptor = entityWeakRef;
            this.thisPtr = workItemAux;
            this.propertySheetPtr = workItemAlt + (workItemFifth << 3);
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(this);
    }

    static processIntroCinemaStepFifth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processIntroCinemaStepSixth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 4;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 4) + 1) >> 60) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 4) <= (576460752303423486)) {
                        workItemEighth = ((workItemNext >> 3) < workItem) ? workItem : (workItemNext >> 3);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 60) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 1152921504606846975;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 4);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeBlock128((workItemSixth + (workItemSeventh << 4)), Memory.readBlock128(target));
            workItemFifth = workItemSixth + (workItemEighth << 4);
            workItemSeventh = (workItemSixth + (workItemSeventh << 4)) + 16;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processStageModuleStepSixth(zombie, target) {
        let audioMgr = 0;
        Memory.writeInt32(zombie, 3040, 0);
        Memory.writeUint8(zombie, 3035, 1);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return AudioSystem.playEvent(audioMgr, target, 0);
    }

    static playWaterSound(target, context, options) {
        let queryResult = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let targetX = 0, localData = 0, entityWeakRefNext = 0;
        let board = Board.getCurrent();
        let computedMetric = (board + (target * 20)) + (context << 2);
        resolvedEntity = options;
        workItemAlt = 20;
        if ((Memory.readInt32(computedMetric, 560)) == 3) {
            BoardEntity.playSound(options, "Play_Plant_Water", 0.0);
        }
        computedMetricNext = "Play_Plant";
        BoardEntity.playSound(options, computedMetricNext, 0.0);
        resolvedEntityNext = WeakRef.resolve(options + 272);
        let workItemAux = (((Memory.readUint8(resolvedEntityNext, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntityNext, 8)) >> 1) : Memory.readInt64((resolvedEntityNext + 8) + 8);
        workItem = resolvedEntityNext + 8;
        workItemNext = Memory.readUint8(resolvedEntityNext, 8);
        stepGuard: {
            if (workItemAux == 11) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntityNext.positionX : (workItem + 1)), "ghostpepper", 11);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
                if (queryResult != 0) break stepGuard;
                return result;
            }
            WeakRef.clear(entityWeakRefNext);
        }
        let boardNext = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResultAlt = Board.spawnEffectPopAnim(boardNext, rtClass);
        targetX = options.positionX;
        Memory.writeFloat32(localData, (options.positionY + -15.0));
        let targetY = options.isTargetableOnBoard((options.positionY + -15.0), -15.0);
        EffectPopAnim.setPosition3D(queryResultAlt, targetX, (targetY + 1));
        Engine.executeHelperVariant468(targetX, "POPANIM_EFFECTS_PLANT_PLANTED");
        resolvedEntityNext = queryResultAlt;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntityNext, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.setCentered(resolvedEntityNext, 1);
        computedMetricNext = "animation";
        let queryResultAux = EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetricNext, 0);
        return queryResultAux;
    }

    static getStaticClass() {
        if (!MoveBoard._cachedRtClass) {
            MoveBoard._cachedRtClass = RtClass.create("MoveBoard", StandardLevelIntro.getStaticClass());
            MoveBoard.registerReflection();
        }
        return MoveBoard._cachedRtClass;
    }

    static processPOPANIMEFFECTSPLANTFOOD(zombie, target, context, options) {
        let queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, workItemSlot13 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot21 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResultFifth = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNext = 0, queryResultSixth = 0, isMatch = 0, queryResultSeventh = 0, workItemAlt = 0, computedMetricExtra = 0, queryResultEighth = 0, queryResultNinth = 0, workItemAux = 0, queryResultTenth = 0, queryResultSlot11 = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let result = 0, workItemSeventh = 0, audioMgr = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0, audioMgrNext = 0, audioMgrAlt = 0, resolvedEntityAlt = 0, workItemSlot12 = 0;
        let computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, elapsedDuration = 0.0, computedMetricEighth = 0.0, elapsedDurationNext = 0.0, computedMetricNinth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, computedMetricTenth = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0;
        PlantChilibean.processChilibeanStepVariant19(zombie);
        WeakRef.copyAssign((zombie + 272), options);
        Memory.writeInt32(zombie, 184, context);
        Memory.writeInt32(zombie, 188, target);
        Memory.writeUint8(zombie, 298, (workItemSlot13 & 1));
        let workItemSlot14 = ((context | target) >= 0) & (Memory.readInt64((Memory.readInt64(engine.app)) + 2472) != 0);
        Memory.writeUint8(zombie, 192, workItemSlot14);
        audioMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemSlot11 = workItemSlot13;
        timeMgr = workItemSlot15;
        resolvedEntity = zombie + 272;
        resolvedEntityNext = options;
        audioMgrNext = workItemSlot16;
        audioMgrAlt = workItemSlot17;
        resolvedEntityAlt = context;
        workItemSlot12 = target;
        if (workItemSlot14 == 1) {
            Memory.writeInt32(zombie, 184, (resolvedEntityAlt));
            Memory.writeInt32(zombie, 188, (workItemSlot12));
            if (audioMgr != 0) {
                Memory.writeFloat32(entityWeakRefAlt, (((workItemSlot12) << 6) + 232));
                Memory.writeFloat32(localData, ((((resolvedEntityAlt) * 76) + 222) + -10.0));
                computedMetricTenth = zombie.positionZ;
                zombie.updateModule(entityWeakRefAlt, ((((resolvedEntityAlt) * 76) + 222) + -10.0), (((workItemSlot12) << 6) + 232), (((resolvedEntityAlt) * 76) + 222));
            }
        }
        PropsResolver.getPlantFramework(zombie);
        Memory.writeInt32(zombie, 300, (audioMgrNext));
        Memory.writeInt32(zombie, 304, (audioMgrAlt));
        audioMgrAlt = Memory.readInt64(IntroCinema.staticDescriptorPrimary);
        if (audioMgrAlt == 0) {
            Memory.allocate(144);
            Engine.executeHelperVariant685();
            audioMgrAlt = Memory.readInt64(workItemSlot12, 1912);
        }
        resolvedEntityAlt = WeakRef.resolve(options);
        let queryResultSlot12 = PlantChilibean.processChilibeanStepVariant26(audioMgrAlt, (resolvedEntityAlt + 8));
        let workItemSlot18 = ((queryResultSlot12 - 1) > (audioMgrNext)) ? (audioMgrNext) : (queryResultSlot12 - 1);
        Memory.writeInt32(zombie, 300, (((audioMgrNext) > 0) ? workItemSlot18 : 0));
        audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        resolvedEntityAlt = zombie.hasCustomAnimRig;
        if (audioMgrNext == 0) {
            Memory.allocate(144);
            Engine.executeHelperVariant685();
            audioMgrNext = Memory.readInt64(workItemSlot12, 1912);
        }
        audioMgrAlt = WeakRef.resolve(options);
        let queryResultSlot13 = PlantChilibean.processChilibeanStepVariant25(audioMgrNext, (resolvedEntityNext + 8));
        let workItemSlot19 = ((resolvedEntityAlt) > 0) ? (((resolvedEntityAlt) < queryResultSlot13) ? (resolvedEntityAlt) : queryResultSlot13) : 0;
        Memory.writeInt32(zombie, 304, workItemSlot19);
        PropsResolver.getPlantLevelPropertySheetsSubsystem(zombie);
        PlantChilibean.processChilibeanStepVariant20(zombie);
        PlantChilibean.processChilibeanStepVariant21(zombie, 0);
        PlantChilibean.processTieredExplosions(zombie);
        let queryResultSlot14 = engine.messageRouter.destroyAndFree(IntroCinema.staticDescriptorSecondary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        audioMgr = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        resolvedEntityNext = engine.messageRouter;
        audioMgrNext = Memory.readInt64(queryResultSlot14);
        audioMgrAlt = Memory.readInt64(queryResultSlot14, 8);
        if (audioMgrNext != audioMgrAlt) {
            do {
                audioMgrNext.registerOrSerializeFields(zombie);
                audioMgrNext = audioMgrNext + 48;
            } while (audioMgrAlt != audioMgrNext);
            audioMgr = Memory.readInt32(resolvedEntityNext, 80);
        }
        Memory.writeInt32(resolvedEntityNext, 80, ((audioMgr) - 1));
        if (((audioMgr) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntityNext);
        }
        (Memory.readInt64(zombie, 128)).handleVirtualGameObjectStep();
        let computedMetricSlot11 = (Memory.readInt64(zombie, 128)).playUiMagicShowStartSound(Memory.readInt32(zombie, 300), zombie.hasCustomAnimRig, Memory.readInt32(zombie, 308));
        let workItemSlot20 = (Memory.readFloat32(zombie, 168) > computedMetricSlot11) ? (Memory.readFloat32(zombie, 168)) : computedMetricSlot11;
        Memory.writeFloat32(zombie, 164, workItemSlot20);
        PlantChilibean.processChilibeanStepVariant22(zombie, 1, workItemSlot20, computedMetricSlot11);
        Engine.executeHelperVariant468(entityWeakRefAlt, entityWeakRefAux);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefAux);
        let rtClass = EffectAnimRig_PlantFoodShine.getStaticClass();
        let queryResultSlot15 = Engine.executeHelperVariant289(resolvedEntityNext, rtClass);
        WeakRef.clear(entityWeakRefAux);
        resolvedEntityNext = queryResultSlot15;
        WeakRef.initEmpty(entityWeakRefExtra);
        WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntityNext + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRefExtra);
        WeakRef.assign((zombie + 288), entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefExtra);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        Engine.executeHelperVariant323(audioMgr, zombie);
        Plant.getAnimRig(zombie);
        PlantChilibean.processChilibeanStep();
        let queryResultSlot16 = Engine.executeHelperVariant86(zombie);
        resolvedEntityNext = queryResultSlot16;
        audioMgrNext = resolvedEntityAlt.speedModifier;
        if (audioMgrNext == 0) audioMgrNext = AudioSystem.getManager();
        Engine.executeHelperVariant725("Plant_Level_0%i", ((resolvedEntityNext) + 1), entityWeakRefAlt);
        Plant.getAnimRig(zombie);
        let queryResultSlot17 = PlantBrambleBush.processBrambleBushStep();
        Engine.executeHelperVariant324(audioMgrNext, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), queryResultSlot17);
        resolvedEntityNext = (resolvedEntityNext) + 1;
        audioMgrAlt = resolvedEntityAlt.speedModifier;
        if (audioMgrAlt == 0) audioMgrAlt = AudioSystem.getManager();
        Engine.executeHelperVariant725("Plant_Level_0%i", (resolvedEntityNext), entityWeakRefAlt);
        Engine.executeHelperVariant324(audioMgrAlt, "Plant_Level", (((entityWeakRefAlt & 1) == 0) ? (entityWeakRefAlt | 1) : localDataNext), zombie);
        let board = Board.getCurrent();
        let rtClassNext = LastStandMinigameModule.getStaticClass();
        let queryResultSlot18 = Engine.executeHelperVariant334(Memory.readInt64(board, 992), rtClassNext);
        if (queryResultSlot18 != 0) {
            queryResult = PlantChilibean.processChilibeanStepSixth();
            if ((queryResult & 1) == 0) {
                if (((workItemSlot11) & 1) != 0) {
                    (Memory.readInt64(zombie, 128)).canStealResource(1);
                }
                queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                return queryResultNext;
            }
        }
        resolvedEntityNext = Memory.readInt64(IntroCinema.staticDescriptorTertiary);
        if (resolvedEntityNext == 0) {
            Memory.allocate(72);
            Engine.executeHelperVariant482();
            resolvedEntityNext = Memory.readInt64(audioMgrNext, 80);
        }
        let queryResultSlot19 = Engine.executeHelperVariant513();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, resolvedEntity);
        let queryResultSlot20 = Engine.executeHelperVariant514(queryResultSlot19, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        audioMgrNext = queryResultSlot20;
        shouldJumpStep22 = false;
        stepGuardSecond: {
            shouldJumpStep14 = false;
            if ((timeMgr) != 0) {
                audioMgrAlt = WeakRef.resolve(resolvedEntity);
                queryResultAlt = PlantChilibean.processChilibeanStepVariant15(audioMgrAlt);
                if ((queryResultAlt & 1) != 0) {
                    shouldJumpStep14 = true;
                }
            }
            enterBranchStep16 = Boolean(shouldJumpStep14);
            if (!enterBranchStep16) {
                shouldJumpEighth = false;
                shouldJumpStep11 = false;
            }
            enterBranchStep17 = false;
            shouldJumpStep21 = false;
            while (true) {
                shouldJumpStep20 = false;
                if (enterBranchStep17 || (enterBranchStep16 || ((resolvedEntityNext.velocityZ) != 0))) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    shouldJumpStep19 = false;
                    if (!enterBranchStep18) {
                        if (enterBranchStep16) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            resolvedEntity = WeakRef.resolve(resolvedEntity);
                            queryResultAux = PlantChilibean.processChilibeanStepVariant15(resolvedEntity);
                            shouldJumpSeventh = false;
                            shouldJumpStep10 = false;
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (enterBranchStep18 || ((queryResultAux & 1) != 0)) {
                            enterBranchStep17 = false;
                            PlantChilibean.processChilibeanStepVariant18(resolvedEntityNext, (audioMgrNext));
                            queryResultSlot21 = PlantChilibean.processChilibeanStepVariant18(resolvedEntityNext, (audioMgrNext));
                            resolvedEntity = queryResultSlot21;
                            if ((timeMgr) == 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                workItem = timeMgr;
                                timeMgr = (timeMgr) == 5;
                                audioMgrAlt = ((workItem) == 4) | ((workItemSlot21 & 4) != 0);
                                shouldJumpSeventh = true;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                    break;
                }
                skipSectionStep12 = Boolean(shouldJumpStep11);
                if (!skipSectionStep12) {
                    skipSectionStep9 = Boolean(shouldJumpEighth);
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        Board.getCurrent();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        queryResultExtra = PlantChilibean.processChilibeanStepVariant11();
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        audioMgrAlt = queryResultExtra;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpSecond = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        shouldJumpFifth = false;
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        stepGuard: {
                            shouldJumpFirst = false;
                            shouldJumpFourth = false;
                            if (audioMgrAlt != 0) {
                                computedMetricTenth = 0;
                                localDataNext = 0;
                                entityWeakRefAlt = 0;
                                result = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if (result == 0) break stepGuard;
                                resolvedEntityAlt = result >> 3;
                                if ((resolvedEntityAlt >> 61) != 0) break stepGuardSecond;
                                allocatedBuffer = Memory.allocate(result);
                                localDataNext = allocatedBuffer + (resolvedEntityAlt << 3);
                                workItemSeventh = audioMgrAlt.prevPositionX;
                                resolvedEntity = allocatedBuffer;
                                audioMgrAlt = audioMgrAlt.velocityX - audioMgrAlt.prevPositionX;
                                if ((audioMgrAlt.velocityX - workItemSeventh) <= 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                Memory.copy(resolvedEntity, workItemSeventh, audioMgrAlt);
                                computedMetricTenth = resolvedEntity + audioMgrAlt;
                                if (audioMgrAlt == 0) {
                                    Memory.release(resolvedEntity);
                                    break stepGuard;
                                }
                                audioMgr = audioMgrAlt >> 3;
                                workItemEighth = ((audioMgrAlt - 8) >> 3) + 1;
                                if (workItemEighth > 8) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    workItemEighth = resolvedEntity;
                                    audioMgrAlt = 0;
                                    shouldJumpFirst = true;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    entityWeakRefAlt = 0;
                                    computedMetricTenth = 0;
                                    localDataNext = 0;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        skipSectionSixth = Boolean(shouldJumpFifth);
                    }
                }
                if (!skipSectionStep12) {
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            skipSectionThird = Boolean(shouldJumpSecond);
                        }
                    }
                }
                shouldJumpStep15 = false;
                repeatStep13: while (true) {
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultFifth = RandomGenerator.getGlobal();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetric = (((Memory.readInt64(queryResultFifth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricNext = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAlt = (((Memory.readInt64(queryResultFifth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricAux = Memory.readInt64(queryResultFifth + (((Memory.readInt64(queryResultFifth, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemNext = (computedMetricNext & 2147483646) | (Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3)) & 18446744071562067968);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3), ((((-(computedMetricNext & 1)) & 2567483615) ^ computedMetricAux) ^ (workItemNext >> 1)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeInt64(queryResultFifth, 4992, ((Memory.readInt64(queryResultFifth, 4992) + 1) - ((computedMetric >> 1) * 624)));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.initEmpty(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.copyAssign(entityWeakRef, (zombie + 312));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultSixth = ObjectIdManager.getInstance();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    ObjectIdManager.lookupHandle(queryResultSixth, entityWeakRef, entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    isMatch = WeakRef.isNull(entityWeakRefAlt);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    timeMgr = queryResultSixth;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    resolvedEntity = Memory.readInt64(queryResultFifth + (Memory.readInt64(queryResultFifth, 4992) << 3));
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    stepGuardThird: {
                                        if ((isMatch & 1) == 0) {
                                            queryResultSeventh = WeakRef.getTableId(entityWeakRefAlt);
                                            queryResultSlot22 = ObjectIdManager.getTable(timeMgr, queryResultSeventh);
                                            result = queryResultSlot22;
                                            if (result != 0) {
                                                queryResultSlot23 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                                timeMgr = queryResultSlot23;
                                                break stepGuardThird;
                                            }
                                        }
                                        timeMgr = 0;
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    workItemAlt = (2636928640 & ((((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity) << 7)) ^ (((resolvedEntity >> 11) & 4294967295) ^ resolvedEntity);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = ((4022730752 & (workItemAlt << 15)) ^ workItemAlt) ^ (((4022730752 & (workItemAlt << 15)) ^ workItemAlt) >> 18);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRefAlt, (computedMetricExtra * 2.3283064e-10), 0.0);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    WeakRef.clear(entityWeakRef);
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((computedMetricExtra * 2.3283064e-10) + 0.0) <= Memory.readFloat32(timeMgr, 444)) {
                                        timeMgr = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                        if (timeMgr != 0) {
                                            queryResultEighth = PlantChilibean.processChilibeanStepVariant12(timeMgr);
                                            if ((queryResultEighth & 1) == 0) {
                                                queryResultNinth = PlantChilibean.processChilibeanStepVariant13(timeMgr);
                                                if ((queryResultNinth & 1) == 0) {
                                                    if ((Memory.readInt32(timeMgr, 224)) == 5) {
                                                        (Memory.readInt64(zombie, 128)).getPlacementPriority();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    if (((workItemSlot11) & 1) != 0) {
                                        (Memory.readInt64(zombie, 128)).canStealResource(1);
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    result = queryResultNext;
                                }
                            }
                        }
                    }
                    if (!skipSectionStep12) {
                        if (!skipSectionStep9) {
                            if (!skipSectionSixth) {
                                if (!skipSectionThird) {
                                    return result;
                                }
                            }
                        }
                    }
                    skipSectionStep12 = false;
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot24 = PlantChilibean.processZenGarden(resolvedEntityNext, (audioMgrNext), 4);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                workItemAux = (((workItemSlot21 & 4) != 0) | queryResultSlot24) | ((resolvedEntityNext.velocityZ) != 0);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                queryResultSlot25 = PlantChilibean.processZenGarden(resolvedEntityNext, (audioMgrNext), 5);
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                timeMgr = queryResultSlot25;
                            }
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!skipSectionSixth) {
                            if (!skipSectionThird) {
                                audioMgrAlt = workItemAux;
                            }
                        }
                    }
                    skipSectionStep9 = false;
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntity = (resolvedEntity) == 5;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            resolvedEntityNext = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (resolvedEntityNext != 0) {
                                queryResultTenth = PlantChilibean.processChilibeanStepVariant12(resolvedEntityNext);
                                if ((queryResultTenth & 1) == 0) {
                                    queryResultSlot11 = PlantChilibean.processChilibeanStepVariant13(resolvedEntityNext);
                                    if ((queryResultSlot11 & 1) == 0) {
                                        timeMgr = (resolvedEntity) | (timeMgr);
                                        if (((audioMgrAlt) & 1) != 0) {
                                            (Memory.readInt64(zombie, 128)).getPlacementPriority();
                                        }
                                        if (((timeMgr) & 1) != 0) {
                                            resolvedEntity = Memory.readInt64(zombie, 432);
                                            if ((Memory.readUint8(Memory.readInt64(zombie, 408))) != 0) {
                                                if (Memory.readFloat32(resolvedEntity, 4) >= Number.MAX_VALUE) {
                                                    if (((workItemSlot11) & 1) != 0) {
                                                        (Memory.readInt64(zombie, 128)).canStealResource(1);
                                                    }
                                                    queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                                    return queryResultNext;
                                                }
                                            }
                                            timeMgr = TimeManager.getInstance();
                                            Memory.writeInt32(resolvedEntity, (BitUtils.toInt32Bits(timeMgr.curTime)));
                                            Memory.writeInt32(resolvedEntity, 4, Number.MAX_VALUE);
                                            Memory.writeUint8(Memory.readInt64(zombie, 480), 1);
                                            Memory.writeUint8(Memory.readInt64(zombie, 408), 1);
                                            Engine.executeHelperVariant578(zombie);
                                            zombie.setupCustomArmor(0);
                                            if (((workItemSlot11) & 1) != 0) {
                                                (Memory.readInt64(zombie, 128)).canStealResource(1);
                                                queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                                return queryResultNext;
                                            }
                                            queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                                            return queryResultNext;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            if (((workItemSlot11) & 1) != 0) {
                                (Memory.readInt64(zombie, 128)).canStealResource(1);
                            }
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            queryResultNext = (Memory.readInt64(zombie, 128)).initializeRtClass();
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            result = queryResultNext;
                        }
                    }
                    if (!skipSectionSixth) {
                        if (!skipSectionThird) {
                            return result;
                        }
                    }
                    skipSectionSixth = false;
                    if (!skipSectionThird) {
                        workItemExtra = workItemEighth;
                    }
                    if (!skipSectionThird) {
                        workItemEighth = resolvedEntity + ((workItemEighth - (((workItemEighth & 7) == 0) ? 8 : (workItemEighth & 7))) << 3);
                    }
                    if (!skipSectionThird) {
                        workItemNinth = resolvedEntity + 32;
                    }
                    if (!skipSectionThird) {
                        workItemTenth = workItemExtra - (((workItemExtra & 7) == 0) ? 8 : (workItemExtra & 7));
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_splat_gpr(audioMgrNext);
                    }
                    if (!skipSectionThird) {
                        computedMetricFifth = 0.0;
                    }
                    if (!skipSectionThird) {
                        computedMetricSixth = 0.0;
                    }
                    if (!skipSectionThird) {
                        do {
                            elapsedDurationNext = simd_cmeq_4s(simd_ld2_vec(workItemNinth, 0), computedMetricSeventh);
                            computedMetricNinth = simd_cmeq_4s(simd_ld2_vec((workItemNinth - 32), 0), computedMetricSeventh);
                            elapsedDurationNext = simd_xtn_4h(elapsedDurationNext);
                            computedMetricNinth = simd_xtn_4h(computedMetricNinth);
                            computedMetricEighth = simd_orr_8b(computedMetricEighth, elapsedDurationNext);
                            elapsedDuration = simd_orr_8b(elapsedDuration, computedMetricNinth);
                            workItemNinth = workItemNinth + 64;
                            workItemTenth = workItemTenth - 8;
                        } while (workItemTenth != 0);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricEighth, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        elapsedDuration = simd_ext_8b(computedMetricSeventh, computedMetricSeventh, 4);
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, elapsedDuration);
                    }
                    if (!skipSectionThird) {
                        workItemFifth = computedMetricSeventh;
                    }
                    if (!skipSectionThird) {
                        computedMetricSeventh = simd_orr_8b(computedMetricSeventh, simd_splat(simd_lane_elem(computedMetricSeventh, 6)));
                    }
                    if (!skipSectionThird) {
                        audioMgrAlt = simd_lane_u16(computedMetricSeventh, 0);
                    }
                    skipSectionThird = false;
                    audioMgr = resolvedEntity + (audioMgr << 3);
                    do {
                        workItemSixth = workItemEighth;
                        workItemEighth = workItemEighth + 8;
                        audioMgrAlt = (audioMgrAlt) | ((Memory.readInt32(workItemSixth)) == (audioMgrNext));
                    } while (audioMgr != workItemEighth);
                    Memory.release(resolvedEntity);
                    if (((audioMgrAlt) & 1) != 0) {
                        shouldJumpStep15 = true;
                        break;
                    }
                    continue repeatStep13;
                    break;
                }
                if (shouldJumpStep15) {
                    enterBranchStep17 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep21) {
                shouldJumpStep22 = true;
            }
        }
        RuntimeError.throwLengthError(entityWeakRefAlt);
    }

    static processChilibeanStepVariant24(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 312);
        resolvedEntity = (Memory.readUint8(resolvedEntity, 440)) == 0;
        return resolvedEntity;
    }

    static processMarigoldStepSecondary(zombie, target, context, duration) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        Engine.executeHelperVariant664(zombie, entityWeakRef, context, duration);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return zombie;
    }

}
