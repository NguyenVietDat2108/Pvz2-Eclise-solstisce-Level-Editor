/**
 * PlantAnimRig_EscapeRoot extends PlantAnimRig
 * Hierarchy: PlantAnimRig_EscapeRoot -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_EscapeRoot extends PlantAnimRig {
    constructor() {
        super();
        this.submerged = null;
        this.selected = null;
        this.attackType = null;
        this.layerSet = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantAnimRig_EscapeRoot._cachedRtClass) {
            PlantAnimRig_EscapeRoot._cachedRtClass = RtClass.create("PlantAnimRig_EscapeRoot", PlantAnimRig.getStaticClass());
            PlantAnimRig_EscapeRoot.registerReflection();
        }
        return PlantAnimRig_EscapeRoot._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_EscapeRoot.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_EscapeRoot.ClassDescriptor + 576;
        this.layerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.layerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        PlantAnimRig_EscapeRoot.processMurkadamiaPropsStep(this.cachedHandle, this.cachedHandleSecondary);
        GameObject.prototype.destroy.call(workItem);
        return super.destroy();
    }

    destroyAndFree() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_EscapeRoot.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_EscapeRoot.ClassDescriptor + 576;
        this.layerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.layerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        PlantAnimRig_EscapeRoot.processMurkadamiaPropsStep(this.cachedHandle, this.cachedHandleSecondary);
        GameObject.prototype.destroy.call(workItem);
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let sso_d0 = 0, allocatedBufferTenth = 0, sso_a0 = 0, allocatedBufferSlot11 = 0, allocatedBufferSlot12 = 0, allocatedBufferSlot13 = 0, allocatedBufferSlot14 = 0, allocatedBufferSlot15 = 0, allocatedBufferSlot16 = 0, allocatedBufferSlot17 = 0;
        let allocatedBufferSlot18 = 0, allocatedBufferSlot19 = 0, allocatedBufferSlot20 = 0, allocatedBufferSlot21 = 0, allocatedBufferSlot22 = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, shouldJumpStep84 = false, shouldJumpStep85 = false, shouldJumpStep86 = false, shouldJumpStep87 = false, shouldJumpStep88 = false, shouldJumpStep89 = false, shouldJumpStep90 = false, shouldJumpStep91 = false, shouldJumpStep92 = false, shouldJumpStep93 = false, shouldJumpStep94 = false, shouldJumpStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, shouldJumpStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, shouldJumpStep120 = false, shouldJumpStep121 = false, shouldJumpStep122 = false, shouldJumpStep123 = false, shouldJumpStep124 = false, shouldJumpStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, shouldJumpStep135 = false, shouldJumpStep136 = false, shouldJumpStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, shouldJumpStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, shouldJumpStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, shouldJumpStep155 = false, shouldJumpStep156 = false, shouldJumpStep157 = false, shouldJumpStep158 = false, shouldJumpStep159 = false, shouldJumpStep160 = false, shouldJumpStep161 = false, shouldJumpStep162 = false, shouldJumpStep163 = false, shouldJumpStep164 = false, shouldJumpStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, shouldJumpStep174 = false, shouldJumpStep175 = false, shouldJumpStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, shouldJumpStep179 = false, shouldJumpStep180 = false, shouldJumpStep181 = false, shouldJumpStep182 = false, shouldJumpStep183 = false, shouldJumpStep184 = false, shouldJumpStep185 = false, shouldJumpStep186 = false, shouldJumpStep187 = false, shouldJumpStep188 = false, shouldJumpStep189 = false, shouldJumpStep190 = false, shouldJumpStep191 = false, shouldJumpStep192 = false, shouldJumpStep193 = false, shouldJumpStep194 = false, shouldJumpStep195 = false, shouldJumpStep196 = false, shouldJumpStep197 = false, shouldJumpStep198 = false, shouldJumpStep199 = false, shouldJumpStep200 = false, shouldJumpStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false, shouldJumpStep204 = false, shouldJumpStep205 = false, shouldJumpStep206 = false, shouldJumpStep207 = false, shouldJumpStep208 = false, shouldJumpStep209 = false, shouldJumpStep210 = false, shouldJumpStep211 = false, shouldJumpStep212 = false, shouldJumpStep213 = false, shouldJumpStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, shouldJumpStep217 = false, shouldJumpStep218 = false, shouldJumpStep219 = false, shouldJumpStep220 = false, shouldJumpStep221 = false, shouldJumpStep222 = false, shouldJumpStep223 = false, shouldJumpStep224 = false, shouldJumpStep225 = false, shouldJumpStep226 = false, shouldJumpStep227 = false, shouldJumpStep228 = false, shouldJumpStep229 = false, shouldJumpStep230 = false, shouldJumpStep231 = false, shouldJumpStep232 = false, shouldJumpStep233 = false, shouldJumpStep234 = false, shouldJumpStep235 = false, shouldJumpStep236 = false, shouldJumpStep237 = false, shouldJumpStep238 = false, shouldJumpStep239 = false, shouldJumpStep240 = false, shouldJumpStep241 = false, shouldJumpStep242 = false, shouldJumpStep243 = false, shouldJumpStep244 = false, shouldJumpStep245 = false, shouldJumpStep246 = false, shouldJumpStep247 = false, shouldJumpStep248 = false, shouldJumpStep249 = false, shouldJumpStep250 = false, shouldJumpStep251 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0, localDataSlot42 = 0, localDataSlot43 = 0, localDataSlot44 = 0, localDataSlot45 = 0, localDataSlot46 = 0, localDataSlot47 = 0, localDataSlot48 = 0, localDataSlot49 = 0, localDataSlot50 = 0, localDataSlot51 = 0, localDataSlot52 = 0, localDataSlot53 = 0, localDataSlot54 = 0, localDataSlot55 = 0, localDataSlot56 = 0, localDataSlot57 = 0, localDataSlot58 = 0, localDataSlot59 = 0, localDataSlot60 = 0, localDataSlot61 = 0, localDataSlot62 = 0, localDataSlot63 = 0, localDataSlot64 = 0, localDataSlot65 = 0, localDataSlot66 = 0, localDataSlot67 = 0, localDataSlot68 = 0, localDataSlot69 = 0, localDataSlot70 = 0, localDataSlot71 = 0, localDataSlot72 = 0, localDataSlot73 = 0, localDataSlot74 = 0, localDataSlot75 = 0, localDataSlot76 = 0, localDataSlot77 = 0, localDataSlot78 = 0, localDataSlot79 = 0, localDataSlot80 = 0, localDataSlot81 = 0, localDataSlot82 = 0, localDataSlot83 = 0, localDataSlot84 = 0, localDataSlot85 = 0, localDataSlot86 = 0, localDataSlot87 = 0, localDataSlot88 = 0, localDataSlot89 = 0, localDataSlot90 = 0, localDataSlot91 = 0, localDataSlot92 = 0, localDataSlot93 = 0, localDataSlot94 = 0, localDataSlot95 = 0, localDataSlot96 = 0, localDataSlot97 = 0, localDataSlot98 = 0, localDataSlot99 = 0, localDataSlot100 = 0, localDataSlot101 = 0, localDataSlot102 = 0, localDataSlot103 = 0;
        this.submerged = 1;
        this.attackType = 0;
        super.setupVisualLayers();
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataNext = 20;
        Memory.writeUint16(localDataNext, 9, 25966);
        localDataFifth = 0;
        localDataSixth = 0;
        localDataFifth = Memory.readInt64("potatomine_stem" + 7);
        localDataSeventh = 0;
        localDataExtra = 30;
        Memory.writeInt64(localDataNext, 25, Memory.readInt64("potatomine_stem"));
        localDataSixth = 0;
        localDataEighth = 0;
        localDataTenth = 0;
        localDataSeventh = 36;
        Memory.writeBlock128(localDataNext + 49, Memory.readBlock128("potatomine_rock_03"));
        Memory.writeUint16(localDataNext, 65, 13104);
        localDataSlot11 = 0;
        localDataSlot12 = 0;
        localDataSlot13 = 0;
        localDataSlot16 = 0;
        localDataSlot11 = 36;
        Memory.writeBlock128(localDataNext + 73, Memory.readBlock128("potatomine_rock_02"));
        Memory.writeUint16(localDataNext, 89, 12848);
        localDataSlot14 = 0;
        localDataSlot17 = 0;
        localDataSlot19 = 0;
        localDataSlot16 = 36;
        Memory.writeUint16(localDataNext, 113, 12592);
        Memory.writeBlock128(localDataNext + 97, Memory.readBlock128("potatomine_rock_01"));
        localDataSlot20 = 0;
        localDataSlot21 = 0;
        localDataSlot20 = 32;
        localDataSlot22 = 0;
        Memory.writeBlock128(localDataNext + 121, Memory.readBlock128("potatomine_mouth"));
        localDataSlot26 = 0;
        localDataSlot27 = 0;
        localDataSlot23 = 28;
        Memory.writeInt64(localDataNext, 151, Memory.readInt64("potatomine_eye" + 6));
        Memory.writeInt64(localDataNext, 145, Memory.readInt64("potatomine_eye"));
        localDataSlot28 = 0;
        localDataSlot29 = 0;
        localDataSlot27 = 42;
        Memory.writeInt64(localDataNext, 182, Memory.readInt64("potatomine_dirt_right" + 13));
        Memory.writeBlock128(localDataNext + 169, Memory.readBlock128("potatomine_dirt_right"));
        localDataSlot30 = 0;
        localDataSlot31 = 0;
        localDataSlot32 = 0;
        localDataSlot34 = 0;
        localDataSlot35 = 0;
        localDataSlot31 = 40;
        Memory.writeInt32(localDataNext, 209, StringUtils.packAscii("left"));
        Memory.writeBlock128(localDataNext + 193, Memory.readBlock128("potatomine_dirt_left"));
        localDataSlot35 = 42;
        localDataSlot36 = 0;
        localDataSlot37 = 0;
        Memory.writeInt64(localDataNext, 230, Memory.readInt64("potatomine_dirt_front" + 13));
        Memory.writeBlock128(localDataNext + 217, Memory.readBlock128("potatomine_dirt_front"));
        Memory.writeInt64(localDataNext, 1, Memory.readInt64("potatomine"));
        localDataSlot38 = 0;
        localDataSlot39 = 0;
        localDataSlot38 = 40;
        localDataSlot41 = 0;
        Memory.writeBlock128(localDataNext + 241, Memory.readBlock128("potatomine_dirt_back"));
        Memory.writeInt32(localDataExtra, 233, StringUtils.packAscii("back"));
        localDataSlot42 = 0;
        localDataSlot42 = 38;
        localDataSlot44 = 0;
        localDataSlot43 = 0;
        Memory.writeUint16((localDataExtra + 257), 26988);
        Memory.writeBlock128(localDataExtra + 241, Memory.readBlock128("potatomine_bulb_lit"));
        localDataSlot45 = 0;
        localDataSlot48 = 0;
        localDataSlot46 = 0;
        localDataSlot45 = 30;
        Memory.writeInt64((localDataExtra + 265), Memory.readInt64("potatomine_bulb"));
        localDataSlot49 = 0;
        localDataSlot49 = 30;
        localDataSlot46 = Memory.readInt64("potatomine_bulb" + 7);
        localDataSlot48 = 0;
        localDataSlot51 = 0;
        localDataSlot50 = 0;
        Memory.writeInt64((localDataExtra + 289), Memory.readInt64("potatomine_base"));
        localDataSlot50 = Memory.readInt64("potatomine_base" + 7);
        localDataSlot51 = 0;
        localDataSlot52 = 0;
        localDataSlot55 = 0;
        localDataSlot53 = 0;
        localDataSlot52 = 36;
        Memory.writeBlock128((localDataExtra + 313), Memory.readBlock128("_potatomine_attack"));
        Memory.writeUint16((localDataExtra + 329), 27491);
        localDataSlot56 = 0;
        localDataSlot58 = 0;
        localDataSlot57 = 0;
        localDataSlot60 = 0;
        localDataSlot59 = 0;
        localDataSlot62 = 0;
        let allocatedBufferEighth = Memory.allocate(32);
        localDataSlot62 = allocatedBufferEighth;
        Memory.writeUint8(allocatedBufferEighth, 26, 0);
        localDataSlot101 = 0;
        localDataSlot102 = 0;
        localDataSlot103 = 0;
        let allocatedBufferNinth = Memory.allocate(384, (localDataExtra + 360));
        localDataSlot103 = allocatedBufferNinth + 384;
        workItemNext = this;
        workItemAlt = allocatedBufferNinth;
        workItemFifth = localDataExtra;
        workItemSixth = 0;
        workItemSeventh = localDataExtra;
        shouldJumpStep13 = false;
        shouldJumpStep251 = false;
        do {
            Memory.writeInt64(workItemAlt, 8, 0);
            Memory.writeInt64(workItemAlt, 16, 0);
            Memory.writeInt64(workItemAlt, 0);
            workItem = workItemSeventh + workItemSixth;
            shouldJumpStep12 = false;
            shouldJumpStep250 = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(workItem, 8);
                if (workItemAux >= -16) {
                    shouldJumpStep12 = true;
                }
                shouldJumpStep249 = false;
                if (!shouldJumpStep12) {
                    workItemExtra = Memory.readInt64(workItem, 16);
                    shouldJumpStep248 = false;
                    if (workItemAux < 23) {
                        Memory.writeUint8(workItemAlt, (workItemAux << 1));
                        workItemAlt = workItemAlt + 1;
                        if (workItemAux != 0) {
                            shouldJumpStep248 = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(workItemAlt, 8, workItemAux);
                        Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                        Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemAlt = allocatedBuffer;
                        Memory.copy(workItemAlt, workItemExtra, workItemAux);
                    }
                    if (shouldJumpStep248) {
                        shouldJumpStep249 = true;
                    }
                    if (!shouldJumpStep249) {
                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                    }
                }
                if (shouldJumpStep249) {
                    shouldJumpStep250 = true;
                }
            }
            if (shouldJumpStep250) {
                shouldJumpStep251 = true;
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
                break;
            }
            workItemAlt = workItemAlt + 24;
            workItemSixth = workItemSixth + 24;
        } while (workItemSixth != 384);
        skipSectionStep14 = Boolean(shouldJumpStep13);
        if (!skipSectionStep14) {
            this.processEscapeRootStep(localDataNext, localDataSlot101);
        }
        if (!skipSectionStep14) {
            if (workItemAlt != 0) {
                workItem = localDataSlot102;
                if (workItem != workItemAlt) {
                    workItemAux = workItem;
                    do {
                        workItemAux = workItemAux - 24;
                        if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemAux;
                    } while (workItemAlt != workItem);
                    result = localDataSlot101;
                } else {
                    result = workItemAlt;
                }
                Memory.release(result);
            }
        }
        if (!skipSectionStep14) {
            shouldJumpStep10 = false;
        }
        shouldJumpStep158 = false;
        shouldJumpStep162 = false;
        shouldJumpStep164 = false;
        shouldJumpStep166 = false;
        shouldJumpStep168 = false;
        shouldJumpStep170 = false;
        shouldJumpStep172 = false;
        shouldJumpStep174 = false;
        shouldJumpStep176 = false;
        shouldJumpStep178 = false;
        shouldJumpStep180 = false;
        shouldJumpStep182 = false;
        shouldJumpStep184 = false;
        shouldJumpStep186 = false;
        shouldJumpStep188 = false;
        shouldJumpStep190 = false;
        shouldJumpStep192 = false;
        shouldJumpStep213 = false;
        shouldJumpStep215 = false;
        shouldJumpStep217 = false;
        shouldJumpStep219 = false;
        shouldJumpStep221 = false;
        shouldJumpStep223 = false;
        shouldJumpStep225 = false;
        shouldJumpStep227 = false;
        shouldJumpStep229 = false;
        shouldJumpStep231 = false;
        shouldJumpStep233 = false;
        shouldJumpStep235 = false;
        shouldJumpStep237 = false;
        shouldJumpStep239 = false;
        shouldJumpStep241 = false;
        shouldJumpStep243 = false;
        shouldJumpStep245 = false;
        shouldJumpStep247 = false;
        if (!skipSectionStep14) {
            shouldJumpStep157 = false;
            shouldJumpStep161 = false;
            shouldJumpStep163 = false;
            shouldJumpStep165 = false;
            shouldJumpStep167 = false;
            shouldJumpStep169 = false;
            shouldJumpStep171 = false;
            shouldJumpStep173 = false;
            shouldJumpStep175 = false;
            shouldJumpStep177 = false;
            shouldJumpStep179 = false;
            shouldJumpStep181 = false;
            shouldJumpStep183 = false;
            shouldJumpStep185 = false;
            shouldJumpStep187 = false;
            shouldJumpStep189 = false;
            shouldJumpStep191 = false;
            shouldJumpStep212 = false;
            shouldJumpStep214 = false;
            shouldJumpStep216 = false;
            shouldJumpStep218 = false;
            shouldJumpStep220 = false;
            shouldJumpStep222 = false;
            shouldJumpStep224 = false;
            shouldJumpStep226 = false;
            shouldJumpStep228 = false;
            shouldJumpStep230 = false;
            shouldJumpStep232 = false;
            shouldJumpStep234 = false;
            shouldJumpStep236 = false;
            shouldJumpStep238 = false;
            shouldJumpStep240 = false;
            shouldJumpStep242 = false;
            shouldJumpStep244 = false;
            shouldJumpStep246 = false;
            if ((localDataSlot59 & 1) == 0) {
                if ((localDataSlot56 & 1) != 0) {
                    shouldJumpStep191 = true;
                }
                shouldJumpStep211 = false;
                if (!shouldJumpStep191) {
                    if ((localDataSlot52 & 1) != 0) {
                        shouldJumpStep189 = true;
                    }
                    shouldJumpStep210 = false;
                    if (!shouldJumpStep189) {
                        if ((localDataSlot49 & 1) != 0) {
                            shouldJumpStep187 = true;
                        }
                        shouldJumpStep209 = false;
                        if (!shouldJumpStep187) {
                            if ((localDataSlot45 & 1) != 0) {
                                shouldJumpStep185 = true;
                            }
                            shouldJumpStep208 = false;
                            if (!shouldJumpStep185) {
                                if ((localDataSlot42 & 1) != 0) {
                                    shouldJumpStep183 = true;
                                }
                                shouldJumpStep207 = false;
                                if (!shouldJumpStep183) {
                                    if ((localDataSlot38 & 1) != 0) {
                                        shouldJumpStep181 = true;
                                    }
                                    shouldJumpStep206 = false;
                                    if (!shouldJumpStep181) {
                                        if ((localDataSlot35 & 1) != 0) {
                                            shouldJumpStep179 = true;
                                        }
                                        shouldJumpStep205 = false;
                                        if (!shouldJumpStep179) {
                                            if ((localDataSlot31 & 1) != 0) {
                                                shouldJumpStep177 = true;
                                            }
                                            shouldJumpStep204 = false;
                                            if (!shouldJumpStep177) {
                                                if ((localDataSlot27 & 1) != 0) {
                                                    shouldJumpStep175 = true;
                                                }
                                                shouldJumpStep203 = false;
                                                if (!shouldJumpStep175) {
                                                    if ((localDataSlot23 & 1) != 0) {
                                                        shouldJumpStep173 = true;
                                                    }
                                                    shouldJumpStep202 = false;
                                                    if (!shouldJumpStep173) {
                                                        if ((localDataSlot20 & 1) != 0) {
                                                            shouldJumpStep171 = true;
                                                        }
                                                        shouldJumpStep201 = false;
                                                        if (!shouldJumpStep171) {
                                                            if ((localDataSlot16 & 1) != 0) {
                                                                shouldJumpStep169 = true;
                                                            }
                                                            shouldJumpStep200 = false;
                                                            if (!shouldJumpStep169) {
                                                                if ((localDataSlot11 & 1) != 0) {
                                                                    shouldJumpStep167 = true;
                                                                }
                                                                shouldJumpStep199 = false;
                                                                if (!shouldJumpStep167) {
                                                                    if ((localDataSeventh & 1) != 0) {
                                                                        shouldJumpStep165 = true;
                                                                    }
                                                                    shouldJumpStep198 = false;
                                                                    if (!shouldJumpStep165) {
                                                                        if ((localDataExtra & 1) != 0) {
                                                                            shouldJumpStep163 = true;
                                                                        }
                                                                        shouldJumpStep197 = false;
                                                                        if (!shouldJumpStep163) {
                                                                            if ((localDataNext & 1) != 0) {
                                                                                Memory.release(localDataAux);
                                                                            }
                                                                            localDataExtra = 0;
                                                                            localDataFifth = 0;
                                                                            localDataSixth = 0;
                                                                            localDataSeventh = 0;
                                                                            localDataExtra = 42;
                                                                            Memory.writeInt64(workItemFifth, 14, Memory.readInt64("prpotato_spike4_light" + 13));
                                                                            Memory.writeBlock128(workItemFifth + 1, Memory.readBlock128("prpotato_spike4_light"));
                                                                            localDataEighth = 0;
                                                                            localDataTenth = 0;
                                                                            localDataSeventh = 30;
                                                                            localDataEighth = Memory.readInt64("prpotato_spike4" + 7);
                                                                            Memory.writeInt64(workItemFifth, 25, Memory.readInt64("prpotato_spike4"));
                                                                            localDataTenth = 0;
                                                                            localDataSlot11 = 0;
                                                                            localDataSlot12 = 0;
                                                                            localDataSlot13 = 0;
                                                                            localDataSlot16 = 0;
                                                                            localDataSlot11 = 42;
                                                                            Memory.writeInt64(workItemFifth, 62, Memory.readInt64("prpotato_spike3_light" + 13));
                                                                            Memory.writeBlock128(workItemFifth + 49, Memory.readBlock128("prpotato_spike3_light"));
                                                                            localDataSlot17 = 0;
                                                                            localDataSlot19 = 0;
                                                                            localDataSlot17 = Memory.readInt64("prpotato_spike3" + 7);
                                                                            localDataSlot16 = 30;
                                                                            Memory.writeInt64(workItemFifth, 73, Memory.readInt64("prpotato_spike3"));
                                                                            localDataSlot19 = 0;
                                                                            localDataSlot20 = 0;
                                                                            localDataSlot21 = 0;
                                                                            localDataSlot22 = 0;
                                                                            localDataSlot23 = 0;
                                                                            localDataSlot20 = 42;
                                                                            Memory.writeInt64(workItemFifth, 110, Memory.readInt64("prpotato_spike2_light" + 13));
                                                                            Memory.writeBlock128(workItemFifth + 97, Memory.readBlock128("prpotato_spike2_light"));
                                                                            localDataSlot24 = 0;
                                                                            localDataSlot26 = 0;
                                                                            localDataSlot23 = 30;
                                                                            localDataSlot24 = Memory.readInt64("prpotato_spike2" + 7);
                                                                            Memory.writeInt64(workItemFifth, 121, Memory.readInt64("prpotato_spike2"));
                                                                            localDataSlot26 = 0;
                                                                            localDataSlot27 = 0;
                                                                            localDataSlot28 = 0;
                                                                            localDataSlot29 = 0;
                                                                            localDataSlot31 = 0;
                                                                            localDataSlot27 = 42;
                                                                            Memory.writeInt64(workItemFifth, 158, Memory.readInt64("prpotato_spike1_light" + 13));
                                                                            Memory.writeBlock128(workItemFifth + 145, Memory.readBlock128("prpotato_spike1_light"));
                                                                            localDataSlot30 = 0;
                                                                            localDataSlot32 = 0;
                                                                            localDataSlot34 = 0;
                                                                            localDataSlot31 = 30;
                                                                            localDataSlot32 = Memory.readInt64("prpotato_spike1" + 7);
                                                                            Memory.writeInt64(workItemFifth, 169, Memory.readInt64("prpotato_spike1"));
                                                                            localDataSlot35 = 28;
                                                                            localDataSlot34 = 0;
                                                                            localDataSlot37 = 0;
                                                                            localDataSlot38 = 0;
                                                                            Memory.writeInt64(workItemFifth, 199, Memory.readInt64("prpotato_mouth" + 6));
                                                                            Memory.writeInt64(workItemFifth, 193, Memory.readInt64("prpotato_mouth"));
                                                                            localDataSlot39 = 0;
                                                                            localDataSlot41 = 0;
                                                                            localDataSlot38 = 26;
                                                                            Memory.writeInt64(workItemFifth, 222, Memory.readInt64("prpotato_eyer" + 5));
                                                                            Memory.writeInt64(workItemFifth, 217, Memory.readInt64("prpotato_eyer"));
                                                                            localDataSlot42 = 0;
                                                                            localDataSlot44 = 0;
                                                                            localDataSlot43 = 0;
                                                                            localDataSlot42 = 26;
                                                                            Memory.writeInt64(workItemFifth, 246, Memory.readInt64("prpotato_eyel" + 5));
                                                                            Memory.writeInt64(workItemFifth, 241, Memory.readInt64("prpotato_eyel"));
                                                                            localDataSlot45 = 0;
                                                                            localDataSlot45 = 26;
                                                                            localDataSlot48 = 0;
                                                                            localDataSlot46 = 0;
                                                                            Memory.writeInt64((localDataExtra + 270), Memory.readInt64("prpotato_body" + 5));
                                                                            Memory.writeInt64((localDataExtra + 265), Memory.readInt64("prpotato_body"));
                                                                            localDataSlot49 = 0;
                                                                            localDataSlot49 = 30;
                                                                            localDataSlot51 = 0;
                                                                            localDataSlot50 = 0;
                                                                            Memory.writeInt64((localDataExtra + 289), Memory.readInt64("prpotato_attack"));
                                                                            localDataSlot50 = Memory.readInt64("prpotato_attack" + 7);
                                                                            localDataSlot51 = 0;
                                                                            localDataSlot52 = 44;
                                                                            Memory.writeInt64((localDataExtra + 327), Memory.readInt64("potatomine_dirt_right2" + 14));
                                                                            Memory.writeBlock128((localDataExtra + 313), Memory.readBlock128("potatomine_dirt_right2"));
                                                                            localDataSlot56 = 0;
                                                                            localDataSlot58 = 0;
                                                                            localDataSlot57 = 0;
                                                                            localDataSlot56 = 42;
                                                                            Memory.writeInt64((localDataExtra + 350), Memory.readInt64("potatomine_dirt_left2" + 13));
                                                                            Memory.writeBlock128((localDataExtra + 337), Memory.readBlock128("potatomine_dirt_left2"));
                                                                            sso_d0 = "primalpotatomine";
                                                                            localDataSlot98 = 32;
                                                                            localDataSlot59 = 44;
                                                                            Memory.writeInt64((localDataExtra + 375), Memory.readInt64("potatomine_dirt_front2" + 14));
                                                                            Memory.writeBlock128((localDataExtra + 361), Memory.readBlock128("potatomine_dirt_front2"));
                                                                            localDataSlot95 = 0;
                                                                            localDataSlot97 = 0;
                                                                            localDataSlot63 = 0;
                                                                            localDataSlot65 = 0;
                                                                            localDataSlot64 = 0;
                                                                            localDataSlot63 = 42;
                                                                            Memory.writeInt64((localDataExtra + 398), Memory.readInt64("potatomine_dirt_back2" + 13));
                                                                            Memory.writeBlock128((localDataExtra + 385), Memory.readBlock128("potatomine_dirt_back2"));
                                                                            localDataSlot96 = 0;
                                                                            allocatedBufferTenth = Memory.allocate(408, (localDataExtra + 361));
                                                                            localDataSlot97 = allocatedBufferTenth + 408;
                                                                            workItemAlt = allocatedBufferTenth;
                                                                            workItemSixth = localDataExtra;
                                                                            workItemSeventh = 0;
                                                                            shouldJumpStep9 = false;
                                                                            shouldJumpStep196 = false;
                                                                            do {
                                                                                Memory.writeInt64(workItemAlt, 8, 0);
                                                                                Memory.writeInt64(workItemAlt, 16, 0);
                                                                                Memory.writeInt64(workItemAlt, 0);
                                                                                workItem = workItemSixth + workItemSeventh;
                                                                                shouldJumpEighth = false;
                                                                                shouldJumpStep195 = false;
                                                                                if (((Memory.readUint8(workItem)) & 1) == 0) {
                                                                                    Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                                                                    Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                                                                                } else {
                                                                                    workItemAux = Memory.readInt64(workItem, 8);
                                                                                    if (workItemAux >= -16) {
                                                                                        shouldJumpEighth = true;
                                                                                    }
                                                                                    shouldJumpStep194 = false;
                                                                                    if (!shouldJumpEighth) {
                                                                                        workItemExtra = Memory.readInt64(workItem, 16);
                                                                                        shouldJumpStep193 = false;
                                                                                        if (workItemAux < 23) {
                                                                                            Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                                                                            workItemAlt = workItemAlt + 1;
                                                                                            if (workItemAux != 0) {
                                                                                                shouldJumpStep193 = true;
                                                                                            }
                                                                                        } else {
                                                                                            allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                                                                            Memory.writeInt64(workItemAlt, 8, workItemAux);
                                                                                            Memory.writeInt64(workItemAlt, 16, allocatedBufferNext);
                                                                                            Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                                                                                            workItemAlt = allocatedBufferNext;
                                                                                            Memory.copy(workItemAlt, workItemExtra, workItemAux);
                                                                                        }
                                                                                        if (shouldJumpStep193) {
                                                                                            shouldJumpStep194 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep194) {
                                                                                            Memory.writeUint8(workItemAlt + workItemAux, 0);
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep194) {
                                                                                        shouldJumpStep195 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep195) {
                                                                                    shouldJumpStep196 = true;
                                                                                    break;
                                                                                }
                                                                                if (shouldJumpEighth) {
                                                                                    shouldJumpStep9 = true;
                                                                                    break;
                                                                                }
                                                                                workItemAlt = workItemAlt + 24;
                                                                                workItemSeventh = workItemSeventh + 24;
                                                                            } while (workItemSeventh != 408);
                                                                            if (shouldJumpStep196) {
                                                                                shouldJumpStep197 = true;
                                                                            }
                                                                            if (!shouldJumpStep197) {
                                                                                if (shouldJumpStep9) {
                                                                                    shouldJumpStep10 = true;
                                                                                }
                                                                                shouldJumpStep156 = false;
                                                                                shouldJumpStep160 = false;
                                                                                if (!shouldJumpStep10) {
                                                                                    this.processEscapeRootStep(localDataSlot98, localDataSlot95);
                                                                                    if (workItemAlt == 0) {
                                                                                        shouldJumpStep156 = true;
                                                                                    }
                                                                                    shouldJumpStep159 = false;
                                                                                    if (!shouldJumpStep156) {
                                                                                        workItem = localDataSlot96;
                                                                                        if (workItem == workItemAlt) {
                                                                                            shouldJumpStep159 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep159) {
                                                                                            workItemAux = workItem;
                                                                                            do {
                                                                                                workItemAux = workItemAux - 24;
                                                                                                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                                                                                    Memory.release(Memory.readInt64(workItem - 8));
                                                                                                }
                                                                                                workItem = workItemAux;
                                                                                            } while (workItemAlt != workItem);
                                                                                            result = localDataSlot95;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep159) {
                                                                                        shouldJumpStep160 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep160) {
                                                                                    shouldJumpStep161 = true;
                                                                                }
                                                                                if (!shouldJumpStep161) {
                                                                                    if (shouldJumpStep156) {
                                                                                        shouldJumpStep157 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep197) {
                                                                            shouldJumpStep198 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep198) {
                                                                        shouldJumpStep199 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep199) {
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
                                                    shouldJumpStep204 = true;
                                                }
                                            }
                                            if (shouldJumpStep204) {
                                                shouldJumpStep205 = true;
                                            }
                                        }
                                        if (shouldJumpStep205) {
                                            shouldJumpStep206 = true;
                                        }
                                    }
                                    if (shouldJumpStep206) {
                                        shouldJumpStep207 = true;
                                    }
                                }
                                if (shouldJumpStep207) {
                                    shouldJumpStep208 = true;
                                }
                            }
                            if (shouldJumpStep208) {
                                shouldJumpStep209 = true;
                            }
                        }
                        if (shouldJumpStep209) {
                            shouldJumpStep210 = true;
                        }
                    }
                    if (shouldJumpStep210) {
                        shouldJumpStep211 = true;
                    }
                }
                if (shouldJumpStep211) {
                    shouldJumpStep212 = true;
                }
            } else {
                Memory.release(localDataSlot62);
                if ((localDataSlot56 & 1) == 0) {
                    shouldJumpStep246 = true;
                }
                if (!shouldJumpStep246) {
                    Memory.release(localDataSlot58);
                    if ((localDataSlot52 & 1) == 0) {
                        shouldJumpStep244 = true;
                    }
                    if (!shouldJumpStep244) {
                        Memory.release(localDataSlot55);
                        if ((localDataSlot49 & 1) == 0) {
                            shouldJumpStep242 = true;
                        }
                        if (!shouldJumpStep242) {
                            Memory.release(localDataSlot51);
                            if ((localDataSlot45 & 1) == 0) {
                                shouldJumpStep240 = true;
                            }
                            if (!shouldJumpStep240) {
                                Memory.release(localDataSlot48);
                                if ((localDataSlot42 & 1) == 0) {
                                    shouldJumpStep238 = true;
                                }
                                if (!shouldJumpStep238) {
                                    Memory.release(localDataSlot44);
                                    if ((localDataSlot38 & 1) == 0) {
                                        shouldJumpStep236 = true;
                                    }
                                    if (!shouldJumpStep236) {
                                        Memory.release(localDataSlot41);
                                        if ((localDataSlot35 & 1) == 0) {
                                            shouldJumpStep234 = true;
                                        }
                                        if (!shouldJumpStep234) {
                                            Memory.release(localDataSlot37);
                                            if ((localDataSlot31 & 1) == 0) {
                                                shouldJumpStep232 = true;
                                            }
                                            if (!shouldJumpStep232) {
                                                Memory.release(localDataSlot34);
                                                if ((localDataSlot27 & 1) == 0) {
                                                    shouldJumpStep230 = true;
                                                }
                                                if (!shouldJumpStep230) {
                                                    Memory.release(localDataSlot29);
                                                    if ((localDataSlot23 & 1) == 0) {
                                                        shouldJumpStep228 = true;
                                                    }
                                                    if (!shouldJumpStep228) {
                                                        Memory.release(localDataSlot26);
                                                        if ((localDataSlot20 & 1) == 0) {
                                                            shouldJumpStep226 = true;
                                                        }
                                                        if (!shouldJumpStep226) {
                                                            Memory.release(localDataSlot22);
                                                            if ((localDataSlot16 & 1) == 0) {
                                                                shouldJumpStep224 = true;
                                                            }
                                                            if (!shouldJumpStep224) {
                                                                Memory.release(localDataSlot19);
                                                                if ((localDataSlot11 & 1) == 0) {
                                                                    shouldJumpStep222 = true;
                                                                }
                                                                if (!shouldJumpStep222) {
                                                                    Memory.release(localDataSlot13);
                                                                    if ((localDataSeventh & 1) == 0) {
                                                                        shouldJumpStep220 = true;
                                                                    }
                                                                    if (!shouldJumpStep220) {
                                                                        Memory.release(localDataTenth);
                                                                        if ((localDataExtra & 1) == 0) {
                                                                            shouldJumpStep218 = true;
                                                                        }
                                                                        if (!shouldJumpStep218) {
                                                                            Memory.release(localDataSixth);
                                                                            if ((localDataNext & 1) != 0) {
                                                                                shouldJumpStep216 = true;
                                                                            }
                                                                            if (!shouldJumpStep216) {
                                                                                shouldJumpStep214 = true;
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
                        }
                    }
                }
            }
            if (shouldJumpStep246) {
                shouldJumpStep247 = true;
            }
            if (!shouldJumpStep247) {
                if (shouldJumpStep244) {
                    shouldJumpStep245 = true;
                }
                if (!shouldJumpStep245) {
                    if (shouldJumpStep242) {
                        shouldJumpStep243 = true;
                    }
                    if (!shouldJumpStep243) {
                        if (shouldJumpStep240) {
                            shouldJumpStep241 = true;
                        }
                        if (!shouldJumpStep241) {
                            if (shouldJumpStep238) {
                                shouldJumpStep239 = true;
                            }
                            if (!shouldJumpStep239) {
                                if (shouldJumpStep236) {
                                    shouldJumpStep237 = true;
                                }
                                if (!shouldJumpStep237) {
                                    if (shouldJumpStep234) {
                                        shouldJumpStep235 = true;
                                    }
                                    if (!shouldJumpStep235) {
                                        if (shouldJumpStep232) {
                                            shouldJumpStep233 = true;
                                        }
                                        if (!shouldJumpStep233) {
                                            if (shouldJumpStep230) {
                                                shouldJumpStep231 = true;
                                            }
                                            if (!shouldJumpStep231) {
                                                if (shouldJumpStep228) {
                                                    shouldJumpStep229 = true;
                                                }
                                                if (!shouldJumpStep229) {
                                                    if (shouldJumpStep226) {
                                                        shouldJumpStep227 = true;
                                                    }
                                                    if (!shouldJumpStep227) {
                                                        if (shouldJumpStep224) {
                                                            shouldJumpStep225 = true;
                                                        }
                                                        if (!shouldJumpStep225) {
                                                            if (shouldJumpStep222) {
                                                                shouldJumpStep223 = true;
                                                            }
                                                            if (!shouldJumpStep223) {
                                                                if (shouldJumpStep220) {
                                                                    shouldJumpStep221 = true;
                                                                }
                                                                if (!shouldJumpStep221) {
                                                                    if (shouldJumpStep218) {
                                                                        shouldJumpStep219 = true;
                                                                    }
                                                                    if (!shouldJumpStep219) {
                                                                        if (shouldJumpStep216) {
                                                                            shouldJumpStep217 = true;
                                                                        }
                                                                        if (!shouldJumpStep217) {
                                                                            if (shouldJumpStep214) {
                                                                                shouldJumpStep215 = true;
                                                                            }
                                                                            if (!shouldJumpStep215) {
                                                                                if (shouldJumpStep212) {
                                                                                    shouldJumpStep213 = true;
                                                                                }
                                                                                if (!shouldJumpStep213) {
                                                                                    if (shouldJumpStep191) {
                                                                                        shouldJumpStep192 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep192) {
                                                                                        if (shouldJumpStep189) {
                                                                                            shouldJumpStep190 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep190) {
                                                                                            if (shouldJumpStep187) {
                                                                                                shouldJumpStep188 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep188) {
                                                                                                if (shouldJumpStep185) {
                                                                                                    shouldJumpStep186 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep186) {
                                                                                                    if (shouldJumpStep183) {
                                                                                                        shouldJumpStep184 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep184) {
                                                                                                        if (shouldJumpStep181) {
                                                                                                            shouldJumpStep182 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep182) {
                                                                                                            if (shouldJumpStep179) {
                                                                                                                shouldJumpStep180 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep180) {
                                                                                                                if (shouldJumpStep177) {
                                                                                                                    shouldJumpStep178 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep178) {
                                                                                                                    if (shouldJumpStep175) {
                                                                                                                        shouldJumpStep176 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep176) {
                                                                                                                        if (shouldJumpStep173) {
                                                                                                                            shouldJumpStep174 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep174) {
                                                                                                                            if (shouldJumpStep171) {
                                                                                                                                shouldJumpStep172 = true;
                                                                                                                            }
                                                                                                                            if (!shouldJumpStep172) {
                                                                                                                                if (shouldJumpStep169) {
                                                                                                                                    shouldJumpStep170 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep170) {
                                                                                                                                    if (shouldJumpStep167) {
                                                                                                                                        shouldJumpStep168 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep168) {
                                                                                                                                        if (shouldJumpStep165) {
                                                                                                                                            shouldJumpStep166 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep166) {
                                                                                                                                            if (shouldJumpStep163) {
                                                                                                                                                shouldJumpStep164 = true;
                                                                                                                                            }
                                                                                                                                            if (!shouldJumpStep164) {
                                                                                                                                                if (shouldJumpStep161) {
                                                                                                                                                    shouldJumpStep162 = true;
                                                                                                                                                }
                                                                                                                                                if (!shouldJumpStep162) {
                                                                                                                                                    if (shouldJumpStep157) {
                                                                                                                                                        shouldJumpStep158 = true;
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
        if (!shouldJumpStep158) {
            if (!skipSectionStep14) {
                skipSectionStep11 = Boolean(shouldJumpStep10);
            }
            if (!skipSectionStep14) {
                if (!skipSectionStep11) {
                    Memory.release(result);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                shouldJumpSixth = false;
            }
        }
        shouldJumpStep25 = false;
        shouldJumpStep30 = false;
        shouldJumpStep33 = false;
        shouldJumpStep36 = false;
        shouldJumpStep39 = false;
        shouldJumpStep42 = false;
        shouldJumpStep45 = false;
        shouldJumpStep48 = false;
        shouldJumpStep51 = false;
        shouldJumpStep54 = false;
        shouldJumpStep57 = false;
        shouldJumpStep60 = false;
        shouldJumpStep63 = false;
        shouldJumpStep66 = false;
        shouldJumpStep69 = false;
        shouldJumpStep72 = false;
        shouldJumpStep75 = false;
        shouldJumpStep78 = false;
        shouldJumpStep101 = false;
        shouldJumpStep104 = false;
        shouldJumpStep107 = false;
        shouldJumpStep110 = false;
        shouldJumpStep113 = false;
        shouldJumpStep116 = false;
        shouldJumpStep119 = false;
        shouldJumpStep122 = false;
        shouldJumpStep125 = false;
        shouldJumpStep128 = false;
        shouldJumpStep131 = false;
        shouldJumpStep134 = false;
        shouldJumpStep137 = false;
        shouldJumpStep140 = false;
        shouldJumpStep143 = false;
        shouldJumpStep146 = false;
        shouldJumpStep149 = false;
        shouldJumpStep152 = false;
        shouldJumpStep155 = false;
        if (!skipSectionStep14) {
            shouldJumpStep24 = false;
            shouldJumpStep29 = false;
            shouldJumpStep32 = false;
            shouldJumpStep35 = false;
            shouldJumpStep38 = false;
            shouldJumpStep41 = false;
            shouldJumpStep44 = false;
            shouldJumpStep47 = false;
            shouldJumpStep50 = false;
            shouldJumpStep53 = false;
            shouldJumpStep56 = false;
            shouldJumpStep59 = false;
            shouldJumpStep62 = false;
            shouldJumpStep65 = false;
            shouldJumpStep68 = false;
            shouldJumpStep71 = false;
            shouldJumpStep74 = false;
            shouldJumpStep77 = false;
            shouldJumpStep100 = false;
            shouldJumpStep103 = false;
            shouldJumpStep106 = false;
            shouldJumpStep109 = false;
            shouldJumpStep112 = false;
            shouldJumpStep115 = false;
            shouldJumpStep118 = false;
            shouldJumpStep121 = false;
            shouldJumpStep124 = false;
            shouldJumpStep127 = false;
            shouldJumpStep130 = false;
            shouldJumpStep133 = false;
            shouldJumpStep136 = false;
            shouldJumpStep139 = false;
            shouldJumpStep142 = false;
            shouldJumpStep145 = false;
            shouldJumpStep148 = false;
            shouldJumpStep151 = false;
            shouldJumpStep154 = false;
            if (!skipSectionStep11) {
                shouldJumpStep23 = false;
                shouldJumpStep28 = false;
                shouldJumpStep31 = false;
                shouldJumpStep34 = false;
                shouldJumpStep37 = false;
                shouldJumpStep40 = false;
                shouldJumpStep43 = false;
                shouldJumpStep46 = false;
                shouldJumpStep49 = false;
                shouldJumpStep52 = false;
                shouldJumpStep55 = false;
                shouldJumpStep58 = false;
                shouldJumpStep61 = false;
                shouldJumpStep64 = false;
                shouldJumpStep67 = false;
                shouldJumpStep70 = false;
                shouldJumpStep73 = false;
                shouldJumpStep76 = false;
                shouldJumpStep99 = false;
                shouldJumpStep102 = false;
                shouldJumpStep105 = false;
                shouldJumpStep108 = false;
                shouldJumpStep111 = false;
                shouldJumpStep114 = false;
                shouldJumpStep117 = false;
                shouldJumpStep120 = false;
                shouldJumpStep123 = false;
                shouldJumpStep126 = false;
                shouldJumpStep129 = false;
                shouldJumpStep132 = false;
                shouldJumpStep135 = false;
                shouldJumpStep138 = false;
                shouldJumpStep141 = false;
                shouldJumpStep144 = false;
                shouldJumpStep147 = false;
                shouldJumpStep150 = false;
                shouldJumpStep153 = false;
                if ((localDataSlot63 & 1) == 0) {
                    if ((localDataSlot59 & 1) != 0) {
                        shouldJumpStep76 = true;
                    }
                    shouldJumpStep98 = false;
                    if (!shouldJumpStep76) {
                        if ((localDataSlot56 & 1) != 0) {
                            shouldJumpStep73 = true;
                        }
                        shouldJumpStep97 = false;
                        if (!shouldJumpStep73) {
                            if ((localDataSlot52 & 1) != 0) {
                                shouldJumpStep70 = true;
                            }
                            shouldJumpStep96 = false;
                            if (!shouldJumpStep70) {
                                if ((localDataSlot49 & 1) != 0) {
                                    shouldJumpStep67 = true;
                                }
                                shouldJumpStep95 = false;
                                if (!shouldJumpStep67) {
                                    if ((localDataSlot45 & 1) != 0) {
                                        shouldJumpStep64 = true;
                                    }
                                    shouldJumpStep94 = false;
                                    if (!shouldJumpStep64) {
                                        if ((localDataSlot42 & 1) != 0) {
                                            shouldJumpStep61 = true;
                                        }
                                        shouldJumpStep93 = false;
                                        if (!shouldJumpStep61) {
                                            if ((localDataSlot38 & 1) != 0) {
                                                shouldJumpStep58 = true;
                                            }
                                            shouldJumpStep92 = false;
                                            if (!shouldJumpStep58) {
                                                if ((localDataSlot35 & 1) != 0) {
                                                    shouldJumpStep55 = true;
                                                }
                                                shouldJumpStep91 = false;
                                                if (!shouldJumpStep55) {
                                                    if ((localDataSlot31 & 1) != 0) {
                                                        shouldJumpStep52 = true;
                                                    }
                                                    shouldJumpStep90 = false;
                                                    if (!shouldJumpStep52) {
                                                        if ((localDataSlot27 & 1) != 0) {
                                                            shouldJumpStep49 = true;
                                                        }
                                                        shouldJumpStep89 = false;
                                                        if (!shouldJumpStep49) {
                                                            if ((localDataSlot23 & 1) != 0) {
                                                                shouldJumpStep46 = true;
                                                            }
                                                            shouldJumpStep88 = false;
                                                            if (!shouldJumpStep46) {
                                                                if ((localDataSlot20 & 1) != 0) {
                                                                    shouldJumpStep43 = true;
                                                                }
                                                                shouldJumpStep87 = false;
                                                                if (!shouldJumpStep43) {
                                                                    if ((localDataSlot16 & 1) != 0) {
                                                                        shouldJumpStep40 = true;
                                                                    }
                                                                    shouldJumpStep86 = false;
                                                                    if (!shouldJumpStep40) {
                                                                        if ((localDataSlot11 & 1) != 0) {
                                                                            shouldJumpStep37 = true;
                                                                        }
                                                                        shouldJumpStep85 = false;
                                                                        if (!shouldJumpStep37) {
                                                                            if ((localDataSeventh & 1) != 0) {
                                                                                shouldJumpStep34 = true;
                                                                            }
                                                                            shouldJumpStep84 = false;
                                                                            if (!shouldJumpStep34) {
                                                                                if ((localDataExtra & 1) != 0) {
                                                                                    shouldJumpStep31 = true;
                                                                                }
                                                                                shouldJumpStep83 = false;
                                                                                if (!shouldJumpStep31) {
                                                                                    if ((localDataSlot98 & 1) != 0) {
                                                                                        Memory.release(localDataSlot100);
                                                                                    }
                                                                                    localDataSlot94 = 0;
                                                                                    localDataSlot94 = 20;
                                                                                    localDataExtra = 0;
                                                                                    localDataFifth = 0;
                                                                                    localDataSixth = 0;
                                                                                    localDataSeventh = 0;
                                                                                    localDataExtra = 36;
                                                                                    Memory.writeUint16(workItemFifth, 17, 28005);
                                                                                    Memory.writeBlock128(workItemFifth + 1, Memory.readBlock128("mc_cherrybomb_stem"));
                                                                                    localDataEighth = 0;
                                                                                    localDataTenth = 0;
                                                                                    localDataSeventh = 38;
                                                                                    Memory.writeBlock128(workItemFifth + 25, Memory.readBlock128("mc_cherrybomb_spark"));
                                                                                    Memory.writeInt32(workItemFifth, 41, StringUtils.packAscii("ark"));
                                                                                    localDataSlot13 = 0;
                                                                                    localDataSlot14 = 108;
                                                                                    localDataSlot11 = 0;
                                                                                    localDataSlot12 = 0;
                                                                                    localDataSlot11 = 38;
                                                                                    Memory.writeBlock128(workItemFifth + 49, Memory.readBlock128("mc_cherrybomb_pupil"));
                                                                                    Memory.writeUint16(workItemFifth, 65, 26992);
                                                                                    localDataSlot15 = 0;
                                                                                    localDataSlot16 = 44;
                                                                                    Memory.writeInt64(workItemFifth, 87, Memory.readInt64("mc_cherrybomb_mouth_04" + 14));
                                                                                    Memory.writeBlock128(workItemFifth + 73, Memory.readBlock128("mc_cherrybomb_mouth_04"));
                                                                                    localDataSlot20 = 44;
                                                                                    Memory.writeInt64(workItemFifth, 111, Memory.readInt64("mc_cherrybomb_mouth_03" + 14));
                                                                                    Memory.writeBlock128(workItemFifth + 97, Memory.readBlock128("mc_cherrybomb_mouth_03"));
                                                                                    localDataSlot23 = 44;
                                                                                    Memory.writeInt64(workItemFifth, 135, Memory.readInt64("mc_cherrybomb_mouth_02" + 14));
                                                                                    Memory.writeBlock128(workItemFifth + 121, Memory.readBlock128("mc_cherrybomb_mouth_02"));
                                                                                    localDataSlot27 = 44;
                                                                                    Memory.writeInt64(workItemFifth, 159, Memory.readInt64("mc_cherrybomb_mouth_01" + 14));
                                                                                    Memory.writeBlock128(workItemFifth + 145, Memory.readBlock128("mc_cherrybomb_mouth_01"));
                                                                                    sso_a0 = "cherrybomb";
                                                                                    localDataSlot31 = 0;
                                                                                    localDataSlot32 = 0;
                                                                                    localDataSlot34 = 0;
                                                                                    localDataSlot35 = 0;
                                                                                    localDataSlot31 = 36;
                                                                                    Memory.writeBlock128(workItemFifth + 169, Memory.readBlock128("mc_cherrybomb_leaf"));
                                                                                    Memory.writeUint16(workItemFifth, 185, 26209);
                                                                                    localDataSlot36 = 0;
                                                                                    localDataSlot37 = 0;
                                                                                    allocatedBufferAlt = Memory.allocate(32);
                                                                                    localDataSlot37 = allocatedBufferAlt;
                                                                                    localDataSlot38 = 0;
                                                                                    Memory.writeBlock128(localDataSlot99 + 255, Memory.readBlock128(localDataSlot73));
                                                                                    Memory.writeUint8(allocatedBufferAlt, 24, 0);
                                                                                    localDataSlot39 = 0;
                                                                                    localDataSlot41 = 0;
                                                                                    localDataSlot41 = "mc_cherrybomb_head_left";
                                                                                    Memory.writeBlock128(workItemFifth + 216, Memory.readBlock128("!"));
                                                                                    localDataSlot42 = 44;
                                                                                    Memory.writeBlock128(workItemFifth + 241, Memory.readBlock128("mc_cherrybomb_eye_wide"));
                                                                                    Memory.writeInt64(workItemFifth, 255, Memory.readInt64("mc_cherrybomb_eye_wide" + 14));
                                                                                    localDataSlot48 = 0;
                                                                                    localDataSlot46 = 0;
                                                                                    localDataSlot45 = 0;
                                                                                    localDataSlot48 = "mc_cherrybomb_eye_right";
                                                                                    Memory.writeBlock128((localDataExtra + 264), Memory.readBlock128(localDataSlot40));
                                                                                    localDataSlot49 = 44;
                                                                                    Memory.writeBlock128((localDataExtra + 289), Memory.readBlock128("mc_cherrybomb_eye_left"));
                                                                                    Memory.writeInt64((localDataExtra + 303), Memory.readInt64("mc_cherrybomb_eye_left" + 14));
                                                                                    localDataSlot55 = 0;
                                                                                    localDataSlot53 = 0;
                                                                                    localDataSlot52 = 0;
                                                                                    allocatedBufferAux = Memory.allocate(32);
                                                                                    localDataSlot55 = allocatedBufferAux;
                                                                                    Memory.writeBlock128((localDataExtra + 312), Memory.readBlock128(localDataSlot84));
                                                                                    Memory.writeUint8(allocatedBufferAux, 26, 0);
                                                                                    localDataSlot57 = 0;
                                                                                    localDataSlot56 = 0;
                                                                                    localDataSlot58 = 0;
                                                                                    allocatedBufferSlot11 = Memory.allocate(32, (localDataExtra + 312));
                                                                                    localDataSlot58 = allocatedBufferSlot11;
                                                                                    Memory.writeBlock128(localDataSlot18 + 255, Memory.readBlock128(localDataSlot84));
                                                                                    Memory.writeUint8(allocatedBufferSlot11, 26, 0);
                                                                                    localDataSlot60 = 0;
                                                                                    localDataSlot59 = 0;
                                                                                    localDataSlot62 = 0;
                                                                                    allocatedBufferExtra = Memory.allocate(32);
                                                                                    localDataSlot62 = allocatedBufferExtra;
                                                                                    Memory.writeUint8(allocatedBufferExtra, 26, 0);
                                                                                    Memory.writeBlock128((localDataExtra + 360), Memory.readBlock128(localDataSlot84));
                                                                                    localDataSlot64 = 0;
                                                                                    localDataSlot63 = 0;
                                                                                    localDataSlot65 = 0;
                                                                                    allocatedBufferSlot12 = Memory.allocate(32, (localDataExtra + 360));
                                                                                    localDataSlot65 = allocatedBufferSlot12;
                                                                                    Memory.writeBlock128(localDataSlot25 + 255, Memory.readBlock128(localDataSlot73));
                                                                                    Memory.writeUint8(allocatedBufferSlot12, 24, 0);
                                                                                    localDataSlot67 = 0;
                                                                                    localDataSlot66 = 0;
                                                                                    localDataSlot69 = 0;
                                                                                    allocatedBufferFifth = Memory.allocate(32);
                                                                                    localDataSlot69 = allocatedBufferFifth;
                                                                                    Memory.writeBlock128((localDataExtra + 408), Memory.readBlock128(localDataSlot40));
                                                                                    localDataSlot92 = 0;
                                                                                    localDataSlot93 = 0;
                                                                                    localDataSlot70 = 0;
                                                                                    localDataSlot72 = 0;
                                                                                    localDataSlot71 = 0;
                                                                                    localDataSlot70 = 36;
                                                                                    Memory.writeUint16((localDataExtra + 449), 27491);
                                                                                    Memory.writeBlock128((localDataExtra + 433), Memory.readBlock128("_CherryBomb_attack"));
                                                                                    localDataSlot91 = 0;
                                                                                    allocatedBufferSlot13 = Memory.allocate(456, (localDataExtra + 449));
                                                                                    localDataSlot93 = allocatedBufferSlot13 + 456;
                                                                                    workItemAlt = allocatedBufferSlot13;
                                                                                    workItemSeventh = 0;
                                                                                    workItemEighth = localDataExtra;
                                                                                    shouldJumpFifth = false;
                                                                                    shouldJumpStep82 = false;
                                                                                    do {
                                                                                        Memory.writeInt64(workItemAlt, 8, 0);
                                                                                        Memory.writeInt64(workItemAlt, 16, 0);
                                                                                        Memory.writeInt64(workItemAlt, 0);
                                                                                        workItem = workItemEighth + workItemSeventh;
                                                                                        shouldJumpFourth = false;
                                                                                        shouldJumpStep81 = false;
                                                                                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                                                                                            Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                                                                            Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                                                                                        } else {
                                                                                            workItemAux = Memory.readInt64(workItem, 8);
                                                                                            if (workItemAux >= -16) {
                                                                                                shouldJumpFourth = true;
                                                                                            }
                                                                                            shouldJumpStep80 = false;
                                                                                            if (!shouldJumpFourth) {
                                                                                                workItemExtra = Memory.readInt64(workItem, 16);
                                                                                                shouldJumpStep79 = false;
                                                                                                if (workItemAux < 23) {
                                                                                                    Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                                                                                    workItemAlt = workItemAlt + 1;
                                                                                                    if (workItemAux != 0) {
                                                                                                        shouldJumpStep79 = true;
                                                                                                    }
                                                                                                } else {
                                                                                                    allocatedBufferSixth = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                                                                                    Memory.writeInt64(workItemAlt, 8, workItemAux);
                                                                                                    Memory.writeInt64(workItemAlt, 16, allocatedBufferSixth);
                                                                                                    Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                                                                                                    workItemAlt = allocatedBufferSixth;
                                                                                                    Memory.copy(workItemAlt, workItemExtra, workItemAux);
                                                                                                }
                                                                                                if (shouldJumpStep79) {
                                                                                                    shouldJumpStep80 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep80) {
                                                                                                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep80) {
                                                                                                shouldJumpStep81 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep81) {
                                                                                            shouldJumpStep82 = true;
                                                                                            break;
                                                                                        }
                                                                                        if (shouldJumpFourth) {
                                                                                            shouldJumpFifth = true;
                                                                                            break;
                                                                                        }
                                                                                        workItemAlt = workItemAlt + 24;
                                                                                        workItemSeventh = workItemSeventh + 24;
                                                                                    } while (workItemSeventh != 456);
                                                                                    if (shouldJumpStep82) {
                                                                                        shouldJumpStep83 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep83) {
                                                                                        if (shouldJumpFifth) {
                                                                                            shouldJumpSixth = true;
                                                                                        }
                                                                                        shouldJumpStep22 = false;
                                                                                        shouldJumpStep27 = false;
                                                                                        if (!shouldJumpSixth) {
                                                                                            this.processEscapeRootStep(sso_a0, localDataSlot91);
                                                                                            if (workItemAlt == 0) {
                                                                                                shouldJumpStep22 = true;
                                                                                            }
                                                                                            shouldJumpStep26 = false;
                                                                                            if (!shouldJumpStep22) {
                                                                                                workItem = localDataSlot92;
                                                                                                if (workItem == workItemAlt) {
                                                                                                    shouldJumpStep26 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep26) {
                                                                                                    workItemAux = workItem;
                                                                                                    do {
                                                                                                        workItemAux = workItemAux - 24;
                                                                                                        if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                                                                                            Memory.release(Memory.readInt64(workItem - 8));
                                                                                                        }
                                                                                                        workItem = workItemAux;
                                                                                                    } while (workItemAlt != workItem);
                                                                                                    result = localDataSlot91;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep26) {
                                                                                                shouldJumpStep27 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep27) {
                                                                                            shouldJumpStep28 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep28) {
                                                                                            if (shouldJumpStep22) {
                                                                                                shouldJumpStep23 = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep83) {
                                                                                    shouldJumpStep84 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep84) {
                                                                                shouldJumpStep85 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep85) {
                                                                            shouldJumpStep86 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep86) {
                                                                        shouldJumpStep87 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep87) {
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
                                        shouldJumpStep95 = true;
                                    }
                                }
                                if (shouldJumpStep95) {
                                    shouldJumpStep96 = true;
                                }
                            }
                            if (shouldJumpStep96) {
                                shouldJumpStep97 = true;
                            }
                        }
                        if (shouldJumpStep97) {
                            shouldJumpStep98 = true;
                        }
                    }
                    if (shouldJumpStep98) {
                        shouldJumpStep99 = true;
                    }
                } else {
                    Memory.release(localDataSlot65);
                    if ((localDataSlot59 & 1) == 0) {
                        shouldJumpStep153 = true;
                    }
                    if (!shouldJumpStep153) {
                        Memory.release(localDataSlot62);
                        if ((localDataSlot56 & 1) == 0) {
                            shouldJumpStep150 = true;
                        }
                        if (!shouldJumpStep150) {
                            Memory.release(localDataSlot58);
                            if ((localDataSlot52 & 1) == 0) {
                                shouldJumpStep147 = true;
                            }
                            if (!shouldJumpStep147) {
                                Memory.release(localDataSlot55);
                                if ((localDataSlot49 & 1) == 0) {
                                    shouldJumpStep144 = true;
                                }
                                if (!shouldJumpStep144) {
                                    Memory.release(localDataSlot51);
                                    if ((localDataSlot45 & 1) == 0) {
                                        shouldJumpStep141 = true;
                                    }
                                    if (!shouldJumpStep141) {
                                        Memory.release(localDataSlot48);
                                        if ((localDataSlot42 & 1) == 0) {
                                            shouldJumpStep138 = true;
                                        }
                                        if (!shouldJumpStep138) {
                                            Memory.release(localDataSlot44);
                                            if ((localDataSlot38 & 1) == 0) {
                                                shouldJumpStep135 = true;
                                            }
                                            if (!shouldJumpStep135) {
                                                Memory.release(localDataSlot41);
                                                if ((localDataSlot35 & 1) == 0) {
                                                    shouldJumpStep132 = true;
                                                }
                                                if (!shouldJumpStep132) {
                                                    Memory.release(localDataSlot37);
                                                    if ((localDataSlot31 & 1) == 0) {
                                                        shouldJumpStep129 = true;
                                                    }
                                                    if (!shouldJumpStep129) {
                                                        Memory.release(localDataSlot34);
                                                        if ((localDataSlot27 & 1) == 0) {
                                                            shouldJumpStep126 = true;
                                                        }
                                                        if (!shouldJumpStep126) {
                                                            Memory.release(localDataSlot29);
                                                            if ((localDataSlot23 & 1) == 0) {
                                                                shouldJumpStep123 = true;
                                                            }
                                                            if (!shouldJumpStep123) {
                                                                Memory.release(localDataSlot26);
                                                                if ((localDataSlot20 & 1) == 0) {
                                                                    shouldJumpStep120 = true;
                                                                }
                                                                if (!shouldJumpStep120) {
                                                                    Memory.release(localDataSlot22);
                                                                    if ((localDataSlot16 & 1) == 0) {
                                                                        shouldJumpStep117 = true;
                                                                    }
                                                                    if (!shouldJumpStep117) {
                                                                        Memory.release(localDataSlot19);
                                                                        if ((localDataSlot11 & 1) == 0) {
                                                                            shouldJumpStep114 = true;
                                                                        }
                                                                        if (!shouldJumpStep114) {
                                                                            Memory.release(localDataSlot13);
                                                                            if ((localDataSeventh & 1) == 0) {
                                                                                shouldJumpStep111 = true;
                                                                            }
                                                                            if (!shouldJumpStep111) {
                                                                                Memory.release(localDataTenth);
                                                                                if ((localDataExtra & 1) == 0) {
                                                                                    shouldJumpStep108 = true;
                                                                                }
                                                                                if (!shouldJumpStep108) {
                                                                                    Memory.release(localDataSixth);
                                                                                    if ((localDataSlot98 & 1) != 0) {
                                                                                        shouldJumpStep105 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep105) {
                                                                                        shouldJumpStep102 = true;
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
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep153) {
                    shouldJumpStep154 = true;
                }
                if (!shouldJumpStep154) {
                    if (shouldJumpStep150) {
                        shouldJumpStep151 = true;
                    }
                    if (!shouldJumpStep151) {
                        if (shouldJumpStep147) {
                            shouldJumpStep148 = true;
                        }
                        if (!shouldJumpStep148) {
                            if (shouldJumpStep144) {
                                shouldJumpStep145 = true;
                            }
                            if (!shouldJumpStep145) {
                                if (shouldJumpStep141) {
                                    shouldJumpStep142 = true;
                                }
                                if (!shouldJumpStep142) {
                                    if (shouldJumpStep138) {
                                        shouldJumpStep139 = true;
                                    }
                                    if (!shouldJumpStep139) {
                                        if (shouldJumpStep135) {
                                            shouldJumpStep136 = true;
                                        }
                                        if (!shouldJumpStep136) {
                                            if (shouldJumpStep132) {
                                                shouldJumpStep133 = true;
                                            }
                                            if (!shouldJumpStep133) {
                                                if (shouldJumpStep129) {
                                                    shouldJumpStep130 = true;
                                                }
                                                if (!shouldJumpStep130) {
                                                    if (shouldJumpStep126) {
                                                        shouldJumpStep127 = true;
                                                    }
                                                    if (!shouldJumpStep127) {
                                                        if (shouldJumpStep123) {
                                                            shouldJumpStep124 = true;
                                                        }
                                                        if (!shouldJumpStep124) {
                                                            if (shouldJumpStep120) {
                                                                shouldJumpStep121 = true;
                                                            }
                                                            if (!shouldJumpStep121) {
                                                                if (shouldJumpStep117) {
                                                                    shouldJumpStep118 = true;
                                                                }
                                                                if (!shouldJumpStep118) {
                                                                    if (shouldJumpStep114) {
                                                                        shouldJumpStep115 = true;
                                                                    }
                                                                    if (!shouldJumpStep115) {
                                                                        if (shouldJumpStep111) {
                                                                            shouldJumpStep112 = true;
                                                                        }
                                                                        if (!shouldJumpStep112) {
                                                                            if (shouldJumpStep108) {
                                                                                shouldJumpStep109 = true;
                                                                            }
                                                                            if (!shouldJumpStep109) {
                                                                                if (shouldJumpStep105) {
                                                                                    shouldJumpStep106 = true;
                                                                                }
                                                                                if (!shouldJumpStep106) {
                                                                                    if (shouldJumpStep102) {
                                                                                        shouldJumpStep103 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep103) {
                                                                                        if (shouldJumpStep99) {
                                                                                            shouldJumpStep100 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep100) {
                                                                                            if (shouldJumpStep76) {
                                                                                                shouldJumpStep77 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep77) {
                                                                                                if (shouldJumpStep73) {
                                                                                                    shouldJumpStep74 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep74) {
                                                                                                    if (shouldJumpStep70) {
                                                                                                        shouldJumpStep71 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep71) {
                                                                                                        if (shouldJumpStep67) {
                                                                                                            shouldJumpStep68 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep68) {
                                                                                                            if (shouldJumpStep64) {
                                                                                                                shouldJumpStep65 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep65) {
                                                                                                                if (shouldJumpStep61) {
                                                                                                                    shouldJumpStep62 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep62) {
                                                                                                                    if (shouldJumpStep58) {
                                                                                                                        shouldJumpStep59 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep59) {
                                                                                                                        if (shouldJumpStep55) {
                                                                                                                            shouldJumpStep56 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep56) {
                                                                                                                            if (shouldJumpStep52) {
                                                                                                                                shouldJumpStep53 = true;
                                                                                                                            }
                                                                                                                            if (!shouldJumpStep53) {
                                                                                                                                if (shouldJumpStep49) {
                                                                                                                                    shouldJumpStep50 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep50) {
                                                                                                                                    if (shouldJumpStep46) {
                                                                                                                                        shouldJumpStep47 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep47) {
                                                                                                                                        if (shouldJumpStep43) {
                                                                                                                                            shouldJumpStep44 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep44) {
                                                                                                                                            if (shouldJumpStep40) {
                                                                                                                                                shouldJumpStep41 = true;
                                                                                                                                            }
                                                                                                                                            if (!shouldJumpStep41) {
                                                                                                                                                if (shouldJumpStep37) {
                                                                                                                                                    shouldJumpStep38 = true;
                                                                                                                                                }
                                                                                                                                                if (!shouldJumpStep38) {
                                                                                                                                                    if (shouldJumpStep34) {
                                                                                                                                                        shouldJumpStep35 = true;
                                                                                                                                                    }
                                                                                                                                                    if (!shouldJumpStep35) {
                                                                                                                                                        if (shouldJumpStep31) {
                                                                                                                                                            shouldJumpStep32 = true;
                                                                                                                                                        }
                                                                                                                                                        if (!shouldJumpStep32) {
                                                                                                                                                            if (shouldJumpStep28) {
                                                                                                                                                                shouldJumpStep29 = true;
                                                                                                                                                            }
                                                                                                                                                            if (!shouldJumpStep29) {
                                                                                                                                                                if (shouldJumpStep23) {
                                                                                                                                                                    shouldJumpStep24 = true;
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
            if (shouldJumpStep154) {
                shouldJumpStep155 = true;
            }
            if (!shouldJumpStep155) {
                if (shouldJumpStep151) {
                    shouldJumpStep152 = true;
                }
                if (!shouldJumpStep152) {
                    if (shouldJumpStep148) {
                        shouldJumpStep149 = true;
                    }
                    if (!shouldJumpStep149) {
                        if (shouldJumpStep145) {
                            shouldJumpStep146 = true;
                        }
                        if (!shouldJumpStep146) {
                            if (shouldJumpStep142) {
                                shouldJumpStep143 = true;
                            }
                            if (!shouldJumpStep143) {
                                if (shouldJumpStep139) {
                                    shouldJumpStep140 = true;
                                }
                                if (!shouldJumpStep140) {
                                    if (shouldJumpStep136) {
                                        shouldJumpStep137 = true;
                                    }
                                    if (!shouldJumpStep137) {
                                        if (shouldJumpStep133) {
                                            shouldJumpStep134 = true;
                                        }
                                        if (!shouldJumpStep134) {
                                            if (shouldJumpStep130) {
                                                shouldJumpStep131 = true;
                                            }
                                            if (!shouldJumpStep131) {
                                                if (shouldJumpStep127) {
                                                    shouldJumpStep128 = true;
                                                }
                                                if (!shouldJumpStep128) {
                                                    if (shouldJumpStep124) {
                                                        shouldJumpStep125 = true;
                                                    }
                                                    if (!shouldJumpStep125) {
                                                        if (shouldJumpStep121) {
                                                            shouldJumpStep122 = true;
                                                        }
                                                        if (!shouldJumpStep122) {
                                                            if (shouldJumpStep118) {
                                                                shouldJumpStep119 = true;
                                                            }
                                                            if (!shouldJumpStep119) {
                                                                if (shouldJumpStep115) {
                                                                    shouldJumpStep116 = true;
                                                                }
                                                                if (!shouldJumpStep116) {
                                                                    if (shouldJumpStep112) {
                                                                        shouldJumpStep113 = true;
                                                                    }
                                                                    if (!shouldJumpStep113) {
                                                                        if (shouldJumpStep109) {
                                                                            shouldJumpStep110 = true;
                                                                        }
                                                                        if (!shouldJumpStep110) {
                                                                            if (shouldJumpStep106) {
                                                                                shouldJumpStep107 = true;
                                                                            }
                                                                            if (!shouldJumpStep107) {
                                                                                if (shouldJumpStep103) {
                                                                                    shouldJumpStep104 = true;
                                                                                }
                                                                                if (!shouldJumpStep104) {
                                                                                    if (shouldJumpStep100) {
                                                                                        shouldJumpStep101 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep101) {
                                                                                        if (shouldJumpStep77) {
                                                                                            shouldJumpStep78 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep78) {
                                                                                            if (shouldJumpStep74) {
                                                                                                shouldJumpStep75 = true;
                                                                                            }
                                                                                            if (!shouldJumpStep75) {
                                                                                                if (shouldJumpStep71) {
                                                                                                    shouldJumpStep72 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep72) {
                                                                                                    if (shouldJumpStep68) {
                                                                                                        shouldJumpStep69 = true;
                                                                                                    }
                                                                                                    if (!shouldJumpStep69) {
                                                                                                        if (shouldJumpStep65) {
                                                                                                            shouldJumpStep66 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep66) {
                                                                                                            if (shouldJumpStep62) {
                                                                                                                shouldJumpStep63 = true;
                                                                                                            }
                                                                                                            if (!shouldJumpStep63) {
                                                                                                                if (shouldJumpStep59) {
                                                                                                                    shouldJumpStep60 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep60) {
                                                                                                                    if (shouldJumpStep56) {
                                                                                                                        shouldJumpStep57 = true;
                                                                                                                    }
                                                                                                                    if (!shouldJumpStep57) {
                                                                                                                        if (shouldJumpStep53) {
                                                                                                                            shouldJumpStep54 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep54) {
                                                                                                                            if (shouldJumpStep50) {
                                                                                                                                shouldJumpStep51 = true;
                                                                                                                            }
                                                                                                                            if (!shouldJumpStep51) {
                                                                                                                                if (shouldJumpStep47) {
                                                                                                                                    shouldJumpStep48 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep48) {
                                                                                                                                    if (shouldJumpStep44) {
                                                                                                                                        shouldJumpStep45 = true;
                                                                                                                                    }
                                                                                                                                    if (!shouldJumpStep45) {
                                                                                                                                        if (shouldJumpStep41) {
                                                                                                                                            shouldJumpStep42 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep42) {
                                                                                                                                            if (shouldJumpStep38) {
                                                                                                                                                shouldJumpStep39 = true;
                                                                                                                                            }
                                                                                                                                            if (!shouldJumpStep39) {
                                                                                                                                                if (shouldJumpStep35) {
                                                                                                                                                    shouldJumpStep36 = true;
                                                                                                                                                }
                                                                                                                                                if (!shouldJumpStep36) {
                                                                                                                                                    if (shouldJumpStep32) {
                                                                                                                                                        shouldJumpStep33 = true;
                                                                                                                                                    }
                                                                                                                                                    if (!shouldJumpStep33) {
                                                                                                                                                        if (shouldJumpStep29) {
                                                                                                                                                            shouldJumpStep30 = true;
                                                                                                                                                        }
                                                                                                                                                        if (!shouldJumpStep30) {
                                                                                                                                                            if (shouldJumpStep24) {
                                                                                                                                                                shouldJumpStep25 = true;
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
        if (!shouldJumpStep25) {
            if (!skipSectionStep14) {
                if (!skipSectionStep11) {
                    skipSectionSeventh = Boolean(shouldJumpSixth);
                }
            }
            if (!skipSectionStep14) {
                if (!skipSectionStep11) {
                    if (!skipSectionSeventh) {
                        Memory.release(result);
                    }
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    workItemAlt = 456;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    workItemAux = localDataExtra;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    do {
                        workItem = workItemAux + workItemAlt;
                        if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItemAlt = workItemAlt - 24;
                    } while (workItemAlt != 0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataExtra = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataFifth = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataExtra = 40;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSixth = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(workItemFifth + 1, Memory.readBlock128("grapeshotface7_white"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt32(workItemFifth, 17, StringUtils.packAscii("hite"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot90 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot90 = 18;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataTenth = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot11 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSeventh = 28;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(workItemFifth, 25, Memory.readInt64("grapeshotface7"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(workItemFifth, 31, Memory.readInt64("grapeshotface7" + 6));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot12 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot13 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot11 = 38;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint16(workItemFifth, 65, 29801);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(workItemFifth + 49, Memory.readBlock128("grapeshotface_white"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot16 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot17 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot16 = 24;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot14 = 101;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot15 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot19 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(workItemFifth, 73, Memory.readInt64("grapeshotfac"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt32(workItemFifth, 81, StringUtils.packAscii("tfac"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot22 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot23 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot20 = 28;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(workItemFifth, 103, Memory.readInt64("grapeshot_stem" + 6));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(workItemFifth, 97, Memory.readInt64("grapeshot_stem"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot24 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot26 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot23 = 30;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot24 = Memory.readInt64("grapeshot_shine" + 7);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(workItemFifth, 121, Memory.readInt64("grapeshot_shine"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot27 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot28 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot27 = 32;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot26 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot29 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot31 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(workItemFifth + 145, Memory.readBlock128("grapeshot_pupil2"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot31 = 30;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot32 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot34 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot32 = Memory.readInt64("grapeshot_pupil" + 7);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(workItemFifth, 169, Memory.readInt64("grapeshot_pupil"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot34 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot35 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot36 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot37 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot35 = 38;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(workItemFifth + 193, Memory.readBlock128("grapeshot_mid_burst"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint16(workItemFifth, 209, 29554);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot41 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot38 = 28;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(workItemFifth, 223, Memory.readInt64("grapeshot_leaf" + 6));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64(workItemFifth, 217, Memory.readInt64("grapeshot_leaf"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot42 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot44 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot43 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot46 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot45 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot48 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    allocatedBufferSlot14 = Memory.allocate(32, localDataAlt);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot48 = allocatedBufferSlot14;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint8(allocatedBufferSlot14, 27, 0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 264), Memory.readBlock128(localDataSlot40));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot50 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot49 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot51 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot53 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot52 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot55 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    allocatedBufferSlot15 = Memory.allocate(32, localDataNinth);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot55 = allocatedBufferSlot15;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint8(allocatedBufferSlot15, 26, 0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 312), Memory.readBlock128(localDataSlot84));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot57 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot56 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot58 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    allocatedBufferSlot16 = Memory.allocate(32, (localDataExtra + 312));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot58 = allocatedBufferSlot16;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot18 + 255, Memory.readBlock128(localDataSlot73));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint8(allocatedBufferSlot16, 24, 0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot60 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot59 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot62 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    allocatedBufferSlot17 = Memory.allocate(32);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot62 = allocatedBufferSlot17;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint8(allocatedBufferSlot17, 26, 0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 360), Memory.readBlock128(localDataSlot84));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot64 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot63 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot65 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot67 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot66 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot69 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    allocatedBufferSlot18 = Memory.allocate(32, localDataSlot25);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot69 = allocatedBufferSlot18;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint8(allocatedBufferSlot18, 27, 0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 408), Memory.readBlock128(localDataSlot40));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot71 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot70 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot72 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    allocatedBufferSlot19 = Memory.allocate(32, (localDataExtra + 408));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot72 = allocatedBufferSlot19;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot33 + 255, Memory.readBlock128("!"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 456), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 472), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 470), Memory.readInt64("grapeshot_face8_white" + 13));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 457), Memory.readBlock128("grapeshot_face8_white"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 488), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 481), Memory.readInt64("grapeshot_face8"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 504), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 518), Memory.readInt64("grapeshot_face6_white" + 13));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 505), Memory.readBlock128("grapeshot_face6_white"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot75 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot47 + 255, 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 529), Memory.readInt64("grapeshot_face6"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(allocatedBufferSlot19 + 14, Memory.readBlock128("grapeshot_grapebottom_eyeright" + 14));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot75 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 552), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 566), Memory.readInt64("grapeshot_face5_white" + 13));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 553), Memory.readBlock128("grapeshot_face5_white"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot77 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot54 + 255, 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 577), Memory.readInt64("grapeshot_face5"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot77 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 600), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 614), Memory.readInt64("grapeshot_face4_white" + 13));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 601), Memory.readBlock128("grapeshot_face4_white"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot79 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot61 + 255, 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 625), Memory.readInt64("grapeshot_face4"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot79 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 648), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot81 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    allocatedBufferSlot20 = Memory.allocate(32, localDataSlot61);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot81 = allocatedBufferSlot20;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 648), Memory.readBlock128(localDataSlot84));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint8(allocatedBufferSlot20, 30, 0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot68 + 255, 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot82 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    allocatedBufferSlot21 = Memory.allocate(32);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot82 = allocatedBufferSlot21;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot68 + 255, Memory.readBlock128(localData));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 696), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 712), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 710), Memory.readInt64("grapeshot_bodyshadow2" + 13));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 697), Memory.readBlock128("grapeshot_bodyshadow2"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 728), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 734), Memory.readInt64("grapeshot_bodyshadow1" + 13));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 721), Memory.readBlock128("grapeshot_bodyshadow1"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 751), Memory.readInt64("grapeshot_base" + 6));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 745), Memory.readInt64("grapeshot_base"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot74 + 255, 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint16((localDataExtra + 785), 28769);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 769), Memory.readBlock128("grapeshot_backgrape"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 792), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 793), Memory.readBlock128("grapeshot_attack"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot76 + 255, 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 817), Memory.readBlock128("grape2_eyeblink2"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 840), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint16((localDataExtra + 849), 25711);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 841), Memory.readInt64("grape2_body"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot78 + 255, 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint16((localDataExtra + 873), 25441);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 865), Memory.readInt64("grape1_face"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 895), Memory.readInt64("grape1_explode" + 6));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 889), Memory.readInt64("grape1_explode"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot80 + 255, 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt32((localDataExtra + 921), StringUtils.packAscii("uth1"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 913), Memory.readInt64("grape_mouth1"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 936), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint16((localDataExtra + 945), 28265);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 937), Memory.readInt64("front blink"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot83 + 255, 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint16((localDataExtra + 965), 25705);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt32((localDataExtra + 961), StringUtils.packAscii("eyel"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 984), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint16((localDataExtra + 989), 25705);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt32((localDataExtra + 985), StringUtils.packAscii("eyel"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot85 + 255, 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint16((localDataExtra + 1013), 25705);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt32((localDataExtra + 1009), StringUtils.packAscii("eyel"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 1032), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint16((localDataExtra + 1037), 25705);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt32((localDataExtra + 1033), StringUtils.packAscii("eyel"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(allocatedBufferSlot21 + 13, Memory.readBlock128("grapeshot_centergrape_eyeleft" + 13));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128(localDataSlot86 + 255, 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 1057), Memory.readInt64("eyeblink4"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeUint8(allocatedBufferSlot21, 29, 0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot87 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot89 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeBlock128((localDataExtra + 1080), 0.0);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    Memory.writeInt64((localDataExtra + 1081), Memory.readInt64("eyeblink3"));
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot88 = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    allocatedBufferSlot22 = Memory.allocate(1104);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    localDataSlot89 = allocatedBufferSlot22 + 1104;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    workItemAlt = allocatedBufferSlot22;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    workItemFifth = localDataExtra;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    workItemSeventh = 0;
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    shouldJumpSecond = false;
                }
            }
        }
        shouldJumpStep21 = false;
        if (!skipSectionStep14) {
            shouldJumpStep20 = false;
            if (!skipSectionStep11) {
                shouldJumpStep19 = false;
                if (!skipSectionSeventh) {
                    shouldJumpStep18 = false;
                    do {
                        Memory.writeInt64(workItemAlt, 8, 0);
                        Memory.writeInt64(workItemAlt, 16, 0);
                        Memory.writeInt64(workItemAlt, 0);
                        workItem = workItemFifth + workItemSeventh;
                        shouldJumpFirst = false;
                        shouldJumpStep17 = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                        } else {
                            workItemAux = Memory.readInt64(workItem, 8);
                            if (workItemAux >= -16) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpStep16 = false;
                            if (!shouldJumpFirst) {
                                workItemExtra = Memory.readInt64(workItem, 16);
                                shouldJumpStep15 = false;
                                if (workItemAux < 23) {
                                    Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                    workItemAlt = workItemAlt + 1;
                                    if (workItemAux != 0) {
                                        shouldJumpStep15 = true;
                                    }
                                } else {
                                    allocatedBufferSeventh = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                    Memory.writeInt64(workItemAlt, 8, workItemAux);
                                    Memory.writeInt64(workItemAlt, 16, allocatedBufferSeventh);
                                    Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                                    workItemAlt = allocatedBufferSeventh;
                                    Memory.copy(workItemAlt, workItemExtra, workItemAux);
                                }
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                                if (!shouldJumpStep16) {
                                    Memory.writeUint8(workItemAlt + workItemAux, 0);
                                }
                            }
                            if (shouldJumpStep16) {
                                shouldJumpStep17 = true;
                            }
                        }
                        if (shouldJumpStep17) {
                            shouldJumpStep18 = true;
                            break;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                            break;
                        }
                        workItemAlt = workItemAlt + 24;
                        workItemSeventh = workItemSeventh + 24;
                    } while (workItemSeventh != 1104);
                    if (shouldJumpStep18) {
                        shouldJumpStep19 = true;
                    }
                }
                if (shouldJumpStep19) {
                    shouldJumpStep20 = true;
                }
            }
            if (shouldJumpStep20) {
                shouldJumpStep21 = true;
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    skipSectionThird = Boolean(shouldJumpSecond);
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        queryResultAlt = this.processEscapeRootStep("grapeshot", localDataSlot87);
                    }
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = queryResultAlt;
                    }
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        if (this != 0) {
                            workItem = localDataSlot88;
                            if (workItem != this) {
                                workItemAlt = workItem;
                                do {
                                    workItemAlt = workItemAlt - 24;
                                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemAlt;
                                } while (this != workItem);
                                result = localDataSlot87;
                            } else {
                                result = this;
                            }
                            queryResult = Memory.release(result);
                            result = queryResult;
                        }
                    }
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNext = 1104;
                    }
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemAlt = localDataExtra;
                    }
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        do {
                            workItem = workItemAlt + workItemNext;
                            if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                                queryResultNext = Memory.release(Memory.readInt64(workItem - 8));
                                result = queryResultNext;
                            }
                            workItemNext = workItemNext - 24;
                        } while (workItemNext != 0);
                    }
                }
            }
        }
        if (!skipSectionStep14) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
            }
        }
        skipSectionStep14 = false;
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    RuntimeError.throwLengthError(workItemAlt);
                }
            }
        }
        skipSectionStep11 = false;
        if (!skipSectionSeventh) {
            if (!skipSectionThird) {
                RuntimeError.throwLengthError(workItemAlt);
            }
        }
        skipSectionSeventh = false;
        if (!skipSectionThird) {
            RuntimeError.throwLengthError(workItemAlt);
        }
        skipSectionThird = false;
        RuntimeError.throwLengthError(workItemAlt);
    }

    playIdleAnim() {
        let workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0;
        localData = 0;
        localDataNext = 0;
        localData = 10;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onInitialPlantDone");
        let queryResult = PopAnimRig.playClipLooped(this, localData, 0, entityWeakRefAlt);
        workItem = queryResult;
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        if ((workItem) != -1) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            return 1;
        }
        return 0;
    }

    playAttackAnim() {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        if (this.submerged != 0) {
            localData = 0;
            localDataExtra = 0;
            localDataNext = 0;
            localData = ((this.selected == 0) ? 10 : 17) << 1;
            Memory.copy((computedMetric | 1), ((this.selected == 0) ? "plant_idle" : "plant_active_loop"), ((this.selected == 0) ? 10 : 17));
            Memory.writeUint8((computedMetric | 1) + ((this.selected == 0) ? 10 : 17), 0);
            localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAux);
            workItem = queryResult;
        } else {
            localData = 0;
            localDataExtra = 0;
            localDataNext = 0;
            localData = ((this.selected == 0) ? 10 : (10 + 1)) << 1;
            Memory.copy((computedMetric | 1), ((this.selected == 0) ? "idle_above" : "active_loop"), ((this.selected == 0) ? 10 : (10 + 1)));
            Memory.writeUint8((computedMetric | 1) + ((this.selected == 0) ? 10 : (10 + 1)), 0);
            localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultNext = PopAnimRig.playClipWithCallback(this, computedMetric, 2, localDataAlt);
            workItem = queryResultNext;
        }
        if ((workItem) != -1) {
            if (this.state != 1) {
                Memory.writeFloat64(this.state, 5e-324);
            }
            return 1;
        }
        return 0;
    }

    playPlantClipWithCallback() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.processPotatomineSecondary();
        localData = 12;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        if ((workItem) != -1) {
            if (this.state != 14) {
                Memory.writeFloat64(this.state, 7e-323);
            }
            return 1;
        }
        return 0;
    }

    playPreviewIdleAnim() {
        this.submerged = 0;
        return this.playAttackAnim();
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, (((this.submerged == 0) ? 9 : 19) << 1));
        let queryResult = Memory.copy((outResult + 1), ((this.submerged == 0) ? "pf_burrow" : "plant_active_burrow"), ((this.submerged == 0) ? 9 : 19));
        Memory.writeUint8((outResult + 1) + ((this.submerged == 0) ? 9 : 19), 0);
        return queryResult;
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
            PlantAnimRig_EscapeRoot.processMurkadamiaPropsStep(zombie, Memory.readInt64(target));
            PlantAnimRig_EscapeRoot.processMurkadamiaPropsStep(zombie, Memory.readInt64(target, 8));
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
        let queryResult = PlantAnimRig_EscapeRoot.processShadowPeashooterStepSecondary(zombie + 16);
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_EscapeRoot", 1136);
        }
    }

    processEscapeRootStep(target, context) {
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
                queryResultAlt = PlantAnimRig_EscapeRoot.processShadowPeashooterStepEighth(this.layerSet, localDataNext, localDataAux);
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

    static processEscapeRootStepVariant15(zombie, target) {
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
                        queryResult = PlantAnimRig_EscapeRoot.processDusklobberStepFourth((zombie + 1072), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantAnimRig_EscapeRoot.processDusklobberStepFourth((zombie + 1072), zombie, computedMetric);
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
            queryResult = PlantAnimRig_EscapeRoot.processDusklobberStepFourth((zombie + 1072), zombie, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processPotatomineSecondary(zombie) {
        let queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAux = 0;
        localDataAlt = 0;
        workItem = Memory.readInt32(zombie, 1064);
        if (workItem <= 3) {
            switch (Memory.readInt32(PlantAnimRig_EscapeRoot.staticDescriptorPrimary + (workItem << 2)) + PlantAnimRig_EscapeRoot.staticDescriptorPrimary) {
                case 0:
                    {
                        StringUtils.assign(localDataAlt, "potatomine", 10);
                        break;
                    }
                case 1:
                    {
                        StringUtils.assign(localDataAlt, "primalpotatomine", 16);
                        break;
                    }
                case 2:
                    {
                        StringUtils.assign(localDataAlt, "cherrybomb", 10);
                        break;
                    }
                case 3:
                    {
                        StringUtils.assign(localDataAlt, "grapeshot", 9);
                        break;
                    }
                default:
                    break;
            }
        }
        localData = 0;
        localDataNext = 0;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if ((localDataAlt & 1) == 0) {
                localDataNext = localDataAux;
                Memory.writeBlock128(localData, Memory.readBlock128(localDataAlt));
            } else {
                if (workItemNext >= -16) break stepGuard;
                shouldJumpFirst = false;
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, workItemAlt, workItemNext);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                queryResultAlt = PlantAnimRig_EscapeRoot.processEscapeRootStepVariant15(zombie, computedMetric);
                result = queryResultAlt;
                if ((localData & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    result = queryResult;
                }
                if ((localDataAlt & 1) != 0) {
                    queryResultNext = Memory.release(localDataAux);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

}
