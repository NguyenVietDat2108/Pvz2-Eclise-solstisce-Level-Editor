/**
 * PlantfoodPurchaseTutorialIntro extends StandardLevelIntro
 * Hierarchy: PlantfoodPurchaseTutorialIntro -> StandardLevelIntro -> IntroModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class PlantfoodPurchaseTutorialIntro extends StandardLevelIntro {
    constructor() {
        super();
        this.animationMgr = null;
        this.bouncingArrows = [];
        this.cachedHandle = null;
        this.isStateFlagActive = false;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantfoodPurchaseTutorialIntro._cachedRtClass) {
            PlantfoodPurchaseTutorialIntro._cachedRtClass = RtClass.create("PlantfoodPurchaseTutorialIntro", StandardLevelIntro.getStaticClass());
            PlantfoodPurchaseTutorialIntro.registerReflection();
        }
        return PlantfoodPurchaseTutorialIntro._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantfoodPurchaseTutorialIntro.ClassDescriptor;
        WeakRef.clear(this.cachedHandleTertiary);
        workItem = this.bouncingArrows;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.bouncingArrows;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.animationMgr);
                this.classDescriptor = StandardLevelIntro.ClassDescriptor;
                WeakRef.clear(this.bouncingArrowEffect);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantfoodPurchaseTutorialIntro.ClassDescriptor;
        WeakRef.clear(this.cachedHandleTertiary);
        workItem = this.bouncingArrows;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.bouncingArrows;
                this.cachedHandle = workItem;
                Memory.release(result);
                WeakRef.clear(this.animationMgr);
                this.classDescriptor = StandardLevelIntro.ClassDescriptor;
                WeakRef.clear(this.bouncingArrowEffect);
                this.classDescriptor = LevelModule.ClassDescriptor;
                WeakRef.clear(this.propertySheetPtr);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        WeakRef.clear(this.animationMgr);
        this.classDescriptor = StandardLevelIntro.ClassDescriptor;
        WeakRef.clear(this.bouncingArrowEffect);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, computedMetricAlt = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        let queryResult = PlantfoodPurchaseTutorialIntro.processfoodPurchaseTutorialIntroStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        if ((queryResult & 1) != 0) {
            queryResultNext = super.handleVirtualGameObjectStep();
            result = queryResultNext;
        } else {
            queryResultAlt = Engine.executeHelperVariant481(this);
            Memory.writeUint8(queryResultAlt, 112, 1);
            queryResultAux = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, PlantfoodPurchaseTutorialIntro.staticDescriptorPrimary));
            computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
            result = queryResultAux;
            workItem = Memory.readInt64(queryResultAux, 200);
            computedMetric = Sexy_Delegate0.ClassDescriptor;
            computedMetricNext = Sexy_Delegate0.ClassDescriptor;
            workItemNext = PlantfoodPurchaseTutorialIntro.staticDescriptorSecondary;
            if (Memory.readInt64(result, 200) != Memory.readInt64(result, 208)) {
                Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
                Memory.writeInt64(workItem, computedMetric);
                Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
                Memory.writeInt64(workItem, 40, localDataSeventh);
                Memory.writeInt64(result, 200, (Memory.readInt64(result, 200) + 48));
            } else {
                Engine.executeHelperVariant45((result + 192), computedMetricAlt);
            }
            queryResultExtra = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, PlantfoodPurchaseTutorialIntro.staticDescriptorTertiary));
            localDataAux = computedMetricNext + 16;
            result = queryResultExtra;
            workItem = computedMetricNext + 16;
            computedMetric = Memory.readInt64(queryResultExtra, 456);
            if (Memory.readInt64(result, 456) != Memory.readInt64(result, 464)) {
                Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataAux + 8) + 12));
                Memory.writeInt64(computedMetric, workItem);
                Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataAux + 8));
                Memory.writeInt64(computedMetric, 40, localDataFifth);
                Memory.writeInt64(result, 456, (Memory.readInt64(result, 456) + 48));
            } else {
                Engine.executeHelperVariant45((result + 448), localDataAux);
            }
            queryResultFifth = Engine.executeHelperVariant481(this);
            Memory.writeBlock128(localDataNext, simd_insert_u64(0.0, 0, PlantfoodPurchaseTutorialIntro.staticDescriptorFourth));
            localData = computedMetricNext + 16;
            result = queryResultFifth;
            workItem = computedMetricNext + 16;
            computedMetric = Memory.readInt64(queryResultFifth, 488);
            if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
                Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
                Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localData + 8) + 12));
                Memory.writeInt64(computedMetric, workItem);
                Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localData + 8));
                Memory.writeInt64(computedMetric, 40, localDataAlt);
                Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
            } else {
                Engine.executeHelperVariant45((result + 480), localData);
            }
            localDataNinth = this;
            localDataTenth = 1;
            Memory.writeBlock128(localDataEighth + 8, simd_insert_u64(0.0, 0, PlantfoodPurchaseTutorialIntro.staticDescriptorFifth));
            localDataEighth = Sexy_Delegate1_int.ClassDescriptor;
            localDataSlot11 = PlantfoodPurchaseTutorialIntro.staticDescriptorEntry6;
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot119, localDataEighth);
            localDataNinth = this;
            localDataTenth = 1;
            Memory.writeBlock128(localDataEighth + 8, simd_insert_u64(0.0, 0, PlantfoodPurchaseTutorialIntro.staticDescriptorEntry7));
            localDataEighth = Sexy_Delegate1_int.ClassDescriptor;
            localDataSlot11 = PlantfoodPurchaseTutorialIntro.staticDescriptorEntry6;
            MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot157, localDataEighth);
            localDataNinth = this;
            localDataTenth = 1;
            Memory.writeBlock128(localDataEighth + 8, simd_insert_u64(0.0, 0, PlantfoodPurchaseTutorialIntro.staticDescriptorEntry8));
            localDataEighth = computedMetricNext + 16;
            localDataSlot11 = workItemNext;
            queryResultSixth = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot158, localDataEighth);
            result = queryResultSixth;
        }
        return result;
    }

    drawModuleForeground() {
        let rtClass = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        super.drawModuleForeground();
        this.isStateFlagActive = 0;
        this.cachedHandleSecondary = 9187343235540844544;
        let queryResult = PlantfoodPurchaseTutorialIntro.processfoodPurchaseTutorialIntroStep(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        result = queryResult;
        if ((result & 1) == 0) {
            this.isStateFlagActive = 1;
            rtClass = PlantfoodPurchaseTutorialIntro.getStaticClass();
            queryResultNext = Board.createBoardEffect(rtClass, 65, 1);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
            WeakRef.copy(entityWeakRef, entityWeakRefNext);
            WeakRef.assign(this.animationMgr, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processfoodPurchaseTutorialIntroStep(zombie) {
        return zombie.conditionTracker;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantfoodPurchaseTutorialIntro", 152);
        }
    }

    static getStaticClass() {
        if (!AnimationMgr._cachedRtClass) {
            AnimationMgr._cachedRtClass = RtClass.create("AnimationMgr", StandardLevelIntro.getStaticClass());
            AnimationMgr.registerReflection();
        }
        return AnimationMgr._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AnimationMgr", 72);
        }
    }

}
