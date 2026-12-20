/**
 * ZombieRomanHealerHealActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombieRomanHealerHealActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombieRomanHealerHealActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.SoundOnActivate = "Play_RaZombie_WandActivate";
        this.HealingAuraPopAnim = "";
        this.AuraOffset = {"mX": 0, "mY": 0};
        this.TimeBeforeFirstHeal = {"Min": 0.0, "Max": 0.0};
        this.TimeBetweenHeal = {"Min": 0.0, "Max": 0.0};
        this.TimeBeforeHealRecheck = {"Min": 0.0, "Max": 0.0};
        this.TimeBeforeFirstHypnoHeal = {"Min": 0.0, "Max": 0.0};
        this.TimeBetweenHypnoHeal = {"Min": 0.0, "Max": 0.0};
        this.TimeBeforeHypnoHealRecheck = {"Min": 0.0, "Max": 0.0};
        this.TimeBeforeFirstPoisonHeal = {"Min": 0.0, "Max": 0.0};
        this.TimeBetweenPoisonHeal = {"Min": 0.0, "Max": 0.0};
        this.TimeBeforePoisonHealRecheck = {"Min": 0.0, "Max": 0.0};
        this.ProjectilePopAnim = "";
        this.UnhealableZombies = {"ListType": "excludelist", "List": []};
        this.HealPercent = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
    }

    getRtClass() {
        if (!ZombieRomanHealerHealActionDefinition._cachedRtClass) {
            ZombieRomanHealerHealActionDefinition._cachedRtClass = RtClass.create("ZombieRomanHealerHealActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombieRomanHealerHealActionDefinition.registerReflection();
        }
        return ZombieRomanHealerHealActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = ZombieRomanHealerHealActionDefinition.ClassDescriptor;
        Memory.writeInt64(this.UnhealableZombies, StringRestrictionSet.ClassDescriptor);
        workItemNext = this.UnhealableZombies;
        workItemAlt = this.cachedHandleSixth;
        if (workItemAlt != 0) {
            workItem = this.cachedHandleSeventh;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = this.cachedHandleSixth;
            } else {
                result = workItemAlt;
            }
            this.cachedHandleSeventh = workItemAlt;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(this);
        shouldJumpFirst = false;
        enterBranchSecond = false;
        while (true) {
            enterBranchFifth = false;
            while (true) {
                enterBranchStep10 = false;
                while (true) {
                    if (enterBranchStep10 || (enterBranchFifth || (enterBranchSecond || ((this.ProjectilePopAnim & 1) == 0)))) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                enterBranchThird = Boolean(enterBranchSecond);
                                if (!enterBranchThird) {
                                    if ((this.HealingAuraPopAnim & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                        }
                        if (enterBranchStep11 || (enterBranchSixth || (enterBranchThird || (!shouldJumpFirst)))) {
                            if (!enterBranchStep11) {
                                enterBranchSeventh = Boolean(enterBranchSixth);
                                if (!enterBranchSeventh) {
                                    skipSectionFourth = Boolean(enterBranchThird);
                                }
                            }
                            enterBranchStep10 = false;
                            if (enterBranchSeventh || (!skipSectionFourth)) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                                if (enterBranchEighth || ((this.SoundOnActivate & 1) != 0)) {
                                    enterBranchFifth = false;
                                    Memory.release(this.cachedHandleTertiary);
                                }
                            }
                            skipSectionFourth = false;
                            enterBranchSecond = false;
                            this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
                            if ((this.SoundOnStart & 1) != 0) {
                                Memory.release(this.cachedHandleSecondary);
                            }
                            this.classDescriptor = PropertySheetBase.ClassDescriptor;
                            workItemNext = this.ScaledProps;
                            if (workItemNext == 0) return super.destroy();
                            workItem = this.cachedHandle;
                            if (workItem == workItemNext) {
                                result = workItemNext;
                                this.cachedHandle = workItemNext;
                                Memory.release(result);
                                return super.destroy();
                            }
                            workItemAlt = workItem;
                            do {
                                workItemAlt = workItemAlt - 40;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 24));
                                }
                                workItem = workItemAlt;
                            } while (workItemNext != workItem);
                            result = this.ScaledProps;
                            this.cachedHandle = workItemNext;
                            Memory.release(result);
                            return super.destroy();
                        }
                    }
                    shouldJumpStep9 = false;
                    if (!shouldJumpFirst) {
                        Memory.release(this.cachedHandleFifth);
                        if ((this.HealingAuraPopAnim & 1) == 0) {
                            shouldJumpStep9 = true;
                        }
                    }
                    if (shouldJumpStep9) {
                        enterBranchStep10 = true;
                        continue;
                    }
                    break;
                }
                Memory.release(this.cachedHandleFourth);
                if ((this.SoundOnActivate & 1) != 0) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            enterBranchSecond = true; continue;
            break;
        }
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    createActionHandler(target, context) {
        let entityWeakRef = {};
        let result = 0, workItem = 0;
        workItem = context;
        if (workItem != 0) {
            workItem = rt_dynamic_cast<ZombieRomanHealer>context;
        }
        let queryResult = ZombieRomanHealerHealActionDefinition.processRomanHealer(workItem);
        result = queryResult;
        if (result != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            ZombieRomanHealerHealActionDefinition.processZombieRomanHealerHealActionHandler(workItem, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            result = 1;
        }
        return result;
    }

    static processEntityTargetingLogicSecondary(actionHandler, target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, ZombieRomanHealerHealActionDefinition.staticDescriptorPrimary));
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieRomanHealerHealActionDefinition.staticDescriptorSecondary));
        Engine.executeHelperVariant52((computedMetric + 8), localDataAlt);
        let queryResult = Engine.invokeGetCurrentHelper(actionHandler, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (actionHandler != 0) {
            if (workItem != actionHandler) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (actionHandler != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = actionHandler;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static getZombieWithActionsProps(actionHandler) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(actionHandler + 1088);
        if (resolvedEntity != 0) {
            rtClass = ZombieWithActionsProps.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieRomanHealer", 1176);
        }
    }

    static processRomanHealerHealDefLogic(outResult) {
        let rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        let queryResult = ZombieRomanHealerHealActionDefinition.getZombieWithActionsProps();
        workItem = Memory.readInt64(queryResult, 568);
        workItemAlt = Memory.readInt64(queryResult, 576);
        if (workItem != workItemAlt) {
            workItemNext = ZombieRomanHealerHealActionDefinition.createInstance;
            do {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    workItemExtra = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                    if (Memory.readInt64(workItemAux, 2968) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemAux, 2968, rtClass);
                        rtClassNext = ZombieActionDefinition.getStaticClass();
                        rtClass.initializeRtClass("ZombieRomanHealerHealActionDefinition", rtClassNext, workItemNext);
                        ZombieRomanHealerHealActionDefinition.registerReflectionVariant3();
                    }
                    queryResultNext = FunctionPointer.invoke(workItemExtra)(resolvedEntity);
                    if ((queryResultNext & 1) != 0) {
                        WeakRef.initEmpty(outResult);
                        WeakRef.copyAssign(outResult, entityWeakRef);
                        queryResultAlt = WeakRef.clear(entityWeakRef);
                        return queryResultAlt;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
        }
        let queryResultAux = WeakRef.initEmpty(outResult);
        return queryResultAux;
    }

    static processRomanHealer(actionHandler) {
        let queryResultExtra = 0, queryResultFifth = 0, isMatch = 0, isMatchNext = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultAux = 0, workItemTenth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, skipSectionStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0;
        localData = 0;
        ZombieRomanHealerHealActionDefinition.processEntityTargetingLogicSecondary(localData, 2);
        ZombieRomanHealerHealActionDefinition.processRomanHealerHealDefLogic(actionHandler, entityWeakRef);
        workItemAux = queryResultAux;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        if (workItemAux != 0) {
            workItemFifth = rt_dynamic_cast<ZombieRomanHealerHealActionDefinition>workItemAux;
        } else {
            workItemFifth = 0;
        }
        WeakRef.clear(entityWeakRef);
        shouldJumpEighth = false;
        shouldJumpStep15 = false;
        enterBranchStep21 = false;
        enterBranchStep22 = false;
        enterBranchStep23 = false;
        enterBranchStep24 = false;
        shouldJumpStep37 = false;
        while (true) {
            shouldJumpStep36 = false;
            while (enterBranchStep24 || true) {
                enterBranchStep25 = Boolean(enterBranchStep24);
                shouldJumpStep35 = false;
                while (enterBranchStep25 || (enterBranchStep23 || true)) {
                    enterBranchStep26 = Boolean(enterBranchStep25);
                    shouldJumpStep30 = false;
                    if (!enterBranchStep26) {
                        if (enterBranchStep23) {
                            shouldJumpStep30 = true;
                        }
                    }
                    if (shouldJumpStep30) {
                        shouldJumpStep35 = true;
                        break;
                    }
                    shouldJumpStep34 = false;
                    enterBranchStep40 = false;
                    while (true) {
                        while (enterBranchStep40 || (enterBranchStep26 || (enterBranchStep22 || true))) {
                            enterBranchStep41 = Boolean(enterBranchStep40);
                            if (!enterBranchStep41) {
                                enterBranchStep27 = Boolean(enterBranchStep26);
                                shouldJumpStep31 = false;
                                if (!enterBranchStep27) {
                                    if (enterBranchStep22) {
                                        shouldJumpStep31 = true;
                                    }
                                }
                                if (shouldJumpStep31) {
                                    shouldJumpStep34 = true;
                                    break;
                                }
                                shouldJumpStep33 = false;
                            }
                            if (enterBranchStep41 || (enterBranchStep27 || (enterBranchStep21 || (workItemAux != workItemNinth)))) {
                                enterBranchStep42 = Boolean(enterBranchStep41);
                                if (!enterBranchStep42) {
                                    enterBranchStep28 = Boolean(enterBranchStep27);
                                    shouldJumpStep32 = false;
                                    if (!enterBranchStep28) {
                                        if (enterBranchStep21) {
                                            shouldJumpStep32 = true;
                                        }
                                        if (!shouldJumpStep32) {
                                            workItemExtra = 0;
                                            workItemFifth = workItemFifth + 240;
                                            workItemSixth = "roman_healer";
                                            workItemEighth = 0;
                                            shouldJumpSeventh = false;
                                            shouldJumpStep14 = false;
                                        }
                                    }
                                    if (shouldJumpStep32) {
                                        shouldJumpStep33 = true;
                                    }
                                }
                                if (enterBranchStep42 || (!shouldJumpStep33)) {
                                    enterBranchStep43 = Boolean(enterBranchStep42);
                                    do {
                                        enterBranchStep44 = Boolean(enterBranchStep43);
                                        if (!enterBranchStep44) {
                                            skipSectionStep29 = Boolean(enterBranchStep28);
                                            if (!skipSectionStep29) {
                                                computedMetric = actionHandler.setupCustomArmor(Memory.readInt64(workItemAux));
                                            }
                                            if (!skipSectionStep29) {
                                                workItemSeventh = Memory.readInt64(workItemAux);
                                            }
                                            if (!skipSectionStep29) {
                                                shouldJumpSixth = false;
                                            }
                                            if (!skipSectionStep29) {
                                                shouldJumpStep13 = false;
                                            }
                                        }
                                        if (enterBranchStep44 || (!skipSectionStep29)) {
                                            enterBranchStep45 = Boolean(enterBranchStep44);
                                            if (enterBranchStep45 || ((computedMetric & 1) != 0)) {
                                                enterBranchStep46 = Boolean(enterBranchStep45);
                                                if (!enterBranchStep46) {
                                                    queryResult = workItemSeventh.getDefaultPropertySheet();
                                                    queryResultExtra = ZombieRomanHealerHealActionDefinition.contains(workItemFifth, queryResult);
                                                    shouldJumpFifth = false;
                                                    shouldJumpStep12 = false;
                                                }
                                                if (enterBranchStep46 || ((queryResultExtra & 1) != 0)) {
                                                    enterBranchStep47 = Boolean(enterBranchStep46);
                                                    if (!enterBranchStep47) {
                                                        queryResultFifth = ZombieRomanHealerHealActionDefinition.processRomanHealerHealDefLogicSecondary(actionHandler, workItemSeventh);
                                                        shouldJumpFourth = false;
                                                        shouldJumpStep11 = false;
                                                    }
                                                    if (enterBranchStep47 || ((queryResultFifth & 1) != 0)) {
                                                        enterBranchStep48 = Boolean(enterBranchStep47);
                                                        if (!enterBranchStep48) {
                                                            isMatch = Zombie.hasCondition(workItemSeventh, "shrunken");
                                                            shouldJumpStep10 = false;
                                                            if ((isMatch & 1) == 0) {
                                                                isMatchNext = Zombie.hasCondition(workItemSeventh, "shrinking");
                                                                if ((isMatchNext & 1) == 0) {
                                                                    shouldJumpStep10 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep10) {
                                                                shouldJumpStep11 = true;
                                                            }
                                                        }
                                                        if (enterBranchStep48 || (!shouldJumpStep11)) {
                                                            enterBranchStep49 = Boolean(enterBranchStep48);
                                                            if (!enterBranchStep49) {
                                                                shouldJumpThird = false;
                                                                if (workItemEighth != 0) {
                                                                    if (workItemSeventh.positionX >= workItemEighth.positionX) {
                                                                        shouldJumpThird = true;
                                                                    }
                                                                }
                                                                if (shouldJumpThird) {
                                                                    shouldJumpFourth = true;
                                                                }
                                                            }
                                                            if (enterBranchStep49 || (!shouldJumpFourth)) {
                                                                enterBranchStep40 = false;
                                                                workItemEighth = workItemSeventh;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep11) {
                                                        shouldJumpStep12 = true;
                                                    }
                                                    if (!shouldJumpStep12) {
                                                        if (shouldJumpFourth) {
                                                            shouldJumpFifth = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep12) {
                                                    shouldJumpStep13 = true;
                                                }
                                                if (!shouldJumpStep13) {
                                                    if (shouldJumpFifth) {
                                                        shouldJumpSixth = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep29) {
                                            if (shouldJumpStep13) {
                                                shouldJumpStep14 = true;
                                                break;
                                            }
                                        }
                                        if (!skipSectionStep29) {
                                            if (shouldJumpSixth) {
                                                shouldJumpSeventh = true;
                                                break;
                                            }
                                        }
                                        skipSectionStep29 = false;
                                        enterBranchStep24 = false;
                                        enterBranchStep23 = false;
                                        enterBranchStep22 = false;
                                        enterBranchStep21 = false;
                                        workItemAux = workItemAux + 8;
                                    } while (workItemNinth != workItemAux);
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                    if (!shouldJumpStep15) {
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            resolvedEntity = (workItemExtra == 0) ? workItemEighth : workItemExtra;
                                            if (workItemAux != 0) {
                                                Memory.release(workItemAux);
                                            }
                                            return resolvedEntity;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                                break;
                            }
                            if (!shouldJumpStep15) {
                                skipSectionStep9 = Boolean(shouldJumpEighth);
                                if (!skipSectionStep9) {
                                    workItemExtra = 0;
                                }
                                if (!skipSectionStep9) {
                                    workItemEighth = 0;
                                }
                                if (!skipSectionStep9) {
                                    resolvedEntity = (workItemExtra == 0) ? workItemEighth : workItemExtra;
                                }
                                if (!skipSectionStep9) {
                                    if (workItemAux != 0) {
                                        Memory.release(workItemAux);
                                    }
                                }
                                if (!skipSectionStep9) {
                                    return resolvedEntity;
                                }
                            }
                            if (!skipSectionStep9) {
                                shouldJumpFirst = false;
                            }
                            if (!skipSectionStep9) {
                                if (workItemExtra != 0) {
                                    queryResultNext = workItemSeventh.getDefaultPropertySheet();
                                    workItem = (((Memory.readUint8(queryResultNext)) & 1) == 0) ? ((Memory.readUint8(queryResultNext)) >> 1) : Memory.readInt64(queryResultNext, 8);
                                    result = queryResultNext;
                                    workItemAlt = Memory.readUint8(queryResultNext);
                                    stepGuard: {
                                        if (workItem == 12) {
                                            queryResultSixth = Memory.compare(((((workItemAlt) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), workItemSixth, 12);
                                            if (queryResultSixth == 0) {
                                                queryResultAlt = workItemExtra.getDefaultPropertySheet();
                                                workItemNext = (((Memory.readUint8(queryResultAlt)) & 1) == 0) ? ((Memory.readUint8(queryResultAlt)) >> 1) : Memory.readInt64(queryResultAlt, 8);
                                                result = queryResultAlt;
                                                workItemAlt = Memory.readUint8(queryResultAlt);
                                                if (workItemNext == 12) {
                                                    queryResultSeventh = Memory.compare(((((workItemAlt) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), workItemSixth, 12);
                                                    if (queryResultSeventh == 0) {
                                                        if (workItemSeventh.positionX >= workItemExtra.positionX) break stepGuard;
                                                    }
                                                }
                                                workItemExtra = workItemSeventh;
                                            }
                                        }
                                    }
                                    if (workItemSeventh.positionX >= workItemExtra.positionX) {
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                            if (!skipSectionStep9) {
                                skipSectionSecond = Boolean(shouldJumpFirst);
                            }
                            if (!skipSectionStep9) {
                                if (!skipSectionSecond) {
                                    workItemExtra = workItemSeventh;
                                }
                            }
                            shouldJumpStep17 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep16 = false;
                                if (!skipSectionSecond) {
                                    shouldJumpStep16 = true;
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                            }
                            if (shouldJumpStep17) {
                                enterBranchStep21 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                            break;
                        }
                        skipSectionStep9 = false;
                        shouldJumpStep39 = false;
                        if (!skipSectionSecond) {
                            shouldJumpStep38 = false;
                            if (((workItemTenth & 4) != 0) || (((workItemTenth >> 3) & 1) != (workItemTenth & 1))) {
                                if (workItemSeventh.currentHealth < workItemEighth.currentHealth) {
                                    shouldJumpStep38 = true;
                                }
                            }
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                            }
                        }
                        if (shouldJumpStep39) {
                            enterBranchStep40 = true;
                            continue;
                        }
                        break;
                    }
                    shouldJumpStep18 = false;
                    if (!skipSectionSecond) {
                        shouldJumpStep18 = true;
                    }
                    if (shouldJumpStep18) {
                        enterBranchStep22 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep35) {
                    shouldJumpStep36 = true;
                    break;
                }
                skipSectionSecond = false;
                shouldJumpStep20 = false;
                if (((workItemTenth & 4) != 0) || (((workItemTenth >> 3) & 1) != (workItemTenth & 1))) {
                    shouldJumpStep19 = false;
                    if (workItemSeventh.currentHealth < workItemExtra.currentHealth) {
                        workItemExtra = workItemSeventh;
                        shouldJumpStep19 = true;
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                }
                if (shouldJumpStep20) {
                    enterBranchStep23 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep36) {
                shouldJumpStep37 = true;
                break;
            }
            enterBranchStep24 = true; continue;
            break;
        }
    }

    static processRomanHealerHealDefLogicSecondary(actionHandler, target) {
        let result = 0, computedMetric = 0, workItem = 0;
        result = actionHandler;
        computedMetric = Memory.readInt32(actionHandler, 1168);
        stepGuard: {
            if ((Memory.readInt32(result, 1168)) != 0) {
                if ((computedMetric) == 2) break stepGuard;
                if ((computedMetric) != 1) {
                    return 0;
                }
                computedMetric = result.entityFlags;
                workItem = target.entityFlags;
                if ((workItem & BitUtils.bitMask(1)) != 0) {
                    if (((computedMetric) & 1) != 0) return Zombie.hasCondition(target);
                }
                result = 0;
                if (((workItem) & 1) == 0) {
                    return result;
                }
                if (((computedMetric) & BitUtils.bitMask(1)) == 0) return result;
                return Zombie.hasCondition(target);
            }
            computedMetric = result.entityFlags;
            workItem = target.entityFlags;
            if ((workItem & BitUtils.bitMask(1)) != 0) {
                if (((computedMetric) & 1) != 0) {
                    return 0;
                }
            }
            if (((workItem) & 1) != 0) {
                if (((computedMetric) & BitUtils.bitMask(1)) != 0) {
                    return 0;
                }
            }
            return target.currentHealth < target.maxHealth;
        }
        computedMetric = result.entityFlags;
        workItem = target.entityFlags;
        if ((workItem & BitUtils.bitMask(1)) != 0) {
            if (((computedMetric) & 1) != 0) {
                return 0;
            }
        }
        if (((workItem) & 1) != 0) {
            if (((computedMetric) & BitUtils.bitMask(1)) != 0) {
                return 0;
            }
        }
        let isMatch = Zombie.hasCondition(target, "poisoned");
        if ((isMatch & 1) != 0) {
            return 1;
        }
        return Zombie.hasCondition(target);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 40);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 288);
        }
    }

    static processZombieRomanHealerHealActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombieRomanHealerHealActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieRomanHealerHealActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombieRomanHealerHealActionHandler", rtClassNext, ZombieRomanHealerHealActionHandler.createInstance);
            ZombieRomanHealerHealActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombieRomanHealerHealActionDefinition.staticDescriptorPrimary);
        }
        let queryResult = Board.createBoardEffect(workItem, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, target);
        ZombieActionHandler.bindOwnerAndDefinition(queryResult, actionHandler, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRef);
        result = Memory.readInt64(actionHandler, 1136);
        workItemNext = queryResult;
        if (result < (Memory.readInt64(actionHandler, 1144))) {
            WeakRef.copyHandle(result, entityWeakRefAlt);
            Memory.writeInt64(actionHandler, 1136, (Memory.readInt64(actionHandler, 1136) + 8));
        } else {
            Engine.invokeCopyHandleHelperVariant2((actionHandler + 1128), entityWeakRefAlt);
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        return workItemNext;
    }

    static contains(actionHandler, target) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, targetX = 0;
        workItem = target;
        workItemSixth = Memory.readInt64(actionHandler, 16);
        targetX = actionHandler.positionX;
        if (targetX != workItemSixth) {
            workItemSeventh = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemExtra = workItemSeventh;
            workItemFifth = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            do {
                workItemEighth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                workItemNext = Memory.readUint8(workItemSixth);
                workItemAlt = (Memory.readUint8(workItemSixth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemExtra) {
                        result = (((workItemNext) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                        if (((workItemNext) & 1) == 0) {
                            if (workItemExtra == 0) {
                                workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                                return workItemNinth;
                            }
                            workItemNext = workItemSixth + 1;
                            workItemAlt = -workItemAlt;
                            workItemAux = workItemFifth;
                            do {
                                if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItemAux))) break stepGuard;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                                workItemAux = workItemAux + 1;
                            } while (workItemAlt != 0);
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                        if (workItemExtra == 0) {
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                        queryResult = Memory.compare(result, workItemFifth, workItemExtra);
                        if (queryResult == 0) {
                            workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
                            return workItemNinth;
                        }
                    }
                }
                workItemSixth = workItemSixth + 24;
            } while (workItemSixth != targetX);
        }
        workItemNinth = ((Memory.readInt32(actionHandler, 8)) == 0) ? (targetX == workItemSixth) : (targetX != workItemSixth);
        return workItemNinth;
    }

}
