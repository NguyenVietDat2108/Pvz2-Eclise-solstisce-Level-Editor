/**
 * PlantSolarTomato extends PlantFramework
 * Hierarchy: PlantSolarTomato -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSolarTomato extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantSolarTomato._cachedRtClass) {
            PlantSolarTomato._cachedRtClass = RtClass.create("PlantSolarTomato", PlantFramework.getStaticClass());
            PlantSolarTomato.registerReflection();
        }
        return PlantSolarTomato._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResultNext = 0;
        let result = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            Memory.writeInt32(this.plant + 156, 8);
            queryResultNext = this.processSolarTomatoStepSecondary();
            Memory.writeInt32(this.plant + 200, Number.MAX_VALUE);
            result = queryResultNext;
        }
        return result;
    }

    executeMeleeOrSpecialAction() {
        let result = 0;
        Plant.getAnimRig(this.plant);
        let queryResult = Engine.executeHelperVariant292();
        result = queryResult;
        if ((result & 1) == 0) {
            result = this.plant;
            if ((Memory.readInt32(result, 156)) == 2) {
                return Engine.executeHelperVariant574(result, 34359738368, 0);
            }
        }
        return result;
    }

    canBeCrushedByVehicles() {
        return 0;
    }

    canBePushedOrPulled() {
        return 0;
    }

    canBeTargetedByZombies() {
        return 0;
    }

    getEffectiveAttackDamage() {
        return;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = Memory.readInt64(target, 8);
        workItemNext = (Memory.readUint8(target)) & 1;
        workItemAlt = (Memory.readUint8(target)) >> 1;
        if (workItemAux == 6) {
            queryResult = Memory.compare((((workItemNext) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "freeze", 6);
            if (queryResult == 0) {
                if ((Memory.readInt32(this.plant + 156)) == 8) {
                    this.processSolarTomatoStep();
                    workItem = Memory.readInt64(target, 8);
                    workItemNext = (Memory.readUint8(target)) & 1;
                    workItemAlt = (Memory.readUint8(target)) >> 1;
                }
            }
        }
        if ((((workItemNext) == 0) ? workItemAlt : workItem) == 10) {
            queryResultNext = Memory.compare((((workItemNext) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "use_action", 10);
            if (queryResultNext == 0) {
                this.processSolarTomatoMainExplosion();
            }
        }
        return 0;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    static pixelToGridX(zombie, target) {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0;
        zombie.evaluateTargetInActionRect(((zombie.positionX + -200.0) * 0.015625), zombie.positionX, 0.015625, computedMetric);
        let targetX = ((Math.floor((zombie.positionX + -200.0) * 0.015625)) + 1) - localData;
        let targetXNext = (Math.floor((zombie.positionX + -200.0) * 0.015625)) >= target;
        workItem = targetX <= target;
        workItemNext = targetXNext;
        return (workItemNext) & (workItem);
    }

    static processSnapdragonStepVariant9(zombie, target, context) {
        let targetY = 0, targetYNext = 0, gridCol = 0, gridColNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0;
        let result = 0, computedMetricSixth = 0, workItem = 0, workItemNext = 0;
        workItemNext = target;
        if ((workItemNext & BitUtils.bitMask(12)) != 0) {
            if (context != 0) {
                computedMetric = zombie.queryPlantStatusFlags(context);
                if ((computedMetric & 1) != 0) {
                    return 1;
                }
            }
        }
        if (((workItemNext) & BitUtils.bitMask(13)) != 0) {
            if (context != 0) {
                computedMetricNext = zombie.queryPlantStatusFlags(context);
                if ((computedMetricNext & 1) == 0) {
                    return 1;
                }
            }
        }
        if (((workItemNext) & 1) != 0) {
            if (context != 0) {
                computedMetricSixth = zombie.entityFlags;
                workItem = context.entityFlags;
                if ((workItem & BitUtils.bitMask(1)) != 0) {
                    if (((computedMetricSixth) & 1) != 0) {
                        return 1;
                    }
                }
                if (((workItem) & 1) != 0) {
                    if (((computedMetricSixth) & BitUtils.bitMask(1)) != 0) {
                        return 1;
                    }
                }
            }
        }
        if (((workItemNext) & BitUtils.bitMask(1)) != 0) {
            if (context != 0) {
                computedMetricSixth = zombie.entityFlags;
                workItem = context.entityFlags;
                if (!((workItem & BitUtils.bitMask(1)) != 0) || !(((computedMetricSixth) & 1) != 0)) {
                    result = 1;
                    if (((workItem) & 1) == 0) {
                        return result;
                    }
                    if (((computedMetricSixth) & BitUtils.bitMask(1)) == 0) return result;
                }
            }
        }
        if (((workItemNext) & BitUtils.bitMask(4)) != 0) {
            if (context != 0) {
                targetY = Engine.executeHelperVariant73(zombie, (Math.floor((context.positionY + -160.0) / 76.0)), ((context.positionY + -160.0) / 76.0), -160.0, 76.0);
                if ((targetY & 1) != 0) {
                    return 1;
                }
            }
        }
        if (((workItemNext) & BitUtils.bitMask(5)) != 0) {
            if (context != 0) {
                targetYNext = Engine.executeHelperVariant73(zombie, (Math.floor((context.positionY + -160.0) / 76.0)), ((context.positionY + -160.0) / 76.0), -160.0, 76.0);
                if ((targetYNext & 1) == 0) {
                    return 1;
                }
            }
        }
        if (((workItemNext) & BitUtils.bitMask(6)) != 0) {
            if (context != 0) {
                gridCol = PlantSolarTomato.pixelToGridX(zombie, (Math.floor((context.positionX + -200.0) * 0.015625)), ((context.positionX + -200.0) * 0.015625), -200.0, 0.015625);
                if ((gridCol & 1) != 0) {
                    return 1;
                }
            }
        }
        shouldJumpSecond = false;
        if (((workItemNext) & BitUtils.bitMask(7)) != 0) {
            shouldJumpFirst = false;
            if (context != 0) {
                gridColNext = PlantSolarTomato.pixelToGridX(zombie, (Math.floor((context.positionX + -200.0) * 0.015625)), ((context.positionX + -200.0) * 0.015625), -200.0, 0.015625);
                result = 1;
                computedMetricSixth = gridColNext;
                if (((workItemNext) & BitUtils.bitMask(14)) != 0) return result;
                if (((computedMetricSixth) & 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    return result;
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (enterBranchThird || (((workItemNext) & BitUtils.bitMask(14)) == 0)) {
            if (((workItemNext) & BitUtils.bitMask(3)) != 0) {
                if (zombie.positionX > 800.0) {
                    return 1;
                }
            }
            if (((workItemNext) & BitUtils.bitMask(2)) != 0) {
                if (zombie.positionX <= 800.0) {
                    return 1;
                }
            }
            if (((workItemNext) & BitUtils.bitMask(8)) != 0) {
                computedMetricAlt = zombie.enterAsleepOrDisabledState();
                if ((computedMetricAlt & 1) != 0) {
                    return 1;
                }
            }
            if (((workItemNext) & BitUtils.bitMask(9)) != 0) {
                computedMetricAux = zombie.enterAsleepOrDisabledState();
                if ((computedMetricAux & 1) == 0) {
                    return 1;
                }
            }
            if (((workItemNext) & BitUtils.bitMask(10)) != 0) {
                computedMetricExtra = zombie.playSleepOrDisableAnim();
                if ((computedMetricExtra & 1) != 0) {
                    return 1;
                }
            }
            if (((workItemNext) & BitUtils.bitMask(11)) != 0) {
                computedMetricFifth = zombie.playSleepOrDisableAnim();
                if ((computedMetricFifth & 1) == 0) {
                    return 1;
                }
            }
            return 0;
        }
        return 1;
    }

    static processEscapeRootStep(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processEnlightenmintStep(zombie, target, context, duration, targetX) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(zombie, 8, target);
        Memory.writeInt64(zombie, 16, context);
        Memory.writeFloat32(zombie, 24, duration);
        Memory.writeFloat32(zombie, 28, targetX);
        Memory.writeInt32(zombie, 32, 0);
        Memory.writeInt64(zombie, SunProducer.ClassDescriptor);
        let queryResult = engine.messageRouter.destroyAndFree(PlantSolarTomato.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie, target);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processSun(zombie) {
        let queryResultSeventh = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, queryResultNext = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        let computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0, computedMetricSlot18 = 0.0, computedMetricSlot19 = 0.0, computedMetricSlot20 = 0.0, computedMetricSlot21 = 0.0, computedMetricSlot22 = 0.0, computedMetricSlot23 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let computedMetricSlot24 = (zombie.positionZ) + (Memory.readInt32((Memory.readInt64(zombie, 16)) + 64));
        result = zombie;
        workItemSlot19 = computedMetricSlot24;
        shouldJumpThird = false;
        enterBranchSixth = false;
        enterBranchSeventh = false;
        shouldJumpStep13 = false;
        while (true) {
            shouldJumpStep12 = false;
            while (enterBranchSeventh || true) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                shouldJumpStep11 = false;
                if (enterBranchEighth || (enterBranchSixth || (workItemSlot19 >= 1))) {
                    enterBranchStep9 = Boolean(enterBranchEighth);
                    shouldJumpStep10 = false;
                    if (!enterBranchStep9) {
                        if (enterBranchSixth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            workItemSlot16 = 4022730752;
                            workItemSlot17 = 945986875574848801;
                            workItemSlot20 = 624;
                            workItemSlot21 = engine.app;
                            workItemSlot23 = 2636928640;
                            computedMetricSlot16 = 0.0;
                            computedMetricSlot17 = 2.3283064e-10;
                            computedMetricSlot18 = 76.0;
                            computedMetricSlot19 = 80.0;
                            computedMetricSlot20 = -40.0;
                            computedMetricSlot21 = 40.0;
                            computedMetricSlot22 = 170.0;
                            computedMetricSlot23 = -160.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                    if (!shouldJumpStep11) {
                        do {
                            if (!enterBranchStep9) {
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                shouldJumpFirst = false;
                                if ((workItemSlot19) >= 100) {
                                    StringUtils.assign(localDataSixth, "sun", 3);
                                    workItemSlot18 = -50;
                                } else {
                                    if ((workItemSlot19) < 75) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        StringUtils.assign(localDataSixth, "sun_large", 9);
                                        workItemSlot18 = -75;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchSeventh = false;
                            enterBranchSixth = false;
                            queryResultSeventh = Engine.executeHelperVariant352(Memory.readInt64((Memory.readInt64(workItemSlot21)) + 2472), localDataSixth);
                            localDataExtra = Memory.readInt32((Memory.readInt64(zombie, 8)) + 28);
                            Memory.writeFloat32(localDataAux, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24) + zombie.positionX));
                            localData = 0;
                            localDataAlt = 0;
                            Memory.writeFloat32(localDataFifth, (Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32) - zombie.positionY));
                            workItemSlot21 = queryResultSeventh;
                            if (Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) != 0.0) {
                                queryResult = RandomGenerator.getGlobal();
                                computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricAlt = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)) << 3));
                                computedMetricAux = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAux >> 1) * workItemSlot20)) << 3));
                                workItem = (computedMetricAlt & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAlt & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
                                Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot20)));
                                workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
                                workItemAlt = workItemSlot23 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
                                workItemAux = workItemSlot16 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
                                workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
                                computedMetricFifth = Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68) + (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20);
                                computedMetricSixth = (-Memory.readFloat32((Memory.readInt64(zombie, 16)) + 68)) - ((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16);
                                computedMetricSlot15 = (((((workItemExtra ^ (workItemExtra >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) < computedMetricSlot21) ? computedMetricSixth : computedMetricFifth;
                            } else {
                                queryResultNext = RandomGenerator.getGlobal();
                                computedMetricSeventh = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                                computedMetricEighth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)) << 3));
                                computedMetricNinth = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                                computedMetricTenth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricNinth >> 1) * workItemSlot20)) << 3));
                                workItemFifth = (computedMetricEighth & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                                Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricEighth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemFifth >> 1)));
                                Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricSeventh >> 1) * workItemSlot20)));
                                workItemSixth = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
                                workItemSeventh = workItemSlot23 & ((workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7);
                                workItemEighth = workItemSlot16 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)))) << 15);
                                workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))));
                                computedMetricSlot15 = ((((workItemNinth ^ (workItemNinth >> 18)) * computedMetricSlot17) * computedMetricSlot19) + computedMetricSlot16) + computedMetricSlot20;
                            }
                            Memory.writeFloat32(localData, computedMetricSlot15);
                            localDataNext = 1084227584;
                            queryResultAlt = RandomGenerator.getGlobal();
                            computedMetricSlot11 = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot12 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)) << 3));
                            computedMetricSlot13 = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                            computedMetricSlot14 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricSlot13 >> 1) * workItemSlot20)) << 3));
                            workItemTenth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
                            Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot14) ^ (workItemTenth >> 1)));
                            Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemSlot20)));
                            workItemSlot11 = ((Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) >> 11) & 4294967295;
                            workItemSlot12 = workItemSlot23 & ((workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) << 7);
                            workItemSlot13 = workItemSlot16 & ((workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)))) << 15);
                            workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ (workItemSlot11 ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))));
                            Memory.writeFloat32(localDataAlt, (((((workItemSlot14 ^ (workItemSlot14 >> 18)) * computedMetricSlot17) * computedMetricSlot22) + computedMetricSlot16) + computedMetricSlot22));
                            if ((Math.floor((Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) + computedMetricSlot23) / computedMetricSlot18)) >= 4) {
                                localDataNext = 0;
                                Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) + -10.0));
                            }
                            workItemSlot21.onPlantDamaged(localDataAux);
                            Engine.executeHelperVariant93(workItemSlot21, localData, computedMetric, 1);
                            Engine.executeHelperVariant92(workItemSlot21);
                            queryResultAux = engine.messageRouter.destroyAndFree(PlantSolarTomato.staticDescriptorPrimary);
                            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                            result = queryResultAux;
                            workItemSlot15 = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                            workItemSlot16 = Memory.readInt64(queryResultAux, 8);
                            workItemSlot22 = engine.messageRouter;
                            workItemSlot23 = Memory.readInt64(queryResultAux);
                            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                                do {
                                    queryResultExtra = workItemSlot23.registerOrSerializeFields(workItemSlot21);
                                    result = queryResultExtra;
                                    workItemSlot23 = workItemSlot23 + 48;
                                } while (workItemSlot16 != workItemSlot23);
                                workItemSlot15 = Memory.readInt32(workItemSlot22, 80);
                            }
                            Memory.writeInt32(workItemSlot22, 80, ((workItemSlot15) - 1));
                            workItemSlot16 = 4022730752;
                            workItemSlot23 = 2636928640;
                            if (((workItemSlot15) - 1) == 0) {
                                queryResultFifth = MessageRouter.flushDeferred(workItemSlot22);
                                result = queryResultFifth;
                            }
                            workItemSlot19 = (workItemSlot18) + (workItemSlot19);
                            if ((localDataSixth & 1) != 0) {
                                queryResultSixth = Memory.release(localDataSeventh);
                                result = queryResultSixth;
                            }
                            workItemSlot21 = engine.app;
                        } while ((workItemSlot19) > 0);
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return result;
                }
                shouldJumpFifth = false;
                if ((workItemSlot19) >= 50) {
                    StringUtils.assign(localDataSixth, "sun", 3);
                } else {
                    shouldJumpFourth = false;
                    if ((workItemSlot19) >= 25) {
                        StringUtils.assign(localDataSixth, "sun_medium", 10);
                        workItemSlot18 = 4294967271;
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        StringUtils.assign(localDataSixth, "sun_small", 9);
                        workItemSlot18 = 4294967291;
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            workItemSlot18 = -50;
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processEscapeRootStepSecondary(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(PlantSolarTomato.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
        let queryResult = PlantSolarTomato.processEscapeRootStep((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        let queryResultNext = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultAlt = PlantSolarTomato.processEscapeRootStepTertiary(queryResultNext, entityWeakRefNext, (workItemNext), (workItem), 0);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processEscapeRootStepTertiary(target, context, options) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        workItemNext = options;
        workItemAlt = context;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAux + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 74, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        PlantSolarTomato.processPopAnimRig(queryResultAlt, entityWeakRef, (workItemAlt), (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSolarTomatoProps", 472);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSolarTomato", 16);
        }
    }

    processSolarTomatoStep() {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localDataExtra = 0;
        localData = 0;
        let props = this.getProps();
        let workItemExtra = ((props.ExplosionWidth) >= 0) ? (props.ExplosionWidth) : ((props.ExplosionWidth) + 1);
        let workItemFifth = ((props.ExplosionHeight) >= 0) ? (props.ExplosionHeight) : ((props.ExplosionHeight) + 1);
        localDataAux = (Memory.readInt32(this.plant + 188)) - (workItemExtra >> 1);
        Board.queryEntitiesInGridRect(localDataNext, 2, localDataAux);
        Board.queryEntitiesInGridRect(localDataExtra, 4, localDataAux);
        Memory.writeInt32(this.plant + 156, 2);
        workItem = this.plant;
        workItemNext = localDataNext;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchFourth = false;
        while (true) {
            while (enterBranchFourth || true) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (enterBranchFifth || (enterBranchSecond || (localDataAlt != workItemNext))) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    if (!enterBranchSixth) {
                        skipSectionThird = Boolean(enterBranchSecond);
                        if (!skipSectionThird) {
                            workItemAlt = Memory.readInt64(workItemNext + (0 << 3));
                        }
                        if (!skipSectionThird) {
                            workItemAux = 0;
                        }
                    }
                    if (enterBranchSixth || (!skipSectionThird)) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh && (workItemAlt == 0)) {
                        } else {
                            enterBranchFourth = false;
                            if (workItem != 0) {
                                queryResultNext = Engine.executeHelperVariant398(workItemAlt, 8197);
                                if ((queryResultNext & 1) == 0) {
                                    this.processSolarTomatoStepTertiary(workItemAlt);
                                    this.getPowerPropsSunProducer(workItemAlt);
                                }
                            }
                        }
                    }
                    skipSectionThird = false;
                    enterBranchSecond = false;
                    workItemNext = localDataNext;
                    workItemAux = workItemAux + 1;
                    if (((localDataAlt - workItemNext) >> 3) > workItemAux) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    result = localDataExtra;
                    if (localData != result) {
                        workItemAux = 0;
                        do {
                            workItemAlt = Memory.readInt64(result + (workItemAux << 3));
                            if (workItemAlt != 0) {
                                if (this.plant != 0) {
                                    queryResultAlt = PlantSolarTomato.processSnapdragonStepVariant9(workItemAlt, 2050);
                                    if ((queryResultAlt & 1) == 0) {
                                        this.processSolarTomatoStepFourth(workItemAlt);
                                    }
                                }
                            }
                            result = localDataExtra;
                            workItemAux = workItemAux + 1;
                        } while (((localData - result) >> 3) > workItemAux);
                    }
                    if (result != 0) {
                        localData = result;
                        Memory.release(result);
                    }
                    result = localDataNext;
                    if (result != 0) {
                        localDataAlt = result;
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    return result;
                }
                workItem = this.plant;
                workItemAlt = Memory.readInt64(workItemNext + (workItemAux << 3));
                if (workItemAlt == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

    processSolarTomatoMainExplosion() {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        workItemNext = this;
        typeDirectory = Memory.readInt64(PlantSolarTomato.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
        let queryResult = PlantSolarTomato.processEscapeRootStep((typeDirectory + 8), localDataNext);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty(entityWeakRefNext);
        }
        let queryResultNext = Engine.executeHelperVariant86(this.plant);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        PlantSolarTomato.processEscapeRootStepTertiary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, (Memory.readInt32(this.plant + 188)), (Memory.readInt32(this.plant + 184)), queryResultNext);
        WeakRef.clear(entityWeakRef);
        let props = this.getProps();
        let workItemNinth = ((props.ExplosionHeight) >= 0) ? (props.ExplosionHeight) : ((props.ExplosionHeight) + 1);
        let workItemTenth = ((Memory.readInt32(this.plant + 184)) - (workItemNinth >> 1)) + (props.ExplosionHeight);
        let workItemSlot11 = ((props.ExplosionWidth) >= 0) ? (props.ExplosionWidth) : ((props.ExplosionWidth) + 1);
        let workItemSlot12 = ((Memory.readInt32(this.plant + 188)) - (workItemSlot11 >> 1)) + (props.ExplosionWidth);
        let workItemSlot13 = ((Memory.readInt32(this.plant + 184)) - (workItemNinth >> 1)) & (~(((Memory.readInt32(this.plant + 184)) - (workItemNinth >> 1)) >> 31));
        workItem = (Memory.readInt32(this.plant + 188)) - (workItemSlot11 >> 1);
        workItemNext = workItemSlot13;
        typeDirectory = Memory.readInt32(this.plant + 184);
        workItemAlt = Memory.readInt32(this.plant + 188);
        workItemFifth = engine.app;
        workItemSixth = (workItemTenth < 5) ? workItemTenth : 5;
        workItemSeventh = (workItemSlot12 < 9) ? workItemSlot12 : 9;
        if (workItemNext < workItemSixth) {
            workItemExtra = "SolarTomatoAOEExplosion";
            workItemEighth = (workItem) & (~(workItem >> 31));
            do {
                workItemAux = workItemEighth;
                if (workItemAux < (workItemSeventh)) {
                    do {
                        if (!((workItemNext) == (typeDirectory)) || !((workItemAlt) == (workItemAux))) {
                            localDataNext = 0;
                            localDataAlt = 0;
                            allocatedBuffer = Memory.allocate(32);
                            localDataAlt = allocatedBuffer;
                            Memory.writeInt64(allocatedBuffer, 15, Memory.readInt64(workItemExtra, 15));
                            Memory.writeBlock128(allocatedBuffer, Memory.readBlock128(workItemExtra));
                            Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
                            Memory.writeUint8(allocatedBuffer, 23, 0);
                            PlantSolarTomato.processEscapeRootStepSecondary(Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472), localDataNext, (workItemAux), (workItemNext));
                        }
                        workItemAux = (workItemAux) + 1;
                    } while (workItemAux < (workItemSeventh));
                }
                workItemNext = (workItemNext) + 1;
            } while (workItemNext < (workItemSixth));
        }
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        return queryResultAlt;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<PlantSolarTomatoProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processSolarTomatoStepSecondary() {
        let entityWeakRef = {};
        let result = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Plant.getAnimRig(this.plant);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        animRig.playEatAnim(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let animRigNext = Plant.getAnimRig(this.plant);
        result = animRigNext;
        if ((Memory.readInt32(result, 588)) != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
        }
        return result;
    }

    static processSolarTomatoStepTertiary(zombie, target) {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let props = PlantSolarTomato.getProps(zombie);
        Memory.fill((localData + 16), 0, 108, localData);
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 272);
        result = localData + 96;
        if (result != (workItemNext + 120)) {
            Engine.executeHelperVariant85(result, Memory.readInt64(workItemNext, 120), Memory.readInt64(workItemNext, 128));
        }
        Engine.executeHelperVariant151(localData, 2, Memory.readFloat32(resolvedEntity, 452), 0.0);
        Engine.executeHelperVariant151(localData, 50, Memory.readFloat32(resolvedEntity, 452), 0.0);
        target.onAttackAnimationComplete(localData);
        if (target != 0) {
            workItem = localDataFifth;
            if (workItem != target) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
                } while (target != workItem);
                result = localDataExtra;
            } else {
                result = target;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static getPowerPropsSunProducer(zombie, target) {
        let rtClass = 0, isMatch = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0;
        let localData = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(zombie, 8) + 312));
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant412((resolvedEntity + 176), 1, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        if (resolvedEntity != 0) {
            rtClass = PlantSolarTomato.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let computedMetric = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28) - Memory.readFloat32((Memory.readInt64(zombie, 8)) + 32);
        PlantSolarTomato.processEnlightenmintStep(localData, Memory.readInt64(zombie, 8), resolvedEntity, (target.positionX - Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24)), ((target.positionY - target.positionZ) - computedMetric), computedMetric, Memory.readFloat32((Memory.readInt64(zombie, 8)) + 28));
        let queryResult = PlantSolarTomato.processSun(localData);
        return queryResult;
    }

    static processSolarTomatoStepFourth(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let props = PlantSolarTomato.getProps();
        localDataFifth = 0;
        Memory.fill((localDataFifth + 16), 0, 108, localDataFifth);
        target.onAttackAnimationComplete(localDataFifth);
        if (target != 0) {
            workItem = localDataExtra;
            if (workItem != target) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (target != workItem);
                result = localDataAux;
            } else {
                result = target;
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
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processPopAnimRig(zombie, target, context) {
        let queryResultNext = 0, workItemExtra = 0, queryResult = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0;
        WeakRef.copyAssign(zombie + 280);
        Plant.getAnimRig(zombie, entityWeakRef);
        workItem = context;
        workItemNext = workItemExtra;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8(workItemAlt, 120)) != 0) {
            EffectPopAnim.setCentered(zombie, 1);
        }
        zombie.spawnAttackProjectile(Memory.readFloat32(workItemAlt, 124), Memory.readFloat32(workItemAlt, 128));
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((Memory.readInt32(workItemAlt, 140)) != -1) {
                Board.getCurrent();
                queryResultNext = BoardEntity.computeRenderOrder(Memory.readInt32(workItemAlt, 140), (resolvedEntity), 1);
                workItemAux = queryResultNext;
                if ((Memory.readUint8(workItemAlt, 121)) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    PlantBombardmint.processBombardmintStep((workItem), (resolvedEntity), 1, 1, localData);
                    computedMetric = simd_splat_imm(1);
                }
            } else {
                workItemAux = -1;
                if ((Memory.readUint8(workItemAlt, 121)) != 0) {
                    PlantBombardmint.processBombardmintStep((workItem), (resolvedEntity), 1, 1, localData);
                    computedMetric = simd_splat_imm(1);
                    break stepGuard;
                }
                computedMetric = simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((resolvedEntity) * 76)), simd_insert_u32(simd_splat_gpr(222), 0, ((workItem) << 6)));
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        computedMetric = simd_scvtf_2s(computedMetric);
        let computedMetricNext = simd_pack_f32x2((simd_lane_f32(computedMetric, 0) - workItemAlt.velocityZ), (simd_lane_f32(computedMetric, 1) - Memory.readFloat32(workItemAlt, 68)));
        computedMetric = simd_fcvtzs_2s(computedMetricNext);
        computedMetric = simd_scvtf_2s(computedMetric);
        Memory.writeFloat64(localData, computedMetric);
        EffectPopAnim.setPosition3D(zombie, localData, (workItemAux), computedMetric, workItemAlt.velocityZ);
        PlantStrawburst.processStrawburstStepEighth(zombie, (workItemAlt + 40), "PopAnimRig");
        zombie.canPerformAttackAction(workItemNext);
        WeakRef.initEmpty("PopAnimRig");
        WeakRef.copyAssign(entityWeakRefNext, target);
        zombie.evaluateTargetInActionRect(entityWeakRefNext, (workItem), (resolvedEntity));
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        result = queryResultAlt;
        if ((Memory.readInt32(workItemAlt, 132)) == 0) {
            if ((Memory.readInt32(workItemAlt, 136)) == 0) return result;
        }
        let board = Board.getCurrent();
        let computedMetricAlt = Board.triggerScreenShake(board, Memory.readInt32(workItemAlt, 132), Memory.readInt32(workItemAlt, 136), 0.0);
        return computedMetricAlt;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSolarTomato.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSolarTomato.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSolarTomato.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1968, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PowerPropertySheet", rtClassAlt, PowerPropertySheet.createInstance);
                DuplicatableProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1968);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PowerPropsSunProducer", workItem, PowerPropsSunProducer.createInstance);
            PowerPropsSunProducer.registerReflection();
            result = Memory.readInt64(PlantSolarTomato.staticDescriptorPrimary);
        }
        return result;
    }

    static processBombardmintStepVariant12(target, outResult) {
        let queryResultNext = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(target);
        let queryResult = Engine.executeHelperVariant684(queryResultNext, (resolvedEntity + 8), outResult);
        return queryResult;
    }

}
