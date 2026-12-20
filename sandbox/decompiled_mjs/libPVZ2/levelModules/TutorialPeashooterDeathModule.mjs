/**
 * TutorialPeashooterDeathModule extends LevelModule
 * Hierarchy: TutorialPeashooterDeathModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class TutorialPeashooterDeathModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!TutorialPeashooterDeathModule._cachedRtClass) {
            TutorialPeashooterDeathModule._cachedRtClass = RtClass.create("TutorialPeashooterDeathModule", LevelModule.getStaticClass());
            TutorialPeashooterDeathModule.registerReflection();
        }
        return TutorialPeashooterDeathModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant212(this);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 12;
        let queryResultNext = Engine.executeHelperVariant549(queryResult, localDataAlt);
        result = queryResultNext;
        workItem = queryResultNext;
        if ((localDataAlt & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        if (((workItem) & 1) == 0) {
            localDataAlt = Sexy_Delegate1_Plant.ClassDescriptor;
            Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, TutorialPeashooterDeathModule.staticDescriptorPrimary));
            queryResultAux = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot95, localDataAlt);
            result = queryResultAux;
        }
        return result;
    }

    static processTreasureYetiStepSecondary(zombie) {
        return Memory.readUint16(zombie, 286);
    }

}
