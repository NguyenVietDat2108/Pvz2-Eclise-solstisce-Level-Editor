/**
 * PlantTangleKelp extends PlantFramework
 * Hierarchy: PlantTangleKelp -> PlantFramework -> RtObject
 */
"use strict";

export class PlantTangleKelp extends PlantFramework {
    constructor() {
        super();
        this.targettedZombie = null;
        this.numberOfZombiesAttacked = null;
    }

    getRtClass() {
        if (!PlantTangleKelp._cachedRtClass) {
            PlantTangleKelp._cachedRtClass = RtClass.create("PlantTangleKelp", PlantFramework.getStaticClass());
            PlantTangleKelp.registerReflection();
        }
        return PlantTangleKelp._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantTangleKelp.ClassDescriptor;
        WeakRef.clear(this.targettedZombie);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantTangleKelp.ClassDescriptor;
        WeakRef.clear(this.targettedZombie);
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, queryResult = 0;
        let result = 0;
        result = this.plant;
        if ((Memory.readInt32(result, 156)) != 10) {
            Memory.writeInt32(result, 156, 10);
            animRig = Plant.getAnimRig(result);
            queryResult = animRig.playWalkAnim();
            result = queryResult;
        }
        this.numberOfZombiesAttacked = 0;
        return result;
    }

