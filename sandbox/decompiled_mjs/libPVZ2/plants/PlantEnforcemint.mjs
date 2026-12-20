/**
 * PlantEnforcemint extends PlantEmpowermint
 * Hierarchy: PlantEnforcemint -> PlantEmpowermint -> PlantFramework -> RtObject
 */
"use strict";

export class PlantEnforcemint extends PlantEmpowermint {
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
        this.powerUpFlags = 2048;
        let queryResult = this.getAsPlantAnimRig_Empowermint(10);
        this.activeEndTime = Number.MAX_VALUE;
        return queryResult;
    }

    handleVirtualEmpowermintStepFourth() {
        return this.processEnforcemintStep();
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
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantEnforcemint.staticDescriptorPrimary));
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

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantEnforcemint.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantEnforcemint.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantEnforcemint.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantEnforcemint", workItem, PlantEnforcemint.createInstance);
            PlantEnforcemint.registerReflection();
            result = Memory.readInt64(PlantEnforcemint.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantEnforcemint", 56);
        }
    }

    processEnforcemintStep() {
        let queryResultAlt = 0, queryResultAux = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResultNext = this.processEnforcemintStepSecondary(Memory.readInt32(workItemNext, 508), localData);
        result = queryResultNext;
        if (workItem != workItemAlt) {
            do {
                resolvedEntityNext = WeakRef.resolve(workItem);
                Zombie.applyCondition(resolvedEntityNext, "shrinking", this.plant, Memory.readFloat32(workItemNext, 512), 0.0);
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

    static processEnforcemintStepSecondary(zombie, target, outResult) {
        let queryResultExtra = 0, isMatch = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemNext = 0;
        let entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, entityWeakRefAux = 0, workItemSixth = 0;
        let localData = 0, entityWeakRefExtra = 0, localDataNext = 0;
        zombie.getProjectileTypeOverride(2, 2048, localDataNext);
        entityWeakRefAlt = outResult;
        workItemAux = target;
        workItemFifth = zombie;
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || (workItemExtra == workItemAlt)) {
                enterBranchFourth = false;
                workItem = (((workItemAlt - workItemExtra) >> 3) < workItemAux) ? ((workItemAlt - workItemExtra) >> 3) : (workItemAux);
                Memory.writeInt64(entityWeakRefAlt, 0);
                Memory.writeInt64(entityWeakRefAlt, 8, 0);
                Memory.writeInt64(entityWeakRefAlt, 16, 0);
                queryResult = PlantEnforcemint.processBlastberryStepSecondary(workItemExtra);
                entityWeakRefNext = queryResult;
                workItemFifth = workItem;
                if (workItemFifth > 0) {
                    workItemAux = 0;
                    workItemExtra = 0;
                    workItemFifth = workItemFifth;
                    do {
                        WeakRef.initEmpty(entityWeakRefExtra);
                        WeakRef.copyAssign(entityWeakRefExtra, (resolvedEntity + workItemAux));
                        entityWeakRefNext = Memory.readInt64(entityWeakRefAlt, 8);
                        if (entityWeakRefNext < (Memory.readInt64(entityWeakRefAlt, 16))) {
                            WeakRef.copyHandle(entityWeakRefNext, entityWeakRefExtra);
                            Memory.writeInt64(entityWeakRefAlt, 8, (Memory.readInt64(entityWeakRefAlt, 8) + 8));
                        } else {
                            Engine.executeHelperVariant120(entityWeakRefAlt, entityWeakRefExtra);
                        }
                        queryResultNext = WeakRef.clear(entityWeakRefExtra);
                        entityWeakRefNext = queryResultNext;
                        workItemAux = workItemAux + 8;
                        workItemExtra = workItemExtra + 1;
                    } while (workItemExtra < workItemFifth);
                }
                if (workItemAux == 0) return entityWeakRefNext;
                if (entityWeakRefAlt == workItemAux) {
                    entityWeakRefNext = workItemAux;
                    queryResultAlt = Memory.release(entityWeakRefNext);
                    return queryResultAlt;
                }
                do {
                    WeakRef.clear(entityWeakRefAlt - 8);
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
                entityWeakRefNext = localDataNext;
                queryResultAlt = Memory.release(entityWeakRefNext);
                return queryResultAlt;
            }
            shouldJumpThird = false;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, workItemExtra);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResultAux = Engine.executeHelperVariant382(resolvedEntity);
                shouldJumpSecond = false;
                stepGuard: {
                    if ((queryResultAux & 1) == 0) {
                        queryResultExtra = PlantEnforcemint.processEnforcemintStepTertiary(workItemFifth, resolvedEntity);
                        if ((queryResultExtra & 1) == 0) {
                            isMatch = Zombie.hasCondition(resolvedEntity, "shrunken");
                            if ((isMatch & 1) == 0) {
                                workItemExtra = workItemExtra + 8;
                                break stepGuard;
                            }
                        }
                    }
                    entityWeakRefAux = workItemExtra + 8;
                    shouldJumpFirst = false;
                    if (entityWeakRefAux != workItemSixth) {
                        entityWeakRefNext = workItemExtra;
                        do {
                            WeakRef.assign(entityWeakRefNext, (entityWeakRefNext + 8));
                            workItemNext = entityWeakRefNext;
                            entityWeakRefNext = entityWeakRefNext + 8;
                            resolvedEntity = workItemNext + 8;
                        } while (resolvedEntity != workItemSixth);
                        if (entityWeakRefAux != resolvedEntity) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        resolvedEntity = workItemExtra;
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
                workItemAlt = localData;
            } while (workItemExtra != workItemAlt);
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processEnforcemintStepTertiary(zombie, target) {
        let result = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        let queryResult = PlantCaulipower.processCaulipowerStepEighth((resolvedEntity + 520), target);
        result = queryResult;
        return (result) & 1;
    }

}
