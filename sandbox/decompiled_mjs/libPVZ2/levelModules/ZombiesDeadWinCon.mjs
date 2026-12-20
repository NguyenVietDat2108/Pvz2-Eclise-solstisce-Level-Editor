/**
 * ZombiesDeadWinCon extends LevelModule
 * Hierarchy: ZombiesDeadWinCon -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ZombiesDeadWinCon extends LevelModule {
    constructor() {
        super();
        this.invulnZombieTargetTime = 3.4028235e+38;
        this.invulnZombieFound = false;
    }

    getRtClass() {
        if (!ZombiesDeadWinCon._cachedRtClass) {
            ZombiesDeadWinCon._cachedRtClass = RtClass.create("ZombiesDeadWinCon", LevelModule.getStaticClass());
            ZombiesDeadWinCon.registerReflection();
        }
        return ZombiesDeadWinCon._cachedRtClass;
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
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, computedMetric = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, ZombiesDeadWinCon.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate0wRet_bool.ClassDescriptor;
        localDataAux = ZombiesDeadWinCon.staticDescriptorSecondary;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 584);
        workItemNext = Sexy_Delegate0wRet_bool.ClassDescriptor;
        if (Memory.readInt64(result, 584) != Memory.readInt64(result, 592)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataNext + 8) + 12));
            Memory.writeInt64(workItem, workItemNext);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataNext + 8));
            Memory.writeInt64(workItem, 40, localDataAux);
            Memory.writeInt64(result, 584, (Memory.readInt64(result, 584) + 48));
        } else {
            Engine.executeHelperVariant63((result + 576), localDataNext);
        }
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombiesDeadWinCon.staticDescriptorTertiary));
        let queryResultNext = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot16, computedMetric);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiesDeadWinCon", 32);
        }
    }

}
