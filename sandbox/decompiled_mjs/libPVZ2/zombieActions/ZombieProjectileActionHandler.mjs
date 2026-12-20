/**
 * ZombieProjectileActionHandler extends ZombieActionHandler
 * Hierarchy: ZombieProjectileActionHandler -> ZombieActionHandler -> GameObject -> RtObject
 */
"use strict";

export class ZombieProjectileActionHandler extends ZombieActionHandler {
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
        this.classDescriptor = ZombieActionHandler.ClassDescriptor;
        WeakRef.clear(this.zombie);
        WeakRef.clear(this.definition);
        super.destroy();
        return Memory.release(this);
    }

    onActionAnimEvent(context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            result = queryResult;
            if (result == 0) return this.spawnActionProjectile();
        }
        return result;
    }

    startAction() {
        let queryResultNext = 0, computedMetric = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        let queryResult = this.processProjectileLogic();
        result = queryResult;
        workItem = Memory.readUint8(queryResult, 160);
        workItemAlt = queryResult + 160;
        if (((Memory.readUint8(result, 160)) & 1) == 0) {
            workItemAux = workItem >> 1;
        } else {
            workItemAux = Memory.readInt64(result, 168);
        }
        ZombieActionHandler.getOwnerZombie(this);
        let animRig = Zombie.getAnimRig();
        workItemNext = animRig;
        if (workItemAux != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.thisPtr);
            WeakRef.copy(entityWeakRefExtra, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefExtra, "onAnimationDone");
            workItemNext.onDamageTaken(workItemAlt, 0, entityWeakRefAux);
            WeakRef.clear(entityWeakRefAux);
            WeakRef.clear(entityWeakRefExtra);
            queryResultNext = WeakRef.clear();
            return queryResultNext;
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        computedMetric = "onAnimationDone";
        PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAlt, computedMetric);
        workItemNext.takeSplashDamage(entityWeakRefFifth);
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRefAlt);
        queryResultNext = WeakRef.clear();
        return queryResultNext;
    }

    updateAction() {
        return;
    }

    finishAction() {
        return;
    }

    spawnActionProjectile() {
        let entityWeakRef = 0;
        let ownerZombie = ZombieActionHandler.getOwnerZombie(this);
        let queryResult = this.processProjectileLogic();
        Zombie.getTypeRefPtr(ownerZombie);
        let queryResultNext = Zombie.getFacingMultiplier();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 88));
        Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, ownerZombie, (ownerZombie.positionX + (queryResultNext * Memory.readFloat32(queryResult, 120))), (ownerZombie.positionY + (queryResultNext * Memory.readFloat32(queryResult, 124))), (ownerZombie.positionZ + (queryResultNext * Memory.readFloat32(queryResult, 128))));
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processProjectileTrapLogic(actionHandler) {
        let queryResultFifth = 0, queryResultSixth = 0, randomUnit = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemExtra = 0;
        let workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0;
        let computedMetricSlot13 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, queryResultSeventh = 0;
        let queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, workItemAux = 0, computedMetricNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.copyAssign(actionHandler + 96);
        workItemAux = actionHandler + 96;
        resolvedEntity = WeakRef.resolve(actionHandler + 96);
        Memory.writeInt64(actionHandler, 88, resolvedEntity);
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(workItemAux);
            Memory.writeInt64(actionHandler, 88, resolvedEntity);
        }
        Memory.writeInt64(actionHandler, 248, Memory.readInt64(resolvedEntity, 80));
        Memory.writeInt32(actionHandler, 236, (resolvedEntity.velocityZ));
        result = actionHandler + 256;
        if (result != (resolvedEntity + 560)) {
            Engine.executeHelperVariant44(result, resolvedEntity.typeDefinitionRef, Memory.readInt64(resolvedEntity, 568));
        }
        Memory.writeInt64(actionHandler, 240, resolvedEntity.renderScale);
        computedMetric = resolvedEntity.zombieRuntimeFlags;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            shouldJumpStep9 = false;
            enterBranchStep23 = false;
            while (true) {
                if (enterBranchStep23 || ((computedMetric & 1) == 0)) {
                    if (!enterBranchStep23) {
                        if ((computedMetric >> 1) == 0) break stepGuard;
                    }
                    enterBranchStep23 = false;
                    computedMetricNext = actionHandler.renderScale;
                    if (computedMetricNext != 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpFourth = false;
                    shouldJumpEighth = false;
                    if (!shouldJumpFirst) {
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, workItemAux, entityWeakRefAlt);
                        isMatch = WeakRef.isNull(entityWeakRefAlt);
                        computedMetricNext = queryResult;
                        if ((isMatch & 1) != 0) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                            queryResultFifth = ObjectIdManager.getTable(computedMetricNext, queryResultNext);
                            result = queryResultFifth;
                            if (result == 0) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                computedMetricNext = queryResultSixth;
                                shouldJumpFourth = true;
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep22 = false;
                if (!shouldJumpStep10) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep21 = false;
                    if (!shouldJumpSixth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpStep20 = false;
                        if (!shouldJumpSecond) {
                            if (resolvedEntity.activeStateId != 0) {
                                shouldJumpStep20 = true;
                            }
                        }
                        if (shouldJumpStep20) {
                            shouldJumpStep21 = true;
                        }
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                }
                if (shouldJumpStep22) {
                    enterBranchStep23 = true;
                    continue;
                }
                break;
            }
        }
        skipSectionStep11 = Boolean(shouldJumpStep10);
        if (!skipSectionStep11) {
            skipSectionSeventh = Boolean(shouldJumpSixth);
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.initEmpty(entityWeakRefAux);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.copyAssign((actionHandler + 200), entityWeakRefAux);
                }
            }
        }
        repeatStep19: while (true) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.clear();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        randomUnit = RandomGenerator.nextUnitFloat();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAlt = (Memory.readFloat32(resolvedEntity, 220) - Memory.readFloat32(resolvedEntity, 216)) * randomUnit;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(actionHandler, 212, (Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemExtra = Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemFifth = (((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (((computedMetricSixth & 2147483646) | workItemExtra) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), workItemFifth);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSixth = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemEighth = workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNinth = ((4022730752 & (workItemEighth << 15)) ^ workItemEighth) ^ (((4022730752 & (workItemEighth << 15)) ^ workItemEighth) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricEighth = (Memory.readFloat32(resolvedEntity, 212) - Memory.readFloat32(resolvedEntity, 208)) * ((workItemNinth * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(actionHandler, 224, (Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth), computedMetricEighth, ((workItemNinth * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemTenth = Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot11 = (((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (((computedMetricSlot12 & 2147483646) | workItemTenth) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), workItemSlot11);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot12 = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot13 = 2636928640 & ((workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot15 = ((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) ^ (((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot14 = (Memory.readFloat32(resolvedEntity, 204) - Memory.readFloat32(resolvedEntity, 200)) * ((workItemSlot15 * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(actionHandler, 216, (Memory.readFloat32(resolvedEntity, 200) + computedMetricSlot14));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetric = Memory.readUint8(resolvedEntity, 224);
                    }
                }
            }
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (!skipSectionStep11)) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (enterBranchStep16 || (!skipSectionSeventh)) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (enterBranchStep17 || (!skipSectionThird)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || ((computedMetric & 1) == 0)) {
                                if (!enterBranchStep18) {
                                    if ((computedMetric >> 1) == 0) {
                                        computedMetricSlot15 = actionHandler.setupCustomArmor(0, 0.0, 0.0);
                                        result = computedMetricSlot15;
                                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((actionHandler.maxHealth) | 4) : ((actionHandler.maxHealth) & 4294967291);
                                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                        Memory.writeInt32(actionHandler, 284, workItemAlt);
                                        return result;
                                    }
                                }
                                enterBranchStep15 = false;
                                Engine.invokeIsValidHelperVariant2(entityWeakRefNext);
                                queryResultAlt = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                workItemAux = queryResultAlt;
                                computedMetricNext = Memory.readInt64((Memory.readInt64(actionHandler)) + 416);
                                if ((isMatchNext & 1) != 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(actionHandler, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((actionHandler.maxHealth) | 4) : ((actionHandler.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(actionHandler, 284, workItemAlt);
                                    return result;
                                }
                                queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultSeventh = ObjectIdManager.getTable(workItemAux, queryResultExtra);
                                result = queryResultSeventh;
                                if (result == 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(actionHandler, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((actionHandler.maxHealth) | 4) : ((actionHandler.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(actionHandler, 284, workItemAlt);
                                    return result;
                                }
                                queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                workItemAux = queryResultEighth;
                                WeakRef.clear(entityWeakRefAlt);
                                FunctionPointer.invoke(computedMetricNext)(actionHandler, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                queryResultAux = WeakRef.clear(entityWeakRefNext);
                                result = queryResultAux;
                                workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((actionHandler.maxHealth) | 4) : ((actionHandler.maxHealth) & 4294967291);
                                workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                Memory.writeInt32(actionHandler, 284, workItemAlt);
                                return result;
                            }
                        }
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep13 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep12 = false;
                        if (!skipSectionThird) {
                            if (Memory.readInt64(resolvedEntity, 232) != 0) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot15 = actionHandler.setupCustomArmor(0, 0.0, 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = computedMetricSlot15;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((actionHandler.maxHealth) | 4) : ((actionHandler.maxHealth) & 4294967291);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt32(actionHandler, 284, workItemAlt);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
            }
            skipSectionStep11 = false;
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    computedMetricNext = 0;
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefAlt);
            }
            if (!skipSectionThird) {
                Memory.writeInt64(actionHandler, 88, computedMetricNext);
            }
            skipSectionThird = false;
            Zombie.processIMAGEMISSINGIMAGE((computedMetricNext + 328), entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.copyAssign((actionHandler + 200), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            continue repeatStep19;
            break;
        }
    }

    static processProjectileTrapLogicSecondary(actionHandler) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = Engine.invokeGetInstanceHelperVariant6(actionHandler);
        let queryResultNext = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResult, (queryResult + 120));
        Memory.writeFloat32(actionHandler, 144, queryResultNext);
        Memory.writeFloat32(actionHandler, 148, computedMetric);
        Memory.writeFloat32(actionHandler, 152, computedMetricNext);
        let queryResultAlt = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResultNext, (queryResult + 144));
        Memory.writeFloat32(actionHandler, 156, queryResultAlt);
        Memory.writeFloat32(actionHandler, 160, computedMetric);
        Memory.writeFloat32(actionHandler, 164, computedMetricNext);
        let queryResultAux = ZombieBeachFisherman.processBeachFishermanLogicVariant12(queryResultAlt, (queryResult + 168));
        Memory.writeFloat32(actionHandler, 168, queryResultAux);
        Memory.writeFloat32(actionHandler, 172, computedMetric);
        Memory.writeFloat32(actionHandler, 176, computedMetricNext);
        let queryResultExtra = Engine.invokeGetInstanceHelperVariant6(actionHandler);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricAlt = (Memory.readFloat32(queryResultExtra, 204) - Memory.readFloat32(queryResultExtra, 200)) * randomUnit;
        Memory.writeFloat32(actionHandler, 220, (Memory.readFloat32(queryResultExtra, 200) + computedMetricAlt));
        let computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(queryResultExtra, 200) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
        let computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
        let workItem = (computedMetricSixth & 2147483646) | (Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), ((((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))));
        let computedMetricEighth = (Memory.readFloat32(queryResult, 204) - Memory.readFloat32(queryResult, 200)) * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(actionHandler, 216, (Memory.readFloat32(queryResult, 200) + computedMetricEighth));
        let computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(queryResult, 200) + computedMetricEighth), computedMetricEighth, (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let computedMetricSlot14 = (Memory.readFloat32(queryResult, 212) - Memory.readFloat32(queryResult, 208)) * (((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(actionHandler, 224, (Memory.readFloat32(queryResult, 208) + computedMetricSlot14));
        return computedMetricNinth;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieProjectileActionHandler.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieProjectileActionHandler.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieProjectileActionHandler.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3320, rtClassNext);
                rtClassAlt = GameObject.getStaticClass();
                rtClassNext.initializeRtClass("ZombieActionHandler", rtClassAlt, ZombieActionHandler.createInstance);
                ZombieActionHandler.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3320);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieProjectileActionHandler", workItem, ZombieProjectileActionHandler.createInstance);
            ZombieProjectileActionHandler.registerReflection();
            result = Memory.readInt64(ZombieProjectileActionHandler.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieProjectileActionHandler", 40);
        }
    }

    processProjectileLogic() {
        return WeakRef.resolve(this.definition);
    }

}
