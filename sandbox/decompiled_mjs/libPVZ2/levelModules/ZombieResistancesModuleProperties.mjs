/**
 * ZombieResistancesModuleProperties extends LevelModuleProperties
 * Hierarchy: ZombieResistancesModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieResistancesModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.FamilyResistances = {};
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombieResistancesModuleProperties._cachedRtClass) {
            ZombieResistancesModuleProperties._cachedRtClass = RtClass.create("ZombieResistancesModuleProperties", LevelModuleProperties.getStaticClass());
            ZombieResistancesModuleProperties.registerReflection();
        }
        return ZombieResistancesModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieResistancesModuleProperties.ClassDescriptor;
        ZombieResistancesModuleProperties.processResistancesModulePropertiesStep(this.FamilyResistances, this.cachedHandle);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieResistancesModuleProperties.ClassDescriptor;
        ZombieResistancesModuleProperties.processResistancesModulePropertiesStep(this.FamilyResistances, this.cachedHandle);
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!ZombieResistancesModule._cachedRtClass) {
            ZombieResistancesModule._cachedRtClass = RtClass.create("ZombieResistancesModule", LevelModuleProperties.getStaticClass());
            ZombieResistancesModule.registerReflection();
        }
        return ZombieResistancesModule._cachedRtClass;
    }

    static processResistancesModulePropertiesStep(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItemNext = zombie;
        if (target != 0) {
            ZombieResistancesModuleProperties.processResistancesModulePropertiesStep(zombie, Memory.readInt64(target));
            ZombieResistancesModuleProperties.processResistancesModulePropertiesStep(zombie, Memory.readInt64(target, 8));
            workItemNext = target.velocityX;
            if (workItemNext == 0) {
                if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
                }
                return Memory.release(target);
            }
            workItem = target.velocityZ;
            if (workItem == workItemNext) {
                result = workItemNext;
                Memory.writeInt64(target, 64, workItemNext);
                Memory.release(result);
                if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
                }
                return Memory.release(target);
            }
            workItemAlt = workItem;
            do {
                workItemAlt = workItemAlt - 32;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 16));
                }
                workItem = workItemAlt;
            } while (workItemNext != workItem);
            result = target.velocityX;
            Memory.writeInt64(target, 64, workItemNext);
            Memory.release(result);
            if (((target.positionZ) & 1) != 0) {
            Memory.release(target.prevPositionX);
            }
            return Memory.release(target);
        }
        return result;
        if (((target.positionZ) & 1) != 0) {
            Memory.release(target.prevPositionX);
        }
        return Memory.release(target);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 152);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieResistancesModule", 24);
        }
    }

}
