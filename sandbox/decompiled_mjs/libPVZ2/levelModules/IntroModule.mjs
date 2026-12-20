/**
 * IntroModule extends LevelModule
 * Hierarchy: IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class IntroModule extends LevelModule {
    constructor() {
        super();
        this.isStateFlagActive = false;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!IntroModule._cachedRtClass) {
            IntroModule._cachedRtClass = RtClass.create("IntroModule", LevelModule.getStaticClass());
            IntroModule.registerReflection();
        }
        return IntroModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResult = Engine.executeHelperVariant481();
        Memory.writeUint8(queryResult, 112, 1);
        return queryResult;
    }

    blocksWaveProgression() {
        return 1;
    }

    onFlagWaveTriggered(target, context, options) {
        let rtClassAlt = 0, queryResultAlt = 0, workItemAlt = 0, computedMetricAlt = 0;
        let workItem = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0;
        this.isStateFlagActiveSecondary = Memory.readBlock128(options + 20);
        this.isStateFlagActive = Memory.readBlock128(options + 8);
        this.cachedHandle = options.gridCol;
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, this.thisPtr);
        WeakRef.copy(entityWeakRefSixth, entityWeakRefFifth);
        let rtClass = IntroModule.getStaticClass();
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        WeakRef.copy(entityWeakRefSeventh, entityWeakRefSixth);
        IntroModule.processBananaTutorialModuleStep(queryResult, entityWeakRefSeventh, "onShowReady");
        WeakRef.clear(entityWeakRefSeventh);
        IntroModule.processMarigoldStepSecondary(target, queryResult, entityWeakRefSeventh, Memory.readFloat32(context));
        workItem = this.thisPtr;
        workItemNext = workItemAlt;
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefFifth);
        Memory.writeFloat32(context, (Memory.readFloat32(context) + 0.5));
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, workItem);
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        computedMetricAlt = "onShowSet";
        let rtClassNext = IntroModule.getStaticClass();
        let queryResultNext = Board.createBoardEffect(rtClassNext, 65, 1);
        WeakRef.copy(entityWeakRefSeventh, entityWeakRefExtra);
        IntroModule.processBananaTutorialModuleStep(queryResultNext, entityWeakRefSeventh, computedMetricAlt);
        WeakRef.clear(entityWeakRefSeventh);
        IntroModule.processMarigoldStepSecondary(target, queryResultNext, entityWeakRefSeventh, Memory.readFloat32(context));
        computedMetricNext = 0.5;
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        computedMetric = Memory.readFloat32(context);
        if (((workItemNext) & 1) == 0) {
            Memory.writeFloat32(context, (computedMetric + computedMetricNext));
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItem);
            WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
            computedMetricAlt = "onShowPlant";
            rtClassAlt = IntroModule.getStaticClass();
            queryResultAlt = Board.createBoardEffect(rtClassAlt, 65, 1);
            WeakRef.copy(entityWeakRefSeventh, entityWeakRefAlt);
            IntroModule.processBananaTutorialModuleStep(queryResultAlt, entityWeakRefSeventh, computedMetricAlt);
            WeakRef.clear(entityWeakRefSeventh);
            IntroModule.processMarigoldStepSecondary(target, queryResultAlt, entityWeakRefSeventh, Memory.readFloat32(context));
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            Memory.writeFloat32(context, (Memory.readFloat32(context) + 0.32));
            computedMetric = Memory.readFloat32(context) + 0.32;
        }
        Memory.writeFloat32(context, (computedMetric + computedMetricNext));
        WeakRef.initEmpty(entityWeakRefEighth);
        WeakRef.copyAssign(entityWeakRefEighth, workItem);
        WeakRef.copy(entityWeakRef, entityWeakRefEighth);
        computedMetricAlt = "onFinishReadySetPlant";
        let rtClassAux = IntroModule.getStaticClass();
        let queryResultAux = Board.createBoardEffect(rtClassAux, 65, 1);
        WeakRef.copy(entityWeakRefSeventh, entityWeakRef);
        IntroModule.processBananaTutorialModuleStep(queryResultAux, entityWeakRefSeventh, computedMetricAlt);
        WeakRef.clear(entityWeakRefSeventh);
        IntroModule.processMarigoldStepSecondary(target, queryResultAux, entityWeakRefSeventh, Memory.readFloat32(context));
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRefEighth);
        return queryResultExtra;
    }

    onLevelCompleted() {
        let allocatedBuffer = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, audioMgr = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant19(computedMetric, "[", 20);
        if (Memory.readInt64(IntroModule.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(64);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
            Memory.writeInt64((allocatedBuffer + 40), 0);
            Memory.writeInt64(workItem, 208, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, 48, 0);
            Memory.writeInt32(allocatedBuffer, 56, 1);
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
            Memory.writeUint8(allocatedBuffer, 60, 0);
        }
        let board = Board.getCurrent();
        Engine.executeHelperVariant357(board, computedMetric, 26, 0);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let queryResult = AudioSystem.playEvent(audioMgr, "Play_UI_Game_Wave_Plant", 0);
        result = queryResult;
        if ((localData & 1) != 0) {
            queryResultNext = Memory.release(localDataNext);
            result = queryResultNext;
        }
        return result;
    }

    static processBananaTutorialModuleStep(zombie, context) {
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0;
        WeakRef.copy(entityWeakRefNext);
        Engine.executeHelperVariant115(entityWeakRef, entityWeakRefNext, context);
        WeakRef.assign((zombie + 56), entityWeakRef);
        workItem = zombie + 64;
        workItemNext = entityWeakRef;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
            Memory.writeUint16(zombie, 0);
        } else {
            Memory.writeUint8(Memory.readInt64(zombie, 80), 0);
            Memory.writeInt64(zombie, 72, 0);
        }
        Engine.executeHelperVariant46(zombie, 0);
        Memory.writeInt64(zombie, 16, Memory.readInt64((workItemNext + 8) + 16));
        Memory.writeBlock128(zombie, Memory.readBlock128(workItemNext + 8));
        Memory.writeInt64((workItemNext + 8) + 8, 0);
        Memory.writeInt64((workItemNext + 8) + 16, 0);
        Memory.writeInt64((workItemNext + 8), 0);
        Memory.writeBlock128(zombie + 108, Memory.readBlock128(localDataNext));
        Memory.writeBlock128(zombie + 96, Memory.readBlock128(localData));
        Memory.writeInt64(zombie, 128, localDataAlt);
        Memory.writeUint8(zombie, 136, localDataAux);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return zombie;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(IntroModule.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(IntroModule.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(IntroModule.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3328, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("AnimationController", rtClassAlt, AnimationController.createInstance);
                AnimationController.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3328);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "TimeEvent", workItem, TimeEvent.createInstance);
            IntroModule.registerReflection();
            result = Memory.readInt64(IntroModule.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TimeEvent", 144);
        }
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

    static processMarigoldStepTertiary(zombie, target) {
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

}
