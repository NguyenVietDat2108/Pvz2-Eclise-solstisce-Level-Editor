/**
 * ZombieExplorer extends Zombie
 * Hierarchy: ZombieExplorer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieExplorer extends Zombie {
    constructor() {
        super();
        this.hasTorch = null;
    }

    getRtClass() {
        if (!ZombieExplorer._cachedRtClass) {
            ZombieExplorer._cachedRtClass = RtClass.create("ZombieExplorer", Zombie.getStaticClass());
            ZombieExplorer.registerReflection();
        }
        return ZombieExplorer._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onConditionApplied(conditionType) {
        let animRig = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = this;
        workItem = conditionType;
        if (result.hasTorch != 0) {
            if (workItem <= 58) {
                if (((1 << ((workItem) & 63)) & 288230376151711747) != 0) {
                    this.hasTorch = 0;
                    animRig = Zombie.getAnimRig(this);
                    ZombieExplorer.updateTorchEndLitLayer(animRig, 0);
                    queryResult = engine.messageRouter.destroyAndFree(ZombieExplorer.staticDescriptorPrimary);
                    Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                    result = queryResult;
                    workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                    workItemAlt = engine.messageRouter;
                    workItemAux = Memory.readInt64(queryResult);
                    workItemExtra = Memory.readInt64(queryResult, 8);
                    if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                        do {
                            queryResultNext = workItemAux.registerOrSerializeFields(this);
                            result = queryResultNext;
                            workItemAux = workItemAux + 48;
                        } while (workItemExtra != workItemAux);
                        workItemNext = Memory.readInt32(workItemAlt, 80);
                    }
                    Memory.writeInt32(workItemAlt, 80, ((workItemNext) - 1));
                    if (((workItemNext) - 1) == 0) return MessageRouter.flushDeferred(workItemAlt);
                }
            }
        }
        return result;
    }

    getAttackRect(outResult) {
        let animRig = 0, queryResultNext = 0, queryResultAlt = 0, animRigNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = super.getAttackRect(outResult);
        result = queryResult;
        if (this.hasTorch != 0) {
            localDataAlt = 0;
            animRig = Zombie.getAnimRig(this);
            queryResultNext = ZombieExplorer.processBeachFishermanLogicTertiary(animRig, localData, localDataAlt);
            result = queryResultNext;
            workItem = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            if (((workItem) & 1) != 0) {
                localDataAux = 0;
                animRigNext = Zombie.getAnimRig(this);
                queryResultAux = ZombieExplorer.processBeachFishermanLogicTertiary(animRigNext, "torch_end_lit", localDataAux);
                result = queryResultAux;
                workItem = queryResultAux;
                if (((workItem) & 1) != 0) {
                    queryResultExtra = Engine.executeHelperVariant99(this);
                    queryResultFifth = this.getZombieExplorerProps(Memory.readFloat32(localDataAux), Memory.readFloat32(localDataAlt));
                    computedMetric = ((Memory.readFloat32(localDataAux) - Memory.readFloat32(localDataAlt)) < (-Memory.readFloat32(queryResultFifth, 564))) ? (-Memory.readFloat32(queryResultFifth, 564)) : (Memory.readFloat32(localDataAux) - Memory.readFloat32(localDataAlt));
                    computedMetricNext = simd_scvtf(Memory.readFloat32(outResult));
                    Memory.writeInt32(outResult, ((queryResultExtra * computedMetric) + computedMetricNext));
                    result = queryResultFifth;
                }
            }
        }
        return result;
    }

    updateStateWalk() {
        let eatTarget = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        if (this.hasTorch != 0) {
            eatTarget = this.findTargetInAttackRect();
            result = eatTarget;
            workItem = eatTarget;
            if (result == 0) {
                return result;
            }
            rtClass = PlantGroup.getStaticClass();
            isMatch = workItem.isInstanceOf(rtClass);
            if ((isMatch & 1) == 0) return this.enterState("ZS_Eat");
            rtClassNext = PlantGroup.getStaticClass();
            isMatchNext = workItem.isInstanceOf(rtClassNext);
            return ZombieExplorer.processExplorerLogicSecondary((((isMatchNext & 1) != 0) ? workItem : 0), 512, 2, 0, this);
        }
        return super.updateStateWalk();
    }

    updateStateDie() {
        let eatTarget = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let queryResult = super.updateStateDie();
        result = queryResult;
        if (this.hasTorch != 0) {
            eatTarget = this.findTargetInAttackRect();
            result = eatTarget;
            workItem = eatTarget;
            if (result != 0) {
                rtClass = PlantGroup.getStaticClass();
                isMatch = workItem.isInstanceOf(rtClass);
                result = isMatch;
                if ((result & 1) != 0) {
                    rtClassNext = PlantGroup.getStaticClass();
                    isMatchNext = workItem.isInstanceOf(rtClassNext);
                    return ZombieExplorer.processExplorerLogicSecondary((((isMatchNext & 1) != 0) ? workItem : 0), 512, 2, 0, this);
                }
            }
        }
        return result;
    }

    setupFromProperties() {
        this.hasTorch = 1;
        return;
    }

    onSpecialStateInterrupted() {
        let animRig = 0;
        let result = 0;
        result = this;
        if (result.hasTorch != 0) {
            Memory.writeUint8(result, 1096, 0);
            animRig = Zombie.getAnimRig(result);
            return ZombieExplorer.updateTorchEndLitLayer(animRig, 0);
        }
        return result;
    }

    onKilledByDamage(damageInfo) {
        let animRig = 0, queryResultNext = 0;
        let result = 0;
        let queryResult = this.processCamelLogicVariant13();
        result = queryResult;
        if ((result & 1) != 0) {
            if (this.hasTorch == 0) {
                if (Memory.readFloat32(damageInfo, 8) > 0.0) {
                    if (((Memory.readUint8(damageInfo, 17)) & BitUtils.bitMask(1)) != 0) {
                        this.hasTorch = 1;
                        animRig = Zombie.getAnimRig(this);
                        ZombieExplorer.updateTorchEndLitLayer(animRig, 1);
                        queryResultNext = Zombie.isDyingOrDead(this);
                        result = queryResultNext;
                        if ((result & 1) == 0) {
                            if ((this.teamFlags & BitUtils.bitMask(1)) != 0) return this.requestWalkState();
                        }
                    }
                }
            }
        }
        return result;
    }

    onDeathCleanup() {
        this.hasTorch = 0;
        let animRig = Zombie.getAnimRig(this);
        return ZombieExplorer.updateTorchEndLitLayer(animRig, 0);
    }

    static processBeachFishermanLogicTertiary(zombie, target, context) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.invokeExecuteHelperVariant38Helper(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(context, 4, localData);
            result = 1;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieExplorer", 1104);
        }
    }

    getZombieExplorerProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieExplorer.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static updateTorchEndLitLayer(zombie, target) {
        let computedMetric = 0;
        let workItem = 0;
        PopAnimRig.setLayerVisible(zombie, "torch_end_lit", (target & 1));
        workItem = target;
        computedMetric = "torch_fire_animation";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        PopAnimRig.setLayerVisible(zombie, "torch_fire_fire_frame_01", ((workItem) & 1));
        computedMetric = "torch_fire_frame_01";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "torch_fire_frame_02";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "torch_fire_frame_03";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "torch_fire_frame_04";
        PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        computedMetric = "torch_fireball";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, ((workItem) & 1));
        return queryResult;
    }

    static processCamelLogicVariant13(zombie) {
        return ((Memory.readUint8(zombie, 368)) & 4) == 0;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieExplorer.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieExplorer.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieExplorer.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieExplorerProps", workItem, ZombieExplorerProps.createInstance);
            ZombieExplorer.registerReflectionVariant2();
            result = Memory.readInt64(ZombieExplorer.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieExplorerProps", 568);
        }
    }

    static processExplorerLogic(zombie) {
        return (Memory.readInt64(zombie, 128)).getAttackRect();
    }

    static processExplorerLogicSecondary(zombie, target, context, options) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0;
        let queryResultAlt = Engine.invokeInitEmptyHelperVariant12(localData, (zombie + 136));
        result = queryResultAlt;
        entityWeakRef = workItemExtra;
        workItemNext = options;
        workItemAlt = context;
        shouldJumpSecond = false;
        enterBranchThird = false;
        enterBranchFourth = false;
        shouldJumpStep11 = false;
        while (true) {
            shouldJumpStep10 = false;
            while (enterBranchFourth || true) {
                enterBranchFifth = Boolean(enterBranchFourth);
                shouldJumpStep9 = false;
                if (enterBranchFifth || (enterBranchThird || (workItem != workItemAux))) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    shouldJumpEighth = false;
                    if (!enterBranchSixth) {
                        if (enterBranchThird) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        do {
                            if (!enterBranchSixth) {
                                resolvedEntity = WeakRef.resolve(workItem);
                            }
                            if (!enterBranchSixth) {
                                queryResult = Engine.executeHelperVariant129(resolvedEntity);
                            }
                            if (!enterBranchSixth) {
                                result = queryResult;
                            }
                            if (!enterBranchSixth) {
                                shouldJumpFirst = false;
                            }
                            if (!enterBranchSixth) {
                                if ((result & 1) == 0) {
                                    resolvedEntity = WeakRef.resolve(workItem);
                                    queryResultAux = ZombieExplorer.processExplorerLogic(resolvedEntity, target);
                                    result = queryResultAux;
                                    if ((result & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            if (!enterBranchSixth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            shouldJumpStep13 = false;
                            if (enterBranchSixth || (!shouldJumpSecond)) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                shouldJumpStep12 = false;
                                if (enterBranchSeventh || (((workItemNext) & 1) == 0)) {
                                    enterBranchFourth = false;
                                    enterBranchThird = false;
                                    workItem = workItem + 8;
                                    if (workItemAux != workItem) {
                                        shouldJumpStep12 = true;
                                    }
                                }
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                            }
                        } while (shouldJumpStep13);
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                    break;
                }
                if (!shouldJumpSecond) {
                    if (workItem != 0) {
                        if (workItemExtra != workItem) {
                            do {
                                WeakRef.clear(entityWeakRef - 8);
                                entityWeakRef = entityWeakRef - 8;
                            } while (workItem != entityWeakRef);
                            result = localData;
                            queryResultNext = Memory.release(result);
                            return queryResultNext;
                        }
                        result = workItem;
                        queryResultNext = Memory.release(result);
                        result = queryResultNext;
                    }
                    return result;
                }
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultExtra = resolvedEntity.getElevationHeight();
                result = queryResultExtra;
                if (result < (workItemAlt)) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
                break;
            }
            resolvedEntity = WeakRef.resolve(workItem);
            queryResultFifth = Engine.invokeGetGridCoordsHelper(resolvedEntity, target, workItemExtra);
            result = queryResultFifth;
            enterBranchFourth = true; continue;
            break;
        }
    }

}
