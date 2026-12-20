/**
 * ZombieZCorpGargantuar extends ZombieGargantuar
 * Hierarchy: ZombieZCorpGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZCorpGargantuar extends ZombieGargantuar {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieZCorpGargantuar._cachedRtClass) {
            ZombieZCorpGargantuar._cachedRtClass = RtClass.create("ZombieZCorpGargantuar", ZombieGargantuar.getStaticClass());
            ZombieZCorpGargantuar.registerReflection();
        }
        return ZombieZCorpGargantuar._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("HOCK"));
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeUint16(allocatedBuffer, 32, 18515);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_BIGHEAD_ASH";
    }

    static getStaticClass() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", GridItemAnimation.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZCorpGargantuar", 1104);
        }
    }

}
