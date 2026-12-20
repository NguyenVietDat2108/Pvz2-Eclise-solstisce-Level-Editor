/**
 * SecurityGourdModule extends LevelModule
 * Hierarchy: SecurityGourdModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class SecurityGourdModule extends LevelModule {
    constructor() {
        super();
        this.targetZombie = null;
        this.vinesLineEffect = null;
        this.vinesTopEffect = null;
        this.vinesBottomEffect = null;
        this.vinesEffect = null;
        this.gourdDropEffect = null;
        this.SecurityGourdState = null;
        this.cachedHandle = null;
        this.effectTimer = 0.0;
        this.effectTimerSecondary = 0.0;
        this.stateCounter = 0;
        this.stateCounterSecondary = 0;
        this.stateCounterTertiary = 0;
        this.stateCounterFourth = 0;
        this.stateCounterFifth = 0;
        this.effectTimerTertiary = 0.0;
    }

    getRtClass() {
        if (!SecurityGourdModule._cachedRtClass) {
            SecurityGourdModule._cachedRtClass = RtClass.create("SecurityGourdModule", LevelModule.getStaticClass());
            SecurityGourdModule.registerReflection();
        }
        return SecurityGourdModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = SecurityGourdModule.ClassDescriptor;
        WeakRef.clear(this.gourdDropEffect);
        WeakRef.clear(this.vinesEffect);
        WeakRef.clear(this.vinesBottomEffect);
        WeakRef.clear(this.vinesTopEffect);
        WeakRef.clear(this.vinesLineEffect);
        WeakRef.clear(this.targetZombie);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = SecurityGourdModule.ClassDescriptor;
        WeakRef.clear(this.gourdDropEffect);
        WeakRef.clear(this.vinesEffect);
        WeakRef.clear(this.vinesBottomEffect);
        WeakRef.clear(this.vinesTopEffect);
        WeakRef.clear(this.vinesLineEffect);
        WeakRef.clear(this.targetZombie);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let queryResultAlt = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, computedMetricAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, EngineGlobals.staticSlot167));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        result = queryResult;
        workItem = Memory.readInt64(queryResult, 488);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItemNext = EngineGlobals.staticSlot167;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 488) != Memory.readInt64(result, 496)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataAux);
            Memory.writeInt64(result, 488, (Memory.readInt64(result, 488) + 48));
        } else {
            Engine.executeHelperVariant45((result + 480), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, workItemNext));
        localDataExtra = computedMetricNext + 16;
        result = queryResultNext;
        workItem = computedMetricNext + 16;
        computedMetric = Memory.readInt64(queryResultNext, 520);
        if (Memory.readInt64(result, 520) != Memory.readInt64(result, 528)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataExtra + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataExtra + 8));
            Memory.writeInt64(computedMetric, 40, localDataNext);
            Memory.writeInt64(result, 520, (Memory.readInt64(result, 520) + 48));
        } else {
            queryResultAlt = Engine.executeHelperVariant45((result + 512), localDataExtra);
            result = queryResultAlt;
        }
        return result;
    }

    drawModuleForeground() {
        return this.processSecurityGourdModuleStepVariant10();
    }

    onFlagWaveTriggered(target, context) {
        let queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot22 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0;
        let queryResultSlot34 = 0, queryResultSlot35 = 0, queryResultSlot36 = 0, queryResultSlot37 = 0, queryResultSlot39 = 0, queryResultSlot41 = 0, computedMetricTenth = 0, queryResultSlot44 = 0, queryResultSlot45 = 0, queryResultSlot17 = 0;
        let queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot23 = 0, computedMetricNinth = 0, queryResultSlot24 = 0, queryResultSlot29 = 0, queryResultSlot33 = 0, queryResultSlot38 = 0, queryResultSlot40 = 0, queryResultSlot42 = 0;
        let queryResultSlot43 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false;
        let computedMetric = 0, queryResult = 0, board = 0, resolvedEntity = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, boardNext = 0, rtClass = 0, allocatedBuffer = 0, queryResultExtra = 0, queryResultFifth = 0, computedMetricNext = 0, workItem = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, isMatchNext = 0, queryResultSlot12 = 0, allocatedBufferNext = 0, targetY = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, boardAlt = 0, rtClassNext = 0, allocatedBufferExtra = 0, queryResultSlot13 = 0, boardAux = 0, rtClassAlt = 0, allocatedBufferFifth = 0, queryResultSlot14 = 0, boardExtra = 0, rtClassAux = 0, isMatchAlt = 0, queryResultSlot15 = 0, queryResultSlot16 = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, resolvedEntityNext = 0, timeMgr = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, resolvedEntityExtra = 0, workItemExtra = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0;
        let computedMetricEighth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefTenth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, entityWeakRefSlot11 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0;
        result = this;
        workItemAlt = context;
        workItemAux = target - 1;
        resolvedEntityNext = this;
        if (workItemAux <= 4) {
            computedMetric = Memory.readInt32(SecurityGourdModule.staticDescriptorPrimary + (workItemAux << 2)) + SecurityGourdModule.staticDescriptorPrimary;
            shouldJumpEighth = false;
            shouldJumpStep14 = false;
            stepGuard: {
                shouldJumpSeventh = false;
                shouldJumpStep13 = false;
                stepGuardSecond: {
                    shouldJumpSixth = false;
                    shouldJumpStep12 = false;
                    if (!(computedMetric == 0)) {
                        if (computedMetric == 1) {
                            shouldJumpSixth = true;
                        }
                        shouldJumpStep11 = false;
                        if (!shouldJumpSixth) {
                            if (computedMetric == 2) break stepGuard;
                            if (computedMetric == 3) {
                                shouldJumpStep11 = true;
                            }
                            if (!shouldJumpStep11) {
                                if (computedMetric == 4) break stepGuardSecond;
                                return result;
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                    if (!shouldJumpStep13) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            if ((workItemAlt) != 3) {
                                if ((workItemAlt) != 1) return result;
                                timeMgr = this.targetZombie;
                                resolvedEntityAlt = WeakRef.resolve(this.targetZombie);
                                timeMgr = queryResultSlot17;
                                resolvedEntityNext = WeakRef.resolve(this.vinesBottomEffect);
                                Board.attachEffectToEntity(timeMgr);
                                WeakRef.initFromObject(entityWeakRefNinth, 0);
                                WeakRef.assign(resolvedEntityNext, entityWeakRefNinth);
                                queryResult = WeakRef.clear(entityWeakRefNinth);
                                result = queryResult;
                            }
                            return result;
                        }
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
                if (!shouldJumpStep14) {
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if ((workItemAlt) != 3) {
                            if ((workItemAlt) != 1) return result;
                            Board.getCurrent();
                            SecurityGourdModule.processPointOfLossModuleStepFourth();
                            board = Board.getCurrent();
                            SecurityGourdModule.processPointOfLossModuleStepFifth(board, 0);
                            resolvedEntity = WeakRef.resolve(this.targetZombie);
                            timeMgr = this.targetZombie;
                            if ((resolvedEntity & 1) == 0) {
                                queryResultNext = this.processSecurityGourdModuleStepVariant9();
                                return queryResultNext;
                            }
                            queryResultAlt = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultAlt, timeMgr, entityWeakRefNinth);
                            isMatch = WeakRef.isNull(entityWeakRefNinth);
                            resolvedEntityAlt = queryResultAlt;
                            if ((isMatch & 1) != 0) {
                                resolvedEntityAlt = 0;
                                WeakRef.clear(entityWeakRefNinth);
                                if (resolvedEntityAlt != 0) {
                                    resolvedEntityAlt = WeakRef.resolve(timeMgr);
                                    Zombie.setInvulnerableDuringIntro(timeMgr, 0);
                                }
                                queryResultNext = this.processSecurityGourdModuleStepVariant9();
                                return queryResultNext;
                            }
                            queryResultAux = WeakRef.getTableId(entityWeakRefNinth);
                            queryResultSlot18 = ObjectIdManager.getTable(resolvedEntityAlt, queryResultAux);
                            result = queryResultSlot18;
                            if (result == 0) {
                                resolvedEntityAlt = 0;
                                WeakRef.clear(entityWeakRefNinth);
                                if (resolvedEntityAlt != 0) {
                                    resolvedEntityAlt = WeakRef.resolve(timeMgr);
                                    Zombie.setInvulnerableDuringIntro(timeMgr, 0);
                                }
                                queryResultNext = this.processSecurityGourdModuleStepVariant9();
                                return queryResultNext;
                            }
                            queryResultSlot19 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNinth);
                            resolvedEntityAlt = queryResultSlot19;
                            WeakRef.clear(entityWeakRefNinth);
                            if (resolvedEntityAlt != 0) {
                                resolvedEntityAlt = WeakRef.resolve(timeMgr);
                                Zombie.setInvulnerableDuringIntro(timeMgr, 0);
                            }
                            queryResultNext = this.processSecurityGourdModuleStepVariant9();
                            return queryResultNext;
                        }
                        timeMgr = queryResultSlot20;
                        resolvedEntityNext = WeakRef.resolve(this.gourdDropEffect);
                        Board.attachEffectToEntity(timeMgr);
                        WeakRef.initFromObject(entityWeakRefNinth, 0);
                        WeakRef.assign(resolvedEntityNext, entityWeakRefNinth);
                        queryResult = WeakRef.clear(entityWeakRefNinth);
                        return queryResult;
                    }
                }
            }
            enterBranchStep15 = Boolean(shouldJumpStep14);
            if (!enterBranchStep15) {
                enterBranchStep9 = Boolean(shouldJumpEighth);
            }
            if (enterBranchStep15 || (enterBranchStep9 || ((workItemAlt) != 3))) {
                if (!enterBranchStep15) {
                    skipSectionStep10 = Boolean(enterBranchStep9);
                    if (!skipSectionStep10) {
                        skipSectionFifth = Boolean((workItemAlt) == 2);
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            if ((workItemAlt) != 1) return result;
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            timeMgr = this.vinesLineEffect;
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            resolvedEntityAlt = WeakRef.resolve(this.vinesLineEffect);
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            timeMgr = queryResultSlot21;
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            resolvedEntityNext = WeakRef.resolve(this.vinesEffect);
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            Board.attachEffectToEntity(timeMgr);
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            WeakRef.initFromObject(entityWeakRefNinth, 0);
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            WeakRef.assign(resolvedEntityNext, entityWeakRefNinth);
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            queryResult = WeakRef.clear(entityWeakRefNinth);
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            result = queryResult;
                        }
                    }
                    if (!skipSectionStep10) {
                        if (!skipSectionFifth) {
                            return result;
                        }
                    }
                }
                if (!skipSectionStep10) {
                    if (!skipSectionFifth) {
                        if ((workItemAlt) == 1) {
                            boardNext = Board.getCurrent();
                            rtClass = Effect_PopAnim.getStaticClass();
                            queryResultSlot22 = Board.spawnEffectPopAnim(boardNext, rtClass);
                            WeakRef.initEmpty(entityWeakRefEighth);
                            WeakRef.copyAssign(entityWeakRefEighth, (queryResultSlot22 + 8));
                            WeakRef.copy(entityWeakRefNinth, entityWeakRefEighth);
                            WeakRef.assign(this.gourdDropEffect, entityWeakRefNinth);
                            WeakRef.clear(entityWeakRefNinth);
                            WeakRef.clear(entityWeakRefEighth);
                            resolvedEntityAlt = queryResultSlot23;
                            timeMgr = WeakRef.resolve(this.gourdDropEffect);
                            entityWeakRefNinth = 0;
                            localDataAux = 0;
                            localDataSixth = 0;
                            allocatedBuffer = Memory.allocate(48);
                            localDataSixth = allocatedBuffer;
                            Memory.writeBlock128(entityWeakRefNinth, Memory.readBlock128("1"));
                            Engine.executeHelperVariant468(entityWeakRefNinth, entityWeakRefSeventh);
                            resolvedEntityAux = WeakRef.resolve(entityWeakRefSeventh);
                            EffectPopAnim.attachRig(resolvedEntityAlt, resolvedEntityAux, 0);
                            WeakRef.clear(entityWeakRefSeventh);
                            resolvedEntityAlt = WeakRef.resolve(timeMgr);
                            EffectPopAnim.setCentered(resolvedEntityAlt, 1);
                            resolvedEntityAlt = WeakRef.resolve(timeMgr);
                            localDataAux = 0;
                            Memory.writeFloat32(entityWeakRefNinth, 232.0);
                            Memory.writeFloat32(localDataAlt, 566.0);
                            EffectPopAnim.setPosition3D(resolvedEntityAlt, entityWeakRefNinth, -1);
                            resolvedEntityAlt = WeakRef.resolve(timeMgr);
                            WeakRef.initEmpty(entityWeakRefTenth);
                            WeakRef.copyAssign(entityWeakRefTenth, this.thisPtr);
                            WeakRef.copy(entityWeakRef, entityWeakRefTenth);
                            entityWeakRefNinth = 0;
                            localDataAux = 0;
                            localDataSixth = 0;
                            SecurityGourdModule.processCollectableSunBombStepSecondary(entityWeakRefSlot11, entityWeakRef, entityWeakRefNinth);
                            SecurityGourdModule.processCollectableSunBombStepSixth(resolvedEntityAlt, entityWeakRefSlot11);
                            WeakRef.clear(entityWeakRefSlot11);
                            WeakRef.clear(entityWeakRef);
                            WeakRef.clear(entityWeakRefTenth);
                            resolvedEntityAlt = WeakRef.resolve(timeMgr);
                            queryResultExtra = Engine.executeHelperVariant62(resolvedEntityAlt);
                            Memory.writeBlock128(entityWeakRefNinth + 88, simd_insert_u64(0.0, 0, SecurityGourdModule.staticDescriptorSecondary));
                            localDataSlot13 = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
                            SecurityGourdModule.processBombegranateStepSecondary(queryResultExtra, localDataSlot13);
                            resolvedEntityAux = entityWeakRefNinth;
                            resolvedEntityAlt = WeakRef.resolve(timeMgr);
                            EffectPopAnim.playEffectClip(resolvedEntityAlt, "animation", 0);
                            resolvedEntityAlt = WeakRef.resolve(timeMgr);
                            Engine.executeHelperVariant371(resolvedEntityAlt, 1);
                            SecurityGourdModule.processBeachStageEventZombieSpawnerStepVariant10(this.cachedHandle);
                            computedMetricNinth = "security_gourd1";
                            localDataSeventh = 0;
                            entityWeakRefNinth = 30;
                            localDataSixth = 0;
                            localDataEighth = 0;
                            localDataNinth = 0;
                            localDataSeventh = 30;
                            Memory.writeInt64(resolvedEntityAux, 25, Memory.readInt64("security_gourd2"));
                            localDataEighth = Memory.readInt64("security_gourd2" + 7);
                            localDataNinth = 0;
                            localDataTenth = 0;
                            localDataSlot11 = 0;
                            localDataSlot11 = Memory.readInt64("security_gourd3" + 7);
                            localDataSlot12 = 0;
                            localDataTenth = 30;
                            Memory.writeInt64(resolvedEntityAux, 49, Memory.readInt64("security_gourd3"));
                            localDataSlot12 = 0;
                            resolvedEntityAlt = queryResultSlot24;
                            resolvedEntityNext = WeakRef.resolve(timeMgr);
                            queryResultFifth = Engine.executeHelperVariant62(resolvedEntityAlt);
                            computedMetricNext = (resolvedEntityNext * (12297829382473034411)) >> 64;
                            PopAnimRig.setLayerVisible(queryResultFifth, entityWeakRefNinth, ((resolvedEntityNext - ((computedMetricNext >> 1) + ((computedMetricNext >> 1) << 1))) == 0));
                            workItem = resolvedEntityNext;
                            resolvedEntityAlt = workItem - ((computedMetricNext >> 1) + ((computedMetricNext >> 1) << 1));
                            resolvedEntityNext = WeakRef.resolve(timeMgr);
                            queryResultSixth = Engine.executeHelperVariant62(resolvedEntityNext);
                            PopAnimRig.setLayerVisible(queryResultSixth, (entityWeakRefNinth + 24), (resolvedEntityAlt == 1));
                            resolvedEntityAux = entityWeakRefNinth;
                            resolvedEntityNext = WeakRef.resolve(timeMgr);
                            queryResultSeventh = Engine.executeHelperVariant62(resolvedEntityNext);
                            queryResultSlot25 = PopAnimRig.setLayerVisible(queryResultSeventh, (resolvedEntityAux + 48), (resolvedEntityAlt == 2));
                            result = queryResultSlot25;
                            if ((localDataTenth & 1) != 0) {
                                queryResultEighth = Memory.release(localDataSlot12);
                                result = queryResultEighth;
                            }
                            if ((localDataSeventh & 1) != 0) {
                                queryResultNinth = Memory.release(localDataNinth);
                                result = queryResultNinth;
                            }
                            if ((entityWeakRefNinth & 1) != 0) {
                                queryResultTenth = Memory.release(localDataSixth);
                                result = queryResultTenth;
                            }
                        }
                    }
                }
                if (!skipSectionStep10) {
                    if (!skipSectionFifth) {
                        return result;
                    }
                }
                skipSectionStep10 = false;
                if (!skipSectionFifth) {
                    shouldJumpFirst = false;
                }
                if (!skipSectionFifth) {
                    shouldJumpThird = false;
                }
                if (!skipSectionFifth) {
                    if ((workItemAlt) != 2) {
                        if ((workItemAlt) != 1) return result;
                        queryResultSlot11 = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultSlot11, this.targetZombie, entityWeakRefNinth);
                        isMatchNext = WeakRef.isNull(entityWeakRefNinth);
                        timeMgr = this.targetZombie;
                        resolvedEntityAlt = queryResultSlot11;
                        if ((isMatchNext & 1) != 0) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            queryResultSlot12 = WeakRef.getTableId(entityWeakRefNinth);
                            queryResultSlot26 = ObjectIdManager.getTable(resolvedEntityAlt, queryResultSlot12);
                            result = queryResultSlot26;
                            if (result == 0) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                queryResultSlot27 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNinth);
                                resolvedEntityAlt = queryResultSlot27;
                                shouldJumpFirst = true;
                            }
                        }
                    }
                }
                if (!skipSectionFifth) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                }
                if (!skipSectionFifth) {
                    if (!skipSectionFourth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                }
                if (!skipSectionFifth) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            timeMgr = TimeManager.getInstance();
                        }
                    }
                }
                if (!skipSectionFifth) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                        }
                    }
                }
                if (!skipSectionFifth) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            if (timeMgr.curTime > this.effectTimerSecondary) {
                                if ((Memory.readUint8(this, 5124)) != 0) {
                                    workItemNext = this.SecurityGourdState;
                                    if (workItemNext != -1) {
                                        this.onFlagWaveTriggered(workItemNext, 3);
                                    }
                                    this.SecurityGourdState = 3;
                                    queryResultSlot28 = this.onFlagWaveTriggered(3, 1);
                                    result = queryResultSlot28;
                                }
                            }
                        }
                    }
                }
                if (!skipSectionFifth) {
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            return result;
                        }
                    }
                }
                skipSectionFifth = false;
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        timeMgr = TimeManager.getInstance();
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        if (timeMgr.curTime >= this.effectTimer) {
                            resolvedEntityAlt = queryResultSlot29;
                            timeMgr = WeakRef.resolve(this.targetZombie);
                            resolvedEntityAux = Memory.readInt64(resolvedEntityExtra, 16);
                            workItemExtra = Memory.readInt64((Memory.readInt64(resolvedEntityAlt)) + 104);
                            computedMetricFifth = this.effectTimer;
                            computedMetricSixth = this.effectTimerSecondary;
                            if (resolvedEntityAux == 0) {
                                allocatedBufferNext = Memory.allocate(104);
                                Memory.fill(allocatedBufferNext, 0, 104);
                                Memory.writeInt64(resolvedEntityExtra, 16, allocatedBufferNext);
                                Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                resolvedEntityAux = allocatedBufferNext;
                            }
                            computedMetricAlt = computedMetricSixth - computedMetricFifth;
                            stepGuardThird: {
                                if (Math.abs(computedMetricAlt) >= 0.001) {
                                    computedMetricFifth = (resolvedEntityAux.entityFlags - computedMetricFifth) / computedMetricAlt;
                                    if (computedMetricFifth <= 0.0) {
                                        computedMetricAlt = this.stateCounterTertiary;
                                        computedMetricAux = this.stateCounter;
                                        computedMetricExtra = this.stateCounterSecondary;
                                        break stepGuardThird;
                                    }
                                    if (computedMetricFifth < 1.0) {
                                        queryResultSlot30 = DamageInfo.setDamageFlags(1, computedMetricEighth);
                                        queryResultSlot31 = DamageInfo.setDamageFlags(1, computedMetricEighth);
                                        queryResultSlot32 = DamageInfo.setDamageFlags(1, computedMetricEighth);
                                        computedMetricAlt = this.stateCounterTertiary + (queryResultSlot32 * (this.effectTimerTertiary - this.stateCounterTertiary));
                                        computedMetricAux = this.stateCounter + (queryResultSlot30 * (this.stateCounterFourth - this.stateCounter));
                                        computedMetricExtra = this.stateCounterSecondary + (queryResultSlot31 * (this.stateCounterFifth - this.stateCounterSecondary));
                                        break stepGuardThird;
                                    }
                                }
                                computedMetricAlt = this.effectTimerTertiary;
                                computedMetricAux = this.stateCounterFourth;
                                computedMetricExtra = this.stateCounterFifth;
                            }
                            Memory.writeFloat32(entityWeakRefNinth, computedMetricAux);
                            Memory.writeFloat32(localDataAlt, computedMetricExtra);
                            Memory.writeFloat32(localDataAux, computedMetricAlt);
                            FunctionPointer.invoke(workItemExtra)(resolvedEntityAlt, entityWeakRefNinth);
                            resolvedEntityAlt = WeakRef.resolve(timeMgr);
                            targetY = (timeMgr.positionY - timeMgr.positionZ) > -82.0;
                            result = queryResultSlot33;
                            timeMgr = Memory.readInt64(resolvedEntityExtra, 16);
                            if (!targetY) {
                                if (timeMgr == 0) {
                                    allocatedBufferAlt = Memory.allocate(104);
                                    queryResultSlot34 = Memory.fill(allocatedBufferAlt, 0, 104);
                                    Memory.writeInt64(resolvedEntityExtra, 16, allocatedBufferAlt);
                                    Memory.writeInt64(allocatedBufferAlt, TimeMgr.ClassDescriptor);
                                    result = queryResultSlot34;
                                    timeMgr = allocatedBufferAlt;
                                }
                                this.effectTimerSecondary = BitUtils.toInt32Bits(timeMgr.curTime);
                            }
                        }
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        if (timeMgr == 0) {
                            allocatedBufferAux = Memory.allocate(104);
                            queryResultSlot35 = Memory.fill(allocatedBufferAux, 0, 104);
                            Memory.writeInt64(resolvedEntityExtra, 16, allocatedBufferAux);
                            Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                            result = queryResultSlot35;
                            timeMgr = allocatedBufferAux;
                        }
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        if (timeMgr.curTime >= this.effectTimerSecondary) {
                            if ((Memory.readUint8(this, 5124)) != 0) {
                                workItemNext = this.SecurityGourdState;
                                if (workItemNext != -1) {
                                    this.onFlagWaveTriggered(workItemNext, 3);
                                }
                                this.SecurityGourdState = 4;
                                queryResultSlot36 = this.onFlagWaveTriggered(4, 1);
                                result = queryResultSlot36;
                            }
                        }
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        return result;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        if ((local_m58 & 1) != 0) {
                            Memory.release(local_m48);
                        }
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(local_m60);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRefSixth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRefFifth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAux = WeakRef.resolve(resolvedEntityAlt);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefNinth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataAux = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefNinth = 18;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSixth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataExtra = 110;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        EffectPopAnim.playEffectClip(resolvedEntityAux, entityWeakRefNinth, 0);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAux = WeakRef.resolve(resolvedEntityAlt);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant371(resolvedEntityAlt, 1);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        boardAlt = Board.getCurrent();
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        rtClassNext = Effect_PopAnim.getStaticClass();
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        queryResultSlot37 = Board.spawnEffectPopAnim(boardAlt, rtClassNext);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.initEmpty(entityWeakRefEighth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.copyAssign(entityWeakRefEighth, (queryResultSlot37 + 8));
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.copy(entityWeakRefNinth, entityWeakRefEighth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.assign(this.vinesTopEffect, entityWeakRefNinth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRefNinth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRefEighth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAux = queryResultSlot38;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAlt = WeakRef.resolve(this.vinesTopEffect);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefNinth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataAux = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSixth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        allocatedBufferExtra = Memory.allocate(64);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSixth = allocatedBufferExtra;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeInt32(allocatedBufferExtra, 48, StringUtils.packAscii("_TOP"));
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeBlock128(entityWeakRefNinth, Memory.readBlock128("A"));
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant468(entityWeakRefNinth, entityWeakRefSeventh);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityExtra = WeakRef.resolve(entityWeakRefSeventh);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        EffectPopAnim.attachRig(resolvedEntityAux, resolvedEntityExtra, 0);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRefSeventh);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAux = WeakRef.resolve(resolvedEntityAlt);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        EffectPopAnim.setCentered(resolvedEntityAux, 1);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAux = WeakRef.resolve(resolvedEntityAlt);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeFloat32(entityWeakRefNinth, computedMetricFifth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeFloat32(localDataAlt, computedMetricSixth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeFloat32(localDataAux, computedMetricSeventh);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        EffectPopAnim.setPosition3D(resolvedEntityAux, entityWeakRefNinth, -1);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAux = WeakRef.resolve(resolvedEntityAlt);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefNinth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataAux = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSixth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefNinth = 18;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataExtra = 110;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        EffectPopAnim.playEffectClip(resolvedEntityAux, entityWeakRefNinth, 0);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAux = WeakRef.resolve(resolvedEntityAlt);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant371(resolvedEntityAux, 1);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAux = WeakRef.resolve(resolvedEntityAlt);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAux = WeakRef.resolve(timeMgr);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        queryResultSlot13 = resolvedEntityAux.isTargetableOnBoard();
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeInt32(resolvedEntityAlt, 28, (queryResultSlot13 + 1));
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        boardAux = Board.getCurrent();
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        rtClassAlt = Effect_PopAnim.getStaticClass();
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        queryResultSlot39 = Board.spawnEffectPopAnim(boardAux, rtClassAlt);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.initEmpty(entityWeakRefEighth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.copyAssign(entityWeakRefEighth, (queryResultSlot39 + 8));
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.copy(entityWeakRefNinth, entityWeakRefEighth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.assign(this.vinesBottomEffect, entityWeakRefNinth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRefNinth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRefEighth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAlt = queryResultSlot40;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityNext = WeakRef.resolve(this.vinesBottomEffect);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefNinth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataAux = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSixth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        allocatedBufferFifth = Memory.allocate(64);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSixth = allocatedBufferFifth;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeBlock128(entityWeakRefNinth, Memory.readBlock128("A"));
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant468(entityWeakRefNinth, entityWeakRefSeventh);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAux = WeakRef.resolve(entityWeakRefSeventh);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        EffectPopAnim.attachRig(resolvedEntityAlt, resolvedEntityAux, 0);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        WeakRef.clear(entityWeakRefSeventh);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        EffectPopAnim.setCentered(resolvedEntityAlt, 1);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeFloat32(entityWeakRefNinth, computedMetricFifth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeFloat32(localDataAlt, computedMetricSixth);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Memory.writeFloat32(localDataAux, computedMetricSeventh);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        EffectPopAnim.setPosition3D(resolvedEntityAlt, entityWeakRefNinth, -1);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefNinth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataAux = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataSixth = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefNinth = 18;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        localDataExtra = 110;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        EffectPopAnim.playEffectClip(resolvedEntityAlt, entityWeakRefNinth, 0);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        Engine.executeHelperVariant371(resolvedEntityNext, 1);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        resolvedEntityNext = WeakRef.resolve(timeMgr);
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        queryResultSlot14 = resolvedEntityNext.requestWarpingInState();
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        result = queryResultSlot14;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        return result;
                    }
                }
                skipSectionFourth = false;
                if (!skipSectionSecond) {
                    resolvedEntityAlt = 0;
                }
                skipSectionSecond = false;
                WeakRef.clear(entityWeakRefNinth);
                resolvedEntityAlt = WeakRef.resolve(resolvedEntityAlt + 1088);
                workItemAux = Memory.readInt32(resolvedEntityAlt, 112);
                if (workItemAux <= 3) {
                    computedMetricEighth = -34359763088.0;
                    switch (Memory.readInt32(SecurityGourdModule.staticDescriptorTertiary + (workItemAux << 2)) + SecurityGourdModule.staticDescriptorTertiary) {
                        case 0:
                            {
                                computedMetricEighth = -524288.1262207031;
                                break;
                            }
                        case 1:
                            {
                                computedMetricFifth = 0.0;
                                break;
                            }
                        case 2:
                            break;
                        case 3:
                            {
                                computedMetricEighth = -2147483648.0;
                                break;
                            }
                        default:
                    }
                    boardExtra = Board.getCurrent();
                    rtClassAux = Effect_PopAnim.getStaticClass();
                    queryResultSlot41 = Board.spawnEffectPopAnim(boardExtra, rtClassAux);
                    WeakRef.initEmpty(entityWeakRefEighth);
                    WeakRef.copyAssign(entityWeakRefEighth, (queryResultSlot41 + 8));
                    WeakRef.copy(entityWeakRefNinth, entityWeakRefEighth);
                    WeakRef.assign(this.vinesEffect, entityWeakRefNinth);
                    WeakRef.clear(entityWeakRefNinth);
                    WeakRef.clear(entityWeakRefEighth);
                    resolvedEntityAux = queryResultSlot42;
                    resolvedEntityAlt = WeakRef.resolve(this.vinesEffect);
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, this.thisPtr);
                    WeakRef.copy(entityWeakRefExtra, entityWeakRefAlt);
                    computedMetricNinth = "onVineUpEffectComplete";
                    SecurityGourdModule.processCollectableSunBombStepSecondary(entityWeakRefAux, entityWeakRefExtra, computedMetricNinth);
                    SecurityGourdModule.processCollectableSunBombStepSixth(resolvedEntityAlt, entityWeakRefAux);
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.clear(entityWeakRefExtra);
                    WeakRef.clear(entityWeakRefAlt);
                    resolvedEntityAlt = WeakRef.resolve(timeMgr);
                    entityWeakRefNinth = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    entityWeakRefNinth = 20;
                    localDataExtra = 13166;
                    localDataFifth = 0;
                    EffectPopAnim.playEffectClip(resolvedEntityAlt, entityWeakRefNinth, 0);
                    resolvedEntityAlt = WeakRef.resolve(timeMgr);
                    Engine.executeHelperVariant371(timeMgr, 1);
                    resolvedEntityAlt = queryResultSlot43;
                    timeMgr = WeakRef.resolve(this.vinesEffect);
                    entityWeakRefNinth = 0;
                    localDataAux = 0;
                    localDataSixth = 0;
                    entityWeakRefNinth = 20;
                    localDataExtra = 13166;
                    localDataFifth = 0;
                    EffectPopAnim.playEffectClip(resolvedEntityAlt, entityWeakRefNinth, 0);
                    resolvedEntityAlt = WeakRef.resolve(timeMgr);
                    WeakRef.initFromObject(entityWeakRefNext, 0);
                    localData = 0;
                    localDataNext = 0;
                    SecurityGourdModule.processCollectableSunBombStepSixth(resolvedEntityAlt, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    resolvedEntityAlt = WeakRef.resolve(timeMgr);
                    Engine.executeHelperVariant371(timeMgr, 1);
                    timeMgr = TimeManager.getInstance();
                    this.effectTimer = timeMgr.curTime + 0.05;
                    this.effectTimerSecondary = (timeMgr.curTime + 0.05) + 1.0;
                    computedMetricTenth = ObjectIdManager.getInstance(((timeMgr.curTime + 0.05) + 1.0), 0.05, 1.0);
                    ObjectIdManager.lookupHandle(computedMetricTenth, this.targetZombie, entityWeakRefNinth);
                    isMatchAlt = WeakRef.isNull(entityWeakRefNinth);
                    timeMgr = computedMetricTenth;
                    if ((isMatchAlt & 1) == 0) {
                        queryResultSlot15 = WeakRef.getTableId(entityWeakRefNinth);
                        queryResultSlot44 = ObjectIdManager.getTable(timeMgr, queryResultSlot15);
                        result = queryResultSlot44;
                        if (result != 0) {
                            queryResultSlot45 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNinth);
                            timeMgr = queryResultSlot45;
                            queryResultSlot16 = WeakRef.clear(entityWeakRefNinth);
                            this.stateCounter = timeMgr.positionX;
                            this.stateCounterSecondary = timeMgr.positionY;
                            this.stateCounterTertiary = timeMgr.positionZ;
                            this.stateCounterFourth = timeMgr.positionX;
                            this.stateCounterFifth = timeMgr.positionY;
                            this.effectTimerTertiary = BitUtils.toFloat32(timeMgr.positionZ) + 2000.0;
                            Memory.writeUint8(this, 5124, 0);
                            return queryResultSlot16;
                        }
                    }
                    timeMgr = 0;
                    queryResultSlot16 = WeakRef.clear(entityWeakRefNinth);
                    this.stateCounter = timeMgr.positionX;
                    this.stateCounterSecondary = timeMgr.positionY;
                    this.stateCounterTertiary = timeMgr.positionZ;
                    this.stateCounterFourth = timeMgr.positionX;
                    this.stateCounterFifth = timeMgr.positionY;
                    this.effectTimerTertiary = BitUtils.toFloat32(timeMgr.positionZ) + 2000.0;
                    Memory.writeUint8(this, 5124, 0);
                    return queryResultSlot16;
                    if (resolvedEntityAlt != 0) {
                        resolvedEntityAlt = WeakRef.resolve(timeMgr);
                        Zombie.setInvulnerableDuringIntro(timeMgr, 0);
                    }
                    queryResultNext = this.processSecurityGourdModuleStepVariant9();
                    return queryResultNext;
                }
            }
        }
    }

    static processCollectableSunBombStepSecondary(zombie, context) {
        let entityWeakRef = {};
        WeakRef.copy(entityWeakRef);
        Engine.executeHelperVariant116(zombie, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 64, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64(zombie, 32, Sexy_Delegate1_StandaloneEffect.ClassDescriptor);
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeUint8(zombie, 80, 0);
        let queryResult = SecurityGourdModule.processSecurityGourdModuleStep(zombie);
        return queryResult;
    }

    static processSecurityGourdModuleStep(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if (workItem != 0) {
            if ((Memory.readUint8(zombie, 80)) != 0) return result;
            computedMetric = workItem.getRtClass();
            queryResultFifth = Engine.executeHelperVariant817(computedMetric, 1);
            queryResultSixth = Engine.executeHelperVariant50((queryResultFifth + 584), (zombie + 8));
            Memory.writeBlock128(zombie + 48, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 16));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128((Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)) + 32));
            Memory.writeInt64(zombie, 56, workItem);
            Memory.writeUint8(zombie, 80, 1);
            Memory.writeBlock128(zombie + 32, Memory.readBlock128(Memory.readInt64((Memory.readInt64(queryResultSixth, 56)) + 152)));
            return queryResultSixth;
        }
        Memory.writeUint8(zombie, 80, 1);
        WeakRef.initFromObject(entityWeakRef, 0);
        WeakRef.assign(zombie, entityWeakRef);
        let queryResultSeventh = WeakRef.clear(entityWeakRef);
        return queryResultSeventh;
    }

    static processLastStandMinigameModuleStepSixth(zombie, target) {
        Memory.writeUint8(zombie, 64, (target & 1));
        return;
    }

    static processBombegranateStepSecondary(zombie, target) {
        Memory.writeBlock128((zombie + 284), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 272, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 304, target.gridCol);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SecurityGourdModule", 5128);
        }
    }

    static processSecurityGourdModuleStepSecondary(zombie) {
        let queryResultAlt = 0, queryResultExtra = 0, workItemAux = 0, workItemExtra = 0, queryResultFifth = 0, queryResultNext = 0, queryResultAux = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let healthThreshold = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant64(zombie);
        let resolvedEntityNext = WeakRef.resolve(zombie + 24);
        result = resolvedEntityNext;
        workItemNext = queryResult;
        workItemAlt = zombie + 24;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemAlt);
            result = queryResultNext;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                queryResultAlt = SecurityGourdModule.processSecurityGourdModuleStepTertiary(queryResultAux, workItemAlt, 2199023255554);
                result = queryResultAlt;
            }
        }
        workItem = Memory.readInt32(workItemNext, 124);
        if (workItem != 0) {
            localData = 0;
            localDataAlt = 0;
            Memory.writeFloat64(localDataNext, 2.121995789e-314);
            Board.queryEntitiesInGridRect(computedMetric, 2, localDataNext);
            result = localData;
            if (localDataAlt != result) {
                workItemAlt = 0;
                do {
                    queryResultExtra = Engine.executeHelperVariant64(zombie);
                    workItemAux = Memory.readInt64(result + (workItemAlt << 3)) == 0;
                    workItemExtra = result;
                    result = queryResultExtra;
                    workItemNext = Memory.readInt64(workItemExtra + (workItemAlt << 3));
                    if (!workItemAux) {
                        healthThreshold = workItemNext.maxHealth;
                        if (healthThreshold > 0.0) {
                            if ((workItemNext.currentHealth / healthThreshold) <= Memory.readFloat32(result, 128)) {
                                SecurityGourdModule.processSecurityGourdModuleStepTertiary(result, workItemNext, 0);
                            }
                        }
                    }
                    result = localData;
                    workItemAlt = workItemAlt + 1;
                } while (((localDataAlt - result) >> 3) > workItemAlt);
            }
            if (result != 0) {
                localDataAlt = result;
                queryResultFifth = Memory.release(result);
                result = queryResultFifth;
            }
        }
        return result;
    }

    static processSecurityGourdModuleStepTertiary(target, context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        Memory.fill((localDataFifth + 24), 0, 100);
        target.takeSplashDamage(localDataFifth);
        if (context != 0) {
            workItem = localDataExtra;
            if (workItem != context) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (context != workItem);
                result = localDataAux;
            } else {
                result = context;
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

    static processSecurityGourdModuleStepFourth(zombie) {
        let computedMetricNext = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = Engine.executeHelperVariant64(zombie);
        result = queryResult;
        if (Memory.readFloat32(result, 136) > 0.0) {
            workItem = Memory.readInt32(result, 132);
            if (workItem != 0) {
                localData = 0;
                localDataAlt = 0;
                Memory.writeFloat64(localDataNext, 2.121995788e-314);
                Board.queryEntitiesInGridRect(computedMetric, 2, localDataNext);
                result = localData;
                if (localDataAlt != result) {
                    workItemAlt = 0;
                    do {
                        workItemNext = Memory.readInt64(result + (workItemAlt << 3));
                        if (workItemNext != 0) {
                            computedMetricNext = workItemNext.canTargetBoardEntity(1);
                            if ((computedMetricNext & 1) != 0) {
                                SecurityGourdModule.processSecurityGourdModuleStepFifth(zombie, workItemNext);
                            }
                        }
                        result = localData;
                        workItemAlt = workItemAlt + 1;
                    } while (((localDataAlt - result) >> 3) > workItemAlt);
                }
                if (result != 0) {
                    localDataAlt = result;
                    queryResultNext = Memory.release(result);
                    result = queryResultNext;
                }
            }
        }
        return result;
    }

    static processSecurityGourdModuleStepFifth(target) {
        let board = 0, rtClass = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, computedMetricExtra = 0, queryResultFifth = 0, computedMetricAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResult = Engine.executeHelperVariant64();
        let computedMetricAlt = PlantBrambleBush.processBrambleBushStepSecondary(target, (Memory.readFloat32(queryResult, 136) * 64.0), 64.0);
        Memory.writeFloat32(localData, computedMetricAlt);
        Memory.writeFloat32(localDataAux, computedMetric);
        Memory.writeFloat32(localDataExtra, computedMetricNext);
        result = computedMetricAlt;
        workItemNext = target;
        workItemAlt = queryResult;
        if (result > workItemNext.positionX) {
            board = Board.getCurrent();
            rtClass = ZombieTosserSubSystem.getStaticClass();
            queryResultNext = Board.spawnGridItemAtCell(board, rtClass);
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNext = 0;
            localDataAlt = 0;
            queryResultAlt = Engine.executeHelperVariant119(queryResultNext, target, computedMetricAux, entityWeakRef, 1, 0, Memory.readFloat32(workItemAlt, 144), Memory.readFloat32(workItemAlt, 140));
            workItemNext = queryResultAlt;
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
            if (((workItemNext) & 1) != 0) {
                queryResultExtra = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                result = queryResultExtra;
                workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                workItemNext = engine.messageRouter;
                workItemAlt = Memory.readInt64(queryResultExtra);
                workItemAux = Memory.readInt64(queryResultExtra, 8);
                if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                    do {
                        computedMetricExtra = workItemAlt.registerOrSerializeFields(0);
                        result = computedMetricExtra;
                        workItemAlt = workItemAlt + 48;
                    } while (workItemAux != workItemAlt);
                    workItem = Memory.readInt32(workItemNext, 80);
                }
                Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
                if (((workItem) - 1) == 0) {
                    queryResultFifth = MessageRouter.flushDeferred(workItemNext);
                    result = queryResultFifth;
                }
            }
        }
        return result;
    }

    static processSecurityGourdModuleStepSixth() {
        let props = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant64();
        result = queryResult;
        if ((Memory.readUint8(result, 148)) != 0) {
            Board.getCurrent();
            props = PropsResolver.getSeedBankModule();
            result = props;
            workItem = props;
            if (result != 0) {
                localData = 0;
                if ((Memory.readInt8(workItem, 504)) >= 1) {
                    do {
                        SecurityGourdModule.processCowboyMinigameModuleStepVariant16(workItem, localData, entityWeakRef);
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        SecurityGourdModule.processLastStandMinigameModuleStepVariant21(resolvedEntity);
                        queryResultNext = WeakRef.clear(entityWeakRef);
                        localData = localData + 1;
                        result = queryResultNext;
                    } while ((localData + 1) < (Memory.readInt8(workItem, 504)));
                }
            }
        }
        return result;
    }

    static processSecurityGourdModuleStepSeventh() {
        let queryResultNext = 0, workItemSlot12 = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        let queryResult = Engine.executeHelperVariant64();
        localDataAlt = 0;
        localDataAux = 0;
        Engine.executeHelperVariant190(localDataAlt, 2);
        localDataExtra = 0;
        Memory.fill((localDataExtra + 16), 0, 108, localDataExtra);
        Engine.executeHelperVariant151(localDataExtra, 2, 2.0, 0.0);
        workItem = localDataAlt;
        workItemAux = queryResult;
        if (localDataAux != workItem) {
            workItemSeventh = 0;
            workItemEighth = localDataSeventh | 1;
            computedMetric = 2.0;
            do {
                (Memory.readInt64(workItem + (workItemSeventh << 3))).canBeStunnedByEmp(0, computedMetricNext);
                queryResultNext = SecurityGourdModule.processSecurityGourdModuleStepEighth(Memory.readInt64(workItem + (workItemSeventh << 3)), localDataSeventh);
                result = queryResultNext;
                workItemExtra = Memory.readInt64(workItem + (workItemSeventh << 3));
                workItemNinth = Memory.readInt64(workItemAux, 152);
                workItemTenth = localDataSeventh;
                workItemSlot11 = Memory.readInt64(workItemAux, 160);
                stepGuard: {
                    if (workItemSlot11 != workItemNinth) {
                        workItemFifth = (((workItemTenth) & 1) == 0) ? (workItemTenth >> 1) : localData;
                        workItemSixth = (((workItemTenth) & 1) == 0) ? workItemEighth : localDataNext;
                        do {
                            workItemSlot12 = (((Memory.readUint8(workItemNinth)) & 1) == 0) ? ((Memory.readUint8(workItemNinth)) >> 1) : Memory.readInt64(workItemNinth, 8);
                            workItem = Memory.readUint8(workItemNinth);
                            workItemNext = (Memory.readUint8(workItemNinth)) >> 1;
                            stepGuardSecond: {
                                if (workItemSlot12 == workItemFifth) {
                                    result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemNinth, 16) : (workItemNinth + 1);
                                    if (((workItem) & 1) == 0) {
                                        if (workItemFifth == 0) break stepGuard;
                                        workItem = workItemNinth + 1;
                                        workItemNext = -workItemNext;
                                        workItemAlt = workItemSixth;
                                        do {
                                            if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                            workItem = workItem + 1;
                                            workItemNext = workItemNext + 1;
                                            workItemAlt = workItemAlt + 1;
                                        } while (workItemNext != 0);
                                        break stepGuard;
                                    }
                                    if (workItemFifth == 0) break stepGuard;
                                    queryResultAlt = Memory.compare(result, workItemSixth, workItemFifth);
                                    result = queryResultAlt;
                                    if (result == 0) break stepGuard;
                                }
                            }
                            workItemNinth = workItemNinth + 24;
                        } while (workItemNinth != workItemSlot11);
                    }
                }
                workItemFifth = Memory.readInt64(workItemAux, 160);
                if (((workItemTenth) & 1) != 0) {
                    queryResultAux = Memory.release(localDataNext);
                    result = queryResultAux;
                }
                if (workItemFifth != workItemNinth) {
                    SecurityGourdModule.processSecurityGourdModuleStepTertiary(result, workItemExtra, 0);
                }
                workItem = localDataAlt;
                workItemSeventh = workItemSeventh + 1;
            } while (((localDataAux - workItem) >> 3) > workItemSeventh);
        }
        if (workItemAux != 0) {
            workItem = localDataTenth;
            if (workItem != workItemAux) {
                workItemExtra = workItem;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemExtra;
                } while (workItemAux != workItem);
                result = localDataNinth;
            } else {
                result = workItemAux;
            }
            Memory.release(result);
        }
        result = localDataEighth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResultExtra = Memory.release(result);
            result = queryResultExtra;
        }
        return result;
    }

    static processSecurityGourdModuleStepEighth(zombie, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, allocatedBuffer = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 160), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = outResult;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAux = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAux = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = queryResultExtra;
        workItem = workItemAux + 32;
        stepGuardSecond: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            } else {
                workItemAlt = workItemAux.gridCol;
                if (workItemAlt >= -16) break stepGuardSecond;
                workItemAux = workItemAux.prevPositionX;
                if (workItemAlt < 23) {
                    Memory.writeUint8(outResult, (workItemAlt << 1));
                    workItemNext = outResult + 1;
                    if (workItemAlt != 0) {
                        queryResultFifth = Memory.copy(workItemNext, workItemAux, workItemAlt);
                        result = queryResultFifth;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemNext + workItemAlt, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemAlt);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemNext = allocatedBuffer;
                queryResultFifth = Memory.copy(workItemNext, workItemAux, workItemAlt);
                result = queryResultFifth;
                Memory.writeUint8(workItemNext + workItemAlt, 0);
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processSecurityGourdModuleStepVariant9(zombie) {
        SecurityGourdModule.processSecurityGourdModuleStepSecondary(zombie);
        SecurityGourdModule.processSecurityGourdModuleStepFourth(zombie);
        SecurityGourdModule.processSecurityGourdModuleStepSixth(zombie);
        return SecurityGourdModule.processSecurityGourdModuleStepSeventh(zombie);
    }

    static processPointOfLossModuleStepFourth(zombie) {
        Memory.writeInt32(zombie, 224, 5);
        return;
    }

    static processPointOfLossModuleStepFifth(zombie, target) {
        let queryResult = SecurityGourdModule.processLastStandMinigameModuleStepVariant17(zombie, (target & 1));
        Memory.writeUint8(zombie, 781, (target & 1));
        return queryResult;
    }

    static processLastStandMinigameModuleStepVariant17(zombie, target) {
        let rtClassNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        Memory.writeUint8(zombie, 777, (target & 1));
        workItem = target;
        workItemNext = zombie;
        if ((workItem & 1) != 0) {
            Memory.writeUint8(zombie, 778, 1);
        } else {
            Memory.writeUint8(zombie, 778, 0);
        }
        Engine.executeHelperVariant258();
        let rtClass = WaveManagerModule.getStaticClass();
        let queryResult = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClass);
        result = queryResult;
        if (result != 0) {
            rtClassNext = WaveManagerModule.getStaticClass();
            queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(zombie, 992), rtClassNext);
            return SecurityGourdModule.processLastStandMinigameModuleStepSixth(((queryResultNext == 0) ? 0 : (queryResultNext + 24)), ((workItem) & 1));
        }
        return result;
    }

    static processCollectableSunBombStepSixth(zombie, target) {
        let workItem = 0, workItemNext = 0, queryResultNext = 0;
        let result = 0;
        let queryResult = WeakRef.copyAssign(zombie + 64);
        result = queryResult;
        if ((zombie + 64) != target) {
            workItem = (((Memory.readUint8(target, 8)) & 1) != 0) ? target.positionX : ((target + 8) + 1);
            workItemNext = (((Memory.readUint8(target, 8)) & 1) == 0) ? ((Memory.readUint8(target, 8)) >> 1) : Memory.readInt64(target, 16);
            queryResultNext = StringUtils.assign((zombie + 72), workItem, workItemNext);
            result = queryResultNext;
        }
        Memory.writeBlock128(zombie + 116, Memory.readBlock128(target + 52));
        Memory.writeBlock128(zombie + 104, Memory.readBlock128(target + 40));
        Memory.writeInt64(zombie, 136, target.maxBaseHealth);
        Memory.writeUint8(zombie, 144, (Memory.readUint8(target, 80)));
        return Memory.readBlock128(target + 40);
    }

    static processLastStandMinigameModuleStepVariant21(zombie) {
        return zombie.refreshVisualRig(2);
    }

    static processCowboyMinigameModuleStepVariant16(zombie, target, outResult) {
        let entityWeakRefAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        CowboyMinigameModule.processCowboyMinigameModuleStepSecondary(zombie, Memory.readInt32(target), entityWeakRef);
        WeakRef.copy(entityWeakRefAlt, entityWeakRef);
        let queryResult = CowboyMinigameModule.processCowboyMinigameModuleStep(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    processSecurityGourdModuleStepVariant10() {
        this.SecurityGourdState = 0;
        return this.onFlagWaveTriggered(0, 1);
    }

    static updateVineWrapBasicLayer(zombie) {
        let queryResultNext = 0, switchSelector2 = 0, switchFallthrough2 = 0, computedMetric = 0;
        let enterBranchFirst = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        resolvedEntityNext = zombie;
        resolvedEntityAlt = zombie + 5072;
        workItemNext = SecurityGourdModule.staticDescriptorPrimary;
        workItemAlt = localData | 1;
        workItemAux = localData + 16;
        workItemExtra = 0;
        do {
            resolvedEntity = WeakRef.resolve(resolvedEntityAlt);
            queryResultNext = Engine.executeHelperVariant62(resolvedEntity);
            result = queryResultNext;
            resolvedEntity = queryResultNext;
            shouldJumpStep11 = false;
            if (workItemExtra < 4) {
                if (workItemExtra <= 3) {
                    return (Memory.readInt32(workItemNext + ((workItemExtra) << 2)) + workItemNext)(result);
                }
                localDataNext = 0;
                localData = 30;
                Memory.writeInt64(workItemAlt, 7, Memory.readInt64("vine_wrap_basic" + 7));
                Memory.writeInt64(workItemAlt, Memory.readInt64("vine_wrap_basic"));
                workItem = workItemAux;
                Memory.writeUint8(workItem, 0);
                PopAnimRig.setLayerVisible(resolvedEntity, localData, 0);
                shouldJumpStep10 = false;
                if ((localData & 1) == 0) {
                    workItemExtra = (workItemExtra) + 1;
                    shouldJumpStep10 = true;
                }
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
                if (!shouldJumpStep11) {
                    Memory.release(localDataNext);
                    workItemExtra = (workItemExtra) + 1;
                    shouldJumpStep11 = true;
                }
            }
        } while (shouldJumpStep11);
        resolvedEntityAlt = WeakRef.resolve(resolvedEntityNext + 24);
        resolvedEntityNext = WeakRef.resolve(resolvedEntityNext + 1088);
        workItem = Memory.readInt32(resolvedEntityNext, 112);
        enterBranchFirst = false;
        shouldJumpStep9 = false;
        while (true) {
            shouldJumpEighth = false;
            if (enterBranchFirst || (workItem <= 3)) {
                enterBranchThird = Boolean(enterBranchFirst);
                if (!enterBranchThird) {
                    switchSelector2 = Memory.readInt32(SecurityGourdModule.staticDescriptorSecondary + (workItem << 2)) + SecurityGourdModule.staticDescriptorSecondary;
                    switchFallthrough2 = false;
                }
                shouldJumpSeventh = false;
                switchBlock2: {
                    enterBranchFourth = Boolean(enterBranchThird);
                    if (enterBranchFourth || (switchFallthrough2 || (switchSelector2 == 0))) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (!enterBranchFifth) {
                            switchFallthrough2 = true;
                        }
                        {
                            enterBranchFirst = false;
                            workItem = "vine_wrap_basic" + 16;
                            break switchBlock2;
                        }
                    }
                    if (switchFallthrough2 || (switchSelector2 == 1)) {
                        switchFallthrough2 = true;
                        {
                            computedMetric = "vine_wrap_gargantuar";
                            workItem = computedMetric + 21;
                            break switchBlock2;
                        }
                    }
                    if (switchFallthrough2 || (switchSelector2 == 2)) {
                        switchFallthrough2 = true;
                        {
                            computedMetric = "vine_wrap_chicken";
                            workItem = computedMetric + 18;
                            break switchBlock2;
                        }
                    }
                    if (switchFallthrough2 || (switchSelector2 == 3)) {
                        switchFallthrough2 = true;
                        {
                            computedMetric = "vine_wrap_imp";
                            workItem = computedMetric + 14;
                            break switchBlock2;
                        }
                    }
                    shouldJumpSixth = false;
                    if (true) {
                        switchFallthrough2 = true;
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    Memory.writeUint8(workItem, 0);
                    PopAnimRig.setLayerVisible(resolvedEntity, computedMetric, 1);
                    if ((localData & 1) == 0) {
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.release(localDataNext);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            enterBranchFirst = true; continue;
            break;
        }
    }

    static processBeachStageEventZombieSpawnerStepVariant10(zombie) {
        return Engine.executeHelperVariant813(zombie);
    }

}