    getPlantHitOffset() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.getPlantHitOffset();
        let animRig = Plant.getAnimRig(this.plant);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantTangleKelp.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantTangleKelp.staticDescriptorSecondary));
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantTangleKelp.processButtercupStep(animRig, localDataNext, localDataAux);
        return queryResult;
    }

    executeMeleeOrSpecialAction() {
        let isMatch = 0, animRig = 0, animRigNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, targetX = 0, entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0;
        result = this;
        workItem = this.plant;
        if ((Memory.readInt32(result.plant + 156)) == 10) {
            Memory.writeFloat64(localData, 5e-324);
            this.computeActionTriggerRect(0, targetX);
            this.findPrimaryTarget(targetX, 0, localData, entityWeakRefAlt);
            isMatch = WeakRef.isValid(entityWeakRefAlt);
            if ((isMatch & 1) != 0) {
                WeakRef.copyAssign(this.targettedZombie, entityWeakRefAlt);
                result = this.plant;
                if ((Memory.readInt32(result, 156)) != 11) {
                    Memory.writeInt32(result, 156, 11);
                }
                animRig = Plant.getAnimRig();
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefNext, entityWeakRef);
                PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onAnimStoppedCallback");
                PopAnimRig.playClipLooped(animRig, "attack_submerge", 0, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                animRigNext = Plant.getAnimRig(this.plant);
                result = animRigNext;
                if ((Memory.readInt32(result, 588)) != 14) {
                    Memory.writeFloat64((result + 588), 7e-323);
                }
            }
            queryResult = WeakRef.clear(entityWeakRefAlt);
            result = queryResult;
            workItem = this.plant;
        }
        if ((workItem.zombieRuntimeFlags) == 0) {
            targetX = workItem.positionX;
            queryResultNext = Engine.executeHelperVariant359(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), targetX);
            result = queryResultNext;
            if ((result & 1) == 0) {
                queryResultAlt = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                result = queryResultAlt;
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let result = 0, workItem = 0;
        let queryResult = super.activatePlantFood();
        result = queryResult;
        workItem = this.plant;
        if ((Memory.readInt32(workItem, 156)) != 5) {
            Memory.writeInt32(workItem, 156, 5);
        }
        this.numberOfZombiesAttacked = 0;
        return result;
    }

    finishPlantFood() {
        let result = 0;
        super.finishPlantFood();
        result = this.plant;
        if ((Memory.readInt32(result, 156)) == 10) {
            return result;
        }
        Memory.writeInt32(result, 156, 10);
        let animRig = Plant.getAnimRig(result);
        return animRig.playWalkAnim();
    }

    canBePushedOrPulled() {
        return ((Memory.readInt32(this.plant + 156)) - 11) > 1;
    }

    allowsMultiTileOccupancy() {
        return 0;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, animRig = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, rtClassNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0;
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        workItemAlt = workItemSixth;
        shouldJumpEighth = false;
        if (workItemAlt != 13) {
            if (workItemAlt != 15) return result;
            queryResultSeventh = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack_submerge", 15);
            result = queryResultSeventh;
            if (result != 0) return result;
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, this.targettedZombie, entityWeakRefAux);
            isMatch = WeakRef.isNull(entityWeakRefAux);
            resolvedEntity = this.targettedZombie;
            workItemAux = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                queryResultEighth = ObjectIdManager.getTable(workItemAux, queryResultNext);
                result = queryResultEighth;
                if (result == 0) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    workItemAux = queryResultNinth;
                }
            }
        } else {
            queryResultTenth = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "attack_emerge", 13);
            result = queryResultTenth;
            if (result == 0) {
                result = this.plant;
                if ((Memory.readInt32(result, 156)) != 10) {
                    Memory.writeInt32(result, 156, 10);
                    animRig = Plant.getAnimRig(result);
                    queryResultAlt = animRig.playWalkAnim();
                    result = queryResultAlt;
                }
            }
            return result;
            workItemAux = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        WeakRef.initFromObject(entityWeakRefAux, 0);
        WeakRef.assign(resolvedEntity, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        shouldJumpFifth = false;
        if (workItemAux != 0) {
            queryResultAux = this.canTargetZombieEntity(workItemAux);
            if ((queryResultAux & 1) != 0) {
                shouldJumpFifth = true;
            }
        }
        enterBranchSixth = Boolean(shouldJumpFifth);
        if (!enterBranchSixth) {
            Memory.writeFloat64(entityWeakRefFifth, 5e-324);
            this.computeActionTriggerRect(0, entityWeakRefAux);
            this.findPrimaryTarget(entityWeakRefAux, 0, entityWeakRefFifth, entityWeakRefExtra);
            resolvedEntity = WeakRef.resolve(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefExtra);
            shouldJumpSecond = false;
            enterBranchThird = false;
        }
        while (enterBranchSixth || true) {
            enterBranchSeventh = Boolean(enterBranchSixth);
            if (enterBranchSeventh || (enterBranchThird || (workItemAux != 0))) {
                if (!enterBranchSeventh) {
                    enterBranchFourth = Boolean(enterBranchThird);
                }
                if (!enterBranchFourth) {
                    resolvedEntity = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                }
                if (!enterBranchFourth) {
                    if (Memory.readInt64(PlantTangleKelp.staticDescriptorPrimary) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 4080, rtClass);
                        rtClassNext = Effect_PopAnim.getStaticClass();
                        rtClass.initializeRtClass("PlantTangleKelpTentacle", rtClassNext, PlantTangleKelpTentacle.createInstance);
                        PlantTangleKelp.registerReflectionVariant3();
                    }
                }
                if (!enterBranchFourth) {
                    queryResultExtra = Board.spawnEffectPopAnim(resolvedEntity);
                }
                if (!enterBranchFourth) {
                    queryResultSlot11 = this.getZombieGargantuar(workItemAux);
                }
                if (!enterBranchFourth) {
                    resolvedEntity = queryResultExtra;
                }
                if (!enterBranchFourth) {
                    shouldJumpFirst = false;
                }
                if (!enterBranchFourth) {
                    if ((queryResultSlot11 & 1) == 0) {
                        queryResultSlot12 = PlantTangleKelp.processChomperStepSecondary(workItemAux, this.plant, "Tangle Swallow");
                        workItemExtra = queryResultSlot12;
                        if (((workItemExtra) & 1) == 0) {
                            shouldJumpFirst = true;
                        }
                    }
                }
                if (!enterBranchFourth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                }
                if (enterBranchFourth || (!shouldJumpSecond)) {
                    if (!enterBranchFourth) {
                        WeakRef.initEmpty(entityWeakRefAux);
                        WeakRef.copyAssign(entityWeakRefAux, (workItemAux + 8));
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                        WeakRef.initEmpty(entityWeakRefFifth);
                        WeakRef.copyAssign(entityWeakRefFifth, this.plant.thisPtr);
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefFifth);
                        queryResultFifth = this.getTangleKelpProps();
                        PlantTangleKelp.processTangleKelpStep(resolvedEntity, entityWeakRefAlt, entityWeakRefNext, Memory.readFloat32(queryResultFifth, 464));
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRefFifth);
                    }
                    enterBranchThird = false;
                    WeakRef.clear();
                    WeakRef.clear(entityWeakRefAux);
                    this.numberOfZombiesAttacked = this.numberOfZombiesAttacked + 1;
                    queryResultSixth = this.getTangleKelpProps();
                    if ((this.numberOfZombiesAttacked + 1) >= (Memory.readInt32(queryResultSixth, 460))) {
                        queryResultSlot13 = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                        return queryResultSlot13;
                    }
                }
            }
            if (!shouldJumpSecond) {
                queryResultSlot14 = this.processAttackEmerge(12);
                return queryResultSlot14;
            }
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, (workItemAux + 8));
            WeakRef.initEmpty(entityWeakRefSixth);
            WeakRef.copyAssign(entityWeakRefSixth, entityWeakRefAux);
            WeakRef.initEmpty(entityWeakRefFifth);
            WeakRef.copyAssign(entityWeakRefFifth, this.plant.thisPtr);
            WeakRef.initEmpty("Tangle Swallow");
            WeakRef.copyAssign(entityWeakRef, entityWeakRefFifth);
            PlantTangleKelp.processTangleKelpStepSecondary(resolvedEntity, entityWeakRefSixth, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefFifth);
            enterBranchThird = true; continue;
            break;
        }
    }

    canTargetZombieEntity(target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = Zombie.isDyingOrDead(target);
        workItemAlt = target;
        workItemAux = this;
        if ((queryResult & 1) == 0) {
            queryResultNext = Engine.executeHelperVariant384(target);
            if ((queryResultNext & 1) != 0) {
                workItem = target.entityFlags;
                workItemNext = Memory.readInt32(this.plant + 36);
                workItemExtra = this.plant;
                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                    if (((workItem) & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (workItemExtra + 272));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        queryResultAlt = target.handleVirtualFrameworkStepSecondary(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                        workItemAlt = queryResultAlt;
                        return (workItemAlt) & 1;
                    }
                }
                if (((workItemNext) & 1) != 0) {
                    if (((workItem) & BitUtils.bitMask(1)) != 0) {
                        WeakRef.initEmpty(entityWeakRefNext);
                        WeakRef.copyAssign(entityWeakRefNext, (workItemExtra + 272));
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                        queryResultAlt = target.handleVirtualFrameworkStepSecondary(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                        workItemAlt = queryResultAlt;
                        return (workItemAlt) & 1;
                    }
                }
            }
        }
            return 0;
        return (workItemAlt) & 1;
    }

    static processButtercupStep(zombie, target, context) {
        Memory.writeBlock128((zombie + 684), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 672, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 704, target.gridCol);
        Memory.writeBlock128((zombie + 732), Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 720, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 752, context.gridCol);
        return;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantTangleKelp.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantTangleKelp.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantTangleKelp.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "TangleKelpProps", workItem, TangleKelpProps.createInstance);
            PlantTangleKelp.registerReflection();
            result = Memory.readInt64(PlantTangleKelp.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("TangleKelpProps", 0);
        }
    }

    static processBombegranateStepSecondary(zombie, target) {
        Memory.writeBlock128((zombie + 284), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 272, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 304, target.gridCol);
        return;
    }

    static getStaticClassVariant2() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", PlantFramework.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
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

    static processConcealmintStepSixth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantTangleKelp", 32);
        }
    }

    processAttackEmerge(target) {
        let animRig = 0, queryResult = 0, animRigNext = 0, animRigAlt = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this.plant;
        workItem = target;
        if ((Memory.readInt32(result, 156)) != workItem) {
            Memory.writeInt32(result, 156, (workItem));
            if ((workItem) != 12) {
                if ((workItem) != 10) return result;
                animRig = Plant.getAnimRig();
                queryResult = animRig.playWalkAnim();
                return queryResult;
            }
            animRigNext = Plant.getAnimRig();
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PopAnimRig.playClipLooped(animRigNext, "attack_emerge", 0, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            animRigAlt = Plant.getAnimRig(this.plant);
            result = animRigAlt;
            if ((Memory.readInt32(result, 588)) != 14) {
                Memory.writeFloat64((result + 588), 7e-323);
            }
        }
        return result;
    }

    getZombieGargantuar(target) {
        let workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let queryResult = PlantTangleKelp.getTangleKelpProps();
        workItemAux = queryResult;
        workItemExtra = queryResultNext;
        workItemSixth = Memory.readInt64(queryResult, 472);
        workItemSeventh = Memory.readInt64(queryResult, 480);
        resolvedEntity = WeakRef.resolve(target + 160);
        if (workItemSeventh != workItemSixth) {
            workItemEighth = (((Memory.readUint8(workItemExtra, 8)) & 1) == 0) ? ((Memory.readUint8(workItemExtra, 8)) >> 1) : Memory.readInt64(workItemExtra, 16);
            workItemNinth = (((Memory.readUint8(workItemExtra, 8)) & 1) != 0) ? workItemExtra.positionX : ((workItemExtra + 8) + 1);
            workItemExtra = workItemEighth;
            workItemFifth = workItemNinth;
            do {
                workItemTenth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                workItem = Memory.readUint8(workItemSixth);
                workItemNext = (Memory.readUint8(workItemSixth)) >> 1;
                stepGuard: {
                    if (workItemTenth == workItemExtra) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemExtra == 0) {
                                if (Memory.readInt64(workItemAux, 480) != workItemSixth) {
                                resolvedEntity = 1;
                                } else {
                                if (target != 0) {
                                queryResultAlt = PlantTangleKelp.getStaticClassVariant2();
                                isMatch = target.isInstanceOf(queryResultAlt);
                                resolvedEntity = isMatch;
                                }
                                }
                                return (resolvedEntity) & 1;
                            }
                            workItem = workItemSixth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemFifth;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            if (Memory.readInt64(workItemAux, 480) != workItemSixth) {
                            resolvedEntity = 1;
                            } else {
                            if (target != 0) {
                            queryResultAlt = PlantTangleKelp.getStaticClassVariant2();
                            isMatch = target.isInstanceOf(queryResultAlt);
                            resolvedEntity = isMatch;
                            }
                            }
                            return (resolvedEntity) & 1;
                        }
                        if (workItemExtra == 0) {
                            if (Memory.readInt64(workItemAux, 480) != workItemSixth) {
                            resolvedEntity = 1;
                            } else {
                            if (target != 0) {
                            queryResultAlt = PlantTangleKelp.getStaticClassVariant2();
                            isMatch = target.isInstanceOf(queryResultAlt);
                            resolvedEntity = isMatch;
                            }
                            }
                            return (resolvedEntity) & 1;
                        }
                        queryResultAux = Memory.compare(result, workItemFifth, workItemExtra);
                        if (queryResultAux == 0) {
                            if (Memory.readInt64(workItemAux, 480) != workItemSixth) {
                            resolvedEntity = 1;
                            } else {
                            if (target != 0) {
                            queryResultAlt = PlantTangleKelp.getStaticClassVariant2();
                            isMatch = target.isInstanceOf(queryResultAlt);
                            resolvedEntity = isMatch;
                            }
                            }
                            return (resolvedEntity) & 1;
                        }
                    }
                }
                workItemSixth = workItemSixth + 24;
            } while (workItemSixth != workItemSeventh);
        }
        if (Memory.readInt64(workItemAux, 480) != workItemSixth) {
            resolvedEntity = 1;
        } else {
            if (target != 0) {
                queryResultAlt = PlantTangleKelp.getStaticClassVariant2();
                isMatch = target.isInstanceOf(queryResultAlt);
                resolvedEntity = isMatch;
            }
        }
        return (resolvedEntity) & 1;
    }

    getTangleKelpProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantTangleKelp.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processTangleKelpStep(zombie, target, context, duration) {
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let targetX = 0;
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        workItem = target;
        resolvedEntity = context;
        if ((result & 1) != 0) {
            WeakRef.copyAssign((zombie + 288), target);
            Memory.writeFloat32(zombie, 296, duration);
            WeakRef.copyAssign((zombie + 304), context);
            resolvedEntity = WeakRef.resolve(target);
            targetX = workItem.positionX;
            queryResult = PlantTangleKelp.processPOPANIMPLANTTANGLEKELP(zombie, targetX);
            result = queryResult;
        }
        return result;
    }

    static processTangleKelpStepSecondary(zombie, target, context) {
        let computedMetricNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAlt = 0;
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        workItemNext = target;
        resolvedEntity = zombie;
        resolvedEntityNext = context;
        if ((result & 1) != 0) {
            WeakRef.copyAssign((zombie + 280), target);
            WeakRef.copyAssign((zombie + 304), context);
            resolvedEntityNext = WeakRef.resolve(target);
            PlantTangleKelp.processPOPANIMPLANTTANGLEKELP(zombie, computedMetric);
            resolvedEntity = WeakRef.resolve(target);
            Zombie.applyCondition(resolvedEntity, "stun", 0, Number.MAX_VALUE, 0.0);
            resolvedEntity = WeakRef.resolve(target);
            Zombie.refreshRowAttachment(resolvedEntity, 1);
            resolvedEntity = WeakRef.resolve(target);
            Zombie.setInvulnerableDuringIntro(resolvedEntity, 1);
            resolvedEntity = WeakRef.resolve(target);
            PlantTangleKelp.processConcealmintStepSixth(resolvedEntity, 1);
            resolvedEntity = WeakRef.resolve(target);
            Zombie.removeCondition(resolvedEntity, "freeze");
            resolvedEntity = WeakRef.resolve(target);
            Zombie.removeCondition(resolvedEntity, "butter");
            resolvedEntity = WeakRef.resolve(target);
            Zombie.removeCondition(resolvedEntity, "poisoned");
            resolvedEntityNext = queryResult;
            resolvedEntity = WeakRef.resolve(target);
            computedMetricNext = resolvedEntity.destroyAndFree(PlantTangleKelp.staticDescriptorPrimary);
            Memory.writeInt32(resolvedEntity, 80, ((Memory.readInt32(resolvedEntity, 80)) + 1));
            result = computedMetricNext;
            workItem = (Memory.readInt32(resolvedEntity, 80)) + 1;
            resolvedEntityNext = Memory.readInt64(computedMetricNext);
            workItemAlt = Memory.readInt64(computedMetricNext, 8);
            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                do {
                    queryResultNext = resolvedEntityNext.registerOrSerializeFields(workItemNext);
                    result = queryResultNext;
                    resolvedEntityNext = resolvedEntityNext + 48;
                } while (workItemAlt != resolvedEntityNext);
                workItem = Memory.readInt32(resolvedEntity, 80);
            }
            Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                queryResultAlt = MessageRouter.flushDeferred(resolvedEntity);
                result = queryResultAlt;
            }
        }
        return result;
    }

    static processPOPANIMPLANTTANGLEKELP(zombie, target) {
        let computedMetric = {};
        let resolvedEntity = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Engine.executeHelperVariant468("POPANIM_PLANT_TANGLEKELP", entityWeakRef);
        computedMetricNext = Memory.readFloat32(target);
        computedMetricAlt = Memory.readFloat32(target, 4);
        computedMetricAux = Memory.readFloat32(target, 8);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(zombie, resolvedEntity, 0);
        WeakRef.clear(entityWeakRef, -10.0, (computedMetricAlt - computedMetricAux), 0.0);
        let workItem = computedMetricNext;
        computedMetricNext = (computedMetricAlt - computedMetricAux) + 0.0;
        computedMetricAlt = workItem + -10.0;
        EffectPopAnim.setCentered(zombie, 1);
        Memory.writeFloat32(localData, computedMetricAlt);
        Memory.writeFloat32(localDataExtra, computedMetricNext);
        localDataFifth = 0;
        EffectPopAnim.setPosition3D(zombie, computedMetric, -1);
        let computedMetricExtra = BoardEntity.computeRenderOrder(412001, (Math.floor((Memory.readFloat32(target, 4) + -160.0) / 76.0)), 0, ((Memory.readFloat32(target, 4) + -160.0) / 76.0), -160.0, 76.0);
        Memory.writeInt32(zombie, 28, computedMetricExtra);
        localDataFifth = 0;
        localDataNext = 0;
        localData = 12;
        EffectPopAnim.playEffectClip(zombie, computedMetric, 2);
        let queryResult = Engine.executeHelperVariant62(zombie);
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantTangleKelp.staticDescriptorPrimary));
        localDataAlt = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        let queryResultNext = PlantTangleKelp.processBombegranateStepSecondary(queryResult, localDataAlt);
        return queryResultNext;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantTangleKelpTentacle", 312);
        }
    }

}
