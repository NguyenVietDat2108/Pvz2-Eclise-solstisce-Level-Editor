/**
 * ZombiePet extends Zombie
 * Hierarchy: ZombiePet -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombiePet extends Zombie {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombiePet._cachedRtClass) {
            ZombiePet._cachedRtClass = RtClass.create("ZombiePet", Zombie.getStaticClass());
            ZombiePet.registerReflection();
        }
        return ZombiePet._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePet", 1096);
        }
    }

}
