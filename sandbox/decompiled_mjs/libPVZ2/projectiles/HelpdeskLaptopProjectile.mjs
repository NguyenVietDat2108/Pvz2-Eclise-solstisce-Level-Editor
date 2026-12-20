/**
 * HelpdeskLaptopProjectile extends Projectile
 * Hierarchy: HelpdeskLaptopProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class HelpdeskLaptopProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!HelpdeskLaptopProjectile._cachedRtClass) {
            HelpdeskLaptopProjectile._cachedRtClass = RtClass.create("HelpdeskLaptopProjectile", Projectile.getStaticClass());
            HelpdeskLaptopProjectile.registerReflection();
        }
        return HelpdeskLaptopProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    applySplashDamage() {
        let rtClass = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        super.applySplashDamage();
        Engine.executeHelperVariant277(this.positionX, this.positionY, localData);
        localDataAlt = 0;
        Memory.fill((localDataAlt + 16), 0, 108, localDataAlt);
        this.populateDamagePayload(localDataAlt);
        localDataSixth = 0;
        Engine.executeHelperVariant191(localDataSixth, 32, localData, localDataNext);
        workItemNext = this;
        if (workItemNext != workItemAux) {
            do {
                rtClass = PlantGroup.getStaticClass();
                isMatch = (Memory.readInt64(workItemNext)).isInstanceOf(rtClass);
                (((isMatch & 1) != 0) ? Memory.readInt64(workItemNext) : 0).onImpactTarget(localDataAlt);
                workItemNext = workItemNext + 8;
            } while (workItemAux != workItemNext);
        }
        if (workItemNext != 0) {
            Memory.release(workItemNext);
        }
        if (workItemNext != 0) {
            workItem = localDataEighth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = localDataSeventh;
            } else {
                result = workItemNext;
            }
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        return 1;
    }

}
