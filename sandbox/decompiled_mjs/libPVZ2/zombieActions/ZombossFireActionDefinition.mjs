/**
 * ZombossFireActionDefinition extends ZombieActionDefinition
 * Hierarchy: ZombossFireActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ZombossFireActionDefinition extends ZombieActionDefinition {
    constructor() {
        super();
        this.FireMinColumn = 0;
        this.FireMaxColumn = 5;
        this.FireRowRange = 5;
        this.FireTargetPlantWeight = 1;
        this.FireTargetEmptyWeight = 1;
        this.FireTargetRailsWeight = 0;
        this.FireTargetTilesWeight = 0;
        this.FireRocketHitTime = 3.0;
        this.FireRocketSpeed = 250.0;
        this.FireRocketDropSound = "";
        this.FireRocketCount = {"Min": 1.0, "Max": 1.0};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!ZombossFireActionDefinition._cachedRtClass) {
            ZombossFireActionDefinition._cachedRtClass = RtClass.create("ZombossFireActionDefinition", ZombieActionDefinition.getStaticClass());
            ZombossFireActionDefinition.registerReflection();
        }
        return ZombossFireActionDefinition._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossFireActionDefinition.ClassDescriptor;
        if ((this.FireRocketDropSound & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
        if ((this.SoundOnStart & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        workItemNext = this.ScaledProps;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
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
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ZombossFireActionDefinition.ClassDescriptor;
        if ((this.FireRocketDropSound & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        this.classDescriptor = ZombieActionDefinition.ClassDescriptor;
        if ((this.SoundOnStart & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        this.classDescriptor = PropertySheetBase.ClassDescriptor;
        workItemNext = this.ScaledProps;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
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
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    createActionHandler(target, context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        localDataNext = 0;
        localData = 0;
        let queryResult = this.startAction(context, localData);
        workItem = context;
        if ((queryResult & 1) != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, target);
            queryResultNext = ZombossFireActionDefinition.processZombossFireActionHandler(context, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            result = queryResultNext + 40;
            if (result != localData) {
                ZombossFireActionDefinition.processOrbitalStrikeDefLogicTertiary(result, localData, localDataNext);
            }
            result = localData;
            workItem = 1;
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
                return workItem;
            }
            return workItem;
        }
        result = localData;
        workItem = 0;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        return workItem;
    }

    startAction(target, context) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResult = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, workItemSlot13 = 0;
        let queryResultNext = 0, queryResultAlt = 0, randomRoll = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, queryResultAux = 0, randomRollNext = 0, computedMetricSlot13 = 0, workItemSlot14 = 0, computedMetricSlot14 = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAux = 0, workItemSeventh = 0, workItemEighth = 0, computedMetricExtra = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, gridCoords = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0;
        BoardEntity.getGridCoords(target, gridCoords);
        localDataFifth = this.FireMinColumn;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        computedMetric = (this.FireRowRange << 1) + 2;
        workItemFifth = context;
        workItemSixth = this;
        computedMetricAux = target;
        computedMetricExtra = this.FireTargetEmptyWeight;
        if (workItemSixth.FireTargetEmptyWeight >= 1) {
            localDataNinth = 0;
            localDataTenth = 0;
            localDataSlot11 = 0;
            allocatedBuffer = Memory.allocate(80);
            Memory.writeInt64(allocatedBuffer, 16, ZombossFireActionDefinition.staticDescriptorPrimary);
            Memory.writeInt64(allocatedBuffer, (computedMetricExtra << 32));
            Memory.writeInt64(allocatedBuffer, 8, Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 64, 0);
            Memory.writeInt64(allocatedBuffer, 72, 0);
            Memory.writeInt64(allocatedBuffer, 48, ZombossFireActionDefinition.staticDescriptorSecondary);
            Memory.writeInt64(allocatedBuffer, 56, 0);
            Memory.writeInt32(allocatedBuffer, 40, localDataSlot11);
            Memory.writeBlock128(allocatedBuffer + 24, Memory.readBlock128(localDataNinth));
            computedMetric = ZombossFireActionDefinition.staticDescriptorSecondary;
            workItemSeventh = allocatedBuffer;
            workItemEighth = allocatedBuffer + 80;
        } else {
            workItemSeventh = 0;
            workItemEighth = 0;
        }
        workItemNinth = 230584300921369395;
        workItemTenth = 115292150460684697;
        workItemSlot11 = this.FireTargetPlantWeight;
        stepGuardFifth: {
            stepGuardThird: {
                stepGuard: {
                    if (workItemSlot11 >= 1) {
                        localDataNinth = 0;
                        localDataTenth = 0;
                        localDataSlot11 = 0;
                        computedMetric = (((workItemEighth - workItemSeventh) >> 4) * 14757395258967641293) + 1;
                        computedMetricExtra = ((workItemEighth - workItemSeventh) >> 4) * 14757395258967641293;
                        if (computedMetric > workItemNinth) break stepGuard;
                        workItemSlot12 = 230584300921369395;
                        stepGuardSecond: {
                            if (computedMetricExtra < workItemTenth) {
                                workItemSlot12 = ((computedMetricExtra << 1) < computedMetric) ? computedMetric : (computedMetricExtra << 1);
                                if (workItemSlot12 == 0) {
                                    result = 0;
                                    break stepGuardSecond;
                                }
                            }
                            allocatedBufferNext = Memory.allocate((workItemSlot12 + (workItemSlot12 << 2)) << 4);
                            result = allocatedBufferNext;
                        }
                        Memory.writeInt64((result + (computedMetricExtra * 80)), (1 | (workItemSlot11 << 32)));
                        Memory.writeInt64((result + (computedMetricExtra * 80)) + 16, ZombossFireActionDefinition.staticDescriptorTertiary);
                        Memory.writeInt32((result + (computedMetricExtra * 80)) + 40, localDataSlot11);
                        Memory.writeInt64((result + (computedMetricExtra * 80)) + 8, Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor);
                        Memory.writeInt64((result + (computedMetricExtra * 80)) + 64, 0);
                        Memory.writeInt64((result + (computedMetricExtra * 80)) + 72, 0);
                        Memory.writeBlock128((result + (computedMetricExtra * 80)) + 24, Memory.readBlock128(localDataNinth));
                        Memory.writeInt64((result + (computedMetricExtra * 80)) + 48, ZombossFireActionDefinition.staticDescriptorSecondary);
                        Memory.writeInt64((result + (computedMetricExtra * 80)) + 56, 0);
                        computedMetric = result + (workItemSlot12 * 80);
                        computedMetricNext = result + (computedMetricExtra * 80);
                        computedMetricAlt = (result + (computedMetricExtra * 80)) + 80;
                        workItemNext = Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor;
                        if (workItemEighth != workItemSeventh) {
                            workItemAlt = 0;
                            workItemAux = workItemSeventh - workItemEighth;
                            do {
                                Memory.writeInt64((computedMetricNext + workItemAlt) - 80, Memory.readInt64((workItemEighth + workItemAlt) - 80));
                                Memory.writeInt64((computedMetricNext + workItemAlt) - 72, workItemNext);
                                Memory.writeBlock128((computedMetricNext + workItemAlt) - 52, Memory.readBlock128((workItemEighth + workItemAlt) - 52));
                                Memory.writeBlock128((computedMetricNext + workItemAlt) - 64, Memory.readBlock128((workItemEighth + workItemAlt) - 64));
                                Memory.writeBlock128((computedMetricNext + workItemAlt) - 32, Memory.readBlock128((workItemEighth + workItemAlt) - 32));
                                Memory.writeBlock128((computedMetricNext + workItemAlt) - 16, Memory.readBlock128((workItemEighth + workItemAlt) - 16));
                                Memory.writeInt64((workItemEighth + workItemAlt) - 24, 0);
                                Memory.writeInt64((workItemEighth + workItemAlt) - 16, 0);
                                Memory.writeInt64((workItemEighth + workItemAlt) - 8, 0);
                                workItemAlt = workItemAlt - 80;
                            } while (workItemAux != workItemAlt);
                            computedMetricNext = computedMetricNext + workItemAlt;
                        } else {
                            workItemEighth = workItemSeventh;
                        }
                        localDataAlt = computedMetricNext;
                        localDataAux = computedMetricAlt;
                        localDataExtra = computedMetric;
                        if (workItemSeventh != workItemEighth) {
                            do {
                                result = Memory.readInt64(workItemSeventh - 24);
                                computedMetricExtra = workItemSeventh - 80;
                                if (result != 0) {
                                    Memory.writeInt64(workItemSeventh - 16, result);
                                    Memory.release(result);
                                }
                                workItemSeventh = computedMetricExtra;
                            } while (workItemEighth != workItemSeventh);
                        }
                        if (workItemEighth != 0) {
                            Memory.release(workItemEighth);
                        }
                    }
                    workItemSlot11 = this.FireTargetRailsWeight;
                    if (workItemSlot11 >= 1) {
                        localDataNinth = 0;
                        localDataTenth = 0;
                        localDataSlot11 = 0;
                        if (workItemEighth < computedMetric) {
                            Memory.writeInt64(workItemEighth, 16, ZombossFireActionDefinition.staticDescriptorFourth);
                            Memory.writeInt64(workItemEighth, (2 | (workItemSlot11 << 32)));
                            Memory.writeInt32(workItemEighth, 40, localDataSlot11);
                            Memory.writeInt64(workItemEighth, 8, Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor);
                            Memory.writeInt64(workItemEighth, 48, ZombossFireActionDefinition.staticDescriptorSecondary);
                            Memory.writeInt64(workItemEighth, 56, 0);
                            Memory.writeBlock128(workItemEighth + 24, Memory.readBlock128(localDataNinth));
                            Memory.writeInt64(workItemEighth, 64, 0);
                            Memory.writeInt64(workItemEighth, 72, 0);
                            localDataAux = localDataAux + 80;
                            computedMetric = localDataAux + 80;
                        } else {
                            computedMetricNext = (((workItemEighth - workItemSeventh) >> 4) * 14757395258967641293) + 1;
                            computedMetricAlt = 14757395258967641293;
                            computedMetricExtra = ((workItemEighth - workItemSeventh) >> 4) * 14757395258967641293;
                            if (computedMetricNext > workItemNinth) break stepGuardThird;
                            computedMetric = ((computedMetric - workItemSeventh) >> 4) * computedMetricAlt;
                            workItemSlot12 = 230584300921369395;
                            stepGuardFourth: {
                                if (computedMetric < workItemTenth) {
                                    workItemSlot12 = ((computedMetric << 1) < computedMetricNext) ? computedMetricNext : (computedMetric << 1);
                                    if (workItemSlot12 == 0) {
                                        result = 0;
                                        break stepGuardFourth;
                                    }
                                }
                                allocatedBufferAlt = Memory.allocate((workItemSlot12 + (workItemSlot12 << 2)) << 4);
                                result = allocatedBufferAlt;
                            }
                            Memory.writeInt64((result + (computedMetricExtra * 80)), (2 | (workItemSlot11 << 32)));
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 16, ZombossFireActionDefinition.staticDescriptorFourth);
                            Memory.writeInt32((result + (computedMetricExtra * 80)) + 40, localDataSlot11);
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 8, Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor);
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 64, 0);
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 72, 0);
                            Memory.writeBlock128((result + (computedMetricExtra * 80)) + 24, Memory.readBlock128(localDataNinth));
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 48, ZombossFireActionDefinition.staticDescriptorSecondary);
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 56, 0);
                            computedMetric = result + (workItemSlot12 * 80);
                            computedMetricNext = result + (computedMetricExtra * 80);
                            computedMetricAlt = (result + (computedMetricExtra * 80)) + 80;
                            workItemNext = Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor;
                            if (workItemEighth != workItemSeventh) {
                                workItemAlt = 0;
                                workItemAux = workItemSeventh - workItemEighth;
                                workItemExtra = Sexy_DelegateBase.ClassDescriptor;
                                do {
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 80, Memory.readInt64((workItemEighth + workItemAlt) - 80));
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 72, workItemExtra);
                                    Memory.writeBlock128((computedMetricNext + workItemAlt) - 52, Memory.readBlock128((workItemEighth + workItemAlt) - 52));
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 72, workItemNext);
                                    Memory.writeBlock128((computedMetricNext + workItemAlt) - 64, Memory.readBlock128((workItemEighth + workItemAlt) - 64));
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 16, 0);
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 8, 0);
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 32, Memory.readInt64((workItemEighth + workItemAlt) - 32));
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 24, 0);
                                    Memory.writeBlock128((computedMetricNext + workItemAlt) - 24, Memory.readBlock128((workItemEighth + workItemAlt) - 24));
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 8, Memory.readInt64((workItemEighth + workItemAlt) - 8));
                                    Memory.writeInt64((workItemEighth + workItemAlt) - 24, 0);
                                    Memory.writeInt64((workItemEighth + workItemAlt) - 16, 0);
                                    Memory.writeInt64((workItemEighth + workItemAlt) - 8, 0);
                                    workItemAlt = workItemAlt - 80;
                                } while (workItemAux != workItemAlt);
                                computedMetricNext = computedMetricNext + workItemAlt;
                            }
                            localDataAlt = computedMetricNext;
                            localDataAux = computedMetricAlt;
                            localDataExtra = computedMetric;
                            if (workItemEighth != workItemSeventh) {
                                do {
                                    result = Memory.readInt64(workItemEighth - 24);
                                    computedMetricExtra = workItemEighth - 80;
                                    if (result != 0) {
                                        Memory.writeInt64(workItemEighth - 16, result);
                                        Memory.release(result);
                                    }
                                    workItemEighth = computedMetricExtra;
                                } while (workItemSeventh != workItemEighth);
                            }
                            if (workItemSeventh != 0) {
                                Memory.release(workItemSeventh);
                            }
                        }
                    }
                    workItemSlot11 = this.FireTargetTilesWeight;
                    if (workItemSlot11 > 0) {
                        localDataNinth = 0;
                        localDataTenth = 0;
                        localDataSlot11 = 0;
                        if (workItemEighth < computedMetric) {
                            Memory.writeInt64(workItemEighth, 16, ZombossFireActionDefinition.staticDescriptorFifth);
                            Memory.writeInt64(workItemEighth, (3 | (workItemSlot11 << 32)));
                            Memory.writeInt32(workItemEighth, 40, localDataSlot11);
                            Memory.writeInt64(workItemEighth, 8, Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor);
                            Memory.writeInt64(workItemEighth, 48, ZombossFireActionDefinition.staticDescriptorSecondary);
                            Memory.writeInt64(workItemEighth, 56, 0);
                            Memory.writeBlock128(workItemEighth + 24, Memory.readBlock128(localDataNinth));
                            Memory.writeInt64(workItemEighth, 64, 0);
                            Memory.writeInt64(workItemEighth, 72, 0);
                            localDataAux = localDataAux + 80;
                        } else {
                            computedMetricNext = (((workItemEighth - workItemSeventh) >> 4) * 14757395258967641293) + 1;
                            computedMetricAlt = 14757395258967641293;
                            computedMetricExtra = ((workItemEighth - workItemSeventh) >> 4) * 14757395258967641293;
                            if (computedMetricNext > workItemNinth) break stepGuardFifth;
                            computedMetric = ((computedMetric - workItemSeventh) >> 4) * computedMetricAlt;
                            stepGuardSixth: {
                                if (computedMetric < workItemTenth) {
                                    workItemNinth = ((computedMetric << 1) < computedMetricNext) ? computedMetricNext : (computedMetric << 1);
                                    if (workItemNinth == 0) {
                                        result = 0;
                                        break stepGuardSixth;
                                    }
                                }
                                allocatedBufferAux = Memory.allocate((workItemNinth + (workItemNinth << 2)) << 4);
                                result = allocatedBufferAux;
                            }
                            Memory.writeInt64((result + (computedMetricExtra * 80)), (3 | (workItemSlot11 << 32)));
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 16, ZombossFireActionDefinition.staticDescriptorFifth);
                            Memory.writeInt32((result + (computedMetricExtra * 80)) + 40, localDataSlot11);
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 8, Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor);
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 64, 0);
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 72, 0);
                            Memory.writeBlock128((result + (computedMetricExtra * 80)) + 24, Memory.readBlock128(localDataNinth));
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 48, ZombossFireActionDefinition.staticDescriptorSecondary);
                            Memory.writeInt64((result + (computedMetricExtra * 80)) + 56, 0);
                            computedMetric = result + (workItemNinth * 80);
                            computedMetricNext = result + (computedMetricExtra * 80);
                            computedMetricAlt = (result + (computedMetricExtra * 80)) + 80;
                            workItemNext = Sexy_Delegate1wRet_bool_Sexy_Point_const.ClassDescriptor;
                            if (workItemEighth != workItemSeventh) {
                                workItemAlt = 0;
                                workItemAux = workItemSeventh - workItemEighth;
                                workItemExtra = Sexy_DelegateBase.ClassDescriptor;
                                do {
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 80, Memory.readInt64((workItemEighth + workItemAlt) - 80));
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 72, workItemExtra);
                                    Memory.writeBlock128((computedMetricNext + workItemAlt) - 52, Memory.readBlock128((workItemEighth + workItemAlt) - 52));
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 72, workItemNext);
                                    Memory.writeBlock128((computedMetricNext + workItemAlt) - 64, Memory.readBlock128((workItemEighth + workItemAlt) - 64));
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 16, 0);
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 8, 0);
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 32, Memory.readInt64((workItemEighth + workItemAlt) - 32));
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 24, 0);
                                    Memory.writeBlock128((computedMetricNext + workItemAlt) - 24, Memory.readBlock128((workItemEighth + workItemAlt) - 24));
                                    Memory.writeInt64((computedMetricNext + workItemAlt) - 8, Memory.readInt64((workItemEighth + workItemAlt) - 8));
                                    Memory.writeInt64((workItemEighth + workItemAlt) - 24, 0);
                                    Memory.writeInt64((workItemEighth + workItemAlt) - 16, 0);
                                    Memory.writeInt64((workItemEighth + workItemAlt) - 8, 0);
                                    workItemAlt = workItemAlt - 80;
                                } while (workItemAux != workItemAlt);
                                computedMetricNext = computedMetricNext + workItemAlt;
                            }
                            localDataAlt = computedMetricNext;
                            localDataAux = computedMetricAlt;
                            localDataExtra = computedMetric;
                            if (workItemEighth != workItemSeventh) {
                                do {
                                    result = Memory.readInt64(workItemEighth - 24);
                                    computedMetricExtra = workItemEighth - 80;
                                    if (result != 0) {
                                        Memory.writeInt64(workItemEighth - 16, result);
                                        Memory.release(result);
                                    }
                                    workItemEighth = computedMetricExtra;
                                } while (workItemSeventh != workItemEighth);
                            }
                            if (workItemSeventh != 0) {
                                Memory.release(workItemSeventh);
                            }
                        }
                    }
                    localDataSlot13 = 0;
                    localDataSlot14 = 0;
                    localDataSlot12 = 0;
                    localDataTenth = 0;
                    localDataSlot11 = 0;
                    localDataNinth = 0;
                    computedMetric = localDataAlt;
                    workItemSeventh = localDataAlt + 8;
                    if (Memory.readInt64(computedMetric, 8) != computedMetric) {
                        workItemEighth = 0;
                        workItemNinth = 80;
                        workItemTenth = localDataEighth + 8;
                        workItemSlot12 = 14757395258967641293;
                        do {
                            Memory.writeBlock128(workItemTenth + 12, Memory.readBlock128((computedMetric + (workItemEighth * workItemNinth)) + 28));
                            Memory.writeBlock128(workItemTenth, Memory.readBlock128((computedMetric + (workItemEighth * workItemNinth)) + 16));
                            this.finishAction(target, localDataFifth, ((computedMetric + (workItemEighth * workItemNinth)) + 56), localDataEighth);
                            computedMetric = localDataAlt;
                            stepGuardSeventh: {
                                if (Memory.readInt64((computedMetric + (workItemEighth * workItemNinth)) + 64) != Memory.readInt64((computedMetric + (workItemEighth * workItemNinth)) + 56)) {
                                    computedMetricNext = localDataTenth;
                                    computedMetricAlt = localDataNinth;
                                    workItemAlt = localDataTenth - localDataNinth;
                                    computedMetricExtra = Memory.readInt32((computedMetric + (workItemEighth * workItemNinth)) + 4);
                                    if ((computedMetricNext - computedMetricAlt) != 0) {
                                        computedMetricAlt = computedMetricAlt + 4;
                                        workItemNext = 0;
                                        workItemAlt = workItemAlt >> 3;
                                        do {
                                            if (workItemEighth == Memory.readInt32(computedMetricAlt - 4)) {
                                                localDataSlot12 = ((computedMetricExtra) - (Memory.readInt32(computedMetricAlt))) + localDataSlot12;
                                                Memory.writeInt32(computedMetricAlt, (computedMetricExtra));
                                                break stepGuardSeventh;
                                            }
                                            computedMetricAlt = computedMetricAlt + 8;
                                            workItemNext = workItemNext + 1;
                                        } while (workItemNext < workItemAlt);
                                    }
                                    localDataSixth = workItemEighth;
                                    if (localDataSlot11 > computedMetricNext) {
                                        Memory.writeInt64(computedMetricNext, localDataSixth);
                                        localDataTenth = localDataTenth + 8;
                                    } else {
                                        ZombossFireActionDefinition.processSpawnLogic(localDataNinth, localDataSixth);
                                    }
                                    localDataSlot12 = localDataSlot12 + (computedMetricExtra);
                                    computedMetric = localDataAlt;
                                }
                            }
                            workItemEighth = workItemEighth + 1;
                        } while ((((Memory.readInt64(workItemSeventh) - computedMetric) >> 4) * workItemSlot12) > workItemEighth);
                    }
                    queryResult = RandomGenerator.getGlobal();
                    computedMetricSeventh = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    computedMetricEighth = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    computedMetricNinth = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricSeventh >> 1) * 624)) << 3));
                    computedMetricTenth = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricEighth >> 1) * 624)) << 3));
                    workItemSlot13 = (computedMetricNinth & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
                    Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricNinth & 1)) & 2567483615) ^ computedMetricTenth) ^ (workItemSlot13 >> 1)));
                    Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricSeventh >> 1) * 624)));
                    workItemSeventh = Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3));
                    if (localDataTenth != localDataNinth) {
                        workItem = localDataSlot12;
                        computedMetricFifth = this.FireRocketCountMin;
                        computedMetricSixth = this.FireRocketCountMax;
                        if (localDataSlot13 != 0) {
                            queryResultNext = Engine.executeHelperVariant192();
                            result = queryResultNext;
                        } else {
                            localDataSixth = 0;
                            localDataSeventh = workItem - 1;
                            queryResultAlt = RandomGenerator.getGlobal();
                            randomRoll = RandomGenerator.nextInt(localDataSixth, queryResultAlt, localDataSixth);
                            result = randomRoll;
                        }
                        computedMetricAlt = localDataNinth;
                        workItemNext = localDataTenth - localDataNinth;
                        stepGuardEighth: {
                            if ((localDataTenth - computedMetricAlt) != 0) {
                                computedMetric = 0;
                                computedMetricNext = 0;
                                computedMetricAlt = computedMetricAlt + 4;
                                workItemNext = workItemNext >> 3;
                                do {
                                    computedMetricNext = (Memory.readInt32(computedMetricAlt)) + (computedMetricNext);
                                    if ((result) < computedMetricNext) {
                                        computedMetric = Memory.readInt32(computedMetricAlt - 4);
                                        break stepGuardEighth;
                                    }
                                    computedMetric = computedMetric + 1;
                                    computedMetricAlt = computedMetricAlt + 8;
                                } while (computedMetric < workItemNext);
                            }
                            computedMetric = 0;
                        }
                        computedMetricSlot11 = (Memory.readInt32(localDataAlt + (computedMetric * 80))) != 2;
                        computedMetric = computedMetric;
                        computedMetricNext = localDataAlt;
                        if (!computedMetricSlot11) {
                            computedMetricSlot12 = ((Memory.readInt64(((computedMetricNext + (computedMetric * 80)) + 56) + 8) - Memory.readInt64((computedMetricNext + (computedMetric * 80)) + 56)) << 29) >> 32;
                            localDataSixth = 0;
                            localDataSeventh = computedMetricSlot12 - 1;
                            queryResultAux = RandomGenerator.getGlobal();
                            randomRollNext = RandomGenerator.nextInt(localDataSixth, queryResultAux, localDataSixth);
                            computedMetricSlot13 = Memory.readInt64((Memory.readInt64((computedMetricNext + (computedMetric * 80)) + 56)) + ((randomRollNext << 32) >> 29));
                            localDataNext = computedMetricSlot13;
                            this.processZombossFireDefLogic(context, localDataNext);
                            computedMetricAux = (computedMetricNext + (computedMetric * 80)) + 56;
                        } else {
                            ZombossFireActionDefinition.processOrbitalStrikeDefLogicSecondary(localData, ((computedMetricNext + (computedMetric * 80)) + 56));
                            workItemSlot14 = (2636928640 & ((((workItemSeventh >> 11) & 4294967295) ^ workItemSeventh) << 7)) ^ (((workItemSeventh >> 11) & 4294967295) ^ workItemSeventh);
                            computedMetricSlot14 = ((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) ^ (((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) >> 18);
                            this.updateAction(target, (Math.max((computedMetricFifth + ((computedMetricSixth - computedMetricFifth) * ((computedMetricSlot14 * 2.3283064e-10) + 0.0))), 1.0)), localData, context, Math.max((computedMetricFifth + ((computedMetricSixth - computedMetricFifth) * ((computedMetricSlot14 * 2.3283064e-10) + 0.0))), 1.0), 1.0, (computedMetricSixth - computedMetricFifth));
                            result = localData;
                            if (result != 0) {
                                Memory.release(result);
                            }
                        }
                    }
                    workItemFifth = Memory.readInt64(context, 8);
                    workItemSixth = Memory.readInt64(context);
                    if (localDataSlot14 != 0) {
                        result = localDataSlot13;
                        if (result != 0) {
                            Memory.release(result);
                        }
                    }
                    localDataSlot13 = 0;
                    result = localDataNinth;
                    if (result != 0) {
                        localDataTenth = result;
                        Memory.release(result);
                    }
                    if (computedMetricAux != 0) {
                        computedMetric = localDataAux;
                        if (computedMetric != computedMetricAux) {
                            do {
                                result = Memory.readInt64(computedMetric - 24);
                                workItemSeventh = computedMetric - 80;
                                if (result != 0) {
                                    Memory.writeInt64(computedMetric - 16, result);
                                    Memory.release(result);
                                }
                                computedMetric = workItemSeventh;
                            } while (computedMetricAux != computedMetric);
                            result = localDataAlt;
                            Memory.release(result);
                            return workItemFifth != workItemSixth;
                        }
                        result = computedMetricAux;
                        Memory.release(result);
                    }
                    return workItemFifth != workItemSixth;
                }
                RuntimeError.throwLengthError(localDataAlt);
            }
            RuntimeError.throwLengthError(localDataAlt);
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    updateAction(context, options) {
        let queryResult = 0, queryResultNext = 0, randomRoll = 0, workItemEighth = 0, workItemSeventh = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        ZombossFireActionDefinition.processOrbitalStrikeDefLogicSecondary(computedMetric, options);
        workItemAux = context;
        if (workItemAux > 0) {
            workItemNext = localDataAlt;
            workItemFifth = 0;
            do {
                result = localData;
                workItemNext = workItemNext - localData;
                if ((workItemNext - result) == 0) {
                    if (result != 0) {
                    localDataAlt = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                    }
                    return result;
                }
                localDataNext = 0;
                queryResultNext = RandomGenerator.getGlobal();
                randomRoll = RandomGenerator.nextInt(localDataNext, queryResultNext, localDataNext);
                workItem = localData + ((randomRoll << 32) >> 29);
                workItemNext = localData;
                workItemAlt = Memory.readInt64(workItemSeventh, 8);
                workItemExtra = randomRoll;
                if (workItemAlt != Memory.readInt64(workItemSeventh, 16)) {
                    Memory.writeInt64(workItemAlt, Memory.readInt64(workItem));
                    Memory.writeInt64(workItemSeventh, 8, (workItemAlt + 8));
                } else {
                    Engine.executeHelperVariant41(workItemSeventh);
                    workItemNext = localData;
                }
                workItemEighth = workItemExtra;
                workItemExtra = workItemNext + (workItemExtra << 3);
                workItemSixth = (localDataAlt - ((workItemNext + (workItemEighth << 3)) + 8)) >> 3;
                if ((localDataAlt - (workItemExtra + 8)) != 0) {
                    Memory.move(workItemExtra);
                }
                localDataAlt = workItemExtra + (workItemSixth << 3);
                workItemNext = workItemExtra + (workItemSixth << 3);
                workItemFifth = (workItemFifth) + 1;
            } while (workItemFifth < (workItemAux));
        }
        result = localData;
        if (result != 0) {
            localDataAlt = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    finishAction(target, context, options) {
        let rtClass = 0, isMatch = 0, workItemTenth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItemSlot12 = 0, workItemSlot13 = 0, computedMetric = 0, workItemSlot11 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0;
        result = this;
        workItemFifth = target;
        if (workItemFifth != 0) {
            rtClass = ZombieZombossMech.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            result = isMatch;
            workItemFifth = ((isMatch & 1) != 0) ? target : 0;
        }
        Memory.writeInt64(options, 8, Memory.readInt64(options));
        let workItemNinth = (((Memory.readInt32(context, 8)) + (Memory.readInt32(context))) < this.FireMaxColumn) ? ((Memory.readInt32(context, 8)) + (Memory.readInt32(context))) : this.FireMaxColumn;
        workItem = Memory.readInt32(context);
        workItemAlt = Memory.readInt32(context, 8);
        workItemExtra = this.FireMaxColumn;
        workItemSixth = (Memory.readInt32(context)) & (~((Memory.readInt32(context)) >> 31));
        if ((workItem & (~(workItem >> 31))) < workItemNinth) {
            workItemNext = Memory.readInt32(context, 4);
            workItemAux = Memory.readInt32(context, 12);
            workItemSeventh = 5;
            do {
                workItemTenth = (((workItemAux) + (workItemNext)) < 5) ? ((workItemAux) + (workItemNext)) : (workItemSeventh);
                workItemEighth = (workItemNext) & (~(workItemNext >> 31));
                if (workItemEighth < workItemTenth) {
                    do {
                        localData = workItemSixth;
                        queryResult = ZombossFireActionDefinition.processZombossFireDefLogicTertiary(workItemFifth, computedMetric);
                        result = queryResult;
                        if (result == 0) {
                            queryResultNext = workItemSlot11.registerOrSerializeFields(computedMetric);
                            result = queryResultNext;
                            if ((result & 1) != 0) {
                                workItem = Memory.readInt64(options, 8);
                                if (workItem != Memory.readInt64(options, 16)) {
                                    Memory.writeInt64(workItem, localData);
                                    Memory.writeInt64(options, 8, (workItem + 8));
                                } else {
                                    queryResultAlt = Engine.executeHelperVariant41(options, computedMetric);
                                    result = queryResultAlt;
                                }
                            }
                        }
                        workItemSlot12 = (((Memory.readInt32(context, 12)) + (Memory.readInt32(context, 4))) < 5) ? ((Memory.readInt32(context, 12)) + (Memory.readInt32(context, 4))) : (workItemSeventh);
                        workItemNext = Memory.readInt32(context, 4);
                        workItemAux = Memory.readInt32(context, 12);
                        workItemEighth = (workItemEighth) + 1;
                    } while (workItemEighth < workItemSlot12);
                    workItem = Memory.readInt32(context);
                    workItemAlt = Memory.readInt32(context, 8);
                    workItemExtra = this.FireMaxColumn;
                }
                workItemSlot13 = (((workItemAlt) + (workItem)) < (workItemExtra)) ? ((workItemAlt) + (workItem)) : (workItemExtra);
                workItemSixth = (workItemSixth) + 1;
            } while (workItemSixth < workItemSlot13);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossFireActionDefinition", 160);
        }
    }

    static processZombossFireActionHandler(actionHandler, target) {
        let rtClass = 0, rtClassNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(ZombossFireActionDefinition.staticDescriptorPrimary);
        if (workItem == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombossFireActionDefinition.staticDescriptorPrimary, rtClass);
            rtClassNext = ZombieActionHandler.getStaticClass();
            rtClass.initializeRtClass("ZombossFireActionHandler", rtClassNext, ZombossFireActionHandler.createInstance);
            ZombossFireActionDefinition.registerReflectionVariant2();
            workItem = Memory.readInt64(ZombossFireActionDefinition.staticDescriptorPrimary);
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

    processZombossFireDefLogic(target, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, computedMetric = 0, queryResultNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localData = 0;
        localDataExtra = Memory.readInt32(context);
        localDataFifth = Memory.readInt32(context, 4);
        workItemAux = Memory.readInt32(context, 4);
        workItemSeventh = target;
        workItemEighth = Memory.readInt32(context);
        workItemNinth = context;
        if ((workItemEighth & BitUtils.bitMask(31)) == 0) {
            workItemExtra = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            workItemSlot11 = engine.app;
            if ((workItemEighth) < (Memory.readInt32(workItemExtra, 216))) {
                if (((workItemAux) & BitUtils.bitMask(31)) == 0) {
                    workItemTenth = workItemEighth;
                    workItemSlot12 = 20;
                    do {
                        shouldJumpThird = false;
                        if ((workItemAux) < (Memory.readInt32(workItemExtra, 220))) {
                            shouldJumpSecond = false;
                            if ((Memory.readInt32(((workItemExtra + (workItemTenth * workItemSlot12)) + (workItemAux << 2)) + 512)) == 5) {
                                queryResult = ZombossFireActionDefinition.processZombossFireDefLogicSecondary(workItemTenth);
                                stepGuard: {
                                    if (queryResult != 0) {
                                        workItemExtra = Memory.readInt64(target, 8);
                                        if (workItemExtra == Memory.readInt64(target, 16)) {
                                            Engine.executeHelperVariant41(target, localDataExtra);
                                            break stepGuard;
                                        }
                                        Memory.writeInt64(workItemExtra, localDataExtra);
                                        Memory.writeInt64(target, 8, (workItemExtra + 8));
                                    } else {
                                        workItemExtra = localDataNext;
                                        if (workItemExtra != localDataAlt) {
                                            Memory.writeInt64(workItemExtra, localDataExtra);
                                            localDataNext = workItemExtra + 8;
                                        } else {
                                            Engine.executeHelperVariant41(localData, localDataExtra);
                                        }
                                    }
                                }
                                workItem = workItemEighth | ((localDataFifth + 1) << 32);
                                localDataExtra = workItem;
                                workItemAux = localDataFifth + 1;
                                workItemExtra = Memory.readInt64((Memory.readInt64(workItemSlot11)) + 2472);
                                workItemFifth = localDataFifth;
                                shouldJumpFirst = false;
                                if ((workItemEighth) < (Memory.readInt32(workItemExtra, 216))) {
                                    if ((workItemFifth) > -2) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                    } while (shouldJumpThird);
                }
            }
            workItemAux = Memory.readInt32(context, 4);
        }
        let workItemSlot13 = workItemEighth | (((workItemAux) - 1) << 32);
        localDataExtra = workItemSlot13;
        workItemAux = (workItemAux) - 1;
        workItemExtra = localData;
        stepGuardSecond: {
            if (((workItemEighth) & BitUtils.bitMask(31)) == 0) {
                workItemNext = workItemExtra;
                workItemExtra = workItemEighth;
                workItemNinth = workItemNext + 8;
                workItemTenth = engine.app;
                workItemSlot11 = 20;
                do {
                    workItemFifth = Memory.readInt64((Memory.readInt64(workItemTenth)) + 2472);
                    if ((workItemEighth) >= (Memory.readInt32(workItemFifth, 216))) break stepGuardSecond;
                    if (((workItemAux) & BitUtils.bitMask(31)) != 0) break stepGuardSecond;
                    if ((workItemAux) >= (Memory.readInt32(workItemFifth, 220))) break stepGuardSecond;
                    computedMetric = (workItemFifth + (workItemExtra * workItemSlot11)) + (workItemAux << 2);
                    if ((Memory.readInt32(computedMetric, 512)) != 5) break stepGuardSecond;
                    queryResultNext = ZombossFireActionDefinition.processZombossFireDefLogicSecondary(workItemEighth);
                    stepGuardThird: {
                        if (queryResultNext != 0) {
                            workItemExtra = Memory.readInt64(target, 8);
                            if (workItemExtra == Memory.readInt64(target, 16)) {
                                Engine.executeHelperVariant41(target, localDataExtra);
                                break stepGuardThird;
                            }
                            Memory.writeInt64(workItemExtra, localDataExtra);
                            Memory.writeInt64(target, 8, (workItemExtra + 8));
                        } else {
                            workItemExtra = localDataNext;
                            if (workItemExtra != localDataAlt) {
                                Memory.writeInt64(workItemExtra, localDataExtra);
                                localDataNext = workItemExtra + 8;
                            } else {
                                Engine.executeHelperVariant41(localData, localDataExtra);
                            }
                        }
                    }
                    workItemAlt = workItemEighth | ((localDataFifth - 1) << 32);
                    localDataExtra = workItemAlt;
                    workItemAux = localDataFifth - 1;
                    workItemExtra = workItemAlt;
                } while (((workItemEighth) & BitUtils.bitMask(31)) == 0);
            } else {
                workItemNinth = workItemExtra + 8;
            }
        }
        localDataAux = 0;
        let queryResultAlt = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localDataAux, queryResultAlt, localDataAux);
        result = randomRoll;
        workItemExtra = localData;
        workItemFifth = Memory.readInt64(workItemNinth);
        if (workItemFifth != workItemExtra) {
            workItemEighth = 0;
            workItemTenth = 0;
            workItemSlot11 = result & 4294967295;
            do {
                if (workItemSlot11 != workItemTenth) {
                    workItemSixth = Memory.readInt64(target, 8);
                    if (workItemSixth != Memory.readInt64(target, 16)) {
                        Memory.writeInt64(workItemSixth, Memory.readInt64(workItemExtra + workItemEighth));
                        Memory.writeInt64(target, 8, (workItemSixth + 8));
                    } else {
                        Engine.executeHelperVariant41(target, (workItemExtra + workItemEighth));
                        workItemExtra = localData;
                        workItemFifth = Memory.readInt64(workItemNinth);
                    }
                }
                workItemEighth = workItemEighth + 8;
                workItemTenth = workItemTenth + 1;
            } while (((workItemFifth - workItemExtra) >> 3) > workItemTenth);
        }
        workItemSeventh = Memory.readInt64(target, 8);
        workItemEighth = Memory.readInt64(target);
        if (workItemExtra != 0) {
            Memory.writeInt64(workItemNinth, workItemExtra);
            Memory.release(workItemExtra);
        }
        return workItemEighth != workItemSeventh;
    }

    static processOrbitalStrikeDefLogicSecondary(actionHandler, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        Memory.writeInt64(actionHandler, 8, 0);
        Memory.writeInt64(actionHandler, 16, 0);
        Memory.writeInt64(actionHandler, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpSecond = false;
            enterBranchFourth = false;
            enterBranchFifth = false;
            shouldJumpStep12 = false;
            while (true) {
                shouldJumpStep11 = false;
                while (enterBranchFifth || true) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    shouldJumpStep10 = false;
                    if (enterBranchSixth || (enterBranchFourth || (result != 0))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        shouldJumpStep9 = false;
                        if (!enterBranchSeventh) {
                            if (enterBranchFourth) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                workItemSlot12 = result >> 3;
                                if ((workItemSlot12 >> 61) != 0) break stepGuard;
                                allocatedBuffer = Memory.allocate(result);
                                Memory.writeInt64(actionHandler, allocatedBuffer);
                                Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                                Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItemSlot12 << 3)));
                                result = allocatedBuffer;
                                workItemAux = Memory.readInt64(target, 8);
                                workItemFifth = Memory.readInt64(target);
                                shouldJumpFirst = false;
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            if (enterBranchSeventh || (workItemFifth != workItemAux)) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                                if (!enterBranchEighth) {
                                    workItemExtra = (workItemAux - 8) - workItemFifth;
                                    workItemSixth = (((workItemAux - 8) - workItemFifth) >> 3) + 1;
                                    if (((workItemExtra >> 3) + 1) >= 8) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchEighth || (!shouldJumpFirst)) {
                                    if (!enterBranchEighth) {
                                        workItemSeventh = result;
                                    }
                                    do {
                                        enterBranchFifth = false;
                                        enterBranchFourth = false;
                                        Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemFifth));
                                        workItemFifth = workItemFifth + 8;
                                        workItemSeventh = workItemSeventh + 8;
                                    } while (workItemAux != workItemFifth);
                                    Memory.writeInt64(actionHandler, 8, ((result + (workItemExtra & 18446744073709551608)) + 8));
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                        break;
                    }
                    if (!shouldJumpSecond) {
                        return result;
                    }
                    workItem = (result < ((workItemFifth + (workItemExtra & 18446744073709551608)) + 4)) & ((result + ((workItemExtra & 18446744073709551608) | 4)) > workItemFifth);
                    workItemSeventh = (result + 4) < ((workItemFifth + (workItemExtra & 18446744073709551608)) + 8);
                    workItemEighth = ((result + (workItemExtra & 18446744073709551608)) + 8) > (workItemFifth + 4);
                    shouldJumpThird = false;
                    if ((workItem & 1) == 0) {
                        workItemNext = (((workItemSeventh) & (workItemEighth)) & 1) != 0;
                        workItemSeventh = result;
                        if (workItemNext) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            workItemAlt = workItemFifth;
                            workItemFifth = workItemFifth + 32;
                            workItemSeventh = result + ((workItemSixth & 4611686018427387896) << 3);
                            workItemEighth = workItemSixth & 4611686018427387896;
                            workItemNinth = workItemAlt + ((workItemSixth & 4611686018427387896) << 3);
                            workItemTenth = result + 32;
                            workItemSlot11 = workItemSixth & 4611686018427387896;
                            do {
                                Memory.writeBlock128(workItemTenth - 32, Memory.readBlock128(workItemFifth - 32));
                                Memory.writeBlock128(workItemTenth - 16, Memory.readBlock128(workItemFifth - 16));
                                Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemFifth));
                                Memory.writeBlock128(workItemTenth + 16, Memory.readBlock128(workItemFifth + 16));
                                workItemFifth = workItemFifth + 64;
                                workItemTenth = workItemTenth + 64;
                                workItemSlot11 = workItemSlot11 - 8;
                            } while (workItemSlot11 != 0);
                            workItemFifth = workItemNinth;
                            if (workItemSixth != workItemEighth) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                Memory.writeInt64(actionHandler, 8, ((result + (workItemExtra & 18446744073709551608)) + 8));
                                return result;
                            }
                        }
                    }
                    if (shouldJumpThird) {
                        enterBranchFourth = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                workItemSeventh = result;
                enterBranchFifth = true; continue;
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processZombossFireDefLogicSecondary(actionHandler, target) {
        let rtClass = 0, isMatch = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(computedMetric, 4, actionHandler, target);
        if (workItem != workItemAlt) {
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    rtClass = ZombossFireActionDefinition.getStaticClass();
                    isMatch = workItemNext.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemAlt != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossFireActionHandler", 72);
        }
    }

    static processOrbitalStrikeDefLogicTertiary(actionHandler, target, context) {
        let workItemSlot15 = 0, queryResult = 0, allocatedBuffer = 0, workItemSlot16 = 0, workItemSlot17 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        result = actionHandler;
        workItemNext = Memory.readInt64(actionHandler, 16);
        workItemNinth = Memory.readInt64(actionHandler);
        workItemSlot13 = (context - target) >> 3;
        shouldJumpFourth = false;
        shouldJumpSeventh = false;
        if (workItemSlot13 > ((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3)) {
            if (workItemNinth != 0) {
                Memory.writeInt64(actionHandler, 8, workItemNinth);
                Memory.release(workItemNinth);
                Memory.writeInt64(actionHandler, 0);
                Memory.writeInt64(actionHandler, 8, 0);
                Memory.writeInt64(actionHandler, 16, 0);
                workItemNext = 0;
            }
            shouldJumpThird = false;
            shouldJumpSixth = false;
            if ((workItemSlot13 >> 61) == 0) {
                if ((workItemNext >> 3) > (1152921504606846974)) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    workItemNext = workItemNext >> 2;
                    if (workItemNext < workItemSlot13) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        workItemSlot13 = workItemNext;
                        if ((workItemSlot13 >> 61) == 0) {
                            shouldJumpThird = true;
                        }
                    }
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError(actionHandler);
                }
            }
        }
        skipSectionEighth = Boolean(shouldJumpSeventh);
        if (!skipSectionEighth) {
            skipSectionFifth = Boolean(shouldJumpFourth);
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot15 = (workItemSlot13 > ((Memory.readInt64(actionHandler, 8) - workItemNinth) >> 3)) ? (target + (Memory.readInt64(actionHandler, 8) - workItemNinth)) : context;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemTenth = workItemSlot15 - target;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot11 = target + (Memory.readInt64(actionHandler, 8) - workItemNinth);
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot12 = (Memory.readInt64(actionHandler, 8) - workItemNinth) >> 3;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                workItemSlot14 = workItemSlot15;
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                if (workItemTenth != 0) {
                    queryResult = Memory.move(workItemNinth, target, workItemTenth);
                    result = queryResult;
                }
            }
        }
        if (!skipSectionEighth) {
            if (!skipSectionFifth) {
                shouldJumpFirst = false;
            }
        }
        enterBranchStep10 = false;
        enterBranchStep11 = false;
        shouldJumpStep19 = false;
        while (true) {
            shouldJumpStep18 = false;
            while (enterBranchStep11 || true) {
                enterBranchStep12 = Boolean(enterBranchStep11);
                shouldJumpStep17 = false;
                if (enterBranchStep12 || (enterBranchStep10 || (!skipSectionEighth))) {
                    enterBranchStep13 = Boolean(enterBranchStep12);
                    shouldJumpStep16 = false;
                    if (!enterBranchStep13) {
                        if (enterBranchStep10) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                    if (!shouldJumpStep17) {
                        if (enterBranchStep13 || (!skipSectionFifth)) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (enterBranchStep14 || (workItemSlot13 > workItemSlot12)) {
                                enterBranchStep15 = Boolean(enterBranchStep14);
                                if (!enterBranchStep15) {
                                    if (workItemSlot14 == context) {
                                        return result;
                                    }
                                    workItemNext = Memory.readInt64(actionHandler, 8);
                                    workItemAlt = (context - 8) - workItemSlot14;
                                    workItemAux = (((context + ((~workItemSlot12) << 3)) - target) >> 3) + 1;
                                    workItemExtra = ((context + ((~workItemSlot12) << 3)) - target) >> 3;
                                    if (workItemAux >= 8) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchStep15 || (!shouldJumpFirst)) {
                                    if (!enterBranchStep15) {
                                        workItemExtra = workItemNext;
                                    }
                                    do {
                                        enterBranchStep11 = false;
                                        enterBranchStep10 = false;
                                        Memory.writeInt64(workItemExtra, Memory.readInt64(workItemSlot11));
                                        workItemExtra = workItemExtra + 8;
                                        workItemSlot11 = workItemSlot11 + 8;
                                    } while (context != workItemSlot11);
                                    workItemNext = workItemNext + (workItemAlt & 18446744073709551608);
                                    workItemNext = workItemNext + 8;
                                    Memory.writeInt64(actionHandler, 8, workItemNext);
                                    return result;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                    break;
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemNext = workItemNinth + ((workItemTenth >> 3) << 3);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            Memory.writeInt64(actionHandler, 8, workItemNext);
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFifth) {
                    if (!skipSectionSecond) {
                        workItemSlot13 = 2305843009213693951;
                    }
                }
                skipSectionFifth = false;
                if (!skipSectionSecond) {
                    allocatedBuffer = Memory.allocate(workItemSlot13 << 3);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(actionHandler, allocatedBuffer);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(actionHandler, 8, allocatedBuffer);
                }
                if (!skipSectionSecond) {
                    Memory.writeInt64(actionHandler, 16, (allocatedBuffer + (workItemSlot13 << 3)));
                }
                if (!skipSectionSecond) {
                    result = allocatedBuffer;
                }
                if (!skipSectionSecond) {
                    if (target != context) {
                        workItemNext = (context - 8) - target;
                        workItemExtra = (((context - 8) - target) >> 3) + 1;
                        if (((workItemNext >> 3) + 1) < 8) {
                            workItemAlt = result;
                            workItemAux = target;
                        } else {
                            workItemAlt = result + ((workItemExtra & 4611686018427387896) << 3);
                            workItemAux = target + ((workItemExtra & 4611686018427387896) << 3);
                            workItemFifth = workItemExtra & 4611686018427387896;
                            workItemSixth = result + 32;
                            workItemSeventh = target + 32;
                            workItemEighth = workItemExtra & 4611686018427387896;
                            do {
                                Memory.writeBlock128(workItemSixth - 32, Memory.readBlock128(workItemSeventh - 32));
                                Memory.writeBlock128(workItemSixth - 16, Memory.readBlock128(workItemSeventh - 16));
                                Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSeventh));
                                Memory.writeBlock128(workItemSixth + 16, Memory.readBlock128(workItemSeventh + 16));
                                workItemSixth = workItemSixth + 64;
                                workItemSeventh = workItemSeventh + 64;
                                workItemEighth = workItemEighth - 8;
                            } while (workItemEighth != 0);
                            if (workItemExtra == workItemFifth) {
                                workItemNext = result + (workItemNext & 18446744073709551608);
                                workItemNext = workItemNext + 8;
                                Memory.writeInt64(actionHandler, 8, workItemNext);
                                return result;
                            }
                        }
                        do {
                            Memory.writeInt64(workItemAlt, Memory.readInt64(workItemAux));
                            workItemAlt = workItemAlt + 8;
                            workItemAux = workItemAux + 8;
                        } while (context != workItemAux);
                        workItemNext = result + (workItemNext & 18446744073709551608);
                        workItemNext = workItemNext + 8;
                        Memory.writeInt64(actionHandler, 8, workItemNext);
                        return result;
                    }
                }
                if (!skipSectionSecond) {
                    return result;
                }
                skipSectionSecond = false;
                workItemSlot16 = (workItemNext < ((target + ((workItemSlot12 + workItemExtra) << 3)) + 4)) & (workItemSlot11 < ((workItemNext + (workItemExtra << 3)) + 4));
                workItemSlot17 = workItemExtra;
                workItemExtra = (workItemNext + 4) < ((target + ((workItemSlot12 + workItemExtra) << 3)) + 8);
                workItemFifth = ((target + (workItemSlot12 << 3)) + 4) < ((workItemNext + (workItemSlot17 << 3)) + 8);
                shouldJumpStep9 = false;
                if ((workItemSlot16 & 1) == 0) {
                    workItem = (((workItemExtra) & (workItemFifth)) & 1) != 0;
                    workItemExtra = workItemNext;
                    if (workItem) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        workItemExtra = workItemNext + ((workItemAux & 4611686018427387896) << 3);
                        workItemFifth = workItemAux & 4611686018427387896;
                        workItemSixth = workItemNext + 32;
                        workItemSeventh = (target + (workItemSlot12 << 3)) + 32;
                        workItemEighth = workItemAux & 4611686018427387896;
                        workItemSlot11 = workItemSlot11 + ((workItemAux & 4611686018427387896) << 3);
                        do {
                            Memory.writeBlock128(workItemSixth - 32, Memory.readBlock128(workItemSeventh - 32));
                            Memory.writeBlock128(workItemSixth - 16, Memory.readBlock128(workItemSeventh - 16));
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemSeventh));
                            Memory.writeBlock128(workItemSixth + 16, Memory.readBlock128(workItemSeventh + 16));
                            workItemSixth = workItemSixth + 64;
                            workItemSeventh = workItemSeventh + 64;
                            workItemEighth = workItemEighth - 8;
                        } while (workItemEighth != 0);
                        if (workItemAux != workItemFifth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            workItemNext = workItemNext + (workItemAlt & 18446744073709551608);
                            workItemNext = workItemNext + 8;
                            Memory.writeInt64(actionHandler, 8, workItemNext);
                            return result;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep18) {
                shouldJumpStep19 = true;
                break;
            }
            workItemExtra = workItemNext;
            enterBranchStep11 = true; continue;
            break;
        }
    }

    static processSpawnLogic(actionHandler, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = actionHandler;
        workItem = ((Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3) + 1;
        workItemAlt = actionHandler;
        workItemAux = Memory.readInt64(actionHandler);
        workItemExtra = Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(actionHandler, 8) - Memory.readInt64(actionHandler)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(actionHandler, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(actionHandler, workItemSixth);
            Memory.writeInt64(actionHandler, 8, workItemSeventh);
            Memory.writeInt64(actionHandler, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(actionHandler);
    }

    static processOrbitalStrikeDefLogicFourth(actionHandler) {
        return actionHandler + 144;
    }

    static processZombossFireDefLogicTertiary(actionHandler, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        workItemNext = Memory.readInt64(actionHandler, 1328);
        workItemAlt = Memory.readInt64(actionHandler, 1336);
        if (workItemNext != workItemAlt) {
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                stepGuard: {
                    if (resolvedEntity != 0) {
                        queryResult = ZombossFireActionDefinition.processOrbitalStrikeDefLogicFourth(resolvedEntity);
                        result = queryResult;
                        if ((Memory.readInt32(target)) == (Memory.readInt32(result))) {
                            if ((Memory.readInt32(target, 4)) == (Memory.readInt32(result, 4))) {
                                workItem = resolvedEntity;
                                workItemAux = 0;
                                break stepGuard;
                            }
                        }
                    }
                    workItemAux = 1;
                }
                if (((workItemAux) & 1) == 0) return workItem;
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        return 0;
    }

    static getStaticClass() {
        if (!GridItemRailcart._cachedRtClass) {
            GridItemRailcart._cachedRtClass = RtClass.create("GridItemRailcart", ZombieActionDefinition.getStaticClass());
            GridItemRailcart.registerReflection();
        }
        return GridItemRailcart._cachedRtClass;
    }

}
