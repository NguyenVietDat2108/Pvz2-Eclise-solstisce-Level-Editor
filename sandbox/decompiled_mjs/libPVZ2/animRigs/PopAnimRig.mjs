/**
 * PopAnimRig extends GameObject
 * Hierarchy: PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PopAnimRig extends GameObject {
    constructor() {
        super();
        this.saturation = null;
        this.selfPtr = null;
        this.activeAnim = -1;
        this.activeAnimBaseLabel = "";
        this.activeAnimPlayStyle = 0;
        this.activeAnimSeqEndCount = 0;
        this.animRandomDistribution = [];
        this.activeAnimSelectMethod = 0;
        this.activeAnimLastPlayedVariation = -1;
        this.audioObject = null;
        this.manageDeletion = false;
        this.mirrorX = null;
        this.disabled = null;
        this.useShaderOverrideColor = false;
        this.shaderOverrideColor = {"mRed": 0, "mGreen": 0, "mBlue": 0, "mAlpha": 255};
        this.serialOnAnimStopped = null;
        this.serialOnLoopingAnimContinued = null;
        this.serialOnPopAnimCommand = null;
        this.registeredInAudioMgr = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
        this.cachedHandleSlot9 = null;
        this.cachedHandleSlot10 = null;
        this.cachedHandleSlot11 = null;
        this.cachedHandleSlot12 = null;
        this.cachedHandleSlot13 = null;
        this.cachedHandleSlot14 = null;
        this.cachedHandleSlot15 = null;
        this.cachedHandleSlot16 = null;
        this.isStateFlagActive = false;
        this.cachedHandleSlot17 = null;
        this.cachedHandleSlot18 = null;
        this.cachedHandleSlot19 = null;
        this.isStateFlagActiveSecondary = false;
        this.cachedHandleSlot20 = null;
        this.cachedHandleSlot21 = null;
        this.cachedHandleSlot22 = null;
        this.isStateFlagActiveTertiary = false;
        this.cachedHandleSlot23 = null;
        this.cachedHandleSlot24 = null;
        this.cachedHandleSlot25 = null;
        this.effectTimer = 0.0;
    }

    getRtClass() {
        if (!PopAnimRig._cachedRtClass) {
            PopAnimRig._cachedRtClass = RtClass.create("PopAnimRig", GameObject.getStaticClass());
            PopAnimRig.registerReflection();
        }
        return PopAnimRig._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, audioMgr = 0;
        this.classDescriptor = PopAnimRig.ClassDescriptor;
        this.secondaryInterface = PopAnimRig.ClassDescriptor + 288;
        if (this.registeredInAudioMgr != 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            PopAnimRig.processProjectileStepEighth(audioMgr, this);
            this.registeredInAudioMgr = 0;
        }
        if (this.manageDeletion != 0) {
            result = this.popAnimPtr;
            if (result != 0) {
                result.destroyAndFree();
                this.popAnimPtr = 0;
            }
        }
        if ((this.isStateFlagActiveTertiary & 1) != 0) {
            Memory.release(this.cachedHandleSlot23);
        }
        WeakRef.clear(this.serialOnPopAnimCommand);
        if ((this.isStateFlagActiveSecondary & 1) != 0) {
            Memory.release(this.cachedHandleSlot20);
        }
        WeakRef.clear(this.serialOnLoopingAnimContinued);
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleSlot17);
        }
        WeakRef.clear(this.serialOnAnimStopped);
        WeakRef.clear(this.audioObject);
        result = this.animRandomDistribution;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        if ((this.activeAnimBaseLabel & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.selfPtr);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onPostSerialize(target) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, computedMetricNext = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0;
        let queryResultSlot14 = 0, queryResultSlot15 = 0, computedMetricAlt = 0, queryResultSlot16 = 0, computedMetricAux = 0, queryResultSlot17 = 0, computedMetricExtra = 0, queryResultSlot18 = 0, computedMetricFifth = 0, queryResultSlot19 = 0;
        let queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, computedMetricSixth = 0, queryResultSlot25 = 0, computedMetricSeventh = 0, targetXAlt = 0, queryResultSlot26 = 0;
        let queryResultSlot27 = 0, queryResultSlot28 = 0, queryResultSlot29 = 0, queryResultSlot30 = 0, queryResultSlot31 = 0, queryResultSlot32 = 0, queryResultSlot33 = 0, queryResultSlot34 = 0, queryResultSlot35 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, skipSectionStep30 = false, shouldJumpStep31 = false, skipSectionStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, skipSectionStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, skipSectionStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, skipSectionStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, skipSectionStep79 = false, skipSectionStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, skipSectionStep87 = false, skipSectionStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, skipSectionStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, skipSectionStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, enterBranchStep109 = false, enterBranchStep110 = false, enterBranchStep111 = false, enterBranchStep112 = false, enterBranchStep113 = false, enterBranchStep114 = false, enterBranchStep115 = false, shouldJumpStep116 = false, enterBranchStep117 = false, enterBranchStep118 = false, enterBranchStep119 = false, enterBranchStep120 = false, skipSectionStep121 = false, shouldJumpStep122 = false, enterBranchStep123 = false, enterBranchStep124 = false, enterBranchStep125 = false, enterBranchStep126 = false, enterBranchStep127 = false, enterBranchStep128 = false, enterBranchStep129 = false, enterBranchStep130 = false, enterBranchStep131 = false, shouldJumpStep132 = false, enterBranchStep133 = false, enterBranchStep134 = false, enterBranchStep135 = false, enterBranchStep136 = false, skipSectionStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, shouldJumpStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, shouldJumpStep155 = false, shouldJumpStep156 = false, shouldJumpStep157 = false, shouldJumpStep158 = false, shouldJumpStep159 = false, enterBranchStep160 = false, enterBranchStep161 = false, shouldJumpStep162 = false, shouldJumpStep163 = false, shouldJumpStep164 = false, shouldJumpStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, shouldJumpStep174 = false, shouldJumpStep175 = false, shouldJumpStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, shouldJumpStep179 = false, shouldJumpStep180 = false, shouldJumpStep181 = false, shouldJumpStep182 = false, shouldJumpStep183 = false, shouldJumpStep184 = false, shouldJumpStep185 = false, shouldJumpStep186 = false, shouldJumpStep187 = false, shouldJumpStep188 = false, shouldJumpStep189 = false, shouldJumpStep190 = false, shouldJumpStep191 = false, shouldJumpStep192 = false, shouldJumpStep193 = false, shouldJumpStep194 = false, shouldJumpStep195 = false, shouldJumpStep196 = false, shouldJumpStep197 = false, shouldJumpStep198 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, workItem = 0, workItemNext = 0, allocatedBufferNext = 0, workItemAlt = 0, workItemAux = 0, queryResultAux = 0, allocatedBufferAlt = 0, queryResultExtra = 0;
        let result = 0, workItemExtra = 0, targetX = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetric = 0, workItemTenth = 0, targetXNext = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefNext = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        entityWeakRef = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        StringUtils.assign(entityWeakRef, "pamobjdata", 10);
        workItemEighth = Memory.readInt64(target, 8);
        workItemNinth = ThreadRuntime.getThreadLocalStorage();
        workItemSlot11 = this;
        workItemSlot14 = target + 8;
        shouldJumpStep194 = false;
        shouldJumpStep198 = false;
        if ((Memory.readUint8(workItemEighth, 16)) != 0) {
            queryResultFifth = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), entityWeakRef);
            computedMetric = Memory.readInt64(workItemEighth);
            workItemTenth = queryResultFifth;
            shouldJumpStep197 = false;
            if (workItemTenth != 0) {
                queryResultSixth = Engine.executeHelperVariant758(computedMetric, (workItemTenth));
                shouldJumpStep196 = false;
                if ((queryResultSixth & 1) != 0) {
                    entityWeakRefNext = workItemTenth;
                    localDataSlot11 = -1;
                    targetX = computedMetric.positionX;
                    shouldJumpStep195 = false;
                    if (targetX >= (computedMetric.positionZ)) {
                        Engine.executeHelperVariant13((computedMetric + 16), entityWeakRefNext);
                        shouldJumpStep195 = true;
                    }
                    if (shouldJumpStep195) {
                        shouldJumpStep196 = true;
                    }
                    if (!shouldJumpStep196) {
                        Memory.writeInt64(targetX, entityWeakRefNext);
                        Memory.writeInt64(computedMetric, 24, (computedMetric.positionX + 8));
                        shouldJumpStep196 = true;
                    }
                }
                if (shouldJumpStep196) {
                    shouldJumpStep197 = true;
                }
            }
            if (shouldJumpStep197) {
                shouldJumpStep198 = true;
            }
            if (!shouldJumpStep198) {
                workItemEighth = 0;
                if ((entityWeakRef & 1) != 0) {
                    shouldJumpStep194 = true;
                }
            }
        } else {
            Engine.executeHelperVariant67(Memory.readInt64(workItemEighth, 8), entityWeakRef);
            workItemEighth = 1;
            if ((entityWeakRef & 1) != 0) {
                Memory.release(localDataSeventh);
            }
        }
        shouldJumpStep191 = false;
        shouldJumpStep193 = false;
        if (((workItemEighth) & 1) != 0) {
            shouldJumpStep190 = false;
            if ((Memory.readUint8((Memory.readInt64(target)) + 16)) == 0) {
                WeakRef.copy(entityWeakRefNext, (this.popAnimPtr + 8));
                entityWeakRef = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                StringUtils.assign(entityWeakRef, "PamRtId", 7);
                PopAnimRig.processPopAnimRigStepSixth(Memory.readInt64(target), entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                workItemEighth = Memory.readInt64(target);
                if ((Memory.readUint8(workItemEighth, 16)) == 0) {
                    shouldJumpStep190 = true;
                }
            }
            if (shouldJumpStep190) {
                shouldJumpStep191 = true;
            }
            shouldJumpStep192 = false;
            if (!shouldJumpStep191) {
                WeakRef.initEmpty(entityWeakRefNext);
                entityWeakRef = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                StringUtils.assign(entityWeakRef, "PamRtId", 7);
                PopAnimRig.processPopAnimRigStepSixth(Memory.readInt64(target), entityWeakRef, entityWeakRefNext);
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                computedMetric = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpStep192 = true;
                }
                if (!shouldJumpStep192) {
                    queryResultNext = WeakRef.getTableId(entityWeakRef);
                    queryResultSeventh = ObjectIdManager.getTable(computedMetric, queryResultNext);
                    result = queryResultSeventh;
                    if (result == 0) {
                        shouldJumpStep192 = true;
                    }
                    if (!shouldJumpStep192) {
                        queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        computedMetric = queryResultEighth;
                    }
                }
            }
            if (shouldJumpStep192) {
                shouldJumpStep193 = true;
            }
        } else {
            return 0;
            computedMetric = 0;
        }
        if (!shouldJumpStep191) {
            WeakRef.clear(entityWeakRef);
            queryResultNinth = Engine.executeHelperVariant792(computedMetric);
            this.popAnimPtr = queryResultNinth;
            entityWeakRef = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            Engine.executeHelperVariant793(queryResultNinth, entityWeakRef);
            Memory.writeInt64(this.popAnimPtr + 32, this.secondaryInterface);
            Memory.writeUint8(this.popAnimPtr + 177, 1);
            WeakRef.clear(entityWeakRefNext);
            workItemEighth = Memory.readInt64(target);
        }
        entityWeakRef = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        StringUtils.assign(entityWeakRef, "mDrawScale", 10);
        workItemNinth = this.popAnimPtr;
        shouldJumpStep189 = false;
        if ((Memory.readUint8(workItemEighth, 16)) != 0) {
            queryResultTenth = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), entityWeakRef);
            computedMetricNext = PopAnimRig.processPopAnimRigStepVariant39(Memory.readInt64(workItemEighth), queryResultTenth, 0.0);
            Memory.writeFloat32(workItemNinth, 40, computedMetricNext);
            if ((entityWeakRef & 1) != 0) {
                shouldJumpStep189 = true;
            }
        } else {
            PopAnimRig.processPopAnimRigStepVariant11(Memory.readInt64(workItemEighth, 8), entityWeakRef, workItemNinth.gridCol);
            if ((entityWeakRef & 1) != 0) {
                Memory.release(localDataSeventh);
            }
        }
        entityWeakRef = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        StringUtils.assign(entityWeakRef, "mAnimRate", 9);
        workItemEighth = this.popAnimPtr;
        workItemNinth = Memory.readInt64(target);
        shouldJumpStep188 = false;
        if ((Memory.readUint8(workItemNinth, 16)) != 0) {
            queryResultSlot11 = Engine.executeHelperVariant12(Memory.readInt64(workItemNinth), entityWeakRef);
            queryResultSlot12 = PopAnimRig.processPopAnimRigStepVariant38(Memory.readInt64(workItemNinth), queryResultSlot11, 0);
            Memory.writeInt32(workItemEighth, 48, queryResultSlot12);
            if ((entityWeakRef & 1) != 0) {
                shouldJumpStep188 = true;
            }
        } else {
            PopAnimRig.processPopAnimRigStepVariant35(Memory.readInt64(workItemNinth, 8), entityWeakRef, workItemEighth.prevPositionX);
            if ((entityWeakRef & 1) != 0) {
                Memory.release(localDataSeventh);
            }
        }
        entityWeakRef = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        StringUtils.assign(entityWeakRef, "mLastPlayedFrameLabel", 21);
        workItemEighth = Memory.readInt64(target);
        computedMetric = this.popAnimPtr + 72;
        shouldJumpStep185 = false;
        shouldJumpStep186 = false;
        shouldJumpStep187 = false;
        if ((Memory.readUint8(workItemEighth, 16)) != 0) {
            queryResultSlot13 = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), entityWeakRef);
            queryResultSlot14 = PopAnimRig.processPopAnimRigStepVariant40(Memory.readInt64(workItemEighth), queryResultSlot13);
            queryResultAlt = StringUtils.byteLength(queryResultSlot14);
            StringUtils.assign(computedMetric, queryResultSlot14, queryResultAlt);
            entityWeakRef = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            StringUtils.assign(entityWeakRef, "mBlendTicksTotal", 16);
            workItemEighth = this.popAnimPtr;
            workItemNinth = Memory.readInt64(target);
            if ((Memory.readUint8(workItemNinth, 16)) == 0) {
                shouldJumpStep186 = true;
            }
            if (!shouldJumpStep186) {
                queryResultSlot15 = Engine.executeHelperVariant12(Memory.readInt64(workItemNinth), entityWeakRef);
                computedMetricAlt = PopAnimRig.processPopAnimRigStepVariant39(Memory.readInt64(workItemNinth), queryResultSlot15, 0.0);
                Memory.writeFloat32(workItemEighth, 112, computedMetricAlt);
                if ((entityWeakRef & 1) != 0) {
                    shouldJumpStep185 = true;
                }
            }
        } else {
            Engine.executeHelperVariant754(Memory.readInt64(workItemEighth, 8), entityWeakRef, computedMetric, 1);
            shouldJumpStep187 = true;
        }
        entityWeakRef = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        StringUtils.assign(entityWeakRef, "mBlendTicksCur", 14);
        workItemEighth = this.popAnimPtr;
        workItemNinth = Memory.readInt64(target);
        shouldJumpStep184 = false;
        if ((Memory.readUint8(workItemNinth, 16)) != 0) {
            queryResultSlot16 = Engine.executeHelperVariant12(Memory.readInt64(workItemNinth), entityWeakRef);
            computedMetricAux = PopAnimRig.processPopAnimRigStepVariant39(Memory.readInt64(workItemNinth), queryResultSlot16, 0.0);
            Memory.writeFloat32(workItemEighth, 116, computedMetricAux);
            if ((entityWeakRef & 1) != 0) {
                shouldJumpStep184 = true;
            }
        } else {
            PopAnimRig.processPopAnimRigStepVariant11(Memory.readInt64(workItemNinth, 8), entityWeakRef, Memory.readFloat32(workItemEighth, 116));
            if ((entityWeakRef & 1) != 0) {
                Memory.release(localDataSeventh);
            }
        }
        entityWeakRef = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        StringUtils.assign(entityWeakRef, "mBlendDelay", 11);
        workItemEighth = this.popAnimPtr;
        workItemNinth = Memory.readInt64(target);
        if ((Memory.readUint8(workItemNinth, 16)) != 0) {
            queryResultSlot17 = Engine.executeHelperVariant12(Memory.readInt64(workItemNinth), entityWeakRef);
            computedMetricExtra = PopAnimRig.processPopAnimRigStepVariant39(Memory.readInt64(workItemNinth), queryResultSlot17, 0.0);
            Memory.writeFloat32(workItemEighth, 120, computedMetricExtra);
        } else {
            PopAnimRig.processPopAnimRigStepVariant11(Memory.readInt64(workItemNinth, 8), entityWeakRef, Memory.readFloat32(workItemEighth, 120));
        }
        workItemNinth = this.popAnimPtr + 124;
        computedMetric = 0;
        workItemTenth = "mTransform_%d_%d";
        workItemSlot15 = entityWeakRef | 1;
        do {
            targetXNext = 0;
            shouldJumpStep183 = false;
            do {
                Engine.executeHelperVariant725(workItemTenth, (computedMetric), (targetXNext), entityWeakRefNext);
                entityWeakRef = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                workItemEighth = Memory.readInt64(workItemSlot14);
                shouldJumpStep116 = false;
                shouldJumpStep122 = false;
                shouldJumpStep132 = false;
                enterBranchStep160 = false;
                shouldJumpStep171 = false;
                shouldJumpStep182 = false;
                while (true) {
                    if (enterBranchStep160 || ((entityWeakRefNext & 1) == 0)) {
                        enterBranchStep161 = Boolean(enterBranchStep160);
                        if (!enterBranchStep161) {
                            localDataSeventh = localDataSlot13;
                            Memory.writeBlock128(entityWeakRef, Memory.readBlock128(entityWeakRefNext));
                            if ((Memory.readUint8(workItemEighth, 16)) == 0) {
                                shouldJumpStep132 = true;
                            }
                        }
                        if (enterBranchStep161 || (!shouldJumpStep132)) {
                            enterBranchStep160 = false;
                            queryResultSlot18 = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), entityWeakRef);
                            computedMetricFifth = PopAnimRig.processPopAnimRigStepVariant39(Memory.readInt64(workItemEighth), queryResultSlot18, 0.0);
                            Memory.writeFloat32(workItemNinth + (targetXNext << 2), computedMetricFifth);
                            if ((entityWeakRef & 1) != 0) {
                                shouldJumpStep122 = true;
                            }
                            if (!shouldJumpStep122) {
                                shouldJumpStep116 = true;
                            }
                        }
                    }
                    enterBranchStep133 = Boolean(shouldJumpStep132);
                    if (!enterBranchStep133) {
                        enterBranchStep123 = Boolean(shouldJumpStep122);
                        if (!enterBranchStep123) {
                            enterBranchStep117 = Boolean(shouldJumpStep116);
                            if (!enterBranchStep117) {
                                workItemSlot11 = localDataSlot12;
                                shouldJumpSecond = false;
                                shouldJumpStep19 = false;
                                shouldJumpStep23 = false;
                                shouldJumpStep29 = false;
                                shouldJumpStep36 = false;
                                enterBranchStep38 = false;
                            }
                        }
                    }
                    shouldJumpStep148 = false;
                    shouldJumpStep159 = false;
                    shouldJumpStep170 = false;
                    shouldJumpStep181 = false;
                    while (enterBranchStep133 || (enterBranchStep123 || (enterBranchStep117 || true))) {
                        enterBranchStep134 = Boolean(enterBranchStep133);
                        if (!enterBranchStep134) {
                            enterBranchStep124 = Boolean(enterBranchStep123);
                            if (!enterBranchStep124) {
                                enterBranchStep118 = Boolean(enterBranchStep117);
                                if (!enterBranchStep118) {
                                    enterBranchStep76 = false;
                                }
                            }
                        }
                        shouldJumpStep147 = false;
                        shouldJumpStep158 = false;
                        shouldJumpStep169 = false;
                        shouldJumpStep180 = false;
                        while (enterBranchStep134 || (enterBranchStep124 || (enterBranchStep118 || true))) {
                            enterBranchStep135 = Boolean(enterBranchStep134);
                            if (!enterBranchStep135) {
                                enterBranchStep125 = Boolean(enterBranchStep124);
                                if (!enterBranchStep125) {
                                    enterBranchStep119 = Boolean(enterBranchStep118);
                                    if (!enterBranchStep119) {
                                        enterBranchStep109 = false;
                                    }
                                }
                            }
                            shouldJumpStep146 = false;
                            shouldJumpStep157 = false;
                            shouldJumpStep168 = false;
                            shouldJumpStep179 = false;
                            while (enterBranchStep135 || (enterBranchStep125 || (enterBranchStep119 || true))) {
                                enterBranchStep136 = Boolean(enterBranchStep135);
                                if (!enterBranchStep136) {
                                    enterBranchStep126 = Boolean(enterBranchStep125);
                                    if (!enterBranchStep126) {
                                        enterBranchStep120 = Boolean(enterBranchStep119);
                                    }
                                }
                                shouldJumpStep145 = false;
                                shouldJumpStep156 = false;
                                shouldJumpStep167 = false;
                                shouldJumpStep178 = false;
                                if (enterBranchStep136 || (enterBranchStep126 || (enterBranchStep120 || (enterBranchStep109 || (enterBranchStep76 || (enterBranchStep38 || (workItemSlot11 < -16))))))) {
                                    skipSectionStep137 = Boolean(enterBranchStep136);
                                    if (!skipSectionStep137) {
                                        enterBranchStep127 = Boolean(enterBranchStep126);
                                    }
                                    if (!skipSectionStep137) {
                                        if (!enterBranchStep127) {
                                            skipSectionStep121 = Boolean(enterBranchStep120);
                                        }
                                    }
                                    if (!skipSectionStep137) {
                                        if (!enterBranchStep127) {
                                            if (!skipSectionStep121) {
                                                enterBranchStep110 = Boolean(enterBranchStep109);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep137) {
                                        if (!enterBranchStep127) {
                                            if (!skipSectionStep121) {
                                                if (!enterBranchStep110) {
                                                    enterBranchStep77 = Boolean(enterBranchStep76);
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep137) {
                                        if (!enterBranchStep127) {
                                            if (!skipSectionStep121) {
                                                if (!enterBranchStep110) {
                                                    if (!enterBranchStep77) {
                                                        enterBranchStep39 = Boolean(enterBranchStep38);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep137) {
                                        if (!enterBranchStep127) {
                                            if (!skipSectionStep121) {
                                                if (!enterBranchStep110) {
                                                    if (!enterBranchStep77) {
                                                        if (!enterBranchStep39) {
                                                            workItemSlot12 = localDataSlot13;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep144 = false;
                                    if (!skipSectionStep137) {
                                        shouldJumpStep143 = false;
                                        if (!enterBranchStep127) {
                                            shouldJumpStep142 = false;
                                            if (!skipSectionStep121) {
                                                shouldJumpStep141 = false;
                                                if (!enterBranchStep110) {
                                                    shouldJumpStep140 = false;
                                                    if (!enterBranchStep77) {
                                                        shouldJumpStep139 = false;
                                                        if (!enterBranchStep39) {
                                                            shouldJumpStep138 = false;
                                                            if (workItemSlot11 < 23) {
                                                                entityWeakRef = workItemSlot11 << 1;
                                                                workItemSlot13 = workItemSlot15;
                                                                if (workItemSlot11 != 0) {
                                                                    shouldJumpStep138 = true;
                                                                }
                                                            } else {
                                                                allocatedBuffer = Memory.allocate((workItemSlot11 + 16) & 18446744073709551600);
                                                                entityWeakRef = ((workItemSlot11 + 16) & 18446744073709551600) | 1;
                                                                workItemSlot13 = allocatedBuffer;
                                                                workItemSlot14 = (workItemSlot11 + 16) & 18446744073709551600;
                                                                Memory.copy(workItemSlot13, workItemSlot12, workItemSlot11);
                                                            }
                                                            if (shouldJumpStep138) {
                                                                shouldJumpStep139 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep139) {
                                                            shouldJumpStep140 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep140) {
                                                        shouldJumpStep141 = true;
                                                    }
                                                }
                                                if (shouldJumpStep141) {
                                                    shouldJumpStep142 = true;
                                                }
                                            }
                                            if (shouldJumpStep142) {
                                                shouldJumpStep143 = true;
                                            }
                                        }
                                        if (shouldJumpStep143) {
                                            shouldJumpStep144 = true;
                                        }
                                    }
                                    if (shouldJumpStep144) {
                                        shouldJumpStep145 = true;
                                    }
                                    shouldJumpStep155 = false;
                                    shouldJumpStep166 = false;
                                    shouldJumpStep177 = false;
                                    if (!shouldJumpStep145) {
                                        if (!skipSectionStep137) {
                                            if (!enterBranchStep127) {
                                                if (!skipSectionStep121) {
                                                    if (!enterBranchStep110) {
                                                        if (!enterBranchStep77) {
                                                            if (!enterBranchStep39) {
                                                                Memory.writeUint8(workItemSlot13 + workItemSlot11, 0);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep154 = false;
                                        if (!skipSectionStep137) {
                                            shouldJumpStep153 = false;
                                            if (!enterBranchStep127) {
                                                shouldJumpStep152 = false;
                                                if (!skipSectionStep121) {
                                                    shouldJumpStep151 = false;
                                                    if (!enterBranchStep110) {
                                                        shouldJumpStep150 = false;
                                                        if (!enterBranchStep77) {
                                                            shouldJumpStep149 = false;
                                                            if (!enterBranchStep39) {
                                                                if ((Memory.readUint8(workItemEighth, 16)) != 0) {
                                                                    shouldJumpStep149 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep149) {
                                                                shouldJumpStep150 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep150) {
                                                            shouldJumpStep151 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep151) {
                                                        shouldJumpStep152 = true;
                                                    }
                                                }
                                                if (shouldJumpStep152) {
                                                    shouldJumpStep153 = true;
                                                }
                                            }
                                            if (shouldJumpStep153) {
                                                shouldJumpStep154 = true;
                                            }
                                        }
                                        if (shouldJumpStep154) {
                                            shouldJumpStep155 = true;
                                        }
                                        shouldJumpStep165 = false;
                                        shouldJumpStep176 = false;
                                        if (!shouldJumpStep155) {
                                            skipSectionStep137 = false;
                                            if (!enterBranchStep127) {
                                                if (!skipSectionStep121) {
                                                    if (!enterBranchStep110) {
                                                        if (!enterBranchStep77) {
                                                            if (!enterBranchStep39) {
                                                                PopAnimRig.processPopAnimRigStepVariant11(Memory.readInt64(workItemEighth, 8), entityWeakRef, Memory.readFloat32(workItemNinth + (targetXNext << 2)));
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (enterBranchStep127 || (!skipSectionStep121)) {
                                                enterBranchStep128 = Boolean(enterBranchStep127);
                                                if (enterBranchStep128 || (!enterBranchStep110)) {
                                                    enterBranchStep129 = Boolean(enterBranchStep128);
                                                    if (enterBranchStep129 || (!enterBranchStep77)) {
                                                        enterBranchStep130 = Boolean(enterBranchStep129);
                                                        if (enterBranchStep130 || (!enterBranchStep39)) {
                                                            enterBranchStep131 = Boolean(enterBranchStep130);
                                                            if (enterBranchStep131 || ((entityWeakRef & 1) != 0)) {
                                                                Memory.release(localDataSeventh);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            skipSectionStep121 = false;
                                            if (!enterBranchStep110) {
                                                if (!enterBranchStep77) {
                                                    if (!enterBranchStep39) {
                                                        workItem = targetXNext < 2;
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep110) {
                                                if (!enterBranchStep77) {
                                                    if (!enterBranchStep39) {
                                                        targetXNext = targetXNext + 1;
                                                    }
                                                }
                                            }
                                            shouldJumpStep164 = false;
                                            if (!enterBranchStep110) {
                                                shouldJumpStep163 = false;
                                                if (!enterBranchStep77) {
                                                    shouldJumpStep162 = false;
                                                    if (!enterBranchStep39) {
                                                        if (workItem) {
                                                            shouldJumpStep162 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep162) {
                                                        shouldJumpStep163 = true;
                                                    }
                                                }
                                                if (shouldJumpStep163) {
                                                    shouldJumpStep164 = true;
                                                }
                                            }
                                            if (shouldJumpStep164) {
                                                shouldJumpStep165 = true;
                                            }
                                            shouldJumpStep175 = false;
                                            if (!shouldJumpStep165) {
                                                if (!enterBranchStep110) {
                                                    if (!enterBranchStep77) {
                                                        if (!enterBranchStep39) {
                                                            workItemNext = computedMetric < 2;
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep110) {
                                                    if (!enterBranchStep77) {
                                                        if (!enterBranchStep39) {
                                                            workItemNinth = workItemNinth + 12;
                                                        }
                                                    }
                                                }
                                                if (!enterBranchStep110) {
                                                    if (!enterBranchStep77) {
                                                        if (!enterBranchStep39) {
                                                            computedMetric = computedMetric + 1;
                                                        }
                                                    }
                                                }
                                                shouldJumpStep174 = false;
                                                if (!enterBranchStep110) {
                                                    shouldJumpStep173 = false;
                                                    if (!enterBranchStep77) {
                                                        shouldJumpStep172 = false;
                                                        if (!enterBranchStep39) {
                                                            if (workItemNext) {
                                                                shouldJumpStep172 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep172) {
                                                            shouldJumpStep173 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep173) {
                                                        shouldJumpStep174 = true;
                                                    }
                                                }
                                                if (shouldJumpStep174) {
                                                    shouldJumpStep175 = true;
                                                }
                                                if (!shouldJumpStep175) {
                                                    if (!enterBranchStep110) {
                                                        if (!enterBranchStep77) {
                                                            if (!enterBranchStep39) {
                                                                workItemNinth = entityWeakRef | 1;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep110) {
                                                        if (!enterBranchStep77) {
                                                            if (!enterBranchStep39) {
                                                                computedMetric = -1;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep110) {
                                                        if (!enterBranchStep77) {
                                                            if (!enterBranchStep39) {
                                                                workItemTenth = workItemSlot15.positionZ + 160;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep110) {
                                                        if (!enterBranchStep77) {
                                                            if (!enterBranchStep39) {
                                                                workItemSlot12 = Memory.readInt64(workItemSlot14);
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep110) {
                                                        if (!enterBranchStep77) {
                                                            if (!enterBranchStep39) {
                                                                workItemSlot13 = "mColor_%d";
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep110) {
                                                        if (!enterBranchStep77) {
                                                            if (!enterBranchStep39) {
                                                                shouldJumpFirst = false;
                                                            }
                                                        }
                                                    }
                                                    if (!enterBranchStep110) {
                                                        if (!enterBranchStep77) {
                                                            if (!enterBranchStep39) {
                                                                shouldJumpStep35 = false;
                                                            }
                                                        }
                                                    }
                                                    if (enterBranchStep110 || (enterBranchStep77 || (!enterBranchStep39))) {
                                                        enterBranchStep111 = Boolean(enterBranchStep110);
                                                        if (!enterBranchStep111) {
                                                            enterBranchStep78 = Boolean(enterBranchStep77);
                                                        }
                                                        do {
                                                            enterBranchStep112 = Boolean(enterBranchStep111);
                                                            if (!enterBranchStep112) {
                                                                skipSectionStep80 = Boolean(enterBranchStep78);
                                                                if (!skipSectionStep80) {
                                                                    workItemSlot11 = (computedMetric) + 1;
                                                                }
                                                                if (!skipSectionStep80) {
                                                                    shouldJumpStep34 = false;
                                                                }
                                                                if (!skipSectionStep80) {
                                                                    shouldJumpStep70 = false;
                                                                }
                                                            }
                                                            if (enterBranchStep112 || (!skipSectionStep80)) {
                                                                enterBranchStep113 = Boolean(enterBranchStep112);
                                                                if (enterBranchStep113 || ((Memory.readUint8(workItemSlot12, 16)) != 0)) {
                                                                    enterBranchStep114 = Boolean(enterBranchStep113);
                                                                    if (!enterBranchStep114) {
                                                                        Engine.executeHelperVariant725(workItemSlot13, (workItemSlot11), entityWeakRefNext);
                                                                        entityWeakRef = 0;
                                                                        localDataSixth = 0;
                                                                        localDataSeventh = 0;
                                                                        if ((entityWeakRefNext & 1) != 0) {
                                                                            shouldJumpStep34 = true;
                                                                        }
                                                                        shouldJumpStep69 = false;
                                                                    }
                                                                    if (enterBranchStep114 || (!shouldJumpStep34)) {
                                                                        enterBranchStep115 = Boolean(enterBranchStep114);
                                                                        if (!enterBranchStep115) {
                                                                            localDataSeventh = localDataSlot13;
                                                                            Memory.writeBlock128(entityWeakRef, Memory.readBlock128(entityWeakRefNext));
                                                                            shouldJumpStep68 = false;
                                                                            if ((Memory.readUint8(workItemSlot12, 16)) == 0) {
                                                                                PopAnimRig.processPopAnimRigStepVariant35(Memory.readInt64(workItemSlot12, 8), entityWeakRef, (targetXNext));
                                                                                queryResultSlot19 = PopAnimRig.processPopAnimRigStepVariant43(workItemTenth, (workItemSlot11));
                                                                                Memory.writeInt32(queryResultSlot19, (targetXNext));
                                                                                shouldJumpStep68 = true;
                                                                            }
                                                                            if (shouldJumpStep68) {
                                                                                shouldJumpStep69 = true;
                                                                            }
                                                                        }
                                                                        if (enterBranchStep115 || (!shouldJumpStep69)) {
                                                                            enterBranchStep109 = false;
                                                                            queryResultSlot20 = Engine.executeHelperVariant12(Memory.readInt64(workItemSlot12), entityWeakRef);
                                                                            queryResultSlot21 = PopAnimRig.processPopAnimRigStepVariant38(Memory.readInt64(workItemSlot12), queryResultSlot20, 0);
                                                                            targetXNext = queryResultSlot21;
                                                                            queryResultSlot19 = PopAnimRig.processPopAnimRigStepVariant43(workItemTenth, (workItemSlot11));
                                                                            Memory.writeInt32(queryResultSlot19, (targetXNext));
                                                                            shouldJumpStep69 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep69) {
                                                                        shouldJumpStep70 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep80) {
                                                                skipSectionStep79 = Boolean(shouldJumpStep70);
                                                            }
                                                            if (!skipSectionStep80) {
                                                                if (!skipSectionStep79) {
                                                                    if (shouldJumpStep34) {
                                                                        shouldJumpStep35 = true;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep80) {
                                                                if (!skipSectionStep79) {
                                                                    queryResultSlot22 = PopAnimRig.processPopAnimRigStepVariant43(workItemTenth, (workItemSlot11));
                                                                }
                                                            }
                                                            if (!skipSectionStep80) {
                                                                if (!skipSectionStep79) {
                                                                    Engine.executeHelperVariant725(workItemSlot13, (workItemSlot11), entityWeakRefNext);
                                                                }
                                                            }
                                                            if (!skipSectionStep80) {
                                                                if (!skipSectionStep79) {
                                                                    entityWeakRef = 0;
                                                                }
                                                            }
                                                            if (!skipSectionStep80) {
                                                                if (!skipSectionStep79) {
                                                                    localDataSixth = 0;
                                                                }
                                                            }
                                                            if (!skipSectionStep80) {
                                                                if (!skipSectionStep79) {
                                                                    localDataSeventh = 0;
                                                                }
                                                            }
                                                            if (!skipSectionStep80) {
                                                                if (!skipSectionStep79) {
                                                                    workItemEighth = Memory.readInt64(workItemSlot14);
                                                                }
                                                            }
                                                            if (!skipSectionStep80) {
                                                                if (!skipSectionStep79) {
                                                                    workItemSlot12 = Memory.readInt32(queryResultSlot22);
                                                                }
                                                            }
                                                            shouldJumpStep83 = false;
                                                            shouldJumpStep91 = false;
                                                            if (!skipSectionStep80) {
                                                                shouldJumpStep82 = false;
                                                                shouldJumpStep90 = false;
                                                                if (!skipSectionStep79) {
                                                                    shouldJumpStep81 = false;
                                                                    shouldJumpStep89 = false;
                                                                    if ((entityWeakRefNext & 1) == 0) {
                                                                        localDataSeventh = localDataSlot13;
                                                                        Memory.writeBlock128(entityWeakRef, Memory.readBlock128(entityWeakRefNext));
                                                                        if ((Memory.readUint8(workItemEighth, 16)) == 0) {
                                                                            shouldJumpStep89 = true;
                                                                        }
                                                                        if (!shouldJumpStep89) {
                                                                            queryResultSlot23 = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), entityWeakRef);
                                                                            PopAnimRig.processPopAnimRigStepVariant38(Memory.readInt64(workItemEighth), queryResultSlot23, 0);
                                                                            shouldJumpStep81 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep89) {
                                                                        shouldJumpStep90 = true;
                                                                    }
                                                                    if (!shouldJumpStep90) {
                                                                        if (shouldJumpStep81) {
                                                                            shouldJumpStep82 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep90) {
                                                                    shouldJumpStep91 = true;
                                                                }
                                                                if (!shouldJumpStep91) {
                                                                    if (shouldJumpStep82) {
                                                                        shouldJumpStep83 = true;
                                                                    }
                                                                }
                                                            }
                                                            skipSectionStep92 = Boolean(shouldJumpStep91);
                                                            if (!skipSectionStep92) {
                                                                skipSectionStep88 = Boolean(shouldJumpStep83);
                                                            }
                                                            if (!skipSectionStep92) {
                                                                if (!skipSectionStep88) {
                                                                    if (!skipSectionStep80) {
                                                                        if (!skipSectionStep79) {
                                                                            workItemSlot11 = localDataSlot12;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep92) {
                                                                if (!skipSectionStep88) {
                                                                    if (!skipSectionStep80) {
                                                                        if (!skipSectionStep79) {
                                                                            if (workItemSlot11 >= -16) {
                                                                                shouldJumpFirst = true;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep92) {
                                                                if (!skipSectionStep88) {
                                                                    if (!skipSectionStep80) {
                                                                        if (!skipSectionStep79) {
                                                                            workItemSlot13 = localDataSlot13;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep97 = false;
                                                            shouldJumpStep103 = false;
                                                            if (!skipSectionStep92) {
                                                                shouldJumpStep96 = false;
                                                                shouldJumpStep102 = false;
                                                                if (!skipSectionStep88) {
                                                                    shouldJumpStep95 = false;
                                                                    shouldJumpStep101 = false;
                                                                    if (!skipSectionStep80) {
                                                                        shouldJumpStep94 = false;
                                                                        shouldJumpStep100 = false;
                                                                        if (!skipSectionStep79) {
                                                                            shouldJumpStep93 = false;
                                                                            shouldJumpStep99 = false;
                                                                            if (workItemSlot11 < 23) {
                                                                                entityWeakRef = workItemSlot11 << 1;
                                                                                workItemSlot14 = workItemNinth;
                                                                                if (workItemSlot11 != 0) {
                                                                                    shouldJumpStep99 = true;
                                                                                }
                                                                                if (!shouldJumpStep99) {
                                                                                    shouldJumpStep93 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep99) {
                                                                                shouldJumpStep100 = true;
                                                                            }
                                                                            if (!shouldJumpStep100) {
                                                                                if (shouldJumpStep93) {
                                                                                    shouldJumpStep94 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep100) {
                                                                            shouldJumpStep101 = true;
                                                                        }
                                                                        if (!shouldJumpStep101) {
                                                                            if (shouldJumpStep94) {
                                                                                shouldJumpStep95 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep101) {
                                                                        shouldJumpStep102 = true;
                                                                    }
                                                                    if (!shouldJumpStep102) {
                                                                        if (shouldJumpStep95) {
                                                                            shouldJumpStep96 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep102) {
                                                                    shouldJumpStep103 = true;
                                                                }
                                                                if (!shouldJumpStep103) {
                                                                    if (shouldJumpStep96) {
                                                                        shouldJumpStep97 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (!shouldJumpStep103) {
                                                                skipSectionStep98 = Boolean(shouldJumpStep97);
                                                                if (!skipSectionStep98) {
                                                                    if (!skipSectionStep92) {
                                                                        if (!skipSectionStep88) {
                                                                            if (!skipSectionStep80) {
                                                                                if (!skipSectionStep79) {
                                                                                    allocatedBufferNext = Memory.allocate((workItemSlot11 + 16) & 18446744073709551600);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep98) {
                                                                    if (!skipSectionStep92) {
                                                                        if (!skipSectionStep88) {
                                                                            if (!skipSectionStep80) {
                                                                                if (!skipSectionStep79) {
                                                                                    entityWeakRef = ((workItemSlot11 + 16) & 18446744073709551600) | 1;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep98) {
                                                                    if (!skipSectionStep92) {
                                                                        if (!skipSectionStep88) {
                                                                            if (!skipSectionStep80) {
                                                                                if (!skipSectionStep79) {
                                                                                    workItemTenth = (workItemSlot11 + 16) & 18446744073709551600;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep98) {
                                                                    if (!skipSectionStep92) {
                                                                        if (!skipSectionStep88) {
                                                                            if (!skipSectionStep80) {
                                                                                if (!skipSectionStep79) {
                                                                                    workItemSlot14 = allocatedBufferNext;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep98) {
                                                                if (!skipSectionStep92) {
                                                                    if (!skipSectionStep88) {
                                                                        if (!skipSectionStep80) {
                                                                            if (!skipSectionStep79) {
                                                                                Memory.copy(workItemSlot14, workItemSlot13, workItemSlot11);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            skipSectionStep98 = false;
                                                            if (!skipSectionStep92) {
                                                                if (!skipSectionStep88) {
                                                                    if (!skipSectionStep80) {
                                                                        if (!skipSectionStep79) {
                                                                            Memory.writeUint8(workItemSlot14 + workItemSlot11, 0);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep92) {
                                                                if (!skipSectionStep88) {
                                                                    if (!skipSectionStep80) {
                                                                        if (!skipSectionStep79) {
                                                                            workItemSlot13 = "mColor_%d";
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep92) {
                                                                if (!skipSectionStep88) {
                                                                    shouldJumpStep86 = false;
                                                                }
                                                            }
                                                            if (!skipSectionStep92) {
                                                                if (!skipSectionStep88) {
                                                                    if (!skipSectionStep80) {
                                                                        shouldJumpStep85 = false;
                                                                        if (!skipSectionStep79) {
                                                                            shouldJumpStep84 = false;
                                                                            if ((Memory.readUint8(workItemEighth, 16)) != 0) {
                                                                                queryResultSlot23 = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), entityWeakRef);
                                                                                PopAnimRig.processPopAnimRigStepVariant38(Memory.readInt64(workItemEighth), queryResultSlot23, 0);
                                                                                shouldJumpStep84 = true;
                                                                            }
                                                                            if (shouldJumpStep84) {
                                                                                shouldJumpStep85 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep85) {
                                                                            shouldJumpStep86 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep92) {
                                                                if (!skipSectionStep88) {
                                                                    skipSectionStep87 = Boolean(shouldJumpStep86);
                                                                }
                                                            }
                                                            skipSectionStep92 = false;
                                                            if (!skipSectionStep88) {
                                                                if (!skipSectionStep87) {
                                                                    if (!skipSectionStep80) {
                                                                        if (!skipSectionStep79) {
                                                                            PopAnimRig.processPopAnimRigStepVariant35(Memory.readInt64(workItemEighth, 8), entityWeakRef, (workItemSlot12));
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep88) {
                                                                skipSectionStep87 = false;
                                                            }
                                                            skipSectionStep88 = false;
                                                            if (!skipSectionStep80) {
                                                                skipSectionStep79 = false;
                                                            }
                                                            skipSectionStep80 = false;
                                                            enterBranchStep76 = false;
                                                            computedMetric = (computedMetric) + 1;
                                                            workItemSlot12 = Memory.readInt64(workItemSlot14);
                                                        } while (computedMetric < 3);
                                                    }
                                                    if (!enterBranchStep39) {
                                                        if (shouldJumpStep35) {
                                                            shouldJumpStep36 = true;
                                                        }
                                                    }
                                                    if (enterBranchStep39 || (!shouldJumpStep36)) {
                                                        enterBranchStep40 = Boolean(enterBranchStep39);
                                                        if (!enterBranchStep40) {
                                                            if (shouldJumpFirst) {
                                                                shouldJumpSecond = true;
                                                            }
                                                            shouldJumpStep18 = false;
                                                            shouldJumpStep22 = false;
                                                            shouldJumpStep28 = false;
                                                        }
                                                        if (enterBranchStep40 || (!shouldJumpSecond)) {
                                                            enterBranchStep41 = Boolean(enterBranchStep40);
                                                            if (!enterBranchStep41) {
                                                                entityWeakRef = 0;
                                                                localDataSixth = 0;
                                                                localDataSeventh = 0;
                                                                StringUtils.assign(entityWeakRef, "mAdditive", 9);
                                                                PopAnimRig.processPopAnimRigStepSeventh(workItemSlot12, entityWeakRef, (workItemSlot15.positionZ + 176));
                                                                entityWeakRef = 0;
                                                                localDataSixth = 0;
                                                                localDataSeventh = 0;
                                                                StringUtils.assign(entityWeakRef, "mAnimRunning", 12);
                                                                PopAnimRig.processPopAnimRigStepSeventh(Memory.readInt64(workItemSlot14), entityWeakRef, (workItemSlot15.positionZ + 178));
                                                                entityWeakRef = 0;
                                                                localDataSixth = 0;
                                                                localDataSeventh = 0;
                                                                StringUtils.assign(entityWeakRef, "mPaused", 7);
                                                                PopAnimRig.processPopAnimRigStepSeventh(Memory.readInt64(workItemSlot14), entityWeakRef, (workItemSlot15.positionZ + 179));
                                                                computedMetric = Memory.readInt64(workItemSlot14);
                                                                workItemEighth = Memory.readInt64(workItemSlot14);
                                                                shouldJumpStep17 = false;
                                                                shouldJumpStep21 = false;
                                                                shouldJumpStep27 = false;
                                                                if ((Memory.readUint8(workItemEighth, 16)) != 0) {
                                                                    entityWeakRef = 0;
                                                                    localDataSixth = 0;
                                                                    localDataSeventh = 0;
                                                                    StringUtils.assign(entityWeakRef, "CurrentFrame", 12);
                                                                    if ((Memory.readUint8(workItemEighth, 16)) == 0) {
                                                                        shouldJumpStep27 = true;
                                                                    }
                                                                    if (!shouldJumpStep27) {
                                                                        queryResultSlot24 = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), entityWeakRef);
                                                                        computedMetricSixth = PopAnimRig.processPopAnimRigStepVariant39(Memory.readInt64(workItemEighth), queryResultSlot24, 0.0);
                                                                        workItemAlt = workItemEighth;
                                                                        workItemEighth = BitUtils.toUint32Bits(computedMetricSixth);
                                                                        computedMetric = Memory.readInt64(workItemAlt);
                                                                        if ((entityWeakRef & 1) != 0) {
                                                                            shouldJumpStep21 = true;
                                                                        }
                                                                        if (!shouldJumpStep21) {
                                                                            shouldJumpStep17 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep27) {
                                                                    shouldJumpStep28 = true;
                                                                }
                                                            }
                                                            if (enterBranchStep41 || (!shouldJumpStep28)) {
                                                                enterBranchStep42 = Boolean(enterBranchStep41);
                                                                if (!enterBranchStep42) {
                                                                    if (shouldJumpStep21) {
                                                                        shouldJumpStep22 = true;
                                                                    }
                                                                }
                                                                if (enterBranchStep42 || (!shouldJumpStep22)) {
                                                                    enterBranchStep43 = Boolean(enterBranchStep42);
                                                                    if (!enterBranchStep43) {
                                                                        if (shouldJumpStep17) {
                                                                            shouldJumpStep18 = true;
                                                                        }
                                                                    }
                                                                    if (enterBranchStep43 || (!shouldJumpStep18)) {
                                                                        skipSectionStep44 = Boolean(enterBranchStep43);
                                                                        if (!skipSectionStep44) {
                                                                            entityWeakRef = 0;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            localDataSixth = 0;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            localDataSeventh = 0;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            StringUtils.assign(entityWeakRef, "CurrentFrame", 12);
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            workItemNinth = Memory.readInt64((workItemSlot15.positionZ) + 96);
                                                                        }
                                                                        shouldJumpStep61 = false;
                                                                        shouldJumpStep64 = false;
                                                                        if (!skipSectionStep44) {
                                                                            shouldJumpStep60 = false;
                                                                            shouldJumpStep63 = false;
                                                                            if ((Memory.readUint8(workItemEighth, 16)) != 0) {
                                                                                queryResultSlot25 = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), entityWeakRef);
                                                                                computedMetricSeventh = PopAnimRig.processPopAnimRigStepVariant39(Memory.readInt64(workItemEighth), queryResultSlot25, 0.0);
                                                                                Memory.writeFloat32(workItemNinth, 12, computedMetricSeventh);
                                                                                if ((entityWeakRef & 1) != 0) {
                                                                                    shouldJumpStep63 = true;
                                                                                }
                                                                                if (!shouldJumpStep63) {
                                                                                    shouldJumpStep60 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep63) {
                                                                                shouldJumpStep64 = true;
                                                                            }
                                                                            if (!shouldJumpStep64) {
                                                                                if (shouldJumpStep60) {
                                                                                    shouldJumpStep61 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        enterBranchStep65 = Boolean(shouldJumpStep64);
                                                                        if (!enterBranchStep65) {
                                                                            skipSectionStep62 = Boolean(shouldJumpStep61);
                                                                            if (!skipSectionStep62) {
                                                                                if (!skipSectionStep44) {
                                                                                    PopAnimRig.processPopAnimRigStepVariant11(Memory.readInt64(workItemEighth, 8), entityWeakRef, Memory.readFloat32(workItemNinth, 12));
                                                                                }
                                                                            }
                                                                        }
                                                                        if (enterBranchStep65 || (!skipSectionStep62)) {
                                                                            enterBranchStep66 = Boolean(enterBranchStep65);
                                                                            if (enterBranchStep66 || (!skipSectionStep44)) {
                                                                                enterBranchStep67 = Boolean(enterBranchStep66);
                                                                                if (enterBranchStep67 || ((entityWeakRef & 1) != 0)) {
                                                                                    Memory.release(localDataSeventh);
                                                                                }
                                                                            }
                                                                        }
                                                                        skipSectionStep62 = false;
                                                                        if (!skipSectionStep44) {
                                                                            localDataExtra = 0;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            localDataFifth = 0;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            Memory.writeBlock128(localDataSeventh, 0.0);
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            Memory.writeBlock128(localDataEighth, 0.0);
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            Memory.writeBlock128(entityWeakRef, 0.0);
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            PopAnimRig.processPopAnimRigStepVariant16(entityWeakRef, localDataAux);
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            Memory.writeInt64((Memory.readInt64(localDataSixth + (((localDataEighth + localDataNinth) >> 6) & 288230376151711736))) + (((localDataEighth + localDataNinth) & 511) << 3), Memory.readInt64((workItemSlot15.positionZ) + 96));
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            localDataNinth = localDataNinth + 1;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            targetX = localDataEighth;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            workItemFifth = localDataNinth + 1;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            computedMetric = localDataAux + 8;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            if (workItemFifth == 0) {
                                                                            } else {
                                                                                do {
                                                                                    workItemAux = Memory.readInt64((Memory.readInt64(localDataSixth + ((targetX >> 6) & 288230376151711736))) + ((targetX & 511) << 3));
                                                                                    localDataEighth = targetX + 1;
                                                                                    localDataNinth = workItemFifth - 1;
                                                                                    workItemSixth = localDataSixth;
                                                                                    workItemSlot11 = workItemAux;
                                                                                    if ((targetX + 1) >= 1024) {
                                                                                        Memory.release(Memory.readInt64(workItemSixth));
                                                                                        localDataSixth = localDataSixth + 8;
                                                                                        localDataEighth = localDataEighth - 512;
                                                                                    }
                                                                                    if ((Memory.readUint8(workItemSlot11, 10)) == 0) {
                                                                                        targetXAlt = Engine.executeHelperVariant51(localDataAux, localData, (workItemSlot11.positionX + 8));
                                                                                        workItemTenth = targetXAlt;
                                                                                        targetXNext = workItemSlot11.positionX + 8;
                                                                                        if (Memory.readInt64(workItemTenth) == 0) {
                                                                                            Engine.executeHelperVariant53(localDataAux, targetXNext, entityWeakRefNext);
                                                                                            Memory.writeInt64(entityWeakRefNext, 0);
                                                                                            Memory.writeInt64(entityWeakRefNext, 8, 0);
                                                                                            Memory.writeInt64(entityWeakRefNext, 16, localData);
                                                                                            Memory.writeInt64(workItemTenth, entityWeakRefNext);
                                                                                            targetX = Memory.readInt64(localDataAux);
                                                                                            if (targetX != 0) {
                                                                                                localDataAux = targetX;
                                                                                            }
                                                                                            Engine.executeHelperVariant5(localDataExtra);
                                                                                            localDataFifth = localDataFifth + 1;
                                                                                        }
                                                                                    }
                                                                                    targetX = Memory.readInt64(workItemSlot11, 80);
                                                                                    workItemEighth = workItemSlot11.maxBaseHealth;
                                                                                    if (targetX != workItemEighth) {
                                                                                        workItemNinth = 0;
                                                                                        workItemTenth = 8;
                                                                                        do {
                                                                                            workItemFifth = Memory.readInt64(workItemEighth + workItemTenth);
                                                                                            if (workItemFifth != 0) {
                                                                                                targetX = localDataSixth;
                                                                                                workItemSixth = localDataNinth;
                                                                                                workItemSeventh = localDataNinth + localDataEighth;
                                                                                                if ((((localDataSeventh - targetX) == 0) ? 0 : (((localDataSeventh - targetX) << 6) - 1)) == (workItemSixth + localDataEighth)) {
                                                                                                    PopAnimRig.processPopAnimRigStepVariant16(entityWeakRef);
                                                                                                    targetX = localDataSixth;
                                                                                                    workItemFifth = Memory.readInt64(workItemEighth + workItemTenth);
                                                                                                    workItemSixth = localDataNinth;
                                                                                                    workItemSeventh = localDataEighth + localDataNinth;
                                                                                                }
                                                                                                Memory.writeInt64((Memory.readInt64(targetX + ((workItemSeventh >> 6) & 288230376151711736))) + ((workItemSeventh & 511) << 3), workItemFifth);
                                                                                                localDataNinth = workItemSixth + 1;
                                                                                                targetX = Memory.readInt64(workItemSlot11, 80);
                                                                                                workItemEighth = workItemSlot11.maxBaseHealth;
                                                                                            }
                                                                                            workItemNinth = workItemNinth + 1;
                                                                                            workItemTenth = workItemTenth + 64;
                                                                                        } while (((targetX - workItemEighth) >> 6) > workItemNinth);
                                                                                    }
                                                                                    workItemFifth = localDataNinth;
                                                                                    shouldJumpStep59 = false;
                                                                                    if (workItemFifth != 0) {
                                                                                        targetX = localDataEighth;
                                                                                        shouldJumpStep59 = true;
                                                                                    }
                                                                                } while (shouldJumpStep59);
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            PopAnimRig.processWitchHazelStep(entityWeakRefNext, localDataAux, computedMetric);
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            localData = 0;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            localDataNext = 0;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            localDataAlt = 0;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            StringUtils.assign(localData, "HiddenLayers", 12);
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            workItemEighth = Memory.readInt64(workItemSlot14);
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            workItemNinth = localDataSlot12;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            computedMetric = entityWeakRefNext;
                                                                        }
                                                                        shouldJumpStep47 = false;
                                                                        shouldJumpStep50 = false;
                                                                        shouldJumpStep58 = false;
                                                                        if (!skipSectionStep44) {
                                                                            shouldJumpStep46 = false;
                                                                            shouldJumpStep49 = false;
                                                                            shouldJumpStep57 = false;
                                                                            if ((Memory.readUint8(workItemEighth, 16)) != 0) {
                                                                                queryResultSlot26 = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), localData);
                                                                                computedMetric = Memory.readInt64(workItemEighth);
                                                                                workItemTenth = queryResultSlot26;
                                                                                shouldJumpStep56 = false;
                                                                                if (workItemTenth != 0) {
                                                                                    queryResultSlot27 = Engine.executeHelperVariant759(computedMetric, (workItemTenth));
                                                                                    shouldJumpStep55 = false;
                                                                                    if ((queryResultSlot27 & 1) != 0) {
                                                                                        localDataTenth = workItemTenth;
                                                                                        targetX = computedMetric.positionX;
                                                                                        shouldJumpStep54 = false;
                                                                                        if (targetX >= (computedMetric.positionZ)) {
                                                                                            Engine.executeHelperVariant13((computedMetric + 16), localDataTenth);
                                                                                            queryResultSlot28 = Engine.executeHelperVariant760(computedMetric, (workItemTenth));
                                                                                            computedMetric = queryResultSlot28;
                                                                                            shouldJumpStep54 = true;
                                                                                        }
                                                                                        if (shouldJumpStep54) {
                                                                                            shouldJumpStep55 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep55) {
                                                                                            Memory.writeInt64(targetX, localDataTenth);
                                                                                            Memory.writeInt64(computedMetric, 24, (computedMetric.positionX + 8));
                                                                                            queryResultSlot28 = Engine.executeHelperVariant760(computedMetric, (workItemTenth));
                                                                                            computedMetric = queryResultSlot28;
                                                                                            shouldJumpStep55 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep55) {
                                                                                        shouldJumpStep56 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep56) {
                                                                                    shouldJumpStep57 = true;
                                                                                }
                                                                                if (!shouldJumpStep57) {
                                                                                    computedMetric = 0;
                                                                                    if ((localData & 1) != 0) {
                                                                                        shouldJumpStep49 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep49) {
                                                                                        shouldJumpStep46 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep57) {
                                                                                shouldJumpStep58 = true;
                                                                            }
                                                                            if (!shouldJumpStep58) {
                                                                                if (shouldJumpStep49) {
                                                                                    shouldJumpStep50 = true;
                                                                                }
                                                                                if (!shouldJumpStep50) {
                                                                                    if (shouldJumpStep46) {
                                                                                        shouldJumpStep47 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!shouldJumpStep58) {
                                                                            enterBranchStep51 = Boolean(shouldJumpStep50);
                                                                            if (!enterBranchStep51) {
                                                                                skipSectionStep48 = Boolean(shouldJumpStep47);
                                                                            }
                                                                            if (!enterBranchStep51) {
                                                                                if (!skipSectionStep48) {
                                                                                    if (!skipSectionStep44) {
                                                                                        Engine.executeHelperVariant10(Memory.readInt64(workItemEighth, 8), localData, (((workItemNinth - computedMetric) >> 3) * 2863311531), 253);
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!enterBranchStep51) {
                                                                                if (!skipSectionStep48) {
                                                                                    if (!skipSectionStep44) {
                                                                                        computedMetric = ((workItemNinth - computedMetric) >> 3) * 2863311531;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (enterBranchStep51 || (!skipSectionStep48)) {
                                                                            enterBranchStep52 = Boolean(enterBranchStep51);
                                                                            if (enterBranchStep52 || (!skipSectionStep44)) {
                                                                                enterBranchStep53 = Boolean(enterBranchStep52);
                                                                                if (enterBranchStep53 || ((localData & 1) != 0)) {
                                                                                    Memory.release(localDataAlt);
                                                                                }
                                                                            }
                                                                        }
                                                                        skipSectionStep48 = false;
                                                                        if (!skipSectionStep44) {
                                                                            workItemEighth = Memory.readInt64(workItemSlot14);
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            if ((computedMetric) != 0) {
                                                                                workItemNinth = 0;
                                                                                workItemTenth = PopAnimRig.staticDescriptorPrimary;
                                                                                workItemSlot12 = 0;
                                                                                do {
                                                                                    localData = 0;
                                                                                    localDataNext = 0;
                                                                                    localDataAlt = 0;
                                                                                    StringUtils.assign(localData, workItemTenth, 0);
                                                                                    targetXNext = entityWeakRefNext + workItemSlot12;
                                                                                    if ((Memory.readUint8(workItemEighth, 16)) != 0) {
                                                                                        queryResultSlot29 = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), localData);
                                                                                        queryResultSlot30 = PopAnimRig.processPopAnimRigStepVariant40(Memory.readInt64(workItemEighth), queryResultSlot29);
                                                                                        queryResultAux = StringUtils.byteLength(queryResultSlot30);
                                                                                        StringUtils.assign(targetXNext, queryResultSlot30, queryResultAux);
                                                                                    } else {
                                                                                        Engine.executeHelperVariant754(Memory.readInt64(workItemEighth, 8), localData, targetXNext, 1);
                                                                                    }
                                                                                    workItemEighth = Memory.readInt64(workItemSlot14);
                                                                                    workItemNinth = (workItemNinth) + 1;
                                                                                    workItemSlot12 = workItemSlot12 + 24;
                                                                                } while (computedMetric > workItemNinth);
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            if ((Memory.readUint8(workItemEighth, 16)) != 0) {
                                                                                Memory.writeInt64((Memory.readInt64(workItemEighth)) + 24, (Memory.readInt64((Memory.readInt64(workItemEighth)) + 24) - 8));
                                                                            } else {
                                                                                Memory.writeInt64((Memory.readInt64(workItemEighth, 8)) + 16, (Memory.readInt64((Memory.readInt64(workItemEighth, 8)) + 16) - 1));
                                                                                localData = 254;
                                                                                Engine.executeHelperVariant750(Memory.readInt64(Memory.readInt64(workItemEighth, 8)), localData, 1);
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            workItemEighth = entityWeakRefNext;
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            if (workItemEighth != 0) {
                                                                                targetX = localDataSlot12;
                                                                                shouldJumpStep45 = false;
                                                                                if (targetX != workItemEighth) {
                                                                                    workItemNinth = targetX;
                                                                                    do {
                                                                                        workItemNinth = workItemNinth - 24;
                                                                                        if (((Memory.readUint8(workItemNinth)) & 1) != 0) {
                                                                                            Memory.release(Memory.readInt64(targetX - 8));
                                                                                        }
                                                                                        targetX = workItemNinth;
                                                                                    } while (workItemEighth != targetX);
                                                                                    result = entityWeakRefNext;
                                                                                    shouldJumpStep45 = true;
                                                                                }
                                                                                if (!shouldJumpStep45) {
                                                                                    result = workItemEighth;
                                                                                }
                                                                                localDataSlot12 = workItemEighth;
                                                                                Memory.release(result);
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            Engine.executeHelperVariant48(localDataAux, localDataExtra);
                                                                        }
                                                                        if (!skipSectionStep44) {
                                                                            PopAnimRig.processPopAnimRigStepVariant10(entityWeakRef);
                                                                        }
                                                                        skipSectionStep44 = false;
                                                                        enterBranchStep38 = false;
                                                                        targetX = Memory.readInt64(workItemSlot14);
                                                                        if ((Memory.readUint8(targetX, 16)) != 0) {
                                                                            Memory.writeInt64((Memory.readInt64(targetX)) + 24, (Memory.readInt64((Memory.readInt64(targetX)) + 24) - 8));
                                                                        } else {
                                                                            Memory.writeInt64((Memory.readInt64(targetX, 8)) + 16, (Memory.readInt64((Memory.readInt64(targetX, 8)) + 16) - 1));
                                                                            entityWeakRef = 255;
                                                                            Engine.executeHelperVariant750(Memory.readInt64(Memory.readInt64(targetX, 8)), entityWeakRef, 1);
                                                                        }
                                                                        GameObject.prototype.onPostSerialize.call(workItemSlot15, targetXNext);
                                                                        return 1;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep28) {
                                                            shouldJumpStep29 = true;
                                                        }
                                                        if (!shouldJumpStep29) {
                                                            if (shouldJumpStep22) {
                                                                shouldJumpStep23 = true;
                                                            }
                                                            if (!shouldJumpStep23) {
                                                                if (shouldJumpStep18) {
                                                                    shouldJumpStep19 = true;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep175) {
                                                shouldJumpStep176 = true;
                                            }
                                        }
                                        if (shouldJumpStep176) {
                                            shouldJumpStep177 = true;
                                        }
                                        if (!shouldJumpStep177) {
                                            if (shouldJumpStep165) {
                                                shouldJumpStep166 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep177) {
                                        shouldJumpStep178 = true;
                                    }
                                    if (!shouldJumpStep178) {
                                        if (shouldJumpStep166) {
                                            shouldJumpStep167 = true;
                                        }
                                        if (!shouldJumpStep167) {
                                            if (shouldJumpStep155) {
                                                shouldJumpStep156 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep178) {
                                    shouldJumpStep179 = true;
                                    break;
                                }
                                if (shouldJumpStep167) {
                                    shouldJumpStep168 = true;
                                    break;
                                }
                                if (shouldJumpStep156) {
                                    shouldJumpStep157 = true;
                                    break;
                                }
                                if (shouldJumpStep145) {
                                    shouldJumpStep146 = true;
                                    break;
                                }
                                if (!shouldJumpStep36) {
                                    skipSectionStep30 = Boolean(shouldJumpStep29);
                                    if (!skipSectionStep30) {
                                        enterBranchStep24 = Boolean(shouldJumpStep23);
                                    }
                                    if (!skipSectionStep30) {
                                        if (!enterBranchStep24) {
                                            skipSectionStep20 = Boolean(shouldJumpStep19);
                                        }
                                    }
                                    if (!skipSectionStep30) {
                                        if (!enterBranchStep24) {
                                            if (!skipSectionStep20) {
                                                skipSectionThird = Boolean(shouldJumpSecond);
                                            }
                                        }
                                    }
                                    if (!skipSectionStep30) {
                                        if (!enterBranchStep24) {
                                            if (!skipSectionStep20) {
                                                if (!skipSectionThird) {
                                                    RuntimeError.throwLengthError(entityWeakRef);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep30) {
                                    if (!enterBranchStep24) {
                                        if (!skipSectionStep20) {
                                            if (!skipSectionThird) {
                                                workItemSlot13 = localDataSlot12;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep75 = false;
                                shouldJumpStep108 = false;
                                if (!skipSectionStep30) {
                                    shouldJumpStep74 = false;
                                    shouldJumpStep107 = false;
                                    if (!enterBranchStep24) {
                                        shouldJumpStep73 = false;
                                        shouldJumpStep106 = false;
                                        if (!skipSectionStep20) {
                                            shouldJumpStep72 = false;
                                            shouldJumpStep105 = false;
                                            if (!skipSectionThird) {
                                                shouldJumpStep71 = false;
                                                shouldJumpStep104 = false;
                                                if (workItemSlot13 < -16) {
                                                    workItemSlot14 = localDataSlot13;
                                                    shouldJumpStep31 = false;
                                                    shouldJumpStep33 = false;
                                                    if (workItemSlot13 < 23) {
                                                        entityWeakRef = workItemSlot13 << 1;
                                                        workItemSlot15 = workItemNinth;
                                                        if (workItemSlot13 != 0) {
                                                            shouldJumpStep33 = true;
                                                        }
                                                        if (!shouldJumpStep33) {
                                                            shouldJumpStep31 = true;
                                                        }
                                                    }
                                                    if (!shouldJumpStep33) {
                                                        skipSectionStep32 = Boolean(shouldJumpStep31);
                                                        if (!skipSectionStep32) {
                                                            allocatedBufferAlt = Memory.allocate((workItemSlot13 + 16) & 18446744073709551600);
                                                        }
                                                        if (!skipSectionStep32) {
                                                            entityWeakRef = ((workItemSlot13 + 16) & 18446744073709551600) | 1;
                                                        }
                                                        if (!skipSectionStep32) {
                                                            workItemTenth = (workItemSlot13 + 16) & 18446744073709551600;
                                                        }
                                                        if (!skipSectionStep32) {
                                                            workItemSlot15 = allocatedBufferAlt;
                                                        }
                                                    }
                                                    if (!skipSectionStep32) {
                                                        Memory.copy(workItemSlot15, workItemSlot14, workItemSlot13);
                                                    }
                                                    skipSectionStep32 = false;
                                                    Memory.writeUint8(workItemSlot15 + workItemSlot13, 0);
                                                    workItemSlot13 = "mColor_%d";
                                                    if ((Memory.readUint8(workItemSlot12, 16)) != 0) {
                                                        shouldJumpStep104 = true;
                                                    }
                                                    if (!shouldJumpStep104) {
                                                        PopAnimRig.processPopAnimRigStepVariant35(Memory.readInt64(workItemSlot12, 8), entityWeakRef, (targetXNext));
                                                        queryResultSlot19 = PopAnimRig.processPopAnimRigStepVariant43(workItemTenth, (workItemSlot11));
                                                        Memory.writeInt32(queryResultSlot19, (targetXNext));
                                                        shouldJumpStep71 = true;
                                                    }
                                                }
                                                if (shouldJumpStep104) {
                                                    shouldJumpStep105 = true;
                                                }
                                                if (!shouldJumpStep105) {
                                                    if (shouldJumpStep71) {
                                                        shouldJumpStep72 = true;
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep105) {
                                                shouldJumpStep106 = true;
                                            }
                                            if (!shouldJumpStep106) {
                                                if (shouldJumpStep72) {
                                                    shouldJumpStep73 = true;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep106) {
                                            shouldJumpStep107 = true;
                                        }
                                        if (!shouldJumpStep107) {
                                            if (shouldJumpStep73) {
                                                shouldJumpStep74 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep107) {
                                        shouldJumpStep108 = true;
                                    }
                                    if (!shouldJumpStep108) {
                                        if (shouldJumpStep74) {
                                            shouldJumpStep75 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep108) {
                                    enterBranchStep109 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep179) {
                                shouldJumpStep180 = true;
                                break;
                            }
                            if (shouldJumpStep168) {
                                shouldJumpStep169 = true;
                                break;
                            }
                            if (shouldJumpStep157) {
                                shouldJumpStep158 = true;
                                break;
                            }
                            if (shouldJumpStep146) {
                                shouldJumpStep147 = true;
                                break;
                            }
                            if (shouldJumpStep75) {
                                enterBranchStep76 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep180) {
                            shouldJumpStep181 = true;
                            break;
                        }
                        if (shouldJumpStep169) {
                            shouldJumpStep170 = true;
                            break;
                        }
                        if (shouldJumpStep158) {
                            shouldJumpStep159 = true;
                            break;
                        }
                        if (shouldJumpStep147) {
                            shouldJumpStep148 = true;
                            break;
                        }
                        if (!skipSectionStep30) {
                            if (!enterBranchStep24) {
                                if (!skipSectionStep20) {
                                    if (!skipSectionThird) {
                                        RuntimeError.throwLengthError(entityWeakRef);
                                    }
                                }
                            }
                        }
                        skipSectionStep30 = false;
                        if (!enterBranchStep24) {
                            if (!skipSectionStep20) {
                                if (!skipSectionThird) {
                                    PopAnimRig.processPopAnimRigStepVariant11(Memory.readInt64(workItemEighth, 8), entityWeakRef);
                                }
                            }
                        }
                        if (enterBranchStep24 || (!skipSectionStep20)) {
                            enterBranchStep25 = Boolean(enterBranchStep24);
                            if (enterBranchStep25 || (!skipSectionThird)) {
                                enterBranchStep26 = Boolean(enterBranchStep25);
                                if (enterBranchStep26 || ((entityWeakRef & 1) != 0)) {
                                    Memory.release(localDataSeventh);
                                }
                            }
                        }
                        skipSectionStep20 = false;
                        if (!skipSectionThird) {
                            Memory.writeUint16((Memory.readInt64((workItemSlot15.positionZ) + 96)) + 8, 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt32((Memory.readInt64((workItemSlot15.positionZ) + 96)) + 12, (workItemEighth));
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt32((Memory.readInt64((workItemSlot15.positionZ) + 96)) + 16, 0);
                        }
                        if (!skipSectionThird) {
                            entityWeakRef = 0;
                        }
                        if (!skipSectionThird) {
                            localDataSixth = 0;
                        }
                        if (!skipSectionThird) {
                            localDataSeventh = 0;
                        }
                        if (!skipSectionThird) {
                            StringUtils.assign(entityWeakRef, "HiddenLayers", 12);
                        }
                        if (!skipSectionThird) {
                            workItemEighth = Memory.readInt64(workItemSlot14);
                        }
                        shouldJumpFifth = false;
                        shouldJumpEighth = false;
                        shouldJumpStep16 = false;
                        if (!skipSectionThird) {
                            shouldJumpFourth = false;
                            shouldJumpSeventh = false;
                            shouldJumpStep15 = false;
                            if ((Memory.readUint8(workItemEighth, 16)) != 0) {
                                queryResultSlot31 = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), entityWeakRef);
                                computedMetric = Memory.readInt64(workItemEighth);
                                workItemTenth = queryResultSlot31;
                                shouldJumpStep14 = false;
                                if (workItemTenth != 0) {
                                    queryResultSlot32 = Engine.executeHelperVariant759(computedMetric, (workItemTenth));
                                    shouldJumpStep13 = false;
                                    if ((queryResultSlot32 & 1) != 0) {
                                        entityWeakRefNext = workItemTenth;
                                        localDataSlot11 = 0;
                                        targetX = computedMetric.positionX;
                                        shouldJumpStep12 = false;
                                        if (targetX >= (computedMetric.positionZ)) {
                                            Engine.executeHelperVariant13((computedMetric + 16), entityWeakRefNext);
                                            queryResultSlot33 = Engine.executeHelperVariant760(computedMetric, (workItemTenth));
                                            computedMetric = queryResultSlot33;
                                            shouldJumpStep12 = true;
                                        }
                                        if (shouldJumpStep12) {
                                            shouldJumpStep13 = true;
                                        }
                                        if (!shouldJumpStep13) {
                                            Memory.writeInt64(targetX, entityWeakRefNext);
                                            Memory.writeInt64(computedMetric, 24, (computedMetric.positionX + 8));
                                            queryResultSlot33 = Engine.executeHelperVariant760(computedMetric, (workItemTenth));
                                            computedMetric = queryResultSlot33;
                                            shouldJumpStep13 = true;
                                        }
                                    }
                                    if (shouldJumpStep13) {
                                        shouldJumpStep14 = true;
                                    }
                                }
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                }
                                if (!shouldJumpStep15) {
                                    computedMetric = 0;
                                    if ((entityWeakRef & 1) != 0) {
                                        shouldJumpSeventh = true;
                                    }
                                    if (!shouldJumpSeventh) {
                                        shouldJumpFourth = true;
                                    }
                                }
                            }
                            if (shouldJumpStep15) {
                                shouldJumpStep16 = true;
                            }
                            if (!shouldJumpStep16) {
                                if (shouldJumpSeventh) {
                                    shouldJumpEighth = true;
                                }
                                if (!shouldJumpEighth) {
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                            }
                        }
                        if (!shouldJumpStep16) {
                            enterBranchStep9 = Boolean(shouldJumpEighth);
                            if (!enterBranchStep9) {
                                skipSectionSixth = Boolean(shouldJumpFifth);
                            }
                            if (!enterBranchStep9) {
                                if (!skipSectionSixth) {
                                    if (!skipSectionThird) {
                                        Engine.executeHelperVariant10(Memory.readInt64(workItemEighth, 8), entityWeakRef, workItemExtra, 253);
                                    }
                                }
                            }
                        }
                        if (enterBranchStep9 || (!skipSectionSixth)) {
                            enterBranchStep10 = Boolean(enterBranchStep9);
                            if (enterBranchStep10 || (!skipSectionThird)) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                                if (enterBranchStep11 || ((entityWeakRef & 1) != 0)) {
                                    Memory.release(localDataSeventh);
                                }
                            }
                        }
                        skipSectionSixth = false;
                        if (!skipSectionThird) {
                            if ((computedMetric) != 0) {
                                workItemNinth = 0;
                                workItemTenth = PopAnimRig.staticDescriptorPrimary;
                                do {
                                    localDataSixth = 0;
                                    localDataSeventh = 0;
                                    entityWeakRef = 0;
                                    entityWeakRefNext = 0;
                                    localDataSlot12 = 0;
                                    localDataSlot13 = 0;
                                    StringUtils.assign(entityWeakRefNext, workItemTenth, 0);
                                    workItemEighth = Memory.readInt64(workItemSlot14);
                                    if ((Memory.readUint8(workItemEighth, 16)) != 0) {
                                        queryResultSlot34 = Engine.executeHelperVariant12(Memory.readInt64(workItemEighth), entityWeakRefNext);
                                        queryResultSlot35 = PopAnimRig.processPopAnimRigStepVariant40(Memory.readInt64(workItemEighth), queryResultSlot34);
                                        queryResultExtra = StringUtils.byteLength(queryResultSlot35);
                                        StringUtils.assign(entityWeakRef, queryResultSlot35, queryResultExtra);
                                        targetXNext = queryResultSlot35;
                                    } else {
                                        Engine.executeHelperVariant754(Memory.readInt64(workItemEighth, 8), entityWeakRefNext, entityWeakRef, 1);
                                    }
                                    Engine.executeHelperVariant790(Memory.readInt64((workItemSlot15.positionZ) + 96), entityWeakRef, 0);
                                    workItemNinth = (workItemNinth) + 1;
                                } while (workItemNinth < computedMetric);
                            }
                        }
                        if (!skipSectionThird) {
                            targetX = Memory.readInt64(workItemSlot14);
                        }
                        if (!skipSectionThird) {
                            if ((Memory.readUint8(targetX, 16)) != 0) {
                                Memory.writeInt64((Memory.readInt64(targetX)) + 24, (Memory.readInt64((Memory.readInt64(targetX)) + 24) - 8));
                            } else {
                                Memory.writeInt64((Memory.readInt64(targetX, 8)) + 16, (Memory.readInt64((Memory.readInt64(targetX, 8)) + 16) - 1));
                                entityWeakRef = 254;
                                Engine.executeHelperVariant750(Memory.readInt64(Memory.readInt64(targetX, 8)), entityWeakRef, 1);
                            }
                        }
                        shouldJumpStep37 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep37 = true;
                        }
                        if (shouldJumpStep37) {
                            enterBranchStep38 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep181) {
                        shouldJumpStep182 = true;
                        break;
                    }
                    if (shouldJumpStep170) {
                        shouldJumpStep171 = true;
                        break;
                    }
                    if (shouldJumpStep159) {
                        enterBranchStep160 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep182) {
                    shouldJumpStep183 = true;
                    break;
                }
            } while (shouldJumpStep171);
        } while (shouldJumpStep183);
        skipSectionThird = false;
        RuntimeError.throwLengthError(entityWeakRef);
    }

    playClip(target, context, options) {
        let queryResult = 0, queryResultNext = 0, workItemSlot11 = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let allocatedBuffer = 0, workItem = 0, allocatedBufferNext = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        localDataAux = 0;
        localData = 0;
        localDataNext = 0;
        workItemAlt = this;
        workItemAux = workItemSlot11;
        workItemExtra = options;
        workItemFifth = target;
        workItemSixth = context;
        workItemSeventh = Memory.readInt64(workItemSlot11, 8) - Memory.readInt64(workItemSlot11);
        workItemEighth = Memory.readInt64(workItemSlot11);
        stepGuardThird: {
            stepGuard: {
                if ((Memory.readInt64(workItemAux, 8) - Memory.readInt64(workItemAux)) != 0) {
                    workItemTenth = workItemSeventh >> 2;
                    if ((workItemTenth >> 62) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(workItemSeventh);
                    localDataAlt = allocatedBuffer + (workItemTenth << 2);
                    workItemNinth = allocatedBuffer;
                    if (workItemSeventh >= 1) {
                        Memory.copy(workItemNinth, workItemEighth, workItemSeventh);
                        localDataNext = workItemNinth + workItemSeventh;
                    }
                }
                queryResult = this.processPopAnimRigStepEighth(target, (workItemExtra), localDataAux, this.activeAnimLastPlayedVariation, localData);
                result = localData;
                workItemSeventh = queryResult;
                if (result != 0) {
                    localDataNext = result;
                    Memory.release(result);
                }
                shouldJumpFourth = false;
                stepGuardFourth: {
                    shouldJumpThird = false;
                    stepGuardSecond: {
                        shouldJumpSecond = false;
                        if (((workItemSeventh) & 1) != 0) {
                            queryResultNext = PopAnimRig.processPopAnimRigStepVariant50(this.popAnimPtr, localDataAux, 1);
                            shouldJumpFirst = false;
                            if ((queryResultNext & 1) != 0) {
                                workItemNext = this.activeAnim;
                                if (workItemNext != -1) {
                                    if ((Memory.readUint8(this.popAnimPtr + 178)) != 0) {
                                        this.syncRigTransform();
                                        workItemNext = this.activeAnim;
                                    }
                                }
                                this.activeAnimPlayStyle = workItemSixth;
                                this.activeAnim = (workItemNext) + 1;
                                this.activeAnimSelectMethod = workItemExtra;
                                result = this.activeAnimBaseLabel;
                                if (result != target) {
                                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                    StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
                                }
                                Memory.writeInt32(this.animRandomDistribution - 4, 0);
                                Memory.writeInt64(this.animRandomDistribution + 8, Memory.readInt64(this.animRandomDistribution));
                                workItemFifth = Memory.readInt64(this.animRandomDistribution);
                                workItemSeventh = this.animRandomDistribution;
                                if ((workItemExtra) != 4) {
                                    this.onAnimComplete();
                                    workItemAlt = this.activeAnim;
                                    if ((localDataAux & 1) != 0) {
                                        Memory.release(localDataExtra);
                                        return workItemAlt;
                                    }
                                    return workItemAlt;
                                }
                                workItemExtra = Memory.readInt64(workItemSlot11, 8) - Memory.readInt64(workItemSlot11);
                                workItemSixth = Memory.readInt64(workItemSlot11);
                                if (workItemExtra == 0) break stepGuardSecond;
                                workItemEighth = workItemExtra >> 2;
                                if ((workItemEighth >> 62) != 0) break stepGuardThird;
                                allocatedBufferNext = Memory.allocate(workItemExtra);
                                workItemAux = allocatedBufferNext;
                                workItemEighth = allocatedBufferNext + (workItemEighth << 2);
                                workItemNinth = allocatedBufferNext;
                                if (workItemExtra < 1) break stepGuardFourth;
                                Memory.copy(workItemAux, workItemSixth, workItemExtra);
                                workItemAux = workItemAux + workItemExtra;
                                if (workItemFifth != 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    this.animRandomDistribution = workItemNinth;
                                    this.cachedHandleSecondary = workItemAux;
                                    this.cachedHandleTertiary = workItemEighth;
                                    this.onAnimComplete();
                                    workItemAlt = this.activeAnim;
                                    if ((localDataAux & 1) != 0) {
                                        Memory.release(localDataExtra);
                                        return workItemAlt;
                                    }
                                    return workItemAlt;
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            workItemAlt = -1;
                            if ((localDataAux & 1) != 0) {
                                Memory.release(localDataExtra);
                            }
                            return workItemAlt;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        workItemAux = 0;
                        workItemEighth = 0;
                        workItemNinth = 0;
                    }
                }
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (enterBranchFifth || (workItemFifth != 0)) {
                    this.cachedHandleSecondary = workItemFifth;
                    Memory.release(workItemFifth);
                    Memory.writeInt64(workItemSeventh, 8, 0);
                    Memory.writeInt64(workItemSeventh, 16, 0);
                    Memory.writeInt64(workItemSeventh, 0);
                }
                this.animRandomDistribution = workItemNinth;
                this.cachedHandleSecondary = workItemAux;
                this.cachedHandleTertiary = workItemEighth;
                this.onAnimComplete();
                workItemAlt = this.activeAnim;
                if ((localDataAux & 1) != 0) {
                    Memory.release(localDataExtra);
                    return workItemAlt;
                }
                return workItemAlt;
            }
            RuntimeError.throwLengthError(localData);
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    setAnimRate(duration) {
        Memory.writeInt32(this.popAnimPtr + 48, (Memory.readFloat32((Memory.readInt64(Memory.readInt64(this.popAnimPtr + 104))) + 136) * duration));
        return;
    }

    setDrawScale() {
        Memory.writeInt32(this.popAnimPtr + 48, (Memory.readFloat32((Memory.readInt64(Memory.readInt64(this.popAnimPtr + 104))) + 136)));
        return;
    }

    updateAnimRig(target) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataExtra = Memory.readInt32(this.popAnimPtr + 156);
        Memory.writeBlock128(localDataAux, Memory.readBlock128(this.popAnimPtr + 140));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(this.popAnimPtr + 124));
        Engine.executeHelperVariant705(localDataFifth);
        Engine.executeHelperVariant706(localDataFifth);
        Memory.writeInt32(this.popAnimPtr + 156, localDataNext);
        Memory.writeBlock128(this.popAnimPtr + 140, Memory.readBlock128(localData));
        Memory.writeBlock128(this.popAnimPtr + 124, Memory.readBlock128(localDataFifth));
        if (this.mirrorX != 0) {
            Memory.writeFloat32(this.popAnimPtr + 124, (-Memory.readFloat32(this.popAnimPtr + 124)));
        }
        Memory.writeUint8(this.popAnimPtr + 177, 1);
        let queryResult = this.processGraveBusterStepFourth("never give me up", target, Memory.readInt64(this.popAnimPtr + 96), 0, 1);
        Memory.writeInt32(this.popAnimPtr + 156, localDataExtra);
        Memory.writeBlock128(this.popAnimPtr + 140, Memory.readBlock128(localDataAux));
        Memory.writeBlock128(this.popAnimPtr + 124, Memory.readBlock128(localDataAlt));
        Memory.writeUint8(this.popAnimPtr + 177, 1);
        return queryResult;
    }

    resetAnimRig() {
        let queryResultSlot11 = 0, queryResultSlot12 = 0, iterEnd = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatch = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        result = this;
        shouldJumpFirst = false;
        if (result.activeAnimPlayStyle != 0) {
            queryResult = this.processPopAnimRigStepVariant9();
            Engine.executeHelperVariant291(queryResult, this.activeAnimBaseLabel, queryResult, localDataNext);
            PopAnimRig.processPopAnimRigStepVariant50(this.popAnimPtr, localDataNext, 1);
            this.activeAnimLastPlayedVariation = queryResult;
            this.activeAnimSeqEndCount = this.activeAnimSeqEndCount + 1;
            queryResultNext = this.getPopAnimInstance();
            result = queryResultNext;
            workItem = this.activeAnimBaseLabel;
            resolvedEntity = this.activeAnimLastPlayedVariation;
            if (!(this.cachedHandleSlot11 == 0) || !(this.cachedHandleSlot10 == 0)) {
                Engine.executeHelperVariant291(result, workItem, (resolvedEntity), entityWeakRef);
                FunctionPointer.invoke(this.cachedHandleSlot12)(this.cachedHandleSlot9, entityWeakRef, localDataNext, this.activeAnimSeqEndCount);
            }
            queryResultAlt = Engine.executeHelperVariant733(this.serialOnLoopingAnimContinued);
            result = queryResultAlt;
            workItemNext = this.serialOnLoopingAnimContinued;
            if (result == 0) {
                if ((localDataNext & 1) != 0) {
                    queryResultAux = Memory.release(localDataAlt);
                    result = queryResultAux;
                }
                return result;
            }
            queryResultExtra = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultExtra, workItemNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItemAlt = queryResultExtra;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSlot11 = ObjectIdManager.getTable(workItemAlt, queryResultFifth);
                result = queryResultSlot11;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultSlot12;
                }
            }
        } else {
            if (!(this.cachedHandleSeventh == 0) || !(this.cachedHandleSixth == 0)) {
                Engine.executeHelperVariant291(result, this.activeAnimBaseLabel, this.activeAnimLastPlayedVariation, localDataNext);
                FunctionPointer.invoke(this.cachedHandleEighth)(this.cachedHandleFifth, localDataNext);
            }
            queryResultSixth = Engine.executeHelperVariant733(this.serialOnAnimStopped);
            workItem = this.serialOnAnimStopped;
            if (queryResultSixth != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                if (resolvedEntity != 0) {
                    queryResultSeventh = Engine.executeHelperVariant135(workItem);
                    Engine.executeHelperVariant291(queryResultSeventh, this.activeAnimBaseLabel, this.activeAnimLastPlayedVariation, localDataNext);
                    FunctionPointer.invoke(this.cachedHandleSlot19)(this.cachedHandleSlot18, localDataNext);
                }
            }
            queryResultEighth = this.onLayerStateChanged();
            return queryResultEighth;
            workItemAlt = 0;
        }
        let queryResultSlot13 = WeakRef.clear(entityWeakRef);
        result = queryResultSlot13;
        if (workItemAlt != 0) {
            queryResultNinth = PopAnimRig.processBrambleBushStepFifth(workItemNext);
            Engine.executeHelperVariant291(queryResultNinth, workItem, (resolvedEntity), entityWeakRef);
            iterEnd = FunctionPointer.invoke(this.cachedHandleSlot22)(this.cachedHandleSlot21, entityWeakRef, localDataNext, this.activeAnimSeqEndCount);
            result = iterEnd;
            if ((entityWeakRef & 1) != 0) {
                queryResultTenth = Memory.release(localData);
                result = queryResultTenth;
            }
        }
        if ((localDataNext & 1) != 0) {
            queryResultAux = Memory.release(localDataAlt);
            result = queryResultAux;
        }
        return result;
    }

    drawAnimRig(context, options) {
        let queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, resolvedEntity = 0;
        result = this;
        if (!(result.cachedHandleSlot15 == 0) || !(this.cachedHandleSlot14 == 0)) {
            Engine.executeHelperVariant291(result, this.activeAnimBaseLabel, this.activeAnimLastPlayedVariation, computedMetric);
            FunctionPointer.invoke(this.cachedHandleSlot16)(this.cachedHandleSlot13, computedMetric, context, options, this.effectTimer);
        }
        let queryResult = Engine.executeHelperVariant733(this.serialOnPopAnimCommand);
        workItem = this.serialOnPopAnimCommand;
        if (queryResult != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            if (resolvedEntity != 0) {
                queryResultNext = PopAnimRig.processPopAnimRigStepVariant15(workItem);
                Engine.executeHelperVariant291(queryResultNext, this.activeAnimBaseLabel, this.activeAnimLastPlayedVariation, computedMetric);
                FunctionPointer.invoke(this.cachedHandleSlot25)(this.cachedHandleSlot24, computedMetric, context, options, this.effectTimer);
            }
        }
        let queryResultAlt = this.setPaused(context, options, this.effectTimer);
        return queryResultAlt;
    }

    getOwnerEntity(target) {
        let queryResult = 0, isMatch = 0, computedMetric = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let resolvedEntityNext = WeakRef.resolve(this.audioObject);
        workItem = this;
        workItemNext = this.audioObject;
        if ((resolvedEntityNext & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            if (resolvedEntity != 0) {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, workItemNext, entityWeakRef);
                isMatch = WeakRef.isNull(entityWeakRef);
                workItem = queryResult;
                if ((isMatch & 1) != 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRef);
                    computedMetric = BoardEntity.playSound(workItem, target, 0.0);
                    return computedMetric;
                }
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result == 0) {
                    workItem = 0;
                    WeakRef.clear(entityWeakRef);
                    computedMetric = BoardEntity.playSound(workItem, target, 0.0);
                    return computedMetric;
                }
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                computedMetric = BoardEntity.playSound(workItem, target, 0.0);
                return computedMetric;
            }
        }
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        let queryResultExtra = Engine.executeHelperVariant322(audioMgr, target, ((this.registeredInAudioMgr == 0) ? 0 : this));
        return queryResultExtra;
    }

    onAnimComplete() {
        return;
    }

    setupVisualLayers() {
        this.layersInitialized = 1;
        return;
    }

    onLayerStateChanged() {
        return;
    }

    getPopAnimInstance() {
        return;
    }

    syncRigTransform() {
        return;
    }

    setPaused(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        workItem = target;
        workItemNext = Memory.readUint8(target);
        if (workItemAlt == 5) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "pause", 5);
            result = queryResult;
            if (result == 0) {
                Memory.writeUint8(this.popAnimPtr + 179, 1);
            }
        }
        return result;
    }

    onRigAttached() {
        return;
    }

    onRigDetached() {
        return;
    }

    refreshAttachmentVisuals() {
        return;
    }

    setLayerVisibility(outResult) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant776(localDataNext, 1);
        if (this.useShaderOverrideColor != 0) {
        } else {
            if (this.isPausedFlag != 0) {
                PopAnimRig.processPopAnimRigStepVariant44(localDataNext, this.cachedHandleFourth, computedMetric);
                Memory.writeBlock128(localDataNext, Memory.readBlock128(localData));
            }
        }
        let queryResult = StringUtils.copy(outResult);
        return queryResult;
    }

    isPlayingClip() {
        return this.useShaderOverrideColor;
    }

    isRigPaused() {
        return this.isPausedFlag;
    }

    static processWitchHazelStep(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, allocatedBuffer = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        result = zombie;
        stepGuard: {
            if (target != context) {
                workItemAlt = target;
                workItemFifth = 0;
                do {
                    workItemNext = workItemFifth;
                    workItemAux = Memory.readInt64(workItemAlt, 8);
                    workItemFifth = workItemFifth + 1;
                    shouldJumpFirst = false;
                    if (workItemAux != 0) {
                        do {
                            workItemAlt = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                        } while (Memory.readInt64(workItemAlt) != 0);
                        shouldJumpFirst = true;
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (!enterBranchSecond) {
                        workItemAux = workItemAlt + 16;
                        workItemExtra = Memory.readInt64(workItemAlt, 16);
                    }
                    shouldJumpThird = false;
                    if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemAlt)) {
                        if (!enterBranchSecond) {
                            do {
                                workItem = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = Memory.readInt64(Memory.readInt64(workItemAux) + 16);
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                            } while (workItem);
                        }
                        if (workItemAlt != context) {
                            shouldJumpThird = true;
                        }
                    } else {
                        workItemAlt = workItemExtra;
                        if (workItemAlt != context) {
                            shouldJumpThird = true;
                        }
                    }
                } while (shouldJumpThird);
                if (workItemNext >= (768614336404564650)) break stepGuard;
                allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 3);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemFifth * 24)));
                queryResult = PopAnimRig.processPopAnimRigStep(zombie, target, context, workItemFifth);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processPopAnimRigStep(zombie, target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItemFifth = target;
        shouldJumpFifth = false;
        shouldJumpStep11 = false;
        stepGuard: {
            shouldJumpFourth = false;
            shouldJumpStep10 = false;
            if (workItemFifth != context) {
                workItemSixth = Memory.readInt64(zombie, 8);
                shouldJumpThird = false;
                shouldJumpStep9 = false;
                do {
                    Memory.writeInt64(workItemSixth, 8, 0);
                    Memory.writeInt64(workItemSixth, 16, 0);
                    Memory.writeInt64(workItemSixth, 0);
                    workItemAux = workItemFifth + 32;
                    shouldJumpSecond = false;
                    shouldJumpEighth = false;
                    stepGuardSecond: {
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                            Memory.writeInt64(workItemSixth, 16, Memory.readInt64(workItemAux, 16));
                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemAux));
                            workItemAux = Memory.readInt64(workItemFifth, 8);
                            if (workItemAux != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            workItemSeventh = workItemFifth.gridCol;
                            if (workItemSeventh >= -16) break stepGuard;
                            workItemEighth = workItemFifth.prevPositionX;
                            shouldJumpSixth = false;
                            if (workItemSeventh < 23) {
                                Memory.writeUint8(workItemSixth, (workItemSeventh << 1));
                                workItemSixth = workItemSixth + 1;
                                if (workItemSeventh != 0) {
                                    shouldJumpSixth = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                                Memory.writeInt64(workItemSixth, 8, workItemSeventh);
                                Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
                                Memory.writeInt64(workItemSixth, (((workItemSeventh + 16) & 18446744073709551600) | 1));
                                workItemSixth = allocatedBuffer;
                                queryResult = Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                                result = queryResult;
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                                workItemAux = Memory.readInt64(workItemFifth, 8);
                                if (workItemAux != 0) {
                                    do {
                                        workItem = workItemAux;
                                        workItemAux = Memory.readInt64(workItemAux);
                                        workItemFifth = workItem;
                                    } while (workItemFifth != 0);
                                    break stepGuardSecond;
                                }
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                workItemAux = workItemFifth + 16;
                                workItemExtra = Memory.readInt64(workItemFifth, 16);
                                if (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemFifth) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                        workItemAlt = workItemAux;
                                        workItemAux = Memory.readInt64(workItemAux) + 16;
                                        workItemFifth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                    } while (workItemNext);
                                } else {
                                    workItemFifth = workItemExtra;
                                }
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                        break;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                    workItemSixth = Memory.readInt64(zombie, 8) + 24;
                } while (workItemFifth != context);
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    return result;
                }
            }
        }
        RuntimeError.throwLengthError(workItemSixth);
    }

    static processPopAnimRigStepSecondary(zombie) {
        let result = 0, workItem = 0;
        result = Memory.readInt64(zombie);
        workItem = zombie;
        if (result != 0) {
            Memory.writeInt64(workItem, 8, result);
            return Memory.release(result);
        }
        return result;
    }

    static processPopAnimRigStepTertiary(zombie) {
        if (((Memory.readUint8(zombie, 8)) & 1) != 0) {
            Memory.release(zombie.positionX);
        }
        return WeakRef.clear(zombie);
    }

    static processPopAnimRigStepFourth(zombie) {
        if (((Memory.readUint8(zombie, 8)) & 1) != 0) {
            Memory.release(zombie.positionX);
        }
        return WeakRef.clear(zombie);
    }

    static processPopAnimRigStepFifth(zombie) {
        if (((Memory.readUint8(zombie, 8)) & 1) != 0) {
            Memory.release(zombie.positionX);
        }
        return WeakRef.clear(zombie);
    }

    static processPopAnimRigStepSixth(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = zombie;
        if ((Memory.readUint8(result, 16)) != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            queryResult = Engine.executeHelperVariant12(Memory.readInt64(result), target);
            PopAnimRig.processPopAnimRigStepVariant41(Memory.readInt64(result), queryResult, entityWeakRefNext, entityWeakRef);
            WeakRef.assign(context, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
        } else {
            queryResultAlt = PopAnimRig.processPopAnimRigStepVariant36(Memory.readInt64(result, 8), target, context);
            result = queryResultAlt;
        }
        return result;
    }

    static processPopAnimRigStepSeventh(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, workItemAux = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        workItem = target;
        workItemAlt = context;
        if ((Memory.readUint8(result, 16)) != 0) {
            queryResult = Engine.executeHelperVariant12(Memory.readInt64(result), workItem);
            queryResultNext = PopAnimRig.processPopAnimRigStepVariant37(Memory.readInt64(result), queryResult, 0);
            Memory.writeUint8(context, (queryResultNext & 1));
            result = queryResultNext;
        } else {
            workItemAux = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemNext = Memory.readInt64(result, 8);
            workItemAlt = Memory.readUint8(context);
            if (workItemAux != 0) {
                localData = 0;
                localDataNext = 0;
                Engine.executeHelperVariant754(workItemNext, computedMetric, workItem, 1);
            }
            result = Memory.readInt64(workItemNext);
            if ((workItemAlt) != 0) {
                localData = 1;
            } else {
                localData = 0;
            }
            queryResultAlt = Engine.executeHelperVariant750(result, computedMetric, 1);
            result = queryResultAlt;
        }
        return result;
    }

    static processPopAnimRigStepEighth(zombie, target, context, options) {
        let computedMetricNext = 0, queryResult = 0, randomRoll = 0, workItemSlot15 = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetric = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = zombie;
        workItem = context;
        workItemNext = workItemSlot13;
        workItemAlt = context - 2;
        stepGuard: {
            if (true) {
                if (workItemAlt >= 2) break stepGuard;
                computedMetricNext = PopAnimRig.processAnimRigStepVariant15(PopAnimRig.staticDescriptorPrimary, result.positionZ, target);
                result = computedMetricNext;
                if ((result & 255) == 0) {
                    return 0;
                }
                localDataNext = 0;
                localDataAlt = ((result) & 255) - 1;
                queryResult = RandomGenerator.getGlobal(result);
                randomRoll = RandomGenerator.nextInt(localDataNext, queryResult, localDataNext);
                Engine.executeHelperVariant291(randomRoll, target, randomRoll, localDataNext);
                workItemTenth = randomRoll;
                if (((Memory.readUint8(options)) & 1) != 0) {
                    Memory.writeUint8(Memory.readInt64(options, 16), 0);
                    Memory.writeInt64(options, 8, 0);
                    Engine.executeHelperVariant46(options, 0);
                    Memory.writeInt64(options, 16, localDataAux);
                    Memory.writeBlock128(options, Memory.readBlock128(localDataNext));
                    Memory.writeInt32(workItemSlot14, (workItemTenth));
                    return 1;
                }
                Memory.writeUint16(options, 0);
                Engine.executeHelperVariant46(options, 0);
                Memory.writeInt64(options, 16, localDataAux);
                Memory.writeBlock128(options, Memory.readBlock128(localDataNext));
                Memory.writeInt32(workItemSlot14, (workItemTenth));
                return 1;
            }
            if (options != target) {
                workItemSlot15 = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                StringUtils.assign(options, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemSlot15);
            }
            Memory.writeInt32(workItemSlot14, 0);
            return 1;
        }
        stepGuardSecond: {
            if ((workItem) == 4) {
                localDataNext = 0;
                localDataAlt = 0;
                localDataAux = 0;
                workItemAlt = Memory.readInt64(workItemNext, 8) - Memory.readInt64(workItemNext);
                workItemTenth = Memory.readInt64(workItemNext, 8);
                workItemSlot11 = Memory.readInt64(workItemNext);
                if (workItemAlt != 0) {
                    workItemSlot12 = workItemAlt >> 2;
                    if ((workItemSlot12 >> 61) != 0) break stepGuardSecond;
                    allocatedBuffer = Memory.allocate(workItemAlt << 1);
                    localDataNext = allocatedBuffer;
                    localDataAlt = allocatedBuffer;
                    localDataAux = allocatedBuffer + (workItemSlot12 << 3);
                    result = allocatedBuffer;
                    if (workItemSlot11 != workItemTenth) {
                        workItemAlt = (workItemTenth - 4) - workItemSlot11;
                        workItemFifth = (((workItemTenth - 4) - workItemSlot11) >> 2) + 1;
                        stepGuardThird: {
                            if (((workItemAlt >> 2) + 1) < 4) {
                                workItemAux = result;
                                workItemExtra = workItemSlot11;
                            } else {
                                workItemAux = result + ((workItemFifth & 9223372036854775804) << 3);
                                workItemExtra = workItemSlot11 + ((workItemFifth & 9223372036854775804) << 2);
                                workItemSixth = workItemFifth & 9223372036854775804;
                                workItemSeventh = workItemSlot11 + 8;
                                workItemEighth = result + 16;
                                workItemNinth = workItemFifth & 9223372036854775804;
                                do {
                                    computedMetric = simd_scvtf_2d(0.0);
                                    elapsedDuration = simd_scvtf_2d(simd_splat_imm(1));
                                    Memory.writeBlock128(workItemEighth - 16, computedMetric);
                                    Memory.writeBlock128(workItemEighth, elapsedDuration);
                                    workItemSeventh = workItemSeventh + 16;
                                    workItemEighth = workItemEighth + 32;
                                    workItemNinth = workItemNinth - 4;
                                } while (workItemNinth != 0);
                                if (workItemFifth == workItemSixth) break stepGuardThird;
                            }
                            do {
                                Memory.writeFloat64(workItemAux, (Memory.readInt32(workItemExtra)));
                                workItemAux = workItemAux + 8;
                                workItemExtra = workItemExtra + 4;
                            } while (workItemTenth != workItemExtra);
                        }
                        localDataAlt = (result + ((workItemAlt << 1) & 18446744073709551608)) + 8;
                    }
                }
                PopAnimRig.processPopAnimRigStepVariant12(localDataNext);
                queryResultNext = RandomGenerator.getGlobal();
                queryResultAlt = PopAnimRig.processPopAnimRigStepVariant14(localDataNext, queryResultNext, localDataNext);
                Engine.executeHelperVariant291(queryResultAlt, target, queryResultAlt, localDataExtra);
                workItemTenth = queryResultAlt;
                if (((Memory.readUint8(options)) & 1) == 0) {
                    Memory.writeUint16(options, 0);
                } else {
                    Memory.writeUint8(Memory.readInt64(options, 16), 0);
                    Memory.writeInt64(options, 8, 0);
                }
                Engine.executeHelperVariant46(options, 0);
                Memory.writeInt64(options, 16, localData);
                Memory.writeBlock128(options, Memory.readBlock128(localDataExtra));
                Memory.writeInt32(workItemSlot14, (workItemTenth));
                result = localDataNext;
                if (result != 0) {
                    localDataAlt = result;
                    Memory.release(result);
                }
            }
            return 1;
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    processPopAnimRigStepVariant9() {
        let queryResultAux = 0, queryResultExtra = 0, randomRoll = 0, queryResultFifth = 0, queryResultSixth = 0, randomRollNext = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetric = 0, workItem = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItemAlt = this.activeAnimSelectMethod;
        workItemTenth = this;
        shouldJumpSecond = false;
        stepGuard: {
            stepGuardSecond: {
                if (workItemAlt <= 4) {
                    computedMetric = Memory.readInt32(PopAnimRig.staticDescriptorPrimary + (workItemAlt << 2)) + PopAnimRig.staticDescriptorPrimary;
                    if (computedMetric == 0) {
                        workItemTenth = this.activeAnimLastPlayedVariation;
                        return workItemTenth;
                    }
                    if (computedMetric == 1) {
                        queryResultAux = PopAnimRig.processAnimRigStepVariant15(PopAnimRig.staticDescriptorSecondary, this.popAnimPtr, this.activeAnimBaseLabel);
                        workItem = ((this.activeAnimLastPlayedVariation + 1) >= queryResultAux) ? 0 : (this.activeAnimLastPlayedVariation + 1);
                        workItemTenth = workItem;
                        return workItemTenth;
                    }
                    if (computedMetric == 2) {
                        queryResultExtra = PopAnimRig.processAnimRigStepVariant15(PopAnimRig.staticDescriptorSecondary, this.popAnimPtr, this.activeAnimBaseLabel);
                        localData = 0;
                        localDataAlt = (queryResultExtra & 255) - 1;
                        queryResult = RandomGenerator.getGlobal();
                        randomRoll = RandomGenerator.nextInt(computedMetricAlt, queryResult, computedMetricAlt);
                        workItemTenth = randomRoll;
                        return workItemTenth;
                    }
                    if (computedMetric == 3) break stepGuard;
                    if (computedMetric == 4) break stepGuardSecond;
                    workItemTenth = -1;
                    return workItemTenth;
                }
                workItemTenth = -1;
                return workItemTenth;
            }
            localData = 0;
            localDataAlt = 0;
            localDataNext = 0;
            workItemAlt = this.cachedHandleSecondary - this.animRandomDistribution;
            workItemTenth = this.cachedHandleSecondary;
            workItemSlot11 = this.animRandomDistribution;
            shouldJumpFirst = false;
            if (workItemAlt != 0) {
                workItemSlot12 = workItemAlt >> 2;
                if ((workItemSlot12 >> 61) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    allocatedBuffer = Memory.allocate(workItemAlt << 1);
                    localData = allocatedBuffer;
                    localDataAlt = allocatedBuffer;
                    localDataNext = allocatedBuffer + (workItemSlot12 << 3);
                    result = allocatedBuffer;
                    if (workItemSlot11 != workItemTenth) {
                        workItemAlt = (workItemTenth - 4) - workItemSlot11;
                        workItemFifth = (((workItemTenth - 4) - workItemSlot11) >> 2) + 1;
                        stepGuardThird: {
                            if (((workItemAlt >> 2) + 1) < 4) {
                                workItemAux = result;
                                workItemExtra = workItemSlot11;
                            } else {
                                workItemAux = result + ((workItemFifth & 9223372036854775804) << 3);
                                workItemExtra = workItemSlot11 + ((workItemFifth & 9223372036854775804) << 2);
                                workItemSixth = workItemFifth & 9223372036854775804;
                                workItemSeventh = workItemSlot11 + 8;
                                workItemEighth = result + 16;
                                workItemNinth = workItemFifth & 9223372036854775804;
                                do {
                                    computedMetricNext = simd_scvtf_2d(0.0);
                                    elapsedDuration = simd_scvtf_2d(simd_splat_imm(1));
                                    Memory.writeBlock128(workItemEighth - 16, computedMetricNext);
                                    Memory.writeBlock128(workItemEighth, elapsedDuration);
                                    workItemSeventh = workItemSeventh + 16;
                                    workItemEighth = workItemEighth + 32;
                                    workItemNinth = workItemNinth - 4;
                                } while (workItemNinth != 0);
                                if (workItemFifth == workItemSixth) break stepGuardThird;
                            }
                            do {
                                Memory.writeFloat64(workItemAux, (Memory.readInt32(workItemExtra)));
                                workItemAux = workItemAux + 8;
                                workItemExtra = workItemExtra + 4;
                            } while (workItemTenth != workItemExtra);
                        }
                        localDataAlt = (result + ((workItemAlt << 1) & 18446744073709551608)) + 8;
                    }
                }
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                PopAnimRig.processPopAnimRigStepVariant12(computedMetricAlt);
                queryResultNext = RandomGenerator.getGlobal();
                queryResultFifth = PopAnimRig.processPopAnimRigStepVariant14(computedMetricAlt, queryResultNext, computedMetricAlt);
                result = localData;
                workItemTenth = queryResultFifth;
                if (result != 0) {
                    localDataAlt = result;
                    Memory.release(result);
                }
                return workItemTenth;
            }
        }
        if (!shouldJumpSecond) {
            queryResultSixth = PopAnimRig.processAnimRigStepVariant15(PopAnimRig.staticDescriptorSecondary, this.popAnimPtr, this.activeAnimBaseLabel);
            workItemAlt = queryResultSixth & 255;
            if (workItemAlt != 1) {
                localData = 0;
                localDataAlt = workItemAlt - 2;
                queryResultAlt = RandomGenerator.getGlobal();
                randomRollNext = RandomGenerator.nextInt(computedMetricAlt, queryResultAlt, computedMetricAlt);
                workItemNext = (this.activeAnimLastPlayedVariation > randomRollNext) ? randomRollNext : (randomRollNext + 1);
                result = workItemNext;
                return workItemTenth;
            }
            workItemTenth = this.activeAnimLastPlayedVariation;
            return workItemTenth;
            return result;
        }
        RuntimeError.throwLengthError(computedMetricAlt);
    }

    static processAnimRigStepVariant15(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResult = PopAnimRig.processAnimRigStepVariant18(zombie, (Memory.readInt64(target, 104) + 104));
        workItemNext = queryResult;
        workItemAlt = Memory.readInt64(target, 104) + 104;
        if ((zombie + 8) == workItemNext) {
            localDataSixth = 0;
            localDataNext = 0;
            queryResultNext = PopAnimRig.processAnimRigStepVariant19(zombie, localDataExtra, workItemAlt, computedMetric);
            workItemAux = queryResultNext;
            workItemExtra = computedMetric + 8;
            workItemFifth = Memory.readInt64(queryResultNext);
            if (Memory.readInt64(workItemAux) == 0) {
                PopAnimRig.processAnimRigStepVariant20(zombie, PopAnimRig.staticDescriptorPrimary, localDataAux, localDataAlt, localDataFifth);
                Memory.writeInt64(localDataFifth, 0);
                Memory.writeInt64(localDataFifth, 8, 0);
                Memory.writeInt64(localDataFifth, 16, localDataExtra);
                Memory.writeInt64(workItemAux, localDataFifth);
                workItemNext = Memory.readInt64(Memory.readInt64(zombie));
                if (workItemNext != 0) {
                    Memory.writeInt64(zombie, workItemNext);
                }
                Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
            }
            PopAnimRig.processAnimRigStepVariant16(((workItemFifth + 64) - 8), workItemFifth.velocityZ);
            Memory.writeInt64((workItemFifth + 64) - 8, localData);
            Memory.writeInt64((workItemFifth + 64), localDataSixth);
            Memory.writeInt64((workItemFifth + 64) + 8, localDataNext);
            workItem = localDataSixth;
            workItemAux = (workItemFifth + 64) - 8;
            workItemFifth = workItemFifth + 64;
            if (localDataNext != 0) {
                Memory.writeInt64(workItem, 16, workItemFifth);
                Memory.writeInt64(workItemExtra, 0);
                Memory.writeInt64(workItemExtra, 8, 0);
            } else {
                Memory.writeInt64(workItemAux, workItemFifth);
            }
            PopAnimRig.processAnimRigStepVariant16(computedMetric);
            queryResultAlt = PopAnimRig.processAnimRigStepVariant19(zombie, computedMetric, workItemAlt);
            workItemNext = Memory.readInt64(queryResultAlt);
            workItemAlt = queryResultAlt;
            if (workItemNext == 0) {
                PopAnimRig.processAnimRigStepVariant20(zombie, PopAnimRig.staticDescriptorPrimary, localDataExtra, localDataAux, localDataFifth);
                Memory.writeInt64(localDataFifth, 0);
                Memory.writeInt64(localDataFifth, 8, 0);
                Memory.writeInt64(localDataFifth, 16, localData);
                Memory.writeInt64(workItemAlt, localDataFifth);
                workItemNext = Memory.readInt64(Memory.readInt64(zombie));
                if (workItemNext != 0) {
                    Memory.writeInt64(zombie, workItemNext);
                }
                Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                workItemNext = localDataFifth;
            }
        }
        let queryResultAux = PopAnimRig.processAnimRigStepVariant17((workItemNext + 56), target, context);
        return queryResultAux;
    }

    static processGraveBusterStepFourth(zombie, target, context, options) {
        let computedMetricSlot20 = 0, computedMetricSlot21 = 0, computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0, computedMetricSlot25 = 0, computedMetricSlot26 = 0, computedMetricSlot27 = 0, queryResultNext = 0, targetXSeventh = 0;
        let workItemSlot31 = 0, workItemSlot29 = 0, workItemSlot30 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false;
        let targetX = 0, workItem = 0, healthThreshold = 0, vl10_3_x = 0, vl10_4_y = 0, vl10_5_x = 0, vl10_6_y = 0, vl10_7_x = 0, vl10_8_y = 0, vl10_9_x = 0, vl10_10_y = 0, vl10_11_x = 0, vl10_12_y = 0, vl10_13_x = 0, vl10_14_y = 0, vl10_15_x = 0, vl10_16_y = 0, vl10_17_x = 0, vl10_18_y = 0, vl10_19_x = 0, vl10_20_y = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, vl10_35_x = 0, vl10_36_y = 0, vl10_37_x = 0, vl10_38_y = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, vl15_2_x = 0, vl15_3_y = 0, vl15_4_x = 0, vl15_5_y = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, queryResult = 0;
        let workItemSlot17 = 0, workItemSlot18 = 0, targetXNext = 0, targetXAlt = 0, targetXAux = 0, targetXExtra = 0, workItemSlot19 = 0, computedMetricNinth = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, targetXFifth = 0;
        let computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0, computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0;
        let computedMetricSlot18 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, computedMetricSlot19 = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0;
        localDataEighth = target;
        workItemSlot20 = zombie;
        workItemSlot22 = options;
        workItemSlot23 = context;
        workItemSlot25 = workItemSlot29;
        workItemSlot26 = workItemSlot30;
        if ((Memory.readUint8((workItemSlot20.positionZ) + 177)) != 0) {
            Engine.executeHelperVariant794();
            Memory.writeUint8((zombie.positionZ) + 177, 0);
        }
        computedMetricSlot19 = 1.0;
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(PopAnimRig.staticDescriptorPrimary));
        let targetXSixth = Memory.readInt64((options.positionX) + 32) + ((Memory.readFloat32(options, 12)) * 56);
        localDataSeventh = targetXSixth + 8;
        workItemSlot21 = targetXSixth;
        shouldJumpThird = false;
        enterBranchStep11 = false;
        enterBranchStep12 = false;
        shouldJumpStep18 = false;
        while (true) {
            shouldJumpStep17 = false;
            while (enterBranchStep12 || true) {
                enterBranchStep13 = Boolean(enterBranchStep12);
                shouldJumpStep16 = false;
                if (enterBranchStep13 || (enterBranchStep11 || (((Memory.readInt64(workItemSlot21, 8) - Memory.readInt64(workItemSlot21)) >> 2) >= 1))) {
                    enterBranchStep14 = Boolean(enterBranchStep13);
                    shouldJumpStep15 = false;
                    if (!enterBranchStep14) {
                        if (enterBranchStep11) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            localData = localDataEighth + 1;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = 0;
                            workItemSlot27 = 36;
                            computedMetricSlot17 = 0.0;
                            shouldJumpSecond = false;
                        }
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        do {
                            if (!enterBranchStep14) {
                                targetX = Memory.readInt64((workItemSlot22.positionX) + 112) + (Memory.readInt32(targetXNext + (workItemSlot20 << 2)) * workItemSlot27);
                                targetXAux = Memory.readInt32(targetXNext + (workItemSlot20 << 2));
                                workItemSlot24 = targetX;
                                workItemSlot28 = targetX + 6;
                                targetXFifth = Memory.readInt64((workItemSlot22.positionX) + 112);
                                if ((Memory.readUint8(workItemSlot24, 6)) != 0) {
                                    workItem = Memory.readInt64((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 64);
                                    computedMetricSlot19 = workItem;
                                    healthThreshold = Memory.readBlock128((Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8)) + 48);
                                    computedMetricSlot18 = healthThreshold;
                                } else {
                                    computedMetricSlot19 = Memory.readInt64((targetXFifth + (targetXAux * workItemSlot27)) + 28);
                                    computedMetricSlot18 = Memory.readBlock128((targetXFifth + (targetXAux * workItemSlot27)) + 12);
                                }
                                Memory.writeBlock128(localDataSixth, computedMetricSlot18);
                                localDataSlot11 = targetXAux;
                                stepGuard: {
                                    if (workItemSlot26 != 0) {
                                        if ((Memory.readUint8(workItemSlot28)) == 0) {
                                            PopAnimRig.processGraveBusterStepVariant14(workItemSlot26, localDataSixth, localDataSlot39);
                                            localDataExtra = localDataSlot41;
                                            Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSlot39));
                                            break stepGuard;
                                        }
                                    }
                                    localDataExtra = computedMetricSlot19;
                                    Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSixth));
                                    Engine.executeHelperVariant705(localDataSlot30);
                                    localDataSlot30 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot31 = 0;
                                    localDataSlot34 = Memory.readInt32((Memory.readInt64(localDataNinth, 32)) + 40);
                                    localDataSlot35 = 0;
                                    localDataSlot32 = 0;
                                    localDataSlot38 = 1.0;
                                    Engine.executeHelperVariant705(localDataSlot21);
                                    vl10_3_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_4_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124);
                                    vl10_5_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_6_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128);
                                    vl10_7_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_8_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136);
                                    vl10_9_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_10_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140);
                                    vl10_11_x = Memory.readFloat32(localDataSlot30) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_12_y = Memory.readFloat32(localDataSlot31) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148);
                                    vl10_13_x = Memory.readFloat32(localDataSlot33) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_14_y = Memory.readFloat32(localDataSlot34) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152);
                                    vl10_15_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_16_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132);
                                    vl10_17_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_18_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144);
                                    vl10_19_x = Memory.readFloat32(localDataSlot36) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    vl10_20_y = Memory.readFloat32(localDataSlot37) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156);
                                    computedMetric = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 124) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 128) * Memory.readFloat32(localDataSlot35));
                                    computedMetricNext = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 136) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 140) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAlt = (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 148) * Memory.readFloat32(localDataSlot32)) + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 152) * Memory.readFloat32(localDataSlot35));
                                    computedMetricAux = computedMetric + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 132) * Memory.readFloat32(localDataSlot38));
                                    computedMetricExtra = computedMetricNext + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 144) * Memory.readFloat32(localDataSlot38));
                                    computedMetricFifth = computedMetricAlt + (Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 156) * Memory.readFloat32(localDataSlot38));
                                    Memory.writeFloat32(localDataSlot21, ((vl10_3_x + vl10_5_x) + vl10_15_x));
                                    Memory.writeFloat32(localDataSlot22, ((vl10_4_y + vl10_6_y) + vl10_16_y));
                                    Memory.writeFloat32(localDataSlot23, computedMetricAux);
                                    Memory.writeFloat32(localDataSlot24, ((vl10_7_x + vl10_9_x) + vl10_17_x));
                                    Memory.writeFloat32(localDataSlot25, ((vl10_8_y + vl10_10_y) + vl10_18_y));
                                    Memory.writeFloat32(localDataSlot26, computedMetricExtra);
                                    Memory.writeFloat32(localDataSlot27, ((vl10_11_x + vl10_13_x) + vl10_19_x));
                                    Memory.writeFloat32(localDataSlot28, ((vl10_12_y + vl10_14_y) + vl10_20_y));
                                    Memory.writeFloat32(localDataSlot29, computedMetricFifth);
                                    Engine.executeHelperVariant705(localDataSlot12, computedMetricAux, simd_pack_f32x2(((vl10_7_x + vl10_9_x) + vl10_17_x), ((vl10_8_y + vl10_10_y) + vl10_18_y)), computedMetricExtra, simd_pack_f32x2(((vl10_11_x + vl10_13_x) + vl10_19_x), ((vl10_12_y + vl10_14_y) + vl10_20_y)));
                                    localDataSlot20 = 1.0;
                                    Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localDataNext));
                                    localDataSlot16 = localDataExtra;
                                    localDataSlot17 = localDataFifth;
                                    Engine.executeHelperVariant705(localDataSlot39);
                                    computedMetricSlot20 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)));
                                    computedMetricSlot21 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22)));
                                    computedMetricSlot22 = simd_pack_f32x2((Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)), (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)));
                                    computedMetricSlot23 = simd_pack_f32x2((Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25)), (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25)));
                                    computedMetricSlot24 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23)));
                                    computedMetricSlot25 = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26)));
                                    vl10_35_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot22));
                                    vl10_36_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot21)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot22));
                                    vl10_37_x = (Memory.readFloat32(localDataSlot12) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot15) * Memory.readFloat32(localDataSlot25));
                                    vl10_38_y = (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot24)) + (Memory.readFloat32(localDataSlot16) * Memory.readFloat32(localDataSlot25));
                                    computedMetricSlot26 = simd_pack_f32x2((vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))), (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    computedMetricSixth = ((Memory.readFloat32(localDataSlot21) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot23) * Memory.readFloat32(localDataSlot20));
                                    computedMetricSlot27 = simd_pack_f32x2((vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))), (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    computedMetricSeventh = ((Memory.readFloat32(localDataSlot24) * Memory.readFloat32(localDataSlot14)) + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(localDataSlot17))) + (Memory.readFloat32(localDataSlot26) * Memory.readFloat32(localDataSlot20));
                                    Memory.writeFloat32(localDataNext, (vl10_35_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAlt, (vl10_36_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot23))));
                                    Memory.writeFloat32(localDataAux, computedMetricSixth);
                                    Memory.writeFloat32(localDataSlot39, 60, (vl10_37_x + (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataSlot39, 64, (vl10_38_y + (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(localDataSlot26))));
                                    Memory.writeFloat32(localDataFifth, computedMetricSeventh);
                                    workItemSlot21 = 1.0;
                                    workItemSlot25 = workItemSlot25;
                                    workItemSlot27 = 36;
                                }
                                targetXAux = localDataSlot11;
                                shouldJumpFirst = false;
                                if ((Memory.readUint8(workItemSlot28)) != 0) {
                                    workItemSlot27 = Memory.readInt64((workItemSlot22.maxBaseHealth + (Memory.readInt32(workItemSlot24) << 6)) + 8);
                                    if (((workItemSlot25) & 1) == 0) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        queryResultNext = PopAnimRig.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                        localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                        workItemSlot27 = 36;
                                    }
                                } else if (((workItemSlot25) & 1) != 0) {
                                    computedMetricEighth = Memory.readInt64((Memory.readInt64((Memory.readInt64(localDataNinth, 32)) + 104)) + 56) + (Memory.readInt16((targetXFifth + (targetXAux * workItemSlot27)) + 4) * 80);
                                    localDataSlot41 = Memory.readInt64(computedMetricEighth, 68);
                                    Memory.writeBlock128(localDataSlot39, Memory.readBlock128(computedMetricEighth + 52));
                                    vl15_2_x = Memory.readFloat32(localDataSlot39) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_3_y = Memory.readFloat32(localDataSlot40) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, vl15_2_x);
                                    Memory.writeFloat32(localDataSlot40, vl15_3_y);
                                    vl15_4_x = Memory.readFloat32(localDataSlot39, 12) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    vl15_5_y = Memory.readFloat32(localDataSlot39, 16) * Memory.readFloat32((Memory.readInt64(localDataNinth, 32)) + 44);
                                    Memory.writeFloat32(localDataSlot39, 12, vl15_4_x);
                                    Memory.writeFloat32(localDataSlot39, 16, vl15_5_y);
                                    PopAnimRig.processGraveBusterStepVariant14(localDataNext, localDataSlot39, simd_pack_f32x2(vl15_4_x, vl15_5_y), Memory.readFloat64(localDataSlot39, 12), localDataSlot30);
                                    computedMetricTenth = simd_scvtf(Memory.readFloat32(computedMetricEighth, 8));
                                    computedMetricSlot11 = simd_scvtf(Memory.readFloat32(computedMetricEighth, 12));
                                    workItemNext = ((Memory.readInt32(workItemSlot23)) | (Memory.readInt32(workItemSlot23, 4))) | (Memory.readInt32(workItemSlot23, 8));
                                    targetXNext = Memory.readInt32(workItemSlot23, 4);
                                    targetXAux = Memory.readInt32(workItemSlot23);
                                    targetXExtra = Memory.readInt32(workItemSlot23, 12);
                                    workItemSlot19 = Memory.readInt32(workItemSlot23, 8);
                                    computedMetricNinth = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    workItemSlot21 = computedMetricEighth;
                                    workItemAlt = computedMetricTenth;
                                    computedMetricTenth = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot35);
                                    workItemAux = computedMetricSlot11;
                                    computedMetricSlot11 = ((Memory.readFloat32(localDataSlot30) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot11)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot12 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * workItemAux)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot13 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * workItemAux)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot14 = ((Memory.readFloat32(localDataSlot30) * workItemAlt) + (Memory.readFloat32(localDataSlot31) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot32);
                                    computedMetricSlot15 = ((Memory.readFloat32(localDataSlot33) * computedMetricSlot17) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    computedMetricSlot16 = ((Memory.readFloat32(localDataSlot33) * workItemAlt) + (Memory.readFloat32(localDataSlot34) * computedMetricSlot17)) + Memory.readFloat32(localDataSlot35);
                                    if ((workItemNext | targetXExtra) != 0) {
                                        targetXAlt = computedMetricSlot16;
                                    } else {
                                        Memory.writeInt32(workItemSlot23, (computedMetricNinth));
                                        Memory.writeInt32(workItemSlot23, 4, computedMetricSlot16);
                                        targetXNext = computedMetricSlot16;
                                        targetXAlt = computedMetricSlot16;
                                        targetXAux = computedMetricNinth;
                                    }
                                    workItemExtra = (((workItemSlot19) + (targetXAux)) < (computedMetricNinth)) ? (computedMetricNinth) : ((workItemSlot19) + (targetXAux));
                                    workItemFifth = (((targetXExtra) + (targetXNext)) < computedMetricSlot15) ? computedMetricSlot15 : ((targetXExtra) + (targetXNext));
                                    workItemSixth = ((((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux)) > computedMetricSlot14) ? computedMetricSlot14 : (((targetXAux) > (computedMetricNinth)) ? (computedMetricNinth) : (targetXAux));
                                    workItemSeventh = (workItemExtra < computedMetricSlot14) ? computedMetricSlot14 : workItemExtra;
                                    workItemEighth = ((((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext)) > (targetXAlt)) ? (targetXAlt) : (((targetXNext) > computedMetricSlot15) ? computedMetricSlot15 : (targetXNext));
                                    workItemNinth = (workItemSixth > computedMetricSlot13) ? computedMetricSlot13 : workItemSixth;
                                    workItemTenth = (workItemSeventh < computedMetricSlot13) ? computedMetricSlot13 : workItemSeventh;
                                    workItemSlot11 = (workItemEighth > computedMetricSlot12) ? computedMetricSlot12 : workItemEighth;
                                    workItemSlot12 = (((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth) < computedMetricSlot12) ? computedMetricSlot12 : ((workItemFifth < (targetXAlt)) ? (targetXAlt) : workItemFifth);
                                    workItemSlot13 = (workItemNinth > computedMetricSlot11) ? computedMetricSlot11 : workItemNinth;
                                    workItemSlot14 = (workItemTenth < computedMetricSlot11) ? computedMetricSlot11 : workItemTenth;
                                    workItemSlot15 = (workItemSlot11 > computedMetricTenth) ? computedMetricTenth : workItemSlot11;
                                    workItemSlot16 = (workItemSlot12 < computedMetricTenth) ? computedMetricTenth : workItemSlot12;
                                    Memory.writeInt32(workItemSlot23, workItemSlot13);
                                    Memory.writeInt32(workItemSlot23, 4, workItemSlot15);
                                    Memory.writeInt32(workItemSlot23, 8, (workItemSlot14 - workItemSlot13));
                                    Memory.writeInt32(workItemSlot23, 12, (workItemSlot16 - workItemSlot15));
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                            }
                            enterBranchStep12 = false;
                            enterBranchStep11 = false;
                            targetXNext = Memory.readInt64(workItemSlot21);
                            workItemSlot20 = workItemSlot20 + 1;
                        } while (workItemSlot20 < ((Memory.readInt64(localDataSeventh) - targetXNext) >> 2));
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            return localDataTenth;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                    break;
                }
                if (!shouldJumpThird) {
                    return 0;
                }
                targetXSeventh = (((Memory.readUint8(workItemSlot27.positionX + 8)) & 1) == 0) ? ((Memory.readUint8(workItemSlot27.positionX + 8)) >> 1) : Memory.readInt64((workItemSlot27.positionX) + 16);
                workItemSlot31 = (((Memory.readUint8(localDataEighth)) & 1) == 0) ? ((Memory.readUint8(localDataEighth)) >> 1) : Memory.readInt64(localDataEighth, 8);
                workItemSlot18 = targetXSeventh;
                targetXNext = workItemSlot27.positionX + 8;
                targetXAlt = Memory.readUint8(workItemSlot27.positionX + 8);
                targetXAux = (Memory.readUint8(workItemSlot27.positionX + 8)) >> 1;
                targetXExtra = workItemSlot27.positionX;
                workItemSlot19 = Memory.readUint8(localDataEighth);
                shouldJumpStep10 = false;
                if (workItemSlot18 == workItemSlot31) {
                    workItemSlot17 = (((workItemSlot19) & 1) == 0) ? localData : Memory.readInt64(localDataEighth, 16);
                    shouldJumpSeventh = false;
                    if (((targetXAlt) & 1) == 0) {
                        shouldJumpFourth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = PopAnimRig.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpFourth = true;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            targetXNext = targetXNext + 1;
                            targetXAlt = -targetXAux;
                            shouldJumpSixth = false;
                            do {
                                shouldJumpFifth = false;
                                if ((Memory.readUint8(targetXNext)) != (Memory.readUint8(workItemSlot17))) {
                                    queryResultNext = PopAnimRig.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                    localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                    workItemSlot27 = 36;
                                    shouldJumpFifth = true;
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                    break;
                                }
                                workItemSlot17 = workItemSlot17 + 1;
                                targetXNext = targetXNext + 1;
                                targetXAlt = targetXAlt + 1;
                            } while (targetXAlt != 0);
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                queryResultNext = PopAnimRig.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpSeventh = true;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        shouldJumpEighth = false;
                        if (workItemSlot18 == 0) {
                            queryResultNext = PopAnimRig.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                            workItemSlot27 = 36;
                            shouldJumpEighth = true;
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            queryResult = Memory.compare();
                            shouldJumpStep9 = false;
                            if (queryResult == 0) {
                                queryResultNext = PopAnimRig.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
                                localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
                                workItemSlot27 = 36;
                                shouldJumpStep9 = true;
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                        }
                    }
                }
                if (shouldJumpStep10) {
                    enterBranchStep11 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep17) {
                shouldJumpStep18 = true;
                break;
            }
            queryResultNext = PopAnimRig.processGraveBusterStepFourth(localDataNinth, localDataEighth, workItemSlot23, workItemSlot27, localDataNext);
            localDataTenth = (localDataTenth == 0) ? queryResultNext : localDataTenth;
            workItemSlot27 = 36;
            enterBranchStep12 = true; continue;
            break;
        }
    }

    static processPopAnimRigStepVariant10(zombie) {
        let computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, computedMetricAux = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItemNext = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
        workItemFifth = Memory.readInt64(zombie, 16);
        workItemSixth = Memory.readInt64(zombie, 8);
        stepGuard: {
            if (workItemNext != 0) {
                computedMetric = ((zombie.gridCol + zombie.positionZ) >> 6) & 288230376151711736;
                computedMetricNext = Memory.readInt64(workItemSixth + (((zombie.positionZ) >> 6) & 288230376151711736)) + ((zombie.positionZ & 511) << 3);
                computedMetricAlt = Memory.readInt64(workItemSixth + computedMetric) + (((zombie.gridCol + zombie.positionZ) & 511) << 3);
                workItemAlt = zombie + 40;
                computedMetricAux = workItemSixth + (((zombie.positionZ) >> 6) & 288230376151711736);
                workItemAux = computedMetricAlt;
                workItemExtra = computedMetricNext;
                repeatStep1: while (true) {
                    if (workItemAux == workItemExtra) break stepGuard;
                    workItemExtra = workItemExtra + 8;
                    if ((workItemExtra - Memory.readInt64(computedMetricAux)) != 4096) {
                        continue repeatStep1;
                    }
                    workItem = computedMetricAux;
                    computedMetricAux = computedMetricAux + 8;
                    workItemExtra = Memory.readInt64(workItem, 8);
                    continue repeatStep1;
                    break;
                }
            }
            workItemAlt = zombie + 40;
        }
        Memory.writeInt64(workItemAlt, 0);
        workItemNext = workItemNext >> 3;
        if (workItemNext >= 3) {
            do {
                Memory.release(Memory.readInt64(workItemSixth));
                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                workItemNext = (Memory.readInt64(zombie, 16) - (Memory.readInt64(zombie, 8) + 8)) >> 3;
                workItemFifth = Memory.readInt64(zombie, 16);
                workItemSixth = Memory.readInt64(zombie, 8) + 8;
            } while (workItemNext > 2);
        }
        stepGuardSecond: {
            if (workItemNext != 2) {
                if (workItemNext != 1) break stepGuardSecond;
                workItemNext = 256;
            } else {
                workItemNext = 512;
            }
            Memory.writeInt64(zombie, 32, workItemNext);
        }
        if (workItemSixth != workItemFifth) {
            do {
                Memory.release(Memory.readInt64(workItemSixth));
                workItemSixth = workItemSixth + 8;
            } while (workItemFifth != workItemSixth);
            workItemNext = Memory.readInt64(zombie, 8);
            workItemFifth = Memory.readInt64(zombie, 16);
            if (workItemFifth != workItemNext) {
                Memory.writeInt64(zombie, 16, (workItemFifth + ((~((workItemFifth - 8) - workItemNext)) & 18446744073709551608)));
            }
            result = Memory.readInt64(zombie);
            if (result == 0) {
                return result;
            }
            return Memory.release(result);
        }
        workItemNext = workItemFifth;
        if (workItemNext != workItemNext) {
            Memory.writeInt64(zombie, 16, (workItemFifth + ((~((workItemFifth - 8) - workItemNext)) & 18446744073709551608)));
            result = Memory.readInt64(zombie);
            if (result == 0) {
                return result;
            }
            return Memory.release(result);
        }
        result = Memory.readInt64(zombie);
        if (result == 0) {
            return result;
        }
        return Memory.release(result);
    }

    static processAnimRigStepVariant16(zombie, target) {
        let result = 0;
        result = zombie;
        if (target != 0) {
            PopAnimRig.processAnimRigStepVariant16(zombie, Memory.readInt64(target));
            PopAnimRig.processAnimRigStepVariant16(zombie, Memory.readInt64(target, 8));
            if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
            }
            return Memory.release(target);
        }
        return result;
    }

    static processPopAnimRigStepVariant11(zombie, target, duration) {
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        let workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        if (workItemNext != 0) {
            localData = 0;
            localDataNext = 0;
            Engine.executeHelperVariant754(zombie, computedMetric, workItem, 1);
        }
        result = Memory.readInt64(zombie);
        if (duration != 0.0) {
            localData = 34;
            Engine.executeHelperVariant750(result, computedMetric, 1);
            Memory.writeFloat32(localData, duration);
        } else {
            localData = 35;
        }
        let queryResult = Engine.executeHelperVariant750();
        return queryResult;
    }

    static processAnimRigStepVariant17(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResult = Engine.executeHelperVariant306(zombie, context);
        result = queryResult;
        if ((zombie + 8) != result) {
            return result.velocityX;
        }
        localDataFifth = 0;
        localDataExtra = 0;
        shouldJumpFifth = false;
        shouldJumpStep9 = false;
        stepGuardSecond: {
            shouldJumpFourth = false;
            shouldJumpEighth = false;
            stepGuard: {
                shouldJumpSeventh = false;
                if (((Memory.readUint8(context)) & 1) == 0) {
                    localDataFifth = Memory.readInt64(context, 16);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(context));
                } else {
                    workItem = Memory.readInt64(context, 8);
                    if (workItem >= -16) break stepGuard;
                    workItemNext = Memory.readInt64(context, 16);
                    shouldJumpSixth = false;
                    if (workItem < 23) {
                        localDataExtra = workItem << 1;
                        workItemAlt = localDataExtra | 1;
                        if (workItem != 0) {
                            shouldJumpSixth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItem + 16) & 18446744073709551600);
                        localDataExtra = ((workItem + 16) & 18446744073709551600) | 1;
                        workItemAlt = allocatedBuffer;
                        Memory.copy(workItemAlt, workItemNext, workItem);
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        Memory.writeUint8(workItemAlt + workItem, 0);
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    localDataNext = 0;
                    localDataAlt = 0;
                    localDataAux = 0;
                    shouldJumpThird = false;
                    if ((localDataExtra & 1) == 0) {
                        localDataAux = localDataFifth;
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataExtra));
                    } else {
                        if (workItem >= -16) break stepGuardSecond;
                        shouldJumpSecond = false;
                        if (workItem < 23) {
                            localDataNext = workItem << 1;
                            workItemAlt = localDataNext | 1;
                            if (workItem != 0) {
                                shouldJumpSecond = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItem + 16) & 18446744073709551600);
                            localDataNext = ((workItem + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBufferNext;
                            Memory.copy(workItemAlt, workItemNext, workItem);
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Memory.writeUint8(workItemAlt + workItem, 0);
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        workItem = 0;
                        workItemNext = "%s%d";
                        workItemAlt = context + 1;
                        do {
                            queryResultNext = ZombieAnimRig_CamelAlmanac.processCamelAlmanacStepTertiary(target, localDataNext);
                            shouldJumpFirst = false;
                            if (queryResultNext != -1) {
                                Engine.executeHelperVariant725(workItemNext, ((((Memory.readUint8(context)) & 1) == 0) ? workItemAlt : Memory.readInt64(context, 16)), ((workItem) + 2), localDataSixth);
                                if ((localDataNext & 1) == 0) {
                                    localDataNext = 0;
                                } else {
                                    Memory.writeUint8(localDataAux, 0);
                                    localDataAlt = 0;
                                }
                                Engine.executeHelperVariant46(localDataNext, 0);
                                localDataAux = localData;
                                Memory.writeBlock128(localDataNext, Memory.readBlock128(localDataSixth));
                                workItem = (workItem) + 1;
                                shouldJumpFirst = true;
                            }
                        } while (shouldJumpFirst);
                        queryResultAlt = Engine.executeHelperVariant305(zombie, context);
                        Memory.writeUint8(queryResultAlt, (workItem));
                        if ((localDataExtra & 1) == 0) return (workItem);
                        Memory.release(localDataFifth);
                        return workItem;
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
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(localDataExtra);
                }
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processAnimRigStepVariant18(zombie, target) {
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

    static processAnimRigStepVariant19(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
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
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processAnimRigStepVariant20(zombie, context, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBuffer = Memory.allocate(80);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = Memory.readInt64(context);
        workItemNext = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(workItemNext, 32, (workItemAlt << 1));
                    workItemExtra = workItemNext + 33;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        Memory.writeInt64((workItemNext + 64), 0);
                        Memory.writeInt64((workItemNext + 64) + 8, 0);
                        Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                        Memory.writeUint8(outResult, 16, 1);
                        return result;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    Memory.writeInt64((workItemNext + 64), 0);
                    Memory.writeInt64((workItemNext + 64) + 8, 0);
                    Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                    Memory.writeUint8(outResult, 16, 1);
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(workItemNext, 40, workItemAlt);
                Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                Memory.writeInt64(workItemNext, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemExtra = allocatedBufferNext;
                queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            Memory.writeInt64((workItemNext + 64), 0);
            Memory.writeInt64((workItemNext + 64) + 8, 0);
            Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
            Memory.writeUint8(outResult, 16, 1);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processPopAnimRigStepVariant12(zombie) {
        let workItemTenth = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, workItemSlot11 = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0, computedMetricAlt = 0.0, elapsedDurationNext = 0.0;
        let localData = 0;
        result = zombie;
        workItemSixth = Memory.readInt64(zombie);
        workItemEighth = Memory.readInt64(zombie, 8);
        stepGuardThird: {
            stepGuardFourth: {
                stepGuardSecond: {
                    if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                        workItem = (workItemEighth - workItemSixth) >> 3;
                        if (workItem >= 2) {
                            workItemNext = workItemSixth;
                            computedMetricNext = 0.0;
                            do {
                                workItemTenth = workItemNext;
                                workItemNext = workItemNext + 8;
                                computedMetricNext = computedMetricNext + Memory.readFloat64(workItemTenth);
                            } while (workItemEighth != workItemNext);
                            stepGuard: {
                                if (workItemSixth < workItemEighth) {
                                    workItemNext = workItemSixth;
                                    workItemAlt = ((workItemEighth + (~workItemSixth)) >> 3) + 1;
                                    if ((((workItemEighth + (~workItemNext)) >> 3) + 1) > 3) {
                                        workItemNext = workItemSixth + ((workItemAlt & 4611686018427387900) << 3);
                                        workItemAux = workItemAlt & 4611686018427387900;
                                        workItemExtra = workItemSixth + 16;
                                        workItemFifth = workItemAlt & 4611686018427387900;
                                        elapsedDuration = simd_splat_f64x2(computedMetricNext);
                                        do {
                                            computedMetricAlt = simd_fdiv_2d(Memory.readBlock128(workItemExtra - 16), elapsedDuration);
                                            elapsedDurationNext = simd_fdiv_2d(Memory.readBlock128(workItemExtra), elapsedDuration);
                                            Memory.writeBlock128(workItemExtra - 16, computedMetricAlt);
                                            Memory.writeBlock128(workItemExtra, elapsedDurationNext);
                                            workItemExtra = workItemExtra + 32;
                                            workItemFifth = workItemFifth - 4;
                                        } while (workItemFifth != 0);
                                        if (workItemAlt == workItemAux) break stepGuard;
                                    }
                                    do {
                                        Memory.writeFloat64(workItemNext, (Memory.readFloat64(workItemNext) / computedMetricNext));
                                        workItemNext = workItemNext + 8;
                                    } while (workItemNext < workItemEighth);
                                }
                            }
                            localData = 0;
                            workItemNinth = workItem - 1;
                            if (workItemNinth == 0) break stepGuardSecond;
                            if ((workItemNinth >> 61) != 0) break stepGuardThird;
                            allocatedBuffer = Memory.allocate(workItemNinth << 3);
                            queryResult = Memory.fill(allocatedBuffer, 0, (workItemNinth << 3));
                            result = queryResult;
                            workItemSeventh = allocatedBuffer;
                            workItemNinth = allocatedBuffer + (workItemNinth << 3);
                            break stepGuardFourth;
                        }
                        Memory.writeInt64(zombie, 8, workItemSixth);
                        queryResultNext = PopAnimRig.processPopAnimRigStepVariant13(zombie);
                        result = queryResultNext;
                    }
                    return result;
                }
                workItemSeventh = 0;
            }
            workItem = workItemEighth - 8;
            if (workItem != workItemSixth) {
                Memory.writeFloat64(workItemSeventh, Memory.readFloat64(workItemSixth));
                computedMetricNext = Memory.readFloat64(workItemSixth);
                if ((workItemSixth + 8) != workItem) {
                    workItem = workItemSeventh + 8;
                    workItemNext = workItemSixth + 16;
                    do {
                        Memory.writeFloat64(workItem, (computedMetricNext + Memory.readFloat64(workItemNext - 8)));
                        workItem = workItem + 8;
                        workItemSlot11 = workItemNext;
                        workItemNext = workItemNext + 8;
                        computedMetricNext = computedMetricNext + Memory.readFloat64(workItemSlot11 - 8);
                    } while (workItemEighth != workItemNext);
                }
            }
            Memory.writeInt64(zombie, workItemSeventh);
            Memory.writeInt64(zombie, 8, workItemNinth);
            Memory.writeInt64(zombie, 16, workItemNinth);
            localData = Memory.readInt64(zombie, 16);
            if (workItemSixth != 0) {
                queryResultAlt = Memory.release(workItemSixth);
                result = queryResultAlt;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processPopAnimRigStepVariant13(zombie) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemAlt = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemAux = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        stepGuard: {
            if (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3) > ((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3)) {
                if (workItemAlt != 0) {
                    if ((workItemAux >> 61) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(workItemAlt);
                    result = allocatedBuffer;
                    workItemNext = allocatedBuffer;
                    workItemAux = allocatedBuffer + (workItemAux << 3);
                    if (workItemAlt < 1) {
                        Memory.writeInt64(zombie, workItemNext);
                        Memory.writeInt64(zombie, 8, workItemAux);
                        Memory.writeInt64(zombie, 16, workItemAux);
                        if (workItem != 0) {
                        return Memory.release(workItem);
                        }
                        return result;
                    }
                    queryResult = Memory.copy(workItemNext, workItem, workItemAlt);
                    result = queryResult;
                    Memory.writeInt64(zombie, workItemNext);
                    Memory.writeInt64(zombie, 8, workItemAux);
                    Memory.writeInt64(zombie, 16, workItemAux);
                    if (workItem != 0) {
                    return Memory.release(workItem);
                    }
                    return result;
                }
                workItemNext = 0;
                workItemAux = workItemAux << 3;
                Memory.writeInt64(zombie, workItemNext);
                Memory.writeInt64(zombie, 8, workItemAux);
                Memory.writeInt64(zombie, 16, workItemAux);
                if (workItem != 0) {
                    return Memory.release(workItem);
                }
            }
            return result;
        }
        let queryResultNext = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultNext, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultNext, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultNext, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processPopAnimRigStepVariant14(target, context) {
        let workItemSeventh = 0, workItemEighth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let computedMetricNext = (((Memory.readInt64(target, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(target, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(target + (((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = (((((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = (((((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSixth = Memory.readInt64(target + (((Memory.readInt64(target, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItemExtra = (computedMetricAux & 2147483646) | (Memory.readInt64(target + (Memory.readInt64(target, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(target + (Memory.readInt64(target, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricSixth) ^ (workItemExtra >> 1)));
        let computedMetricSeventh = (((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) + 1) - ((computedMetricExtra >> 1) * 624);
        Memory.writeInt64(target, 4992, ((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let computedMetricEighth = Memory.readInt64(target + (((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricNinth = (((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) + 397) - ((computedMetricFifth >> 1) * 624);
        let workItemFifth = ((-((Memory.readInt64(target + (computedMetricSeventh << 3))) & 1)) & 2567483615) ^ Memory.readInt64(target + (computedMetricNinth << 3));
        let workItemSixth = workItemFifth ^ (((Memory.readInt64(target + (computedMetricSeventh << 3)) & 2147483646) | (computedMetricEighth & 18446744071562067968)) >> 1);
        Memory.writeInt64(target + (((Memory.readInt64(target, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3), workItemSixth);
        Memory.writeInt64(target, 4992, computedMetricSeventh);
        workItem = Memory.readInt64(context);
        workItemNext = Memory.readInt64(context, 8) - Memory.readInt64(context);
        workItemAlt = Memory.readInt64(target + (Memory.readInt64(target, 4992) << 3));
        workItemAux = Memory.readInt64(target + (Memory.readInt64(target, 4992) << 3));
        if ((Memory.readInt64(context, 8) - workItem) != 0) {
            workItemSeventh = (2636928640 & ((((workItemAux >> 11) & 4294967295) ^ workItemAux) << 7)) ^ (((workItemAux >> 11) & 4294967295) ^ workItemAux);
            workItemEighth = (2636928640 & ((((workItemAlt >> 11) & 4294967295) ^ workItemAlt) << 7)) ^ (((workItemAlt >> 11) & 4294967295) ^ workItemAlt);
            computedMetricTenth = ((4022730752 & (workItemSeventh << 15)) ^ workItemSeventh) ^ (((4022730752 & (workItemSeventh << 15)) ^ workItemSeventh) >> 18);
            computedMetricSlot11 = ((4022730752 & (workItemEighth << 15)) ^ workItemEighth) ^ (((4022730752 & (workItemEighth << 15)) ^ workItemEighth) >> 18);
            workItemNinth = workItemNext;
            workItemNext = workItem;
            workItemAlt = workItemNinth >> 3;
            computedMetric = ((((computedMetricTenth * 4294967296.0) + computedMetricSlot11) * simd_pack_f32x2(0.0, 0.0073242188)) + 0.0)
            do {
                workItemTenth = (computedMetric < Memory.readFloat64(workItemNext + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) >> 1) << 3))) ? (((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) >> 1) : ((workItemAlt - 1) - (((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) >> 1));
                workItemSlot11 = (computedMetric < Memory.readFloat64(workItemNext + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) >> 1) << 3))) ? workItemNext : ((workItemNext + ((((workItemAlt >= 0) ? workItemAlt : (workItemAlt + 1)) >> 1) << 3)) + 8);
                workItemNext = workItemSlot11;
                workItemAlt = workItemTenth;
            } while (workItemAlt != 0);
            return (workItemNext - workItem) >> 3;
        }
        workItemNext = workItem;
        return (workItemNext - workItem) >> 3;
    }

    static processBrambleBushStepFifth(zombie) {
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

    static processPopAnimRigStepVariant15(zombie) {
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

    static processPopAnimRigStepVariant16(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, skipSectionStep22 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferExtra = 0, workItemAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, targetX = 0, targetXNext = 0, targetXAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = zombie;
        targetX = zombie.positionZ - 512;
        shouldJumpFifth = false;
        stepGuardSecond: {
            shouldJumpFourth = false;
            stepGuardThird: {
                shouldJumpSeventh = false;
                shouldJumpStep10 = false;
                stepGuard: {
                    enterBranchStep27 = false;
                    while (true) {
                        if (enterBranchStep27 || true) {
                            if (!enterBranchStep27) {
                                Memory.writeInt64(zombie, 32, targetX);
                                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                                targetX = zombie.positionX;
                                workItemTenth = Memory.readInt64(zombie, 8) + 8;
                                workItemSlot12 = Memory.readInt64(Memory.readInt64(zombie, 8));
                                workItemSlot13 = Memory.readInt64(zombie, 16);
                                workItemSlot14 = Memory.readInt64(zombie, 8);
                                if (workItemSlot13 != targetX) {
                                    Memory.writeInt64(workItemSlot13, workItemSlot12);
                                    Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                    return result;
                                }
                                targetXNext = workItemTenth - Memory.readInt64(zombie);
                                workItemSlot11 = Memory.readInt64(zombie);
                                if (targetXNext <= 0) break stepGuard;
                            }
                            enterBranchStep27 = false;
                            workItem = ((((targetXNext >> 3) + 1) < 0) ? ((targetXNext >> 3) + 2) : ((targetXNext >> 3) + 1)) >> 1;
                            workItemNext = (workItemSlot13 - workItemTenth) == 0;
                            targetX = workItem;
                            workItemSlot11 = workItemTenth - (workItem << 3);
                            workItemSlot13 = (workItemSlot13 - workItemTenth) >> 3;
                            if (workItemNext) {
                                targetX = workItemSlot11;
                                Memory.writeInt64(zombie, 8, targetX);
                                Memory.writeInt64(zombie, 16, (workItemSlot11 + (workItemSlot13 << 3)));
                                workItemSlot13 = workItemSlot11 + (workItemSlot13 << 3);
                                Memory.writeInt64(workItemSlot13, workItemSlot12);
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            queryResultFifth = Memory.move(workItemSlot11, workItemTenth);
                            result = queryResultFifth;
                            targetX = Memory.readInt64(zombie, 8) + ((-targetX) << 3);
                            Memory.writeInt64(zombie, 8, targetX);
                            Memory.writeInt64(zombie, 16, (workItemSlot11 + (workItemSlot13 << 3)));
                            workItemSlot13 = workItemSlot11 + (workItemSlot13 << 3);
                            Memory.writeInt64(workItemSlot13, workItemSlot12);
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            return result;
                        }
                        targetX = Memory.readInt64(zombie, 16);
                        targetXNext = zombie.positionX;
                        targetXAlt = zombie.positionX - Memory.readInt64(zombie);
                        workItemTenth = (Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8)) >> 3;
                        shouldJumpSixth = false;
                        shouldJumpStep9 = false;
                        shouldJumpStep26 = false;
                        if (((targetX - Memory.readInt64(zombie, 8)) >> 3) < ((targetXNext - Memory.readInt64(zombie)) >> 3)) {
                            result = 4096;
                            if (targetXNext != targetX) {
                                allocatedBuffer = Memory.allocate(result);
                                localData = allocatedBuffer;
                                queryResultSixth = PopAnimRig.processPopAnimRigStepVariant17(zombie, localData);
                                return queryResultSixth;
                            }
                            allocatedBufferNext = Memory.allocate(result);
                            localData = allocatedBufferNext;
                            queryResultSeventh = PopAnimRig.processPopAnimRigStepVariant18(zombie, localData);
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                            result = queryResultSeventh;
                            targetX = zombie.positionX;
                            workItemTenth = Memory.readInt64(zombie, 8) + 8;
                            workItemSlot12 = Memory.readInt64(Memory.readInt64(zombie, 8));
                            workItemSlot13 = Memory.readInt64(zombie, 16);
                            workItemSlot14 = Memory.readInt64(zombie, 8);
                            if (workItemSlot13 != targetX) {
                                Memory.writeInt64(workItemSlot13, workItemSlot12);
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            targetXNext = workItemTenth - Memory.readInt64(zombie);
                            workItemSlot11 = Memory.readInt64(zombie);
                            if (targetXNext > 0) {
                                shouldJumpStep26 = true;
                            }
                            if (!shouldJumpStep26) {
                                workItemSlot15 = ((targetX - workItemSlot11) != 0) ? ((targetX - workItemSlot11) >> 2) : (0 + 1);
                                if (workItemSlot15 == 0) {
                                    shouldJumpStep9 = true;
                                }
                                if (!shouldJumpStep9) {
                                    if ((workItemSlot15 >> 61) != 0) {
                                        queryResult = RuntimeError.allocate(16);
                                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                                        workItemTenth = queryResult;
                                        break stepGuardSecond;
                                    }
                                    allocatedBufferAlt = Memory.allocate(workItemSlot15 << 3);
                                    result = allocatedBufferAlt;
                                    shouldJumpSixth = true;
                                }
                            }
                        }
                        if (shouldJumpStep26) {
                            enterBranchStep27 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    if (!shouldJumpStep10) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            localDataAux = 0;
                            workItemSlot11 = (targetXAlt != 0) ? (targetXAlt >> 2) : (0 + 1);
                            if (workItemSlot11 != 0) {
                                if ((workItemSlot11 >> 61) != 0) break stepGuardThird;
                                allocatedBufferAux = Memory.allocate(workItemSlot11 << 3);
                                result = allocatedBufferAux;
                            } else {
                                result = 0;
                            }
                            localDataAlt = result + (workItemTenth << 3);
                            localDataAux = result + (workItemSlot11 << 3);
                            localData = result;
                            localDataNext = result + (workItemTenth << 3);
                            Memory.allocate(4096);
                            PopAnimRig.processPopAnimRigStepVariant19(localData, localDataExtra);
                            targetX = Memory.readInt64(zombie, 8);
                            workItemTenth = Memory.readInt64(zombie, 16);
                            if (workItemTenth != targetX) {
                                do {
                                    PopAnimRig.processPopAnimRigStepVariant20(localData, (workItemTenth - 8));
                                    targetX = Memory.readInt64(zombie, 8);
                                    workItemTenth = workItemTenth - 8;
                                } while (workItemTenth != targetX);
                                workItemTenth = Memory.readInt64(zombie, 16);
                            }
                            localData = Memory.readInt64(zombie);
                            localDataNext = targetX;
                            Memory.writeBlock128(zombie, Memory.readBlock128(localData));
                            Memory.writeBlock128(zombie + 16, Memory.readBlock128(localDataAlt));
                            result = Memory.readInt64(zombie);
                            if (targetX != workItemTenth) {
                                localDataAlt = workItemTenth + ((~((workItemTenth - 8) - targetX)) & 18446744073709551608);
                            }
                            if (result != 0) {
                                queryResultNext = Memory.release(result);
                                result = queryResultNext;
                            }
                            return result;
                        }
                    }
                }
                skipSectionStep11 = Boolean(shouldJumpStep10);
                if (!skipSectionStep11) {
                    skipSectionEighth = Boolean(shouldJumpSeventh);
                }
                if (!skipSectionStep11) {
                    if (!skipSectionEighth) {
                        workItemSlot15 = ((targetX - workItemSlot11) != 0) ? ((targetX - workItemSlot11) >> 2) : (0 + 1);
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionEighth) {
                        if (workItemSlot15 != 0) {
                            if ((workItemSlot15 >> 61) != 0) {
                                queryResultAlt = RuntimeError.allocate(16);
                                RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                                workItemTenth = queryResultAlt;
                                break stepGuardSecond;
                            }
                            allocatedBufferExtra = Memory.allocate(workItemSlot15 << 3);
                            result = allocatedBufferExtra;
                        } else {
                            result = 0;
                        }
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionEighth) {
                        targetX = result + (workItemSlot15 << 3);
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionEighth) {
                        targetXNext = result + ((workItemSlot15 >> 2) << 3);
                    }
                }
                if (!skipSectionStep11) {
                    if (!skipSectionEighth) {
                        targetXAlt = workItemSlot15 >> 2;
                    }
                }
                shouldJumpStep17 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep16 = false;
                    if (!skipSectionEighth) {
                        shouldJumpStep15 = false;
                        if (workItemTenth != workItemSlot13) {
                            workItemAux = (((workItemSlot13 - 8) - workItemTenth) >> 3) + 1;
                            workItemExtra = ((workItemSlot13 - 16) - workItemSlot14) >> 3;
                            workItemFifth = (((workItemSlot13 - 16) - workItemSlot14) >> 3) + 1;
                            shouldJumpStep14 = false;
                            stepGuardFourth: {
                                shouldJumpStep13 = false;
                                if ((workItemExtra + 1) < 4) {
                                    workItemExtra = targetXNext;
                                } else {
                                    if (targetXNext < ((workItemSlot14 + (workItemExtra << 3)) + 16)) {
                                        workItemAlt = workItemTenth < ((result + ((targetXAlt + workItemExtra) << 3)) + 8);
                                        workItemExtra = targetXNext;
                                        if (workItemAlt) break stepGuardFourth;
                                    }
                                    workItemExtra = targetXNext + ((workItemFifth & 4611686018427387900) << 3);
                                    workItemSixth = workItemFifth & 4611686018427387900;
                                    workItemSeventh = workItemSlot14 + 24;
                                    workItemEighth = (result + (targetXAlt << 3)) + 16;
                                    workItemNinth = workItemFifth & 4611686018427387900;
                                    workItemTenth = workItemTenth + ((workItemFifth & 4611686018427387900) << 3);
                                    do {
                                        Memory.writeBlock128(workItemEighth - 16, Memory.readBlock128(workItemSeventh - 16));
                                        Memory.writeBlock128(workItemEighth, Memory.readBlock128(workItemSeventh));
                                        workItemSeventh = workItemSeventh + 32;
                                        workItemEighth = workItemEighth + 32;
                                        workItemNinth = workItemNinth - 4;
                                    } while (workItemNinth != 0);
                                    shouldJumpStep12 = false;
                                    if (workItemFifth == workItemSixth) {
                                        workItemSlot11 = Memory.readInt64(zombie);
                                        workItemSlot13 = result + ((workItemAux + targetXAlt) << 3);
                                        shouldJumpStep12 = true;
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
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                do {
                                    Memory.writeInt64(workItemExtra, Memory.readInt64(workItemTenth));
                                    workItemExtra = workItemExtra + 8;
                                    workItemTenth = workItemTenth + 8;
                                } while (workItemSlot13 != workItemTenth);
                                workItemSlot11 = Memory.readInt64(zombie);
                                workItemSlot13 = result + ((workItemAux + targetXAlt) << 3);
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                    }
                }
                skipSectionStep22 = Boolean(shouldJumpStep17);
                do {
                    if (!skipSectionStep22) {
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                workItemSlot13 = targetXNext;
                            }
                        }
                    }
                    skipSectionStep22 = false;
                    shouldJumpStep25 = false;
                    repeatStep23: while (true) {
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(zombie, result);
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(zombie, 8, targetXNext);
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(zombie, 16, workItemSlot13);
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(zombie, 24, targetX);
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                if (workItemSlot11 != 0) {
                                    queryResultAux = Memory.release(workItemSlot11);
                                    result = queryResultAux;
                                    workItemSlot13 = Memory.readInt64(zombie, 16);
                                }
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(workItemSlot13, workItemSlot12);
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            }
                        }
                        if (!skipSectionStep11) {
                            if (!skipSectionEighth) {
                                return result;
                            }
                        }
                        skipSectionStep11 = false;
                        if (!skipSectionEighth) {
                            result = 0;
                        }
                        skipSectionEighth = false;
                        targetX = result + (workItemSlot15 << 3);
                        targetXNext = result + ((workItemSlot15 >> 2) << 3);
                        targetXAlt = workItemSlot15 >> 2;
                        shouldJumpSecond = false;
                        shouldJumpThird = false;
                        shouldJumpStep20 = false;
                        shouldJumpStep24 = false;
                        if (workItemTenth != workItemSlot13) {
                            workItemAux = (((workItemSlot13 - 8) - workItemTenth) >> 3) + 1;
                            workItemExtra = ((workItemSlot13 - 16) - workItemSlot14) >> 3;
                            workItemFifth = (((workItemSlot13 - 16) - workItemSlot14) >> 3) + 1;
                            if ((workItemExtra + 1) >= 4) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                workItemExtra = targetXNext;
                            }
                        } else {
                            shouldJumpStep24 = true;
                        }
                        if (shouldJumpStep24) {
                            shouldJumpStep25 = true;
                            break;
                        }
                        if (shouldJumpStep20) {
                            continue repeatStep23;
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep21 = false;
                        if (!shouldJumpFourth) {
                            do {
                                Memory.writeInt64(workItemExtra, Memory.readInt64(workItemTenth));
                                workItemExtra = workItemExtra + 8;
                                workItemTenth = workItemTenth + 8;
                            } while (workItemSlot13 != workItemTenth);
                            workItemSlot11 = Memory.readInt64(zombie);
                            workItemSlot13 = result + ((workItemAux + targetXAlt) << 3);
                            shouldJumpStep21 = true;
                        }
                        if (shouldJumpStep21) {
                            continue repeatStep23;
                        }
                        break;
                    }
                } while (shouldJumpStep25);
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                queryResultExtra = RuntimeError.allocate(16);
                RuntimeError.initLogicError(queryResultExtra, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                workItemTenth = queryResultExtra;
            }
        }
        Memory.writeInt64(workItemTenth, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(workItemTenth, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processPopAnimRigStepVariant17(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        result = zombie;
        targetX = zombie.positionX;
        workItemSlot11 = zombie;
        workItemSlot14 = Memory.readInt64(zombie, 16);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (enterBranchStep10 || (Memory.readInt64(result, 16) == result.positionX)) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        workItemAux = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
                        workItemSlot12 = Memory.readInt64(zombie, 8);
                        workItemSlot13 = Memory.readInt64(zombie);
                        if (workItemAux > 0) {
                            workItem = ((((workItemAux >> 3) + 1) < 0) ? ((workItemAux >> 3) + 2) : ((workItemAux >> 3) + 1)) >> 1;
                            workItemNext = (workItemSlot14 - workItemSlot12) == 0;
                            targetX = workItem;
                            workItemSlot13 = workItemSlot12 - (workItem << 3);
                            workItemSlot14 = (workItemSlot14 - workItemSlot12) >> 3;
                            if (workItemNext) {
                                targetX = workItemSlot13;
                                Memory.writeInt64(zombie, 8, targetX);
                                Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                                workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                                Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            queryResultNext = Memory.move(workItemSlot13, workItemSlot12);
                            result = queryResultNext;
                            targetX = Memory.readInt64(zombie, 8) + ((-targetX) << 3);
                            Memory.writeInt64(zombie, 8, targetX);
                            Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                            workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                            Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            return result;
                        }
                        workItemSlot15 = ((targetX - workItemSlot13) != 0) ? ((targetX - workItemSlot13) >> 2) : (0 + 1);
                        if (workItemSlot15 != 0) {
                            if ((workItemSlot15 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot15 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        targetX = result + (workItemSlot15 << 3);
                        workItemAux = result + ((workItemSlot15 >> 2) << 3);
                        workItemSeventh = workItemSlot15 >> 2;
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot12 != workItemSlot14) {
                            workItemExtra = (workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3)) + 1;
                            workItemFifth = workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3);
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot12) >> 3) + 1;
                            workItemEighth = ((workItemSlot14 - 8) - workItemSlot12) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemAux;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                workItemSlot14 = workItemAux;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemAux);
                            Memory.writeInt64(zombie, 16, workItemSlot14);
                            Memory.writeInt64(zombie, 24, targetX);
                            if (workItemSlot13 != 0) {
                                queryResult = Memory.release(workItemSlot13);
                                result = queryResult;
                                workItemSlot14 = Memory.readInt64(zombie, 16);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemAux < ((workItemSlot12 + (workItemEighth << 3)) + 8)) {
                        workItemAlt = workItemSlot12 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemAux;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemAux + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = (result + (workItemSeventh << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot12 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot12 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemSeventh - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemSeventh, Memory.readBlock128(workItemNinth));
                            workItemSeventh = workItemSeventh + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemEighth)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    workItemSlot13 = Memory.readInt64(zombie);
                    workItemSlot14 = result + (workItemExtra << 3);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processPopAnimRigStepVariant18(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, targetX = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        result = zombie;
        workItemExtra = Memory.readInt64(zombie);
        workItemSlot11 = zombie;
        workItemSlot12 = Memory.readInt64(zombie, 8);
        workItemSlot15 = Memory.readInt64(zombie, 8);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (!enterBranchStep10 && (Memory.readInt64(result, 8) != Memory.readInt64(result))) {
                    workItemSlot13 = workItemSlot12;
                } else {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        targetX = zombie.positionX;
                        workItemSlot14 = Memory.readInt64(zombie, 16);
                        if (workItemSlot14 < targetX) {
                            workItem = ((((targetX - workItemSlot14) >> 3) + 1) < 0) ? (((targetX - workItemSlot14) >> 3) + 2) : (((targetX - workItemSlot14) >> 3) + 1);
                            workItemAux = workItemSlot14 - workItemSlot15;
                            workItemExtra = workItemSlot14 + ((workItem >> 1) << 3);
                            workItemSlot16 = workItem >> 1;
                            if (workItemAux == 0) {
                                workItemSlot13 = workItemExtra;
                                Memory.writeInt64(zombie, 8, workItemSlot13);
                                Memory.writeInt64(zombie, 16, workItemExtra);
                                Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                                return result;
                            }
                            queryResultNext = Memory.move((workItemExtra - workItemAux), workItemSlot12);
                            result = queryResultNext;
                            workItemNext = workItemExtra;
                            workItemExtra = Memory.readInt64(zombie, 16) + (workItemSlot16 << 3);
                            workItemSlot13 = workItemNext - workItemAux;
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, workItemExtra);
                            Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                            return result;
                        }
                        workItemSlot16 = ((targetX - workItemExtra) != 0) ? ((targetX - workItemExtra) >> 2) : (0 + 1);
                        if (workItemSlot16 != 0) {
                            if ((workItemSlot16 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot16 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        workItemExtra = result + (workItemSlot16 << 3);
                        workItemEighth = (workItemSlot16 + 3) >> 2;
                        workItemSlot13 = result + (((workItemSlot16 + 3) >> 2) << 3);
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot15 != workItemSlot14) {
                            targetX = ((((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth) + 1;
                            workItemFifth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth;
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + 1;
                            workItemSeventh = ((workItemSlot14 - 8) - workItemSlot15) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemSlot13;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                targetX = workItemSlot13;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, targetX);
                            Memory.writeInt64(zombie, 24, workItemExtra);
                            if (workItemSlot12 != 0) {
                                queryResult = Memory.release(workItemSlot12);
                                result = queryResult;
                                workItemSlot13 = Memory.readInt64(zombie, 8);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemSlot13 < ((workItemSlot15 + (workItemSeventh << 3)) + 8)) {
                        workItemAlt = workItemSlot15 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemSlot13;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemSlot13 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = (result + (workItemEighth << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot15 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot15 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemEighth - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemEighth, Memory.readBlock128(workItemNinth));
                            workItemEighth = workItemEighth + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemSeventh)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    targetX = result + (targetX << 3);
                    workItemSlot12 = Memory.readInt64(zombie);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processPopAnimRigStepVariant19(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, targetX = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        result = zombie;
        targetX = zombie.positionX;
        workItemSlot11 = zombie;
        workItemSlot14 = Memory.readInt64(zombie, 16);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (enterBranchStep10 || (Memory.readInt64(result, 16) == result.positionX)) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        workItemAux = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
                        workItemSlot12 = Memory.readInt64(zombie, 8);
                        workItemSlot13 = Memory.readInt64(zombie);
                        if (workItemAux > 0) {
                            workItem = ((((workItemAux >> 3) + 1) < 0) ? ((workItemAux >> 3) + 2) : ((workItemAux >> 3) + 1)) >> 1;
                            workItemNext = (workItemSlot14 - workItemSlot12) == 0;
                            targetX = workItem;
                            workItemSlot13 = workItemSlot12 - (workItem << 3);
                            workItemSlot14 = (workItemSlot14 - workItemSlot12) >> 3;
                            if (workItemNext) {
                                targetX = workItemSlot13;
                                Memory.writeInt64(zombie, 8, targetX);
                                Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                                workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                                Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                                return result;
                            }
                            queryResultNext = Memory.move(workItemSlot13, workItemSlot12);
                            result = queryResultNext;
                            targetX = Memory.readInt64(zombie, 8) + ((-targetX) << 3);
                            Memory.writeInt64(zombie, 8, targetX);
                            Memory.writeInt64(zombie, 16, (workItemSlot13 + (workItemSlot14 << 3)));
                            workItemSlot14 = workItemSlot13 + (workItemSlot14 << 3);
                            Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                            return result;
                        }
                        workItemSlot15 = ((targetX - workItemSlot13) != 0) ? ((targetX - workItemSlot13) >> 2) : (0 + 1);
                        if (workItemSlot15 != 0) {
                            if ((workItemSlot15 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot15 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        targetX = result + (workItemSlot15 << 3);
                        workItemAux = result + ((workItemSlot15 >> 2) << 3);
                        workItemSeventh = workItemSlot15 >> 2;
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot12 != workItemSlot14) {
                            workItemExtra = (workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3)) + 1;
                            workItemFifth = workItemSeventh + (((workItemSlot14 - 8) - workItemSlot12) >> 3);
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot12) >> 3) + 1;
                            workItemEighth = ((workItemSlot14 - 8) - workItemSlot12) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemAux;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                workItemSlot14 = workItemAux;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemAux);
                            Memory.writeInt64(zombie, 16, workItemSlot14);
                            Memory.writeInt64(zombie, 24, targetX);
                            if (workItemSlot13 != 0) {
                                queryResult = Memory.release(workItemSlot13);
                                result = queryResult;
                                workItemSlot14 = Memory.readInt64(zombie, 16);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot14, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemAux < ((workItemSlot12 + (workItemEighth << 3)) + 8)) {
                        workItemAlt = workItemSlot12 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemAux;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemAux + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = (result + (workItemSeventh << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot12 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot12 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemSeventh - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemSeventh, Memory.readBlock128(workItemNinth));
                            workItemSeventh = workItemSeventh + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemEighth)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    workItemSlot13 = Memory.readInt64(zombie);
                    workItemSlot14 = result + (workItemExtra << 3);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processPopAnimRigStepVariant20(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, targetX = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        result = zombie;
        workItemExtra = Memory.readInt64(zombie);
        workItemSlot11 = zombie;
        workItemSlot12 = Memory.readInt64(zombie, 8);
        workItemSlot15 = Memory.readInt64(zombie, 8);
        shouldJumpSixth = false;
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpEighth = false;
            enterBranchStep10 = false;
            while (true) {
                if (!enterBranchStep10 && (Memory.readInt64(result, 8) != Memory.readInt64(result))) {
                    workItemSlot13 = workItemSlot12;
                } else {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        targetX = zombie.positionX;
                        workItemSlot14 = Memory.readInt64(zombie, 16);
                        if (workItemSlot14 < targetX) {
                            workItem = ((((targetX - workItemSlot14) >> 3) + 1) < 0) ? (((targetX - workItemSlot14) >> 3) + 2) : (((targetX - workItemSlot14) >> 3) + 1);
                            workItemAux = workItemSlot14 - workItemSlot15;
                            workItemExtra = workItemSlot14 + ((workItem >> 1) << 3);
                            workItemSlot16 = workItem >> 1;
                            if (workItemAux == 0) {
                                workItemSlot13 = workItemExtra;
                                Memory.writeInt64(zombie, 8, workItemSlot13);
                                Memory.writeInt64(zombie, 16, workItemExtra);
                                Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                                Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                                return result;
                            }
                            queryResultNext = Memory.move((workItemExtra - workItemAux), workItemSlot12);
                            result = queryResultNext;
                            workItemNext = workItemExtra;
                            workItemExtra = Memory.readInt64(zombie, 16) + (workItemSlot16 << 3);
                            workItemSlot13 = workItemNext - workItemAux;
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, workItemExtra);
                            Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                            return result;
                        }
                        workItemSlot16 = ((targetX - workItemExtra) != 0) ? ((targetX - workItemExtra) >> 2) : (0 + 1);
                        if (workItemSlot16 != 0) {
                            if ((workItemSlot16 >> 61) != 0) break stepGuard;
                            allocatedBuffer = Memory.allocate(workItemSlot16 << 3);
                            result = allocatedBuffer;
                        } else {
                            result = 0;
                        }
                        workItemExtra = result + (workItemSlot16 << 3);
                        workItemEighth = (workItemSlot16 + 3) >> 2;
                        workItemSlot13 = result + (((workItemSlot16 + 3) >> 2) << 3);
                        shouldJumpFirst = false;
                        shouldJumpSeventh = false;
                        if (workItemSlot15 != workItemSlot14) {
                            targetX = ((((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth) + 1;
                            workItemFifth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + workItemEighth;
                            workItemSixth = (((workItemSlot14 - 8) - workItemSlot15) >> 3) + 1;
                            workItemSeventh = ((workItemSlot14 - 8) - workItemSlot15) >> 3;
                            if (workItemSixth >= 4) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                workItemFifth = workItemSlot13;
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (enterBranchStep11 || (!shouldJumpEighth)) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSecond)) {
                            if (!enterBranchStep12) {
                                targetX = workItemSlot13;
                            }
                            enterBranchStep10 = false;
                            Memory.writeInt64(zombie, result);
                            Memory.writeInt64(zombie, 8, workItemSlot13);
                            Memory.writeInt64(zombie, 16, targetX);
                            Memory.writeInt64(zombie, 24, workItemExtra);
                            if (workItemSlot12 != 0) {
                                queryResult = Memory.release(workItemSlot12);
                                result = queryResult;
                                workItemSlot13 = Memory.readInt64(zombie, 8);
                            }
                        }
                    }
                }
                if (!shouldJumpEighth) {
                    enterBranchFourth = Boolean(shouldJumpSecond);
                    if (!enterBranchFourth) {
                        Memory.writeInt64(workItemSlot13 - 8, Memory.readInt64(target));
                    }
                    if (!enterBranchFourth) {
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) - 8));
                    }
                    if (!enterBranchFourth) {
                        return result;
                    }
                }
                if (!enterBranchFourth) {
                    shouldJumpThird = false;
                }
                if (!enterBranchFourth) {
                    if (workItemSlot13 < ((workItemSlot15 + (workItemSeventh << 3)) + 8)) {
                        workItemAlt = workItemSlot15 < ((result + (workItemFifth << 3)) + 8);
                        workItemFifth = workItemSlot13;
                        if (workItemAlt) {
                            shouldJumpThird = true;
                        }
                    }
                }
                shouldJumpFifth = false;
                if (!enterBranchFourth) {
                    if (shouldJumpThird) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (!enterBranchFourth) {
                        workItemFifth = workItemSlot13 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        workItemSeventh = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemEighth = (result + (workItemEighth << 3)) + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemNinth = workItemSlot15 + 16;
                    }
                    if (!enterBranchFourth) {
                        workItemTenth = workItemSixth & 4611686018427387900;
                    }
                    if (!enterBranchFourth) {
                        workItemSlot12 = workItemSlot15 + ((workItemSixth & 4611686018427387900) << 3);
                    }
                    if (!enterBranchFourth) {
                        do {
                            Memory.writeBlock128(workItemEighth - 16, Memory.readBlock128(workItemNinth - 16));
                            Memory.writeBlock128(workItemEighth, Memory.readBlock128(workItemNinth));
                            workItemEighth = workItemEighth + 32;
                            workItemNinth = workItemNinth + 32;
                            workItemTenth = workItemTenth - 4;
                        } while (workItemTenth != 0);
                    }
                    if (enterBranchFourth || (workItemSixth != workItemSeventh)) {
                        do {
                            Memory.writeInt64(workItemFifth, Memory.readInt64(workItemSlot12));
                            workItemFifth = workItemFifth + 8;
                            workItemSlot12 = workItemSlot12 + 8;
                        } while (workItemSlot14 != workItemSlot12);
                    }
                    targetX = result + (targetX << 3);
                    workItemSlot12 = Memory.readInt64(zombie);
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        let queryResultAlt = RuntimeError.allocate(16);
        RuntimeError.initLogicError(queryResultAlt, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        Memory.writeInt64(queryResultAlt, (St12length_error.ClassDescriptor + 16));
        RuntimeError.raise(queryResultAlt, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
    }

    static processProjectileStepEighth(zombie, target) {
        let result = 0, workItem = 0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        if (result != 0) {
            return result.resetAnimRig();
        }
        return result;
    }

    static processPopAnimRigStepVariant21(zombie, target) {
        let queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0;
        let queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, allocatedBuffer = 0, targetX = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, allocatedBufferNext = 0, targetXNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, targetXAlt = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, targetXAux = 0, allocatedBufferSixth = 0, targetXExtra = 0, queryResultSlot13 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        workItemAux = target;
        workItemExtra = zombie;
        shouldJumpStep10 = false;
        stepGuardSecond: {
            shouldJumpStep9 = false;
            stepGuard: {
                if ((Memory.readUint8(workItemAux, 45)) != 0) {
                    queryResultSlot14 = PopAnimRig.processPopAnimRigStepVariant31(target, localDataFifth, 1);
                    result = queryResultSlot14;
                    workItemNext = localDataFifth;
                    if ((workItemNext - 1) < 2) break stepGuard;
                    if ((workItemNext) == 3) break stepGuardSecond;
                    if ((workItemNext) != 0) return result;
                    localDataFifth = 0;
                    if (Memory.readInt64(zombie) != 0) {
                        RtWeakPtr.assignRaw(zombie, 0);
                    }
                    Memory.writeInt64(zombie, 0);
                    localDataFifth = 0;
                    queryResultSlot15 = RtWeakPtr.assignRaw(localDataFifth, 0);
                    return queryResultSlot15;
                }
                workItemFifth = Memory.readInt64(zombie);
                shouldJumpEighth = false;
                if (workItemFifth != 0) {
                    if ((workItemFifth & BitUtils.bitMask(63)) != 0) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, zombie, localDataFifth);
                        workItemNext = localDataFifth;
                        workItemFifth = queryResult;
                        stepGuardThird: {
                            if (workItemNext != 0) {
                                queryResultSlot16 = ObjectIdManager.getTable(workItemFifth, ((workItemNext >> 49) & 16383));
                                result = queryResultSlot16;
                                if (result != 0) {
                                    queryResultSlot17 = ObjectIdTable.resolveWeakRef(result, localDataFifth);
                                    workItemFifth = queryResultSlot17;
                                    break stepGuardThird;
                                }
                            }
                            workItemFifth = 0;
                        }
                        RtWeakPtr.assignRaw(localDataFifth, 0);
                        if (workItemFifth != 0) {
                            workItemFifth = ((Memory.readInt64(zombie)) >> 49) & 16383;
                            if (workItemFifth == -1) {
                                queryResultNext = ObjectIdManager.getInstance();
                                ObjectIdManager.getTable(queryResultNext, (workItemFifth));
                                queryResultAlt = PopAnimRig.processPopAnimRigStepVariant28();
                                if ((queryResultAlt & 1) == 0) {
                                    localDataFifth = 1;
                                    Engine.executeHelperVariant750(target, localDataFifth, 1);
                                    queryResultAux = ObjectIdManager.getInstance();
                                    queryResultSlot18 = PopAnimRig.processPopAnimRigStepVariant24(queryResultAux, zombie);
                                    Engine.executeHelperVariant751(target, queryResultSlot18);
                                    Engine.executeHelperVariant751(target, (queryResultSlot18 >> 32));
                                    localDataFifth = workItem;
                                    queryResultExtra = Engine.executeHelperVariant750(target);
                                    return queryResultExtra;
                                }
                            }
                            localDataFifth = 2;
                            Engine.executeHelperVariant750(target, localDataFifth, 1);
                            queryResultFifth = ObjectIdManager.getInstance();
                            ObjectIdManager.getTable(queryResultFifth, (workItemFifth));
                            queryResultSixth = PopAnimRig.processPopAnimRigStepVariant29();
                            workItemNext = Memory.readInt64(PopAnimRig.staticDescriptorPrimary);
                            workItemFifth = queryResultSixth;
                            if (workItemNext == 0) {
                                allocatedBuffer = Memory.allocate(160);
                                Memory.writeInt64(allocatedBuffer, 16, 0);
                                Memory.writeInt64(allocatedBuffer, 24, 0);
                                Memory.writeInt64((allocatedBuffer + 8), 0);
                                Memory.writeInt64(allocatedBuffer, 48, (allocatedBuffer + 48));
                                Memory.writeInt64(allocatedBuffer, 56, (allocatedBuffer + 48));
                                Memory.writeInt64(allocatedBuffer, 104, (allocatedBuffer + 104));
                                Memory.writeInt64(allocatedBuffer, 112, (allocatedBuffer + 104));
                                Memory.writeInt64(workItemSixth, 2256, allocatedBuffer);
                                Memory.writeInt64(allocatedBuffer, 32, 0);
                                Memory.writeInt64(allocatedBuffer, 40, 0);
                                Memory.writeInt64(allocatedBuffer, 80, 0);
                                Memory.writeInt64(allocatedBuffer, 88, 0);
                                Memory.writeInt64(allocatedBuffer, 72, 0);
                                Memory.writeInt64(allocatedBuffer, 136, 0);
                                Memory.writeInt64(allocatedBuffer, 144, 0);
                                Memory.writeInt64(allocatedBuffer, 128, 0);
                                Memory.writeInt64(allocatedBuffer, (allocatedBuffer + 8));
                                Memory.writeInt64(PopAnimRig.staticDescriptorSecondary, allocatedBuffer);
                                workItemNext = allocatedBuffer;
                            }
                            workItemAlt = Memory.readInt32(workItemFifth);
                            if (workItemAlt == 0) {
                                PopAnimRig.processPopAnimRigStepVariant34(target);
                                queryResultAux = ObjectIdManager.getInstance();
                                queryResultSlot18 = PopAnimRig.processPopAnimRigStepVariant24(queryResultAux, zombie);
                                Engine.executeHelperVariant751(target, queryResultSlot18);
                                Engine.executeHelperVariant751(target, (queryResultSlot18 >> 32));
                                localDataFifth = workItem;
                                queryResultExtra = Engine.executeHelperVariant750(target);
                                return queryResultExtra;
                            }
                            targetX = Memory.readInt64((workItemNext.positionX) + (((workItemAlt) - 1) << 3));
                            workItemNext = targetX;
                            workItemAlt = targetX + 24;
                            if (((workItemNext.positionX) & 1) != 0) {
                                PopAnimRig.processPopAnimRigStepVariant34(target);
                                queryResultAux = ObjectIdManager.getInstance();
                                queryResultSlot18 = PopAnimRig.processPopAnimRigStepVariant24(queryResultAux, zombie);
                                Engine.executeHelperVariant751(target, queryResultSlot18);
                                Engine.executeHelperVariant751(target, (queryResultSlot18 >> 32));
                                localDataFifth = workItem;
                                queryResultExtra = Engine.executeHelperVariant750(target);
                                return queryResultExtra;
                            }
                            PopAnimRig.processPopAnimRigStepVariant34(target);
                            queryResultAux = ObjectIdManager.getInstance();
                            queryResultSlot18 = PopAnimRig.processPopAnimRigStepVariant24(queryResultAux, zombie);
                            Engine.executeHelperVariant751(target, queryResultSlot18);
                            Engine.executeHelperVariant751(target, (queryResultSlot18 >> 32));
                            localDataFifth = workItem;
                            queryResultExtra = Engine.executeHelperVariant750(target);
                            return queryResultExtra;
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    localDataFifth = 0;
                    queryResultExtra = Engine.executeHelperVariant750(target);
                    return queryResultExtra;
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                localDataFifth = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                if (((workItemNext) & 255) == 1) {
                    queryResultSeventh = ObjectIdManager.getInstance();
                    queryResultSlot19 = ObjectIdManager.getTable(queryResultSeventh, -1);
                    Engine.executeHelperVariant27(localDataFifth, ".", 1);
                    workItemFifth = queryResultSlot19;
                } else {
                    PopAnimRig.processPopAnimRigStepVariant33(target, localDataFifth);
                    queryResultEighth = ObjectIdManager.getInstance();
                    PopAnimRig.processPopAnimRigStepVariant22(localDataAlt, localDataFifth);
                    queryResultSlot20 = PopAnimRig.processPopAnimRigStepVariant30(queryResultEighth, localDataAlt);
                    PopAnimRig.processPopAnimRigStepVariant23(localDataAlt);
                    workItemFifth = queryResultSlot20;
                }
                queryResultNinth = PopAnimRig.processPopAnimRigStepVariant32(target);
                queryResultTenth = PopAnimRig.processPopAnimRigStepVariant32(target);
                PopAnimRig.processPopAnimRigStepVariant31(target, localDataAlt, 4);
                localDataAlt = queryResultNinth;
                localDataAux = localDataAlt;
                workItemNext = localDataAlt;
                workItemSixth = queryResultNinth;
                workItemSeventh = queryResultTenth;
                if (workItemFifth != 0) {
                    if ((((workItemSeventh) | (workItemSixth)) | (workItemNext)) != 0) {
                        Engine.executeHelperVariant747(workItemFifth, localDataAlt, localDataNext);
                        if (Memory.readInt64(zombie) != 0) {
                            RtWeakPtr.assignRaw(zombie, 0);
                        }
                        Memory.writeInt64(zombie, localDataNext);
                        localDataNext = 0;
                        queryResultSlot21 = RtWeakPtr.assignRaw(localDataNext, 0);
                        result = queryResultSlot21;
                        if ((localDataFifth & 1) != 0) {
                            queryResultSlot11 = Memory.release(localDataSeventh);
                            result = queryResultSlot11;
                        }
                        return result;
                    }
                }
                localDataNext = 0;
                if (Memory.readInt64(zombie) != 0) {
                    RtWeakPtr.assignRaw(zombie, 0);
                }
                Memory.writeInt64(zombie, 0);
                localDataNext = 0;
                queryResultSlot22 = RtWeakPtr.assignRaw(localDataNext, 0);
                result = queryResultSlot22;
                if ((localDataFifth & 1) != 0) {
                    queryResultSlot11 = Memory.release(localDataSeventh);
                    result = queryResultSlot11;
                }
                return result;
            }
        }
        skipSectionStep11 = Boolean(shouldJumpStep10);
        if (!skipSectionStep11) {
            localDataFifth = 0;
        }
        if (!skipSectionStep11) {
            localDataSixth = 0;
        }
        if (!skipSectionStep11) {
            localDataSeventh = 0;
        }
        if (!skipSectionStep11) {
            localDataAlt = 0;
        }
        if (!skipSectionStep11) {
            localDataAux = 0;
        }
        if (!skipSectionStep11) {
            localDataExtra = 0;
        }
        if (!skipSectionStep11) {
            PopAnimRig.processPopAnimRigStepVariant33(target, localDataFifth);
        }
        if (!skipSectionStep11) {
            PopAnimRig.processPopAnimRigStepVariant33(target, localDataAlt);
        }
        if (!skipSectionStep11) {
            workItemNext = localDataFifth;
        }
        if (!skipSectionStep11) {
            shouldJumpFirst = false;
        }
        if (!skipSectionStep11) {
            if ((((workItemNext & 1) == 0) ? (workItemNext >> 1) : localDataSixth) == 1) {
                queryResultSlot23 = NativeRuntime.wmemcmp(((((workItemNext) & 1) == 0) ? (localDataFifth | 4) : localDataSeventh), ".", 1);
                if (queryResultSlot23 == 0) {
                    shouldJumpFirst = true;
                }
            }
        }
        if (!skipSectionStep11) {
            skipSectionSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionStep11) {
            if (!skipSectionSecond) {
                PopAnimRig.processPopAnimRigStepVariant22(localDataNext, localDataFifth);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSecond) {
                PopAnimRig.processPopAnimRigStepVariant22(localDataEighth, localDataAlt);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSecond) {
                localData = 0;
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSecond) {
                RtWeakPtr.assignRaw(computedMetric, ((localDataEighth | (localDataNext << 31)) | 9223372036854775808));
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSecond) {
                if (Memory.readInt64(zombie) != 0) {
                    RtWeakPtr.assignRaw(zombie, 0);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSecond) {
                Memory.writeInt64(zombie, localData);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSecond) {
                localData = 0;
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSecond) {
                RtWeakPtr.assignRaw(computedMetric, 0);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSecond) {
                PopAnimRig.processPopAnimRigStepVariant23(localDataEighth);
            }
        }
        repeatStep12: while (true) {
            if (!skipSectionStep11) {
                if (!skipSectionSecond) {
                    queryResultSlot24 = PopAnimRig.processPopAnimRigStepVariant23(localDataNext);
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSecond) {
                    result = queryResultSlot24;
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSecond) {
                    if ((localDataAlt & 1) != 0) {
                        queryResultSlot12 = Memory.release(localDataExtra);
                        result = queryResultSlot12;
                        if ((localDataFifth & 1) != 0) {
                            queryResultSlot11 = Memory.release(localDataSeventh);
                            return queryResultSlot11;
                        }
                        return result;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSecond) {
                    if ((localDataFifth & 1) != 0) {
                        queryResultSlot11 = Memory.release(localDataSeventh);
                        result = queryResultSlot11;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSecond) {
                    return result;
                }
            }
            skipSectionStep11 = false;
            if (!skipSectionSecond) {
                localDataFifth = (workItemFifth >> 31) & 2147483647;
            }
            if (!skipSectionSecond) {
                result = Memory.readInt64(PopAnimRig.staticDescriptorPrimary);
            }
            if (!skipSectionSecond) {
                workItemSixth = (workItemFifth >> 31) & 2147483647;
            }
            if (!skipSectionSecond) {
                if (result == 0) {
                    allocatedBufferNext = Memory.allocate(160);
                    Memory.writeInt64((allocatedBufferNext + 8), 0);
                    Memory.writeInt64(allocatedBufferNext, 48, (allocatedBufferNext + 48));
                    Memory.writeInt64(allocatedBufferNext, 56, (allocatedBufferNext + 48));
                    Memory.writeInt64(allocatedBufferNext, (allocatedBufferNext + 8));
                    Memory.writeInt64(allocatedBufferNext, 104, (allocatedBufferNext + 104));
                    Memory.writeInt64(allocatedBufferNext, 112, (allocatedBufferNext + 104));
                    Memory.writeInt64(allocatedBufferNext, 16, 0);
                    Memory.writeInt64(allocatedBufferNext, 24, 0);
                    Memory.writeInt64(workItemExtra, 2256, allocatedBufferNext);
                    Memory.writeInt64(allocatedBufferNext, 32, 0);
                    Memory.writeInt64(allocatedBufferNext, 40, 0);
                    Memory.writeInt64(allocatedBufferNext, 80, 0);
                    Memory.writeInt64(allocatedBufferNext, 88, 0);
                    Memory.writeInt64(allocatedBufferNext, 72, 0);
                    Memory.writeInt64(allocatedBufferNext, 136, 0);
                    Memory.writeInt64(allocatedBufferNext, 144, 0);
                    Memory.writeInt64(allocatedBufferNext, 128, 0);
                    Memory.writeInt64(PopAnimRig.staticDescriptorSecondary, allocatedBufferNext);
                    result = allocatedBufferNext;
                }
            }
            if (!skipSectionSecond) {
                stepGuardFourth: {
                    if ((workItemSixth) != 0) {
                        targetXNext = Memory.readInt64((result.positionX) + (((workItemSixth) - 1) << 3));
                        Memory.writeInt32(targetXNext, 48, ((Memory.readInt32(targetXNext, 48)) + 1));
                        workItemNext = targetXNext;
                        workItemAlt = targetXNext + 24;
                        if (((workItemNext.positionX) & 1) != 0) {
                            workItemNext = workItemNext.gridCol;
                            break stepGuardFourth;
                        }
                        workItemNext = workItemAlt + 4;
                    } else {
                        if (result != 0) {
                        } else {
                            allocatedBufferAlt = Memory.allocate(160);
                            Memory.writeInt64((allocatedBufferAlt + 8), 0);
                            Memory.writeInt64(allocatedBufferAlt, 48, (allocatedBufferAlt + 48));
                            Memory.writeInt64(allocatedBufferAlt, 56, (allocatedBufferAlt + 48));
                            Memory.writeInt64(allocatedBufferAlt, 104, (allocatedBufferAlt + 104));
                            Memory.writeInt64(allocatedBufferAlt, 112, (allocatedBufferAlt + 104));
                            Memory.writeInt64(allocatedBufferAlt, (allocatedBufferAlt + 8));
                            Memory.writeInt64(PopAnimRig.staticDescriptorSecondary, allocatedBufferAlt);
                            Memory.writeInt64(allocatedBufferAlt, 16, 0);
                            Memory.writeInt64(allocatedBufferAlt, 24, 0);
                            Memory.writeInt64(workItemExtra, 2256, allocatedBufferAlt);
                            Memory.writeInt64(allocatedBufferAlt, 32, 0);
                            Memory.writeInt64(allocatedBufferAlt, 40, 0);
                            Memory.writeInt64(allocatedBufferAlt, 80, 0);
                            Memory.writeInt64(allocatedBufferAlt, 88, 0);
                            Memory.writeInt64(allocatedBufferAlt, 72, 0);
                            Memory.writeInt64(allocatedBufferAlt, 136, 0);
                            Memory.writeInt64(allocatedBufferAlt, 144, 0);
                            Memory.writeInt64(allocatedBufferAlt, 128, 0);
                            result = allocatedBufferAlt;
                        }
                        workItemNext = workItemNext + 88;
                    }
                }
            }
            if (!skipSectionSecond) {
                localDataSixth = workItemNext;
            }
            if (!skipSectionSecond) {
                localDataAlt = (workItemFifth) & 2147483647;
            }
            if (!skipSectionSecond) {
                workItemFifth = (workItemFifth) & 2147483647;
            }
            if (!skipSectionSecond) {
                if (result == 0) {
                    allocatedBufferAux = Memory.allocate(160);
                    Memory.writeInt64((allocatedBufferAux + 8), 0);
                    Memory.writeInt64(allocatedBufferAux, 48, (allocatedBufferAux + 48));
                    Memory.writeInt64(allocatedBufferAux, 56, (allocatedBufferAux + 48));
                    Memory.writeInt64(allocatedBufferAux, (allocatedBufferAux + 8));
                    Memory.writeInt64(allocatedBufferAux, 32, 0);
                    Memory.writeInt64(allocatedBufferAux, 40, 0);
                    Memory.writeInt64(allocatedBufferAux, 104, (allocatedBufferAux + 104));
                    Memory.writeInt64(allocatedBufferAux, 112, (allocatedBufferAux + 104));
                    Memory.writeInt64(allocatedBufferAux, 16, 0);
                    Memory.writeInt64(allocatedBufferAux, 24, 0);
                    Memory.writeInt64(workItemExtra, 2256, allocatedBufferAux);
                    Memory.writeInt64(allocatedBufferAux, 80, 0);
                    Memory.writeInt64(allocatedBufferAux, 88, 0);
                    Memory.writeInt64(allocatedBufferAux, 72, 0);
                    Memory.writeInt64(allocatedBufferAux, 136, 0);
                    Memory.writeInt64(allocatedBufferAux, 144, 0);
                    Memory.writeInt64(allocatedBufferAux, 128, 0);
                    Memory.writeInt64(PopAnimRig.staticDescriptorSecondary, allocatedBufferAux);
                    result = allocatedBufferAux;
                }
            }
            shouldJumpSeventh = false;
            if (!skipSectionSecond) {
                shouldJumpSixth = false;
                if ((workItemFifth) != 0) {
                    targetXAlt = Memory.readInt64((result.positionX) + (((workItemFifth) - 1) << 3));
                    Memory.writeInt32(targetXAlt, 48, ((Memory.readInt32(targetXAlt, 48)) + 1));
                    workItemNext = targetXAlt;
                    workItemAlt = targetXAlt + 24;
                    shouldJumpFifth = false;
                    if (((workItemNext.positionX) & 1) != 0) {
                        workItemNext = workItemNext.gridCol;
                        shouldJumpFifth = true;
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        workItemNext = workItemAlt + 4;
                    }
                } else {
                    if (result != 0) {
                    } else {
                        allocatedBufferExtra = Memory.allocate(160);
                        Memory.writeInt64((allocatedBufferExtra + 8), 0);
                        Memory.writeInt64(allocatedBufferExtra, 48, (allocatedBufferExtra + 48));
                        Memory.writeInt64(allocatedBufferExtra, 56, (allocatedBufferExtra + 48));
                        Memory.writeInt64(allocatedBufferExtra, 104, (allocatedBufferExtra + 104));
                        Memory.writeInt64(allocatedBufferExtra, 112, (allocatedBufferExtra + 104));
                        Memory.writeInt64(allocatedBufferExtra, (allocatedBufferExtra + 8));
                        Memory.writeInt64(allocatedBufferExtra, 32, 0);
                        Memory.writeInt64(allocatedBufferExtra, 40, 0);
                        Memory.writeInt64(PopAnimRig.staticDescriptorSecondary, allocatedBufferExtra);
                        Memory.writeInt64(allocatedBufferExtra, 16, 0);
                        Memory.writeInt64(allocatedBufferExtra, 24, 0);
                        Memory.writeInt64(workItemExtra, 2256, allocatedBufferExtra);
                        Memory.writeInt64(allocatedBufferExtra, 80, 0);
                        Memory.writeInt64(allocatedBufferExtra, 88, 0);
                        Memory.writeInt64(allocatedBufferExtra, 72, 0);
                        Memory.writeInt64(allocatedBufferExtra, 136, 0);
                        Memory.writeInt64(allocatedBufferExtra, 144, 0);
                        Memory.writeInt64(allocatedBufferExtra, 128, 0);
                    }
                    workItemNext = workItemNext + 88;
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            if (!skipSectionSecond) {
                localDataAux = workItemNext;
            }
            if (!skipSectionSecond) {
                localDataNext = 3;
            }
            if (!skipSectionSecond) {
                Engine.executeHelperVariant750(target, localDataNext, 1);
            }
            if (!skipSectionSecond) {
                result = Memory.readInt64(workItemExtra, 2256);
            }
            if (!skipSectionSecond) {
                if (result == 0) {
                    allocatedBufferFifth = Memory.allocate(160);
                    Memory.writeInt64((allocatedBufferFifth + 8), 0);
                    Memory.writeInt64(allocatedBufferFifth, 48, (allocatedBufferFifth + 48));
                    Memory.writeInt64(allocatedBufferFifth, 56, (allocatedBufferFifth + 48));
                    Memory.writeInt64(allocatedBufferFifth, (allocatedBufferFifth + 8));
                    Memory.writeInt64(allocatedBufferFifth, 32, 0);
                    Memory.writeInt64(allocatedBufferFifth, 40, 0);
                    Memory.writeInt64(allocatedBufferFifth, 104, (allocatedBufferFifth + 104));
                    Memory.writeInt64(allocatedBufferFifth, 112, (allocatedBufferFifth + 104));
                    Memory.writeInt64(allocatedBufferFifth, 16, 0);
                    Memory.writeInt64(allocatedBufferFifth, 24, 0);
                    Memory.writeInt64(workItemExtra, 2256, allocatedBufferFifth);
                    Memory.writeInt64(allocatedBufferFifth, 80, 0);
                    Memory.writeInt64(allocatedBufferFifth, 88, 0);
                    Memory.writeInt64(allocatedBufferFifth, 72, 0);
                    Memory.writeInt64(allocatedBufferFifth, 136, 0);
                    Memory.writeInt64(allocatedBufferFifth, 144, 0);
                    Memory.writeInt64(allocatedBufferFifth, 128, 0);
                    Memory.writeInt64(PopAnimRig.staticDescriptorSecondary, allocatedBufferFifth);
                    result = allocatedBufferFifth;
                }
            }
            if (!skipSectionSecond) {
                workItemNext = localDataFifth;
            }
            shouldJumpFourth = false;
            if (!skipSectionSecond) {
                shouldJumpThird = false;
                if (workItemNext != 0) {
                    targetXAux = Memory.readInt64((result.positionX) + (((workItemNext) - 1) << 3));
                    workItemNext = targetXAux;
                    workItemAlt = targetXAux + 24;
                    if (((workItemNext.positionX) & 1) != 0) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (!skipSectionSecond) {
                PopAnimRig.processPopAnimRigStepVariant34(target);
            }
            if (!skipSectionSecond) {
                result = Memory.readInt64(workItemExtra, 2256);
            }
            if (!skipSectionSecond) {
                if (result == 0) {
                    allocatedBufferSixth = Memory.allocate(160);
                    Memory.writeInt64(allocatedBufferSixth, 16, 0);
                    Memory.writeInt64(allocatedBufferSixth, 24, 0);
                    Memory.writeInt64((allocatedBufferSixth + 8), 0);
                    Memory.writeInt64(allocatedBufferSixth, 48, (allocatedBufferSixth + 48));
                    Memory.writeInt64(allocatedBufferSixth, 56, (allocatedBufferSixth + 48));
                    Memory.writeInt64(allocatedBufferSixth, 104, (allocatedBufferSixth + 104));
                    Memory.writeInt64(allocatedBufferSixth, 112, (allocatedBufferSixth + 104));
                    Memory.writeInt64(workItemExtra, 2256, allocatedBufferSixth);
                    Memory.writeInt64(allocatedBufferSixth, 32, 0);
                    Memory.writeInt64(allocatedBufferSixth, 40, 0);
                    Memory.writeInt64(allocatedBufferSixth, 80, 0);
                    Memory.writeInt64(allocatedBufferSixth, 88, 0);
                    Memory.writeInt64(allocatedBufferSixth, 72, 0);
                    Memory.writeInt64(allocatedBufferSixth, 136, 0);
                    Memory.writeInt64(allocatedBufferSixth, 144, 0);
                    Memory.writeInt64(allocatedBufferSixth, 128, 0);
                    Memory.writeInt64(allocatedBufferSixth, (allocatedBufferSixth + 8));
                    Memory.writeInt64(PopAnimRig.staticDescriptorSecondary, allocatedBufferSixth);
                    result = allocatedBufferSixth;
                }
            }
            if (!skipSectionSecond) {
                workItemNext = localDataAlt;
            }
            if (!skipSectionSecond) {
                if (workItemNext != 0) {
                    targetXExtra = Memory.readInt64((result.positionX) + (((workItemNext) - 1) << 3));
                    workItemNext = targetXExtra;
                    workItemAlt = targetXExtra + 24;
                    if (((workItemNext.positionX) & 1) != 0) {
                        PopAnimRig.processPopAnimRigStepVariant34(target);
                        PopAnimRig.processPopAnimRigStepVariant23(localDataAlt);
                        queryResultSlot13 = PopAnimRig.processPopAnimRigStepVariant23(localDataFifth);
                        return queryResultSlot13;
                    }
                    PopAnimRig.processPopAnimRigStepVariant34(target);
                    PopAnimRig.processPopAnimRigStepVariant23(localDataAlt);
                    queryResultSlot13 = PopAnimRig.processPopAnimRigStepVariant23(localDataFifth);
                    return queryResultSlot13;
                }
            }
            if (!skipSectionSecond) {
                PopAnimRig.processPopAnimRigStepVariant34(target);
            }
            if (!skipSectionSecond) {
                PopAnimRig.processPopAnimRigStepVariant23(localDataAlt);
            }
            if (!skipSectionSecond) {
                queryResultSlot13 = PopAnimRig.processPopAnimRigStepVariant23(localDataFifth);
            }
            if (!skipSectionSecond) {
                result = queryResultSlot13;
            }
            if (!skipSectionSecond) {
                return result;
            }
            skipSectionSecond = false;
            queryResultSlot25 = ObjectIdManager.getInstance();
            queryResultSlot26 = ObjectIdManager.getTable(queryResultSlot25, -1);
            PopAnimRig.processPopAnimRigStepVariant22(localDataNext, localDataAlt);
            queryResultSlot27 = PopAnimRig.processPopAnimRigStepVariant29(queryResultSlot26);
            localDataEighth = 0;
            RtWeakPtr.assignRaw(localDataEighth, ((localDataNext | (Memory.readInt32(queryResultSlot27) << 31)) | 9223372036854775808));
            if (Memory.readInt64(zombie) != 0) {
                RtWeakPtr.assignRaw(zombie, 0);
            }
            Memory.writeInt64(zombie, localDataEighth);
            localDataEighth = 0;
            RtWeakPtr.assignRaw(localDataEighth, 0);
            continue repeatStep12;
            break;
        }
    }

    static processPopAnimRigStepVariant22(zombie, target) {
        let queryResult = 0, allocatedBufferAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, enterBranchStep41 = false;
        let allocatedBuffer = 0, targetX = 0, targetXNext = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = Memory.readInt64(PopAnimRig.staticDescriptorPrimary);
        workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? (target + 4) : Memory.readInt64(target, 16);
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep25 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            shouldJumpStep24 = false;
            enterBranchStep41 = false;
            while (true) {
                if (enterBranchStep41 || (result != 0)) {
                    if (!enterBranchStep41) {
                        if (workItemAlt == 0) break stepGuard;
                    }
                    enterBranchStep41 = false;
                    if ((Memory.readInt32(workItemAlt)) == 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpFourth = false;
                    shouldJumpStep23 = false;
                    if (!shouldJumpFirst) {
                        queryResult = Engine.executeHelperVariant729(result, workItemAlt);
                        Memory.writeInt32(zombie, ((Memory.readInt32(queryResult, 16)) + 1));
                        result = Memory.readInt64(PopAnimRig.staticDescriptorPrimary);
                        workItemAlt = (Memory.readInt32(queryResult, 16)) + 1;
                        if (result != 0) {
                            shouldJumpStep23 = true;
                        }
                        if (!shouldJumpStep23) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpStep23) {
                        shouldJumpStep24 = true;
                    }
                    if (!shouldJumpStep24) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                }
                if (shouldJumpStep24) {
                    shouldJumpStep25 = true;
                }
                shouldJumpStep40 = false;
                if (!shouldJumpStep25) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep39 = false;
                    if (!shouldJumpSixth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpStep38 = false;
                        if (!shouldJumpSecond) {
                            allocatedBuffer = Memory.allocate(160);
                            Memory.writeInt64((allocatedBuffer + 8), 0);
                            Memory.writeInt64(allocatedBuffer, 48, (allocatedBuffer + 48));
                            Memory.writeInt64(allocatedBuffer, 56, (allocatedBuffer + 48));
                            Memory.writeInt64(allocatedBuffer, (allocatedBuffer + 8));
                            Memory.writeInt64(allocatedBuffer, 104, (allocatedBuffer + 104));
                            Memory.writeInt64(allocatedBuffer, 112, (allocatedBuffer + 104));
                            Memory.writeInt64(allocatedBuffer, 16, 0);
                            Memory.writeInt64(allocatedBuffer, 24, 0);
                            Memory.writeInt64(PopAnimRig.staticDescriptorPrimary, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, 32, 0);
                            Memory.writeInt64(allocatedBuffer, 40, 0);
                            Memory.writeInt64(allocatedBuffer, 80, 0);
                            Memory.writeInt64(allocatedBuffer, 88, 0);
                            Memory.writeInt64(allocatedBuffer, 72, 0);
                            Memory.writeInt64(allocatedBuffer, 136, 0);
                            Memory.writeInt64(allocatedBuffer, 144, 0);
                            Memory.writeInt64(allocatedBuffer, 128, 0);
                            Memory.writeInt64(PopAnimRig.staticDescriptorSecondary, allocatedBuffer);
                            result = allocatedBuffer;
                            if (workItemAlt != 0) {
                                shouldJumpStep38 = true;
                            }
                        }
                        if (shouldJumpStep38) {
                            shouldJumpStep39 = true;
                        }
                    }
                    if (shouldJumpStep39) {
                        shouldJumpStep40 = true;
                    }
                }
                if (shouldJumpStep40) {
                    enterBranchStep41 = true;
                    continue;
                }
                break;
            }
        }
        enterBranchStep27 = Boolean(shouldJumpStep25);
        if (!enterBranchStep27) {
            skipSectionSeventh = Boolean(shouldJumpSixth);
            if (!skipSectionSeventh) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    Memory.writeInt32(zombie, (workItemAlt));
                }
            }
            enterBranchStep12 = false;
        }
        shouldJumpStep37 = false;
        while (enterBranchStep27 || true) {
            enterBranchStep28 = Boolean(enterBranchStep27);
            if (!enterBranchStep28) {
                enterBranchStep18 = false;
            }
            shouldJumpStep36 = false;
            while (enterBranchStep28 || true) {
                enterBranchStep29 = Boolean(enterBranchStep28);
                enterBranchStep30 = false;
                shouldJumpStep35 = false;
                while (true) {
                    shouldJumpStep34 = false;
                    if (enterBranchStep30 || (enterBranchStep29 || (enterBranchStep18 || (enterBranchStep12 || (!skipSectionSeventh))))) {
                        enterBranchStep31 = Boolean(enterBranchStep30);
                        shouldJumpStep33 = false;
                        if (!enterBranchStep31) {
                            if (enterBranchStep29) {
                                shouldJumpStep33 = true;
                            }
                            if (!shouldJumpStep33) {
                                enterBranchStep19 = Boolean(enterBranchStep18);
                                if (!enterBranchStep19) {
                                    enterBranchStep13 = Boolean(enterBranchStep12);
                                }
                            }
                        }
                        if (shouldJumpStep33) {
                            shouldJumpStep34 = true;
                        }
                        if (!shouldJumpStep34) {
                            if (enterBranchStep31 || (enterBranchStep19 || (enterBranchStep13 || (!skipSectionThird)))) {
                                enterBranchStep32 = Boolean(enterBranchStep31);
                                if (!enterBranchStep32) {
                                    enterBranchStep20 = Boolean(enterBranchStep19);
                                    if (!enterBranchStep20) {
                                        enterBranchStep14 = Boolean(enterBranchStep13);
                                    }
                                }
                                if (enterBranchStep32 || (enterBranchStep20 || (enterBranchStep14 || (result != 0)))) {
                                    if (!enterBranchStep32) {
                                        enterBranchStep21 = Boolean(enterBranchStep20);
                                        if (!enterBranchStep21) {
                                            skipSectionStep15 = Boolean(enterBranchStep14);
                                        }
                                    }
                                    enterBranchStep30 = false;
                                    if (enterBranchStep21 || (!skipSectionStep15)) {
                                        enterBranchStep22 = Boolean(enterBranchStep21);
                                        if (enterBranchStep22 || ((workItemAlt) != 0)) {
                                            enterBranchStep18 = false;
                                            targetX = Memory.readInt64((result.positionX) + (((workItemAlt) - 1) << 3));
                                            Memory.writeInt32(targetX, 48, ((Memory.readInt32(targetX, 48)) + 1));
                                        }
                                    }
                                    skipSectionStep15 = false;
                                    enterBranchStep12 = false;
                                    enterBranchStep9 = false;
                                    while (true) {
                                        if (enterBranchStep9 || (result != 0)) {
                                            if (!enterBranchStep9) {
                                                if ((workItemAlt) == 0) {
                                                    workItem = PopAnimRig.staticDescriptorTertiary;
                                                    Memory.writeInt64(zombie, 8, workItem);
                                                    return result;
                                                }
                                            }
                                            enterBranchStep9 = false;
                                            targetXNext = Memory.readInt64((result.positionX) + (((workItemAlt) - 1) << 3));
                                            workItem = targetXNext;
                                            workItemNext = targetXNext + 24;
                                            if (((workItem.positionX) & 1) != 0) {
                                                workItem = workItem.gridCol;
                                                Memory.writeInt64(zombie, 8, workItem);
                                                return result;
                                            }
                                            workItem = workItemNext + 4;
                                            Memory.writeInt64(zombie, 8, workItem);
                                            return result;
                                        }
                                        allocatedBufferNext = Memory.allocate(160);
                                        Memory.writeInt64(allocatedBufferNext, 16, 0);
                                        Memory.writeInt64(allocatedBufferNext, 24, 0);
                                        Memory.writeInt64((allocatedBufferNext + 8), 0);
                                        Memory.writeInt64(allocatedBufferNext, 48, (allocatedBufferNext + 48));
                                        Memory.writeInt64(allocatedBufferNext, 56, (allocatedBufferNext + 48));
                                        Memory.writeInt64(allocatedBufferNext, 104, (allocatedBufferNext + 104));
                                        Memory.writeInt64(allocatedBufferNext, 112, (allocatedBufferNext + 104));
                                        Memory.writeInt64(PopAnimRig.staticDescriptorPrimary, allocatedBufferNext);
                                        Memory.writeInt64(allocatedBufferNext, 32, 0);
                                        Memory.writeInt64(allocatedBufferNext, 40, 0);
                                        Memory.writeInt64(allocatedBufferNext, 80, 0);
                                        Memory.writeInt64(allocatedBufferNext, 88, 0);
                                        Memory.writeInt64(allocatedBufferNext, 72, 0);
                                        Memory.writeInt64(allocatedBufferNext, 136, 0);
                                        Memory.writeInt64(allocatedBufferNext, 144, 0);
                                        Memory.writeInt64(allocatedBufferNext, 128, 0);
                                        Memory.writeInt64(allocatedBufferNext, (allocatedBufferNext + 8));
                                        Memory.writeInt64(PopAnimRig.staticDescriptorSecondary, allocatedBufferNext);
                                        result = allocatedBufferNext;
                                        if ((workItemAlt) != 0) {
                                            enterBranchStep9 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    workItem = PopAnimRig.staticDescriptorTertiary;
                                    Memory.writeInt64(zombie, 8, workItem);
                                    return result;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep34) {
                        shouldJumpStep35 = true;
                        break;
                    }
                    skipSectionSeventh = false;
                    shouldJumpStep11 = false;
                    shouldJumpStep17 = false;
                    shouldJumpStep26 = false;
                    repeatStep8: while (true) {
                        if (!skipSectionThird) {
                            allocatedBufferAlt = Memory.allocate(160);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64((allocatedBufferAlt + 8), 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 48, (allocatedBufferAlt + 48));
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 56, (allocatedBufferAlt + 48));
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, (allocatedBufferAlt + 8));
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 104, (allocatedBufferAlt + 104));
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 112, (allocatedBufferAlt + 104));
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 16, 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 24, 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(PopAnimRig.staticDescriptorPrimary, allocatedBufferAlt);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 32, 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 40, 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 80, 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 88, 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 72, 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 136, 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 144, 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(allocatedBufferAlt, 128, 0);
                        }
                        if (!skipSectionThird) {
                            Memory.writeInt64(PopAnimRig.staticDescriptorSecondary, allocatedBufferAlt);
                        }
                        if (!skipSectionThird) {
                            result = allocatedBufferAlt;
                        }
                        shouldJumpStep16 = false;
                        if (!skipSectionThird) {
                            if ((workItemAlt) != 0) {
                                shouldJumpStep16 = true;
                            }
                        }
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                            break;
                        }
                        shouldJumpStep10 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep10 = true;
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                            break;
                        }
                        skipSectionThird = false;
                        Memory.writeInt32(zombie, 0);
                        workItemAlt = 0;
                        if (result != 0) {
                            shouldJumpStep26 = true;
                            break;
                        }
                        continue repeatStep8;
                        break;
                    }
                    if (shouldJumpStep26) {
                        enterBranchStep30 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep35) {
                    shouldJumpStep36 = true;
                    break;
                }
                if (shouldJumpStep17) {
                    enterBranchStep18 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep36) {
                shouldJumpStep37 = true;
                break;
            }
            if (shouldJumpStep11) {
                enterBranchStep12 = true;
                continue;
            }
            break;
        }
    }

    static processPopAnimRigStepVariant23(zombie) {
        let allocatedBuffer = 0, queryResult = 0, computedMetric = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let targetX = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItemNext = Memory.readInt64(PopAnimRig.staticDescriptorPrimary);
        shouldJumpFirst = false;
        if (workItemNext != 0) {
            workItem = Memory.readInt32(zombie);
            if (workItem != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                Memory.writeInt64(zombie, 8, PopAnimRig.staticDescriptorSecondary);
                return result;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (!enterBranchSecond) {
            allocatedBuffer = Memory.allocate(160);
            Memory.writeInt64(allocatedBuffer, 16, 0);
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64((allocatedBuffer + 8), 0);
            Memory.writeInt64(allocatedBuffer, 48, (allocatedBuffer + 48));
            Memory.writeInt64(allocatedBuffer, 56, (allocatedBuffer + 48));
            Memory.writeInt64(allocatedBuffer, 104, (allocatedBuffer + 104));
            Memory.writeInt64(allocatedBuffer, 112, (allocatedBuffer + 104));
            Memory.writeInt64(workItemAlt, 2256, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, 32, 0);
            Memory.writeInt64(allocatedBuffer, 40, 0);
            Memory.writeInt64(allocatedBuffer, 80, 0);
            Memory.writeInt64(allocatedBuffer, 88, 0);
            Memory.writeInt64(allocatedBuffer, 72, 0);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, 144, 0);
            Memory.writeInt64(allocatedBuffer, 128, 0);
            Memory.writeInt64(allocatedBuffer, (allocatedBuffer + 8));
            Memory.writeInt64(PopAnimRig.staticDescriptorTertiary, allocatedBuffer);
            result = allocatedBuffer;
            workItem = Memory.readInt32(zombie);
            workItemNext = allocatedBuffer;
        }
        if (enterBranchSecond || (workItem != 0)) {
            targetX = Memory.readInt64((workItemNext.positionX) + (((workItem) - 1) << 3));
            Memory.writeInt32(targetX, 48, ((Memory.readInt32(targetX, 48)) - 1));
            workItemAlt = targetX;
            if (((workItemAlt.prevPositionX) - 1) == 0) {
                workItemAux = workItemAlt + 24;
                if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                    workItem = workItemAux + 4;
                } else {
                    workItem = workItemAlt.gridCol;
                }
                queryResult = Engine.executeHelperVariant736(workItemNext, computedMetric);
                result = queryResult;
                if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                    workItem = workItemAux + 4;
                } else {
                    workItem = workItemAlt.gridCol;
                }
                Memory.writeInt32(workItem, 0);
                if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                    Memory.writeUint8(workItemAux, 0);
                } else {
                    Memory.writeInt64(workItemAlt, 32, 0);
                }
                Memory.writeInt64(Memory.readInt64(workItemAlt, 8), Memory.readInt64(workItemAlt));
                Memory.writeInt64((Memory.readInt64(workItemAlt)) + 8, Memory.readInt64(workItemAlt, 8));
                Memory.writeInt64(workItemAlt, (workItemNext + 48));
                Memory.writeInt64(workItemAlt, 8, workItemAlt);
                Memory.writeInt64(workItemAlt, 8, workItemNext.velocityX);
                Memory.writeInt64(workItemNext, 56, workItemAlt);
                Memory.writeInt64(Memory.readInt64(workItemAlt, 8), workItemAlt);
            }
        }
        Memory.writeInt64(zombie, 8, PopAnimRig.staticDescriptorSecondary);
        return result;
    }

    static processPopAnimRigStepVariant24(zombie) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        ObjectIdManager.lookupHandle(zombie, computedMetric);
        workItemNext = localData;
        workItemAlt = zombie;
        if (workItemNext != 0) {
            queryResult = ObjectIdManager.getTable(zombie, ((workItemNext >> 49) & 16383));
            result = queryResult;
            if (result != 0) {
                queryResultNext = Engine.executeHelperVariant746(result, computedMetric);
                workItemAlt = queryResultNext;
                workItemAux = workItem & 4294967295;
                RtWeakPtr.assignRaw(computedMetric, 0);
                return workItemAlt;
            }
        }
        workItemAlt = 0;
        workItemAux = 0;
        RtWeakPtr.assignRaw(computedMetric, 0);
        return workItemAlt;
    }

    static processPopAnimRigStepVariant25(zombie, outResult) {
        let queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0;
        let queryResultSlot22 = 0, queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, skipSectionStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, skipSectionStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, skipSectionStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, skipSectionStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, enterBranchStep72 = false, enterBranchStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, skipSectionStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, enterBranchStep104 = false, skipSectionStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, enterBranchStep108 = false, skipSectionStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, enterBranchStep112 = false, skipSectionStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, enterBranchStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, enterBranchStep135 = false, enterBranchStep136 = false, shouldJumpStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, enterBranchStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, shouldJumpStep155 = false, shouldJumpStep156 = false, shouldJumpStep157 = false, shouldJumpStep158 = false, shouldJumpStep159 = false, shouldJumpStep160 = false, shouldJumpStep161 = false, enterBranchStep162 = false, enterBranchStep163 = false, enterBranchStep164 = false, enterBranchStep165 = false, enterBranchStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, shouldJumpStep174 = false, shouldJumpStep175 = false, shouldJumpStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, enterBranchStep179 = false, skipSectionStep180 = false, shouldJumpStep181 = false, shouldJumpStep182 = false, shouldJumpStep183 = false, shouldJumpStep184 = false, enterBranchStep185 = false, skipSectionStep186 = false, shouldJumpStep187 = false, shouldJumpStep188 = false, shouldJumpStep189 = false, shouldJumpStep190 = false, enterBranchStep191 = false, shouldJumpStep192 = false, shouldJumpStep193 = false, skipSectionStep194 = false, shouldJumpStep195 = false, shouldJumpStep196 = false, skipSectionStep197 = false, shouldJumpStep198 = false, shouldJumpStep199 = false, shouldJumpStep200 = false, shouldJumpStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false;
        let workItem = 0, allocatedBuffer = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, workItemAux = 0, allocatedBufferAux = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, queryResultEighth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0;
        let workItemSlot15 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        result = zombie;
        workItemFifth = Memory.readUint8(zombie);
        workItemSeventh = zombie;
        workItemSlot12 = localDataSlot15;
        stepGuard: {
            if (workItemSlot15 > 5) {
                Memory.writeInt64(workItemSlot12, 0);
                Memory.writeInt64(workItemSlot12, 8, 0);
                Memory.writeInt64(workItemSlot12, 16, 0);
                localDataSlot15 = 10;
                workItem = Memory.readUint8(((((workItemFifth) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1)) + 4);
                Memory.writeInt32(workItemSlot12, 1, (Memory.readInt32((((workItemFifth) & 1) != 0) ? Memory.readInt64(zombie, 16) : (zombie + 1))));
                queryResultSlot12 = Memory.compare((workItemSlot12 | 1), "RTID(", 5);
                result = queryResultSlot12;
                if (result == 0) break stepGuard;
            }
            Memory.writeInt64(outResult, 0);
            return result;
        }
        Memory.writeInt64(workItemSlot12, 0);
        Memory.writeInt64(workItemSlot12, 8, 0);
        Memory.writeInt64(workItemSlot12, 16, 0);
        let workItemSlot16 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        workItemExtra = workItemSlot16;
        workItemFifth = Memory.readUint8(zombie);
        shouldJumpThird = false;
        shouldJumpStep10 = false;
        shouldJumpStep14 = false;
        shouldJumpStep18 = false;
        shouldJumpStep22 = false;
        shouldJumpStep28 = false;
        shouldJumpStep40 = false;
        shouldJumpStep101 = false;
        shouldJumpStep174 = false;
        shouldJumpStep203 = false;
        stepGuardThird: {
            shouldJumpSecond = false;
            shouldJumpStep9 = false;
            shouldJumpStep13 = false;
            shouldJumpStep17 = false;
            shouldJumpStep21 = false;
            shouldJumpStep27 = false;
            shouldJumpStep39 = false;
            shouldJumpStep100 = false;
            shouldJumpStep173 = false;
            shouldJumpStep202 = false;
            stepGuardSecond: {
                shouldJumpStep193 = false;
                shouldJumpStep196 = false;
                shouldJumpStep199 = false;
                shouldJumpStep201 = false;
                if (workItemExtra > 4) {
                    workItemSeventh = workItemExtra - 5;
                    workItemTenth = (((workItemFifth) & 1) == 0) ? (zombie + 1) : Memory.readInt64(zombie, 16);
                    if (workItemSeventh >= -16) break stepGuardSecond;
                    shouldJumpStep200 = false;
                    if (workItemSeventh < 23) {
                        localDataSlot15 = workItemSeventh << 1;
                        workItemEighth = localDataSlot15 | 1;
                        workItemSlot11 = localDataSlot15 | 1;
                        if (workItemSeventh != 0) {
                            shouldJumpStep200 = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemExtra + 11) & 18446744073709551600);
                        Memory.writeInt64(workItemSlot12, 8, workItemSeventh);
                        Memory.writeInt64(workItemSlot12, 16, allocatedBuffer);
                        Memory.writeInt64(workItemSlot12, (((workItemExtra + 11) & 18446744073709551600) | 1));
                        workItemEighth = allocatedBuffer;
                        workItemSlot11 = localDataSlot15 | 1;
                        queryResultSlot13 = Memory.copy(workItemEighth, (workItemTenth + 5), workItemSeventh);
                        result = queryResultSlot13;
                    }
                    if (shouldJumpStep200) {
                        shouldJumpStep201 = true;
                    }
                    if (!shouldJumpStep201) {
                        Memory.writeUint8(workItemEighth + workItemSeventh, 0);
                        workItemNext = (((localDataSlot15 & 1) == 0) ? (localDataSlot15 >> 1) : Memory.readInt64(workItemSlot12, 8)) - 1;
                        workItemAlt = Memory.readUint8((((localDataSlot15 & 1) == 0) ? workItemSlot11 : Memory.readInt64(workItemSlot12, 16)) + workItemNext);
                        workItemExtra = localDataSlot15;
                        workItemFifth = ((localDataSlot15 & 1) == 0) ? (localDataSlot15 >> 1) : Memory.readInt64(workItemSlot12, 8);
                        workItemSixth = workItemNext;
                        workItemSeventh = ((localDataSlot15 & 1) == 0) ? workItemSlot11 : Memory.readInt64(workItemSlot12, 16);
                        shouldJumpStep192 = false;
                        shouldJumpStep195 = false;
                        shouldJumpStep198 = false;
                        if (workItemAlt == 41) {
                            localDataSlot12 = 0;
                            localDataSlot13 = 0;
                            localDataSlot14 = 0;
                            workItemEighth = (workItemFifth < workItemSixth) ? workItemFifth : workItemSixth;
                            if (workItemEighth >= -16) break stepGuardThird;
                            if (workItemEighth >= 23) {
                                shouldJumpStep198 = true;
                            }
                            if (!shouldJumpStep198) {
                                localDataSlot12 = workItemEighth << 1;
                                workItemNinth = localDataSlot12 | 1;
                                if (workItemEighth != 0) {
                                    shouldJumpStep195 = true;
                                }
                                if (!shouldJumpStep195) {
                                    shouldJumpStep192 = true;
                                }
                            }
                        }
                        if (shouldJumpStep198) {
                            shouldJumpStep199 = true;
                        }
                        if (!shouldJumpStep199) {
                            if (shouldJumpStep195) {
                                shouldJumpStep196 = true;
                            }
                            if (!shouldJumpStep196) {
                                if (shouldJumpStep192) {
                                    shouldJumpStep193 = true;
                                }
                                if (!shouldJumpStep193) {
                                    Memory.writeInt64(outResult, 0);
                                    if (((workItemExtra) & 1) == 0) {
                                        return result;
                                    }
                                    queryResult = Memory.release(Memory.readInt64(workItemSlot12, 16));
                                    return queryResult;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep201) {
                    shouldJumpStep202 = true;
                }
                if (!shouldJumpStep202) {
                    if (!shouldJumpStep199) {
                        skipSectionStep197 = Boolean(shouldJumpStep196);
                        if (!skipSectionStep197) {
                            skipSectionStep194 = Boolean(shouldJumpStep193);
                        }
                        if (!skipSectionStep197) {
                            if (!skipSectionStep194) {
                                RuntimeError.throwLengthError(localDataSlot15);
                            }
                        }
                    }
                    if (!skipSectionStep197) {
                        if (!skipSectionStep194) {
                            allocatedBufferNext = Memory.allocate((workItemEighth + 16) & 18446744073709551600);
                        }
                    }
                    if (!skipSectionStep197) {
                        if (!skipSectionStep194) {
                            localDataSlot12 = ((workItemEighth + 16) & 18446744073709551600) | 1;
                        }
                    }
                    if (!skipSectionStep197) {
                        if (!skipSectionStep194) {
                            workItemNinth = allocatedBufferNext;
                        }
                    }
                    skipSectionStep197 = false;
                    if (!skipSectionStep194) {
                        Memory.copy(workItemNinth, workItemSeventh, workItemEighth);
                    }
                    skipSectionStep194 = false;
                    Memory.writeUint8(workItemNinth + workItemEighth, 0);
                    if ((localDataSlot15 & 1) == 0) {
                        localDataSlot15 = 0;
                    } else {
                        Memory.writeUint8(Memory.readInt64(workItemSlot12, 16), 0);
                        Memory.writeInt64(workItemSlot12, 8, 0);
                    }
                    queryResultSlot14 = Engine.executeHelperVariant46(localDataSlot15, 0);
                    Memory.writeBlock128(workItemSlot12, Memory.readBlock128(localDataSlot12));
                    Memory.writeInt64(workItemSlot12, 16, localDataSlot14);
                    result = queryResultSlot14;
                    workItemSeventh = ((localDataSlot15 & 1) == 0) ? workItemSlot11 : Memory.readInt64(workItemSlot12, 16);
                    workItemEighth = ((localDataSlot15 & 1) == 0) ? (localDataSlot15 >> 1) : Memory.readInt64(workItemSlot12, 8);
                    workItemNinth = localDataSlot15 & 1;
                    shouldJumpStep26 = false;
                    shouldJumpStep178 = false;
                    shouldJumpStep184 = false;
                    shouldJumpStep190 = false;
                    if (workItemEighth != 0) {
                        if (workItemEighth == 1) {
                            if ((Memory.readUint8(workItemSeventh)) == 48) {
                                Memory.writeInt64(outResult, 0);
                                if ((workItemNinth) == 0) return result;
                                queryResult = Memory.release(Memory.readInt64(workItemSlot12, 16));
                                return queryResult;
                            }
                        }
                        queryResultSlot15 = Memory.findByte(workItemSeventh, 64, workItemEighth);
                        result = queryResultSlot15;
                        shouldJumpStep25 = false;
                        shouldJumpStep177 = false;
                        shouldJumpStep183 = false;
                        shouldJumpStep189 = false;
                        if (result != 0) {
                            workItemSlot13 = result - workItemSeventh;
                            shouldJumpStep24 = false;
                            shouldJumpStep176 = false;
                            shouldJumpStep182 = false;
                            shouldJumpStep188 = false;
                            if (workItemSlot13 != -1) {
                                localDataSlot12 = 0;
                                localDataSlot13 = 0;
                                localDataSlot14 = 0;
                                workItemEighth = (workItemEighth < workItemSlot13) ? workItemEighth : workItemSlot13;
                                if (workItemEighth >= -16) {
                                    shouldJumpStep24 = true;
                                }
                                shouldJumpStep175 = false;
                                shouldJumpStep181 = false;
                                shouldJumpStep187 = false;
                                if (!shouldJumpStep24) {
                                    if (workItemEighth >= 23) {
                                        shouldJumpStep187 = true;
                                    }
                                    if (!shouldJumpStep187) {
                                        localDataSlot12 = workItemEighth << 1;
                                        workItemNinth = localDataSlot12 | 1;
                                        if (workItemEighth != 0) {
                                            shouldJumpStep181 = true;
                                        }
                                        if (!shouldJumpStep181) {
                                            shouldJumpStep175 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep187) {
                                    shouldJumpStep188 = true;
                                }
                                if (!shouldJumpStep188) {
                                    if (shouldJumpStep181) {
                                        shouldJumpStep182 = true;
                                    }
                                    if (!shouldJumpStep182) {
                                        if (shouldJumpStep175) {
                                            shouldJumpStep176 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep188) {
                                shouldJumpStep189 = true;
                            }
                            if (!shouldJumpStep189) {
                                if (shouldJumpStep182) {
                                    shouldJumpStep183 = true;
                                }
                                if (!shouldJumpStep183) {
                                    if (shouldJumpStep176) {
                                        shouldJumpStep177 = true;
                                    }
                                    if (!shouldJumpStep177) {
                                        if (shouldJumpStep24) {
                                            shouldJumpStep25 = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep189) {
                            shouldJumpStep190 = true;
                        }
                        if (!shouldJumpStep190) {
                            if (shouldJumpStep183) {
                                shouldJumpStep184 = true;
                            }
                            if (!shouldJumpStep184) {
                                if (shouldJumpStep177) {
                                    shouldJumpStep178 = true;
                                }
                                if (!shouldJumpStep178) {
                                    if (shouldJumpStep25) {
                                        shouldJumpStep26 = true;
                                    }
                                }
                            }
                        }
                    }
                    enterBranchStep191 = Boolean(shouldJumpStep190);
                    if (!enterBranchStep191) {
                        enterBranchStep185 = Boolean(shouldJumpStep184);
                        if (!enterBranchStep185) {
                            enterBranchStep179 = Boolean(shouldJumpStep178);
                            if (!enterBranchStep179) {
                                if (shouldJumpStep26) {
                                    shouldJumpStep27 = true;
                                }
                                shouldJumpStep38 = false;
                                shouldJumpStep99 = false;
                                shouldJumpStep172 = false;
                            }
                        }
                    }
                    if (enterBranchStep191 || (enterBranchStep185 || (enterBranchStep179 || (!shouldJumpStep27)))) {
                        if (!enterBranchStep191) {
                            skipSectionStep186 = Boolean(enterBranchStep185);
                            if (!skipSectionStep186) {
                                skipSectionStep180 = Boolean(enterBranchStep179);
                            }
                            if (!skipSectionStep186) {
                                if (!skipSectionStep180) {
                                    Memory.writeInt64(outResult, 0);
                                }
                            }
                            if (!skipSectionStep186) {
                                if (!skipSectionStep180) {
                                    if ((workItemNinth) == 0) return result;
                                }
                            }
                            if (!skipSectionStep186) {
                                if (!skipSectionStep180) {
                                    queryResult = Memory.release(Memory.readInt64(workItemSlot12, 16));
                                }
                            }
                            if (!skipSectionStep186) {
                                if (!skipSectionStep180) {
                                    result = queryResult;
                                }
                            }
                            if (!skipSectionStep186) {
                                if (!skipSectionStep180) {
                                    return result;
                                }
                            }
                        }
                        if (!skipSectionStep186) {
                            if (!skipSectionStep180) {
                                allocatedBufferAlt = Memory.allocate((workItemEighth + 16) & 18446744073709551600);
                            }
                        }
                        if (!skipSectionStep186) {
                            if (!skipSectionStep180) {
                                localDataSlot12 = ((workItemEighth + 16) & 18446744073709551600) | 1;
                            }
                        }
                        if (!skipSectionStep186) {
                            if (!skipSectionStep180) {
                                workItemNinth = allocatedBufferAlt;
                            }
                        }
                        skipSectionStep186 = false;
                        if (!skipSectionStep180) {
                            queryResultSlot16 = Memory.copy(workItemNinth, workItemSeventh, workItemEighth);
                        }
                        if (!skipSectionStep180) {
                            result = queryResultSlot16;
                        }
                        skipSectionStep180 = false;
                        Memory.writeUint8(workItemNinth + workItemEighth, 0);
                        workItemAux = (((localDataSlot15 & 1) == 0) ? (localDataSlot15 >> 1) : Memory.readInt64(workItemSlot12, 8)) - (workItemSlot13 + 1);
                        localDataNinth = 0;
                        localDataTenth = 0;
                        localDataSlot11 = 0;
                        workItemExtra = localDataSlot15;
                        workItemSeventh = workItemAux;
                        workItemTenth = workItemSlot13 + 1;
                        shouldJumpStep20 = false;
                        shouldJumpStep134 = false;
                        shouldJumpStep139 = false;
                        enterBranchStep162 = false;
                        shouldJumpStep171 = false;
                        while (true) {
                            shouldJumpStep170 = false;
                            if (enterBranchStep162 || true) {
                                enterBranchStep163 = Boolean(enterBranchStep162);
                                if (!enterBranchStep163) {
                                    workItemSlot11 = (((workItemExtra) & 1) == 0) ? workItemSlot11 : Memory.readInt64(workItemSlot12, 16);
                                    if (workItemSeventh >= -16) {
                                        shouldJumpStep20 = true;
                                    }
                                    shouldJumpStep133 = false;
                                    shouldJumpStep138 = false;
                                }
                                shouldJumpStep169 = false;
                                if (enterBranchStep163 || (!shouldJumpStep20)) {
                                    enterBranchStep164 = Boolean(enterBranchStep163);
                                    shouldJumpStep168 = false;
                                    if (!enterBranchStep164) {
                                        shouldJumpStep167 = false;
                                        if (workItemSeventh < 23) {
                                            localDataNinth = workItemSeventh << 1;
                                            workItemEighth = localDataNinth | 1;
                                            if (workItemSeventh != 0) {
                                                shouldJumpStep167 = true;
                                            }
                                        } else {
                                            allocatedBufferAux = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                                            localDataNinth = ((workItemSeventh + 16) & 18446744073709551600) | 1;
                                            workItemEighth = allocatedBufferAux;
                                            queryResultSlot17 = Memory.copy(workItemEighth, (workItemSlot11 + workItemTenth), workItemSeventh);
                                            result = queryResultSlot17;
                                        }
                                        if (shouldJumpStep167) {
                                            shouldJumpStep168 = true;
                                        }
                                    }
                                    if (shouldJumpStep168) {
                                        shouldJumpStep169 = true;
                                    }
                                    if (!shouldJumpStep169) {
                                        if (!enterBranchStep164) {
                                            Memory.writeUint8(workItemEighth + workItemSeventh, 0);
                                        }
                                        if (!enterBranchStep164) {
                                            shouldJumpStep132 = false;
                                        }
                                        if (!enterBranchStep164) {
                                            shouldJumpStep137 = false;
                                        }
                                        if (!enterBranchStep164) {
                                            if ((((localDataSlot12 & 1) == 0) ? (localDataSlot12 >> 1) : localDataSlot13) != 0) {
                                                workItemExtra = localDataNinth;
                                                workItemFifth = ((localDataNinth & 1) == 0) ? (localDataNinth >> 1) : localDataTenth;
                                                if ((((workItemExtra & 1) == 0) ? (workItemExtra >> 1) : localDataTenth) == 1) {
                                                    shouldJumpStep137 = true;
                                                }
                                                if (!shouldJumpStep137) {
                                                    if (workItemFifth != 0) {
                                                        shouldJumpStep132 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (!enterBranchStep164) {
                                            if (shouldJumpStep137) {
                                                shouldJumpStep138 = true;
                                            }
                                        }
                                        if (enterBranchStep164 || (!shouldJumpStep138)) {
                                            enterBranchStep165 = Boolean(enterBranchStep164);
                                            if (!enterBranchStep165) {
                                                if (shouldJumpStep132) {
                                                    shouldJumpStep133 = true;
                                                }
                                            }
                                            if (enterBranchStep165 || (!shouldJumpStep133)) {
                                                enterBranchStep166 = Boolean(enterBranchStep165);
                                                if (!enterBranchStep166) {
                                                    Memory.writeInt64(outResult, 0);
                                                }
                                                if (enterBranchStep166 || ((localDataNinth & 1) != 0)) {
                                                    enterBranchStep162 = false;
                                                    queryResultNext = Memory.release(localDataSlot11);
                                                    result = queryResultNext;
                                                    if ((localDataSlot12 & 1) != 0) {
                                                        queryResultAlt = Memory.release(localDataSlot14);
                                                        result = queryResultAlt;
                                                        if ((localDataSlot15 & 1) != 0) {
                                                            queryResult = Memory.release(Memory.readInt64(workItemSlot12, 16));
                                                            return queryResult;
                                                        }
                                                        return result;
                                                    }
                                                    if ((localDataSlot15 & 1) != 0) {
                                                        queryResult = Memory.release(Memory.readInt64(workItemSlot12, 16));
                                                        return queryResult;
                                                    }
                                                    return result;
                                                }
                                                if ((localDataSlot12 & 1) != 0) {
                                                    queryResultAlt = Memory.release(localDataSlot14);
                                                    result = queryResultAlt;
                                                }
                                                if ((localDataSlot15 & 1) != 0) {
                                                    queryResult = Memory.release(Memory.readInt64(workItemSlot12, 16));
                                                    return queryResult;
                                                }
                                                return result;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep169) {
                                    shouldJumpStep170 = true;
                                }
                                if (!shouldJumpStep170) {
                                    if (shouldJumpStep138) {
                                        shouldJumpStep139 = true;
                                    }
                                    if (!shouldJumpStep139) {
                                        if (shouldJumpStep133) {
                                            shouldJumpStep134 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep170) {
                                shouldJumpStep171 = true;
                                break;
                            }
                            enterBranchStep140 = Boolean(shouldJumpStep139);
                            if (!enterBranchStep140) {
                                enterBranchStep135 = Boolean(shouldJumpStep134);
                                if (!enterBranchStep135) {
                                    if (shouldJumpStep20) {
                                        shouldJumpStep21 = true;
                                    }
                                    shouldJumpStep37 = false;
                                    shouldJumpStep98 = false;
                                }
                            }
                            shouldJumpStep161 = false;
                            if (enterBranchStep140 || (enterBranchStep135 || (!shouldJumpStep21))) {
                                if (!enterBranchStep140) {
                                    enterBranchStep136 = Boolean(enterBranchStep135);
                                    if (!enterBranchStep136) {
                                        RuntimeError.throwLengthError(localDataNinth);
                                    }
                                }
                                if (!enterBranchStep136 && ((Memory.readUint8((((workItemExtra) & 1) == 0) ? (localDataNinth | 1) : localDataSlot11)) == 46)) {
                                    queryResultAux = ObjectIdManager.getInstance();
                                    queryResultSlot18 = ObjectIdManager.getTable(queryResultAux, -1);
                                    result = queryResultSlot18;
                                    workItemSeventh = queryResultSlot18;
                                } else {
                                    Engine.executeHelperVariant711(localDataNinth, localDataSeventh);
                                    queryResultExtra = ObjectIdManager.getInstance();
                                    PopAnimRig.processPopAnimRigStepVariant22(localDataExtra, localDataSeventh);
                                    queryResultSlot19 = PopAnimRig.processPopAnimRigStepVariant30(queryResultExtra, localDataExtra);
                                    queryResultFifth = PopAnimRig.processPopAnimRigStepVariant23(localDataExtra);
                                    result = queryResultFifth;
                                    workItemSeventh = queryResultSlot19;
                                    if ((localDataSeventh & 1) != 0) {
                                        queryResultSixth = Memory.release(localDataEighth);
                                        result = queryResultSixth;
                                    }
                                }
                                workItemExtra = localDataSlot12;
                                workItemEighth = ((localDataSlot12 & 1) == 0) ? (localDataSlot12 | 1) : localDataSlot14;
                                workItemSlot13 = localDataSlot12 | 1;
                                shouldJumpStep16 = false;
                                shouldJumpStep103 = false;
                                shouldJumpStep107 = false;
                                shouldJumpStep111 = false;
                                shouldJumpStep130 = false;
                                if (((Memory.readUint8(((workItemExtra & 1) == 0) ? (workItemExtra | 1) : localDataSlot14)) - 48) <= 9) {
                                    workItemNinth = (((workItemExtra) & 1) == 0) ? (workItemExtra >> 1) : localDataSlot13;
                                    if (workItemNinth == 0) {
                                        shouldJumpStep130 = true;
                                    }
                                    if (!shouldJumpStep130) {
                                        queryResultSlot20 = Memory.findByte(workItemEighth, 46, workItemNinth);
                                        result = queryResultSlot20;
                                        if (result == 0) {
                                            shouldJumpStep130 = true;
                                        }
                                        if (!shouldJumpStep130) {
                                            workItemSlot14 = result - workItemEighth;
                                            if (workItemSlot14 == -1) {
                                                shouldJumpStep130 = true;
                                            }
                                            if (!shouldJumpStep130) {
                                                localDataSeventh = 0;
                                                localDataEighth = 0;
                                                workItemNinth = (workItemNinth < workItemSlot14) ? workItemNinth : workItemSlot14;
                                                if (workItemNinth >= -16) {
                                                    shouldJumpStep16 = true;
                                                }
                                                shouldJumpStep102 = false;
                                                shouldJumpStep106 = false;
                                                shouldJumpStep110 = false;
                                                if (!shouldJumpStep16) {
                                                    if (workItemNinth >= 23) {
                                                        shouldJumpStep110 = true;
                                                    }
                                                    if (!shouldJumpStep110) {
                                                        localDataSeventh = workItemNinth << 1;
                                                        workItemTenth = localDataSeventh | 1;
                                                        if (workItemNinth != 0) {
                                                            shouldJumpStep106 = true;
                                                        }
                                                        if (!shouldJumpStep106) {
                                                            shouldJumpStep102 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep110) {
                                                    shouldJumpStep111 = true;
                                                }
                                                if (!shouldJumpStep111) {
                                                    if (shouldJumpStep106) {
                                                        shouldJumpStep107 = true;
                                                    }
                                                    if (!shouldJumpStep107) {
                                                        if (shouldJumpStep102) {
                                                            shouldJumpStep103 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                enterBranchStep131 = Boolean(shouldJumpStep130);
                                if (!enterBranchStep131) {
                                    enterBranchStep112 = Boolean(shouldJumpStep111);
                                    if (!enterBranchStep112) {
                                        enterBranchStep108 = Boolean(shouldJumpStep107);
                                        if (!enterBranchStep108) {
                                            enterBranchStep104 = Boolean(shouldJumpStep103);
                                            if (!enterBranchStep104) {
                                                if (shouldJumpStep16) {
                                                    shouldJumpStep17 = true;
                                                }
                                                shouldJumpStep36 = false;
                                                shouldJumpStep97 = false;
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep160 = false;
                                if (enterBranchStep131 || (enterBranchStep112 || (enterBranchStep108 || (enterBranchStep104 || (!shouldJumpStep17))))) {
                                    shouldJumpStep145 = false;
                                    if (!enterBranchStep131) {
                                        skipSectionStep113 = Boolean(enterBranchStep112);
                                        if (!skipSectionStep113) {
                                            skipSectionStep109 = Boolean(enterBranchStep108);
                                        }
                                        if (!skipSectionStep113) {
                                            if (!skipSectionStep109) {
                                                skipSectionStep105 = Boolean(enterBranchStep104);
                                            }
                                        }
                                        if (!skipSectionStep113) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    Engine.executeHelperVariant711(localDataSlot12, localDataSeventh);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep113) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    PopAnimRig.processPopAnimRigStepVariant22(localDataExtra, localDataSeventh);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep113) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    Engine.executeHelperVariant711(localDataNinth, localDataSeventh);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep113) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    PopAnimRig.processPopAnimRigStepVariant22(localDataNext, localDataSeventh);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep113) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    Memory.writeInt64(outResult, 0);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep113) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    RtWeakPtr.assignRaw(outResult, ((localDataExtra | (localDataNext << 31)) | 9223372036854775808));
                                                }
                                            }
                                        }
                                        if (!skipSectionStep113) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    PopAnimRig.processPopAnimRigStepVariant23(localDataNext);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep113) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    queryResultSeventh = PopAnimRig.processPopAnimRigStepVariant23(localDataExtra);
                                                }
                                            }
                                        }
                                        if (!skipSectionStep113) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    result = queryResultSeventh;
                                                }
                                            }
                                        }
                                        shouldJumpStep144 = false;
                                        if (!skipSectionStep113) {
                                            shouldJumpStep143 = false;
                                            if (!skipSectionStep109) {
                                                shouldJumpStep142 = false;
                                                if (!skipSectionStep105) {
                                                    shouldJumpStep141 = false;
                                                    if ((localDataNinth & 1) != 0) {
                                                        shouldJumpStep141 = true;
                                                    }
                                                    if (shouldJumpStep141) {
                                                        shouldJumpStep142 = true;
                                                    }
                                                }
                                                if (shouldJumpStep142) {
                                                    shouldJumpStep143 = true;
                                                }
                                            }
                                            if (shouldJumpStep143) {
                                                shouldJumpStep144 = true;
                                            }
                                        }
                                        if (shouldJumpStep144) {
                                            shouldJumpStep145 = true;
                                        }
                                        if (!shouldJumpStep145) {
                                            if (!skipSectionStep113) {
                                                if (!skipSectionStep109) {
                                                    if (!skipSectionStep105) {
                                                        if ((localDataSlot12 & 1) != 0) {
                                                            queryResultAlt = Memory.release(localDataSlot14);
                                                            result = queryResultAlt;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep113) {
                                                if (!skipSectionStep109) {
                                                    if (!skipSectionStep105) {
                                                        if ((localDataSlot15 & 1) != 0) {
                                                            queryResult = Memory.release(Memory.readInt64(workItemSlot12, 16));
                                                            return queryResult;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep113) {
                                                if (!skipSectionStep109) {
                                                    if (!skipSectionStep105) {
                                                        return result;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep145) {
                                        shouldJumpStep160 = true;
                                    }
                                    if (!shouldJumpStep160) {
                                        if (!skipSectionStep113) {
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    Memory.writeInt64(outResult, 0);
                                                }
                                            }
                                        }
                                        shouldJumpStep159 = false;
                                        do {
                                            shouldJumpStep148 = false;
                                            if (!skipSectionStep113) {
                                                shouldJumpStep147 = false;
                                                if (!skipSectionStep109) {
                                                    shouldJumpStep146 = false;
                                                    if (!skipSectionStep105) {
                                                        if ((localDataNinth & 1) != 0) {
                                                            shouldJumpStep146 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep146) {
                                                        shouldJumpStep147 = true;
                                                    }
                                                }
                                                if (shouldJumpStep147) {
                                                    shouldJumpStep148 = true;
                                                }
                                            }
                                            if (shouldJumpStep148) {
                                                shouldJumpStep159 = true;
                                                break;
                                            }
                                            if (!skipSectionStep113) {
                                                if (!skipSectionStep109) {
                                                    if (!skipSectionStep105) {
                                                        if ((localDataSlot12 & 1) != 0) {
                                                            queryResultAlt = Memory.release(localDataSlot14);
                                                            result = queryResultAlt;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep113) {
                                                if (!skipSectionStep109) {
                                                    if (!skipSectionStep105) {
                                                        if ((localDataSlot15 & 1) != 0) {
                                                            queryResult = Memory.release(Memory.readInt64(workItemSlot12, 16));
                                                            return queryResult;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep113) {
                                                if (!skipSectionStep109) {
                                                    if (!skipSectionStep105) {
                                                        return result;
                                                    }
                                                }
                                            }
                                            skipSectionStep113 = false;
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    allocatedBufferExtra = Memory.allocate((workItemNinth + 16) & 18446744073709551600);
                                                }
                                            }
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    localDataSeventh = ((workItemNinth + 16) & 18446744073709551600) | 1;
                                                }
                                            }
                                            if (!skipSectionStep109) {
                                                if (!skipSectionStep105) {
                                                    workItemTenth = allocatedBufferExtra;
                                                }
                                            }
                                            skipSectionStep109 = false;
                                            if (!skipSectionStep105) {
                                                Memory.copy(workItemTenth, workItemEighth, workItemNinth);
                                            }
                                            skipSectionStep105 = false;
                                            Memory.writeUint8(workItemTenth + workItemNinth, 0);
                                            localDataExtra = 0;
                                            localDataFifth = 0;
                                            localDataSixth = 0;
                                            workItemExtra = localDataSlot12;
                                            workItemEighth = (((localDataSlot12 & 1) == 0) ? (localDataSlot12 >> 1) : localDataSlot13) - (workItemSlot14 + 1);
                                            workItemSlot11 = workItemSlot14 + 1;
                                            shouldJumpEighth = false;
                                            shouldJumpStep12 = false;
                                            shouldJumpStep46 = false;
                                            shouldJumpStep55 = false;
                                            shouldJumpStep64 = false;
                                            enterBranchStep72 = false;
                                            shouldJumpStep96 = false;
                                            shouldJumpStep129 = false;
                                            shouldJumpStep158 = false;
                                            while (true) {
                                                enterBranchStep84 = false;
                                                shouldJumpStep95 = false;
                                                shouldJumpStep128 = false;
                                                shouldJumpStep157 = false;
                                                while (true) {
                                                    shouldJumpStep94 = false;
                                                    shouldJumpStep121 = false;
                                                    shouldJumpStep156 = false;
                                                    if (enterBranchStep84 || (enterBranchStep72 || true)) {
                                                        enterBranchStep85 = Boolean(enterBranchStep84);
                                                        if (!enterBranchStep85) {
                                                            enterBranchStep73 = Boolean(enterBranchStep72);
                                                            if (!enterBranchStep73) {
                                                                workItemSlot14 = (((workItemExtra) & 1) == 0) ? workItemSlot13 : localDataSlot14;
                                                                if (workItemEighth >= -16) {
                                                                    shouldJumpStep12 = true;
                                                                }
                                                                shouldJumpStep45 = false;
                                                                shouldJumpStep54 = false;
                                                                shouldJumpStep63 = false;
                                                            }
                                                        }
                                                        shouldJumpStep93 = false;
                                                        shouldJumpStep120 = false;
                                                        shouldJumpStep155 = false;
                                                        if (enterBranchStep85 || (enterBranchStep73 || (!shouldJumpStep12))) {
                                                            enterBranchStep86 = Boolean(enterBranchStep85);
                                                            if (!enterBranchStep86) {
                                                                enterBranchStep74 = Boolean(enterBranchStep73);
                                                            }
                                                            shouldJumpStep92 = false;
                                                            if (!enterBranchStep86) {
                                                                shouldJumpStep91 = false;
                                                                if (!enterBranchStep74) {
                                                                    shouldJumpStep90 = false;
                                                                    if (workItemEighth < 23) {
                                                                        localDataExtra = workItemEighth << 1;
                                                                        workItemNinth = localDataExtra | 1;
                                                                        if (workItemEighth != 0) {
                                                                            shouldJumpStep90 = true;
                                                                        }
                                                                    } else {
                                                                        allocatedBufferFifth = Memory.allocate((workItemEighth + 16) & 18446744073709551600);
                                                                        localDataExtra = ((workItemEighth + 16) & 18446744073709551600) | 1;
                                                                        workItemNinth = allocatedBufferFifth;
                                                                        Memory.copy(workItemNinth, (workItemSlot14 + workItemSlot11), workItemEighth);
                                                                    }
                                                                    if (shouldJumpStep90) {
                                                                        shouldJumpStep91 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep91) {
                                                                    shouldJumpStep92 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep92) {
                                                                shouldJumpStep93 = true;
                                                            }
                                                            shouldJumpStep119 = false;
                                                            shouldJumpStep154 = false;
                                                            if (!shouldJumpStep93) {
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        Memory.writeUint8(workItemNinth + workItemEighth, 0);
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        if ((localDataSlot12 & 1) == 0) {
                                                                            localDataSlot12 = 0;
                                                                        } else {
                                                                            Memory.writeUint8(localDataSlot14, 0);
                                                                            localDataSlot13 = 0;
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        queryResultSlot21 = Engine.executeHelperVariant46(localDataSlot12, 0);
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localDataExtra));
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        localDataSlot14 = localDataSixth;
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        result = queryResultSlot21;
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        workItemEighth = ((localDataSlot12 & 1) == 0) ? workItemSlot13 : localDataSixth;
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        workItemNinth = ((localDataSlot12 & 1) == 0) ? (localDataSlot12 >> 1) : localDataSlot13;
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        shouldJumpSeventh = false;
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        shouldJumpStep44 = false;
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        shouldJumpStep53 = false;
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        shouldJumpStep62 = false;
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        if (workItemNinth != 0) {
                                                                            queryResultSlot22 = Memory.findByte(workItemEighth, 46, workItemNinth);
                                                                            result = queryResultSlot22;
                                                                            shouldJumpSixth = false;
                                                                            shouldJumpStep43 = false;
                                                                            shouldJumpStep52 = false;
                                                                            shouldJumpStep61 = false;
                                                                            if (result != 0) {
                                                                                workItemSlot14 = result - workItemEighth;
                                                                                shouldJumpFifth = false;
                                                                                shouldJumpStep42 = false;
                                                                                shouldJumpStep51 = false;
                                                                                shouldJumpStep60 = false;
                                                                                if (workItemSlot14 != -1) {
                                                                                    localDataExtra = 0;
                                                                                    localDataFifth = 0;
                                                                                    localDataSixth = 0;
                                                                                    workItemNinth = (workItemNinth < workItemSlot14) ? workItemNinth : workItemSlot14;
                                                                                    if (workItemNinth >= -16) {
                                                                                        shouldJumpFifth = true;
                                                                                    }
                                                                                    shouldJumpStep41 = false;
                                                                                    shouldJumpStep50 = false;
                                                                                    shouldJumpStep59 = false;
                                                                                    if (!shouldJumpFifth) {
                                                                                        if (workItemNinth >= 23) {
                                                                                            shouldJumpStep59 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep59) {
                                                                                            localDataExtra = workItemNinth << 1;
                                                                                            workItemTenth = localDataExtra | 1;
                                                                                            if (workItemNinth != 0) {
                                                                                                shouldJumpStep50 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep50) {
                                                                                                shouldJumpStep41 = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep59) {
                                                                                        shouldJumpStep60 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep60) {
                                                                                        if (shouldJumpStep50) {
                                                                                            shouldJumpStep51 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep51) {
                                                                                            if (shouldJumpStep41) {
                                                                                                shouldJumpStep42 = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep60) {
                                                                                    shouldJumpStep61 = true;
                                                                                }
                                                                                if (!shouldJumpStep61) {
                                                                                    if (shouldJumpStep51) {
                                                                                        shouldJumpStep52 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep52) {
                                                                                        if (shouldJumpStep42) {
                                                                                            shouldJumpStep43 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep43) {
                                                                                            if (shouldJumpFifth) {
                                                                                                shouldJumpSixth = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep61) {
                                                                                shouldJumpStep62 = true;
                                                                            }
                                                                            if (!shouldJumpStep62) {
                                                                                if (shouldJumpStep52) {
                                                                                    shouldJumpStep53 = true;
                                                                                }
                                                                                if (!shouldJumpStep53) {
                                                                                    if (shouldJumpStep43) {
                                                                                        shouldJumpStep44 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep44) {
                                                                                        if (shouldJumpSixth) {
                                                                                            shouldJumpSeventh = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!enterBranchStep86) {
                                                                    if (!enterBranchStep74) {
                                                                        if (shouldJumpStep62) {
                                                                            shouldJumpStep63 = true;
                                                                        }
                                                                    }
                                                                }
                                                                shouldJumpStep118 = false;
                                                                shouldJumpStep153 = false;
                                                                if (enterBranchStep86 || (enterBranchStep74 || (!shouldJumpStep63))) {
                                                                    enterBranchStep87 = Boolean(enterBranchStep86);
                                                                    if (!enterBranchStep87) {
                                                                        enterBranchStep75 = Boolean(enterBranchStep74);
                                                                        if (!enterBranchStep75) {
                                                                            if (shouldJumpStep53) {
                                                                                shouldJumpStep54 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    shouldJumpStep117 = false;
                                                                    shouldJumpStep152 = false;
                                                                    if (enterBranchStep87 || (enterBranchStep75 || (!shouldJumpStep54))) {
                                                                        enterBranchStep88 = Boolean(enterBranchStep87);
                                                                        if (!enterBranchStep88) {
                                                                            enterBranchStep76 = Boolean(enterBranchStep75);
                                                                            if (!enterBranchStep76) {
                                                                                if (shouldJumpStep44) {
                                                                                    shouldJumpStep45 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        shouldJumpStep116 = false;
                                                                        shouldJumpStep151 = false;
                                                                        if (enterBranchStep88 || (enterBranchStep76 || (!shouldJumpStep45))) {
                                                                            enterBranchStep89 = Boolean(enterBranchStep88);
                                                                            if (!enterBranchStep89) {
                                                                                enterBranchStep77 = Boolean(enterBranchStep76);
                                                                                if (!enterBranchStep77) {
                                                                                    if (shouldJumpSeventh) {
                                                                                        shouldJumpEighth = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                            shouldJumpStep115 = false;
                                                                            shouldJumpStep150 = false;
                                                                            if (enterBranchStep89 || (enterBranchStep77 || (!shouldJumpEighth))) {
                                                                                if (!enterBranchStep89) {
                                                                                    skipSectionStep78 = Boolean(enterBranchStep77);
                                                                                    if (!skipSectionStep78) {
                                                                                        Memory.writeInt64(outResult, 0);
                                                                                    }
                                                                                }
                                                                                enterBranchStep84 = false;
                                                                                shouldJumpStep114 = false;
                                                                                if (!skipSectionStep78) {
                                                                                    if ((localDataSeventh & 1) == 0) {
                                                                                        shouldJumpStep114 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep114) {
                                                                                    shouldJumpStep115 = true;
                                                                                }
                                                                                shouldJumpStep149 = false;
                                                                                if (!shouldJumpStep115) {
                                                                                    skipSectionStep78 = false;
                                                                                    enterBranchStep72 = false;
                                                                                    queryResultEighth = Memory.release(localDataEighth);
                                                                                    result = queryResultEighth;
                                                                                    if ((localDataNinth & 1) == 0) {
                                                                                        if ((localDataSlot12 & 1) != 0) {
                                                                                            queryResultAlt = Memory.release(localDataSlot14);
                                                                                            result = queryResultAlt;
                                                                                        }
                                                                                        if ((localDataSlot15 & 1) != 0) {
                                                                                            queryResult = Memory.release(Memory.readInt64(workItemSlot12, 16));
                                                                                            return queryResult;
                                                                                        }
                                                                                        return result;
                                                                                    }
                                                                                    shouldJumpStep149 = true;
                                                                                }
                                                                                if (shouldJumpStep149) {
                                                                                    shouldJumpStep150 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep150) {
                                                                                shouldJumpStep151 = true;
                                                                            }
                                                                            if (!shouldJumpStep151) {
                                                                                if (shouldJumpStep115) {
                                                                                    shouldJumpStep116 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep151) {
                                                                            shouldJumpStep152 = true;
                                                                        }
                                                                        if (!shouldJumpStep152) {
                                                                            if (shouldJumpStep116) {
                                                                                shouldJumpStep117 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep152) {
                                                                        shouldJumpStep153 = true;
                                                                    }
                                                                    if (!shouldJumpStep153) {
                                                                        if (shouldJumpStep117) {
                                                                            shouldJumpStep118 = true;
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep153) {
                                                                    shouldJumpStep154 = true;
                                                                }
                                                                if (!shouldJumpStep154) {
                                                                    if (shouldJumpStep118) {
                                                                        shouldJumpStep119 = true;
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep154) {
                                                                shouldJumpStep155 = true;
                                                            }
                                                            if (!shouldJumpStep155) {
                                                                if (shouldJumpStep119) {
                                                                    shouldJumpStep120 = true;
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep155) {
                                                            shouldJumpStep156 = true;
                                                        }
                                                        if (!shouldJumpStep156) {
                                                            if (shouldJumpStep120) {
                                                                shouldJumpStep121 = true;
                                                            }
                                                            if (!shouldJumpStep121) {
                                                                if (shouldJumpStep93) {
                                                                    shouldJumpStep94 = true;
                                                                }
                                                                if (!shouldJumpStep94) {
                                                                    if (shouldJumpStep63) {
                                                                        shouldJumpStep64 = true;
                                                                    }
                                                                    if (!shouldJumpStep64) {
                                                                        if (shouldJumpStep54) {
                                                                            shouldJumpStep55 = true;
                                                                        }
                                                                        if (!shouldJumpStep55) {
                                                                            if (shouldJumpStep45) {
                                                                                shouldJumpStep46 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep156) {
                                                        shouldJumpStep157 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep121) {
                                                        shouldJumpStep128 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep94) {
                                                        shouldJumpStep95 = true;
                                                        break;
                                                    }
                                                    enterBranchStep65 = Boolean(shouldJumpStep64);
                                                    if (!enterBranchStep65) {
                                                        enterBranchStep56 = Boolean(shouldJumpStep55);
                                                        if (!enterBranchStep56) {
                                                            enterBranchStep47 = Boolean(shouldJumpStep46);
                                                            if (!enterBranchStep47) {
                                                                if (shouldJumpStep12) {
                                                                    shouldJumpStep13 = true;
                                                                }
                                                                shouldJumpStep35 = false;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep71 = false;
                                                    shouldJumpStep83 = false;
                                                    shouldJumpStep127 = false;
                                                    if (enterBranchStep65 || (enterBranchStep56 || (enterBranchStep47 || (!shouldJumpStep13)))) {
                                                        enterBranchStep66 = Boolean(enterBranchStep65);
                                                        if (!enterBranchStep66) {
                                                            enterBranchStep57 = Boolean(enterBranchStep56);
                                                            if (!enterBranchStep57) {
                                                                enterBranchStep48 = Boolean(enterBranchStep47);
                                                                if (!enterBranchStep48) {
                                                                    if (shouldJumpEighth) {
                                                                        shouldJumpStep9 = true;
                                                                    }
                                                                    shouldJumpStep34 = false;
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep70 = false;
                                                        shouldJumpStep82 = false;
                                                        shouldJumpStep126 = false;
                                                        if (enterBranchStep66 || (enterBranchStep57 || (enterBranchStep48 || (!shouldJumpStep9)))) {
                                                            if (!enterBranchStep66) {
                                                                skipSectionStep58 = Boolean(enterBranchStep57);
                                                                if (!skipSectionStep58) {
                                                                    skipSectionStep49 = Boolean(enterBranchStep48);
                                                                }
                                                                if (!skipSectionStep58) {
                                                                    if (!skipSectionStep49) {
                                                                        RuntimeError.throwLengthError(localDataExtra);
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep58) {
                                                                if (!skipSectionStep49) {
                                                                    allocatedBufferSixth = Memory.allocate((workItemNinth + 16) & 18446744073709551600);
                                                                }
                                                            }
                                                            if (!skipSectionStep58) {
                                                                if (!skipSectionStep49) {
                                                                    localDataExtra = ((workItemNinth + 16) & 18446744073709551600) | 1;
                                                                }
                                                            }
                                                            if (!skipSectionStep58) {
                                                                if (!skipSectionStep49) {
                                                                    workItemTenth = allocatedBufferSixth;
                                                                }
                                                            }
                                                            skipSectionStep58 = false;
                                                            if (!skipSectionStep49) {
                                                                Memory.copy(workItemTenth, workItemEighth, workItemNinth);
                                                            }
                                                            skipSectionStep49 = false;
                                                            Memory.writeUint8(workItemTenth + workItemNinth, 0);
                                                            localDataNext = 0;
                                                            localDataAlt = 0;
                                                            localDataAux = 0;
                                                            workItemExtra = localDataSlot12;
                                                            workItemEighth = (((localDataSlot12 & 1) == 0) ? (localDataSlot12 >> 1) : localDataSlot13) - (workItemSlot14 + 1);
                                                            workItemSlot11 = workItemSlot14 + 1;
                                                            shouldJumpFirst = false;
                                                            shouldJumpStep33 = false;
                                                            shouldJumpStep69 = false;
                                                            shouldJumpStep81 = false;
                                                            shouldJumpStep125 = false;
                                                            if (true) {
                                                                workItemSlot14 = (((workItemExtra) & 1) == 0) ? workItemSlot13 : localDataSlot14;
                                                                if (workItemEighth >= -16) {
                                                                    shouldJumpFirst = true;
                                                                }
                                                                shouldJumpStep32 = false;
                                                                shouldJumpStep68 = false;
                                                                shouldJumpStep80 = false;
                                                                shouldJumpStep124 = false;
                                                                if (!shouldJumpFirst) {
                                                                    shouldJumpStep31 = false;
                                                                    if (workItemEighth < 23) {
                                                                        localDataNext = workItemEighth << 1;
                                                                        workItemNinth = localDataNext | 1;
                                                                        if (workItemEighth != 0) {
                                                                            shouldJumpStep31 = true;
                                                                        }
                                                                    } else {
                                                                        allocatedBufferSeventh = Memory.allocate((workItemEighth + 16) & 18446744073709551600);
                                                                        localDataNext = ((workItemEighth + 16) & 18446744073709551600) | 1;
                                                                        workItemNinth = allocatedBufferSeventh;
                                                                        workItemTenth = (workItemEighth + 16) & 18446744073709551600;
                                                                        Memory.copy(workItemNinth, (workItemSlot14 + workItemSlot11), workItemEighth);
                                                                    }
                                                                    if (shouldJumpStep31) {
                                                                        shouldJumpStep32 = true;
                                                                    }
                                                                    shouldJumpStep67 = false;
                                                                    shouldJumpStep79 = false;
                                                                    shouldJumpStep123 = false;
                                                                    if (!shouldJumpStep32) {
                                                                        Memory.writeUint8(workItemNinth + workItemEighth, 0);
                                                                        if ((localDataSlot12 & 1) == 0) {
                                                                            localDataSlot12 = 0;
                                                                        } else {
                                                                            Memory.writeUint8(localDataSlot14, 0);
                                                                            localDataSlot13 = 0;
                                                                        }
                                                                        Engine.executeHelperVariant46(localDataSlot12, 0);
                                                                        Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localDataNext));
                                                                        queryResultNinth = NativeRuntime.atoi(((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataSixth);
                                                                        localDataSlot17 = queryResultNinth;
                                                                        queryResultTenth = NativeRuntime.atoi(((localDataSeventh & 1) == 0) ? (localDataSeventh | 1) : workItemSlot11);
                                                                        localData = 0;
                                                                        localDataNext = 0;
                                                                        localDataAlt = 0;
                                                                        localDataAux = 0;
                                                                        localDataNext = 4;
                                                                        queryResultSlot23 = Engine.executeHelperVariant69(localDataNext, (((localDataSlot12 & 1) == 0) ? workItemSlot13 : workItemTenth), (((localDataSlot12 & 1) == 0) ? (localDataSlot12 >> 1) : workItemEighth));
                                                                        Memory.writeInt64(workItemSlot12, 31, Memory.readInt64(queryResultSlot23, 8));
                                                                        Memory.writeInt64(workItemSlot12, 24, Memory.readInt64(queryResultSlot23, 1));
                                                                        Memory.writeInt64(queryResultSlot23, 0);
                                                                        Memory.writeInt64(queryResultSlot23, 8, 0);
                                                                        Memory.writeInt64(queryResultSlot23, 16, 0);
                                                                        workItemNinth = queryResultTenth;
                                                                        workItemTenth = Memory.readUint8(queryResultSlot23);
                                                                        workItemSlot11 = Memory.readInt64(queryResultSlot23, 16);
                                                                        if ((localDataSlot12 & 1) == 0) {
                                                                            localDataSlot12 = 0;
                                                                        } else {
                                                                            Memory.writeUint8(localDataSlot14, 0);
                                                                            localDataSlot13 = 0;
                                                                        }
                                                                        Engine.executeHelperVariant46(localDataSlot12, 0);
                                                                        localDataSlot12 = workItemTenth;
                                                                        Memory.writeInt64(workItemSlot12, 24, 0);
                                                                        localDataSlot13 = Memory.readInt64(workItemSlot12, 31);
                                                                        localDataSlot14 = workItemSlot11;
                                                                        Memory.writeInt64(workItemSlot12, 31, 0);
                                                                        if ((localDataNext & 1) != 0) {
                                                                            Memory.release(localDataAux);
                                                                            workItemTenth = localDataSlot12;
                                                                        }
                                                                        queryResultSlot24 = Engine.executeHelperVariant720(((((workItemTenth) & 1) == 0) ? workItemSlot13 : workItemSlot11), localData);
                                                                        localDataAlt = localData;
                                                                        localDataNext = localDataSlot17;
                                                                        result = queryResultSlot24;
                                                                        workItemExtra = localData;
                                                                        workItemFifth = localDataSlot17;
                                                                        shouldJumpStep30 = false;
                                                                        if (workItemSeventh != 0) {
                                                                            shouldJumpStep29 = false;
                                                                            if ((((workItemNinth) | (workItemFifth)) | (workItemExtra)) != 0) {
                                                                                Engine.executeHelperVariant747(workItemSeventh, localDataNext, localDataSlot16);
                                                                                Memory.writeInt64(workItemSlot12, 24, 0);
                                                                                Memory.writeInt64(outResult, workItemSlot12.positionX);
                                                                                queryResultSlot25 = RtWeakPtr.assignRaw(localDataSlot16, 0);
                                                                                result = queryResultSlot25;
                                                                                shouldJumpStep29 = true;
                                                                            }
                                                                            if (shouldJumpStep29) {
                                                                                shouldJumpStep30 = true;
                                                                            }
                                                                        }
                                                                        if (!shouldJumpStep30) {
                                                                            Memory.writeInt64(outResult, 0);
                                                                        }
                                                                        if ((localDataExtra & 1) == 0) {
                                                                            shouldJumpStep79 = true;
                                                                        }
                                                                        shouldJumpStep122 = false;
                                                                        if (!shouldJumpStep79) {
                                                                            queryResultSlot11 = Memory.release(localDataSixth);
                                                                            result = queryResultSlot11;
                                                                            if ((localDataSeventh & 1) == 0) {
                                                                                shouldJumpStep122 = true;
                                                                            }
                                                                            if (!shouldJumpStep122) {
                                                                                shouldJumpStep67 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep122) {
                                                                            shouldJumpStep123 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep123) {
                                                                        shouldJumpStep124 = true;
                                                                    }
                                                                    if (!shouldJumpStep124) {
                                                                        if (shouldJumpStep79) {
                                                                            shouldJumpStep80 = true;
                                                                        }
                                                                        if (!shouldJumpStep80) {
                                                                            if (shouldJumpStep67) {
                                                                                shouldJumpStep68 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (shouldJumpStep124) {
                                                                    shouldJumpStep125 = true;
                                                                }
                                                                if (!shouldJumpStep125) {
                                                                    if (shouldJumpStep80) {
                                                                        shouldJumpStep81 = true;
                                                                    }
                                                                    if (!shouldJumpStep81) {
                                                                        if (shouldJumpStep68) {
                                                                            shouldJumpStep69 = true;
                                                                        }
                                                                        if (!shouldJumpStep69) {
                                                                            if (shouldJumpStep32) {
                                                                                shouldJumpStep33 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (shouldJumpStep125) {
                                                                shouldJumpStep126 = true;
                                                            }
                                                            if (!shouldJumpStep126) {
                                                                if (shouldJumpStep81) {
                                                                    shouldJumpStep82 = true;
                                                                }
                                                                if (!shouldJumpStep82) {
                                                                    if (shouldJumpStep69) {
                                                                        shouldJumpStep70 = true;
                                                                    }
                                                                    if (!shouldJumpStep70) {
                                                                        if (shouldJumpStep33) {
                                                                            shouldJumpStep34 = true;
                                                                        }
                                                                        if (!shouldJumpStep34) {
                                                                            if (shouldJumpFirst) {
                                                                                shouldJumpSecond = true;
                                                                            }
                                                                            if (!shouldJumpSecond) {
                                                                                RuntimeError.throwLengthError(localDataNext);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (shouldJumpStep126) {
                                                            shouldJumpStep127 = true;
                                                        }
                                                        if (!shouldJumpStep127) {
                                                            if (shouldJumpStep82) {
                                                                shouldJumpStep83 = true;
                                                            }
                                                            if (!shouldJumpStep83) {
                                                                if (shouldJumpStep70) {
                                                                    shouldJumpStep71 = true;
                                                                }
                                                                if (!shouldJumpStep71) {
                                                                    if (shouldJumpStep34) {
                                                                        shouldJumpStep35 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep127) {
                                                        shouldJumpStep128 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep83) {
                                                        enterBranchStep84 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                if (shouldJumpStep157) {
                                                    shouldJumpStep158 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep128) {
                                                    shouldJumpStep129 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep95) {
                                                    shouldJumpStep96 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep71) {
                                                    enterBranchStep72 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep158) {
                                                shouldJumpStep159 = true;
                                                break;
                                            }
                                        } while (shouldJumpStep129);
                                        if (shouldJumpStep159) {
                                            shouldJumpStep160 = true;
                                        }
                                        if (!shouldJumpStep160) {
                                            if (shouldJumpStep96) {
                                                shouldJumpStep97 = true;
                                            }
                                            if (!shouldJumpStep97) {
                                                if (shouldJumpStep35) {
                                                    shouldJumpStep36 = true;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep160) {
                                    shouldJumpStep161 = true;
                                }
                                if (!shouldJumpStep161) {
                                    if (shouldJumpStep97) {
                                        shouldJumpStep98 = true;
                                    }
                                    if (!shouldJumpStep98) {
                                        if (shouldJumpStep36) {
                                            shouldJumpStep37 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep161) {
                                enterBranchStep162 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep171) {
                            shouldJumpStep172 = true;
                        }
                        if (!shouldJumpStep172) {
                            if (shouldJumpStep98) {
                                shouldJumpStep99 = true;
                            }
                            if (!shouldJumpStep99) {
                                if (shouldJumpStep37) {
                                    shouldJumpStep38 = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep172) {
                        shouldJumpStep173 = true;
                    }
                    if (!shouldJumpStep173) {
                        if (shouldJumpStep99) {
                            shouldJumpStep100 = true;
                        }
                        if (!shouldJumpStep100) {
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                            }
                        }
                    }
                }
            }
            if (shouldJumpStep202) {
                shouldJumpStep203 = true;
            }
            if (!shouldJumpStep203) {
                if (shouldJumpStep173) {
                    shouldJumpStep174 = true;
                }
                if (!shouldJumpStep174) {
                    if (shouldJumpStep100) {
                        shouldJumpStep101 = true;
                    }
                    if (!shouldJumpStep101) {
                        if (shouldJumpStep39) {
                            shouldJumpStep40 = true;
                        }
                        if (!shouldJumpStep40) {
                            if (shouldJumpStep27) {
                                shouldJumpStep28 = true;
                            }
                            if (!shouldJumpStep28) {
                                if (shouldJumpStep21) {
                                    shouldJumpStep22 = true;
                                }
                                if (!shouldJumpStep22) {
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                    if (!shouldJumpStep18) {
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                        if (!shouldJumpStep14) {
                                            if (shouldJumpStep9) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                if (shouldJumpSecond) {
                                                    shouldJumpThird = true;
                                                }
                                                if (!shouldJumpThird) {
                                                    RuntimeError.throwLengthError(localDataSlot15);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (!shouldJumpStep28) {
            skipSectionStep23 = Boolean(shouldJumpStep22);
            if (!skipSectionStep23) {
                skipSectionStep19 = Boolean(shouldJumpStep18);
            }
            if (!skipSectionStep23) {
                if (!skipSectionStep19) {
                    skipSectionStep15 = Boolean(shouldJumpStep14);
                }
            }
            if (!skipSectionStep23) {
                if (!skipSectionStep19) {
                    if (!skipSectionStep15) {
                        skipSectionStep11 = Boolean(shouldJumpStep10);
                    }
                }
            }
            if (!skipSectionStep23) {
                if (!skipSectionStep19) {
                    if (!skipSectionStep15) {
                        if (!skipSectionStep11) {
                            skipSectionFourth = Boolean(shouldJumpThird);
                        }
                    }
                }
            }
            if (!skipSectionStep23) {
                if (!skipSectionStep19) {
                    if (!skipSectionStep15) {
                        if (!skipSectionStep11) {
                            if (!skipSectionFourth) {
                                RuntimeError.throwLengthError(localDataSlot12);
                            }
                        }
                    }
                }
            }
        }
        if (!skipSectionStep23) {
            if (!skipSectionStep19) {
                if (!skipSectionStep15) {
                    if (!skipSectionStep11) {
                        if (!skipSectionFourth) {
                            RuntimeError.throwLengthError(localDataSlot12);
                        }
                    }
                }
            }
        }
        skipSectionStep23 = false;
        if (!skipSectionStep19) {
            if (!skipSectionStep15) {
                if (!skipSectionStep11) {
                    if (!skipSectionFourth) {
                        RuntimeError.throwLengthError(localDataNinth);
                    }
                }
            }
        }
        skipSectionStep19 = false;
        if (!skipSectionStep15) {
            if (!skipSectionStep11) {
                if (!skipSectionFourth) {
                    RuntimeError.throwLengthError(localDataSeventh);
                }
            }
        }
        skipSectionStep15 = false;
        if (!skipSectionStep11) {
            if (!skipSectionFourth) {
                RuntimeError.throwLengthError(localDataExtra);
            }
        }
        skipSectionStep11 = false;
        if (!skipSectionFourth) {
            RuntimeError.throwLengthError(localDataExtra);
        }
        skipSectionFourth = false;
        RuntimeError.throwLengthError(localDataNext);
    }

    static processPopAnimRigStepVariant26(zombie, outResult) {
        let queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0;
        let queryResultSlot23 = 0, queryResultSlot24 = 0, queryResultSlot25 = 0, queryResultSlot26 = 0, queryResultSlot27 = 0, queryResultSlot28 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, skipSectionStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, skipSectionStep22 = false, shouldJumpStep23 = false, skipSectionStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, skipSectionStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, skipSectionStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, enterBranchStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, queryResultNext = 0, workItemAlt = 0, workItemAux = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, workItemExtra = 0, workItemFifth = 0, queryResultEighth = 0, workItemSixth = 0, workItemSeventh = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let result = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0;
        let workItemSlot19 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        result = zombie;
        workItemTenth = Memory.readUint8(zombie);
        workItemSlot12 = zombie;
        workItemSlot15 = localDataSlot17;
        stepGuard: {
            if (workItemSlot19 > 5) {
                Memory.writeInt64(workItemSlot15, 0);
                Memory.writeInt64(workItemSlot15, 8, 0);
                Memory.writeInt64(workItemSlot15, 16, 0);
                queryResultSlot13 = Engine.executeHelperVariant19(localDataSlot17, ((((workItemTenth) & 1) == 0) ? (zombie + 4) : Memory.readInt64(zombie, 16)), 5);
                result = queryResultSlot13;
                workItemNinth = localDataSlot17 & 1;
                workItemSlot13 = zombie + 4;
                workItemSlot14 = localDataSlot17;
                if (((workItemNinth == 0) ? (localDataSlot17 >> 1) : Memory.readInt64(workItemSlot15, 8)) == 5) {
                    queryResultSlot14 = NativeRuntime.wmemcmp((((workItemNinth) == 0) ? (workItemSlot14 | 4) : Memory.readInt64(workItemSlot15, 16)), "R", 5);
                    result = queryResultSlot14;
                    workItemSlot14 = queryResultSlot14 != 0;
                    if ((localDataSlot17 & 1) != 0) {
                        queryResult = Memory.release(Memory.readInt64(workItemSlot15, 16));
                        result = queryResult;
                        if ((workItemSlot14) == 0) break stepGuard;
                        Memory.writeInt64(outResult, 0);
                        return result;
                    }
                } else {
                    workItemSlot14 = 1;
                    if ((workItemNinth) != 0) {
                        queryResult = Memory.release(Memory.readInt64(workItemSlot15, 16));
                        result = queryResult;
                    }
                }
                if ((workItemSlot14) == 0) break stepGuard;
            }
            Memory.writeInt64(outResult, 0);
            return result;
        }
        Memory.writeInt64(workItemSlot15, 0);
        Memory.writeInt64(workItemSlot15, 8, 0);
        Memory.writeInt64(workItemSlot15, 16, 0);
        let workItemSlot20 = (((Memory.readUint8(zombie)) & 1) == 0) ? ((Memory.readUint8(zombie)) >> 1) : Memory.readInt64(zombie, 8);
        workItemNinth = Memory.readUint8(zombie);
        workItemTenth = workItemSlot20;
        shouldJumpFifth = false;
        shouldJumpStep92 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep91 = false;
            stepGuardSecond: {
                shouldJumpStep37 = false;
                shouldJumpStep54 = false;
                shouldJumpStep62 = false;
                enterBranchStep77 = false;
                enterBranchStep78 = false;
                shouldJumpStep90 = false;
                while (true) {
                    shouldJumpStep89 = false;
                    while (enterBranchStep78 || true) {
                        enterBranchStep79 = Boolean(enterBranchStep78);
                        shouldJumpStep88 = false;
                        if (enterBranchStep79 || (enterBranchStep77 || (workItemTenth > 4))) {
                            enterBranchStep80 = Boolean(enterBranchStep79);
                            shouldJumpStep87 = false;
                            if (!enterBranchStep80) {
                                if (enterBranchStep77) {
                                    shouldJumpStep87 = true;
                                }
                                if (!shouldJumpStep87) {
                                    queryResultSlot15 = Engine.executeHelperVariant19(localDataSlot17, (((((workItemNinth) & 1) == 0) ? workItemSlot13 : Memory.readInt64(zombie, 16)) + 20), (workItemTenth - 5));
                                    workItem = (((localDataSlot17 & 1) == 0) ? (localDataSlot17 >> 1) : Memory.readInt64(workItemSlot15, 8)) - 1;
                                    workItemNext = Memory.readInt32((((localDataSlot17 & 1) == 0) ? (localDataSlot17 | 4) : Memory.readInt64(workItemSlot15, 16)) + (workItem << 2));
                                    result = queryResultSlot15;
                                    workItemEighth = ((localDataSlot17 & 1) == 0) ? (localDataSlot17 | 4) : Memory.readInt64(workItemSlot15, 16);
                                    workItemNinth = ((localDataSlot17 & 1) == 0) ? (localDataSlot17 >> 1) : Memory.readInt64(workItemSlot15, 8);
                                    workItemTenth = workItem;
                                    workItemSlot13 = localDataSlot17 | 4;
                                    shouldJumpStep36 = false;
                                    shouldJumpStep53 = false;
                                    shouldJumpStep61 = false;
                                }
                            }
                            if (shouldJumpStep87) {
                                shouldJumpStep88 = true;
                            }
                            if (!shouldJumpStep88) {
                                if (enterBranchStep80 || (workItemNext == 41)) {
                                    enterBranchStep81 = Boolean(enterBranchStep80);
                                    if (!enterBranchStep81) {
                                        localDataSlot13 = 0;
                                        localDataSlot15 = 0;
                                        localDataSlot16 = 0;
                                        Engine.executeHelperVariant19(localDataSlot13, workItemEighth, ((workItemNinth < workItemTenth) ? workItemNinth : workItemTenth));
                                        if ((localDataSlot17 & 1) == 0) {
                                            localDataSlot17 = 0;
                                        } else {
                                            Memory.writeInt32(Memory.readInt64(workItemSlot15, 16), 0);
                                            Memory.writeInt64(workItemSlot15, 8, 0);
                                        }
                                        queryResultSlot16 = Engine.executeHelperVariant21(localDataSlot17, 0);
                                        Memory.writeBlock128(workItemSlot15, Memory.readBlock128(localDataSlot13));
                                        Memory.writeInt64(workItemSlot15, 16, localDataSlot16);
                                        result = queryResultSlot16;
                                        workItemNinth = Memory.readInt64(workItemSlot15, 8);
                                        workItemTenth = localDataSlot17 >> 1;
                                        workItemSlot11 = localDataSlot17 & 1;
                                        if (((workItemSlot11 == 0) ? workItemTenth : workItemNinth) == 1) {
                                            queryResultSlot17 = NativeRuntime.wmemcmp((((workItemSlot11) == 0) ? workItemSlot13 : Memory.readInt64(workItemSlot15, 16)), "0", 1);
                                            result = queryResultSlot17;
                                            if (result == 0) {
                                                Memory.writeInt64(outResult, 0);
                                                if ((localDataSlot17 & 1) == 0) return result;
                                                queryResultNext = Memory.release(Memory.readInt64(workItemSlot15, 16));
                                                return queryResultNext;
                                            }
                                            workItemNinth = Memory.readInt64(workItemSlot15, 8);
                                            workItemTenth = localDataSlot17 >> 1;
                                            workItemSlot11 = localDataSlot17 & 1;
                                        }
                                        workItemSlot12 = ((workItemSlot11) == 0) ? workItemSlot13 : Memory.readInt64(workItemSlot15, 16);
                                        shouldJumpStep35 = false;
                                        shouldJumpStep52 = false;
                                        shouldJumpStep60 = false;
                                    }
                                    if (enterBranchStep81 || ((((workItemSlot11) == 0) ? workItemTenth : workItemNinth) != 0)) {
                                        enterBranchStep82 = Boolean(enterBranchStep81);
                                        if (!enterBranchStep82) {
                                            queryResultSlot18 = NativeRuntime.wmemchr(workItemSlot12, 64);
                                            result = queryResultSlot18;
                                            shouldJumpStep34 = false;
                                            shouldJumpStep51 = false;
                                            shouldJumpStep59 = false;
                                        }
                                        if (enterBranchStep82 || (result != 0)) {
                                            enterBranchStep83 = Boolean(enterBranchStep82);
                                            if (!enterBranchStep83) {
                                                workItemNinth = result - workItemSlot12;
                                                shouldJumpStep33 = false;
                                                shouldJumpStep50 = false;
                                                shouldJumpStep58 = false;
                                            }
                                            if (enterBranchStep83 || (workItemNinth != -4)) {
                                                enterBranchStep84 = Boolean(enterBranchStep83);
                                                if (!enterBranchStep84) {
                                                    localDataSlot13 = 0;
                                                    localDataSlot15 = 0;
                                                    localDataSlot16 = 0;
                                                    workItemAlt = ((((localDataSlot17 & 1) == 0) ? (localDataSlot17 >> 1) : Memory.readInt64(workItemSlot15, 8)) < (workItemNinth >> 2)) ? (((localDataSlot17 & 1) == 0) ? (localDataSlot17 >> 1) : Memory.readInt64(workItemSlot15, 8)) : (workItemNinth >> 2);
                                                    Engine.executeHelperVariant19(localDataSlot13, (((localDataSlot17 & 1) == 0) ? workItemSlot13 : Memory.readInt64(workItemSlot15, 16)), workItemAlt);
                                                    localDataTenth = 0;
                                                    localDataSlot11 = 0;
                                                    workItemAux = (((localDataSlot17 & 1) == 0) ? (localDataSlot17 >> 1) : Memory.readInt64(workItemSlot15, 8)) - ((workItemNinth >> 2) + 1);
                                                    localDataSlot12 = 0;
                                                    workItemNinth = (workItemNinth >> 2) + 1;
                                                    workItemTenth = localDataSlot17;
                                                    if (((((workItemTenth & 1) == 0) ? (workItemTenth >> 1) : Memory.readInt64(workItemSlot15, 8)) - workItemNinth) < 0) break stepGuardSecond;
                                                    queryResultSlot19 = Engine.executeHelperVariant19(localDataTenth, (((((workItemTenth) & 1) == 0) ? workItemSlot13 : Memory.readInt64(workItemSlot15, 16)) + (workItemNinth << 2)));
                                                    result = queryResultSlot19;
                                                    shouldJumpStep49 = false;
                                                    shouldJumpStep57 = false;
                                                    if ((((localDataSlot13 & 1) == 0) ? (localDataSlot13 >> 1) : localDataSlot15) != 0) {
                                                        workItemNinth = localDataTenth;
                                                        workItemTenth = ((localDataTenth & 1) == 0) ? (localDataTenth >> 1) : localDataSlot11;
                                                        if ((((workItemNinth & 1) == 0) ? (workItemNinth >> 1) : localDataSlot11) == 1) {
                                                            shouldJumpStep57 = true;
                                                        }
                                                        if (!shouldJumpStep57) {
                                                            if (workItemTenth != 0) {
                                                                shouldJumpStep49 = true;
                                                            }
                                                        }
                                                    }
                                                    if (shouldJumpStep57) {
                                                        shouldJumpStep58 = true;
                                                    }
                                                }
                                                if (enterBranchStep84 || (!shouldJumpStep58)) {
                                                    enterBranchStep85 = Boolean(enterBranchStep84);
                                                    if (!enterBranchStep85) {
                                                        if (shouldJumpStep49) {
                                                            shouldJumpStep50 = true;
                                                        }
                                                    }
                                                    if (enterBranchStep85 || (!shouldJumpStep50)) {
                                                        enterBranchStep86 = Boolean(enterBranchStep85);
                                                        if (!enterBranchStep86) {
                                                            Memory.writeInt64(outResult, 0);
                                                            if ((localDataTenth & 1) == 0) {
                                                                shouldJumpStep33 = true;
                                                            }
                                                        }
                                                        if (enterBranchStep86 || (!shouldJumpStep33)) {
                                                            enterBranchStep78 = false;
                                                            enterBranchStep77 = false;
                                                            queryResultAlt = Memory.release(localDataSlot12);
                                                            result = queryResultAlt;
                                                            if ((localDataSlot13 & 1) == 0) {
                                                                if ((localDataSlot17 & 1) == 0) return result;
                                                                queryResultNext = Memory.release(Memory.readInt64(workItemSlot15, 16));
                                                                return queryResultNext;
                                                            }
                                                            queryResultAux = Memory.release(localDataSlot16);
                                                            result = queryResultAux;
                                                            if ((localDataSlot17 & 1) == 0) return result;
                                                            queryResultNext = Memory.release(Memory.readInt64(workItemSlot15, 16));
                                                            return queryResultNext;
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep58) {
                                                shouldJumpStep59 = true;
                                            }
                                            if (!shouldJumpStep59) {
                                                if (shouldJumpStep50) {
                                                    shouldJumpStep51 = true;
                                                }
                                                if (!shouldJumpStep51) {
                                                    if (shouldJumpStep33) {
                                                        shouldJumpStep34 = true;
                                                    }
                                                }
                                            }
                                        }
                                        if (shouldJumpStep59) {
                                            shouldJumpStep60 = true;
                                        }
                                        if (!shouldJumpStep60) {
                                            if (shouldJumpStep51) {
                                                shouldJumpStep52 = true;
                                            }
                                            if (!shouldJumpStep52) {
                                                if (shouldJumpStep34) {
                                                    shouldJumpStep35 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (shouldJumpStep60) {
                                        shouldJumpStep61 = true;
                                    }
                                    if (!shouldJumpStep61) {
                                        if (shouldJumpStep52) {
                                            shouldJumpStep53 = true;
                                        }
                                        if (!shouldJumpStep53) {
                                            if (shouldJumpStep35) {
                                                shouldJumpStep36 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep61) {
                                    shouldJumpStep62 = true;
                                }
                                if (!shouldJumpStep62) {
                                    if (shouldJumpStep53) {
                                        shouldJumpStep54 = true;
                                    }
                                    if (!shouldJumpStep54) {
                                        if (shouldJumpStep36) {
                                            shouldJumpStep37 = true;
                                        }
                                        if (!shouldJumpStep37) {
                                            Memory.writeInt64(outResult, 0);
                                            if ((localDataSlot17 & 1) == 0) return result;
                                            queryResultNext = Memory.release(Memory.readInt64(workItemSlot15, 16));
                                            return queryResultNext;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep88) {
                            shouldJumpStep89 = true;
                            break;
                        }
                        if (!shouldJumpStep62) {
                            enterBranchStep55 = Boolean(shouldJumpStep54);
                            if (!enterBranchStep55) {
                                skipSectionStep46 = Boolean(shouldJumpStep37);
                            }
                            if (!enterBranchStep55) {
                                if (!skipSectionStep46) {
                                    RuntimeError.throwLengthError(localDataSlot17);
                                }
                            }
                        }
                        if (!enterBranchStep55) {
                            if (!skipSectionStep46) {
                                queryResultSlot20 = NativeRuntime.wmemcmp(((((workItemNinth) & 1) == 0) ? (localDataTenth | 4) : localDataSlot12), ".", 1);
                            }
                        }
                        if (!enterBranchStep55) {
                            shouldJumpStep48 = false;
                        }
                        if (enterBranchStep55 || (!skipSectionStep46)) {
                            enterBranchStep56 = Boolean(enterBranchStep55);
                            if (!enterBranchStep56) {
                                shouldJumpStep47 = false;
                            }
                            if (enterBranchStep56 || (queryResultSlot20 != 0)) {
                                if (!enterBranchStep56) {
                                    workItemNinth = localDataTenth;
                                }
                                localDataSeventh = 0;
                                localDataEighth = 0;
                                localDataNinth = 0;
                                if (((workItemNinth) & 1) == 0) {
                                    localDataNinth = localDataSlot12;
                                    Memory.writeBlock128(localDataSeventh, Memory.readBlock128(localDataTenth));
                                } else {
                                    Engine.executeHelperVariant19(localDataSeventh, localDataSlot12, localDataSlot11);
                                }
                                queryResultExtra = ObjectIdManager.getInstance();
                                PopAnimRig.processPopAnimRigStepVariant22(localDataExtra, localDataSeventh);
                                queryResultSlot21 = PopAnimRig.processPopAnimRigStepVariant30(queryResultExtra, localDataExtra);
                                queryResultFifth = PopAnimRig.processPopAnimRigStepVariant23(localDataExtra);
                                result = queryResultFifth;
                                workItemSlot12 = queryResultSlot21;
                                if ((localDataSeventh & 1) == 0) {
                                    shouldJumpStep47 = true;
                                }
                                if (!shouldJumpStep47) {
                                    queryResultSixth = Memory.release(localDataNinth);
                                    result = queryResultSixth;
                                }
                            } else {
                                queryResultSeventh = ObjectIdManager.getInstance();
                                queryResultSlot22 = ObjectIdManager.getTable(queryResultSeventh, -1);
                                result = queryResultSlot22;
                                workItemSlot12 = queryResultSlot22;
                            }
                            if (shouldJumpStep47) {
                                shouldJumpStep48 = true;
                            }
                        }
                        if (!skipSectionStep46) {
                            workItemNinth = localDataSlot13;
                        }
                        if (!skipSectionStep46) {
                            workItemSlot13 = ((localDataSlot13 & 1) == 0) ? (localDataSlot13 | 4) : localDataSlot16;
                        }
                        if (!skipSectionStep46) {
                            workItemSlot16 = localDataSlot13 | 4;
                        }
                        if (!skipSectionStep46) {
                            shouldJumpStep21 = false;
                        }
                        if (!skipSectionStep46) {
                            shouldJumpStep23 = false;
                        }
                        if (!skipSectionStep46) {
                            shouldJumpStep31 = false;
                        }
                        if (!skipSectionStep46) {
                            if (((Memory.readInt32(((workItemNinth & 1) == 0) ? (workItemNinth | 4) : localDataSlot16)) - 48) <= 9) {
                                if (((((workItemNinth) & 1) == 0) ? (workItemNinth >> 1) : localDataSlot15) == 0) {
                                    shouldJumpStep31 = true;
                                }
                                if (!shouldJumpStep31) {
                                    queryResultSlot23 = NativeRuntime.wmemchr(workItemSlot13, 46);
                                    result = queryResultSlot23;
                                    if (result == 0) {
                                        shouldJumpStep31 = true;
                                    }
                                    if (!shouldJumpStep31) {
                                        workItemNinth = result - workItemSlot13;
                                        if (workItemNinth == -4) {
                                            shouldJumpStep31 = true;
                                        }
                                        if (!shouldJumpStep31) {
                                            localDataSeventh = 0;
                                            localDataEighth = 0;
                                            localDataNinth = 0;
                                            workItemExtra = ((((localDataSlot13 & 1) == 0) ? (localDataSlot13 >> 1) : localDataSlot15) < (workItemNinth >> 2)) ? (((localDataSlot13 & 1) == 0) ? (localDataSlot13 >> 1) : localDataSlot15) : (workItemNinth >> 2);
                                            Engine.executeHelperVariant19(localDataSeventh, (((localDataSlot13 & 1) == 0) ? workItemSlot16 : localDataSlot16), workItemExtra);
                                            localDataExtra = 0;
                                            localDataFifth = 0;
                                            workItemFifth = (((localDataSlot13 & 1) == 0) ? (localDataSlot13 >> 1) : localDataSlot15) - ((workItemNinth >> 2) + 1);
                                            localDataSixth = 0;
                                            workItemNinth = (workItemNinth >> 2) + 1;
                                            workItemTenth = localDataSlot13;
                                            if (((((workItemTenth & 1) == 0) ? (workItemTenth >> 1) : localDataSlot15) - workItemNinth) < 0) break stepGuardThird;
                                            Engine.executeHelperVariant19(localDataExtra, (((((workItemTenth) & 1) == 0) ? workItemSlot16 : localDataSlot16) + (workItemNinth << 2)));
                                            if ((localDataSlot13 & 1) != 0) {
                                                shouldJumpStep23 = true;
                                            }
                                            if (!shouldJumpStep23) {
                                                localDataSlot14 = 0;
                                                localDataSlot13 = 0;
                                                shouldJumpStep21 = true;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep46) {
                            skipSectionStep32 = Boolean(shouldJumpStep31);
                        }
                        if (!skipSectionStep46) {
                            if (!skipSectionStep32) {
                                skipSectionStep24 = Boolean(shouldJumpStep23);
                            }
                        }
                        if (!skipSectionStep46) {
                            if (!skipSectionStep32) {
                                if (!skipSectionStep24) {
                                    skipSectionStep22 = Boolean(shouldJumpStep21);
                                }
                            }
                        }
                        if (!skipSectionStep46) {
                            if (!skipSectionStep32) {
                                if (!skipSectionStep24) {
                                    if (!skipSectionStep22) {
                                        PopAnimRig.processPopAnimRigStepVariant22(localDataSeventh, localDataSlot13);
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep46) {
                            if (!skipSectionStep32) {
                                if (!skipSectionStep24) {
                                    if (!skipSectionStep22) {
                                        PopAnimRig.processPopAnimRigStepVariant22(localDataExtra, localDataTenth);
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep46) {
                            if (!skipSectionStep32) {
                                if (!skipSectionStep24) {
                                    if (!skipSectionStep22) {
                                        Memory.writeInt64(outResult, 0);
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep46) {
                            if (!skipSectionStep32) {
                                if (!skipSectionStep24) {
                                    if (!skipSectionStep22) {
                                        RtWeakPtr.assignRaw(outResult, ((localDataSeventh | (localDataExtra << 31)) | 9223372036854775808));
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep46) {
                            if (!skipSectionStep32) {
                                if (!skipSectionStep24) {
                                    if (!skipSectionStep22) {
                                        PopAnimRig.processPopAnimRigStepVariant23(localDataExtra);
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep46) {
                            if (!skipSectionStep32) {
                                if (!skipSectionStep24) {
                                    if (!skipSectionStep22) {
                                        queryResultEighth = PopAnimRig.processPopAnimRigStepVariant23(localDataSeventh);
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep46) {
                            if (!skipSectionStep32) {
                                if (!skipSectionStep24) {
                                    if (!skipSectionStep22) {
                                        result = queryResultEighth;
                                    }
                                }
                            }
                        }
                        shouldJumpStep67 = false;
                        if (!skipSectionStep46) {
                            shouldJumpStep66 = false;
                            if (!skipSectionStep32) {
                                shouldJumpStep65 = false;
                                if (!skipSectionStep24) {
                                    shouldJumpStep64 = false;
                                    if (!skipSectionStep22) {
                                        shouldJumpStep63 = false;
                                        if ((localDataTenth & 1) != 0) {
                                            shouldJumpStep63 = true;
                                        }
                                        if (shouldJumpStep63) {
                                            shouldJumpStep64 = true;
                                        }
                                    }
                                    if (shouldJumpStep64) {
                                        shouldJumpStep65 = true;
                                    }
                                }
                                if (shouldJumpStep65) {
                                    shouldJumpStep66 = true;
                                }
                            }
                            if (shouldJumpStep66) {
                                shouldJumpStep67 = true;
                            }
                        }
                        if (shouldJumpStep67) {
                            enterBranchStep77 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep89) {
                        shouldJumpStep90 = true;
                        break;
                    }
                    skipSectionStep46 = false;
                    shouldJumpStep76 = false;
                    do {
                        if (!skipSectionStep32) {
                            if (!skipSectionStep24) {
                                if (!skipSectionStep22) {
                                    if ((localDataSlot13 & 1) == 0) {
                                        if ((localDataSlot17 & 1) == 0) return result;
                                        queryResultNext = Memory.release(Memory.readInt64(workItemSlot15, 16));
                                        return queryResultNext;
                                    }
                                }
                            }
                        }
                        if (!skipSectionStep32) {
                            if (!skipSectionStep24) {
                                if (!skipSectionStep22) {
                                    queryResultAux = Memory.release(localDataSlot16);
                                }
                            }
                        }
                        if (!skipSectionStep32) {
                            if (!skipSectionStep24) {
                                if (!skipSectionStep22) {
                                    result = queryResultAux;
                                }
                            }
                        }
                        if (!skipSectionStep32) {
                            if (!skipSectionStep24) {
                                if (!skipSectionStep22) {
                                    if ((localDataSlot17 & 1) == 0) return result;
                                }
                            }
                        }
                        if (!skipSectionStep32) {
                            if (!skipSectionStep24) {
                                if (!skipSectionStep22) {
                                    queryResultNext = Memory.release(Memory.readInt64(workItemSlot15, 16));
                                }
                            }
                        }
                        if (!skipSectionStep32) {
                            if (!skipSectionStep24) {
                                if (!skipSectionStep22) {
                                    result = queryResultNext;
                                }
                            }
                        }
                        if (!skipSectionStep32) {
                            if (!skipSectionStep24) {
                                if (!skipSectionStep22) {
                                    return result;
                                }
                            }
                        }
                        skipSectionStep32 = false;
                        if (!skipSectionStep24) {
                            if (!skipSectionStep22) {
                                Memory.writeInt64(outResult, 0);
                            }
                        }
                        shouldJumpStep45 = false;
                        shouldJumpStep75 = false;
                        do {
                            shouldJumpStep69 = false;
                            if (!skipSectionStep24) {
                                shouldJumpStep68 = false;
                                if (!skipSectionStep22) {
                                    if ((localDataTenth & 1) != 0) {
                                        shouldJumpStep68 = true;
                                    }
                                }
                                if (shouldJumpStep68) {
                                    shouldJumpStep69 = true;
                                }
                            }
                            if (shouldJumpStep69) {
                                shouldJumpStep75 = true;
                                break;
                            }
                            shouldJumpStep39 = false;
                            if (!skipSectionStep24) {
                                shouldJumpStep38 = false;
                                if (!skipSectionStep22) {
                                    shouldJumpStep38 = true;
                                }
                                if (shouldJumpStep38) {
                                    shouldJumpStep39 = true;
                                }
                            }
                            if (shouldJumpStep39) {
                                shouldJumpStep45 = true;
                                break;
                            }
                            skipSectionStep24 = false;
                            if (!skipSectionStep22) {
                                Memory.writeInt32(localDataSlot16, 0);
                            }
                            if (!skipSectionStep22) {
                                localDataSlot15 = 0;
                            }
                            skipSectionStep22 = false;
                            queryResultSlot24 = Engine.executeHelperVariant21(localDataSlot13, 0);
                            Memory.writeBlock128(localDataSlot13, Memory.readBlock128(localDataExtra));
                            localDataSlot16 = localDataSixth;
                            result = queryResultSlot24;
                            workItemSlot13 = ((localDataSlot13 & 1) == 0) ? workItemSlot16 : localDataSixth;
                            shouldJumpThird = false;
                            shouldJumpStep9 = false;
                            shouldJumpStep16 = false;
                            if ((((localDataSlot13 & 1) == 0) ? (localDataSlot13 >> 1) : localDataSlot15) != 0) {
                                queryResultSlot25 = NativeRuntime.wmemchr(workItemSlot13, 46);
                                result = queryResultSlot25;
                                shouldJumpSecond = false;
                                shouldJumpEighth = false;
                                shouldJumpStep15 = false;
                                if (result != 0) {
                                    workItemNinth = result - workItemSlot13;
                                    shouldJumpFirst = false;
                                    shouldJumpSeventh = false;
                                    shouldJumpStep14 = false;
                                    if (workItemNinth != -4) {
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataSixth = 0;
                                        workItemSixth = ((((localDataSlot13 & 1) == 0) ? (localDataSlot13 >> 1) : localDataSlot15) < (workItemNinth >> 2)) ? (((localDataSlot13 & 1) == 0) ? (localDataSlot13 >> 1) : localDataSlot15) : (workItemNinth >> 2);
                                        Engine.executeHelperVariant19(localDataExtra, (((localDataSlot13 & 1) == 0) ? workItemSlot16 : localDataSlot16), workItemSixth);
                                        localDataNext = 0;
                                        localDataAlt = 0;
                                        workItemSeventh = (((localDataSlot13 & 1) == 0) ? (localDataSlot13 >> 1) : localDataSlot15) - ((workItemNinth >> 2) + 1);
                                        localDataAux = 0;
                                        workItemNinth = (workItemNinth >> 2) + 1;
                                        workItemTenth = localDataSlot13;
                                        if (((((workItemTenth & 1) == 0) ? (workItemTenth >> 1) : localDataSlot15) - workItemNinth) < 0) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpSixth = false;
                                        shouldJumpStep13 = false;
                                        if (!shouldJumpFirst) {
                                            Engine.executeHelperVariant19(localDataNext, (((((workItemTenth) & 1) == 0) ? workItemSlot16 : localDataSlot16) + (workItemNinth << 2)));
                                            if ((localDataSlot13 & 1) != 0) {
                                                shouldJumpStep13 = true;
                                            }
                                            if (!shouldJumpStep13) {
                                                localDataSlot14 = 0;
                                                localDataSlot13 = 0;
                                                shouldJumpSixth = true;
                                            }
                                        }
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                        if (!shouldJumpStep14) {
                                            if (shouldJumpSixth) {
                                                shouldJumpSeventh = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                    if (!shouldJumpStep15) {
                                        if (shouldJumpSeventh) {
                                            shouldJumpEighth = true;
                                        }
                                        if (!shouldJumpEighth) {
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                                if (!shouldJumpStep16) {
                                    if (shouldJumpEighth) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        if (shouldJumpSecond) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                            }
                            enterBranchStep17 = Boolean(shouldJumpStep16);
                            if (!enterBranchStep17) {
                                enterBranchStep10 = Boolean(shouldJumpStep9);
                                if (!enterBranchStep10) {
                                    if (shouldJumpThird) {
                                        shouldJumpFourth = true;
                                    }
                                }
                            }
                            shouldJumpStep30 = false;
                            shouldJumpStep44 = false;
                            shouldJumpStep74 = false;
                            if (enterBranchStep17 || (enterBranchStep10 || (!shouldJumpFourth))) {
                                enterBranchStep18 = Boolean(enterBranchStep17);
                                if (!enterBranchStep18) {
                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                    if (!enterBranchStep11) {
                                        Memory.writeInt64(outResult, 0);
                                    }
                                }
                                enterBranchStep20 = false;
                                shouldJumpStep29 = false;
                                shouldJumpStep43 = false;
                                shouldJumpStep73 = false;
                                while (true) {
                                    shouldJumpStep28 = false;
                                    shouldJumpStep42 = false;
                                    shouldJumpStep72 = false;
                                    do {
                                        shouldJumpStep27 = false;
                                        if (!enterBranchStep20) {
                                            skipSectionStep19 = Boolean(enterBranchStep18);
                                            if (!skipSectionStep19) {
                                                skipSectionStep12 = Boolean(enterBranchStep11);
                                            }
                                            shouldJumpStep26 = false;
                                            if (!skipSectionStep19) {
                                                shouldJumpStep25 = false;
                                                if (!skipSectionStep12) {
                                                    if ((localDataSeventh & 1) == 0) {
                                                        shouldJumpStep25 = true;
                                                    }
                                                }
                                                if (shouldJumpStep25) {
                                                    shouldJumpStep26 = true;
                                                }
                                            }
                                            if (shouldJumpStep26) {
                                                shouldJumpStep27 = true;
                                            }
                                        }
                                        if (shouldJumpStep27) {
                                            shouldJumpStep28 = true;
                                            break;
                                        }
                                        enterBranchStep20 = false;
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep12) {
                                                queryResultNinth = Memory.release(localDataNinth);
                                            }
                                        }
                                        if (!skipSectionStep19) {
                                            if (!skipSectionStep12) {
                                                result = queryResultNinth;
                                            }
                                        }
                                        shouldJumpStep41 = false;
                                        if (!skipSectionStep19) {
                                            shouldJumpStep40 = false;
                                            if (!skipSectionStep12) {
                                                if ((localDataTenth & 1) == 0) {
                                                    shouldJumpStep40 = true;
                                                }
                                            }
                                            if (shouldJumpStep40) {
                                                shouldJumpStep41 = true;
                                            }
                                        }
                                        if (shouldJumpStep41) {
                                            shouldJumpStep42 = true;
                                            break;
                                        }
                                        shouldJumpStep71 = false;
                                        if (!skipSectionStep19) {
                                            shouldJumpStep70 = false;
                                            if (!skipSectionStep12) {
                                                shouldJumpStep70 = true;
                                            }
                                            if (shouldJumpStep70) {
                                                shouldJumpStep71 = true;
                                            }
                                        }
                                        if (shouldJumpStep71) {
                                            shouldJumpStep72 = true;
                                            break;
                                        }
                                        skipSectionStep19 = false;
                                        if (!skipSectionStep12) {
                                            Memory.writeInt32(localDataSlot16, 0);
                                        }
                                        if (!skipSectionStep12) {
                                            localDataSlot15 = 0;
                                        }
                                        skipSectionStep12 = false;
                                        Engine.executeHelperVariant21(localDataSlot13, 0);
                                        localDataSlot16 = localDataAux;
                                        Memory.writeBlock128(localDataSlot13, Memory.readBlock128(localDataNext));
                                        queryResultTenth = PopAnimRig.processPopAnimRigStepVariant27(((localDataExtra & 1) == 0) ? (localDataExtra | 4) : localDataSixth);
                                        queryResultSlot11 = PopAnimRig.processPopAnimRigStepVariant27(((localDataSeventh & 1) == 0) ? (localDataSeventh | 4) : localDataNinth);
                                        localData = 0;
                                        localDataNext = 0;
                                        localDataAlt = 0;
                                        localDataAux = 0;
                                        Engine.executeHelperVariant19(localDataNext, "0", 2);
                                        queryResultSlot26 = Engine.executeHelperVariant24(localDataNext, (((localDataSlot13 & 1) == 0) ? workItemSlot16 : localDataSlot16), (((localDataSlot13 & 1) == 0) ? (localDataSlot13 >> 1) : localDataSlot15));
                                        Memory.writeInt64(workItemSlot15, 31, Memory.readInt64(queryResultSlot26, 8));
                                        Memory.writeInt64(workItemSlot15, 24, Memory.readInt64(queryResultSlot26, 1));
                                        Memory.writeInt64(queryResultSlot26, 0);
                                        Memory.writeInt64(queryResultSlot26, 8, 0);
                                        Memory.writeInt64(queryResultSlot26, 16, 0);
                                        workItemSlot13 = queryResultTenth;
                                        workItemSlot14 = queryResultSlot11;
                                        workItemSlot17 = Memory.readUint8(queryResultSlot26);
                                        workItemSlot18 = Memory.readInt64(queryResultSlot26, 16);
                                        if ((localDataSlot13 & 1) == 0) {
                                            localDataSlot14 = 0;
                                            localDataSlot13 = 0;
                                        } else {
                                            Memory.writeInt32(localDataSlot16, 0);
                                            localDataSlot15 = 0;
                                        }
                                        Engine.executeHelperVariant21(localDataSlot13, 0);
                                        localDataSlot13 = workItemSlot17;
                                        Memory.writeInt64(workItemSlot15, 24, 0);
                                        localDataSlot15 = Memory.readInt64(workItemSlot15, 31);
                                        localDataSlot16 = workItemSlot18;
                                        Memory.writeInt64(workItemSlot15, 31, 0);
                                        if ((localDataNext & 1) != 0) {
                                            Memory.release(localDataAux);
                                            workItemSlot17 = localDataSlot13;
                                        }
                                        queryResultSlot27 = Engine.executeHelperVariant721(((((workItemSlot17) & 1) == 0) ? workItemSlot16 : workItemSlot18), localData);
                                        localDataNext = workItemSlot13;
                                        localDataAlt = localData;
                                        result = queryResultSlot27;
                                        workItemNinth = localData;
                                        stepGuardFourth: {
                                            if (workItemSlot12 != 0) {
                                                if ((((workItemSlot14) | (workItemSlot13)) | (workItemNinth)) != 0) {
                                                    Engine.executeHelperVariant747(workItemSlot12, localDataNext, localDataSlot18);
                                                    Memory.writeInt64(workItemSlot15, 24, 0);
                                                    Memory.writeInt64(outResult, workItemSlot15.positionX);
                                                    queryResultSlot28 = RtWeakPtr.assignRaw(localDataSlot18, 0);
                                                    result = queryResultSlot28;
                                                    break stepGuardFourth;
                                                }
                                            }
                                            Memory.writeInt64(outResult, 0);
                                        }
                                    } while ((localDataExtra & 1) == 0);
                                    if (shouldJumpStep72) {
                                        shouldJumpStep73 = true;
                                        break;
                                    }
                                    if (shouldJumpStep42) {
                                        shouldJumpStep43 = true;
                                        break;
                                    }
                                    if (shouldJumpStep28) {
                                        shouldJumpStep29 = true;
                                        break;
                                    }
                                    queryResultSlot12 = Memory.release(localDataSixth);
                                    result = queryResultSlot12;
                                    if ((localDataSeventh & 1) == 0) {
                                        shouldJumpStep29 = true;
                                        break;
                                    }
                                    enterBranchStep20 = true; continue;
                                    break;
                                }
                                if (shouldJumpStep73) {
                                    shouldJumpStep74 = true;
                                }
                                if (!shouldJumpStep74) {
                                    if (shouldJumpStep43) {
                                        shouldJumpStep44 = true;
                                    }
                                    if (!shouldJumpStep44) {
                                        if (shouldJumpStep29) {
                                            shouldJumpStep30 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep74) {
                                shouldJumpStep75 = true;
                                break;
                            }
                            if (shouldJumpStep44) {
                                shouldJumpStep45 = true;
                                break;
                            }
                        } while (shouldJumpStep30);
                        if (shouldJumpStep75) {
                            shouldJumpStep76 = true;
                            break;
                        }
                    } while (shouldJumpStep45);
                    if (shouldJumpStep76) {
                        enterBranchStep78 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep90) {
                    shouldJumpStep91 = true;
                }
            }
            if (shouldJumpStep91) {
                shouldJumpStep92 = true;
            }
            if (!shouldJumpStep92) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(localDataTenth);
                }
            }
        }
        if (!shouldJumpFifth) {
            RuntimeError.throwLengthError(localDataExtra);
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processPopAnimRigStepVariant27(zombie) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        workItemNext = zombie;
        stepGuard: {
            if (workItemNext != 0) {
                queryResult = StringUtils.wideLength(zombie);
                workItemAux = queryResult;
                if (workItemAux != 0) {
                    localDataNext = 0;
                    localData = 0;
                    workItem = ((zombie + ((workItemAux << 32) >> 30)) + 4) - zombie;
                    workItemExtra = (zombie + ((workItemAux << 32) >> 30)) + 4;
                    if (workItem == 0) {
                        queryResultNext = NativeRuntime.strtol(0, 0, 10);
                        return queryResultNext;
                    }
                    if ((workItem & BitUtils.bitMask(63)) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(workItem >> 2);
                    localData = allocatedBuffer + (workItem >> 2);
                    workItemAlt = allocatedBuffer;
                    if (workItemExtra == zombie) {
                        queryResultAlt = NativeRuntime.strtol(workItemAlt, 0, 10);
                        workItemNext = queryResultAlt;
                        Memory.release(workItemAlt);
                        return workItemNext;
                    }
                    workItem = (workItemAux << 2) + 4;
                    do {
                        Memory.writeUint8(workItemAlt, (Memory.readInt32(workItemNext)));
                        workItem = workItem - 4;
                        workItemNext = workItemNext + 4;
                        workItemAlt = localDataNext + 1;
                    } while (workItem != 0);
                    queryResultAux = NativeRuntime.strtol(workItemAlt, 0, 10);
                    workItemNext = queryResultAux;
                    if (workItemAlt != 0) {
                        Memory.release(workItemAlt);
                        return workItemNext;
                    }
                    return workItemNext;
                }
                workItemNext = 0;
            }
            return workItemNext;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processPopAnimRigStepVariant28(zombie) {
        return (zombie.animRigWeakRef) != 0;
    }

    static processPopAnimRigStepVariant29(zombie) {
        return ((zombie.animRigWeakRef) == 0) ? (zombie + 304) : (zombie + 352);
    }

    static processPopAnimRigStepVariant30(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, computedMetric = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricNext = 0, computedMetricAlt = 0, workItemSixth = 0;
        result = zombie;
        workItemAlt = target;
        computedMetric = zombie.velocityZ;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (result.velocityZ != 0) {
                workItemAux = Memory.readInt32(workItemAlt);
                workItemExtra = computedMetric - 1;
                workItemFifth = (computedMetric - 1) & computedMetric;
                if ((workItemExtra & computedMetric) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    computedMetricNext = workItemAux;
                    if (computedMetric > computedMetricNext) break stepGuard;
                    computedMetricNext = workItemAux - ((workItemAux / computedMetric) * computedMetric);
                }
            } else {
                return 0;
                computedMetricNext = workItemExtra & workItemAux;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        computedMetricAlt = Memory.readInt64((result.velocityX) + (computedMetricNext << 3));
        if (computedMetricAlt != 0) {
            computedMetricAlt = Memory.readInt64(computedMetricAlt);
            if (computedMetricAlt == 0) {
                return 0;
            }
            do {
                workItemSixth = Memory.readInt64(computedMetricAlt, 8);
                stepGuardSecond: {
                    if (workItemSixth == workItemAux) {
                        if ((Memory.readInt32(computedMetricAlt, 16)) != (workItemAux)) break stepGuardSecond;
                        workItem = Memory.readInt64(((((Memory.readInt32(computedMetricAlt, 20)) & 8192) == 0) ? (result + 24) : result) + 8);
                        workItemNext = workItem - Memory.readInt64((((Memory.readInt32(computedMetricAlt, 20)) & 8192) == 0) ? (result + 24) : result);
                        computedMetric = Memory.readInt64((((Memory.readInt32(computedMetricAlt, 20)) & 8192) == 0) ? (result + 24) : result);
                        workItemAux = (Memory.readInt32(computedMetricAlt, 20)) & 4294959103;
                        if (workItemAux < (workItemNext >> 3)) {
                            return Memory.readInt64(computedMetric + (workItemAux << 3));
                        }
                        return 0;
                    }
                    stepGuardThird: {
                        if (workItemFifth != 0) {
                            if (workItemSixth < computedMetric) break stepGuardThird;
                            if ((workItemSixth - ((workItemSixth / computedMetric) * computedMetric)) == computedMetricNext) break stepGuardSecond;
                            return 0;
                        }
                        workItemSixth = workItemSixth & workItemExtra;
                    }
                    if (workItemSixth != computedMetricNext) {
                        return 0;
                    }
                }
                computedMetricAlt = Memory.readInt64(computedMetricAlt);
            } while (computedMetricAlt != 0);
            return 0;
        }
        return 0;
        if (workItemAux < (workItemNext >> 3)) {
            return Memory.readInt64(computedMetric + (workItemAux << 3));
        }
        return 0;
    }

    static processPopAnimRigStepVariant31(zombie, target, context) {
        let workItem = 0, workItemNext = 0, computedMetric = 0;
        workItem = target;
        workItemNext = Memory.readInt64(zombie);
        computedMetric = zombie.gridCol;
        if (workItemNext == 0) {
            workItemNext = Memory.readInt64(zombie, 16);
        }
        let queryResult = Memory.copy(workItem, (workItemNext + computedMetric), context);
        Memory.writeInt32(zombie, 40, ((zombie.gridCol) + context));
        return queryResult;
    }

    static processPopAnimRigStepVariant32(zombie) {
        let workItemExtra = 0, workItemFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0, workItemAux = 0;
        result = zombie;
        workItem = 0;
        workItemNext = 0;
        workItemAlt = Memory.readInt64(zombie);
        computedMetric = zombie.gridCol;
        do {
            computedMetric = computedMetric;
            workItemAux = workItemAlt;
            if (workItemAux == 0) {
                workItemAux = Memory.readInt64(result, 16);
            }
            Memory.writeInt32(result, 40, ((computedMetric) + 1));
            workItemExtra = (((Memory.readUint8(workItemAux + computedMetric)) & 127) << ((workItemNext) & 31)) | (workItem);
            workItemFifth = ((Memory.readUint8(workItemAux + computedMetric)) & BitUtils.bitMask(7)) != 0;
            workItem = workItemExtra;
            workItemNext = (workItemNext) + 7;
            computedMetric = (computedMetric) + 1;
        } while (workItemFifth);
        return workItem;
    }

    static processPopAnimRigStepVariant33(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0;
        computedMetricNext = Memory.readInt64(zombie);
        workItemAux = 0;
        computedMetricAlt = zombie.gridCol;
        workItemFifth = 0;
        do {
            computedMetricAlt = computedMetricAlt;
            workItemExtra = computedMetricNext;
            if (workItemExtra == 0) {
                workItemExtra = Memory.readInt64(zombie, 16);
            }
            Memory.writeInt32(zombie, 40, ((computedMetricAlt) + 1));
            workItem = (((Memory.readUint8(workItemExtra + computedMetricAlt)) & 127) << ((workItemAux) & 31)) | (workItemFifth);
            workItemNext = ((Memory.readUint8(workItemExtra + computedMetricAlt)) & BitUtils.bitMask(7)) != 0;
            workItemAux = (workItemAux) + 7;
            computedMetricAlt = (computedMetricAlt) + 1;
            workItemFifth = workItem;
        } while (workItemNext);
        workItemAux = (computedMetricAlt) + 1;
        do {
            computedMetricAlt = (workItemAux) - 1;
            workItemExtra = computedMetricNext;
            if (workItemExtra == 0) {
                workItemExtra = Memory.readInt64(zombie, 16);
            }
            Memory.writeInt32(zombie, 40, (workItemAux));
            workItemAux = (workItemAux) + 1;
        } while (((Memory.readInt8(workItemExtra + computedMetricAlt)) & BitUtils.bitMask(31)) != 0);
        if (((Memory.readUint8(target)) & 1) == 0) {
            Memory.writeInt32(target, 4, 0);
            Memory.writeUint8(target, 0);
        } else {
            Memory.writeInt32(Memory.readInt64(target, 16), 0);
            Memory.writeInt64(target, 8, 0);
        }
        let queryResult = Engine.executeHelperVariant21(target, (workItemFifth));
        result = queryResult;
        shouldJumpThird = false;
        shouldJumpSixth = false;
        shouldJumpStep9 = false;
        if ((workItemFifth) != 0) {
            workItemSixth = target + 4;
            shouldJumpSecond = false;
            shouldJumpFifth = false;
            shouldJumpEighth = false;
            do {
                workItemAux = Memory.readInt64(zombie);
                if (workItemAux != 0) {
                    computedMetric = (Memory.readInt32(zombie, 8)) - (zombie.gridCol);
                    computedMetricNext = zombie.gridCol;
                } else {
                    targetX = ((zombie.positionX) - (Memory.readInt64(zombie, 16))) - (zombie.gridCol);
                    workItemAlt = (Memory.readInt64(zombie, 16) == zombie.positionX) ? 0 : Memory.readInt64(zombie, 16);
                    computedMetric = targetX;
                    computedMetricNext = zombie.gridCol;
                    workItemAux = workItemAlt;
                }
                queryResultNext = Engine.executeHelperVariant713(localData, computedMetric, localDataNext);
                result = queryResultNext;
                workItemSeventh = workItemAux + computedMetricNext;
                shouldJumpFirst = false;
                shouldJumpFourth = false;
                shouldJumpSeventh = false;
                if (result != 0) {
                    Memory.writeInt32(zombie, 40, ((zombie.gridCol) + (localData - (workItemSeventh))));
                    computedMetricNext = Memory.readUint8(target);
                    workItemSeventh = localDataNext;
                    if ((computedMetricNext & 1) == 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        computedMetric = (Memory.readInt64(target) & 18446744073709551614) - 1;
                        workItemEighth = Memory.readInt64(target, 8);
                        if (workItemEighth == computedMetric) {
                            shouldJumpFirst = true;
                        }
                    }
                } else {
                    computedMetricNext = Memory.readUint8(target);
                    workItemSeventh = 0;
                    if ((computedMetricNext & 1) != 0) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        computedMetric = 4;
                        workItemEighth = computedMetricNext >> 1;
                        if (workItemEighth == 4) {
                            queryResultAlt = Engine.executeHelperVariant273(target, computedMetric, 1, computedMetric, computedMetric, 0, 0);
                            result = queryResultAlt;
                            computedMetricNext = Memory.readUint8(target);
                        }
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                    break;
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                    break;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                if (((computedMetricNext) & 1) != 0) {
                    Memory.writeInt64(target, 8, (workItemEighth + 1));
                    computedMetricNext = Memory.readInt64(target, 16);
                } else {
                    Memory.writeUint8(target, (((workItemEighth) << 1) + 2));
                    computedMetricNext = workItemSixth;
                }
                Memory.writeInt32((computedMetricNext + (workItemEighth << 2)), (workItemSeventh));
                Memory.writeInt32((computedMetricNext + (workItemEighth << 2)) + 4, 0);
                workItemFifth = (workItemFifth) - 1;
            } while (workItemFifth != 0);
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
            }
            if (!shouldJumpStep9) {
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
            }
        }
        return result;
    }

    static processPopAnimRigStepVariant34(zombie, target) {
        let queryResultNext = 0, workItemSlot21 = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let result = 0, computedMetric = 0, workItemEighth = 0, targetX = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0;
        result = zombie;
        workItemSlot16 = target;
        stepGuard: {
            if (workItemSlot16 != 0) {
                if ((Memory.readInt32(target)) != 0) {
                    queryResult = StringUtils.wideLength(target);
                    result = queryResult;
                    workItemSlot17 = queryResult;
                    break stepGuard;
                }
            }
            workItemSlot17 = 0;
        }
        workItemSlot18 = zombie + 16;
        workItemSlot19 = workItemSlot17;
        do {
            workItem = ((workItemSlot19 >> 7) != 0) ? ((workItemSlot19) | 128) : ((workItemSlot19) & 127);
            workItemSlot19 = workItemSlot19 >> 7;
            workItemSlot20 = workItem;
            if ((zombie.gridRow) == 0) {
                computedMetric = zombie.gridCol;
                workItemEighth = Memory.readInt64(zombie);
                if (workItemEighth == 0) {
                    workItemEighth = Memory.readInt64(zombie, 16);
                    targetX = zombie.positionX - Memory.readInt64(zombie, 16);
                    if ((zombie.positionX - workItemEighth) <= computedMetric) {
                        queryResultNext = Engine.executeHelperVariant179(workItemSlot18, ((computedMetric + 1) - targetX));
                        result = queryResultNext;
                        computedMetric = zombie.gridCol;
                        workItemEighth = Memory.readInt64(zombie, 16);
                    }
                }
                Memory.writeUint8((workItemEighth + computedMetric), (workItemSlot20));
            }
            Memory.writeInt32(zombie, 40, ((zombie.gridCol) + 1));
            computedMetric = (zombie.gridCol) + 1;
        } while ((workItemSlot19) != 0);
        shouldJumpFirst = false;
        shouldJumpThird = false;
        if ((workItemSlot17) != 0) {
            workItemEighth = 1114112;
            targetX = workItemSlot17;
            if (targetX != 1) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemNinth = 0;
                workItemSlot19 = 0;
                shouldJumpFirst = true;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        if (!skipSectionFourth) {
            enterBranchSecond = Boolean(shouldJumpFirst);
        }
        if (!skipSectionFourth) {
            if (!enterBranchSecond) {
                workItemSlot19 = 0;
            }
        }
        repeatStep7: while (true) {
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    workItemSlot21 = ((workItemSlot19 >> 7) != 0) ? ((workItemSlot19) | 128) : ((workItemSlot19) & 127);
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    workItemSlot19 = workItemSlot19 >> 7;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    workItemSlot20 = workItemSlot21;
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    if ((zombie.gridRow) == 0) {
                        computedMetric = computedMetric;
                        workItemEighth = Memory.readInt64(zombie);
                        if (workItemEighth == 0) {
                            workItemEighth = Memory.readInt64(zombie, 16);
                            targetX = zombie.positionX - Memory.readInt64(zombie, 16);
                            if ((zombie.positionX - workItemEighth) <= computedMetric) {
                                queryResultAlt = Engine.executeHelperVariant179(workItemSlot18, ((computedMetric + 1) - targetX));
                                result = queryResultAlt;
                                computedMetric = zombie.gridCol;
                                workItemEighth = Memory.readInt64(zombie, 16);
                            }
                        }
                        Memory.writeUint8((workItemEighth + computedMetric), (workItemSlot20));
                        computedMetric = zombie.gridCol;
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    Memory.writeInt32(zombie, 40, ((computedMetric) + 1));
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    computedMetric = (computedMetric) + 1;
                }
            }
            shouldJumpSixth = false;
            if (!skipSectionFourth) {
                shouldJumpFifth = false;
                if (!enterBranchSecond) {
                    if ((workItemSlot19) != 0) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpSixth) {
                continue repeatStep7;
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    if ((workItemSlot17) != 0) {
                        workItemSlot17 = workItemSlot17;
                        do {
                            queryResultAux = Engine.executeHelperVariant752(zombie, Memory.readInt32(workItemSlot16));
                            result = queryResultAux;
                            workItemSlot16 = workItemSlot16 + 4;
                            workItemSlot17 = workItemSlot17 - 1;
                        } while (workItemSlot17 != 0);
                    }
                }
            }
            if (!skipSectionFourth) {
                if (!enterBranchSecond) {
                    return result;
                }
            }
            skipSectionFourth = false;
            if (!enterBranchSecond) {
                workItemNinth = targetX & 4294967294;
            }
            if (!enterBranchSecond) {
                workItemTenth = 0;
            }
            if (!enterBranchSecond) {
                workItemSlot11 = 0;
            }
            if (!enterBranchSecond) {
                workItemSlot12 = target + 4;
            }
            if (!enterBranchSecond) {
                workItemSlot13 = 1;
            }
            if (!enterBranchSecond) {
                workItemSlot14 = 3;
            }
            if (!enterBranchSecond) {
                workItemSlot15 = targetX & 4294967294;
            }
            if (!enterBranchSecond) {
                do {
                    workItemNext = (((Memory.readInt32(workItemSlot12 - 4)) - 128) >= 1920) ? (workItemSlot13) : ((workItemSlot13) + 1);
                    workItemAlt = (((Memory.readInt32(workItemSlot12)) - 128) >= 1920) ? (workItemSlot13) : ((workItemSlot13) + 1);
                    workItemAux = ((((Memory.readInt32(workItemSlot12 - 4)) - 2048) >> 11) < 31) ? (workItemSlot14) : workItemNext;
                    workItemExtra = ((Memory.readInt32(workItemSlot12 - 4)) < workItemEighth) << 2;
                    workItemFifth = ((((Memory.readInt32(workItemSlot12)) - 2048) >> 11) < 31) ? (workItemSlot14) : workItemAlt;
                    workItemSixth = (((Memory.readInt32(workItemSlot12 - 4)) >> 16) != 0) ? workItemExtra : workItemAux;
                    workItemSeventh = (((Memory.readInt32(workItemSlot12)) >> 16) != 0) ? (((Memory.readInt32(workItemSlot12)) < workItemEighth) << 2) : workItemFifth;
                    result = workItemSeventh;
                    workItemTenth = workItemSixth + (workItemTenth);
                    workItemSlot11 = workItemSeventh + (workItemSlot11);
                    workItemSlot12 = workItemSlot12 + 8;
                    workItemSlot15 = workItemSlot15 - 2;
                } while (workItemSlot15 != 0);
            }
            if (!enterBranchSecond) {
                workItemSlot19 = (workItemSlot11) + (workItemTenth);
            }
            if (enterBranchSecond || (workItemNinth != targetX)) {
                targetX = targetX - workItemNinth;
                workItemTenth = target + (workItemNinth << 2);
                do {
                    workItemNinth = Memory.readInt32(workItemTenth);
                    if (workItemNinth < 128) {
                        workItemNinth = 1;
                    } else if (workItemNinth < 2048) {
                        workItemNinth = 2;
                    } else if (workItemNinth < 65536) {
                        workItemNinth = 3;
                    } else {
                        workItemNinth = (workItemNinth < workItemEighth) << 2;
                    }
                    targetX = targetX - 1;
                    workItemTenth = workItemTenth + 4;
                    workItemSlot19 = (workItemNinth) + (workItemSlot19);
                } while (targetX != 0);
            }
            continue repeatStep7;
            break;
        }
    }

    static processPopAnimRigStepVariant35(zombie, context) {
        let queryResultNext = 0, queryResultAlt = 0, workItemSeventh = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemEighth = 0, queryResultSeventh = 0;
        let result = 0, computedMetric = 0, workItem = 0, targetX = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = Engine.executeHelperVariant753(zombie);
        result = queryResult;
        workItemNext = context;
        workItemAlt = zombie;
        stepGuardFourth: {
            stepGuardThird: {
                stepGuardSecond: {
                    stepGuard: {
                        if (workItemNext != 0) {
                            computedMetric = -1;
                            workItem = workItemNext;
                            do {
                                computedMetric = (computedMetric) + 1;
                                workItem = workItem >> 7;
                            } while (workItem != 0);
                            workItem = -1;
                            targetX = ((workItemNext) << 1) ^ (workItemNext >> 31);
                            workItemExtra = ((workItemNext) << 1) ^ (workItemNext >> 31);
                            do {
                                workItem = (workItem) + 1;
                                targetX = targetX >> 7;
                            } while (targetX != 0);
                            if (computedMetric < 3) break stepGuard;
                            if (workItem < 3) break stepGuard;
                            workItemAux = Memory.readInt64(zombie);
                            if ((workItemAux.gridRow) == 0) break stepGuardSecond;
                            Memory.writeInt32((workItemAux + 40), ((workItemAux.gridCol) + 1));
                            workItemAux = workItemAux + 40;
                            Memory.writeInt32(workItemAux, ((Memory.readInt32(workItemAux)) + 4));
                            return result;
                        }
                        workItemNext = Memory.readInt64(zombie);
                        if ((workItemNext.gridRow) != 0) {
                            workItemAlt = workItemNext + 40;
                        } else {
                            computedMetric = workItemNext.gridCol;
                            workItem = Memory.readInt64(workItemNext);
                            workItemAlt = workItemNext + 40;
                            if (workItem == 0) {
                                workItem = Memory.readInt64(workItemNext, 16);
                                targetX = Memory.readInt64((workItemNext + 16) + 8) - Memory.readInt64(workItemNext, 16);
                                workItemNext = workItemNext + 16;
                                if ((Memory.readInt64(workItemNext, 8) - workItem) <= computedMetric) {
                                    queryResultNext = Engine.executeHelperVariant179(workItemNext, ((computedMetric + 1) - targetX));
                                    result = queryResultNext;
                                    computedMetric = Memory.readInt32(workItemAlt);
                                    workItem = Memory.readInt64(workItemNext);
                                }
                            }
                            Memory.writeUint8((workItem + computedMetric), 33);
                        }
                        Memory.writeInt32(workItemAlt, ((Memory.readInt32(workItemAlt)) + 1));
                        return result;
                    }
                    targetX = Memory.readUint8(Memory.readInt64(zombie) + 44);
                    workItemAux = Memory.readInt64(zombie) + 44;
                    workItemFifth = Memory.readInt64(zombie);
                    if (workItem < computedMetric) {
                        if ((targetX) == 0) break stepGuardThird;
                        workItemAlt = workItemFifth + 40;
                        workItemSixth = workItemFifth;
                        break stepGuardFourth;
                    }
                    if ((targetX) != 0) {
                        workItemExtra = workItemFifth + 40;
                        workItemSixth = workItemFifth;
                    } else {
                        computedMetric = workItemFifth.gridCol;
                        workItem = Memory.readInt64(workItemFifth);
                        if (workItem == 0) {
                            result = workItemFifth + 16;
                            workItem = Memory.readInt64(workItemFifth, 16);
                            targetX = Memory.readInt64((workItemFifth + 16) + 8) - Memory.readInt64(workItemFifth, 16);
                            if ((Memory.readInt64(result, 8) - Memory.readInt64(result)) <= computedMetric) {
                                queryResultAlt = Engine.executeHelperVariant179(result, ((computedMetric + 1) - targetX));
                                result = queryResultAlt;
                                computedMetric = workItemFifth.gridCol;
                                workItem = Memory.readInt64(workItemFifth, 16);
                            }
                        }
                        Memory.writeUint8((workItem + computedMetric), 36);
                        workItemAux = Memory.readInt64(zombie) + 44;
                        workItemExtra = Memory.readInt64(zombie) + 40;
                        workItemSixth = Memory.readInt64(zombie);
                    }
                    Memory.writeInt32(workItemFifth, 40, ((workItemFifth.gridCol) + 1));
                    workItemAlt = workItemSixth + 16;
                    do {
                        workItemSeventh = ((workItemNext >> 7) != 0) ? ((workItemNext) | 128) : ((workItemNext) & 127);
                        workItemNext = workItemNext >> 7;
                        workItemFifth = workItemSeventh;
                        if ((Memory.readUint8(workItemAux)) == 0) {
                            computedMetric = Memory.readInt32(workItemExtra);
                            workItem = Memory.readInt64(workItemSixth);
                            if (workItem == 0) {
                                workItem = Memory.readInt64(workItemSixth, 16);
                                targetX = workItemSixth.positionX - Memory.readInt64(workItemSixth, 16);
                                if ((workItemSixth.positionX - workItem) <= computedMetric) {
                                    queryResultAux = Engine.executeHelperVariant179(workItemAlt, ((computedMetric + 1) - targetX));
                                    result = queryResultAux;
                                    computedMetric = Memory.readInt32(workItemExtra);
                                    workItem = Memory.readInt64(workItemAlt);
                                }
                            }
                            Memory.writeUint8((workItem + computedMetric), (workItemFifth));
                        }
                        Memory.writeInt32(workItemExtra, ((Memory.readInt32(workItemExtra)) + 1));
                    } while ((workItemNext) != 0);
                    return result;
                }
                computedMetric = workItemAux.gridCol;
                workItem = Memory.readInt64(workItemAux);
                if (workItem == 0) {
                    result = workItemAux + 16;
                    workItem = Memory.readInt64(workItemAux, 16);
                    targetX = Memory.readInt64((workItemAux + 16) + 8) - Memory.readInt64(workItemAux, 16);
                    if ((Memory.readInt64(result, 8) - Memory.readInt64(result)) <= computedMetric) {
                        queryResultExtra = Engine.executeHelperVariant179(result, ((computedMetric + 1) - targetX));
                        result = queryResultExtra;
                        computedMetric = workItemAux.gridCol;
                        workItem = Memory.readInt64(workItemAux, 16);
                    }
                }
                Memory.writeUint8((workItem + computedMetric), 32);
                Memory.writeInt32(workItemAux, 40, ((workItemAux.gridCol) + 1));
                workItemAlt = Memory.readInt64(zombie);
                if ((workItemAlt.gridRow) != 0) {
                    workItemAux = workItemAlt + 40;
                } else {
                    computedMetric = workItemAlt.gridCol;
                    workItem = Memory.readInt64(workItemAlt);
                    workItemAux = workItemAlt + 40;
                    if (workItem == 0) {
                        workItem = Memory.readInt64(workItemAlt, 16);
                        workItemAlt = workItemAlt + 16;
                        if (((computedMetric + 4) - (Memory.readInt64(workItemAlt, 8) - workItem)) > 0) {
                            queryResultFifth = Engine.executeHelperVariant179(workItemAlt);
                            result = queryResultFifth;
                            computedMetric = Memory.readInt32(workItemAux);
                            workItem = Memory.readInt64(workItemAlt);
                        }
                    }
                    Memory.writeInt32((workItem + computedMetric), (workItemNext));
                }
                Memory.writeInt32(workItemAux, ((Memory.readInt32(workItemAux)) + 4));
                return result;
            }
            computedMetric = workItemFifth.gridCol;
            workItem = Memory.readInt64(workItemFifth);
            if (workItem == 0) {
                result = workItemFifth + 16;
                workItem = Memory.readInt64(workItemFifth, 16);
                targetX = Memory.readInt64((workItemFifth + 16) + 8) - Memory.readInt64(workItemFifth, 16);
                if ((Memory.readInt64(result, 8) - Memory.readInt64(result)) <= computedMetric) {
                    queryResultSixth = Engine.executeHelperVariant179(result, ((computedMetric + 1) - targetX));
                    result = queryResultSixth;
                    computedMetric = workItemFifth.gridCol;
                    workItem = Memory.readInt64(workItemFifth, 16);
                }
            }
            Memory.writeUint8((workItem + computedMetric), 37);
            workItemAlt = Memory.readInt64(zombie) + 40;
            workItemAux = Memory.readInt64(zombie) + 44;
            workItemSixth = Memory.readInt64(zombie);
        }
        Memory.writeInt32(workItemFifth, 40, ((workItemFifth.gridCol) + 1));
        workItemNext = workItemSixth + 16;
        do {
            workItemEighth = ((workItemExtra >> 7) != 0) ? ((workItemExtra) | 128) : ((workItemExtra) & 127);
            workItemExtra = workItemExtra >> 7;
            workItemFifth = workItemEighth;
            if ((Memory.readUint8(workItemAux)) == 0) {
                computedMetric = Memory.readInt32(workItemAlt);
                workItem = Memory.readInt64(workItemSixth);
                if (workItem == 0) {
                    workItem = Memory.readInt64(workItemSixth, 16);
                    targetX = workItemSixth.positionX - Memory.readInt64(workItemSixth, 16);
                    if ((workItemSixth.positionX - workItem) <= computedMetric) {
                        queryResultSeventh = Engine.executeHelperVariant179(workItemNext, ((computedMetric + 1) - targetX));
                        result = queryResultSeventh;
                        computedMetric = Memory.readInt32(workItemAlt);
                        workItem = Memory.readInt64(workItemNext);
                    }
                }
                Memory.writeUint8((workItem + computedMetric), (workItemFifth));
            }
            Memory.writeInt32(workItemAlt, ((Memory.readInt32(workItemAlt)) + 1));
        } while ((workItemExtra) != 0);
        return result;
    }

    static processPopAnimRigStepVariant36(zombie, context) {
        let queryResult = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Engine.executeHelperVariant753(zombie);
        let resolvedEntity = WeakRef.resolve(context);
        result = resolvedEntity;
        workItem = Memory.readUint8((Memory.readInt64(zombie)) + 44);
        workItemAux = zombie;
        workItemExtra = Memory.readInt64(zombie);
        stepGuard: {
            if ((result & 1) != 0) {
                if ((workItem) == 0) break stepGuard;
                workItemFifth = workItemExtra + 40;
                Memory.writeInt32(workItemFifth, ((Memory.readInt32(workItemFifth)) + 1));
                WeakRef.copy(entityWeakRef, context);
                PopAnimRig.processPopAnimRigStepVariant21(entityWeakRef, Memory.readInt64(zombie));
                queryResult = WeakRef.clear(entityWeakRef);
                return queryResult;
            }
            if ((workItem) != 0) {
                workItemAux = workItemExtra + 40;
            } else {
                workItem = workItemExtra.gridCol;
                workItemNext = Memory.readInt64(workItemExtra);
                workItemAux = workItemExtra + 40;
                if (workItemNext == 0) {
                    workItemNext = Memory.readInt64(workItemExtra, 16);
                    workItemAlt = Memory.readInt64((workItemExtra + 16) + 8) - Memory.readInt64(workItemExtra, 16);
                    workItemExtra = workItemExtra + 16;
                    if ((Memory.readInt64(workItemExtra, 8) - workItemNext) <= workItem) {
                        queryResultNext = Engine.executeHelperVariant179(workItemExtra, ((workItem + 1) - workItemAlt));
                        result = queryResultNext;
                        workItem = Memory.readInt32(workItemAux);
                        workItemNext = Memory.readInt64(workItemExtra);
                    }
                }
                Memory.writeUint8((workItemNext + workItem), 132);
            }
            Memory.writeInt32(workItemAux, ((Memory.readInt32(workItemAux)) + 1));
            return result;
        }
        workItem = workItemExtra.gridCol;
        workItemNext = Memory.readInt64(workItemExtra);
        workItemFifth = workItemExtra + 40;
        if (workItemNext == 0) {
            workItemNext = Memory.readInt64(workItemExtra, 16);
            workItemAlt = Memory.readInt64((workItemExtra + 16) + 8) - Memory.readInt64(workItemExtra, 16);
            workItemExtra = workItemExtra + 16;
            if ((Memory.readInt64(workItemExtra, 8) - workItemNext) <= workItem) {
                Engine.executeHelperVariant179(workItemExtra, ((workItem + 1) - workItemAlt));
                workItem = Memory.readInt32(workItemFifth);
                workItemNext = Memory.readInt64(workItemExtra);
            }
        }
        Memory.writeUint8((workItemNext + workItem), 131);
        Memory.writeInt32(workItemFifth, ((Memory.readInt32(workItemFifth)) + 1));
        WeakRef.copy(entityWeakRef, context);
        PopAnimRig.processPopAnimRigStepVariant21(entityWeakRef, Memory.readInt64(zombie));
        queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    static processPopAnimRigStepVariant37(zombie, target, context) {
        let workItemNinth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0, computedMetricNext = 0, resolvedEntity = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItemAux = target;
        workItemEighth = context;
        stepGuardSecond: {
            stepGuard: {
                if (workItemAux != 0) {
                    Memory.writeInt32((Memory.readInt64(result)) + 40, (workItemAux));
                    workItemExtra = Memory.readInt64(Memory.readInt64(result));
                    workItemFifth = workItemAux;
                    targetX = Memory.readInt64(Memory.readInt64(result));
                    workItemSeventh = Memory.readInt64(result);
                    if (workItemExtra == 0) {
                        targetX = Memory.readInt64(workItemSeventh, 16);
                    }
                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 1));
                    workItem = ((Memory.readUint8(targetX + workItemFifth)) - 8) > 62;
                    workItemNext = workItemFifth;
                    workItemFifth = (workItemAux) + 1;
                    workItemAlt = targetX;
                    targetX = (Memory.readUint8(targetX + workItemNext)) - 8;
                    workItemSixth = Memory.readUint8(workItemAlt + workItemNext);
                    shouldJumpSecond = false;
                    enterBranchFifth = false;
                    while (true) {
                        if (enterBranchFifth || (!workItem)) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (!enterBranchSixth) {
                                workItemSixth = PopAnimRig.staticDescriptorPrimary;
                                computedMetric = Memory.readInt32(PopAnimRig.staticDescriptorPrimary + (targetX << 2)) + PopAnimRig.staticDescriptorPrimary;
                                shouldJumpFirst = false;
                                if (!((computedMetric == 0) || (computedMetric == 2))) {
                                    if ((computedMetric == 1) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 9) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13) || (computedMetric == 14) || (computedMetric == 15) || (computedMetric == 16) || (computedMetric == 17) || (computedMetric == 18) || (computedMetric == 19) || (computedMetric == 20) || (computedMetric == 21) || (computedMetric == 22) || (computedMetric == 23) || (computedMetric == 25) || (computedMetric == 27) || (computedMetric == 28) || (computedMetric == 29) || (computedMetric == 31) || (computedMetric == 32) || (computedMetric == 33) || (computedMetric == 34) || (computedMetric == 35) || (computedMetric == 36) || (computedMetric == 37) || (computedMetric == 38) || (computedMetric == 39) || (computedMetric == 40) || (computedMetric == 41) || (computedMetric == 42) || (computedMetric == 43) || (computedMetric == 44) || (computedMetric == 45) || (computedMetric == 46) || (computedMetric == 47) || (computedMetric == 48) || (computedMetric == 49) || (computedMetric == 50) || (computedMetric == 51) || (computedMetric == 52) || (computedMetric == 53) || (computedMetric == 54) || (computedMetric == 55) || (computedMetric == 57) || (computedMetric == 59) || (computedMetric == 60) || (computedMetric == 61)) return ((workItemEighth) & 1);
                                    if ((computedMetric == 8) || (computedMetric == 10)) {
                                        workItemFifth = workItemFifth;
                                        if (workItemExtra == 0) {
                                            workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                        }
                                        workItemExtra = Memory.readUint16(workItemExtra + workItemFifth);
                                        workItemFifth = (workItemAux) + 3;
                                        Memory.writeInt32(workItemSeventh, 40, (workItemFifth));
                                        workItemEighth = (workItemNinth & 4) == 0;
                                        return (workItemEighth) & 1;
                                    }
                                    if ((computedMetric == 24) || (computedMetric == 30)) {
                                        workItemFifth = workItemFifth;
                                        if (workItemExtra == 0) {
                                            workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                        }
                                        workItemExtra = Memory.readInt32(workItemExtra + workItemFifth);
                                        workItemFifth = (workItemAux) + 5;
                                        Memory.writeInt32(workItemSeventh, 40, (workItemFifth));
                                        workItemEighth = (workItemNinth & 4) == 0;
                                        return (workItemEighth) & 1;
                                    }
                                    if (computedMetric == 26) {
                                        workItemFifth = workItemFifth;
                                        if (workItemExtra == 0) {
                                            workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                        }
                                        Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                                        workItemEighth = (workItemNinth & 4) == 0;
                                        return (workItemEighth) & 1;
                                    }
                                    if ((computedMetric == 56) || (computedMetric == 62)) {
                                        workItemFifth = workItemFifth;
                                        if (workItemExtra == 0) {
                                            workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                        }
                                        Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 9));
                                        workItemEighth = (workItemNinth & 4) == 0;
                                        return (workItemEighth) & 1;
                                    }
                                    if (computedMetric == 58) {
                                        workItemFifth = workItemFifth;
                                        if (workItemExtra == 0) {
                                            workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                        }
                                        Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 9));
                                        workItemEighth = (workItemNinth & 4) == 0;
                                        return (workItemEighth) & 1;
                                    }
                                    shouldJumpFirst = true;
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            if (enterBranchSixth || (!shouldJumpSecond)) {
                                enterBranchFifth = false;
                                workItemFifth = workItemFifth;
                                if (workItemExtra != 0) {
                                    workItemExtra = Memory.readUint8(workItemExtra + workItemFifth);
                                    workItemFifth = (workItemAux) + 2;
                                    Memory.writeInt32(workItemSeventh, 40, (workItemFifth));
                                    workItemEighth = (workItemNinth & 4) == 0;
                                    return (workItemEighth) & 1;
                                }
                                workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                workItemExtra = Memory.readUint8(workItemExtra + workItemFifth);
                                workItemFifth = (workItemAux) + 2;
                                Memory.writeInt32(workItemSeventh, 40, (workItemFifth));
                                workItemEighth = (workItemNinth & 4) == 0;
                                return (workItemEighth) & 1;
                            }
                        }
                        targetX = (workItemSixth) - 176;
                        shouldJumpFourth = false;
                        if (targetX <= 12) {
                            computedMetricNext = Memory.readInt32(PopAnimRig.staticDescriptorSecondary + (targetX << 2)) + PopAnimRig.staticDescriptorSecondary;
                            shouldJumpThird = false;
                            if (!(computedMetricNext == 0)) {
                                if (computedMetricNext == 1) break stepGuard;
                                if (computedMetricNext == 2) {
                                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                                    workItemFifth = (workItemAux) + 5;
                                    if (workItemExtra == 0) {
                                        workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                        targetX = workItemSeventh.positionX;
                                        workItemExtra = (workItemExtra == targetX) ? 0 : workItemExtra;
                                    }
                                    workItemExtra = Memory.readInt32(workItemExtra + workItemFifth);
                                    workItemEighth = (workItemNinth & 4) == 0;
                                    return (workItemEighth) & 1;
                                }
                                if (computedMetricNext == 3) break stepGuardSecond;
                                if ((computedMetricNext == 4) || (computedMetricNext == 5) || (computedMetricNext == 6) || (computedMetricNext == 7) || (computedMetricNext == 8) || (computedMetricNext == 9) || (computedMetricNext == 11)) return ((workItemEighth) & 1);
                                if (computedMetricNext == 10) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    PopAnimRig.processPopAnimRigStepVariant21(entityWeakRef, workItemSeventh);
                                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                                    WeakRef.clear(entityWeakRef);
                                    workItemEighth = resolvedEntity;
                                    return (workItemEighth) & 1;
                                }
                                if (computedMetricNext == 12) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    return (workItemEighth) & 1;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                                workItemFifth = (workItemAux) + 5;
                                if (workItemExtra != 0) {
                                    workItemExtra = Memory.readUint8(workItemExtra + workItemFifth);
                                    workItemEighth = (workItemNinth & 4) == 0;
                                    return (workItemEighth) & 1;
                                }
                                workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                targetX = workItemSeventh.positionX;
                                workItemExtra = (workItemExtra == targetX) ? 0 : workItemExtra;
                                workItemExtra = Memory.readUint8(workItemExtra + workItemFifth);
                                workItemEighth = (workItemNinth & 4) == 0;
                                return (workItemEighth) & 1;
                            }
                        }
                        if (shouldJumpFourth) {
                            enterBranchFifth = true;
                            continue;
                        }
                        break;
                    }
                }
                return (workItemEighth) & 1;
                if (workItemExtra == 0) {
                    workItemExtra = Memory.readInt64(workItemSeventh, 16);
                }
                workItemExtra = Memory.readUint16(workItemExtra + workItemFifth);
                workItemFifth = (workItemAux) + 3;
                Memory.writeInt32(workItemSeventh, 40, (workItemFifth));
                workItemEighth = (workItemNinth & 4) == 0;
                return (workItemEighth) & 1;
                if (workItemExtra == 0) {
                    workItemExtra = Memory.readInt64(workItemSeventh, 16);
                }
                Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 9));
                workItemEighth = (workItemNinth & 4) == 0;
                return (workItemEighth) & 1;
                if (workItemExtra == 0) {
                    workItemExtra = Memory.readInt64(workItemSeventh, 16);
                }
                workItemExtra = Memory.readInt32(workItemExtra + workItemFifth);
                workItemFifth = (workItemAux) + 5;
                Memory.writeInt32(workItemSeventh, 40, (workItemFifth));
                workItemEighth = (workItemNinth & 4) == 0;
                return (workItemEighth) & 1;
                if (workItemExtra == 0) {
                    workItemExtra = Memory.readInt64(workItemSeventh, 16);
                }
                Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                workItemEighth = (workItemNinth & 4) == 0;
                return (workItemEighth) & 1;
                if (workItemExtra == 0) {
                    workItemExtra = Memory.readInt64(workItemSeventh, 16);
                }
                Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 9));
                workItemEighth = (workItemNinth & 4) == 0;
                return (workItemEighth) & 1;
            }
            workItemFifth = workItemFifth;
            if (workItemExtra != 0) {
                Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                workItemExtra = Memory.readUint8(workItemExtra + (Memory.readInt32(workItemExtra + workItemFifth)));
                workItemEighth = (workItemNinth & 4) == 0;
                return (workItemEighth) & 1;
            }
            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
            workItemExtra = Memory.readInt64(workItemSeventh, 16);
            workItemFifth = Memory.readInt32((Memory.readInt64(workItemSeventh, 16)) + workItemFifth);
            targetX = workItemSeventh.positionX;
            workItemExtra = (workItemExtra == targetX) ? 0 : workItemExtra;
            workItemExtra = Memory.readUint8(workItemExtra + workItemFifth);
            workItemEighth = (workItemNinth & 4) == 0;
            return (workItemEighth) & 1;
            if (workItemExtra == 0) {
                workItemExtra = Memory.readInt64(workItemSeventh, 16);
                targetX = workItemSeventh.positionX;
                workItemExtra = (workItemExtra == targetX) ? 0 : workItemExtra;
            }
            workItemExtra = Memory.readInt32(workItemExtra + workItemFifth);
            workItemEighth = (workItemNinth & 4) == 0;
            return (workItemEighth) & 1;
        }
        workItemFifth = workItemFifth;
        if (workItemExtra != 0) {
            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
            workItemExtra = Memory.readInt32(workItemExtra + (Memory.readInt32(workItemExtra + workItemFifth)));
            workItemEighth = (workItemNinth & 4) == 0;
            return (workItemEighth) & 1;
        }
        Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
        workItemExtra = Memory.readInt64(workItemSeventh, 16);
        workItemFifth = Memory.readInt32((Memory.readInt64(workItemSeventh, 16)) + workItemFifth);
        targetX = workItemSeventh.positionX;
        workItemExtra = (workItemExtra == targetX) ? 0 : workItemExtra;
        workItemExtra = Memory.readInt32(workItemExtra + workItemFifth);
        workItemEighth = (workItemNinth & 4) == 0;
        return (workItemEighth) & 1;
    }

    static processPopAnimRigStepVariant38(zombie, target, context) {
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, enterBranchSixth = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0, computedMetricNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItemAux = target;
        workItemEighth = context;
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (workItemAux != 0) {
                        Memory.writeInt32((Memory.readInt64(result)) + 40, (workItemAux));
                        workItemExtra = Memory.readInt64(Memory.readInt64(result));
                        workItemFifth = workItemAux;
                        targetX = Memory.readInt64(Memory.readInt64(result));
                        workItemSeventh = Memory.readInt64(result);
                        if (workItemExtra == 0) {
                            targetX = Memory.readInt64(workItemSeventh, 16);
                        }
                        Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 1));
                        workItem = ((Memory.readUint8(targetX + workItemFifth)) - 8) > 62;
                        workItemNext = workItemFifth;
                        workItemFifth = (workItemAux) + 1;
                        workItemAlt = targetX;
                        targetX = (Memory.readUint8(targetX + workItemNext)) - 8;
                        workItemSixth = Memory.readUint8(workItemAlt + workItemNext);
                        shouldJumpSecond = false;
                        enterBranchFifth = false;
                        while (true) {
                            if (enterBranchFifth || (!workItem)) {
                                enterBranchSixth = Boolean(enterBranchFifth);
                                if (!enterBranchSixth) {
                                    workItemSixth = PopAnimRig.staticDescriptorPrimary;
                                    computedMetric = Memory.readInt32(PopAnimRig.staticDescriptorPrimary + (targetX << 2)) + PopAnimRig.staticDescriptorPrimary;
                                    shouldJumpFirst = false;
                                    if (!(computedMetric == 0)) {
                                        if ((computedMetric == 1) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 9) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13) || (computedMetric == 14) || (computedMetric == 15) || (computedMetric == 16) || (computedMetric == 17) || (computedMetric == 18) || (computedMetric == 19) || (computedMetric == 20) || (computedMetric == 21) || (computedMetric == 22) || (computedMetric == 23) || (computedMetric == 25) || (computedMetric == 27) || (computedMetric == 28) || (computedMetric == 29) || (computedMetric == 31) || (computedMetric == 32) || (computedMetric == 33) || (computedMetric == 34) || (computedMetric == 35) || (computedMetric == 36) || (computedMetric == 37) || (computedMetric == 38) || (computedMetric == 39) || (computedMetric == 40) || (computedMetric == 41) || (computedMetric == 42) || (computedMetric == 43) || (computedMetric == 44) || (computedMetric == 45) || (computedMetric == 46) || (computedMetric == 47) || (computedMetric == 48) || (computedMetric == 49) || (computedMetric == 50) || (computedMetric == 51) || (computedMetric == 52) || (computedMetric == 53) || (computedMetric == 54) || (computedMetric == 55) || (computedMetric == 57) || (computedMetric == 59) || (computedMetric == 60) || (computedMetric == 61)) {
                                            return workItemEighth;
                                        }
                                        if (computedMetric == 2) {
                                            workItemFifth = workItemFifth;
                                            if (workItemExtra == 0) {
                                                workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                            }
                                            workItemEighth = Memory.readUint8(workItemExtra + workItemFifth);
                                            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 2));
                                            return workItemEighth;
                                        }
                                        if (computedMetric == 8) {
                                            workItemFifth = workItemFifth;
                                            if (workItemExtra == 0) {
                                                workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                            }
                                            workItemEighth = Memory.readInt16(workItemExtra + workItemFifth);
                                            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 3));
                                            return workItemEighth;
                                        }
                                        if (computedMetric == 10) {
                                            workItemFifth = workItemFifth;
                                            if (workItemExtra == 0) {
                                                workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                            }
                                            workItemEighth = Memory.readUint16(workItemExtra + workItemFifth);
                                            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 3));
                                            return workItemEighth;
                                        }
                                        if ((computedMetric == 24) || (computedMetric == 30)) {
                                            workItemFifth = workItemFifth;
                                            if (workItemExtra == 0) {
                                                workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                            }
                                            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                                            workItemEighth = Memory.readInt32(workItemExtra + workItemFifth);
                                            return workItemEighth;
                                        }
                                        if (computedMetric == 26) {
                                            workItemFifth = workItemFifth;
                                            if (workItemExtra == 0) {
                                                workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                            }
                                            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                                            workItemEighth = Memory.readFloat32(workItemExtra + workItemFifth);
                                            return workItemEighth;
                                        }
                                        if ((computedMetric == 56) || (computedMetric == 62)) {
                                            workItemFifth = workItemFifth;
                                            if (workItemExtra == 0) {
                                                workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                            }
                                            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 9));
                                            workItemEighth = Memory.readInt32(workItemExtra + workItemFifth);
                                            return workItemEighth;
                                        }
                                        if (computedMetric == 58) {
                                            workItemFifth = workItemFifth;
                                            if (workItemExtra == 0) {
                                                workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                            }
                                            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 9));
                                            workItemEighth = Memory.readFloat64(workItemExtra + workItemFifth);
                                            return workItemEighth;
                                        }
                                        shouldJumpFirst = true;
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                                if (enterBranchSixth || (!shouldJumpSecond)) {
                                    enterBranchFifth = false;
                                    workItemFifth = workItemFifth;
                                    if (workItemExtra != 0) {
                                        workItemEighth = Memory.readInt8(workItemExtra + workItemFifth);
                                        Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 2));
                                        return workItemEighth;
                                    }
                                    workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                    workItemEighth = Memory.readInt8(workItemExtra + workItemFifth);
                                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 2));
                                    return workItemEighth;
                                }
                            }
                            targetX = (workItemSixth) - 176;
                            shouldJumpFourth = false;
                            if (targetX <= 12) {
                                computedMetricNext = Memory.readInt32(PopAnimRig.staticDescriptorSecondary + (targetX << 2)) + PopAnimRig.staticDescriptorSecondary;
                                shouldJumpThird = false;
                                if (!(computedMetricNext == 0)) {
                                    if (computedMetricNext == 1) break stepGuard;
                                    if (computedMetricNext == 2) break stepGuardSecond;
                                    if (computedMetricNext == 3) break stepGuardThird;
                                    if ((computedMetricNext == 4) || (computedMetricNext == 5) || (computedMetricNext == 6) || (computedMetricNext == 7) || (computedMetricNext == 8) || (computedMetricNext == 9) || (computedMetricNext == 11)) {
                                        return workItemEighth;
                                    }
                                    if (computedMetricNext == 10) {
                                        WeakRef.initEmpty(entityWeakRef);
                                        PopAnimRig.processPopAnimRigStepVariant21(entityWeakRef, workItemSeventh);
                                        queryResult = Engine.executeHelperVariant733(entityWeakRef);
                                        WeakRef.clear(entityWeakRef);
                                        workItemEighth = queryResult;
                                        return workItemEighth;
                                    }
                                    if (computedMetricNext == 12) {
                                        shouldJumpThird = true;
                                    }
                                    if (!shouldJumpThird) {
                                        return workItemEighth;
                                    }
                                }
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                                    workItemFifth = (workItemAux) + 5;
                                    if (workItemExtra != 0) {
                                        queryResultNext = NativeRuntime.atoi(workItemExtra + workItemFifth);
                                        result = queryResultNext;
                                        return workItemEighth;
                                    }
                                    workItemExtra = Memory.readInt64(workItemSeventh, 16);
                                    targetX = workItemSeventh.positionX;
                                    workItemExtra = (workItemExtra == targetX) ? 0 : workItemExtra;
                                    queryResultNext = NativeRuntime.atoi(workItemExtra + workItemFifth);
                                    result = queryResultNext;
                                    return workItemEighth;
                                }
                            }
                            if (shouldJumpFourth) {
                                enterBranchFifth = true;
                                continue;
                            }
                            break;
                        }
                    }
                    return workItemEighth;
                    if (workItemExtra == 0) {
                        workItemExtra = Memory.readInt64(workItemSeventh, 16);
                    }
                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                    workItemEighth = Memory.readInt32(workItemExtra + workItemFifth);
                    return workItemEighth;
                    if (workItemExtra == 0) {
                        workItemExtra = Memory.readInt64(workItemSeventh, 16);
                    }
                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 9));
                    workItemEighth = Memory.readInt32(workItemExtra + workItemFifth);
                    return workItemEighth;
                    if (workItemExtra == 0) {
                        workItemExtra = Memory.readInt64(workItemSeventh, 16);
                    }
                    workItemEighth = Memory.readInt16(workItemExtra + workItemFifth);
                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 3));
                    return workItemEighth;
                    if (workItemExtra == 0) {
                        workItemExtra = Memory.readInt64(workItemSeventh, 16);
                    }
                    workItemEighth = Memory.readUint16(workItemExtra + workItemFifth);
                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 3));
                    return workItemEighth;
                    if (workItemExtra == 0) {
                        workItemExtra = Memory.readInt64(workItemSeventh, 16);
                    }
                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                    workItemEighth = Memory.readFloat32(workItemExtra + workItemFifth);
                    return workItemEighth;
                    if (workItemExtra == 0) {
                        workItemExtra = Memory.readInt64(workItemSeventh, 16);
                    }
                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 9));
                    workItemEighth = Memory.readFloat64(workItemExtra + workItemFifth);
                    return workItemEighth;
                    if (workItemExtra == 0) {
                        workItemExtra = Memory.readInt64(workItemSeventh, 16);
                    }
                    workItemEighth = Memory.readUint8(workItemExtra + workItemFifth);
                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 2));
                    return workItemEighth;
                }
                workItemFifth = workItemFifth;
                if (workItemExtra != 0) {
                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                    workItemFifth = Memory.readInt32(workItemExtra + workItemFifth);
                } else {
                    Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
                    workItemExtra = Memory.readInt64(workItemSeventh, 16);
                    workItemFifth = Memory.readInt32((Memory.readInt64(workItemSeventh, 16)) + workItemFifth);
                    targetX = workItemSeventh.positionX;
                    workItemExtra = (workItemExtra == targetX) ? 0 : workItemExtra;
                }
                queryResultNext = NativeRuntime.atoi(workItemExtra + workItemFifth);
                result = queryResultNext;
                return workItemEighth;
            }
            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
            workItemFifth = (workItemAux) + 5;
            if (workItemExtra == 0) {
                workItemExtra = Memory.readInt64(workItemSeventh, 16);
                targetX = workItemSeventh.positionX;
                workItemExtra = (workItemExtra == targetX) ? 0 : workItemExtra;
            }
            queryResultAlt = PopAnimRig.processPopAnimRigStepVariant27(workItemExtra + workItemFifth);
            result = queryResultAlt;
            return workItemEighth;
        }
        workItemFifth = workItemFifth;
        if (workItemExtra != 0) {
            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
            workItemFifth = Memory.readInt32(workItemExtra + workItemFifth);
        } else {
            Memory.writeInt32(workItemSeventh, 40, ((workItemAux) + 5));
            workItemExtra = Memory.readInt64(workItemSeventh, 16);
            workItemFifth = Memory.readInt32((Memory.readInt64(workItemSeventh, 16)) + workItemFifth);
            targetX = workItemSeventh.positionX;
            workItemExtra = (workItemExtra == targetX) ? 0 : workItemExtra;
            queryResultAlt = PopAnimRig.processPopAnimRigStepVariant27(workItemExtra + workItemFifth);
            result = queryResultAlt;
            return workItemEighth;
        }
        queryResultAlt = PopAnimRig.processPopAnimRigStepVariant27(workItemExtra + workItemFifth);
        result = queryResultAlt;
        return workItemEighth;
    }

    static processPopAnimRigStepVariant39(zombie, target, duration) {
        let workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricAlt = 0, computedMetricAux = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0;
        result = zombie;
        workItem = target;
        computedMetricNext = duration;
        stepGuardFourth: {
            stepGuardThird: {
                stepGuardSecond: {
                    if (workItem != 0) {
                        Memory.writeInt32((Memory.readInt64(result)) + 40, (workItem));
                        workItemNext = Memory.readInt64(Memory.readInt64(result));
                        workItemAlt = workItem;
                        targetX = Memory.readInt64(Memory.readInt64(result));
                        workItemExtra = Memory.readInt64(result);
                        if (workItemNext == 0) {
                            targetX = Memory.readInt64(workItemExtra, 16);
                        }
                        Memory.writeInt32(workItemExtra, 40, ((workItem) + 1));
                        workItemFifth = ((Memory.readUint8(targetX + workItemAlt)) - 8) > 62;
                        workItemSixth = workItemAlt;
                        workItemAlt = (workItem) + 1;
                        workItemSeventh = targetX;
                        targetX = (Memory.readUint8(targetX + workItemSixth)) - 8;
                        workItemAux = Memory.readUint8(workItemSeventh + workItemSixth);
                        stepGuard: {
                            if (!workItemFifth) {
                                workItemAux = PopAnimRig.staticDescriptorPrimary;
                                computedMetricAlt = Memory.readInt32(PopAnimRig.staticDescriptorPrimary + (targetX << 2)) + PopAnimRig.staticDescriptorPrimary;
                                if (computedMetricAlt == 0) {
                                    workItemAlt = workItemAlt;
                                    if (workItemNext != 0) {
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 2));
                                    computedMetric = Memory.readInt8(workItemNext + workItemAlt);
                                    return computedMetricNext;
                                    }
                                    workItemNext = Memory.readInt64(workItemExtra, 16);
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 2));
                                    computedMetric = Memory.readInt8(workItemNext + workItemAlt);
                                    return computedMetricNext;
                                }
                                if ((computedMetricAlt == 1) || (computedMetricAlt == 3) || (computedMetricAlt == 4) || (computedMetricAlt == 5) || (computedMetricAlt == 6) || (computedMetricAlt == 7) || (computedMetricAlt == 9) || (computedMetricAlt == 11) || (computedMetricAlt == 12) || (computedMetricAlt == 13) || (computedMetricAlt == 14) || (computedMetricAlt == 15) || (computedMetricAlt == 16) || (computedMetricAlt == 17) || (computedMetricAlt == 18) || (computedMetricAlt == 19) || (computedMetricAlt == 20) || (computedMetricAlt == 21) || (computedMetricAlt == 22) || (computedMetricAlt == 23) || (computedMetricAlt == 25) || (computedMetricAlt == 27) || (computedMetricAlt == 28) || (computedMetricAlt == 29) || (computedMetricAlt == 31) || (computedMetricAlt == 32) || (computedMetricAlt == 33) || (computedMetricAlt == 34) || (computedMetricAlt == 35) || (computedMetricAlt == 36) || (computedMetricAlt == 37) || (computedMetricAlt == 38) || (computedMetricAlt == 39) || (computedMetricAlt == 40) || (computedMetricAlt == 41) || (computedMetricAlt == 42) || (computedMetricAlt == 43) || (computedMetricAlt == 44) || (computedMetricAlt == 45) || (computedMetricAlt == 46) || (computedMetricAlt == 47) || (computedMetricAlt == 48) || (computedMetricAlt == 49) || (computedMetricAlt == 50) || (computedMetricAlt == 51) || (computedMetricAlt == 52) || (computedMetricAlt == 53) || (computedMetricAlt == 54) || (computedMetricAlt == 55) || (computedMetricAlt == 57) || (computedMetricAlt == 59) || (computedMetricAlt == 60) || (computedMetricAlt == 61)) return computedMetricNext;
                                if (computedMetricAlt == 2) {
                                    workItemAlt = workItemAlt;
                                    if (workItemNext == 0) {
                                    workItemNext = Memory.readInt64(workItemExtra, 16);
                                    }
                                    workItemNext = Memory.readUint8(workItemNext + workItemAlt);
                                    workItemAlt = (workItem) + 2;
                                    Memory.writeInt32(workItemExtra, 40, (workItemAlt));
                                    computedMetric = workItemNext;
                                    return computedMetricNext;
                                }
                                if (computedMetricAlt == 8) {
                                    workItemAlt = workItemAlt;
                                    if (workItemNext == 0) {
                                    workItemNext = Memory.readInt64(workItemExtra, 16);
                                    }
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 3));
                                    computedMetric = simd_scvtf(0.0);
                                    return computedMetricNext;
                                }
                                if (computedMetricAlt == 10) {
                                    workItemAlt = workItemAlt;
                                    if (workItemNext == 0) {
                                    workItemNext = Memory.readInt64(workItemExtra, 16);
                                    }
                                    workItemNext = Memory.readUint16(workItemNext + workItemAlt);
                                    workItemAlt = (workItem) + 3;
                                    Memory.writeInt32(workItemExtra, 40, (workItemAlt));
                                    computedMetric = workItemNext;
                                    return computedMetricNext;
                                }
                                if (computedMetricAlt == 24) {
                                    workItemAlt = workItemAlt;
                                    if (workItemNext == 0) {
                                    workItemNext = Memory.readInt64(workItemExtra, 16);
                                    }
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
                                    computedMetric = simd_scvtf(Memory.readFloat32(workItemNext + workItemAlt));
                                    return computedMetricNext;
                                }
                                if (computedMetricAlt == 26) {
                                    workItemAlt = workItemAlt;
                                    if (workItemNext == 0) {
                                    workItemNext = Memory.readInt64(workItemExtra, 16);
                                    }
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
                                    computedMetric = Memory.readFloat32(workItemNext + workItemAlt);
                                    return computedMetricNext;
                                }
                                if (computedMetricAlt == 30) {
                                    workItemAlt = workItemAlt;
                                    if (workItemNext == 0) {
                                    workItemNext = Memory.readInt64(workItemExtra, 16);
                                    }
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
                                    computedMetric = simd_ucvtf(Memory.readFloat32(workItemNext + workItemAlt));
                                    return computedMetricNext;
                                }
                                if (computedMetricAlt == 56) {
                                    workItemAlt = workItemAlt;
                                    if (workItemNext == 0) {
                                    workItemNext = Memory.readInt64(workItemExtra, 16);
                                    }
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 9));
                                    computedMetric = Memory.readInt64(workItemNext + workItemAlt);
                                    return computedMetricNext;
                                }
                                if (computedMetricAlt == 58) {
                                    workItemAlt = workItemAlt;
                                    if (workItemNext == 0) {
                                    workItemNext = Memory.readInt64(workItemExtra, 16);
                                    }
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 9));
                                    computedMetric = Memory.readFloat64(workItemNext + workItemAlt);
                                    return computedMetricNext;
                                }
                                if (computedMetricAlt == 62) {
                                    workItemAlt = workItemAlt;
                                    if (workItemNext == 0) {
                                    workItemNext = Memory.readInt64(workItemExtra, 16);
                                    }
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 9));
                                    computedMetric = Memory.readInt64(workItemNext + workItemAlt);
                                    return computedMetricNext;
                                }
                                break stepGuard;
                                if (workItemNext != 0) {
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 2));
                                    computedMetric = Memory.readInt8(workItemNext + workItemAlt);
                                    return computedMetricNext;
                                }
                                workItemNext = Memory.readInt64(workItemExtra, 16);
                                Memory.writeInt32(workItemExtra, 40, ((workItem) + 2));
                                computedMetric = Memory.readInt8(workItemNext + workItemAlt);
                                return computedMetricNext;
                            }
                        }
                        targetX = (workItemAux) - 176;
                        if (targetX <= 12) {
                            computedMetricAux = Memory.readInt32(PopAnimRig.staticDescriptorSecondary + (targetX << 2)) + PopAnimRig.staticDescriptorSecondary;
                            if (!(computedMetricAux == 0)) {
                                if (computedMetricAux == 1) break stepGuardSecond;
                                if (computedMetricAux == 2) break stepGuardThird;
                                if (computedMetricAux == 3) break stepGuardFourth;
                                if ((computedMetricAux == 4) || (computedMetricAux == 5) || (computedMetricAux == 6) || (computedMetricAux == 7) || (computedMetricAux == 8) || (computedMetricAux == 9) || (computedMetricAux == 11)) return computedMetricNext;
                                if (computedMetricAux == 10) {
                                    WeakRef.initEmpty(entityWeakRef);
                                    PopAnimRig.processPopAnimRigStepVariant21(entityWeakRef, workItemExtra);
                                    queryResult = Engine.executeHelperVariant733(entityWeakRef);
                                    queryResultNext = WeakRef.clear(entityWeakRef);
                                    result = queryResultNext;
                                    computedMetric = queryResult;
                                    return computedMetricNext;
                                }
                                if (computedMetricAux == 12) {
                                    workItemAlt = workItemAlt;
                                    if (workItemNext != 0) {
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 2));
                                    computedMetric = Memory.readInt8(workItemNext + workItemAlt);
                                    return computedMetricNext;
                                    }
                                    workItemNext = Memory.readInt64(workItemExtra, 16);
                                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 2));
                                    computedMetric = Memory.readInt8(workItemNext + workItemAlt);
                                    return computedMetricNext;
                                }
                                return computedMetricNext;
                            }
                            Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
                            workItemAlt = (workItem) + 5;
                            if (workItemNext == 0) {
                                workItemNext = Memory.readInt64(workItemExtra, 16);
                                targetX = workItemExtra.positionX;
                                workItemNext = (workItemNext == targetX) ? 0 : workItemNext;
                            }
                            queryResultAlt = NativeRuntime.atof(workItemNext + workItemAlt);
                            result = queryResultAlt;
                            computedMetric = queryResultAlt;
                        }
                    }
                    return computedMetricNext;
                    if (workItemNext == 0) {
                        workItemNext = Memory.readInt64(workItemExtra, 16);
                    }
                    workItemNext = Memory.readUint8(workItemNext + workItemAlt);
                    workItemAlt = (workItem) + 2;
                    Memory.writeInt32(workItemExtra, 40, (workItemAlt));
                    computedMetric = workItemNext;
                    return computedMetricNext;
                    if (workItemNext == 0) {
                        workItemNext = Memory.readInt64(workItemExtra, 16);
                    }
                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 3));
                    computedMetric = simd_scvtf(0.0);
                    return computedMetricNext;
                    if (workItemNext == 0) {
                        workItemNext = Memory.readInt64(workItemExtra, 16);
                    }
                    workItemNext = Memory.readUint16(workItemNext + workItemAlt);
                    workItemAlt = (workItem) + 3;
                    Memory.writeInt32(workItemExtra, 40, (workItemAlt));
                    computedMetric = workItemNext;
                    return computedMetricNext;
                    if (workItemNext == 0) {
                        workItemNext = Memory.readInt64(workItemExtra, 16);
                    }
                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
                    computedMetric = simd_scvtf(Memory.readFloat32(workItemNext + workItemAlt));
                    return computedMetricNext;
                    if (workItemNext == 0) {
                        workItemNext = Memory.readInt64(workItemExtra, 16);
                    }
                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
                    computedMetric = Memory.readFloat32(workItemNext + workItemAlt);
                    return computedMetricNext;
                    if (workItemNext == 0) {
                        workItemNext = Memory.readInt64(workItemExtra, 16);
                    }
                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
                    computedMetric = simd_ucvtf(Memory.readFloat32(workItemNext + workItemAlt));
                    return computedMetricNext;
                    if (workItemNext == 0) {
                        workItemNext = Memory.readInt64(workItemExtra, 16);
                    }
                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 9));
                    computedMetric = Memory.readInt64(workItemNext + workItemAlt);
                    return computedMetricNext;
                    if (workItemNext == 0) {
                        workItemNext = Memory.readInt64(workItemExtra, 16);
                    }
                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 9));
                    computedMetric = Memory.readInt64(workItemNext + workItemAlt);
                    return computedMetricNext;
                    if (workItemNext == 0) {
                        workItemNext = Memory.readInt64(workItemExtra, 16);
                    }
                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 9));
                    computedMetric = Memory.readFloat64(workItemNext + workItemAlt);
                    return computedMetricNext;
                }
                workItemAlt = workItemAlt;
                if (workItemNext != 0) {
                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
                    workItemAlt = Memory.readInt32(workItemNext + workItemAlt);
                } else {
                    Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
                    workItemNext = Memory.readInt64(workItemExtra, 16);
                    workItemAlt = Memory.readInt32((Memory.readInt64(workItemExtra, 16)) + workItemAlt);
                    targetX = workItemExtra.positionX;
                    workItemNext = (workItemNext == targetX) ? 0 : workItemNext;
                    queryResultAlt = NativeRuntime.atof(workItemNext + workItemAlt);
                    result = queryResultAlt;
                    computedMetric = queryResultAlt;
                    return computedMetricNext;
                }
                queryResultAlt = NativeRuntime.atof(workItemNext + workItemAlt);
                result = queryResultAlt;
                computedMetric = queryResultAlt;
                return computedMetricNext;
            }
            Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
            workItemAlt = (workItem) + 5;
            if (workItemNext == 0) {
                workItemNext = Memory.readInt64(workItemExtra, 16);
                targetX = workItemExtra.positionX;
                workItemNext = (workItemNext == targetX) ? 0 : workItemNext;
            }
            localData = 0;
            queryResultAux = NativeRuntime.swscanf((workItemNext + workItemAlt), "%", entityWeakRef);
            result = queryResultAux;
            computedMetric = Memory.readFloat32(localData);
            return computedMetricNext;
        }
        workItemAlt = workItemAlt;
        if (workItemNext != 0) {
            Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
            workItemAlt = Memory.readInt32(workItemNext + workItemAlt);
        } else {
            Memory.writeInt32(workItemExtra, 40, ((workItem) + 5));
            workItemNext = Memory.readInt64(workItemExtra, 16);
            workItemAlt = Memory.readInt32((Memory.readInt64(workItemExtra, 16)) + workItemAlt);
            targetX = workItemExtra.positionX;
            workItemNext = (workItemNext == targetX) ? 0 : workItemNext;
            localData = 0;
            queryResultAux = NativeRuntime.swscanf((workItemNext + workItemAlt), "%", entityWeakRef);
            result = queryResultAux;
            computedMetric = Memory.readFloat32(localData);
            return computedMetricNext;
        }
        localData = 0;
        queryResultAux = NativeRuntime.swscanf((workItemNext + workItemAlt), "%", entityWeakRef);
        result = queryResultAux;
        computedMetric = Memory.readFloat32(localData);
        return computedMetricNext;
    }

    static processPopAnimRigStepVariant40(zombie, target) {
        let workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        workItem = target;
        if (workItem != 0) {
            Memory.writeInt32((Memory.readInt64(result)) + 40, (workItem));
            workItemNext = Memory.readInt64(Memory.readInt64(result));
            workItemAlt = Memory.readInt64(result);
            workItemAux = workItem;
            workItemExtra = Memory.readInt64(Memory.readInt64(result));
            if (workItemNext == 0) {
                workItemExtra = Memory.readInt64(workItemAlt, 16);
            }
            Memory.writeInt32(workItemAlt, 40, ((workItem) + 1));
            workItemFifth = (Memory.readUint8(workItemExtra + workItemAux)) == 177;
            workItemAux = Memory.readUint8(workItemExtra + workItemAux);
            workItemExtra = (workItem) + 1;
            if (workItemFifth) {
                workItemAux = workItemExtra;
                if (workItemNext != 0) {
                Memory.writeInt32(workItemAlt, 40, ((workItem) + 5));
                return workItemNext + (Memory.readInt32(workItemNext + workItemAux));
                }
                workItemSixth = (Memory.readInt64(workItemAlt, 16) == workItemAlt.positionX) ? 0 : Memory.readInt64(workItemAlt, 16);
                Memory.writeInt32(workItemAlt, 40, ((workItem) + 5));
                return workItemSixth + (Memory.readInt32((Memory.readInt64(workItemAlt, 16)) + workItemAux));
            }
            if ((workItemAux) != 176) {
                return 0;
            }
            Memory.writeInt32(workItemAlt, 40, ((workItem) + 5));
            workItemAux = (workItem) + 5;
            if (workItemNext == 0) {
                workItemSeventh = (Memory.readInt64(workItemAlt, 16) == workItemAlt.positionX) ? 0 : Memory.readInt64(workItemAlt, 16);
                return workItemSeventh + workItemAux;
            }
            return workItemNext + workItemAux;
        }
        return 0;
        if (workItemNext != 0) {
            Memory.writeInt32(workItemAlt, 40, ((workItem) + 5));
            return workItemNext + (Memory.readInt32(workItemNext + workItemAux));
        }
        workItemSixth = (Memory.readInt64(workItemAlt, 16) == workItemAlt.positionX) ? 0 : Memory.readInt64(workItemAlt, 16);
        Memory.writeInt32(workItemAlt, 40, ((workItem) + 5));
        return workItemSixth + (Memory.readInt32((Memory.readInt64(workItemAlt, 16)) + workItemAux));
    }

    static processPopAnimRigStepVariant41(zombie, target, context, outResult) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false;
        let workItem = 0, workItemNext = 0, computedMetric = 0, queryResult = 0, workItemAlt = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, workItemAux = 0, queryResultAux = 0, allocatedBufferNext = 0, workItemExtra = 0, queryResultExtra = 0, workItemFifth = 0;
        let result = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItemSixth = target;
        workItemSeventh = context;
        stepGuardThird: {
            stepGuardSecond: {
                shouldJumpThird = false;
                stepGuard: {
                    shouldJumpSecond = false;
                    if (workItemSixth != 0) {
                        Memory.writeInt32((Memory.readInt64(result)) + 40, (workItemSixth));
                        workItemEighth = Memory.readInt64(Memory.readInt64(result));
                        workItemNinth = workItemSixth;
                        workItemTenth = Memory.readInt64(Memory.readInt64(result));
                        workItemSlot11 = Memory.readInt64(result);
                        if (workItemEighth == 0) {
                            workItemTenth = Memory.readInt64(workItemSlot11, 16);
                        }
                        Memory.writeInt32(workItemSlot11, 40, ((workItemSixth) + 1));
                        workItem = ((Memory.readUint8(workItemTenth + workItemNinth)) - 8) > 180;
                        workItemNext = workItemNinth;
                        workItemNinth = (workItemSixth) + 1;
                        workItemTenth = (Memory.readUint8(workItemTenth + workItemNext)) - 8;
                        shouldJumpFirst = false;
                        if (!workItem) {
                            computedMetric = Memory.readInt32(PopAnimRig.staticDescriptorPrimary + (workItemTenth << 2)) + PopAnimRig.staticDescriptorPrimary;
                            if ((computedMetric == 0) || (computedMetric == 2) || (computedMetric == 8) || (computedMetric == 10) || (computedMetric == 24) || (computedMetric == 26) || (computedMetric == 30) || (computedMetric == 58) || (computedMetric == 180)) {
                                queryResult = WeakRef.initEmpty(outResult);
                                return queryResult;
                            }
                            if ((computedMetric == 1) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 9) || (computedMetric == 11) || (computedMetric == 12) || (computedMetric == 13) || (computedMetric == 14) || (computedMetric == 15) || (computedMetric == 16) || (computedMetric == 17) || (computedMetric == 18) || (computedMetric == 19) || (computedMetric == 20) || (computedMetric == 21) || (computedMetric == 22) || (computedMetric == 23) || (computedMetric == 25) || (computedMetric == 27) || (computedMetric == 28) || (computedMetric == 29) || (computedMetric == 31) || (computedMetric == 32) || (computedMetric == 33) || (computedMetric == 34) || (computedMetric == 35) || (computedMetric == 36) || (computedMetric == 37) || (computedMetric == 38) || (computedMetric == 39) || (computedMetric == 40) || (computedMetric == 41) || (computedMetric == 42) || (computedMetric == 43) || (computedMetric == 44) || (computedMetric == 45) || (computedMetric == 46) || (computedMetric == 47) || (computedMetric == 48) || (computedMetric == 49) || (computedMetric == 50) || (computedMetric == 51) || (computedMetric == 52) || (computedMetric == 53) || (computedMetric == 54) || (computedMetric == 55) || (computedMetric == 57) || (computedMetric == 59) || (computedMetric == 60) || (computedMetric == 61) || (computedMetric == 63) || (computedMetric == 64) || (computedMetric == 65) || (computedMetric == 66) || (computedMetric == 67) || (computedMetric == 68) || (computedMetric == 69) || (computedMetric == 70) || (computedMetric == 71) || (computedMetric == 72) || (computedMetric == 73) || (computedMetric == 74) || (computedMetric == 75) || (computedMetric == 76) || (computedMetric == 77) || (computedMetric == 78) || (computedMetric == 79) || (computedMetric == 80) || (computedMetric == 81) || (computedMetric == 82) || (computedMetric == 83) || (computedMetric == 84) || (computedMetric == 85) || (computedMetric == 86) || (computedMetric == 87) || (computedMetric == 88) || (computedMetric == 89) || (computedMetric == 90) || (computedMetric == 91) || (computedMetric == 92) || (computedMetric == 93) || (computedMetric == 94) || (computedMetric == 95) || (computedMetric == 96) || (computedMetric == 97) || (computedMetric == 98) || (computedMetric == 99) || (computedMetric == 100) || (computedMetric == 101) || (computedMetric == 102) || (computedMetric == 103) || (computedMetric == 104) || (computedMetric == 105) || (computedMetric == 106) || (computedMetric == 107) || (computedMetric == 108) || (computedMetric == 109) || (computedMetric == 110) || (computedMetric == 111) || (computedMetric == 112) || (computedMetric == 113) || (computedMetric == 114) || (computedMetric == 115) || (computedMetric == 116) || (computedMetric == 117) || (computedMetric == 118) || (computedMetric == 119) || (computedMetric == 120) || (computedMetric == 121) || (computedMetric == 122) || (computedMetric == 123) || (computedMetric == 124) || (computedMetric == 125) || (computedMetric == 126) || (computedMetric == 127) || (computedMetric == 128) || (computedMetric == 129) || (computedMetric == 130) || (computedMetric == 131) || (computedMetric == 132) || (computedMetric == 133) || (computedMetric == 134) || (computedMetric == 135) || (computedMetric == 136) || (computedMetric == 137) || (computedMetric == 138) || (computedMetric == 139) || (computedMetric == 140) || (computedMetric == 141) || (computedMetric == 142) || (computedMetric == 143) || (computedMetric == 144) || (computedMetric == 145) || (computedMetric == 146) || (computedMetric == 147) || (computedMetric == 148) || (computedMetric == 149) || (computedMetric == 150) || (computedMetric == 151) || (computedMetric == 152) || (computedMetric == 153) || (computedMetric == 154) || (computedMetric == 155) || (computedMetric == 156) || (computedMetric == 157) || (computedMetric == 158) || (computedMetric == 159) || (computedMetric == 160) || (computedMetric == 161) || (computedMetric == 162) || (computedMetric == 163) || (computedMetric == 164) || (computedMetric == 165) || (computedMetric == 166) || (computedMetric == 167) || (computedMetric == 172) || (computedMetric == 173) || (computedMetric == 174) || (computedMetric == 175) || (computedMetric == 176) || (computedMetric == 177) || (computedMetric == 179)) {
                                queryResultFifth = WeakRef.copy(outResult, workItemSeventh);
                                return queryResultFifth;
                            }
                            if ((computedMetric == 56) || (computedMetric == 62)) {
                                workItemNinth = workItemNinth;
                                if (workItemEighth == 0) {
                                    workItemEighth = Memory.readInt64(workItemSlot11, 16);
                                }
                                Memory.writeInt32(workItemSlot11, 40, ((workItemSixth) + 9));
                                queryResultSixth = WeakRef.initFromObject(outResult, Memory.readInt64(workItemEighth + workItemNinth));
                                return queryResultSixth;
                            }
                            if (computedMetric == 168) break stepGuard;
                            if (computedMetric == 169) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                if (computedMetric == 170) break stepGuardSecond;
                                if (computedMetric == 171) break stepGuardThird;
                                if (computedMetric == 178) {
                                    WeakRef.initEmpty(outResult);
                                    queryResultSeventh = PopAnimRig.processPopAnimRigStepVariant21(outResult, workItemSlot11);
                                    return queryResultSeventh;
                                }
                                queryResultFifth = WeakRef.copy(outResult, workItemSeventh);
                                return queryResultFifth;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        queryResultFifth = WeakRef.copy(outResult, workItemSeventh);
                        return queryResultFifth;
                        if (workItemEighth == 0) {
                            workItemEighth = Memory.readInt64(workItemSlot11, 16);
                        }
                        Memory.writeInt32(workItemSlot11, 40, ((workItemSixth) + 9));
                        queryResultSixth = WeakRef.initFromObject(outResult, Memory.readInt64(workItemEighth + workItemNinth));
                        return queryResultSixth;
                    }
                }
                skipSectionFourth = Boolean(shouldJumpThird);
                if (!skipSectionFourth) {
                    Memory.writeInt32(workItemSlot11, 40, ((workItemSixth) + 5));
                }
                if (!skipSectionFourth) {
                    workItemNinth = (workItemSixth) + 5;
                }
                if (!skipSectionFourth) {
                    if (workItemEighth == 0) {
                        workItemAlt = (Memory.readInt64(workItemSlot11, 16) == workItemSlot11.positionX) ? 0 : Memory.readInt64(workItemSlot11, 16);
                        workItemEighth = workItemAlt;
                    }
                }
                if (!skipSectionFourth) {
                    localData = 0;
                }
                if (!skipSectionFourth) {
                    localDataAlt = 0;
                }
                if (!skipSectionFourth) {
                    localDataNext = 0;
                }
                if (!skipSectionFourth) {
                    queryResultNext = StringUtils.byteLength(workItemEighth + workItemNinth);
                }
                if (!skipSectionFourth) {
                    workItemSlot11 = workItemEighth + workItemNinth;
                }
                if (!skipSectionFourth) {
                    workItemSlot12 = queryResultNext;
                }
                if (!skipSectionFourth) {
                    if (workItemSlot12 < -16) {
                        if (workItemSlot12 < 23) {
                            localData = workItemSlot12 << 1;
                            workItemSlot13 = computedMetricNext | 1;
                            if (workItemSlot12 != 0) {
                                Memory.copy(workItemSlot13, workItemSlot11, workItemSlot12);
                                Memory.writeUint8(workItemSlot13 + workItemSlot12, 0);
                                queryResultEighth = PopAnimRig.processPopAnimRigStepVariant25(computedMetricNext, outResult);
                                result = queryResultEighth;
                                if ((localData & 1) == 0) return result;
                                queryResultAlt = Memory.release(localDataNext);
                                return queryResultAlt;
                            }
                            Memory.writeUint8(workItemSlot13 + workItemSlot12, 0);
                            queryResultEighth = PopAnimRig.processPopAnimRigStepVariant25(computedMetricNext, outResult);
                            result = queryResultEighth;
                            if ((localData & 1) == 0) return result;
                            queryResultAlt = Memory.release(localDataNext);
                            return queryResultAlt;
                        }
                        allocatedBuffer = Memory.allocate((workItemSlot12 + 16) & 18446744073709551600);
                        localData = ((workItemSlot12 + 16) & 18446744073709551600) | 1;
                        workItemSlot13 = allocatedBuffer;
                        Memory.copy(workItemSlot13, workItemSlot11, workItemSlot12);
                        Memory.writeUint8(workItemSlot13 + workItemSlot12, 0);
                        queryResultEighth = PopAnimRig.processPopAnimRigStepVariant25(computedMetricNext, outResult);
                        result = queryResultEighth;
                        if ((localData & 1) == 0) return result;
                        queryResultAlt = Memory.release(localDataNext);
                        return queryResultAlt;
                    }
                }
                repeatStep5: while (true) {
                    if (!skipSectionFourth) {
                        RuntimeError.throwLengthError(computedMetricNext);
                    }
                    skipSectionFourth = false;
                    workItemNinth = workItemNinth;
                    if (workItemEighth != 0) {
                        Memory.writeInt32(workItemSlot11, 40, ((workItemSixth) + 5));
                        workItemNinth = Memory.readInt32(workItemEighth + workItemNinth);
                    } else {
                        Memory.writeInt32(workItemSlot11, 40, ((workItemSixth) + 5));
                        workItemAux = (Memory.readInt64(workItemSlot11, 16) == workItemSlot11.positionX) ? 0 : Memory.readInt64(workItemSlot11, 16);
                        workItemEighth = workItemAux;
                        workItemNinth = Memory.readInt32((Memory.readInt64(workItemSlot11, 16)) + workItemNinth);
                    }
                    localData = 0;
                    localDataAlt = 0;
                    localDataNext = 0;
                    queryResultAux = StringUtils.byteLength(workItemEighth + workItemNinth);
                    workItemSlot11 = workItemEighth + workItemNinth;
                    workItemSlot12 = queryResultAux;
                    if (workItemSlot12 < -16) {
                        if (workItemSlot12 < 23) {
                            localData = workItemSlot12 << 1;
                            workItemSlot13 = computedMetricNext | 1;
                            if (workItemSlot12 != 0) {
                                Memory.copy(workItemSlot13, workItemSlot11, workItemSlot12);
                                Memory.writeUint8(workItemSlot13 + workItemSlot12, 0);
                                queryResultNinth = PopAnimRig.processPopAnimRigStepVariant25(computedMetricNext, outResult);
                                result = queryResultNinth;
                                if ((localData & 1) == 0) return result;
                                queryResultAlt = Memory.release(localDataNext);
                                return queryResultAlt;
                            }
                            Memory.writeUint8(workItemSlot13 + workItemSlot12, 0);
                            queryResultNinth = PopAnimRig.processPopAnimRigStepVariant25(computedMetricNext, outResult);
                            result = queryResultNinth;
                            if ((localData & 1) == 0) return result;
                            queryResultAlt = Memory.release(localDataNext);
                            return queryResultAlt;
                        }
                        allocatedBufferNext = Memory.allocate((workItemSlot12 + 16) & 18446744073709551600);
                        localData = ((workItemSlot12 + 16) & 18446744073709551600) | 1;
                        workItemSlot13 = allocatedBufferNext;
                        Memory.copy(workItemSlot13, workItemSlot11, workItemSlot12);
                        Memory.writeUint8(workItemSlot13 + workItemSlot12, 0);
                        queryResultNinth = PopAnimRig.processPopAnimRigStepVariant25(computedMetricNext, outResult);
                        result = queryResultNinth;
                        if ((localData & 1) == 0) return result;
                        queryResultAlt = Memory.release(localDataNext);
                        return queryResultAlt;
                    }
                    continue repeatStep5;
                    break;
                }
            }
            Memory.writeInt32(workItemSlot11, 40, ((workItemSixth) + 5));
            workItemNinth = (workItemSixth) + 5;
            if (workItemEighth == 0) {
                workItemExtra = (Memory.readInt64(workItemSlot11, 16) == workItemSlot11.positionX) ? 0 : Memory.readInt64(workItemSlot11, 16);
                workItemEighth = workItemExtra;
            }
            localData = 0;
            localDataAlt = 0;
            localDataNext = 0;
            queryResultExtra = StringUtils.wideLength(workItemEighth + workItemNinth);
            Engine.executeHelperVariant19(computedMetricNext, (workItemEighth + workItemNinth), queryResultExtra);
            queryResultTenth = PopAnimRig.processPopAnimRigStepVariant26(computedMetricNext, outResult);
            result = queryResultTenth;
            if ((localData & 1) == 0) return result;
            queryResultAlt = Memory.release(localDataNext);
            return queryResultAlt;
        }
        workItemNinth = workItemNinth;
        if (workItemEighth != 0) {
            Memory.writeInt32(workItemSlot11, 40, ((workItemSixth) + 5));
            workItemNinth = Memory.readInt32(workItemEighth + workItemNinth);
        } else {
            Memory.writeInt32(workItemSlot11, 40, ((workItemSixth) + 5));
            workItemFifth = (Memory.readInt64(workItemSlot11, 16) == workItemSlot11.positionX) ? 0 : Memory.readInt64(workItemSlot11, 16);
            workItemEighth = workItemFifth;
            workItemNinth = Memory.readInt32((Memory.readInt64(workItemSlot11, 16)) + workItemNinth);
        }
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        let queryResultSlot11 = StringUtils.wideLength(workItemEighth + workItemNinth);
        Engine.executeHelperVariant19(computedMetricNext, (workItemEighth + workItemNinth), queryResultSlot11);
        let queryResultSlot12 = PopAnimRig.processPopAnimRigStepVariant26(computedMetricNext, outResult);
        result = queryResultSlot12;
        if ((localData & 1) == 0) return result;
        queryResultAlt = Memory.release(localDataNext);
        return queryResultAlt;
    }

    static processPopAnimRigStepVariant42(zombie, context, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, computedMetricNext = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let workItemSlot16 = Memory.readUint8((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1));
        localData = outResult;
        result = zombie;
        workItemFifth = workItemSlot16;
        workItemEighth = context;
        workItemNinth = (((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
        workItemSlot12 = Memory.readUint8(context);
        if (workItemFifth != 0) {
            workItemExtra = workItemNinth + 1;
            computedMetric = 2166136261;
            workItemSixth = EngineGlobals.staticSlot3;
            do {
                workItem = (Memory.readUint8(workItemExtra)) != 0;
                workItemNext = workItemExtra;
                workItemExtra = workItemExtra + 1;
                computedMetric = ((computedMetric) * (workItemSixth)) ^ workItemFifth;
                workItemFifth = Memory.readUint8(workItemNext);
            } while (workItem);
            workItemSlot14 = computedMetric;
        } else {
            workItemSlot14 = 2166136261;
        }
        let computedMetricAlt = workItemSlot14 - ((workItemSlot14 / (Memory.readInt64(zombie, 16) & 4294967295)) * (Memory.readInt64(zombie, 16) & 4294967295));
        workItemTenth = Memory.readInt64(zombie, 16);
        workItemSlot13 = Memory.readInt64(zombie, 8) + (computedMetricAlt << 3);
        workItemSlot15 = Memory.readInt64(Memory.readInt64(zombie, 8) + (computedMetricAlt << 3));
        shouldJumpStep10 = false;
        stepGuardSecond: {
            shouldJumpFifth = false;
            if (Memory.readInt64(workItemSlot13) != 0) {
                localDataExtra = context + 1;
                computedMetricNext = -(workItemSlot12 >> 1);
                workItemSlot11 = (((workItemSlot12) & 1) == 0) ? (workItemSlot12 >> 1) : Memory.readInt64(context, 8);
                shouldJumpFourth = false;
                do {
                    workItemAlt = (((Memory.readUint8(workItemSlot15)) & 1) == 0) ? ((Memory.readUint8(workItemSlot15)) >> 1) : Memory.readInt64(workItemSlot15, 8);
                    workItemExtra = Memory.readUint8(workItemSlot15);
                    shouldJumpThird = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        if (workItemSlot11 == workItemAlt) {
                            workItemAux = (((workItemExtra) & 1) != 0) ? Memory.readInt64(workItemSlot15, 16) : (workItemSlot15 + 1);
                            shouldJumpFirst = false;
                            if (((workItemSlot12) & 1) == 0) {
                                if (workItemSlot11 == 0) {
                                    Memory.writeInt64(localData, workItemSlot15);
                                    Memory.writeInt64(localData, 8, workItemSlot13);
                                    Memory.writeUint8(localData, 16, 0);
                                    workItemSeventh = localDataNext;
                                    return result;
                                }
                                workItemExtra = computedMetricNext;
                                computedMetric = localDataExtra;
                                do {
                                    if ((Memory.readUint8(computedMetric)) != (Memory.readUint8(workItemAux))) break stepGuard;
                                    workItemAux = workItemAux + 1;
                                    workItemExtra = workItemExtra + 1;
                                    computedMetric = computedMetric + 1;
                                } while (workItemExtra != 0);
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                if (workItemSlot11 == 0) {
                                    Memory.writeInt64(localData, workItemSlot15);
                                    Memory.writeInt64(localData, 8, workItemSlot13);
                                    Memory.writeUint8(localData, 16, 0);
                                    workItemSeventh = localDataNext;
                                    return result;
                                }
                                queryResultNext = Memory.compare(workItemNinth, workItemAux, workItemSlot11);
                                result = queryResultNext;
                                if (result == 0) {
                                    Memory.writeInt64(localData, workItemSlot15);
                                    Memory.writeInt64(localData, 8, workItemSlot13);
                                    Memory.writeUint8(localData, 16, 0);
                                    workItemSeventh = localDataNext;
                                    return result;
                                }
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                        break;
                    }
                    workItemSlot15 = workItemSlot15.positionZ;
                } while (workItemSlot15 != 0);
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
            }
            skipSectionSixth = Boolean(shouldJumpFifth);
            do {
                if (!skipSectionSixth) {
                    NativeRuntime.eastl_prime_rehash_policy_GetRehashRequired((zombie + 32), (workItemTenth), zombie.positionX, 1, localDataAlt);
                }
                if (!skipSectionSixth) {
                    queryResult = NativeRuntime.operator_new_array(64);
                }
                if (!skipSectionSixth) {
                    Memory.writeInt64(((queryResult + 23) & 18446744073709551600) - 8, queryResult);
                }
                if (!skipSectionSixth) {
                    Memory.writeInt64(((queryResult + 23) & 18446744073709551600), 0);
                }
                if (!skipSectionSixth) {
                    Memory.writeInt64(((queryResult + 23) & 18446744073709551600) + 8, 0);
                }
                if (!skipSectionSixth) {
                    Memory.writeInt64(((queryResult + 23) & 18446744073709551600) + 16, 0);
                }
                if (!skipSectionSixth) {
                    result = queryResult;
                }
                if (!skipSectionSixth) {
                    workItemNinth = (queryResult + 23) & 18446744073709551600;
                }
                shouldJumpStep9 = false;
                if (!skipSectionSixth) {
                    shouldJumpEighth = false;
                    if (((Memory.readUint8(context)) & 1) == 0) {
                        Memory.writeInt64(workItemNinth, 16, Memory.readInt64(context, 16));
                        Memory.writeBlock128(workItemNinth, Memory.readBlock128(context));
                    } else {
                        workItemTenth = Memory.readInt64(context, 8);
                        if (workItemTenth >= -16) break stepGuardSecond;
                        workItemEighth = Memory.readInt64(context, 16);
                        shouldJumpSeventh = false;
                        if (workItemTenth < 23) {
                            Memory.writeUint8(workItemNinth, (workItemTenth << 1));
                            workItemSlot11 = workItemNinth + 1;
                            if (workItemTenth != 0) {
                                shouldJumpSeventh = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemTenth + 16) & 18446744073709551600);
                            Memory.writeInt64(workItemNinth, 8, workItemTenth);
                            Memory.writeInt64(workItemNinth, 16, allocatedBuffer);
                            Memory.writeInt64(workItemNinth, (((workItemTenth + 16) & 18446744073709551600) | 1));
                            workItemSlot11 = allocatedBuffer;
                            queryResultAlt = Memory.copy(workItemSlot11, workItemEighth, workItemTenth);
                            result = queryResultAlt;
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            Memory.writeUint8(workItemSlot11 + workItemTenth, 0);
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep11 = false;
                if (!shouldJumpStep10) {
                    if (!skipSectionSixth) {
                        Memory.writeInt32(workItemNinth, 24, 0);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(workItemNinth, 32, 0);
                    }
                    if (!skipSectionSixth) {
                        if (localDataAlt != 0) {
                            queryResultAux = Engine.executeHelperVariant762(zombie, localDataAux);
                            result = queryResultAux;
                            workItemSeventh = localDataNext;
                            computedMetricNext = workItemSlot14 - ((workItemSlot14 / localDataAux) * localDataAux);
                        } else {
                            workItemSeventh = localDataNext;
                        }
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(workItemNinth, 32, Memory.readInt64((Memory.readInt64(zombie, 8)) + (computedMetricNext << 3)));
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64((Memory.readInt64(zombie, 8)) + (computedMetricNext << 3), workItemNinth);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(zombie, 24, (zombie.positionX + 1));
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(localData, workItemNinth);
                    }
                    if (!skipSectionSixth) {
                        Memory.writeInt64(localData, 8, (Memory.readInt64(zombie, 8) + (computedMetricNext << 3)));
                    }
                    if (!skipSectionSixth) {
                        Memory.writeUint8(localData, 16, 1);
                    }
                    if (!skipSectionSixth) {
                        return result;
                    }
                    skipSectionSixth = false;
                    if (workItemSlot15 != 0) {
                        Memory.writeInt64(localData, workItemSlot15);
                        Memory.writeInt64(localData, 8, workItemSlot13);
                        Memory.writeUint8(localData, 16, 0);
                        workItemSeventh = localDataNext;
                        return result;
                    }
                    shouldJumpStep11 = true;
                }
            } while (shouldJumpStep11);
        }
        RuntimeError.throwLengthError(workItemNinth);
    }

    static processPopAnimRigStepVariant43(zombie, target) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if (workItem <= 3) {
            switch (workItem) {
                case 0:
                    break;
                case 1:
                    {
                    return result + 4;
                }
                case 2:
                    {
                    return result + 8;
                }
                case 3:
                    {
                    result = result + 12;
                    break;
                }
                default:
                    return PopAnimRig.staticDescriptorPrimary;
            }
            return result;
        }
        return PopAnimRig.staticDescriptorPrimary;
    }

    static processPopAnimRigStepVariant44(zombie, target, outResult) {
        let computedMetric = ((Memory.readInt32(target)) * (Memory.readInt32(zombie))) * (2155905153);
        let computedMetricNext = ((Memory.readInt32(target, 4)) * (Memory.readInt32(zombie, 4))) * (2155905153);
        let computedMetricAlt = (computedMetric >> 32) + ((Memory.readInt32(target)) * (Memory.readInt32(zombie)));
        let computedMetricAux = ((Memory.readInt32(target, 8)) * (Memory.readInt32(zombie, 8))) * (2155905153);
        let computedMetricExtra = ((Memory.readInt32(target, 12)) * (Memory.readInt32(zombie, 12))) * (2155905153);
        let computedMetricFifth = (computedMetricNext >> 32) + ((Memory.readInt32(target, 4)) * (Memory.readInt32(zombie, 4)));
        let computedMetricSixth = (computedMetricAux >> 32) + ((Memory.readInt32(target, 8)) * (Memory.readInt32(zombie, 8)));
        let computedMetricSeventh = (computedMetricExtra >> 32) + ((Memory.readInt32(target, 12)) * (Memory.readInt32(zombie, 12)));
        Memory.writeInt32(outResult, ((computedMetricAlt >> 7) + (computedMetricAlt >> 31)));
        Memory.writeInt32(outResult, 4, ((computedMetricFifth >> 7) + (computedMetricFifth >> 31)));
        Memory.writeInt32(outResult, 8, ((computedMetricSixth >> 7) + (computedMetricSixth >> 31)));
        Memory.writeInt32(outResult, 12, ((computedMetricSeventh >> 7) + (computedMetricSeventh >> 31)));
        return;
    }

    static processGraveBusterStepVariant14(zombie, target, outResult) {
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)));
        let computedMetricNext = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)));
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4)));
        let computedMetricAux = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16)));
        let computedMetricExtra = (Memory.readFloat32(zombie) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 20));
        let computedMetricFifth = (Memory.readFloat32(zombie, 12) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 16) * Memory.readFloat32(target, 20));
        let vl0_7_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4));
        let vl0_8_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4));
        let vl0_9_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16));
        let vl0_10_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16));
        Memory.writeFloat32(outResult, vl0_7_x);
        Memory.writeFloat32(outResult, 4, vl0_8_y);
        Memory.writeFloat32(outResult, 12, vl0_9_x);
        Memory.writeFloat32(outResult, 16, vl0_10_y);
        Memory.writeFloat32(outResult, 8, (Memory.readFloat32(zombie, 8) + computedMetricExtra));
        Memory.writeFloat32(outResult, 20, (computedMetricFifth + Memory.readFloat32(zombie, 20)));
        return;
    }

    static processPopAnimRigStepVariant45(zombie) {
        let healthThreshold = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        healthThreshold = zombie.maxBaseHealth;
        workItem = Memory.readInt64(zombie, 80);
        if (((workItem - healthThreshold) >> 6) >= 1) {
            workItemAlt = 0;
            workItemAux = 8;
            do {
                workItemNext = Memory.readInt64(healthThreshold + workItemAux);
                if (workItemNext != 0) {
                    PopAnimRig.processPopAnimRigStepVariant45(workItemNext);
                    Memory.release(workItemNext);
                    healthThreshold = zombie.maxBaseHealth;
                    workItem = Memory.readInt64(zombie, 80);
                }
                workItemAlt = workItemAlt + 1;
                workItemAux = workItemAux + 64;
            } while (workItemAlt < ((workItem - healthThreshold) >> 6));
        }
        if (healthThreshold != 0) {
            Memory.writeInt64(zombie, 80, healthThreshold);
            return Memory.release(healthThreshold);
        }
        return healthThreshold;
    }

    static processPopAnimRigStepVariant46(zombie, target, context) {
        let queryResult = 0, workItemNinth = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0;
        Memory.writeInt64((target + 72) - 64, EngineGlobals.staticSlot4);
        Memory.writeInt64((target + 72) - 48, context);
        Memory.writeFloat64((target + 72) - 56, simd_splat_imm(18446744069414584320));
        Memory.writeInt64((target + 72) + 8, target.maxBaseHealth);
        result = zombie;
        workItem = context.renderScale;
        workItemNext = context.facingDirection;
        workItemAlt = context.facingDirection - context.renderScale;
        workItemAux = target + 72;
        if ((workItemNext - workItem) != 0) {
            queryResult = PopAnimRig.processPopAnimRigStepVariant51(target, (workItemAlt >> 4));
            workItemNinth = ((context.facingDirection - context.renderScale) >> 4) > 0;
            result = queryResult;
            workItem = context.renderScale;
            workItemNext = context.facingDirection;
            workItemAlt = workItemNinth;
        }
        if ((workItemAlt) != 0) {
            Memory.writeBlock128(localData, Memory.readBlock128(PopAnimRig.staticDescriptorPrimary));
            workItemFifth = 0;
            workItemSixth = 0;
            workItemSeventh = 0;
            do {
                Memory.writeUint8((Memory.readInt64(target) + workItemSixth) + 56, 0);
                Memory.writeInt64((Memory.readInt64(target) + workItemSixth), Memory.readInt64(workItem + workItemFifth));
                workItemExtra = Memory.readInt64((workItem + workItemFifth) + 8);
                workItemEighth = Memory.readInt64(target);
                if (workItemExtra != 0) {
                    allocatedBuffer = Memory.allocate(96);
                    Engine.executeHelperVariant772(allocatedBuffer + 32);
                    Memory.writeInt64(allocatedBuffer, 64, 1.0);
                    Memory.writeInt64(allocatedBuffer, 72, 0);
                    Memory.writeBlock128(allocatedBuffer + 48, Memory.readBlock128(localData));
                    Memory.writeInt64(allocatedBuffer, 80, 0);
                    Memory.writeInt64(allocatedBuffer, 88, 0);
                    Memory.writeUint8(allocatedBuffer, 10, 1);
                    Memory.writeInt64(allocatedBuffer, target);
                    queryResultNext = PopAnimRig.processPopAnimRigStepVariant46(zombie, allocatedBuffer, workItemExtra);
                    Memory.writeInt64((workItemEighth + workItemSixth) + 8, allocatedBuffer);
                    result = queryResultNext;
                    workItem = context.renderScale;
                    workItemNext = context.facingDirection;
                }
                workItemFifth = workItemFifth + 16;
                workItemSixth = workItemSixth + 64;
                workItemSeventh = workItemSeventh + 1;
            } while (workItemSeventh < ((workItemNext - workItem) >> 4));
        }
        return result;
    }

    static processPopAnimRigStepVariant47(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt32(target, 12, 0);
        Memory.writeUint16(target, 8, 0);
        Memory.writeFloat64(target, 16, simd_splat_imm(18446744069414584320));
        Memory.writeUint8(target, 11, 1);
        result = zombie;
        workItem = target.maxBaseHealth;
        workItemNext = Memory.readInt64(target, 80);
        workItemAlt = 1;
        if (((workItemNext - workItem) >> 6) >= 1) {
            workItemAux = 0;
            workItemExtra = 8;
            do {
                if (Memory.readInt64(workItem + workItemExtra) != 0) {
                    queryResult = PopAnimRig.processPopAnimRigStepVariant47(zombie);
                    result = queryResult;
                    workItem = target.maxBaseHealth;
                    workItemNext = Memory.readInt64(target, 80);
                }
                workItemAux = workItemAux + 1;
                workItemExtra = workItemExtra + 64;
            } while (workItemAux < ((workItemNext - workItem) >> 6));
        }
        Memory.writeUint8(zombie, 177, (workItemAlt));
        return result;
    }

    static processPopAnimRigStepVariant48(zombie, target, context) {
        let computedMetricExtra = 0, computedMetricAux = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricAlt = 0.0;
        let queryResult = Engine.executeHelperVariant793(zombie, computedMetricAux);
        workItemNext = context;
        workItemAlt = target;
        stepGuard: {
            if ((queryResult & 1) != 0) {
                computedMetricExtra = Memory.readInt64((Memory.readInt64((zombie.facingDirection) + 24)) + 40) - Memory.readInt64((Memory.readInt64((zombie.facingDirection) + 24)) + 32);
                computedMetric = zombie.facingDirection;
                if (((computedMetricExtra >> 3) * 3067833783) <= (workItemAlt)) {
                    Memory.writeUint8(zombie, 178, 0);
                    return 0;
                }
                computedMetricNext = computedMetric + 12;
                computedMetricAlt = workItemAlt;
                if (Memory.readFloat32(computedMetricNext) == computedMetricAlt) break stepGuard;
                if (((workItemNext) & 1) == 0) break stepGuard;
                PopAnimRig.processPopAnimRigStepVariant47(zombie);
                Memory.writeUint8(zombie, 178, 0);
                Memory.writeInt64(zombie, 112, 0);
                Memory.writeInt32(zombie, 120, 0);
                computedMetric = zombie.facingDirection;
                computedMetricNext = zombie.facingDirection + 12;
                workItem = 1;
                Memory.writeUint16(zombie, 178, 1);
                Memory.writeUint16(computedMetric, 8, 0);
                Memory.writeFloat32(computedMetricNext, computedMetricAlt);
                Memory.writeInt32(computedMetric, 16, 0);
                result = 1;
                if ((workItem) != 0) {
                PopAnimRig.processPopAnimRigStepVariant49(zombie, computedMetric, 0);
                result = 1;
                }
                return result;
            }
            return 0;
        }
        workItem = Memory.readFloat32(zombie, 120) == 0.0;
        Memory.writeUint16(zombie, 178, 1);
        Memory.writeUint16(computedMetric, 8, 0);
        Memory.writeFloat32(computedMetricNext, computedMetricAlt);
        Memory.writeInt32(computedMetric, 16, 0);
        result = 1;
        if ((workItem) != 0) {
            PopAnimRig.processPopAnimRigStepVariant49(zombie, computedMetric, 0);
            result = 1;
        }
        return result;
    }

    static processPopAnimRigStepVariant49(zombie, target) {
        let targetXNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let targetX = Memory.readInt64((target.positionX) + 32) + ((Memory.readFloat32(target, 12)) * 56);
        let queryResult = CreatureAnimRig.processDelay(zombie, target, targetX, Memory.readFloat32(target, 12));
        result = queryResult;
        workItemNext = Memory.readInt64(targetX, 8);
        workItemAlt = Memory.readInt64(targetX);
        workItemAux = targetX;
        workItemExtra = targetX + 8;
        if (((workItemNext - workItemAlt) >> 2) >= 1) {
            workItemFifth = 0;
            workItemSixth = 36;
            do {
                targetXNext = Memory.readInt64((target.positionX) + 112) + (Memory.readInt32(workItemAlt + (workItemFifth << 2)) * workItemSixth);
                workItem = targetXNext;
                if ((Memory.readUint8(workItem, 6)) != 0) {
                    if (Memory.readInt64((target.maxBaseHealth + (Memory.readInt32(workItem) << 6)) + 8) != 0) {
                        queryResultNext = PopAnimRig.processPopAnimRigStepVariant49(zombie);
                        result = queryResultNext;
                        workItemNext = Memory.readInt64(workItemExtra);
                        workItemAlt = Memory.readInt64(workItemAux);
                    }
                }
                workItemFifth = workItemFifth + 1;
            } while (workItemFifth < ((workItemNext - workItemAlt) >> 2));
        }
        return result;
    }

    static processPopAnimRigStepVariant50(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, skipSectionSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeUint8(zombie, 178, 0);
        workItemNext = context;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSeventh = false;
            while (true) {
                if (enterBranchSeventh || (enterBranchThird || (Memory.readInt64(Memory.readInt64(zombie, 104)) != 0))) {
                    enterBranchEighth = Boolean(enterBranchSeventh);
                    if (!enterBranchEighth) {
                        enterBranchFourth = Boolean(enterBranchThird);
                        if (!enterBranchFourth) {
                            localData = 0;
                            localDataNext = 0;
                            queryResultNext = Engine.executeHelperVariant793(zombie, computedMetricNext);
                            shouldJumpFirst = false;
                        }
                    }
                    if (enterBranchEighth || (enterBranchFourth || ((queryResultNext & 1) != 0))) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9) {
                            enterBranchFifth = Boolean(enterBranchFourth);
                            if (!enterBranchFifth) {
                                Engine.executeHelperVariant709(target, computedMetricNext);
                                queryResultAlt = Engine.executeHelperVariant6((Memory.readInt64(Memory.readInt64(zombie, 104)) + 64), computedMetricNext);
                                result = queryResultAlt;
                                if ((Memory.readInt64(Memory.readInt64(zombie, 104)) + 72) == result) {
                                    shouldJumpFirst = true;
                                }
                            }
                        }
                        if (enterBranchStep9 || (enterBranchFifth || (!shouldJumpFirst))) {
                            enterBranchStep10 = Boolean(enterBranchStep9);
                            if (!enterBranchStep10) {
                                skipSectionSixth = Boolean(enterBranchFifth);
                                if (!skipSectionSixth) {
                                    computedMetric = result.velocityX;
                                }
                            }
                            if (enterBranchStep10 || (!skipSectionSixth)) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                                if (enterBranchStep11 || ((localData & 1) != 0)) {
                                    enterBranchSeventh = false;
                                    Memory.release(localDataNext);
                                }
                            }
                            skipSectionSixth = false;
                            enterBranchThird = false;
                            if ((computedMetric) != -1) {
                                result = zombie + 72;
                                if (result != target) {
                                    workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                    StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
                                }
                                queryResult = PopAnimRig.processPopAnimRigStepVariant48();
                                result = queryResult;
                                return (result) & 1;
                            }
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        result = 0;
                        return (result) & 1;
                    }
                }
                if (!shouldJumpSecond) {
                    Engine.executeHelperVariant793(zombie, target);
                    queryResult = PopAnimRig.processPopAnimRigStepVariant48();
                    result = queryResult;
                    return (result) & 1;
                }
                computedMetric = -1;
                if ((localData & 1) != 0) {
                    enterBranchSeventh = true;
                    continue;
                }
                break;
            }
            enterBranchThird = true; continue;
            break;
        }
    }

    static processPopAnimRigStepVariant51(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0;
        workItemNext = Memory.readInt64(zombie, 16);
        workItemExtra = target;
        workItemFifth = Memory.readInt64(zombie, 8);
        stepGuard: {
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            shouldJumpStep9 = false;
            if (((workItemNext - workItemFifth) >> 6) < workItemExtra) {
                workItemAlt = ((workItemFifth - Memory.readInt64(zombie)) >> 6) + target;
                workItemAux = Memory.readInt64(zombie);
                workItemSixth = (workItemFifth - Memory.readInt64(zombie)) >> 6;
                if ((workItemAlt >> 58) != 0) break stepGuard;
                workItemNext = workItemNext - workItemAux;
                if ((workItemNext >> 6) > (144115188075855870)) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    workItemSeventh = ((workItemNext >> 5) < workItemAlt) ? workItemAlt : (workItemNext >> 5);
                    shouldJumpFirst = false;
                    if (workItemSeventh == 0) {
                        workItemFifth = 0;
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpSecond) {
                        if ((workItemSeventh >> 58) == 0) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                }
            }
            enterBranchStep10 = Boolean(shouldJumpStep9);
            if (!enterBranchStep10) {
                enterBranchSeventh = Boolean(shouldJumpSixth);
                if (!enterBranchSeventh) {
                    enterBranchThird = Boolean(shouldJumpSecond);
                    if (!enterBranchThird) {
                        Memory.writeBlock128(localData, Memory.readBlock128(PopAnimRig.staticDescriptorPrimary));
                        workItemSixth = 1.0;
                        do {
                            queryResultNext = Engine.executeHelperVariant772(workItemFifth + 16);
                            Memory.writeInt64(workItemFifth, 48, workItemSixth);
                            Memory.writeUint8(workItemFifth, 56, 0);
                            Memory.writeInt64(workItemFifth, 0);
                            Memory.writeInt64(workItemFifth, 8, 0);
                            Memory.writeBlock128(workItemFifth + 32, Memory.readBlock128(localData));
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 64));
                            result = queryResultNext;
                            workItemExtra = workItemExtra - 1;
                            workItemFifth = Memory.readInt64(zombie, 8) + 64;
                        } while (workItemExtra != 0);
                    }
                }
            }
            do {
                if (!enterBranchStep10) {
                    skipSectionEighth = Boolean(enterBranchSeventh);
                    if (!skipSectionEighth) {
                        skipSectionFourth = Boolean(enterBranchThird);
                    }
                    if (!skipSectionEighth) {
                        if (!skipSectionFourth) {
                            return result;
                        }
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        workItemSeventh = 288230376151711743;
                    }
                }
                skipSectionEighth = false;
                if (!skipSectionFourth) {
                    allocatedBuffer = Memory.allocate(workItemSeventh << 6);
                }
                if (!skipSectionFourth) {
                    workItemFifth = allocatedBuffer;
                }
                skipSectionFourth = false;
                Memory.writeBlock128(localData, Memory.readBlock128(PopAnimRig.staticDescriptorPrimary));
                workItem = workItemSixth;
                workItemSixth = workItemSixth << 6;
                workItemSeventh = workItemFifth + (workItemSeventh << 6);
                workItemEighth = workItemFifth + (workItem << 6);
                workItemNinth = 1.0;
                do {
                    Engine.executeHelperVariant772((workItemFifth + workItemSixth) + 16);
                    Memory.writeInt64((workItemFifth + workItemSixth) + 48, workItemNinth);
                    Memory.writeBlock128((workItemFifth + workItemSixth) + 32, Memory.readBlock128(localData));
                    Memory.writeUint8((workItemFifth + workItemSixth) + 56, 0);
                    Memory.writeInt64((workItemFifth + workItemSixth), 0);
                    Memory.writeInt64((workItemFifth + workItemSixth) + 8, 0);
                    workItemExtra = workItemExtra - 1;
                    workItemSixth = workItemSixth + 64;
                } while (workItemExtra != 0);
                result = Memory.readInt64(zombie);
                workItemExtra = Memory.readInt64(zombie, 8);
                if (workItemExtra != result) {
                    workItemNinth = 0;
                    workItemTenth = result - workItemExtra;
                    do {
                        Memory.writeBlock128((workItemEighth + workItemNinth) - 64, Memory.readBlock128((workItemExtra + workItemNinth) - 64));
                        StringUtils.copy(((workItemEighth + workItemNinth) - 48), ((workItemExtra + workItemNinth) - 48));
                        Memory.writeInt64((workItemEighth + workItemNinth) - 16, Memory.readInt64((workItemExtra + workItemNinth) - 16));
                        Memory.writeBlock128((workItemEighth + workItemNinth) - 32, Memory.readBlock128((workItemExtra + workItemNinth) - 32));
                        Memory.writeUint8((workItemEighth + workItemNinth) - 8, (Memory.readUint8((workItemExtra + workItemNinth) - 8)));
                        workItemNinth = workItemNinth - 64;
                    } while (workItemTenth != workItemNinth);
                    result = Memory.readInt64(zombie);
                    workItemEighth = workItemEighth + workItemNinth;
                }
                Memory.writeInt64(zombie, workItemEighth);
                Memory.writeInt64(zombie, 8, (workItemFifth + workItemSixth));
                Memory.writeInt64(zombie, 16, workItemSeventh);
            } while (result == 0);
            return Memory.release(result);
        }
        RuntimeError.throwLengthError(zombie);
    }

}
