/**
 * PlantEnchantmint extends PlantEmpowermint
 * Hierarchy: PlantEnchantmint -> PlantEmpowermint -> PlantFramework -> RtObject
 */
"use strict";

export class PlantEnchantmint extends PlantEmpowermint {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.powerUpFlags = 512;
        let queryResult = this.getAsPlantAnimRig_Empowermint(10);
        this.activeEndTime = Number.MAX_VALUE;
        return queryResult;
    }

    handleVirtualEmpowermintStepFourth() {
        return this.processEnchantmintStepSecondary();
    }

    static processBlastberryStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0;
        result = zombie;
        entityWeakRef = zombie;
        workItem = target;
        workItemAlt = target - zombie;
        if ((workItem - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantEnchantmint.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    entityWeakRefNext = 0;
                    queryResult = Engine.executeHelperVariant65(localDataNext, localData, entityWeakRefNext);
                    workItem = queryResult;
                    if (workItem != 0) {
                        WeakRef.copyHandle(entityWeakRefNext, entityWeakRef);
                        WeakRef.assign(entityWeakRef, (entityWeakRef + (workItem << 3)));
                        WeakRef.assign((entityWeakRef + (workItem << 3)), entityWeakRefNext);
                        WeakRef.clear(entityWeakRefNext);
                    }
                    entityWeakRef = entityWeakRef + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > entityWeakRef);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static processEnchantmintStep(zombie, target, duration) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let healthThreshold = 0.0, computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Memory.fill((localDataFifth + 16), 0, 108);
        Engine.executeHelperVariant151(localDataFifth, 23, Number.MAX_VALUE, 0.0);
        zombie.onAttackAnimationComplete(localDataFifth);
        workItemNext = target;
        computedMetricNext = duration;
        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 23)) != 0) {
            Zombie.getAnimRig(zombie, 1);
            Engine.executeHelperVariant385(zombie);
            queryResult = engine.messageRouter.destroyAndFree(PlantEnchantmint.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = engine.messageRouter;
            workItemAux = Memory.readInt64(queryResult);
            workItemExtra = Memory.readInt64(queryResult, 8);
            if (workItemAux != workItemExtra) {
                do {
                    workItemAux.registerOrSerializeFields(zombie);
                    workItemAux = workItemAux + 48;
                } while (workItemExtra != workItemAux);
                workItem = Memory.readInt32(workItemAlt, 80);
            }
            Memory.writeInt32(workItemAlt, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemAlt);
            }
            Engine.executeHelperVariant477(zombie, 1);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 928, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 58, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 58);
            if (((workItemNext) & 1) != 0) {
                healthThreshold = zombie.maxHealth * computedMetric;
                if (zombie.currentHealth < healthThreshold) {
                    Memory.writeFloat32(zombie, 376, healthThreshold);
                }
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 720, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 45, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 45);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 736, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 46, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 46);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 752, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 47, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 47);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 784, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 49, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 49);
                Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 768, simd_splat_gpr(Number.MAX_VALUE));
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 48, 0);
                Zombie.refreshChillAndFreezeVisuals(zombie, 48);
            }
        }
        if (zombie != 0) {
            workItem = localDataExtra;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataAux;
            } else {
                result = zombie;
            }
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        result = localData;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantEnchantmint.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantEnchantmint.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantEnchantmint.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1784, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantEmpowermint", rtClassAlt, PlantEmpowermint.createInstance);
                PlantEmpowermint.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1784);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantEnchantmint", workItem, PlantEnchantmint.createInstance);
            PlantEnchantmint.registerReflection();
            result = Memory.readInt64(PlantEnchantmint.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantEnchantmint", 56);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EnchantmintProps", 560);
        }
    }

    processEnchantmintStepSecondary() {
        let queryResultAlt = 0, queryResultAux = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let props = this.getProps();
        let queryResultNext = this.processEnchantmintStepTertiary(Memory.readInt32(props, 508), localData);
        result = queryResultNext;
        if (workItem != workItemAlt) {
            do {
                resolvedEntityNext = WeakRef.resolve(workItem);
                PlantEnchantmint.processEnchantmintStep(resolvedEntityNext, Memory.readUint8(workItemNext, 512), this.plant, Memory.readFloat32(workItemNext, 516));
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        if (workItem != 0) {
            if (this != workItem) {
                do {
                    WeakRef.clear(resolvedEntity - 8);
                    resolvedEntity = resolvedEntity - 8;
                } while (workItem != resolvedEntity);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItem;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static processEnchantmintStepTertiary(zombie, target, outResult) {
        let queryResultAux = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRefNext = 0, workItemNext = 0, entityWeakRefAlt = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, entityWeakRefAux = 0, workItemFifth = 0;
        let localData = 0, entityWeakRefExtra = 0, localDataNext = 0;
        zombie.getProjectileTypeOverride(2, 2048, localDataNext);
        entityWeakRefAlt = outResult;
        workItemAlt = target;
        workItemExtra = zombie;
        shouldJumpFourth = false;
        if (workItemAux != workItemNext) {
            shouldJumpThird = false;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItemAux);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResult = Engine.executeHelperVariant382(resolvedEntity);
                shouldJumpSecond = false;
                stepGuard: {
                    if ((queryResult & 1) == 0) {
                        queryResultAux = PlantEnchantmint.processEnchantmintStepFourth(zombie, resolvedEntity);
                        if ((queryResultAux & 1) == 0) {
                            workItemAux = workItemAux + 8;
                            break stepGuard;
                        }
                    }
                    entityWeakRefAux = workItemAux + 8;
                    shouldJumpFirst = false;
                    if (entityWeakRefAux != workItemFifth) {
                        entityWeakRefNext = workItemAux;
                        do {
                            WeakRef.assign(entityWeakRefNext, (entityWeakRefNext + 8));
                            workItem = entityWeakRefNext;
                            entityWeakRefNext = entityWeakRefNext + 8;
                            resolvedEntity = workItem + 8;
                        } while (resolvedEntity != workItemFifth);
                        if (entityWeakRefAux != resolvedEntity) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        resolvedEntity = workItemAux;
                        do {
                            WeakRef.clear(entityWeakRefAux - 8);
                            entityWeakRefAux = entityWeakRefAux - 8;
                        } while (resolvedEntity != entityWeakRefAux);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                    break;
                }
                WeakRef.clear(entityWeakRef);
                workItemNext = localData;
            } while (workItemAux != workItemNext);
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
        }
        let workItemSixth = (((workItemNext - workItemAux) >> 3) < workItemAlt) ? ((workItemNext - workItemAux) >> 3) : (workItemAlt);
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let queryResultExtra = PlantEnchantmint.processBlastberryStepSecondary(workItemAux);
        entityWeakRefNext = queryResultExtra;
        workItemExtra = workItemSixth;
        if (workItemExtra > 0) {
            workItemAlt = 0;
            workItemAux = 0;
            workItemExtra = workItemExtra;
            do {
                WeakRef.initEmpty(entityWeakRefExtra);
                WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntity + workItemAlt));
                entityWeakRefNext = Memory.readInt64(outResult, 8);
                if (entityWeakRefNext < (Memory.readInt64(outResult, 16))) {
                    WeakRef.copyHandle(entityWeakRefNext, entityWeakRefExtra);
                    Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                } else {
                    Engine.executeHelperVariant120(outResult, entityWeakRefExtra);
                }
                queryResultNext = WeakRef.clear(entityWeakRefExtra);
                entityWeakRefNext = queryResultNext;
                workItemAlt = workItemAlt + 8;
                workItemAux = workItemAux + 1;
            } while (workItemAux < workItemExtra);
        }
        if (workItemAlt != 0) {
            if (outResult != workItemAlt) {
                do {
                    WeakRef.clear(entityWeakRefAlt - 8);
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAlt != entityWeakRefAlt);
                entityWeakRefNext = localDataNext;
                queryResultAlt = Memory.release(entityWeakRefNext);
                return queryResultAlt;
            }
            entityWeakRefNext = workItemAlt;
            queryResultAlt = Memory.release(entityWeakRefNext);
            entityWeakRefNext = queryResultAlt;
        }
        return entityWeakRefNext;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<EnchantmintProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processEnchantmintStepFourth(zombie, target) {
        let queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let queryResult = PlantCaulipower.processCaulipowerStepEighth((resolvedEntity + 520), target);
        if ((queryResult & 1) != 0) {
            workItem = 1;
        } else {
            queryResultNext = target.handleVirtualFrameworkStepSeventh();
            workItem = queryResultNext ^ 1;
        }
        return (workItem) & 1;
    }

}
