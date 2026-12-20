/**
 * PlantAnimRig_ShadowShroom extends PlantAnimRig
 * Hierarchy: PlantAnimRig_ShadowShroom -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_ShadowShroom extends PlantAnimRig {
    constructor() {
        super();
        this.boostedLayerSet = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantAnimRig_ShadowShroom._cachedRtClass) {
            PlantAnimRig_ShadowShroom._cachedRtClass = RtClass.create("PlantAnimRig_ShadowShroom", PlantAnimRig.getStaticClass());
            PlantAnimRig_ShadowShroom.registerReflection();
        }
        return PlantAnimRig_ShadowShroom._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_ShadowShroom.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_ShadowShroom.ClassDescriptor + 576;
        this.boostedLayerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.boostedLayerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        PlantAnimRig_ShadowShroom.processMurkadamiaPropsStep(this.cachedHandle, this.cachedHandleSecondary);
        GameObject.prototype.destroy.call(workItem);
        return super.destroy();
    }

    destroyAndFree() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_ShadowShroom.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_ShadowShroom.ClassDescriptor + 576;
        this.boostedLayerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.boostedLayerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        PlantAnimRig_ShadowShroom.processMurkadamiaPropsStep(this.cachedHandle, this.cachedHandleSecondary);
        GameObject.prototype.destroy.call(workItem);
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let sso_a0 = 0, queryResultSlot13 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, enterBranchStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, enterBranchStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, enterBranchStep107 = false, enterBranchStep108 = false, enterBranchStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, enterBranchStep119 = false, enterBranchStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, enterBranchStep129 = false, skipSectionStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, shouldJumpStep135 = false, shouldJumpStep136 = false, skipSectionStep137 = false, shouldJumpStep138 = false, skipSectionStep139 = false, shouldJumpStep140 = false, skipSectionStep141 = false, shouldJumpStep142 = false, skipSectionStep143 = false, shouldJumpStep144 = false, skipSectionStep145 = false, shouldJumpStep146 = false, skipSectionStep147 = false, shouldJumpStep148 = false, skipSectionStep149 = false, shouldJumpStep150 = false, skipSectionStep151 = false, shouldJumpStep152 = false, skipSectionStep153 = false, shouldJumpStep154 = false, skipSectionStep155 = false, shouldJumpStep156 = false, shouldJumpStep157 = false, shouldJumpStep158 = false, enterBranchStep159 = false, enterBranchStep160 = false, enterBranchStep161 = false, enterBranchStep162 = false, enterBranchStep163 = false, enterBranchStep164 = false, enterBranchStep165 = false, enterBranchStep166 = false, enterBranchStep167 = false, enterBranchStep168 = false, enterBranchStep169 = false, skipSectionStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, enterBranchStep173 = false, enterBranchStep174 = false, enterBranchStep175 = false, enterBranchStep176 = false, enterBranchStep177 = false, enterBranchStep178 = false, enterBranchStep179 = false, enterBranchStep180 = false, enterBranchStep181 = false, enterBranchStep182 = false, enterBranchStep183 = false, enterBranchStep184 = false, enterBranchStep185 = false, shouldJumpStep186 = false, shouldJumpStep187 = false, shouldJumpStep188 = false, enterBranchStep189 = false, enterBranchStep190 = false, enterBranchStep191 = false, enterBranchStep192 = false, enterBranchStep193 = false, enterBranchStep194 = false, enterBranchStep195 = false, enterBranchStep196 = false, enterBranchStep197 = false, enterBranchStep198 = false, enterBranchStep199 = false, shouldJumpStep200 = false, shouldJumpStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false, enterBranchStep204 = false, enterBranchStep205 = false, enterBranchStep206 = false, enterBranchStep207 = false, enterBranchStep208 = false, enterBranchStep209 = false, enterBranchStep210 = false, enterBranchStep211 = false, enterBranchStep212 = false, enterBranchStep213 = false, shouldJumpStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, shouldJumpStep217 = false, shouldJumpStep218 = false, enterBranchStep219 = false, enterBranchStep220 = false, enterBranchStep221 = false, enterBranchStep222 = false, enterBranchStep223 = false, enterBranchStep224 = false, enterBranchStep225 = false, enterBranchStep226 = false, enterBranchStep227 = false, shouldJumpStep228 = false, shouldJumpStep229 = false, shouldJumpStep230 = false, shouldJumpStep231 = false, shouldJumpStep232 = false, shouldJumpStep233 = false, enterBranchStep234 = false, enterBranchStep235 = false, enterBranchStep236 = false, enterBranchStep237 = false, enterBranchStep238 = false, enterBranchStep239 = false, enterBranchStep240 = false, enterBranchStep241 = false, shouldJumpStep242 = false, shouldJumpStep243 = false, shouldJumpStep244 = false, shouldJumpStep245 = false, shouldJumpStep246 = false, shouldJumpStep247 = false, shouldJumpStep248 = false, enterBranchStep249 = false, enterBranchStep250 = false, enterBranchStep251 = false, enterBranchStep252 = false, enterBranchStep253 = false, enterBranchStep254 = false, enterBranchStep255 = false, shouldJumpStep256 = false, shouldJumpStep257 = false, shouldJumpStep258 = false, shouldJumpStep259 = false, shouldJumpStep260 = false, shouldJumpStep261 = false, shouldJumpStep262 = false, shouldJumpStep263 = false, enterBranchStep264 = false, enterBranchStep265 = false, enterBranchStep266 = false, enterBranchStep267 = false, enterBranchStep268 = false, enterBranchStep269 = false, shouldJumpStep270 = false, shouldJumpStep271 = false, shouldJumpStep272 = false, shouldJumpStep273 = false, shouldJumpStep274 = false, shouldJumpStep275 = false, shouldJumpStep276 = false, shouldJumpStep277 = false, shouldJumpStep278 = false, enterBranchStep279 = false, enterBranchStep280 = false, enterBranchStep281 = false, enterBranchStep282 = false, enterBranchStep283 = false, shouldJumpStep284 = false, shouldJumpStep285 = false, shouldJumpStep286 = false, shouldJumpStep287 = false, shouldJumpStep288 = false, shouldJumpStep289 = false, shouldJumpStep290 = false, shouldJumpStep291 = false, shouldJumpStep292 = false, shouldJumpStep293 = false, enterBranchStep294 = false, enterBranchStep295 = false, enterBranchStep296 = false, enterBranchStep297 = false, shouldJumpStep298 = false, shouldJumpStep299 = false, shouldJumpStep300 = false, shouldJumpStep301 = false, shouldJumpStep302 = false, shouldJumpStep303 = false, shouldJumpStep304 = false, shouldJumpStep305 = false, shouldJumpStep306 = false, shouldJumpStep307 = false, shouldJumpStep308 = false, enterBranchStep309 = false, enterBranchStep310 = false, enterBranchStep311 = false, shouldJumpStep312 = false, shouldJumpStep313 = false, shouldJumpStep314 = false, shouldJumpStep315 = false, shouldJumpStep316 = false, shouldJumpStep317 = false, shouldJumpStep318 = false, shouldJumpStep319 = false, shouldJumpStep320 = false, shouldJumpStep321 = false, shouldJumpStep322 = false, shouldJumpStep323 = false, enterBranchStep324 = false, enterBranchStep325 = false, shouldJumpStep326 = false, shouldJumpStep327 = false, shouldJumpStep328 = false, shouldJumpStep329 = false, shouldJumpStep330 = false, shouldJumpStep331 = false, shouldJumpStep332 = false, shouldJumpStep333 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0, allocatedBufferEighth = 0, allocatedBufferNinth = 0, allocatedBufferTenth = 0, allocatedBufferSlot11 = 0, allocatedBufferSlot12 = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0;
        super.setupVisualLayers();
        localDataSlot25 = 0;
        localDataSlot26 = 0;
        shouldJumpStep127 = false;
        shouldJumpStep135 = false;
        shouldJumpStep330 = false;
        shouldJumpStep333 = false;
        stepGuard: {
            shouldJumpStep332 = false;
            if (((Memory.readUint8(PlantAnimRig_ShadowShroom.staticDescriptorPrimary)) & 1) == 0) {
                localDataSlot26 = Memory.readInt64(PlantAnimRig_ShadowShroom.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localDataSlot25, Memory.readBlock128(PlantAnimRig_ShadowShroom.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_ShadowShroom.staticDescriptorPrimary;
                workItemNext = Memory.readInt64(PlantAnimRig_ShadowShroom.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                shouldJumpStep331 = false;
                if (workItemNext < 23) {
                    localDataSlot25 = workItemNext << 1;
                    workItemAux = localDataSlot25 | 1;
                    if (workItemNext != 0) {
                        shouldJumpStep331 = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataSlot25 = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                }
                if (shouldJumpStep331) {
                    shouldJumpStep332 = true;
                }
                if (!shouldJumpStep332) {
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                }
            }
            if (shouldJumpStep332) {
                shouldJumpStep333 = true;
            }
            if (!shouldJumpStep333) {
                sso_a0 = "shadow_head_cap";
                localDataSlot29 = 0;
                localDataSlot30 = 0;
                localDataSlot31 = 0;
                localDataSlot29 = 36;
                Memory.writeBlock128(sso_a0 + 25, Memory.readBlock128("shadow_head_cheekr"));
                Memory.writeUint16(sso_a0, 41, 29291);
                localDataSlot33 = 0;
                localDataSlot34 = 0;
                localDataSlot32 = 0;
                allocatedBufferNext = Memory.allocate(32);
                localDataSlot34 = allocatedBufferNext;
                localDataSlot35 = 0;
                localDataSlot36 = 0;
                localDataSlot37 = 0;
                allocatedBufferAlt = Memory.allocate(32);
                localDataSlot37 = allocatedBufferAlt;
                localDataNext = 0;
                localDataAlt = 0;
                localDataAux = 0;
                allocatedBufferAux = Memory.allocate(32);
                localDataAux = allocatedBufferAux;
                Memory.writeBlock128(sso_a0 + 96, Memory.readBlock128(localDataSlot16));
                Memory.writeBlock128(sso_a0 + 120, 0.0);
                Memory.writeBlock128(allocatedBufferAux + 9, Memory.readBlock128("shadow_head_mouth_tongue3" + 9));
                localDataExtra = 36;
                Memory.writeBlock128(sso_a0 + 136, 0.0);
                Memory.writeUint16(sso_a0, 137, 27755);
                Memory.writeBlock128(sso_a0 + 121, Memory.readBlock128("shadow_head_cheekl"));
                Memory.writeBlock128(sso_a0 + 152, 0.0);
                localDataSixth = 22;
                Memory.writeBlock128(sso_a0 + 168, 0.0);
                Memory.writeInt64(sso_a0, 145, Memory.readInt64("shadow_eyel"));
                Memory.writeInt32(sso_a0, 153, StringUtils.packAscii("yel"));
                localDataNinth = 0;
                localDataTenth = 0;
                localDataEighth = 22;
                Memory.writeUint16(sso_a0, 177, 25977);
                Memory.writeInt64(sso_a0, 169, Memory.readInt64("shadow_eyer"));
                localDataSlot11 = 0;
                localDataTenth = 22;
                Memory.writeUint16(sso_a0, 201, 25711);
                Memory.writeInt64(sso_a0, 193, Memory.readInt64("shadow_body"));
                localDataSlot22 = 0;
                localDataSlot23 = 0;
                localDataSlot24 = 0;
                localDataSlot12 = 0;
                localDataSlot13 = 0;
                localDataSlot14 = 0;
                localDataSlot12 = 34;
                Memory.writeBlock128(sso_a0 + 217, Memory.readBlock128("shadow_eyel_blink"));
                localDataSlot15 = 0;
                localDataSlot14 = 34;
                Memory.writeBlock128(sso_a0 + 241, Memory.readBlock128("shadow_eyer_blink"));
                allocatedBufferExtra = Memory.allocate(264);
                localDataSlot24 = allocatedBufferExtra + 264;
                workItemNext = allocatedBufferExtra;
                workItemExtra = sso_a0;
                workItemFifth = 0;
                workItemSixth = sso_a0;
                shouldJumpFourth = false;
                shouldJumpStep126 = false;
                shouldJumpStep134 = false;
                shouldJumpStep329 = false;
                stepGuardSecond: {
                    shouldJumpStep328 = false;
                    do {
                        Memory.writeInt64(workItemNext, 8, 0);
                        Memory.writeInt64(workItemNext, 16, 0);
                        Memory.writeInt64(workItemNext, 0);
                        workItem = workItemSixth + workItemFifth;
                        shouldJumpStep327 = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                        } else {
                            workItemAlt = Memory.readInt64(workItem, 8);
                            if (workItemAlt >= -16) break stepGuardSecond;
                            workItemAux = Memory.readInt64(workItem, 16);
                            shouldJumpStep326 = false;
                            if (workItemAlt < 23) {
                                Memory.writeUint8(workItemNext, (workItemAlt << 1));
                                workItemNext = workItemNext + 1;
                                if (workItemAlt != 0) {
                                    shouldJumpStep326 = true;
                                }
                            } else {
                                allocatedBufferFifth = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                Memory.writeInt64(workItemNext, 8, workItemAlt);
                                Memory.writeInt64(workItemNext, 16, allocatedBufferFifth);
                                Memory.writeInt64(workItemNext, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                workItemNext = allocatedBufferFifth;
                                Memory.copy(workItemNext, workItemAux, workItemAlt);
                            }
                            if (shouldJumpStep326) {
                                shouldJumpStep327 = true;
                            }
                            if (!shouldJumpStep327) {
                                Memory.writeUint8(workItemNext + workItemAlt, 0);
                            }
                        }
                        if (shouldJumpStep327) {
                            shouldJumpStep328 = true;
                            break;
                        }
                        workItemNext = workItemNext + 24;
                        workItemFifth = workItemFifth + 24;
                    } while (workItemFifth != 264);
                    if (shouldJumpStep328) {
                        shouldJumpStep329 = true;
                    }
                    if (!shouldJumpStep329) {
                        this.processShadowShroomStepSecondary(localDataSlot25, localDataSlot22);
                        if (workItemNext != 0) {
                            workItem = localDataSlot23;
                            if (workItem != workItemNext) {
                                workItemAlt = workItem;
                                do {
                                    workItemAlt = workItemAlt - 24;
                                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemAlt;
                                } while (workItemNext != workItem);
                                result = localDataSlot22;
                            } else {
                                result = workItemNext;
                            }
                            Memory.release(result);
                        }
                        shouldJumpStep128 = false;
                        shouldJumpStep136 = false;
                        shouldJumpStep138 = false;
                        shouldJumpStep140 = false;
                        shouldJumpStep142 = false;
                        shouldJumpStep144 = false;
                        shouldJumpStep146 = false;
                        shouldJumpStep148 = false;
                        shouldJumpStep150 = false;
                        shouldJumpStep152 = false;
                        shouldJumpStep154 = false;
                        shouldJumpStep156 = false;
                        enterBranchStep159 = false;
                        while (true) {
                            enterBranchStep173 = false;
                            while (true) {
                                enterBranchStep189 = false;
                                while (true) {
                                    enterBranchStep204 = false;
                                    while (true) {
                                        enterBranchStep219 = false;
                                        while (true) {
                                            enterBranchStep234 = false;
                                            while (true) {
                                                enterBranchStep249 = false;
                                                while (true) {
                                                    enterBranchStep264 = false;
                                                    while (true) {
                                                        enterBranchStep279 = false;
                                                        while (true) {
                                                            enterBranchStep294 = false;
                                                            while (true) {
                                                                enterBranchStep309 = false;
                                                                while (true) {
                                                                    enterBranchStep324 = false;
                                                                    while (true) {
                                                                        if (enterBranchStep324 || (enterBranchStep309 || (enterBranchStep294 || (enterBranchStep279 || (enterBranchStep264 || (enterBranchStep249 || (enterBranchStep234 || (enterBranchStep219 || (enterBranchStep204 || (enterBranchStep189 || (enterBranchStep173 || (enterBranchStep159 || ((localDataSlot14 & 1) == 0))))))))))))) {
                                                                            enterBranchStep325 = Boolean(enterBranchStep324);
                                                                            if (!enterBranchStep325) {
                                                                                enterBranchStep310 = Boolean(enterBranchStep309);
                                                                                if (!enterBranchStep310) {
                                                                                    enterBranchStep295 = Boolean(enterBranchStep294);
                                                                                    if (!enterBranchStep295) {
                                                                                        enterBranchStep280 = Boolean(enterBranchStep279);
                                                                                        if (!enterBranchStep280) {
                                                                                            enterBranchStep265 = Boolean(enterBranchStep264);
                                                                                            if (!enterBranchStep265) {
                                                                                                enterBranchStep250 = Boolean(enterBranchStep249);
                                                                                                if (!enterBranchStep250) {
                                                                                                    enterBranchStep235 = Boolean(enterBranchStep234);
                                                                                                    if (!enterBranchStep235) {
                                                                                                        enterBranchStep220 = Boolean(enterBranchStep219);
                                                                                                        if (!enterBranchStep220) {
                                                                                                            enterBranchStep205 = Boolean(enterBranchStep204);
                                                                                                            if (!enterBranchStep205) {
                                                                                                                enterBranchStep190 = Boolean(enterBranchStep189);
                                                                                                                if (!enterBranchStep190) {
                                                                                                                    enterBranchStep174 = Boolean(enterBranchStep173);
                                                                                                                    if (!enterBranchStep174) {
                                                                                                                        enterBranchStep160 = Boolean(enterBranchStep159);
                                                                                                                        if (!enterBranchStep160) {
                                                                                                                            if ((localDataSlot12 & 1) != 0) {
                                                                                                                                shouldJumpStep156 = true;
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
                                                                                }
                                                                            }
                                                                            if (enterBranchStep325 || (enterBranchStep310 || (enterBranchStep295 || (enterBranchStep280 || (enterBranchStep265 || (enterBranchStep250 || (enterBranchStep235 || (enterBranchStep220 || (enterBranchStep205 || (enterBranchStep190 || (enterBranchStep174 || (enterBranchStep160 || (!shouldJumpStep156))))))))))))) {
                                                                                if (!enterBranchStep325) {
                                                                                    enterBranchStep311 = Boolean(enterBranchStep310);
                                                                                    if (!enterBranchStep311) {
                                                                                        enterBranchStep296 = Boolean(enterBranchStep295);
                                                                                    }
                                                                                    if (!enterBranchStep311) {
                                                                                        if (!enterBranchStep296) {
                                                                                            enterBranchStep281 = Boolean(enterBranchStep280);
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep311) {
                                                                                        if (!enterBranchStep296) {
                                                                                            if (!enterBranchStep281) {
                                                                                                enterBranchStep266 = Boolean(enterBranchStep265);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep311) {
                                                                                        if (!enterBranchStep296) {
                                                                                            if (!enterBranchStep281) {
                                                                                                if (!enterBranchStep266) {
                                                                                                    enterBranchStep251 = Boolean(enterBranchStep250);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep311) {
                                                                                        if (!enterBranchStep296) {
                                                                                            if (!enterBranchStep281) {
                                                                                                if (!enterBranchStep266) {
                                                                                                    if (!enterBranchStep251) {
                                                                                                        enterBranchStep236 = Boolean(enterBranchStep235);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep311) {
                                                                                        if (!enterBranchStep296) {
                                                                                            if (!enterBranchStep281) {
                                                                                                if (!enterBranchStep266) {
                                                                                                    if (!enterBranchStep251) {
                                                                                                        if (!enterBranchStep236) {
                                                                                                            enterBranchStep221 = Boolean(enterBranchStep220);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep311) {
                                                                                        if (!enterBranchStep296) {
                                                                                            if (!enterBranchStep281) {
                                                                                                if (!enterBranchStep266) {
                                                                                                    if (!enterBranchStep251) {
                                                                                                        if (!enterBranchStep236) {
                                                                                                            if (!enterBranchStep221) {
                                                                                                                enterBranchStep206 = Boolean(enterBranchStep205);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep311) {
                                                                                        if (!enterBranchStep296) {
                                                                                            if (!enterBranchStep281) {
                                                                                                if (!enterBranchStep266) {
                                                                                                    if (!enterBranchStep251) {
                                                                                                        if (!enterBranchStep236) {
                                                                                                            if (!enterBranchStep221) {
                                                                                                                if (!enterBranchStep206) {
                                                                                                                    enterBranchStep191 = Boolean(enterBranchStep190);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep311) {
                                                                                        if (!enterBranchStep296) {
                                                                                            if (!enterBranchStep281) {
                                                                                                if (!enterBranchStep266) {
                                                                                                    if (!enterBranchStep251) {
                                                                                                        if (!enterBranchStep236) {
                                                                                                            if (!enterBranchStep221) {
                                                                                                                if (!enterBranchStep206) {
                                                                                                                    if (!enterBranchStep191) {
                                                                                                                        enterBranchStep175 = Boolean(enterBranchStep174);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep311) {
                                                                                        if (!enterBranchStep296) {
                                                                                            if (!enterBranchStep281) {
                                                                                                if (!enterBranchStep266) {
                                                                                                    if (!enterBranchStep251) {
                                                                                                        if (!enterBranchStep236) {
                                                                                                            if (!enterBranchStep221) {
                                                                                                                if (!enterBranchStep206) {
                                                                                                                    if (!enterBranchStep191) {
                                                                                                                        if (!enterBranchStep175) {
                                                                                                                            enterBranchStep161 = Boolean(enterBranchStep160);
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
                                                                                enterBranchStep324 = false;
                                                                                if (!enterBranchStep311) {
                                                                                    if (!enterBranchStep296) {
                                                                                        if (!enterBranchStep281) {
                                                                                            if (!enterBranchStep266) {
                                                                                                if (!enterBranchStep251) {
                                                                                                    if (!enterBranchStep236) {
                                                                                                        if (!enterBranchStep221) {
                                                                                                            if (!enterBranchStep206) {
                                                                                                                if (!enterBranchStep191) {
                                                                                                                    if (!enterBranchStep175) {
                                                                                                                        if (!enterBranchStep161) {
                                                                                                                            if ((localDataTenth & 1) != 0) {
                                                                                                                                shouldJumpStep154 = true;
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
                                                                                }
                                                                                if (enterBranchStep311 || (enterBranchStep296 || (enterBranchStep281 || (enterBranchStep266 || (enterBranchStep251 || (enterBranchStep236 || (enterBranchStep221 || (enterBranchStep206 || (enterBranchStep191 || (enterBranchStep175 || (enterBranchStep161 || (!shouldJumpStep154)))))))))))) {
                                                                                    if (!enterBranchStep311) {
                                                                                        enterBranchStep297 = Boolean(enterBranchStep296);
                                                                                        if (!enterBranchStep297) {
                                                                                            enterBranchStep282 = Boolean(enterBranchStep281);
                                                                                        }
                                                                                        if (!enterBranchStep297) {
                                                                                            if (!enterBranchStep282) {
                                                                                                enterBranchStep267 = Boolean(enterBranchStep266);
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep297) {
                                                                                            if (!enterBranchStep282) {
                                                                                                if (!enterBranchStep267) {
                                                                                                    enterBranchStep252 = Boolean(enterBranchStep251);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep297) {
                                                                                            if (!enterBranchStep282) {
                                                                                                if (!enterBranchStep267) {
                                                                                                    if (!enterBranchStep252) {
                                                                                                        enterBranchStep237 = Boolean(enterBranchStep236);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep297) {
                                                                                            if (!enterBranchStep282) {
                                                                                                if (!enterBranchStep267) {
                                                                                                    if (!enterBranchStep252) {
                                                                                                        if (!enterBranchStep237) {
                                                                                                            enterBranchStep222 = Boolean(enterBranchStep221);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep297) {
                                                                                            if (!enterBranchStep282) {
                                                                                                if (!enterBranchStep267) {
                                                                                                    if (!enterBranchStep252) {
                                                                                                        if (!enterBranchStep237) {
                                                                                                            if (!enterBranchStep222) {
                                                                                                                enterBranchStep207 = Boolean(enterBranchStep206);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep297) {
                                                                                            if (!enterBranchStep282) {
                                                                                                if (!enterBranchStep267) {
                                                                                                    if (!enterBranchStep252) {
                                                                                                        if (!enterBranchStep237) {
                                                                                                            if (!enterBranchStep222) {
                                                                                                                if (!enterBranchStep207) {
                                                                                                                    enterBranchStep192 = Boolean(enterBranchStep191);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep297) {
                                                                                            if (!enterBranchStep282) {
                                                                                                if (!enterBranchStep267) {
                                                                                                    if (!enterBranchStep252) {
                                                                                                        if (!enterBranchStep237) {
                                                                                                            if (!enterBranchStep222) {
                                                                                                                if (!enterBranchStep207) {
                                                                                                                    if (!enterBranchStep192) {
                                                                                                                        enterBranchStep176 = Boolean(enterBranchStep175);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep297) {
                                                                                            if (!enterBranchStep282) {
                                                                                                if (!enterBranchStep267) {
                                                                                                    if (!enterBranchStep252) {
                                                                                                        if (!enterBranchStep237) {
                                                                                                            if (!enterBranchStep222) {
                                                                                                                if (!enterBranchStep207) {
                                                                                                                    if (!enterBranchStep192) {
                                                                                                                        if (!enterBranchStep176) {
                                                                                                                            enterBranchStep162 = Boolean(enterBranchStep161);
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
                                                                                    enterBranchStep309 = false;
                                                                                    if (!enterBranchStep297) {
                                                                                        if (!enterBranchStep282) {
                                                                                            if (!enterBranchStep267) {
                                                                                                if (!enterBranchStep252) {
                                                                                                    if (!enterBranchStep237) {
                                                                                                        if (!enterBranchStep222) {
                                                                                                            if (!enterBranchStep207) {
                                                                                                                if (!enterBranchStep192) {
                                                                                                                    if (!enterBranchStep176) {
                                                                                                                        if (!enterBranchStep162) {
                                                                                                                            if ((localDataEighth & 1) != 0) {
                                                                                                                                shouldJumpStep152 = true;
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
                                                                                    if (enterBranchStep297 || (enterBranchStep282 || (enterBranchStep267 || (enterBranchStep252 || (enterBranchStep237 || (enterBranchStep222 || (enterBranchStep207 || (enterBranchStep192 || (enterBranchStep176 || (enterBranchStep162 || (!shouldJumpStep152))))))))))) {
                                                                                        if (!enterBranchStep297) {
                                                                                            enterBranchStep283 = Boolean(enterBranchStep282);
                                                                                            if (!enterBranchStep283) {
                                                                                                enterBranchStep268 = Boolean(enterBranchStep267);
                                                                                            }
                                                                                            if (!enterBranchStep283) {
                                                                                                if (!enterBranchStep268) {
                                                                                                    enterBranchStep253 = Boolean(enterBranchStep252);
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep283) {
                                                                                                if (!enterBranchStep268) {
                                                                                                    if (!enterBranchStep253) {
                                                                                                        enterBranchStep238 = Boolean(enterBranchStep237);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep283) {
                                                                                                if (!enterBranchStep268) {
                                                                                                    if (!enterBranchStep253) {
                                                                                                        if (!enterBranchStep238) {
                                                                                                            enterBranchStep223 = Boolean(enterBranchStep222);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep283) {
                                                                                                if (!enterBranchStep268) {
                                                                                                    if (!enterBranchStep253) {
                                                                                                        if (!enterBranchStep238) {
                                                                                                            if (!enterBranchStep223) {
                                                                                                                enterBranchStep208 = Boolean(enterBranchStep207);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep283) {
                                                                                                if (!enterBranchStep268) {
                                                                                                    if (!enterBranchStep253) {
                                                                                                        if (!enterBranchStep238) {
                                                                                                            if (!enterBranchStep223) {
                                                                                                                if (!enterBranchStep208) {
                                                                                                                    enterBranchStep193 = Boolean(enterBranchStep192);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep283) {
                                                                                                if (!enterBranchStep268) {
                                                                                                    if (!enterBranchStep253) {
                                                                                                        if (!enterBranchStep238) {
                                                                                                            if (!enterBranchStep223) {
                                                                                                                if (!enterBranchStep208) {
                                                                                                                    if (!enterBranchStep193) {
                                                                                                                        enterBranchStep177 = Boolean(enterBranchStep176);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep283) {
                                                                                                if (!enterBranchStep268) {
                                                                                                    if (!enterBranchStep253) {
                                                                                                        if (!enterBranchStep238) {
                                                                                                            if (!enterBranchStep223) {
                                                                                                                if (!enterBranchStep208) {
                                                                                                                    if (!enterBranchStep193) {
                                                                                                                        if (!enterBranchStep177) {
                                                                                                                            enterBranchStep163 = Boolean(enterBranchStep162);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        enterBranchStep294 = false;
                                                                                        if (!enterBranchStep283) {
                                                                                            if (!enterBranchStep268) {
                                                                                                if (!enterBranchStep253) {
                                                                                                    if (!enterBranchStep238) {
                                                                                                        if (!enterBranchStep223) {
                                                                                                            if (!enterBranchStep208) {
                                                                                                                if (!enterBranchStep193) {
                                                                                                                    if (!enterBranchStep177) {
                                                                                                                        if (!enterBranchStep163) {
                                                                                                                            if ((localDataSixth & 1) != 0) {
                                                                                                                                shouldJumpStep150 = true;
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
                                                                                        if (enterBranchStep283 || (enterBranchStep268 || (enterBranchStep253 || (enterBranchStep238 || (enterBranchStep223 || (enterBranchStep208 || (enterBranchStep193 || (enterBranchStep177 || (enterBranchStep163 || (!shouldJumpStep150)))))))))) {
                                                                                            if (!enterBranchStep283) {
                                                                                                enterBranchStep269 = Boolean(enterBranchStep268);
                                                                                                if (!enterBranchStep269) {
                                                                                                    enterBranchStep254 = Boolean(enterBranchStep253);
                                                                                                }
                                                                                                if (!enterBranchStep269) {
                                                                                                    if (!enterBranchStep254) {
                                                                                                        enterBranchStep239 = Boolean(enterBranchStep238);
                                                                                                    }
                                                                                                }
                                                                                                if (!enterBranchStep269) {
                                                                                                    if (!enterBranchStep254) {
                                                                                                        if (!enterBranchStep239) {
                                                                                                            enterBranchStep224 = Boolean(enterBranchStep223);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (!enterBranchStep269) {
                                                                                                    if (!enterBranchStep254) {
                                                                                                        if (!enterBranchStep239) {
                                                                                                            if (!enterBranchStep224) {
                                                                                                                enterBranchStep209 = Boolean(enterBranchStep208);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (!enterBranchStep269) {
                                                                                                    if (!enterBranchStep254) {
                                                                                                        if (!enterBranchStep239) {
                                                                                                            if (!enterBranchStep224) {
                                                                                                                if (!enterBranchStep209) {
                                                                                                                    enterBranchStep194 = Boolean(enterBranchStep193);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (!enterBranchStep269) {
                                                                                                    if (!enterBranchStep254) {
                                                                                                        if (!enterBranchStep239) {
                                                                                                            if (!enterBranchStep224) {
                                                                                                                if (!enterBranchStep209) {
                                                                                                                    if (!enterBranchStep194) {
                                                                                                                        enterBranchStep178 = Boolean(enterBranchStep177);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (!enterBranchStep269) {
                                                                                                    if (!enterBranchStep254) {
                                                                                                        if (!enterBranchStep239) {
                                                                                                            if (!enterBranchStep224) {
                                                                                                                if (!enterBranchStep209) {
                                                                                                                    if (!enterBranchStep194) {
                                                                                                                        if (!enterBranchStep178) {
                                                                                                                            enterBranchStep164 = Boolean(enterBranchStep163);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            enterBranchStep279 = false;
                                                                                            if (!enterBranchStep269) {
                                                                                                if (!enterBranchStep254) {
                                                                                                    if (!enterBranchStep239) {
                                                                                                        if (!enterBranchStep224) {
                                                                                                            if (!enterBranchStep209) {
                                                                                                                if (!enterBranchStep194) {
                                                                                                                    if (!enterBranchStep178) {
                                                                                                                        if (!enterBranchStep164) {
                                                                                                                            if ((localDataExtra & 1) != 0) {
                                                                                                                                shouldJumpStep148 = true;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (enterBranchStep269 || (enterBranchStep254 || (enterBranchStep239 || (enterBranchStep224 || (enterBranchStep209 || (enterBranchStep194 || (enterBranchStep178 || (enterBranchStep164 || (!shouldJumpStep148))))))))) {
                                                                                                if (!enterBranchStep269) {
                                                                                                    enterBranchStep255 = Boolean(enterBranchStep254);
                                                                                                    if (!enterBranchStep255) {
                                                                                                        enterBranchStep240 = Boolean(enterBranchStep239);
                                                                                                    }
                                                                                                    if (!enterBranchStep255) {
                                                                                                        if (!enterBranchStep240) {
                                                                                                            enterBranchStep225 = Boolean(enterBranchStep224);
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep255) {
                                                                                                        if (!enterBranchStep240) {
                                                                                                            if (!enterBranchStep225) {
                                                                                                                enterBranchStep210 = Boolean(enterBranchStep209);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep255) {
                                                                                                        if (!enterBranchStep240) {
                                                                                                            if (!enterBranchStep225) {
                                                                                                                if (!enterBranchStep210) {
                                                                                                                    enterBranchStep195 = Boolean(enterBranchStep194);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep255) {
                                                                                                        if (!enterBranchStep240) {
                                                                                                            if (!enterBranchStep225) {
                                                                                                                if (!enterBranchStep210) {
                                                                                                                    if (!enterBranchStep195) {
                                                                                                                        enterBranchStep179 = Boolean(enterBranchStep178);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep255) {
                                                                                                        if (!enterBranchStep240) {
                                                                                                            if (!enterBranchStep225) {
                                                                                                                if (!enterBranchStep210) {
                                                                                                                    if (!enterBranchStep195) {
                                                                                                                        if (!enterBranchStep179) {
                                                                                                                            enterBranchStep165 = Boolean(enterBranchStep164);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                enterBranchStep264 = false;
                                                                                                if (!enterBranchStep255) {
                                                                                                    if (!enterBranchStep240) {
                                                                                                        if (!enterBranchStep225) {
                                                                                                            if (!enterBranchStep210) {
                                                                                                                if (!enterBranchStep195) {
                                                                                                                    if (!enterBranchStep179) {
                                                                                                                        if (!enterBranchStep165) {
                                                                                                                            if ((localDataNext & 1) != 0) {
                                                                                                                                shouldJumpStep146 = true;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (enterBranchStep255 || (enterBranchStep240 || (enterBranchStep225 || (enterBranchStep210 || (enterBranchStep195 || (enterBranchStep179 || (enterBranchStep165 || (!shouldJumpStep146)))))))) {
                                                                                                    if (!enterBranchStep255) {
                                                                                                        enterBranchStep241 = Boolean(enterBranchStep240);
                                                                                                        if (!enterBranchStep241) {
                                                                                                            enterBranchStep226 = Boolean(enterBranchStep225);
                                                                                                        }
                                                                                                        if (!enterBranchStep241) {
                                                                                                            if (!enterBranchStep226) {
                                                                                                                enterBranchStep211 = Boolean(enterBranchStep210);
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep241) {
                                                                                                            if (!enterBranchStep226) {
                                                                                                                if (!enterBranchStep211) {
                                                                                                                    enterBranchStep196 = Boolean(enterBranchStep195);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep241) {
                                                                                                            if (!enterBranchStep226) {
                                                                                                                if (!enterBranchStep211) {
                                                                                                                    if (!enterBranchStep196) {
                                                                                                                        enterBranchStep180 = Boolean(enterBranchStep179);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep241) {
                                                                                                            if (!enterBranchStep226) {
                                                                                                                if (!enterBranchStep211) {
                                                                                                                    if (!enterBranchStep196) {
                                                                                                                        if (!enterBranchStep180) {
                                                                                                                            enterBranchStep166 = Boolean(enterBranchStep165);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    enterBranchStep249 = false;
                                                                                                    if (!enterBranchStep241) {
                                                                                                        if (!enterBranchStep226) {
                                                                                                            if (!enterBranchStep211) {
                                                                                                                if (!enterBranchStep196) {
                                                                                                                    if (!enterBranchStep180) {
                                                                                                                        if (!enterBranchStep166) {
                                                                                                                            if ((localDataSlot35 & 1) != 0) {
                                                                                                                                shouldJumpStep144 = true;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (enterBranchStep241 || (enterBranchStep226 || (enterBranchStep211 || (enterBranchStep196 || (enterBranchStep180 || (enterBranchStep166 || (!shouldJumpStep144))))))) {
                                                                                                        if (!enterBranchStep241) {
                                                                                                            enterBranchStep227 = Boolean(enterBranchStep226);
                                                                                                            if (!enterBranchStep227) {
                                                                                                                enterBranchStep212 = Boolean(enterBranchStep211);
                                                                                                            }
                                                                                                            if (!enterBranchStep227) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    enterBranchStep197 = Boolean(enterBranchStep196);
                                                                                                                }
                                                                                                            }
                                                                                                            if (!enterBranchStep227) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    if (!enterBranchStep197) {
                                                                                                                        enterBranchStep181 = Boolean(enterBranchStep180);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (!enterBranchStep227) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    if (!enterBranchStep197) {
                                                                                                                        if (!enterBranchStep181) {
                                                                                                                            enterBranchStep167 = Boolean(enterBranchStep166);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        enterBranchStep234 = false;
                                                                                                        if (!enterBranchStep227) {
                                                                                                            if (!enterBranchStep212) {
                                                                                                                if (!enterBranchStep197) {
                                                                                                                    if (!enterBranchStep181) {
                                                                                                                        if (!enterBranchStep167) {
                                                                                                                            if ((localDataSlot32 & 1) != 0) {
                                                                                                                                shouldJumpStep142 = true;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (enterBranchStep227 || (enterBranchStep212 || (enterBranchStep197 || (enterBranchStep181 || (enterBranchStep167 || (!shouldJumpStep142)))))) {
                                                                                                            if (!enterBranchStep227) {
                                                                                                                enterBranchStep213 = Boolean(enterBranchStep212);
                                                                                                                if (!enterBranchStep213) {
                                                                                                                    enterBranchStep198 = Boolean(enterBranchStep197);
                                                                                                                }
                                                                                                                if (!enterBranchStep213) {
                                                                                                                    if (!enterBranchStep198) {
                                                                                                                        enterBranchStep182 = Boolean(enterBranchStep181);
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep213) {
                                                                                                                    if (!enterBranchStep198) {
                                                                                                                        if (!enterBranchStep182) {
                                                                                                                            enterBranchStep168 = Boolean(enterBranchStep167);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            enterBranchStep219 = false;
                                                                                                            if (!enterBranchStep213) {
                                                                                                                if (!enterBranchStep198) {
                                                                                                                    if (!enterBranchStep182) {
                                                                                                                        if (!enterBranchStep168) {
                                                                                                                            if ((localDataSlot29 & 1) != 0) {
                                                                                                                                shouldJumpStep140 = true;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (enterBranchStep213 || (enterBranchStep198 || (enterBranchStep182 || (enterBranchStep168 || (!shouldJumpStep140))))) {
                                                                                                                if (!enterBranchStep213) {
                                                                                                                    enterBranchStep199 = Boolean(enterBranchStep198);
                                                                                                                    if (!enterBranchStep199) {
                                                                                                                        enterBranchStep183 = Boolean(enterBranchStep182);
                                                                                                                    }
                                                                                                                    if (!enterBranchStep199) {
                                                                                                                        if (!enterBranchStep183) {
                                                                                                                            enterBranchStep169 = Boolean(enterBranchStep168);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                enterBranchStep204 = false;
                                                                                                                if (!enterBranchStep199) {
                                                                                                                    if (!enterBranchStep183) {
                                                                                                                        if (!enterBranchStep169) {
                                                                                                                            if ((localDataSlot27 & 1) != 0) {
                                                                                                                                shouldJumpStep138 = true;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                if (enterBranchStep199 || (enterBranchStep183 || (enterBranchStep169 || (!shouldJumpStep138)))) {
                                                                                                                    if (!enterBranchStep199) {
                                                                                                                        enterBranchStep184 = Boolean(enterBranchStep183);
                                                                                                                        if (!enterBranchStep184) {
                                                                                                                            skipSectionStep170 = Boolean(enterBranchStep169);
                                                                                                                        }
                                                                                                                    }
                                                                                                                    enterBranchStep189 = false;
                                                                                                                    if (enterBranchStep184 || (!skipSectionStep170)) {
                                                                                                                        enterBranchStep185 = Boolean(enterBranchStep184);
                                                                                                                        if (enterBranchStep185 || ((localDataSlot25 & 1) != 0)) {
                                                                                                                            enterBranchStep173 = false;
                                                                                                                            Memory.release(localDataSlot26);
                                                                                                                        }
                                                                                                                    }
                                                                                                                    skipSectionStep170 = false;
                                                                                                                    enterBranchStep159 = false;
                                                                                                                    localDataSlot20 = 0;
                                                                                                                    localDataSlot21 = 0;
                                                                                                                    if (((Memory.readUint8(PlantAnimRig_ShadowShroom.staticDescriptorSecondary)) & 1) != 0) {
                                                                                                                        shouldJumpStep136 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep136) {
                                                                                                                        localDataSlot21 = Memory.readInt64(PlantAnimRig_ShadowShroom.staticDescriptorSecondary + 16);
                                                                                                                        Memory.writeBlock128(localDataSlot20, Memory.readBlock128(PlantAnimRig_ShadowShroom.staticDescriptorSecondary));
                                                                                                                        shouldJumpStep128 = true;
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
                                                                        }
                                                                        shouldJumpStep323 = false;
                                                                        if (!shouldJumpStep156) {
                                                                            skipSectionStep155 = Boolean(shouldJumpStep154);
                                                                            if (!skipSectionStep155) {
                                                                                skipSectionStep153 = Boolean(shouldJumpStep152);
                                                                            }
                                                                            if (!skipSectionStep155) {
                                                                                if (!skipSectionStep153) {
                                                                                    skipSectionStep151 = Boolean(shouldJumpStep150);
                                                                                }
                                                                            }
                                                                            if (!skipSectionStep155) {
                                                                                if (!skipSectionStep153) {
                                                                                    if (!skipSectionStep151) {
                                                                                        skipSectionStep149 = Boolean(shouldJumpStep148);
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!skipSectionStep155) {
                                                                                if (!skipSectionStep153) {
                                                                                    if (!skipSectionStep151) {
                                                                                        if (!skipSectionStep149) {
                                                                                            skipSectionStep147 = Boolean(shouldJumpStep146);
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!skipSectionStep155) {
                                                                                if (!skipSectionStep153) {
                                                                                    if (!skipSectionStep151) {
                                                                                        if (!skipSectionStep149) {
                                                                                            if (!skipSectionStep147) {
                                                                                                skipSectionStep145 = Boolean(shouldJumpStep144);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!skipSectionStep155) {
                                                                                if (!skipSectionStep153) {
                                                                                    if (!skipSectionStep151) {
                                                                                        if (!skipSectionStep149) {
                                                                                            if (!skipSectionStep147) {
                                                                                                if (!skipSectionStep145) {
                                                                                                    skipSectionStep143 = Boolean(shouldJumpStep142);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!skipSectionStep155) {
                                                                                if (!skipSectionStep153) {
                                                                                    if (!skipSectionStep151) {
                                                                                        if (!skipSectionStep149) {
                                                                                            if (!skipSectionStep147) {
                                                                                                if (!skipSectionStep145) {
                                                                                                    if (!skipSectionStep143) {
                                                                                                        skipSectionStep141 = Boolean(shouldJumpStep140);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!skipSectionStep155) {
                                                                                if (!skipSectionStep153) {
                                                                                    if (!skipSectionStep151) {
                                                                                        if (!skipSectionStep149) {
                                                                                            if (!skipSectionStep147) {
                                                                                                if (!skipSectionStep145) {
                                                                                                    if (!skipSectionStep143) {
                                                                                                        if (!skipSectionStep141) {
                                                                                                            skipSectionStep139 = Boolean(shouldJumpStep138);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!skipSectionStep155) {
                                                                                if (!skipSectionStep153) {
                                                                                    if (!skipSectionStep151) {
                                                                                        if (!skipSectionStep149) {
                                                                                            if (!skipSectionStep147) {
                                                                                                if (!skipSectionStep145) {
                                                                                                    if (!skipSectionStep143) {
                                                                                                        if (!skipSectionStep141) {
                                                                                                            if (!skipSectionStep139) {
                                                                                                                skipSectionStep137 = Boolean(shouldJumpStep136);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (!skipSectionStep155) {
                                                                                if (!skipSectionStep153) {
                                                                                    if (!skipSectionStep151) {
                                                                                        if (!skipSectionStep149) {
                                                                                            if (!skipSectionStep147) {
                                                                                                if (!skipSectionStep145) {
                                                                                                    if (!skipSectionStep143) {
                                                                                                        if (!skipSectionStep141) {
                                                                                                            if (!skipSectionStep139) {
                                                                                                                if (!skipSectionStep137) {
                                                                                                                    enterBranchStep129 = Boolean(shouldJumpStep128);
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
                                                                            if (!skipSectionStep155) {
                                                                                if (!skipSectionStep153) {
                                                                                    if (!skipSectionStep151) {
                                                                                        if (!skipSectionStep149) {
                                                                                            if (!skipSectionStep147) {
                                                                                                if (!skipSectionStep145) {
                                                                                                    if (!skipSectionStep143) {
                                                                                                        if (!skipSectionStep141) {
                                                                                                            if (!skipSectionStep139) {
                                                                                                                if (!skipSectionStep137) {
                                                                                                                    if (!enterBranchStep129) {
                                                                                                                        Memory.release(localDataSlot15);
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
                                                                            shouldJumpStep322 = false;
                                                                            if (!skipSectionStep155) {
                                                                                shouldJumpStep321 = false;
                                                                                if (!skipSectionStep153) {
                                                                                    shouldJumpStep320 = false;
                                                                                    if (!skipSectionStep151) {
                                                                                        shouldJumpStep319 = false;
                                                                                        if (!skipSectionStep149) {
                                                                                            shouldJumpStep318 = false;
                                                                                            if (!skipSectionStep147) {
                                                                                                shouldJumpStep317 = false;
                                                                                                if (!skipSectionStep145) {
                                                                                                    shouldJumpStep316 = false;
                                                                                                    if (!skipSectionStep143) {
                                                                                                        shouldJumpStep315 = false;
                                                                                                        if (!skipSectionStep141) {
                                                                                                            shouldJumpStep314 = false;
                                                                                                            if (!skipSectionStep139) {
                                                                                                                shouldJumpStep313 = false;
                                                                                                                if (!skipSectionStep137) {
                                                                                                                    shouldJumpStep312 = false;
                                                                                                                    if (!enterBranchStep129) {
                                                                                                                        if ((localDataSlot12 & 1) == 0) {
                                                                                                                            shouldJumpStep312 = true;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (shouldJumpStep312) {
                                                                                                                        shouldJumpStep313 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (shouldJumpStep313) {
                                                                                                                    shouldJumpStep314 = true;
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep314) {
                                                                                                                shouldJumpStep315 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep315) {
                                                                                                            shouldJumpStep316 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep316) {
                                                                                                        shouldJumpStep317 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep317) {
                                                                                                    shouldJumpStep318 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep318) {
                                                                                                shouldJumpStep319 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep319) {
                                                                                            shouldJumpStep320 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep320) {
                                                                                        shouldJumpStep321 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep321) {
                                                                                    shouldJumpStep322 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep322) {
                                                                                shouldJumpStep323 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep323) {
                                                                            enterBranchStep324 = true;
                                                                            continue;
                                                                        }
                                                                        break;
                                                                    }
                                                                    if (!skipSectionStep155) {
                                                                        if (!skipSectionStep153) {
                                                                            if (!skipSectionStep151) {
                                                                                if (!skipSectionStep149) {
                                                                                    if (!skipSectionStep147) {
                                                                                        if (!skipSectionStep145) {
                                                                                            if (!skipSectionStep143) {
                                                                                                if (!skipSectionStep141) {
                                                                                                    if (!skipSectionStep139) {
                                                                                                        if (!skipSectionStep137) {
                                                                                                            if (!enterBranchStep129) {
                                                                                                                Memory.release(localDataSlot13);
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
                                                                    shouldJumpStep308 = false;
                                                                    if (!skipSectionStep155) {
                                                                        shouldJumpStep307 = false;
                                                                        if (!skipSectionStep153) {
                                                                            shouldJumpStep306 = false;
                                                                            if (!skipSectionStep151) {
                                                                                shouldJumpStep305 = false;
                                                                                if (!skipSectionStep149) {
                                                                                    shouldJumpStep304 = false;
                                                                                    if (!skipSectionStep147) {
                                                                                        shouldJumpStep303 = false;
                                                                                        if (!skipSectionStep145) {
                                                                                            shouldJumpStep302 = false;
                                                                                            if (!skipSectionStep143) {
                                                                                                shouldJumpStep301 = false;
                                                                                                if (!skipSectionStep141) {
                                                                                                    shouldJumpStep300 = false;
                                                                                                    if (!skipSectionStep139) {
                                                                                                        shouldJumpStep299 = false;
                                                                                                        if (!skipSectionStep137) {
                                                                                                            shouldJumpStep298 = false;
                                                                                                            if (!enterBranchStep129) {
                                                                                                                if ((localDataTenth & 1) == 0) {
                                                                                                                    shouldJumpStep298 = true;
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep298) {
                                                                                                                shouldJumpStep299 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep299) {
                                                                                                            shouldJumpStep300 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep300) {
                                                                                                        shouldJumpStep301 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep301) {
                                                                                                    shouldJumpStep302 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep302) {
                                                                                                shouldJumpStep303 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep303) {
                                                                                            shouldJumpStep304 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep304) {
                                                                                        shouldJumpStep305 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep305) {
                                                                                    shouldJumpStep306 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep306) {
                                                                                shouldJumpStep307 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep307) {
                                                                            shouldJumpStep308 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep308) {
                                                                        enterBranchStep309 = true;
                                                                        continue;
                                                                    }
                                                                    break;
                                                                }
                                                                skipSectionStep155 = false;
                                                                if (!skipSectionStep153) {
                                                                    if (!skipSectionStep151) {
                                                                        if (!skipSectionStep149) {
                                                                            if (!skipSectionStep147) {
                                                                                if (!skipSectionStep145) {
                                                                                    if (!skipSectionStep143) {
                                                                                        if (!skipSectionStep141) {
                                                                                            if (!skipSectionStep139) {
                                                                                                if (!skipSectionStep137) {
                                                                                                    if (!enterBranchStep129) {
                                                                                                        Memory.release(localDataSlot11);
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
                                                                shouldJumpStep293 = false;
                                                                if (!skipSectionStep153) {
                                                                    shouldJumpStep292 = false;
                                                                    if (!skipSectionStep151) {
                                                                        shouldJumpStep291 = false;
                                                                        if (!skipSectionStep149) {
                                                                            shouldJumpStep290 = false;
                                                                            if (!skipSectionStep147) {
                                                                                shouldJumpStep289 = false;
                                                                                if (!skipSectionStep145) {
                                                                                    shouldJumpStep288 = false;
                                                                                    if (!skipSectionStep143) {
                                                                                        shouldJumpStep287 = false;
                                                                                        if (!skipSectionStep141) {
                                                                                            shouldJumpStep286 = false;
                                                                                            if (!skipSectionStep139) {
                                                                                                shouldJumpStep285 = false;
                                                                                                if (!skipSectionStep137) {
                                                                                                    shouldJumpStep284 = false;
                                                                                                    if (!enterBranchStep129) {
                                                                                                        if ((localDataEighth & 1) == 0) {
                                                                                                            shouldJumpStep284 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep284) {
                                                                                                        shouldJumpStep285 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep285) {
                                                                                                    shouldJumpStep286 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep286) {
                                                                                                shouldJumpStep287 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep287) {
                                                                                            shouldJumpStep288 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep288) {
                                                                                        shouldJumpStep289 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep289) {
                                                                                    shouldJumpStep290 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep290) {
                                                                                shouldJumpStep291 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep291) {
                                                                            shouldJumpStep292 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep292) {
                                                                        shouldJumpStep293 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep293) {
                                                                    enterBranchStep294 = true;
                                                                    continue;
                                                                }
                                                                break;
                                                            }
                                                            skipSectionStep153 = false;
                                                            if (!skipSectionStep151) {
                                                                if (!skipSectionStep149) {
                                                                    if (!skipSectionStep147) {
                                                                        if (!skipSectionStep145) {
                                                                            if (!skipSectionStep143) {
                                                                                if (!skipSectionStep141) {
                                                                                    if (!skipSectionStep139) {
                                                                                        if (!skipSectionStep137) {
                                                                                            if (!enterBranchStep129) {
                                                                                                Memory.release(localDataNinth);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep278 = false;
                                                            if (!skipSectionStep151) {
                                                                shouldJumpStep277 = false;
                                                                if (!skipSectionStep149) {
                                                                    shouldJumpStep276 = false;
                                                                    if (!skipSectionStep147) {
                                                                        shouldJumpStep275 = false;
                                                                        if (!skipSectionStep145) {
                                                                            shouldJumpStep274 = false;
                                                                            if (!skipSectionStep143) {
                                                                                shouldJumpStep273 = false;
                                                                                if (!skipSectionStep141) {
                                                                                    shouldJumpStep272 = false;
                                                                                    if (!skipSectionStep139) {
                                                                                        shouldJumpStep271 = false;
                                                                                        if (!skipSectionStep137) {
                                                                                            shouldJumpStep270 = false;
                                                                                            if (!enterBranchStep129) {
                                                                                                if ((localDataSixth & 1) == 0) {
                                                                                                    shouldJumpStep270 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep270) {
                                                                                                shouldJumpStep271 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep271) {
                                                                                            shouldJumpStep272 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep272) {
                                                                                        shouldJumpStep273 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep273) {
                                                                                    shouldJumpStep274 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep274) {
                                                                                shouldJumpStep275 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep275) {
                                                                            shouldJumpStep276 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep276) {
                                                                        shouldJumpStep277 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep277) {
                                                                    shouldJumpStep278 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep278) {
                                                                enterBranchStep279 = true;
                                                                continue;
                                                            }
                                                            break;
                                                        }
                                                        skipSectionStep151 = false;
                                                        if (!skipSectionStep149) {
                                                            if (!skipSectionStep147) {
                                                                if (!skipSectionStep145) {
                                                                    if (!skipSectionStep143) {
                                                                        if (!skipSectionStep141) {
                                                                            if (!skipSectionStep139) {
                                                                                if (!skipSectionStep137) {
                                                                                    if (!enterBranchStep129) {
                                                                                        Memory.release(localDataSeventh);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep263 = false;
                                                        if (!skipSectionStep149) {
                                                            shouldJumpStep262 = false;
                                                            if (!skipSectionStep147) {
                                                                shouldJumpStep261 = false;
                                                                if (!skipSectionStep145) {
                                                                    shouldJumpStep260 = false;
                                                                    if (!skipSectionStep143) {
                                                                        shouldJumpStep259 = false;
                                                                        if (!skipSectionStep141) {
                                                                            shouldJumpStep258 = false;
                                                                            if (!skipSectionStep139) {
                                                                                shouldJumpStep257 = false;
                                                                                if (!skipSectionStep137) {
                                                                                    shouldJumpStep256 = false;
                                                                                    if (!enterBranchStep129) {
                                                                                        if ((localDataExtra & 1) == 0) {
                                                                                            shouldJumpStep256 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep256) {
                                                                                        shouldJumpStep257 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep257) {
                                                                                    shouldJumpStep258 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep258) {
                                                                                shouldJumpStep259 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep259) {
                                                                            shouldJumpStep260 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep260) {
                                                                        shouldJumpStep261 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep261) {
                                                                    shouldJumpStep262 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep262) {
                                                                shouldJumpStep263 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep263) {
                                                            enterBranchStep264 = true;
                                                            continue;
                                                        }
                                                        break;
                                                    }
                                                    skipSectionStep149 = false;
                                                    if (!skipSectionStep147) {
                                                        if (!skipSectionStep145) {
                                                            if (!skipSectionStep143) {
                                                                if (!skipSectionStep141) {
                                                                    if (!skipSectionStep139) {
                                                                        if (!skipSectionStep137) {
                                                                            if (!enterBranchStep129) {
                                                                                Memory.release(localDataFifth);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep248 = false;
                                                    if (!skipSectionStep147) {
                                                        shouldJumpStep247 = false;
                                                        if (!skipSectionStep145) {
                                                            shouldJumpStep246 = false;
                                                            if (!skipSectionStep143) {
                                                                shouldJumpStep245 = false;
                                                                if (!skipSectionStep141) {
                                                                    shouldJumpStep244 = false;
                                                                    if (!skipSectionStep139) {
                                                                        shouldJumpStep243 = false;
                                                                        if (!skipSectionStep137) {
                                                                            shouldJumpStep242 = false;
                                                                            if (!enterBranchStep129) {
                                                                                if ((localDataNext & 1) == 0) {
                                                                                    shouldJumpStep242 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep242) {
                                                                                shouldJumpStep243 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep243) {
                                                                            shouldJumpStep244 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep244) {
                                                                        shouldJumpStep245 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep245) {
                                                                    shouldJumpStep246 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep246) {
                                                                shouldJumpStep247 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep247) {
                                                            shouldJumpStep248 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep248) {
                                                        enterBranchStep249 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                skipSectionStep147 = false;
                                                if (!skipSectionStep145) {
                                                    if (!skipSectionStep143) {
                                                        if (!skipSectionStep141) {
                                                            if (!skipSectionStep139) {
                                                                if (!skipSectionStep137) {
                                                                    if (!enterBranchStep129) {
                                                                        Memory.release(localDataAux);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep233 = false;
                                                if (!skipSectionStep145) {
                                                    shouldJumpStep232 = false;
                                                    if (!skipSectionStep143) {
                                                        shouldJumpStep231 = false;
                                                        if (!skipSectionStep141) {
                                                            shouldJumpStep230 = false;
                                                            if (!skipSectionStep139) {
                                                                shouldJumpStep229 = false;
                                                                if (!skipSectionStep137) {
                                                                    shouldJumpStep228 = false;
                                                                    if (!enterBranchStep129) {
                                                                        if ((localDataSlot35 & 1) == 0) {
                                                                            shouldJumpStep228 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep228) {
                                                                        shouldJumpStep229 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep229) {
                                                                    shouldJumpStep230 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep230) {
                                                                shouldJumpStep231 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep231) {
                                                            shouldJumpStep232 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep232) {
                                                        shouldJumpStep233 = true;
                                                    }
                                                }
                                                if (shouldJumpStep233) {
                                                    enterBranchStep234 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            skipSectionStep145 = false;
                                            if (!skipSectionStep143) {
                                                if (!skipSectionStep141) {
                                                    if (!skipSectionStep139) {
                                                        if (!skipSectionStep137) {
                                                            if (!enterBranchStep129) {
                                                                Memory.release(localDataSlot37);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep218 = false;
                                            if (!skipSectionStep143) {
                                                shouldJumpStep217 = false;
                                                if (!skipSectionStep141) {
                                                    shouldJumpStep216 = false;
                                                    if (!skipSectionStep139) {
                                                        shouldJumpStep215 = false;
                                                        if (!skipSectionStep137) {
                                                            shouldJumpStep214 = false;
                                                            if (!enterBranchStep129) {
                                                                if ((localDataSlot32 & 1) == 0) {
                                                                    shouldJumpStep214 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep214) {
                                                                shouldJumpStep215 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep215) {
                                                            shouldJumpStep216 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep216) {
                                                        shouldJumpStep217 = true;
                                                    }
                                                }
                                                if (shouldJumpStep217) {
                                                    shouldJumpStep218 = true;
                                                }
                                            }
                                            if (shouldJumpStep218) {
                                                enterBranchStep219 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        skipSectionStep143 = false;
                                        if (!skipSectionStep141) {
                                            if (!skipSectionStep139) {
                                                if (!skipSectionStep137) {
                                                    if (!enterBranchStep129) {
                                                        Memory.release(localDataSlot34);
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep203 = false;
                                        if (!skipSectionStep141) {
                                            shouldJumpStep202 = false;
                                            if (!skipSectionStep139) {
                                                shouldJumpStep201 = false;
                                                if (!skipSectionStep137) {
                                                    shouldJumpStep200 = false;
                                                    if (!enterBranchStep129) {
                                                        if ((localDataSlot29 & 1) == 0) {
                                                            shouldJumpStep200 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep200) {
                                                        shouldJumpStep201 = true;
                                                    }
                                                }
                                                if (shouldJumpStep201) {
                                                    shouldJumpStep202 = true;
                                                }
                                            }
                                            if (shouldJumpStep202) {
                                                shouldJumpStep203 = true;
                                            }
                                        }
                                        if (shouldJumpStep203) {
                                            enterBranchStep204 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    skipSectionStep141 = false;
                                    if (!skipSectionStep139) {
                                        if (!skipSectionStep137) {
                                            if (!enterBranchStep129) {
                                                Memory.release(localDataSlot31);
                                            }
                                        }
                                    }
                                    shouldJumpStep188 = false;
                                    if (!skipSectionStep139) {
                                        shouldJumpStep187 = false;
                                        if (!skipSectionStep137) {
                                            shouldJumpStep186 = false;
                                            if (!enterBranchStep129) {
                                                if ((localDataSlot27 & 1) == 0) {
                                                    shouldJumpStep186 = true;
                                                }
                                            }
                                            if (shouldJumpStep186) {
                                                shouldJumpStep187 = true;
                                            }
                                        }
                                        if (shouldJumpStep187) {
                                            shouldJumpStep188 = true;
                                        }
                                    }
                                    if (shouldJumpStep188) {
                                        enterBranchStep189 = true;
                                        continue;
                                    }
                                    break;
                                }
                                skipSectionStep139 = false;
                                if (!skipSectionStep137) {
                                    if (!enterBranchStep129) {
                                        Memory.release(localDataSlot28);
                                    }
                                }
                                shouldJumpStep172 = false;
                                if (!skipSectionStep137) {
                                    shouldJumpStep171 = false;
                                    if (!enterBranchStep129) {
                                        if ((localDataSlot25 & 1) != 0) {
                                            shouldJumpStep171 = true;
                                        }
                                    }
                                    if (shouldJumpStep171) {
                                        shouldJumpStep172 = true;
                                    }
                                }
                                if (shouldJumpStep172) {
                                    enterBranchStep173 = true;
                                    continue;
                                }
                                break;
                            }
                            shouldJumpStep158 = false;
                            if (!skipSectionStep137) {
                                shouldJumpStep157 = false;
                                if (!enterBranchStep129) {
                                    shouldJumpStep157 = true;
                                }
                                if (shouldJumpStep157) {
                                    shouldJumpStep158 = true;
                                }
                            }
                            if (shouldJumpStep158) {
                                enterBranchStep159 = true;
                                continue;
                            }
                            break;
                        }
                        skipSectionStep137 = false;
                        if (!enterBranchStep129) {
                            workItem = PlantAnimRig_ShadowShroom.staticDescriptorSecondary;
                        }
                        if (!enterBranchStep129) {
                            workItemNext = Memory.readInt64(PlantAnimRig_ShadowShroom.staticDescriptorSecondary + 8);
                        }
                        if (!enterBranchStep129) {
                            shouldJumpThird = false;
                        }
                        if (!enterBranchStep129) {
                            shouldJumpStep125 = false;
                        }
                        shouldJumpStep133 = false;
                        if (enterBranchStep129 || ((Memory.readInt64(workItem, 8)) < -16)) {
                            skipSectionStep130 = Boolean(enterBranchStep129);
                            if (!skipSectionStep130) {
                                workItemAlt = Memory.readInt64(workItem, 16);
                            }
                            shouldJumpStep132 = false;
                            if (!skipSectionStep130) {
                                shouldJumpStep131 = false;
                                if (workItemNext < 23) {
                                    localDataSlot20 = workItemNext << 1;
                                    workItemAux = localDataSlot20 | 1;
                                    if (workItemNext != 0) {
                                        shouldJumpStep131 = true;
                                    }
                                } else {
                                    allocatedBufferSixth = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                    localDataSlot20 = ((workItemNext + 16) & 18446744073709551600) | 1;
                                    workItemAux = allocatedBufferSixth;
                                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                                }
                                if (shouldJumpStep131) {
                                    shouldJumpStep132 = true;
                                }
                            }
                            if (shouldJumpStep132) {
                                shouldJumpStep133 = true;
                            }
                            if (!shouldJumpStep133) {
                                if (!skipSectionStep130) {
                                    Memory.writeUint8(workItemAux + workItemNext, 0);
                                }
                                skipSectionStep130 = false;
                                localDataSlot27 = 0;
                                localDataSlot28 = 0;
                                localDataSlot29 = 0;
                                sso_a0 = "shadow_head_cap_dark";
                                localDataSlot30 = 0;
                                localDataSlot31 = 0;
                                allocatedBufferSeventh = Memory.allocate(32);
                                localDataSlot31 = allocatedBufferSeventh;
                                localDataSlot32 = 0;
                                localDataSlot33 = 0;
                                localDataSlot34 = 0;
                                allocatedBufferEighth = Memory.allocate(32);
                                localDataSlot34 = allocatedBufferEighth;
                                localDataSlot35 = 0;
                                localDataSlot36 = 0;
                                localDataSlot37 = 0;
                                allocatedBufferNinth = Memory.allocate(32);
                                localDataSlot37 = allocatedBufferNinth;
                                localDataNext = 0;
                                localDataAlt = 0;
                                localDataAux = 0;
                                allocatedBufferTenth = Memory.allocate(32);
                                localDataAux = allocatedBufferTenth;
                                localDataExtra = 0;
                                Memory.writeBlock128(workItemExtra + 96, Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferTenth, 30, 0);
                                localDataFifth = 0;
                                localDataFifth = "shadow_head_cheekl_dark";
                                Memory.writeBlock128(workItemExtra + 120, Memory.readBlock128(localDataSlot16));
                                Memory.writeBlock128(workItemExtra + 144, 0.0);
                                Memory.writeBlock128(workItemExtra + 160, 0.0);
                                localDataSixth = 32;
                                Memory.writeBlock128(workItemExtra + 145, Memory.readBlock128("shadow_eyel_dark"));
                                Memory.writeBlock128(workItemExtra + 184, 0.0);
                                localDataEighth = 32;
                                Memory.writeBlock128(workItemExtra + 169, Memory.readBlock128("shadow_eyer_dark"));
                                Memory.writeBlock128(workItemExtra + 200, 0.0);
                                localDataTenth = 32;
                                Memory.writeBlock128(workItemExtra + 193, Memory.readBlock128("shadow_body_dark"));
                                localDataSlot17 = 0;
                                localDataSlot18 = 0;
                                localDataSlot19 = 0;
                                localDataSlot12 = 44;
                                Memory.writeInt64(workItemExtra, 231, Memory.readInt64("shadow_eyel_blink_dark" + 14));
                                Memory.writeBlock128(workItemExtra + 217, Memory.readBlock128("shadow_eyel_blink_dark"));
                                localDataSlot14 = 44;
                                Memory.writeInt64(workItemExtra, 255, Memory.readInt64("shadow_eyer_blink_dark" + 14));
                                Memory.writeBlock128(workItemExtra + 241, Memory.readBlock128("shadow_eyer_blink_dark"));
                                allocatedBufferSlot11 = Memory.allocate(264);
                                localDataSlot19 = allocatedBufferSlot11 + 264;
                                workItemNext = allocatedBufferSlot11;
                                workItemExtra = 0;
                                workItemFifth = sso_a0;
                                shouldJumpSecond = false;
                                shouldJumpStep124 = false;
                                do {
                                    Memory.writeInt64(workItemNext, 8, 0);
                                    Memory.writeInt64(workItemNext, 16, 0);
                                    Memory.writeInt64(workItemNext, 0);
                                    workItem = workItemFifth + workItemExtra;
                                    shouldJumpFirst = false;
                                    shouldJumpStep123 = false;
                                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                                        Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                                        Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                                    } else {
                                        workItemAlt = Memory.readInt64(workItem, 8);
                                        if (workItemAlt >= -16) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpStep122 = false;
                                        if (!shouldJumpFirst) {
                                            workItemAux = Memory.readInt64(workItem, 16);
                                            shouldJumpStep121 = false;
                                            if (workItemAlt < 23) {
                                                Memory.writeUint8(workItemNext, (workItemAlt << 1));
                                                workItemNext = workItemNext + 1;
                                                if (workItemAlt != 0) {
                                                    shouldJumpStep121 = true;
                                                }
                                            } else {
                                                allocatedBufferSlot12 = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                                Memory.writeInt64(workItemNext, 8, workItemAlt);
                                                Memory.writeInt64(workItemNext, 16, allocatedBufferSlot12);
                                                Memory.writeInt64(workItemNext, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                                workItemNext = allocatedBufferSlot12;
                                                Memory.copy(workItemNext, workItemAux, workItemAlt);
                                            }
                                            if (shouldJumpStep121) {
                                                shouldJumpStep122 = true;
                                            }
                                            if (!shouldJumpStep122) {
                                                Memory.writeUint8(workItemNext + workItemAlt, 0);
                                            }
                                        }
                                        if (shouldJumpStep122) {
                                            shouldJumpStep123 = true;
                                        }
                                    }
                                    if (shouldJumpStep123) {
                                        shouldJumpStep124 = true;
                                        break;
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                        break;
                                    }
                                    workItemNext = workItemNext + 24;
                                    workItemExtra = workItemExtra + 24;
                                } while (workItemExtra != 264);
                                if (shouldJumpStep124) {
                                    shouldJumpStep125 = true;
                                }
                                if (!shouldJumpStep125) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                    if (!shouldJumpThird) {
                                        queryResultSlot13 = this.processShadowShroomStepSecondary(localDataSlot20, localDataSlot17);
                                        result = queryResultSlot13;
                                        if (this != 0) {
                                            workItem = localDataSlot18;
                                            if (workItem != this) {
                                                workItemNext = workItem;
                                                do {
                                                    workItemNext = workItemNext - 24;
                                                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItem - 8));
                                                    }
                                                    workItem = workItemNext;
                                                } while (this != workItem);
                                                result = localDataSlot17;
                                            } else {
                                                result = this;
                                            }
                                            queryResult = Memory.release(result);
                                            result = queryResult;
                                        }
                                        shouldJumpFifth = false;
                                        shouldJumpSeventh = false;
                                        shouldJumpStep9 = false;
                                        shouldJumpStep11 = false;
                                        shouldJumpStep13 = false;
                                        shouldJumpStep15 = false;
                                        shouldJumpStep17 = false;
                                        shouldJumpStep19 = false;
                                        shouldJumpStep21 = false;
                                        enterBranchStep23 = false;
                                        while (true) {
                                            enterBranchStep35 = false;
                                            while (true) {
                                                enterBranchStep47 = false;
                                                while (true) {
                                                    enterBranchStep59 = false;
                                                    while (true) {
                                                        enterBranchStep71 = false;
                                                        while (true) {
                                                            enterBranchStep83 = false;
                                                            while (true) {
                                                                enterBranchStep95 = false;
                                                                while (true) {
                                                                    enterBranchStep107 = false;
                                                                    while (true) {
                                                                        enterBranchStep119 = false;
                                                                        while (true) {
                                                                            if (enterBranchStep119 || (enterBranchStep107 || (enterBranchStep95 || (enterBranchStep83 || (enterBranchStep71 || (enterBranchStep59 || (enterBranchStep47 || (enterBranchStep35 || (enterBranchStep23 || ((localDataSlot14 & 1) == 0)))))))))) {
                                                                                enterBranchStep120 = Boolean(enterBranchStep119);
                                                                                if (!enterBranchStep120) {
                                                                                    enterBranchStep108 = Boolean(enterBranchStep107);
                                                                                    if (!enterBranchStep108) {
                                                                                        enterBranchStep96 = Boolean(enterBranchStep95);
                                                                                        if (!enterBranchStep96) {
                                                                                            enterBranchStep84 = Boolean(enterBranchStep83);
                                                                                            if (!enterBranchStep84) {
                                                                                                enterBranchStep72 = Boolean(enterBranchStep71);
                                                                                                if (!enterBranchStep72) {
                                                                                                    enterBranchStep60 = Boolean(enterBranchStep59);
                                                                                                    if (!enterBranchStep60) {
                                                                                                        enterBranchStep48 = Boolean(enterBranchStep47);
                                                                                                        if (!enterBranchStep48) {
                                                                                                            enterBranchStep36 = Boolean(enterBranchStep35);
                                                                                                            if (!enterBranchStep36) {
                                                                                                                enterBranchStep24 = Boolean(enterBranchStep23);
                                                                                                                if (!enterBranchStep24) {
                                                                                                                    if ((localDataSlot12 & 1) != 0) {
                                                                                                                        shouldJumpStep21 = true;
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
                                                                                if (enterBranchStep120 || (enterBranchStep108 || (enterBranchStep96 || (enterBranchStep84 || (enterBranchStep72 || (enterBranchStep60 || (enterBranchStep48 || (enterBranchStep36 || (enterBranchStep24 || (!shouldJumpStep21)))))))))) {
                                                                                    if (!enterBranchStep120) {
                                                                                        enterBranchStep109 = Boolean(enterBranchStep108);
                                                                                        if (!enterBranchStep109) {
                                                                                            enterBranchStep97 = Boolean(enterBranchStep96);
                                                                                        }
                                                                                        if (!enterBranchStep109) {
                                                                                            if (!enterBranchStep97) {
                                                                                                enterBranchStep85 = Boolean(enterBranchStep84);
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep109) {
                                                                                            if (!enterBranchStep97) {
                                                                                                if (!enterBranchStep85) {
                                                                                                    enterBranchStep73 = Boolean(enterBranchStep72);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep109) {
                                                                                            if (!enterBranchStep97) {
                                                                                                if (!enterBranchStep85) {
                                                                                                    if (!enterBranchStep73) {
                                                                                                        enterBranchStep61 = Boolean(enterBranchStep60);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep109) {
                                                                                            if (!enterBranchStep97) {
                                                                                                if (!enterBranchStep85) {
                                                                                                    if (!enterBranchStep73) {
                                                                                                        if (!enterBranchStep61) {
                                                                                                            enterBranchStep49 = Boolean(enterBranchStep48);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep109) {
                                                                                            if (!enterBranchStep97) {
                                                                                                if (!enterBranchStep85) {
                                                                                                    if (!enterBranchStep73) {
                                                                                                        if (!enterBranchStep61) {
                                                                                                            if (!enterBranchStep49) {
                                                                                                                enterBranchStep37 = Boolean(enterBranchStep36);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!enterBranchStep109) {
                                                                                            if (!enterBranchStep97) {
                                                                                                if (!enterBranchStep85) {
                                                                                                    if (!enterBranchStep73) {
                                                                                                        if (!enterBranchStep61) {
                                                                                                            if (!enterBranchStep49) {
                                                                                                                if (!enterBranchStep37) {
                                                                                                                    enterBranchStep25 = Boolean(enterBranchStep24);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    enterBranchStep119 = false;
                                                                                    if (!enterBranchStep109) {
                                                                                        if (!enterBranchStep97) {
                                                                                            if (!enterBranchStep85) {
                                                                                                if (!enterBranchStep73) {
                                                                                                    if (!enterBranchStep61) {
                                                                                                        if (!enterBranchStep49) {
                                                                                                            if (!enterBranchStep37) {
                                                                                                                if (!enterBranchStep25) {
                                                                                                                    if ((localDataTenth & 1) != 0) {
                                                                                                                        shouldJumpStep19 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (enterBranchStep109 || (enterBranchStep97 || (enterBranchStep85 || (enterBranchStep73 || (enterBranchStep61 || (enterBranchStep49 || (enterBranchStep37 || (enterBranchStep25 || (!shouldJumpStep19))))))))) {
                                                                                        if (!enterBranchStep109) {
                                                                                            enterBranchStep98 = Boolean(enterBranchStep97);
                                                                                            if (!enterBranchStep98) {
                                                                                                enterBranchStep86 = Boolean(enterBranchStep85);
                                                                                            }
                                                                                            if (!enterBranchStep98) {
                                                                                                if (!enterBranchStep86) {
                                                                                                    enterBranchStep74 = Boolean(enterBranchStep73);
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep98) {
                                                                                                if (!enterBranchStep86) {
                                                                                                    if (!enterBranchStep74) {
                                                                                                        enterBranchStep62 = Boolean(enterBranchStep61);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep98) {
                                                                                                if (!enterBranchStep86) {
                                                                                                    if (!enterBranchStep74) {
                                                                                                        if (!enterBranchStep62) {
                                                                                                            enterBranchStep50 = Boolean(enterBranchStep49);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep98) {
                                                                                                if (!enterBranchStep86) {
                                                                                                    if (!enterBranchStep74) {
                                                                                                        if (!enterBranchStep62) {
                                                                                                            if (!enterBranchStep50) {
                                                                                                                enterBranchStep38 = Boolean(enterBranchStep37);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep98) {
                                                                                                if (!enterBranchStep86) {
                                                                                                    if (!enterBranchStep74) {
                                                                                                        if (!enterBranchStep62) {
                                                                                                            if (!enterBranchStep50) {
                                                                                                                if (!enterBranchStep38) {
                                                                                                                    enterBranchStep26 = Boolean(enterBranchStep25);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        enterBranchStep107 = false;
                                                                                        if (!enterBranchStep98) {
                                                                                            if (!enterBranchStep86) {
                                                                                                if (!enterBranchStep74) {
                                                                                                    if (!enterBranchStep62) {
                                                                                                        if (!enterBranchStep50) {
                                                                                                            if (!enterBranchStep38) {
                                                                                                                if (!enterBranchStep26) {
                                                                                                                    if ((localDataEighth & 1) != 0) {
                                                                                                                        shouldJumpStep17 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (enterBranchStep98 || (enterBranchStep86 || (enterBranchStep74 || (enterBranchStep62 || (enterBranchStep50 || (enterBranchStep38 || (enterBranchStep26 || (!shouldJumpStep17)))))))) {
                                                                                            if (!enterBranchStep98) {
                                                                                                enterBranchStep87 = Boolean(enterBranchStep86);
                                                                                                if (!enterBranchStep87) {
                                                                                                    enterBranchStep75 = Boolean(enterBranchStep74);
                                                                                                }
                                                                                                if (!enterBranchStep87) {
                                                                                                    if (!enterBranchStep75) {
                                                                                                        enterBranchStep63 = Boolean(enterBranchStep62);
                                                                                                    }
                                                                                                }
                                                                                                if (!enterBranchStep87) {
                                                                                                    if (!enterBranchStep75) {
                                                                                                        if (!enterBranchStep63) {
                                                                                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (!enterBranchStep87) {
                                                                                                    if (!enterBranchStep75) {
                                                                                                        if (!enterBranchStep63) {
                                                                                                            if (!enterBranchStep51) {
                                                                                                                enterBranchStep39 = Boolean(enterBranchStep38);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (!enterBranchStep87) {
                                                                                                    if (!enterBranchStep75) {
                                                                                                        if (!enterBranchStep63) {
                                                                                                            if (!enterBranchStep51) {
                                                                                                                if (!enterBranchStep39) {
                                                                                                                    enterBranchStep27 = Boolean(enterBranchStep26);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            enterBranchStep95 = false;
                                                                                            if (!enterBranchStep87) {
                                                                                                if (!enterBranchStep75) {
                                                                                                    if (!enterBranchStep63) {
                                                                                                        if (!enterBranchStep51) {
                                                                                                            if (!enterBranchStep39) {
                                                                                                                if (!enterBranchStep27) {
                                                                                                                    if ((localDataSixth & 1) != 0) {
                                                                                                                        shouldJumpStep15 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (enterBranchStep87 || (enterBranchStep75 || (enterBranchStep63 || (enterBranchStep51 || (enterBranchStep39 || (enterBranchStep27 || (!shouldJumpStep15))))))) {
                                                                                                if (!enterBranchStep87) {
                                                                                                    enterBranchStep76 = Boolean(enterBranchStep75);
                                                                                                    if (!enterBranchStep76) {
                                                                                                        enterBranchStep64 = Boolean(enterBranchStep63);
                                                                                                    }
                                                                                                    if (!enterBranchStep76) {
                                                                                                        if (!enterBranchStep64) {
                                                                                                            enterBranchStep52 = Boolean(enterBranchStep51);
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep76) {
                                                                                                        if (!enterBranchStep64) {
                                                                                                            if (!enterBranchStep52) {
                                                                                                                enterBranchStep40 = Boolean(enterBranchStep39);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep76) {
                                                                                                        if (!enterBranchStep64) {
                                                                                                            if (!enterBranchStep52) {
                                                                                                                if (!enterBranchStep40) {
                                                                                                                    enterBranchStep28 = Boolean(enterBranchStep27);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                enterBranchStep83 = false;
                                                                                                if (!enterBranchStep76) {
                                                                                                    if (!enterBranchStep64) {
                                                                                                        if (!enterBranchStep52) {
                                                                                                            if (!enterBranchStep40) {
                                                                                                                if (!enterBranchStep28) {
                                                                                                                    if ((localDataExtra & 1) != 0) {
                                                                                                                        shouldJumpStep13 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                                if (enterBranchStep76 || (enterBranchStep64 || (enterBranchStep52 || (enterBranchStep40 || (enterBranchStep28 || (!shouldJumpStep13)))))) {
                                                                                                    if (!enterBranchStep76) {
                                                                                                        enterBranchStep65 = Boolean(enterBranchStep64);
                                                                                                        if (!enterBranchStep65) {
                                                                                                            enterBranchStep53 = Boolean(enterBranchStep52);
                                                                                                        }
                                                                                                        if (!enterBranchStep65) {
                                                                                                            if (!enterBranchStep53) {
                                                                                                                enterBranchStep41 = Boolean(enterBranchStep40);
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep65) {
                                                                                                            if (!enterBranchStep53) {
                                                                                                                if (!enterBranchStep41) {
                                                                                                                    enterBranchStep29 = Boolean(enterBranchStep28);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    enterBranchStep71 = false;
                                                                                                    if (!enterBranchStep65) {
                                                                                                        if (!enterBranchStep53) {
                                                                                                            if (!enterBranchStep41) {
                                                                                                                if (!enterBranchStep29) {
                                                                                                                    if ((localDataNext & 1) != 0) {
                                                                                                                        shouldJumpStep11 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (enterBranchStep65 || (enterBranchStep53 || (enterBranchStep41 || (enterBranchStep29 || (!shouldJumpStep11))))) {
                                                                                                        if (!enterBranchStep65) {
                                                                                                            enterBranchStep54 = Boolean(enterBranchStep53);
                                                                                                            if (!enterBranchStep54) {
                                                                                                                enterBranchStep42 = Boolean(enterBranchStep41);
                                                                                                            }
                                                                                                            if (!enterBranchStep54) {
                                                                                                                if (!enterBranchStep42) {
                                                                                                                    enterBranchStep30 = Boolean(enterBranchStep29);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        enterBranchStep59 = false;
                                                                                                        if (!enterBranchStep54) {
                                                                                                            if (!enterBranchStep42) {
                                                                                                                if (!enterBranchStep30) {
                                                                                                                    if ((localDataSlot35 & 1) != 0) {
                                                                                                                        shouldJumpStep9 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (enterBranchStep54 || (enterBranchStep42 || (enterBranchStep30 || (!shouldJumpStep9)))) {
                                                                                                            if (!enterBranchStep54) {
                                                                                                                enterBranchStep43 = Boolean(enterBranchStep42);
                                                                                                                if (!enterBranchStep43) {
                                                                                                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                                                                                                }
                                                                                                            }
                                                                                                            enterBranchStep47 = false;
                                                                                                            if (!enterBranchStep43) {
                                                                                                                if (!enterBranchStep31) {
                                                                                                                    if ((localDataSlot32 & 1) != 0) {
                                                                                                                        shouldJumpSeventh = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (enterBranchStep43 || (enterBranchStep31 || (!shouldJumpSeventh))) {
                                                                                                                if (!enterBranchStep43) {
                                                                                                                    enterBranchStep32 = Boolean(enterBranchStep31);
                                                                                                                }
                                                                                                                enterBranchStep35 = false;
                                                                                                                if (!enterBranchStep32) {
                                                                                                                    if ((localDataSlot29 & 1) != 0) {
                                                                                                                        shouldJumpFifth = true;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (enterBranchStep32 || (!shouldJumpFifth)) {
                                                                                                                    enterBranchStep23 = false;
                                                                                                                    if ((localDataSlot27 & 1) != 0) {
                                                                                                                        queryResultNext = Memory.release(localDataSlot28);
                                                                                                                        result = queryResultNext;
                                                                                                                        if ((localDataSlot20 & 1) != 0) {
                                                                                                                            queryResultAlt = Memory.release(localDataSlot21);
                                                                                                                            return queryResultAlt;
                                                                                                                        }
                                                                                                                        return result;
                                                                                                                    }
                                                                                                                    if ((localDataSlot20 & 1) != 0) {
                                                                                                                        queryResultAlt = Memory.release(localDataSlot21);
                                                                                                                        result = queryResultAlt;
                                                                                                                    }
                                                                                                                    return result;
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
                                                                            shouldJumpStep118 = false;
                                                                            if (!shouldJumpStep21) {
                                                                                skipSectionStep20 = Boolean(shouldJumpStep19);
                                                                                if (!skipSectionStep20) {
                                                                                    skipSectionStep18 = Boolean(shouldJumpStep17);
                                                                                }
                                                                                if (!skipSectionStep20) {
                                                                                    if (!skipSectionStep18) {
                                                                                        skipSectionStep16 = Boolean(shouldJumpStep15);
                                                                                    }
                                                                                }
                                                                                if (!skipSectionStep20) {
                                                                                    if (!skipSectionStep18) {
                                                                                        if (!skipSectionStep16) {
                                                                                            skipSectionStep14 = Boolean(shouldJumpStep13);
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!skipSectionStep20) {
                                                                                    if (!skipSectionStep18) {
                                                                                        if (!skipSectionStep16) {
                                                                                            if (!skipSectionStep14) {
                                                                                                skipSectionStep12 = Boolean(shouldJumpStep11);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!skipSectionStep20) {
                                                                                    if (!skipSectionStep18) {
                                                                                        if (!skipSectionStep16) {
                                                                                            if (!skipSectionStep14) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    skipSectionStep10 = Boolean(shouldJumpStep9);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!skipSectionStep20) {
                                                                                    if (!skipSectionStep18) {
                                                                                        if (!skipSectionStep16) {
                                                                                            if (!skipSectionStep14) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    if (!skipSectionStep10) {
                                                                                                        skipSectionEighth = Boolean(shouldJumpSeventh);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!skipSectionStep20) {
                                                                                    if (!skipSectionStep18) {
                                                                                        if (!skipSectionStep16) {
                                                                                            if (!skipSectionStep14) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    if (!skipSectionStep10) {
                                                                                                        if (!skipSectionEighth) {
                                                                                                            skipSectionSixth = Boolean(shouldJumpFifth);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!skipSectionStep20) {
                                                                                    if (!skipSectionStep18) {
                                                                                        if (!skipSectionStep16) {
                                                                                            if (!skipSectionStep14) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    if (!skipSectionStep10) {
                                                                                                        if (!skipSectionEighth) {
                                                                                                            if (!skipSectionSixth) {
                                                                                                                queryResultAux = Memory.release(localDataSlot15);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (!skipSectionStep20) {
                                                                                    if (!skipSectionStep18) {
                                                                                        if (!skipSectionStep16) {
                                                                                            if (!skipSectionStep14) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    if (!skipSectionStep10) {
                                                                                                        if (!skipSectionEighth) {
                                                                                                            if (!skipSectionSixth) {
                                                                                                                result = queryResultAux;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                shouldJumpStep117 = false;
                                                                                if (!skipSectionStep20) {
                                                                                    shouldJumpStep116 = false;
                                                                                    if (!skipSectionStep18) {
                                                                                        shouldJumpStep115 = false;
                                                                                        if (!skipSectionStep16) {
                                                                                            shouldJumpStep114 = false;
                                                                                            if (!skipSectionStep14) {
                                                                                                shouldJumpStep113 = false;
                                                                                                if (!skipSectionStep12) {
                                                                                                    shouldJumpStep112 = false;
                                                                                                    if (!skipSectionStep10) {
                                                                                                        shouldJumpStep111 = false;
                                                                                                        if (!skipSectionEighth) {
                                                                                                            shouldJumpStep110 = false;
                                                                                                            if (!skipSectionSixth) {
                                                                                                                if ((localDataSlot12 & 1) == 0) {
                                                                                                                    shouldJumpStep110 = true;
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep110) {
                                                                                                                shouldJumpStep111 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep111) {
                                                                                                            shouldJumpStep112 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep112) {
                                                                                                        shouldJumpStep113 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep113) {
                                                                                                    shouldJumpStep114 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep114) {
                                                                                                shouldJumpStep115 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep115) {
                                                                                            shouldJumpStep116 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep116) {
                                                                                        shouldJumpStep117 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep117) {
                                                                                    shouldJumpStep118 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep118) {
                                                                                enterBranchStep119 = true;
                                                                                continue;
                                                                            }
                                                                            break;
                                                                        }
                                                                        if (!skipSectionStep20) {
                                                                            if (!skipSectionStep18) {
                                                                                if (!skipSectionStep16) {
                                                                                    if (!skipSectionStep14) {
                                                                                        if (!skipSectionStep12) {
                                                                                            if (!skipSectionStep10) {
                                                                                                if (!skipSectionEighth) {
                                                                                                    if (!skipSectionSixth) {
                                                                                                        queryResultExtra = Memory.release(localDataSlot13);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (!skipSectionStep20) {
                                                                            if (!skipSectionStep18) {
                                                                                if (!skipSectionStep16) {
                                                                                    if (!skipSectionStep14) {
                                                                                        if (!skipSectionStep12) {
                                                                                            if (!skipSectionStep10) {
                                                                                                if (!skipSectionEighth) {
                                                                                                    if (!skipSectionSixth) {
                                                                                                        result = queryResultExtra;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        shouldJumpStep106 = false;
                                                                        if (!skipSectionStep20) {
                                                                            shouldJumpStep105 = false;
                                                                            if (!skipSectionStep18) {
                                                                                shouldJumpStep104 = false;
                                                                                if (!skipSectionStep16) {
                                                                                    shouldJumpStep103 = false;
                                                                                    if (!skipSectionStep14) {
                                                                                        shouldJumpStep102 = false;
                                                                                        if (!skipSectionStep12) {
                                                                                            shouldJumpStep101 = false;
                                                                                            if (!skipSectionStep10) {
                                                                                                shouldJumpStep100 = false;
                                                                                                if (!skipSectionEighth) {
                                                                                                    shouldJumpStep99 = false;
                                                                                                    if (!skipSectionSixth) {
                                                                                                        if ((localDataTenth & 1) == 0) {
                                                                                                            shouldJumpStep99 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep99) {
                                                                                                        shouldJumpStep100 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep100) {
                                                                                                    shouldJumpStep101 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep101) {
                                                                                                shouldJumpStep102 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep102) {
                                                                                            shouldJumpStep103 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep103) {
                                                                                        shouldJumpStep104 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep104) {
                                                                                    shouldJumpStep105 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep105) {
                                                                                shouldJumpStep106 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep106) {
                                                                            enterBranchStep107 = true;
                                                                            continue;
                                                                        }
                                                                        break;
                                                                    }
                                                                    skipSectionStep20 = false;
                                                                    if (!skipSectionStep18) {
                                                                        if (!skipSectionStep16) {
                                                                            if (!skipSectionStep14) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionStep10) {
                                                                                        if (!skipSectionEighth) {
                                                                                            if (!skipSectionSixth) {
                                                                                                queryResultFifth = Memory.release(localDataSlot11);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (!skipSectionStep18) {
                                                                        if (!skipSectionStep16) {
                                                                            if (!skipSectionStep14) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionStep10) {
                                                                                        if (!skipSectionEighth) {
                                                                                            if (!skipSectionSixth) {
                                                                                                result = queryResultFifth;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    shouldJumpStep94 = false;
                                                                    if (!skipSectionStep18) {
                                                                        shouldJumpStep93 = false;
                                                                        if (!skipSectionStep16) {
                                                                            shouldJumpStep92 = false;
                                                                            if (!skipSectionStep14) {
                                                                                shouldJumpStep91 = false;
                                                                                if (!skipSectionStep12) {
                                                                                    shouldJumpStep90 = false;
                                                                                    if (!skipSectionStep10) {
                                                                                        shouldJumpStep89 = false;
                                                                                        if (!skipSectionEighth) {
                                                                                            shouldJumpStep88 = false;
                                                                                            if (!skipSectionSixth) {
                                                                                                if ((localDataEighth & 1) == 0) {
                                                                                                    shouldJumpStep88 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep88) {
                                                                                                shouldJumpStep89 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep89) {
                                                                                            shouldJumpStep90 = true;
                                                                                        }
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
                                                                        }
                                                                        if (shouldJumpStep93) {
                                                                            shouldJumpStep94 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep94) {
                                                                        enterBranchStep95 = true;
                                                                        continue;
                                                                    }
                                                                    break;
                                                                }
                                                                skipSectionStep18 = false;
                                                                if (!skipSectionStep16) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionStep10) {
                                                                                if (!skipSectionEighth) {
                                                                                    if (!skipSectionSixth) {
                                                                                        queryResultSixth = Memory.release(localDataNinth);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep16) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionStep10) {
                                                                                if (!skipSectionEighth) {
                                                                                    if (!skipSectionSixth) {
                                                                                        result = queryResultSixth;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                shouldJumpStep82 = false;
                                                                if (!skipSectionStep16) {
                                                                    shouldJumpStep81 = false;
                                                                    if (!skipSectionStep14) {
                                                                        shouldJumpStep80 = false;
                                                                        if (!skipSectionStep12) {
                                                                            shouldJumpStep79 = false;
                                                                            if (!skipSectionStep10) {
                                                                                shouldJumpStep78 = false;
                                                                                if (!skipSectionEighth) {
                                                                                    shouldJumpStep77 = false;
                                                                                    if (!skipSectionSixth) {
                                                                                        if ((localDataSixth & 1) == 0) {
                                                                                            shouldJumpStep77 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep77) {
                                                                                        shouldJumpStep78 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep78) {
                                                                                    shouldJumpStep79 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep79) {
                                                                                shouldJumpStep80 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep80) {
                                                                            shouldJumpStep81 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep81) {
                                                                        shouldJumpStep82 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep82) {
                                                                    enterBranchStep83 = true;
                                                                    continue;
                                                                }
                                                                break;
                                                            }
                                                            skipSectionStep16 = false;
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionEighth) {
                                                                            if (!skipSectionSixth) {
                                                                                queryResultSeventh = Memory.release(localDataSeventh);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep14) {
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionEighth) {
                                                                            if (!skipSectionSixth) {
                                                                                result = queryResultSeventh;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep70 = false;
                                                            if (!skipSectionStep14) {
                                                                shouldJumpStep69 = false;
                                                                if (!skipSectionStep12) {
                                                                    shouldJumpStep68 = false;
                                                                    if (!skipSectionStep10) {
                                                                        shouldJumpStep67 = false;
                                                                        if (!skipSectionEighth) {
                                                                            shouldJumpStep66 = false;
                                                                            if (!skipSectionSixth) {
                                                                                if ((localDataExtra & 1) == 0) {
                                                                                    shouldJumpStep66 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep66) {
                                                                                shouldJumpStep67 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep67) {
                                                                            shouldJumpStep68 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep68) {
                                                                        shouldJumpStep69 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep69) {
                                                                    shouldJumpStep70 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep70) {
                                                                enterBranchStep71 = true;
                                                                continue;
                                                            }
                                                            break;
                                                        }
                                                        skipSectionStep14 = false;
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionEighth) {
                                                                    if (!skipSectionSixth) {
                                                                        queryResultEighth = Memory.release(localDataFifth);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep12) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionEighth) {
                                                                    if (!skipSectionSixth) {
                                                                        result = queryResultEighth;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep58 = false;
                                                        if (!skipSectionStep12) {
                                                            shouldJumpStep57 = false;
                                                            if (!skipSectionStep10) {
                                                                shouldJumpStep56 = false;
                                                                if (!skipSectionEighth) {
                                                                    shouldJumpStep55 = false;
                                                                    if (!skipSectionSixth) {
                                                                        if ((localDataNext & 1) == 0) {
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
                                                            }
                                                            if (shouldJumpStep57) {
                                                                shouldJumpStep58 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep58) {
                                                            enterBranchStep59 = true;
                                                            continue;
                                                        }
                                                        break;
                                                    }
                                                    skipSectionStep12 = false;
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                queryResultNinth = Memory.release(localDataAux);
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                result = queryResultNinth;
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep46 = false;
                                                    if (!skipSectionStep10) {
                                                        shouldJumpStep45 = false;
                                                        if (!skipSectionEighth) {
                                                            shouldJumpStep44 = false;
                                                            if (!skipSectionSixth) {
                                                                if ((localDataSlot35 & 1) == 0) {
                                                                    shouldJumpStep44 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep44) {
                                                                shouldJumpStep45 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep45) {
                                                            shouldJumpStep46 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep46) {
                                                        enterBranchStep47 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                skipSectionStep10 = false;
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionSixth) {
                                                        queryResultTenth = Memory.release(localDataSlot37);
                                                    }
                                                }
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionSixth) {
                                                        result = queryResultTenth;
                                                    }
                                                }
                                                shouldJumpStep34 = false;
                                                if (!skipSectionEighth) {
                                                    shouldJumpStep33 = false;
                                                    if (!skipSectionSixth) {
                                                        if ((localDataSlot32 & 1) == 0) {
                                                            shouldJumpStep33 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep33) {
                                                        shouldJumpStep34 = true;
                                                    }
                                                }
                                                if (shouldJumpStep34) {
                                                    enterBranchStep35 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            skipSectionEighth = false;
                                            if (!skipSectionSixth) {
                                                queryResultSlot11 = Memory.release(localDataSlot34);
                                            }
                                            if (!skipSectionSixth) {
                                                result = queryResultSlot11;
                                            }
                                            shouldJumpStep22 = false;
                                            if (!skipSectionSixth) {
                                                if ((localDataSlot29 & 1) == 0) {
                                                    shouldJumpStep22 = true;
                                                }
                                            }
                                            if (shouldJumpStep22) {
                                                enterBranchStep23 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        skipSectionSixth = false;
                                        queryResultSlot12 = Memory.release(localDataSlot31);
                                        result = queryResultSlot12;
                                        if ((localDataSlot27 & 1) == 0) {
                                            if ((localDataSlot20 & 1) != 0) {
                                                queryResultAlt = Memory.release(localDataSlot21);
                                                result = queryResultAlt;
                                            }
                                            return result;
                                        }
                                        queryResultNext = Memory.release(localDataSlot28);
                                        result = queryResultNext;
                                        if ((localDataSlot20 & 1) != 0) {
                                            queryResultAlt = Memory.release(localDataSlot21);
                                            return queryResultAlt;
                                        }
                                        return result;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep133) {
                            shouldJumpStep134 = true;
                        }
                        if (!shouldJumpStep134) {
                            if (shouldJumpStep125) {
                                shouldJumpStep126 = true;
                            }
                            if (!shouldJumpStep126) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    RuntimeError.throwLengthError(localDataSlot20);
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep329) {
                    shouldJumpStep330 = true;
                }
                if (!shouldJumpStep330) {
                    if (shouldJumpStep134) {
                        shouldJumpStep135 = true;
                    }
                    if (!shouldJumpStep135) {
                        if (shouldJumpStep126) {
                            shouldJumpStep127 = true;
                        }
                        if (!shouldJumpStep127) {
                            if (!shouldJumpFourth) {
                                RuntimeError.throwLengthError(workItemNext);
                            }
                            RuntimeError.throwLengthError(workItemNext);
                        }
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localDataSlot25);
    }

    playPreviewIdleAnim() {
        let queryResult = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        stepGuard: {
            if (((Memory.readUint8(PlantAnimRig_ShadowShroom.staticDescriptorPrimary)) & 1) == 0) {
                localDataNext = Memory.readInt64(PlantAnimRig_ShadowShroom.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(PlantAnimRig_ShadowShroom.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_ShadowShroom.staticDescriptorPrimary;
                workItemNext = Memory.readInt64(PlantAnimRig_ShadowShroom.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        this.processShadowShroomStep(computedMetric);
                        queryResult = super.playPreviewIdleAnim();
                        result = queryResult;
                        return (result) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    this.processShadowShroomStep(computedMetric);
                    queryResult = super.playPreviewIdleAnim();
                    result = queryResult;
                    return (result) & 1;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            this.processShadowShroomStep(computedMetric);
            queryResult = super.playPreviewIdleAnim();
            result = queryResult;
            return (result) & 1;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    playAlmanacIdleAnim() {
        let queryResult = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        stepGuard: {
            if (((Memory.readUint8(PlantAnimRig_ShadowShroom.staticDescriptorPrimary)) & 1) == 0) {
                localDataNext = Memory.readInt64(PlantAnimRig_ShadowShroom.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(PlantAnimRig_ShadowShroom.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_ShadowShroom.staticDescriptorPrimary;
                workItemNext = Memory.readInt64(PlantAnimRig_ShadowShroom.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        this.processShadowShroomStep(computedMetric);
                        queryResult = this.playPreviewIdleAnim();
                        result = queryResult;
                        return (result) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    this.processShadowShroomStep(computedMetric);
                    queryResult = this.playPreviewIdleAnim();
                    result = queryResult;
                    return (result) & 1;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            this.processShadowShroomStep(computedMetric);
            queryResult = this.playPreviewIdleAnim();
            result = queryResult;
            return (result) & 1;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processShadowPeashooterStepSecondary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        let queryResult = ZombieAnimRig.processAnimRigStepTertiary(zombie, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        workItemExtra = target;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (workItemNext == 0) {
                allocatedBuffer = Memory.allocate(80);
                Memory.writeInt64((allocatedBuffer + 32), 0);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                result = allocatedBuffer + 32;
                workItemNext = allocatedBuffer;
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(target));
                } else {
                    workItemAux = Memory.readInt64(target, 8);
                    if (workItemAux >= -16) break stepGuard;
                    workItemExtra = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemAux < 23) {
                        Memory.writeUint8(workItemNext, 32, (workItemAux << 1));
                        workItemFifth = workItemNext + 33;
                        if (workItemAux != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(workItemNext, 40, workItemAux);
                        Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                        Memory.writeInt64(workItemNext, 32, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemFifth = allocatedBufferNext;
                        Memory.copy(workItemFifth, workItemExtra, workItemAux);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemFifth + workItemAux, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64(workItemNext, 64, 0);
                    Memory.writeInt64(workItemNext, 72, 0);
                    Memory.writeInt64(workItemNext, 56, 0);
                    Memory.writeInt64(workItemNext, 0);
                    Memory.writeInt64(workItemNext, 8, 0);
                    Memory.writeInt64(workItemNext, 16, localData);
                    Memory.writeInt64(workItemAlt, workItemNext);
                    workItem = Memory.readInt64(Memory.readInt64(zombie));
                    if (workItem != 0) {
                        Memory.writeInt64(zombie, workItem);
                    }
                    Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return workItemNext + 56;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processMurkadamiaPropsStep(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItemNext = zombie;
        if (target != 0) {
            PlantAnimRig_ShadowShroom.processMurkadamiaPropsStep(zombie, Memory.readInt64(target));
            PlantAnimRig_ShadowShroom.processMurkadamiaPropsStep(zombie, Memory.readInt64(target, 8));
            workItemNext = target.velocityX;
            if (workItemNext == 0) {
                if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
                }
                return Memory.release(target);
            }
            workItem = target.velocityZ;
            if (workItem == workItemNext) {
                result = workItemNext;
                Memory.writeInt64(target, 64, workItemNext);
                Memory.release(result);
                if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
                }
                return Memory.release(target);
            }
            workItemAlt = workItem;
            do {
                workItemAlt = workItemAlt - 24;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItem = workItemAlt;
            } while (workItemNext != workItem);
            result = target.velocityX;
            Memory.writeInt64(target, 64, workItemNext);
            Memory.release(result);
            if (((target.positionZ) & 1) != 0) {
            Memory.release(target.prevPositionX);
            }
            return Memory.release(target);
        }
        return result;
        if (((target.positionZ) & 1) != 0) {
            Memory.release(target.prevPositionX);
        }
        return Memory.release(target);
    }

    static processShadowPeashooterStepEighth(zombie, context) {
        let result = 0;
        let queryResult = PlantAnimRig_ShadowShroom.processShadowPeashooterStepSecondary(zombie + 16);
        result = queryResult;
        if (result != context) {
            return Engine.executeHelperVariant85(result, Memory.readInt64(context), Memory.readInt64(context, 8));
        }
        return result;
    }

    static processDusklobberStepFourth(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricAlt = (((zombie.gridCol) & 1) == 0) ? ((zombie.gridCol) >> 1) : Memory.readInt64((zombie + 40) + 8);
        let workItemSlot13 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = zombie;
        workItemExtra = computedMetricAlt;
        computedMetric = zombie.gridCol;
        computedMetricNext = (zombie.gridCol) >> 1;
        workItemSixth = zombie + 40;
        workItemSeventh = zombie;
        workItemEighth = Memory.readUint8(context);
        workItemSlot12 = Memory.readInt64(context, 8);
        stepGuard: {
            if (workItemExtra == workItemSlot13) {
                result = (((computedMetric) & 1) != 0) ? zombie.velocityX : (zombie + 1);
                workItemAux = (((workItemEighth) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
                if (((computedMetric) & 1) == 0) {
                    if (workItemExtra == 0) {
                        return result;
                    }
                    computedMetric = zombie + 1;
                    computedMetricNext = -computedMetricNext;
                    do {
                        if ((Memory.readUint8(computedMetric)) != (Memory.readUint8(workItemAux))) break stepGuard;
                        workItemAux = workItemAux + 1;
                        computedMetric = computedMetric + 1;
                        computedMetricNext = computedMetricNext + 1;
                    } while (computedMetricNext != 0);
                    return result;
                }
                if (workItemExtra == 0) return result;
                queryResult = Memory.compare();
                result = queryResult;
                if (result == 0) return result;
            }
        }
        workItemNinth = zombie + 24;
        workItemSlot11 = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || (workItemNinth != workItemSlot11)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    workItemTenth = context + 1;
                }
                do {
                    if (!enterBranchEighth) {
                        workItem = (((workItemSlot11.positionZ) & 1) == 0) ? ((workItemSlot11.positionZ) >> 1) : Memory.readInt64((workItemSlot11 + 32) + 8);
                    }
                    if (!enterBranchEighth) {
                        workItemExtra = workItem;
                    }
                    if (!enterBranchEighth) {
                        computedMetric = workItemSlot11 + 32;
                    }
                    if (!enterBranchEighth) {
                        computedMetricNext = workItemSlot11.positionZ;
                    }
                    if (!enterBranchEighth) {
                        workItemFifth = (workItemSlot11.positionZ) >> 1;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpFifth = false;
                    }
                    if (!enterBranchEighth) {
                        if (workItemExtra == ((((workItemEighth) & 1) == 0) ? (((workItemEighth) & 254) >> 1) : workItemSlot12)) {
                            result = (((computedMetricNext) & 1) != 0) ? workItemSlot11.prevPositionX : (computedMetric + 1);
                            workItemAux = (((workItemEighth) & 1) == 0) ? workItemTenth : Memory.readInt64(context, 16);
                            if (((computedMetricNext) & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemExtra == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    computedMetric = computedMetric + 1;
                                    computedMetricNext = -workItemFifth;
                                    do {
                                        shouldJumpFirst = false;
                                        shouldJumpStep10 = false;
                                        if ((Memory.readUint8(computedMetric)) == (Memory.readUint8(workItemAux))) {
                                            workItemAux = workItemAux + 1;
                                            computedMetric = computedMetric + 1;
                                            computedMetricNext = computedMetricNext + 1;
                                            if (computedMetricNext != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } while (shouldJumpStep10);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchEighth) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    shouldJumpStep13 = false;
                    if (enterBranchEighth || (!shouldJumpSixth)) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        shouldJumpStep12 = false;
                        if (enterBranchStep9 || (!shouldJumpThird)) {
                            if (!enterBranchStep9) {
                                workItemSeventh = 0;
                            }
                            enterBranchSeventh = false;
                            workItemEighth = workItemSlot11.velocityX;
                            workItemSlot12 = workItemSlot11.velocityZ;
                            if (workItemEighth != workItemSlot12) {
                                do {
                                    queryResultAlt = PopAnimRig.setLayerVisible(target, workItemEighth, (workItemSeventh));
                                    result = queryResultAlt;
                                    workItemEighth = workItemEighth + 24;
                                } while (workItemSlot12 != workItemEighth);
                            }
                            computedMetricNext = Memory.readInt64(workItemSlot11, 8);
                            if (computedMetricNext != 0) {
                                do {
                                    computedMetric = computedMetricNext;
                                    computedMetricNext = Memory.readInt64(computedMetricNext);
                                } while (Memory.readInt64(computedMetric) != 0);
                            } else {
                                computedMetric = Memory.readInt64(workItemSlot11, 16);
                                computedMetricNext = workItemSlot11 + 16;
                                if (Memory.readInt64(computedMetric) != workItemSlot11) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricNext) + 16)) != Memory.readInt64(computedMetricNext);
                                        computedMetric = Memory.readInt64(Memory.readInt64(computedMetricNext) + 16);
                                        computedMetricNext = Memory.readInt64(computedMetricNext) + 16;
                                    } while (workItemNext);
                                }
                            }
                            shouldJumpStep11 = false;
                            if (workItemNinth != computedMetric) {
                                workItemEighth = Memory.readUint8(context);
                                workItemSlot11 = computedMetric;
                                workItemSlot12 = Memory.readInt64(context, 8);
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                } while (shouldJumpStep13);
            }
            if (!shouldJumpSixth) {
                enterBranchFourth = Boolean(shouldJumpThird);
                if (!enterBranchFourth) {
                    if (workItemSixth != context) {
                        workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                        queryResultAux = StringUtils.assign(workItemSixth, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItemAlt);
                        result = queryResultAux;
                    }
                }
                if (!enterBranchFourth) {
                    return result;
                }
            }
            if (!enterBranchFourth && (workItemExtra != 0)) {
                queryResultNext = Memory.compare();
                result = queryResultNext;
                workItemSeventh = queryResultNext == 0;
            } else {
                workItemSeventh = 1;
            }
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processShadowShroomStep(zombie, target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        workItem = target;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(workItem, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResult = PlantAnimRig_ShadowShroom.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantAnimRig_ShadowShroom.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResult = PlantAnimRig_ShadowShroom.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_ShadowShroom", 1128);
        }
    }

    processShadowShroomStepSecondary(target, context) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAlt = 0;
        localDataNext = 0;
        workItem = target;
        workItemAlt = this;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataAlt = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localDataNext, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(workItem, 8);
                if (workItemAux >= -16) break stepGuard;
                workItemExtra = Memory.readInt64(workItem, 16);
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemFifth = localDataNext | 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemFifth = allocatedBuffer;
                    Memory.copy(workItemFifth, workItemExtra, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemFifth + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Engine.executeHelperVariant66(localDataAux, context);
                queryResultAlt = PlantAnimRig_ShadowShroom.processShadowPeashooterStepEighth(this.boostedLayerSet, localDataNext, localDataAux);
                result = queryResultAlt;
                if (context != 0) {
                    workItemNext = localData;
                    if (workItemNext != context) {
                        workItemAlt = workItemNext;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemNext - 8));
                            }
                            workItemNext = workItemAlt;
                        } while (context != workItemNext);
                        result = localDataAux;
                        queryResult = Memory.release(result);
                        result = queryResult;
                        if ((localDataNext & 1) != 0) {
                            queryResultNext = Memory.release(localDataAlt);
                            result = queryResultNext;
                        }
                        return result;
                    }
                    result = context;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                if ((localDataNext & 1) != 0) {
                    queryResultNext = Memory.release(localDataAlt);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

}
