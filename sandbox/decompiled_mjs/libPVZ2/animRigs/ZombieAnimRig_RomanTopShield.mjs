/**
 * ZombieAnimRig_RomanTopShield extends ZombieAnimRig_Camel
 * Hierarchy: ZombieAnimRig_RomanTopShield -> ZombieAnimRig_Camel -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_RomanTopShield extends ZombieAnimRig_Camel {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_RomanTopShield._cachedRtClass) {
            ZombieAnimRig_RomanTopShield._cachedRtClass = RtClass.create("ZombieAnimRig_RomanTopShield", ZombieAnimRig_Camel.getStaticClass());
            ZombieAnimRig_RomanTopShield.registerReflection();
        }
        return ZombieAnimRig_RomanTopShield._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    spawnHeadDropParticle() {
        let computedMetric = 0;
        let typeDirectory = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        typeDirectory = Memory.readInt64(ZombieAnimRig_RomanTopShield.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        localData = 0;
        localDataNext = 0;
        localData = 10;
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItem + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        let queryResultNext = ZombieAnimRig_RomanTopShield.processCamelStepTertiary(typeDirectory);
        WeakRef.clear(entityWeakRef);
        typeDirectory = queryResultNext;
        let queryResultAlt = ZombieAnimRig_RomanTopShield.processParticlesSecondary(typeDirectory);
        return queryResultAlt;
    }

    getHeadParticleLayerName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("particle_head" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("particle_head"));
        Memory.writeUint8(outResult, 14, 0);
        return;
    }

    getArmParticleLayerName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 24);
        Memory.writeInt32(outResult, 9, StringUtils.packAscii("_arm"));
        Memory.writeInt64(outResult, 1, Memory.readInt64("particle_arm"));
        Memory.writeUint8(outResult, 13, 0);
        return;
    }

    getHeadDropHideLayers() {
        return ["zombie_roman_skull", "zombie_roman_jaw", "zombie_pupil"];
    }

    getArmDropHideLayers() {
        return ["zombie_roman_arm_outer_lower", "zombie_roman_hand_outer", "zombie_roman_hand_outer_01"];
    }

    getArmDropShowLayers() {
        return ["zombie_arm_outer_upper_bone"];
    }

    static processAnimRigStep(zombie, target, context, duration) {
        let rtClass = ZombieAnimRig_RomanTopShield.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 66, 1);
        ZombieAnimRig_RomanTopShield.processAnimRigStepFourth(queryResult, zombie, zombie, target, context, duration);
        return queryResult;
    }

    static getStaticClass() {
        if (!ZombieParticle._cachedRtClass) {
            ZombieParticle._cachedRtClass = RtClass.create("ZombieParticle", ZombieAnimRig_Camel.getStaticClass());
            ZombieParticle.registerReflection();
        }
        return ZombieParticle._cachedRtClass;
    }

    static processAnimRigStepFourth(zombie, target, context, options, duration) {
        let workItemNinth = 0, queryResult = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemEighth = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeFloat32(zombie, 148, duration);
        workItem = workItemEighth;
        workItemAux = zombie + 224;
        resolvedEntity = options;
        workItemExtra = context;
        if (workItemAux != workItem) {
            workItemNinth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(workItemAux, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNinth);
        }
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (context + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        WeakRef.assign((zombie + 128), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt64(zombie, 212, 0);
        Memory.writeInt64(zombie, 204, 0);
        workItemNext = Memory.readInt64(options);
        workItemExtra = zombie + 128;
        if (Memory.readInt64(options, 8) != workItemNext) {
            workItemFifth = 0;
            workItemSixth = 0;
            workItemSeventh = 12297829382473034411;
            do {
                localData = 0;
                localDataAlt = 0;
                queryResult = PlantGraveBuster.processGraveBusterStepFifth(target, (workItemNext + workItemFifth), entityWeakRefNext);
                if (queryResult != 0) {
                    workItemNext = localData;
                    workItemAlt = Memory.readInt32(zombie, 212);
                    if (workItemAlt != 0) {
                        workItemTenth = ((workItemNext) < (Memory.readInt32(zombie, 204))) ? (workItemNext) : (Memory.readInt32(zombie, 204));
                        workItemSlot11 = (((workItemAlt) + (Memory.readInt32(zombie, 204))) < (localDataAlt + (workItemNext))) ? (localDataAlt + (workItemNext)) : ((workItemAlt) + (Memory.readInt32(zombie, 204)));
                        workItemSlot12 = (localDataNext < (Memory.readInt32(zombie, 208))) ? localDataNext : (Memory.readInt32(zombie, 208));
                        workItemSlot13 = (((Memory.readInt32(zombie, 216)) + (Memory.readInt32(zombie, 208))) < (localDataAux + localDataNext)) ? (localDataAux + localDataNext) : ((Memory.readInt32(zombie, 216)) + (Memory.readInt32(zombie, 208)));
                        Memory.writeInt32(zombie, 204, workItemTenth);
                        Memory.writeInt32(zombie, 208, workItemSlot12);
                        Memory.writeInt32(zombie, 212, (workItemSlot11 - workItemTenth));
                        workItemNext = workItemSlot13 - workItemSlot12;
                    } else {
                        Memory.writeInt32(zombie, 204, (workItemNext));
                        Memory.writeInt64(zombie, 208, localDataNext);
                        workItemNext = localDataAux;
                    }
                    Memory.writeInt32(zombie, 216, (workItemNext));
                }
                workItemNext = Memory.readInt64(options);
                workItemFifth = workItemFifth + 24;
                workItemSixth = workItemSixth + 1;
            } while ((((Memory.readInt64(options, 8) - workItemNext) >> 3) * workItemSeventh) > workItemSixth);
        }
        resolvedEntity = WeakRef.resolve(workItemExtra);
        let queryResultNext = PlantGraveBuster.processGraveBusterStepFifth(resolvedEntity, workItemAux, (zombie + 164));
        Memory.writeInt64(zombie, 256, queryResultNext);
        result = queryResultNext;
        if (result != 0) {
            Memory.writeUint8(result, 10, 1);
        }
        return result;
    }

    static processParticlesSecondary(zombie) {
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataNext = 0;
        localDataNext = 18;
        localDataAlt = 0;
        localData = 0;
        localDataAux = 0;
        zombie.playClip("particles", 0, 0, localDataAux);
        result = localDataAux;
        workItem = zombie;
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        let computedMetric = zombie.getHeadDropHideLayers();
        zombie.getHeadParticleLayerName(localDataNext);
        let computedMetricNext = ZombieAnimRig_RomanTopShield.processAnimRigStep(zombie, computedMetric, localDataNext, 0.75);
        return computedMetricNext;
    }

    static processCamelStep(zombie, target) {
        let workItemNext = 0;
        let result = 0, workItem = 0;
        result = zombie + 640;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
        }
        return zombie.updateDamageStageVisuals();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_RomanTopShield", 664);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombieAnimRig_Camel._cachedRtClass) {
            ZombieAnimRig_Camel._cachedRtClass = RtClass.create("ZombieAnimRig_Camel", ZombieAnimRig_Camel.getStaticClass());
            ZombieAnimRig_Camel.registerReflection();
        }
        return ZombieAnimRig_Camel._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelBoardType", 664);
        }
    }

    static processCamelStepTertiary(zombie) {
        let allocatedBuffer = 0, queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Engine.executeHelperVariant468((zombie + 128), entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        workItemNext = zombie + 152;
        if (((Memory.readUint8(workItemNext)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = Engine.executeHelperVariant289(workItem, queryResultNext);
        localDataNext = 0;
        localData = 0;
        workItem = queryResultAlt;
        stepGuard: {
            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItemNext, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItemNext));
            } else {
                workItemNext = Memory.readInt64(zombie, 160);
                if (workItemNext >= -16) break stepGuard;
                resolvedEntity = Memory.readInt64(zombie, 168);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAlt = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, resolvedEntity, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        ZombieAnimRig_RomanTopShield.processCamelStep(workItem, computedMetric);
                        WeakRef.clear(entityWeakRef);
                        return workItem;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    ZombieAnimRig_RomanTopShield.processCamelStep(workItem, computedMetric);
                    WeakRef.clear(entityWeakRef);
                    return workItem;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, resolvedEntity, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            ZombieAnimRig_RomanTopShield.processCamelStep(workItem, computedMetric);
            WeakRef.clear(entityWeakRef);
            return workItem;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

}
