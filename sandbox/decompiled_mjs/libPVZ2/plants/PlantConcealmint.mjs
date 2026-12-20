/**
 * PlantConcealmint extends PlantEmpowermint
 * Hierarchy: PlantConcealmint -> PlantEmpowermint -> PlantFramework -> RtObject
 */
"use strict";

export class PlantConcealmint extends PlantEmpowermint {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.powerUpFlags = 8192;
        let queryResult = this.getAsPlantAnimRig_Empowermint(10);
        this.activeEndTime = Number.MAX_VALUE;
        return queryResult;
    }

    handleVirtualBoostRadius() {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResultNext = Engine.executeHelperVariant375(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultAlt = PlantConcealmint.processConcealmintStepEighth(queryResultNext, entityWeakRefNext, "BoostRadius");
        resolvedEntity = queryResultAlt;
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResultAux = PlantConcealmint.processConcealmintStep(resolvedEntity, (workItem + 552));
        return queryResultAux;
    }

    handleVirtualConcealmintStep() {
        let queryResult = Engine.executeHelperVariant375(this.plant);
        return queryResult.getProjectileTypeOverride();
    }

    handleVirtualConcealmintStepSecondary() {
        return this.processPlantGrimroseTentacle();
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
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantConcealmint.staticDescriptorPrimary));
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

    static getStaticClass() {
        if (!ComponentConditionRadius._cachedRtClass) {
            ComponentConditionRadius._cachedRtClass = RtClass.create("ComponentConditionRadius", PlantEmpowermint.getStaticClass());
            ComponentConditionRadius.registerReflection();
        }
        return ComponentConditionRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentConditionRadiusProps", 224);
        }
    }

    static processConcealmintStep(zombie, target) {
        Engine.executeHelperVariant509(zombie);
        return PlantConcealmint.processConcealmintStepSecondary((zombie + 376), target);
    }

    static processConcealmintStepSecondary(zombie, target) {
        let targetX = 0, targetXNext = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        if (zombie != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            WeakRef.copyAssign((zombie + 80), (target + 80));
            Engine.executeHelperVariant146((zombie + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(zombie, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant149((zombie + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant150((zombie + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(zombie, 64, (target.velocityZ));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((zombie + 80), (target + 80));
        }
        Memory.writeUint8(zombie, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((zombie + 176), (target + 176));
        Memory.writeInt64(zombie, 184, Memory.readInt64(target, 184));
        if (zombie != target) {
            PlantConcealmint.processConcealmintStepTertiary((zombie + 192), Memory.readInt64(target, 192), Memory.readInt64(target, 200));
        }
        Memory.writeUint8(zombie, 216, (Memory.readUint8(target, 216)));
        return zombie;
    }

    static processConcealmintStepTertiary(zombie, target, context) {
        let allocatedBuffer = 0, computedMetricAux = 0, queryResult = 0, computedMetricExtra = 0, queryResultNext = 0, computedMetricFifth = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricNext = 0, workItemSeventh = 0, computedMetricAlt = 0;
        result = zombie;
        computedMetric = Memory.readInt64(zombie, 16);
        workItemAlt = target;
        workItemAux = context - target;
        workItemExtra = Memory.readInt64(zombie);
        workItemFifth = context;
        computedMetricNext = ((context - target) >> 2) * 12297829382473034411;
        workItemSeventh = 12297829382473034411;
        stepGuard: {
            if ((((workItemFifth - workItemAlt) >> 2) * workItemSeventh) > (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 2) * workItemSeventh)) {
                if (workItemExtra != 0) {
                    Memory.writeInt64(zombie, 8, workItemExtra);
                    Memory.release(workItemExtra);
                    Memory.writeInt64(zombie, 0);
                    Memory.writeInt64(zombie, 8, 0);
                    Memory.writeInt64(zombie, 16, 0);
                    computedMetric = 0;
                }
                workItemNext = 1537228672809129301;
                if (computedMetricNext > workItemNext) break stepGuard;
                computedMetric = (computedMetric >> 2) * 12297829382473034411;
                if (computedMetric <= (768614336404564649)) {
                    workItemNext = ((computedMetric << 1) < computedMetricNext) ? computedMetricNext : (computedMetric << 1);
                }
                allocatedBuffer = Memory.allocate((workItemNext + (workItemNext << 1)) << 2);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + ((workItemNext + (workItemNext << 1)) << 2)));
                result = allocatedBuffer;
                workItemExtra = allocatedBuffer;
                if (workItemAux < 1) {
                    return result;
                }
                computedMetricAux = (workItemAux * (12297829382473034411)) >> 64;
                queryResult = Memory.copy(workItemExtra, target, workItemAux);
                result = queryResult;
                computedMetric = workItemExtra + ((computedMetricAux >> 3) * 12);
                Memory.writeInt64(zombie, 8, computedMetric);
                return result;
            }
            computedMetricExtra = (computedMetricNext > (((Memory.readInt64(zombie, 8) - workItemExtra) >> 2) * workItemSeventh)) ? (target + (Memory.readInt64(zombie, 8) - workItemExtra)) : context;
            workItemAux = computedMetricExtra;
            workItemSixth = computedMetricExtra - target;
            computedMetricAlt = ((Memory.readInt64(zombie, 8) - workItemExtra) >> 2) * workItemSeventh;
            if ((workItemAux - target) != 0) {
                queryResultNext = Memory.move(workItemExtra, target, workItemSixth);
                result = queryResultNext;
            }
            if (computedMetricNext > computedMetricAlt) {
                workItem = context - workItemAux;
                if (workItem < 1) return result;
                computedMetricFifth = (workItem * (12297829382473034411)) >> 64;
                queryResultAlt = Memory.copy(Memory.readInt64(zombie, 8), workItemAux);
                result = queryResultAlt;
                computedMetric = Memory.readInt64(zombie, 8) + ((computedMetricFifth >> 3) * 12);
                Memory.writeInt64(zombie, 8, computedMetric);
                return result;
            }
            computedMetric = workItemExtra + (((workItemSixth >> 2) * workItemSeventh) * 12);
            Memory.writeInt64(zombie, 8, computedMetric);
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processConcealmintStepFourth(zombie) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 600);
        workItemNext = Memory.readInt64(zombie, 592);
        workItemAlt = Memory.readInt64(zombie, 568);
        workItemExtra = Memory.readUint8((Memory.readInt64(zombie, 568)) + 44);
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchFourth = false;
        while (true) {
            while (enterBranchFourth || true) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (enterBranchFifth || (enterBranchSecond || (((Memory.readInt64(result, 600) - Memory.readInt64(result, 592)) >> 4) >= 1))) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    if (!enterBranchSixth) {
                        skipSectionThird = Boolean(enterBranchSecond);
                        if (!skipSectionThird) {
                            workItemAux = 0;
                        }
                        if (!skipSectionThird) {
                            workItemFifth = 0;
                        }
                        if (!skipSectionThird) {
                            workItemSixth = 1;
                        }
                        if (!skipSectionThird) {
                            computedMetricNext = simd_splat_gpr(Number.MAX_VALUE);
                        }
                    }
                    if (enterBranchSixth || (!skipSectionThird)) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh && ((Memory.readUint8(workItemAlt, 0)) == 0)) {
                        } else {
                            enterBranchFourth = false;
                            Memory.writeFloat64(workItemNext + workItemFifth, computedMetricNext);
                            Memory.writeUint8(Memory.readInt64(zombie, 640), (workItemSixth));
                            Memory.writeUint8((Memory.readInt64(zombie, 568)) + workItemAux, 0);
                            queryResult = Zombie.refreshChillAndFreezeVisuals(zombie, (workItemAux));
                            result = queryResult;
                            workItem = Memory.readInt64(zombie, 600);
                            workItemNext = Memory.readInt64(zombie, 592);
                        }
                    }
                    skipSectionThird = false;
                    enterBranchSecond = false;
                    workItemAux = workItemAux + 1;
                    if (workItemAux < ((workItem - workItemNext) >> 4)) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    if ((workItemExtra) != 0) {
                        computedMetric = zombie.isImpClass();
                        result = computedMetric;
                        if ((result & 1) == 0) {
                            if ((Memory.readUint8(zombie, 1084)) == 0) return Zombie.applyCondition(zombie, "shrunken", 0, Number.MAX_VALUE, 0.0);
                        }
                    }
                    return result;
                }
                workItemFifth = workItemFifth + 16;
                if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + workItemAux)) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processChomperStepSecondary(zombie, target) {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        workItem = Memory.readFloat32(localData) < 1.0;
        workItemNext = Memory.readFloat32(localDataNext) < 1.0;
        return (workItem) | (workItemNext);
    }

    static processConcealmintStepFifth(zombie) {
        return (Memory.readUint8((Memory.readInt64(zombie, 568)) + 27)) != 0;
    }

    static processConcealmintStepSixth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processConcealmintStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processConcealmintStepEighth(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantConcealmint.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processConcealmintStepVariant9(zombie, target) {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, animRig = 0, queryResultSlot12 = 0, computedMetricFifth = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, isMatchExtra = 0;
        let isMatchFifth = 0, isMatchSixth = 0, isMatchSeventh = 0, isMatchEighth = 0, isMatchNinth = 0, isMatchTenth = 0, isMatchSlot11 = 0, isMatchSlot12 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0;
        let queryResultSlot15 = 0, queryResultSlot18 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, isMatchNext = 0, queryResultExtra = 0, queryResultFifth = 0, isMatchAlt = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        let isMatchAux = WeakRef.isValid(target);
        result = isMatchAux;
        workItemAlt = target;
        resolvedEntity = zombie;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        if ((result & 1) != 0) {
            WeakRef.copyAssign((zombie + 288), target);
            resolvedEntityNext = WeakRef.resolve(target);
            localData = 0;
            entityWeakRefNext = resolvedEntityNext.positionX;
            PlantConcealmint.processConcealmintStepVariant10(zombie, entityWeakRefNext);
            queryResult = Engine.executeHelperVariant62(zombie);
            queryResultEighth = Engine.executeHelperVariant298(queryResult, PlantConcealmint.staticDescriptorPrimary);
            queryResultNinth = Engine.executeHelperVariant298(queryResult, PlantConcealmint.staticDescriptorSecondary);
            localDataAlt = 0;
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            resolvedEntityNext = queryResultNext;
            computedMetricExtra = queryResultEighth;
            elapsedDuration = queryResultNinth;
            stepGuard: {
                if ((isMatch & 1) == 0) {
                    queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                    queryResultTenth = ObjectIdManager.getTable(resolvedEntityNext, queryResultAlt);
                    result = queryResultTenth;
                    if (result != 0) {
                        queryResultSlot11 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        resolvedEntityNext = queryResultSlot11;
                        break stepGuard;
                    }
                }
                resolvedEntityNext = 0;
            }
            WeakRef.clear(entityWeakRefNext, Math.max(computedMetricAlt, 0.001), Math.max(computedMetricNext, 0.001));
            animRig = Zombie.getAnimRig(resolvedEntityNext);
            animRig.updateAnimRig(localDataAlt);
            computedMetricAux = simd_scvtf(Memory.readFloat32(localDataAux));
            queryResultSlot12 = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0);
            Memory.writeFloat32(zombie, 304, ((queryResultSlot12 * computedMetricAux) / (Math.max(computedMetricNext, 0.001) + Math.max(computedMetricAlt, 0.001))));
            computedMetricNext = 1.0;
            resolvedEntityNext = WeakRef.resolve(target);
            queryResultAux = resolvedEntityNext.hasCustomSplashDamage();
            computedMetric = ((queryResultAux & 1) != 0) ? 0.4 : computedMetricNext;
            Memory.writeFloat32(zombie, 304, (zombie.hasCustomAnimRig * computedMetric));
            computedMetricFifth = ObjectIdManager.getInstance((zombie.hasCustomAnimRig * computedMetric), zombie.hasCustomAnimRig);
            ObjectIdManager.lookupHandle(computedMetricFifth, target, entityWeakRefNext);
            isMatchNext = WeakRef.isNull(entityWeakRefNext);
            resolvedEntity = computedMetricFifth;
            stepGuardSecond: {
                if ((isMatchNext & 1) == 0) {
                    queryResultExtra = WeakRef.getTableId(entityWeakRefNext);
                    queryResultSlot13 = ObjectIdManager.getTable(resolvedEntity, queryResultExtra);
                    result = queryResultSlot13;
                    if (result != 0) {
                        queryResultSlot14 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        resolvedEntity = queryResultSlot14;
                        break stepGuardSecond;
                    }
                }
                resolvedEntity = 0;
            }
            WeakRef.clear(entityWeakRefNext);
            PlantConcealmint.processConcealmintStepFifth(resolvedEntity);
            entityWeakRefNext = 0;
            localData = 0;
            localDataNext = 0;
            resolvedEntityNext = queryResultSlot15;
            resolvedEntity = WeakRef.resolve(target);
            isMatchExtra = Zombie.hasCondition(resolvedEntityNext, "suncarrier50");
            if ((isMatchExtra & 1) != 0) {
                entityWeakRef = 54;
                workItem = localData;
                workItemNext = 54;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantConcealmint.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchFifth = Zombie.hasCondition(resolvedEntityNext, "suncarrier100");
            if ((isMatchFifth & 1) != 0) {
                entityWeakRef = 55;
                workItem = localData;
                workItemNext = 55;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantConcealmint.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchSixth = Zombie.hasCondition(resolvedEntityNext, "suncarrier250");
            if ((isMatchSixth & 1) != 0) {
                entityWeakRef = 53;
                workItem = localData;
                workItemNext = 53;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantConcealmint.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchSeventh = Zombie.hasCondition(resolvedEntityNext, "potionspeed1");
            if ((isMatchSeventh & 1) != 0) {
                entityWeakRef = 14;
                workItem = localData;
                workItemNext = 14;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantConcealmint.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchEighth = Zombie.hasCondition(resolvedEntityNext, "potionspeed2");
            if ((isMatchEighth & 1) != 0) {
                entityWeakRef = 15;
                workItem = localData;
                workItemNext = 15;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantConcealmint.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchNinth = Zombie.hasCondition(resolvedEntityNext, "potionspeed3");
            if ((isMatchNinth & 1) != 0) {
                entityWeakRef = 16;
                workItem = localData;
                workItemNext = 16;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantConcealmint.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchTenth = Zombie.hasCondition(resolvedEntityNext, "potiontoughness1");
            if ((isMatchTenth & 1) != 0) {
                entityWeakRef = 17;
                workItem = localData;
                workItemNext = 17;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantConcealmint.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchSlot11 = Zombie.hasCondition(resolvedEntityNext, "potiontoughness2");
            if ((isMatchSlot11 & 1) != 0) {
                entityWeakRef = 18;
                workItem = localData;
                workItemNext = 18;
                if (workItem < local_x9) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantConcealmint.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            isMatchSlot12 = Zombie.hasCondition(resolvedEntityNext, "potiontoughness3");
            if ((isMatchSlot12 & 1) != 0) {
                entityWeakRef = 19;
                workItem = localData;
                workItemNext = 19;
                if (workItem < localDataNext) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localData = workItem + 4;
                } else {
                    PlantConcealmint.processConcealmintStepSeventh(entityWeakRefNext, entityWeakRef);
                }
            }
            resolvedEntityNext = WeakRef.resolve(target);
            PlantConcealmint.processConcealmintStepFourth(resolvedEntityNext);
            resolvedEntityNext = WeakRef.resolve(target);
            Engine.executeHelperVariant394(resolvedEntityNext, ((resolvedEntity) & 1));
            resolvedEntity = WeakRef.resolve(target);
            Zombie.applyCondition(resolvedEntity, "stun", 0, Number.MAX_VALUE, 0.0);
            computedMetricNext = Number.MAX_VALUE;
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            enterBranchEighth = false;
            while (true) {
                if (enterBranchEighth || (localData == entityWeakRefNext)) {
                    enterBranchEighth = false;
                    queryResultFifth = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultFifth, target, entityWeakRef);
                    isMatchAlt = WeakRef.isNull(entityWeakRef);
                    resolvedEntity = queryResultFifth;
                    if ((isMatchAlt & 1) != 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResultSixth = WeakRef.getTableId(entityWeakRef);
                        queryResultSlot16 = ObjectIdManager.getTable(resolvedEntity, queryResultSixth);
                        result = queryResultSlot16;
                        if (result == 0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            queryResultSlot17 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                            resolvedEntity = queryResultSlot17;
                            shouldJumpFirst = true;
                        }
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpSeventh = false;
                if (!shouldJumpFifth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpSixth = false;
                    if (!shouldJumpSecond) {
                        resolvedEntityNext = 0;
                        do {
                            resolvedEntity = WeakRef.resolve(target);
                            Zombie.applyCondition(resolvedEntity, Memory.readInt32(entityWeakRefNext + (resolvedEntityNext << 2)), 0, computedMetricExtra, 0.0);
                            resolvedEntityNext = resolvedEntityNext + 1;
                        } while (((localData - entityWeakRefNext) >> 2) > resolvedEntityNext);
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
                if (shouldJumpSeventh) {
                    enterBranchEighth = true;
                    continue;
                }
                break;
            }
        }
        if (!shouldJumpFifth) {
            skipSectionThird = Boolean(shouldJumpSecond);
            if (!skipSectionThird) {
                return result;
            }
        }
        if (!skipSectionThird) {
            resolvedEntity = 0;
        }
        skipSectionThird = false;
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(resolvedEntity, 368, ((Memory.readInt32(resolvedEntity, 368)) | EngineGlobals.staticSlot10));
        resolvedEntity = WeakRef.resolve(target);
        Zombie.refreshRowAttachment(resolvedEntity, 1);
        resolvedEntity = WeakRef.resolve(target);
        Zombie.setInvulnerableDuringIntro(resolvedEntity, 1);
        resolvedEntity = WeakRef.resolve(target);
        PlantConcealmint.processConcealmintStepSixth(resolvedEntity, 1);
        resolvedEntity = WeakRef.resolve(target);
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) | 1));
        resolvedEntity = WeakRef.resolve(target);
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) | 2));
        resolvedEntityNext = queryResultSlot18;
        resolvedEntity = WeakRef.resolve(target);
        let computedMetricSixth = resolvedEntity.destroyAndFree(PlantConcealmint.staticDescriptorTertiary);
        Memory.writeInt32(resolvedEntity, 80, ((Memory.readInt32(resolvedEntity, 80)) + 1));
        workItem = (Memory.readInt32(resolvedEntity, 80)) + 1;
        resolvedEntityNext = Memory.readInt64(computedMetricSixth);
        workItemAux = Memory.readInt64(computedMetricSixth, 8);
        if (resolvedEntityNext != workItemAux) {
            do {
                resolvedEntityNext.registerOrSerializeFields(workItemAlt);
                resolvedEntityNext = resolvedEntityNext + 48;
            } while (workItemAux != resolvedEntityNext);
            workItem = Memory.readInt32(resolvedEntity, 80);
        }
        Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            MessageRouter.flushDeferred(resolvedEntity);
        }
        result = entityWeakRefNext;
        if (result != 0) {
            localData = result;
            queryResultSeventh = Memory.release(result);
            result = queryResultSeventh;
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGrimroseTentacle", 312);
        }
    }

    static processConcealmintStepVariant10(zombie, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, resolvedEntity = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        Engine.executeHelperVariant468(PlantConcealmint.staticDescriptorPrimary, entityWeakRef);
        computedMetricNext = Memory.readFloat32(target);
        computedMetricAlt = Memory.readFloat32(target, 4);
        computedMetricAux = Memory.readFloat32(target, 8);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(zombie, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef, 10.0, (computedMetricAlt - computedMetricAux), -22.0);
        EffectPopAnim.setCentered(zombie, 1);
        Memory.writeFloat32(localData, (computedMetricNext + 10.0));
        Memory.writeFloat32(localDataNext, ((computedMetricAlt - computedMetricAux) + -22.0));
        EffectPopAnim.setPosition3D(zombie, computedMetric, -1);
        let computedMetricExtra = BoardEntity.computeRenderOrder(400011, (Math.floor((Memory.readFloat32(target, 4) + -160.0) / 76.0)), 0, ((Memory.readFloat32(target, 4) + -160.0) / 76.0), -160.0, 76.0);
        Memory.writeInt32(zombie, 28, computedMetricExtra);
        result = computedMetricExtra;
        resolvedEntity = 1;
        if ((zombie.currentHealth) != 1) {
            Memory.writeInt32(zombie, 280, (resolvedEntity));
            queryResult = Engine.executeHelperVariant451(zombie, 1);
            result = queryResult;
        }
        return result;
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantConcealmint.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantConcealmint.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantConcealmint.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantConcealmint", workItem, PlantConcealmint.createInstance);
            PlantConcealmint.registerReflectionVariant3();
            result = Memory.readInt64(PlantConcealmint.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantConcealmint", 56);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ConcealmintProps", 776);
        }
    }

    processPlantGrimroseTentacle() {
        let board = 0, rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, entityWeakRefNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, entityWeakRefAlt = 0;
        let props = this.getProps();
        let queryResult = this.processConcealmintStepVariant11(Memory.readInt32(props, 508), localData);
        result = queryResult;
        workItem = this;
        if (workItem != workItemAux) {
            entityWeakRefNext = "PlantGrimroseTentacle";
            workItemNext = PlantGrimroseTentacle.createInstance;
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, workItem);
                board = Board.getCurrent();
                workItemAlt = board;
                if (Memory.readInt64(workItemExtra, 3456) == 0) {
                    rtClass = RtClass.create();
                    Memory.writeInt64(workItemExtra, 3456, rtClass);
                    rtClassNext = Effect_PopAnim.getStaticClass();
                    rtClass.initializeRtClass(entityWeakRefNext, rtClassNext, workItemNext);
                    PlantConcealmint.registerReflectionVariant2();
                }
                queryResultNext = Board.spawnEffectPopAnim(workItemAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                PlantConcealmint.processConcealmintStepVariant9(queryResultNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                result = queryResultAlt;
                workItem = workItem + 8;
            } while (workItemAux != workItem);
        }
        if (workItem != 0) {
            if (entityWeakRefNext != workItem) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItem != entityWeakRefNext);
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

    static processConcealmintStepVariant11(zombie, target, outResult) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRefAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, skipSectionStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItemNext = 0;
        let entityWeakRef = 0, workItemAlt = 0, entityWeakRefNext = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, entityWeakRefAlt = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        zombie.getProjectileTypeOverride(2, 2048, localDataAlt);
        entityWeakRefNext = outResult;
        workItemAux = target;
        workItemFifth = zombie;
        enterBranchStep28 = false;
        while (true) {
            if (enterBranchStep28 || (workItemExtra == workItemAlt)) {
                enterBranchStep28 = false;
                workItem = (((workItemAlt - workItemExtra) >> 3) < workItemAux) ? ((workItemAlt - workItemExtra) >> 3) : (workItemAux);
                Memory.writeInt64(entityWeakRefNext, 0);
                Memory.writeInt64(entityWeakRefNext, 8, 0);
                Memory.writeInt64(entityWeakRefNext, 16, 0);
                queryResult = PlantConcealmint.processBlastberryStepSecondary(workItemExtra);
                entityWeakRef = queryResult;
                workItemFifth = workItem;
                if (workItemFifth > 0) {
                    workItemAux = 0;
                    workItemExtra = 0;
                    workItemFifth = workItemFifth;
                    do {
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, (resolvedEntity + workItemAux));
                        entityWeakRef = Memory.readInt64(entityWeakRefNext, 8);
                        if (entityWeakRef < (Memory.readInt64(entityWeakRefNext, 16))) {
                            WeakRef.copyHandle(entityWeakRef, entityWeakRefAux);
                            Memory.writeInt64(entityWeakRefNext, 8, (Memory.readInt64(entityWeakRefNext, 8) + 8));
                        } else {
                            Engine.executeHelperVariant120(entityWeakRefNext, entityWeakRefAux);
                        }
                        queryResultNext = WeakRef.clear(entityWeakRefAux);
                        entityWeakRef = queryResultNext;
                        workItemAux = workItemAux + 8;
                        workItemExtra = workItemExtra + 1;
                    } while (workItemExtra < workItemFifth);
                }
                if (workItemAux == 0) return entityWeakRef;
                if (entityWeakRefNext == workItemAux) {
                    entityWeakRef = workItemAux;
                    queryResultAlt = Memory.release(entityWeakRef);
                    return queryResultAlt;
                }
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemAux != entityWeakRefNext);
                entityWeakRef = localDataAlt;
                queryResultAlt = Memory.release(entityWeakRef);
                return queryResultAlt;
            }
            shouldJumpThird = false;
            shouldJumpStep11 = false;
            enterBranchStep13 = false;
            enterBranchStep18 = false;
            shouldJumpStep27 = false;
            while (true) {
                shouldJumpStep26 = false;
                while (enterBranchStep18 || true) {
                    enterBranchStep19 = Boolean(enterBranchStep18);
                    do {
                        enterBranchStep20 = Boolean(enterBranchStep19);
                        if (!enterBranchStep20) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (!enterBranchStep14) {
                                resolvedEntity = WeakRef.resolve(workItemExtra);
                                queryResultAux = Engine.executeHelperVariant382(resolvedEntity);
                                shouldJumpSecond = false;
                                shouldJumpSeventh = false;
                            }
                        }
                        if (enterBranchStep20 || (enterBranchStep14 || ((queryResultAux & 1) == 0))) {
                            enterBranchStep21 = Boolean(enterBranchStep20);
                            if (!enterBranchStep21) {
                                enterBranchStep15 = Boolean(enterBranchStep14);
                                if (!enterBranchStep15) {
                                    queryResultExtra = PlantConcealmint.processConcealmintStepVariant12(workItemFifth, resolvedEntity);
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                            }
                            if (enterBranchStep21 || (enterBranchStep15 || ((queryResultExtra & 1) == 0))) {
                                enterBranchStep22 = Boolean(enterBranchStep21);
                                if (!enterBranchStep22) {
                                    enterBranchStep16 = Boolean(enterBranchStep15);
                                    if (!enterBranchStep16) {
                                        localData = 0;
                                        localDataNext = 0;
                                        queryResultFifth = PlantConcealmint.processChomperStepSecondary(resolvedEntity, Memory.readInt64(workItemFifth, 8), entityWeakRefAux);
                                        if ((queryResultFifth & 1) == 0) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpFifth = false;
                                    }
                                }
                                if (enterBranchStep22 || (enterBranchStep16 || (!shouldJumpFirst))) {
                                    enterBranchStep23 = Boolean(enterBranchStep22);
                                    if (!enterBranchStep23) {
                                        skipSectionStep17 = Boolean(enterBranchStep16);
                                        if (!skipSectionStep17) {
                                            resolvedEntity = 1;
                                        }
                                    }
                                    if (enterBranchStep23 || (!skipSectionStep17)) {
                                        enterBranchStep24 = Boolean(enterBranchStep23);
                                        if (enterBranchStep24 || ((localData & 1) != 0)) {
                                            enterBranchStep18 = false;
                                            Memory.release(localDataNext);
                                        }
                                    }
                                    skipSectionStep17 = false;
                                    enterBranchStep13 = false;
                                    shouldJumpFourth = false;
                                    if (((resolvedEntity) & 1) == 0) {
                                        workItemExtra = workItemExtra + 8;
                                        shouldJumpFourth = true;
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                        }
                        skipSectionEighth = Boolean(shouldJumpSeventh);
                        if (!skipSectionEighth) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                        }
                        if (!skipSectionEighth) {
                            entityWeakRefAlt = workItemExtra + 8;
                        }
                        shouldJumpStep10 = false;
                        if (!skipSectionEighth) {
                            shouldJumpStep9 = false;
                            if (entityWeakRefAlt != workItemSixth) {
                                entityWeakRef = workItemExtra;
                                do {
                                    WeakRef.assign(entityWeakRef, (entityWeakRef + 8));
                                    workItemNext = entityWeakRef;
                                    entityWeakRef = entityWeakRef + 8;
                                    resolvedEntity = workItemNext + 8;
                                } while (resolvedEntity != workItemSixth);
                                if (entityWeakRefAlt != resolvedEntity) {
                                    shouldJumpStep9 = true;
                                }
                            } else {
                                resolvedEntity = workItemExtra;
                                do {
                                    WeakRef.clear(entityWeakRefAlt - 8);
                                    entityWeakRefAlt = entityWeakRefAlt - 8;
                                } while (resolvedEntity != entityWeakRefAlt);
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                            break;
                        }
                        skipSectionEighth = false;
                        workItemAlt = localDataAux;
                    } while (workItemExtra != workItemAlt);
                    shouldJumpStep25 = false;
                    if (!shouldJumpThird) {
                        shouldJumpStep25 = true;
                    }
                    if (shouldJumpStep25) {
                        shouldJumpStep26 = true;
                        break;
                    }
                    queryResultSixth = Engine.executeHelperVariant384(resolvedEntity);
                    resolvedEntity = queryResultSixth ^ 1;
                    shouldJumpStep12 = false;
                    if ((localData & 1) == 0) {
                        shouldJumpStep12 = true;
                    }
                    if (shouldJumpStep12) {
                        enterBranchStep13 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep26) {
                    shouldJumpStep27 = true;
                    break;
                }
                enterBranchStep18 = true; continue;
                break;
            }
            if (shouldJumpStep27) {
                enterBranchStep28 = true;
                continue;
            }
            break;
        }
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ConcealmintProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processConcealmintStepVariant12(zombie, target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, rtClassAlt = 0, isMatchAlt = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (target != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) == 0) {
                rtClassNext = ZombieGeneralBase.getStaticClass();
                isMatchNext = target.isInstanceOf(rtClassNext);
                if ((isMatchNext & 1) == 0) {
                    rtClassAlt = ZombieGargantuar.getStaticClass();
                    isMatchAlt = target.isInstanceOf(rtClassAlt);
                    if ((isMatchAlt & 1) == 0) {
                        queryResult = PlantCaulipower.processCaulipowerStepEighth((resolvedEntity + 512), target);
                        result = queryResult;
                        return (result) & 1;
                    }
                }
            }
            result = 1;
            return (result) & 1;
        }
        queryResult = PlantCaulipower.processCaulipowerStepEighth((resolvedEntity + 512), target);
        result = queryResult;
        return (result) & 1;
    }

}
