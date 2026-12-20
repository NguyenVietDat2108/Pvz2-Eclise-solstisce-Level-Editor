/**
 * ZombieEighties8BitBasic extends ZombieEightiesBasic
 * Hierarchy: ZombieEighties8BitBasic -> ZombieEightiesBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieEighties8BitBasic extends ZombieEightiesBasic {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieEighties8BitBasic._cachedRtClass) {
            ZombieEighties8BitBasic._cachedRtClass = RtClass.create("ZombieEighties8BitBasic", ZombieEightiesBasic.getStaticClass());
            ZombieEighties8BitBasic.registerReflection();
        }
        return ZombieEighties8BitBasic._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playChompSound() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = BoardEntity.playSound(this, "Play_Zomb_Eighties_8Bit_Chomp", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieEighties8BitBasic.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieEighties8BitBasic.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieEighties8BitBasic.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3512, rtClassNext);
                rtClassAlt = Zombie.getStaticClass();
                rtClassNext.initializeRtClass("ZombieBasic", rtClassAlt, ZombieBasic.createInstance);
                ZombieBasic.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3512);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieEightiesBasic", workItem, ZombieEightiesBasic.createInstance);
            ZombieEighties8BitBasic.registerReflectionVariant2();
            result = Memory.readInt64(ZombieEighties8BitBasic.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEighties8BitBasic", 1104);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieEightiesBasic", 1104);
        }
    }

}
