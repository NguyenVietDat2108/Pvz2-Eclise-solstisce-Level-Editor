/**
 * PlantAnimRig_Endurian extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Endurian -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Endurian extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_Endurian._cachedRtClass) {
            PlantAnimRig_Endurian._cachedRtClass = RtClass.create("PlantAnimRig_Endurian", PlantAnimRig.getStaticClass());
            PlantAnimRig_Endurian.registerReflection();
        }
        return PlantAnimRig_Endurian._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        super.setupVisualLayers();
        return this.getCachedStringList(0.0);
    }

    static getCachedStringList(zombie, duration) {
        let queryResultNext = 0, queryResultAlt = 0, iterEndExtra = 0, iterEndFifth = 0, iterEndSixth = 0, iterEndSeventh = 0, iterEndEighth = 0, iterEndNinth = 0, iterEndTenth = 0, iterEndSlot11 = 0;
        let iterEndSlot12 = 0, iterEndSlot13 = 0, iterEndSlot14 = 0, iterEndSlot15 = 0, iterEndSlot16 = 0, iterEndSlot17 = 0, iterEndSlot18 = 0, allocatedBuffer = 0, iterEndSlot19 = 0, iterEndSlot20 = 0;
        let iterEndSlot21 = 0, iterEndSlot22 = 0, iterEndSlot23 = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, enterBranchStep25 = false, enterBranchStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, enterBranchStep64 = false, enterBranchStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, shouldJumpStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, shouldJumpStep96 = false, shouldJumpStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false, enterBranchStep114 = false, enterBranchStep115 = false, enterBranchStep116 = false, enterBranchStep117 = false, enterBranchStep118 = false, enterBranchStep119 = false, enterBranchStep120 = false, enterBranchStep121 = false, enterBranchStep122 = false, enterBranchStep123 = false, enterBranchStep124 = false, enterBranchStep125 = false, shouldJumpStep126 = false, shouldJumpStep127 = false, shouldJumpStep128 = false, shouldJumpStep129 = false, shouldJumpStep130 = false, shouldJumpStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, shouldJumpStep135 = false, shouldJumpStep136 = false, shouldJumpStep137 = false, shouldJumpStep138 = false, shouldJumpStep139 = false, shouldJumpStep140 = false, shouldJumpStep141 = false, shouldJumpStep142 = false, shouldJumpStep143 = false, shouldJumpStep144 = false, shouldJumpStep145 = false, shouldJumpStep146 = false, shouldJumpStep147 = false, enterBranchStep148 = false, enterBranchStep149 = false, enterBranchStep150 = false, enterBranchStep151 = false, enterBranchStep152 = false, enterBranchStep153 = false, enterBranchStep154 = false, enterBranchStep155 = false, enterBranchStep156 = false, enterBranchStep157 = false, enterBranchStep158 = false, enterBranchStep159 = false, shouldJumpStep160 = false, shouldJumpStep161 = false, shouldJumpStep162 = false, shouldJumpStep163 = false, shouldJumpStep164 = false, shouldJumpStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, shouldJumpStep174 = false, shouldJumpStep175 = false, shouldJumpStep176 = false, shouldJumpStep177 = false, shouldJumpStep178 = false, shouldJumpStep179 = false, shouldJumpStep180 = false, shouldJumpStep181 = false, shouldJumpStep182 = false, shouldJumpStep183 = false, shouldJumpStep184 = false, shouldJumpStep185 = false, enterBranchStep186 = false, enterBranchStep187 = false, enterBranchStep188 = false, enterBranchStep189 = false, enterBranchStep190 = false, enterBranchStep191 = false, enterBranchStep192 = false, enterBranchStep193 = false, enterBranchStep194 = false, enterBranchStep195 = false, enterBranchStep196 = false, enterBranchStep197 = false, shouldJumpStep198 = false, shouldJumpStep199 = false, shouldJumpStep200 = false, shouldJumpStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false, shouldJumpStep204 = false, shouldJumpStep205 = false, shouldJumpStep206 = false, shouldJumpStep207 = false, shouldJumpStep208 = false, shouldJumpStep209 = false, shouldJumpStep210 = false, shouldJumpStep211 = false, shouldJumpStep212 = false, shouldJumpStep213 = false, shouldJumpStep214 = false, shouldJumpStep215 = false, shouldJumpStep216 = false, shouldJumpStep217 = false, shouldJumpStep218 = false, shouldJumpStep219 = false, shouldJumpStep220 = false, shouldJumpStep221 = false, shouldJumpStep222 = false, shouldJumpStep223 = false, shouldJumpStep224 = false, shouldJumpStep225 = false, shouldJumpStep226 = false, shouldJumpStep227 = false, enterBranchStep228 = false, enterBranchStep229 = false, enterBranchStep230 = false, enterBranchStep231 = false, enterBranchStep232 = false, enterBranchStep233 = false, enterBranchStep234 = false, enterBranchStep235 = false, enterBranchStep236 = false, enterBranchStep237 = false, enterBranchStep238 = false, enterBranchStep239 = false, shouldJumpStep240 = false, shouldJumpStep241 = false, shouldJumpStep242 = false, shouldJumpStep243 = false, shouldJumpStep244 = false, shouldJumpStep245 = false, shouldJumpStep246 = false, shouldJumpStep247 = false, shouldJumpStep248 = false, shouldJumpStep249 = false, shouldJumpStep250 = false, shouldJumpStep251 = false, shouldJumpStep252 = false, shouldJumpStep253 = false, shouldJumpStep254 = false, shouldJumpStep255 = false, shouldJumpStep256 = false, shouldJumpStep257 = false, shouldJumpStep258 = false, shouldJumpStep259 = false, shouldJumpStep260 = false, shouldJumpStep261 = false, shouldJumpStep262 = false, shouldJumpStep263 = false, shouldJumpStep264 = false, shouldJumpStep265 = false, shouldJumpStep266 = false, shouldJumpStep267 = false, shouldJumpStep268 = false, shouldJumpStep269 = false, shouldJumpStep270 = false, shouldJumpStep271 = false, shouldJumpStep272 = false, shouldJumpStep273 = false, enterBranchStep274 = false, enterBranchStep275 = false, enterBranchStep276 = false, enterBranchStep277 = false, enterBranchStep278 = false, enterBranchStep279 = false, enterBranchStep280 = false, enterBranchStep281 = false, enterBranchStep282 = false, enterBranchStep283 = false, enterBranchStep284 = false, enterBranchStep285 = false, shouldJumpStep286 = false, shouldJumpStep287 = false, shouldJumpStep288 = false, shouldJumpStep289 = false, shouldJumpStep290 = false, shouldJumpStep291 = false, shouldJumpStep292 = false, shouldJumpStep293 = false, shouldJumpStep294 = false, shouldJumpStep295 = false, shouldJumpStep296 = false, shouldJumpStep297 = false, shouldJumpStep298 = false, shouldJumpStep299 = false, shouldJumpStep300 = false, shouldJumpStep301 = false, shouldJumpStep302 = false, shouldJumpStep303 = false, shouldJumpStep304 = false, shouldJumpStep305 = false, shouldJumpStep306 = false, shouldJumpStep307 = false, shouldJumpStep308 = false, shouldJumpStep309 = false, shouldJumpStep310 = false, shouldJumpStep311 = false, shouldJumpStep312 = false, shouldJumpStep313 = false, shouldJumpStep314 = false, shouldJumpStep315 = false, shouldJumpStep316 = false, shouldJumpStep317 = false, shouldJumpStep318 = false, shouldJumpStep319 = false, shouldJumpStep320 = false, shouldJumpStep321 = false, shouldJumpStep322 = false, enterBranchStep323 = false, enterBranchStep324 = false, enterBranchStep325 = false, enterBranchStep326 = false, enterBranchStep327 = false, enterBranchStep328 = false, enterBranchStep329 = false, enterBranchStep330 = false, enterBranchStep331 = false, enterBranchStep332 = false;
        let iterEnd = 0, queryResult = 0;
        let result = 0, iterEndNext = 0, iterEndAlt = 0, computedMetric = 0, computedMetricNext = 0, iterEndAux = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0;
        let computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        computedMetricAux = duration;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        shouldJumpFifth = false;
        shouldJumpSeventh = false;
        shouldJumpStep9 = false;
        shouldJumpStep11 = false;
        shouldJumpStep13 = false;
        shouldJumpStep15 = false;
        shouldJumpStep17 = false;
        enterBranchStep18 = false;
        enterBranchStep19 = false;
        shouldJumpStep33 = false;
        shouldJumpStep53 = false;
        shouldJumpStep77 = false;
        shouldJumpStep105 = false;
        shouldJumpStep137 = false;
        shouldJumpStep173 = false;
        shouldJumpStep213 = false;
        shouldJumpStep257 = false;
        shouldJumpStep305 = false;
        while (true) {
            shouldJumpStep32 = false;
            shouldJumpStep52 = false;
            shouldJumpStep76 = false;
            shouldJumpStep104 = false;
            shouldJumpStep136 = false;
            shouldJumpStep172 = false;
            shouldJumpStep212 = false;
            shouldJumpStep256 = false;
            shouldJumpStep304 = false;
            while (enterBranchStep19 || true) {
                enterBranchStep20 = Boolean(enterBranchStep19);
                shouldJumpStep31 = false;
                enterBranchStep36 = false;
                enterBranchStep37 = false;
                shouldJumpStep51 = false;
                shouldJumpStep75 = false;
                shouldJumpStep103 = false;
                shouldJumpStep135 = false;
                shouldJumpStep171 = false;
                shouldJumpStep211 = false;
                shouldJumpStep255 = false;
                shouldJumpStep303 = false;
                while (true) {
                    shouldJumpStep50 = false;
                    shouldJumpStep74 = false;
                    shouldJumpStep102 = false;
                    shouldJumpStep134 = false;
                    shouldJumpStep170 = false;
                    shouldJumpStep210 = false;
                    shouldJumpStep254 = false;
                    shouldJumpStep302 = false;
                    while (enterBranchStep37 || true) {
                        enterBranchStep38 = Boolean(enterBranchStep37);
                        shouldJumpStep49 = false;
                        enterBranchStep58 = false;
                        enterBranchStep59 = false;
                        shouldJumpStep73 = false;
                        shouldJumpStep101 = false;
                        shouldJumpStep133 = false;
                        shouldJumpStep169 = false;
                        shouldJumpStep209 = false;
                        shouldJumpStep253 = false;
                        shouldJumpStep301 = false;
                        while (true) {
                            shouldJumpStep72 = false;
                            shouldJumpStep100 = false;
                            shouldJumpStep132 = false;
                            shouldJumpStep168 = false;
                            shouldJumpStep208 = false;
                            shouldJumpStep252 = false;
                            shouldJumpStep300 = false;
                            while (enterBranchStep59 || true) {
                                enterBranchStep60 = Boolean(enterBranchStep59);
                                shouldJumpStep71 = false;
                                enterBranchStep84 = false;
                                enterBranchStep85 = false;
                                shouldJumpStep99 = false;
                                shouldJumpStep131 = false;
                                shouldJumpStep167 = false;
                                shouldJumpStep207 = false;
                                shouldJumpStep251 = false;
                                shouldJumpStep299 = false;
                                while (true) {
                                    shouldJumpStep98 = false;
                                    shouldJumpStep130 = false;
                                    shouldJumpStep166 = false;
                                    shouldJumpStep206 = false;
                                    shouldJumpStep250 = false;
                                    shouldJumpStep298 = false;
                                    while (enterBranchStep85 || true) {
                                        enterBranchStep86 = Boolean(enterBranchStep85);
                                        shouldJumpStep97 = false;
                                        enterBranchStep114 = false;
                                        enterBranchStep115 = false;
                                        shouldJumpStep129 = false;
                                        shouldJumpStep165 = false;
                                        shouldJumpStep205 = false;
                                        shouldJumpStep249 = false;
                                        shouldJumpStep297 = false;
                                        while (true) {
                                            shouldJumpStep128 = false;
                                            shouldJumpStep164 = false;
                                            shouldJumpStep204 = false;
                                            shouldJumpStep248 = false;
                                            shouldJumpStep296 = false;
                                            while (enterBranchStep115 || true) {
                                                enterBranchStep116 = Boolean(enterBranchStep115);
                                                shouldJumpStep127 = false;
                                                enterBranchStep148 = false;
                                                enterBranchStep149 = false;
                                                shouldJumpStep163 = false;
                                                shouldJumpStep203 = false;
                                                shouldJumpStep247 = false;
                                                shouldJumpStep295 = false;
                                                while (true) {
                                                    shouldJumpStep162 = false;
                                                    shouldJumpStep202 = false;
                                                    shouldJumpStep246 = false;
                                                    shouldJumpStep294 = false;
                                                    while (enterBranchStep149 || true) {
                                                        enterBranchStep150 = Boolean(enterBranchStep149);
                                                        shouldJumpStep161 = false;
                                                        enterBranchStep186 = false;
                                                        enterBranchStep187 = false;
                                                        shouldJumpStep201 = false;
                                                        shouldJumpStep245 = false;
                                                        shouldJumpStep293 = false;
                                                        while (true) {
                                                            shouldJumpStep200 = false;
                                                            shouldJumpStep244 = false;
                                                            shouldJumpStep292 = false;
                                                            while (enterBranchStep187 || true) {
                                                                enterBranchStep188 = Boolean(enterBranchStep187);
                                                                shouldJumpStep199 = false;
                                                                enterBranchStep228 = false;
                                                                enterBranchStep229 = false;
                                                                shouldJumpStep243 = false;
                                                                shouldJumpStep291 = false;
                                                                while (true) {
                                                                    shouldJumpStep242 = false;
                                                                    shouldJumpStep290 = false;
                                                                    while (enterBranchStep229 || true) {
                                                                        enterBranchStep230 = Boolean(enterBranchStep229);
                                                                        shouldJumpStep241 = false;
                                                                        enterBranchStep274 = false;
                                                                        enterBranchStep275 = false;
                                                                        shouldJumpStep289 = false;
                                                                        while (true) {
                                                                            shouldJumpStep288 = false;
                                                                            while (enterBranchStep275 || true) {
                                                                                enterBranchStep276 = Boolean(enterBranchStep275);
                                                                                shouldJumpStep287 = false;
                                                                                enterBranchStep323 = false;
                                                                                while (true) {
                                                                                    if (enterBranchStep323 || (enterBranchStep276 || (enterBranchStep274 || (enterBranchStep230 || (enterBranchStep228 || (enterBranchStep188 || (enterBranchStep186 || (enterBranchStep150 || (enterBranchStep148 || (enterBranchStep116 || (enterBranchStep114 || (enterBranchStep86 || (enterBranchStep84 || (enterBranchStep60 || (enterBranchStep58 || (enterBranchStep38 || (enterBranchStep36 || (enterBranchStep20 || (enterBranchStep18 || (((Memory.atomicLoad(PlantAnimRig_Endurian.staticDescriptorPrimary)) & 1) != 0)))))))))))))))))))) {
                                                                                        enterBranchStep324 = Boolean(enterBranchStep323);
                                                                                        if (!enterBranchStep324) {
                                                                                            enterBranchStep277 = Boolean(enterBranchStep276);
                                                                                            shouldJumpStep286 = false;
                                                                                            if (!enterBranchStep277) {
                                                                                                if (enterBranchStep274) {
                                                                                                    shouldJumpStep286 = true;
                                                                                                }
                                                                                                if (!shouldJumpStep286) {
                                                                                                    enterBranchStep231 = Boolean(enterBranchStep230);
                                                                                                    shouldJumpStep240 = false;
                                                                                                    if (!enterBranchStep231) {
                                                                                                        if (enterBranchStep228) {
                                                                                                            shouldJumpStep240 = true;
                                                                                                        }
                                                                                                        if (!shouldJumpStep240) {
                                                                                                            enterBranchStep189 = Boolean(enterBranchStep188);
                                                                                                            shouldJumpStep198 = false;
                                                                                                            if (!enterBranchStep189) {
                                                                                                                if (enterBranchStep186) {
                                                                                                                    shouldJumpStep198 = true;
                                                                                                                }
                                                                                                                if (!shouldJumpStep198) {
                                                                                                                    enterBranchStep151 = Boolean(enterBranchStep150);
                                                                                                                    shouldJumpStep160 = false;
                                                                                                                    if (!enterBranchStep151) {
                                                                                                                        if (enterBranchStep148) {
                                                                                                                            shouldJumpStep160 = true;
                                                                                                                        }
                                                                                                                        if (!shouldJumpStep160) {
                                                                                                                            enterBranchStep117 = Boolean(enterBranchStep116);
                                                                                                                            shouldJumpStep126 = false;
                                                                                                                            if (!enterBranchStep117) {
                                                                                                                                if (enterBranchStep114) {
                                                                                                                                    shouldJumpStep126 = true;
                                                                                                                                }
                                                                                                                                if (!shouldJumpStep126) {
                                                                                                                                    enterBranchStep87 = Boolean(enterBranchStep86);
                                                                                                                                    shouldJumpStep96 = false;
                                                                                                                                    if (!enterBranchStep87) {
                                                                                                                                        if (enterBranchStep84) {
                                                                                                                                            shouldJumpStep96 = true;
                                                                                                                                        }
                                                                                                                                        if (!shouldJumpStep96) {
                                                                                                                                            enterBranchStep61 = Boolean(enterBranchStep60);
                                                                                                                                            shouldJumpStep70 = false;
                                                                                                                                            if (!enterBranchStep61) {
                                                                                                                                                if (enterBranchStep58) {
                                                                                                                                                    shouldJumpStep70 = true;
                                                                                                                                                }
                                                                                                                                                if (!shouldJumpStep70) {
                                                                                                                                                    enterBranchStep39 = Boolean(enterBranchStep38);
                                                                                                                                                    shouldJumpStep48 = false;
                                                                                                                                                    if (!enterBranchStep39) {
                                                                                                                                                        if (enterBranchStep36) {
                                                                                                                                                            shouldJumpStep48 = true;
                                                                                                                                                        }
                                                                                                                                                        if (!shouldJumpStep48) {
                                                                                                                                                            enterBranchStep21 = Boolean(enterBranchStep20);
                                                                                                                                                            shouldJumpStep30 = false;
                                                                                                                                                            if (!enterBranchStep21) {
                                                                                                                                                                if (enterBranchStep18) {
                                                                                                                                                                    shouldJumpStep30 = true;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                            if (shouldJumpStep30) {
                                                                                                                                                                shouldJumpStep31 = true;
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                    if (shouldJumpStep48) {
                                                                                                                                                        shouldJumpStep49 = true;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            if (shouldJumpStep70) {
                                                                                                                                                shouldJumpStep71 = true;
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (shouldJumpStep96) {
                                                                                                                                        shouldJumpStep97 = true;
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (shouldJumpStep126) {
                                                                                                                                shouldJumpStep127 = true;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (shouldJumpStep160) {
                                                                                                                        shouldJumpStep161 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep198) {
                                                                                                                shouldJumpStep199 = true;
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep240) {
                                                                                                        shouldJumpStep241 = true;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep286) {
                                                                                                shouldJumpStep287 = true;
                                                                                            }
                                                                                        }
                                                                                        if (enterBranchStep324 || (!shouldJumpStep287)) {
                                                                                            enterBranchStep325 = Boolean(enterBranchStep324);
                                                                                            if (enterBranchStep325 || (enterBranchStep277 || (!shouldJumpStep241))) {
                                                                                                enterBranchStep326 = Boolean(enterBranchStep325);
                                                                                                if (!enterBranchStep326) {
                                                                                                    enterBranchStep278 = Boolean(enterBranchStep277);
                                                                                                }
                                                                                                if (enterBranchStep326 || (enterBranchStep278 || (enterBranchStep231 || (!shouldJumpStep199)))) {
                                                                                                    enterBranchStep327 = Boolean(enterBranchStep326);
                                                                                                    if (!enterBranchStep327) {
                                                                                                        enterBranchStep279 = Boolean(enterBranchStep278);
                                                                                                        if (!enterBranchStep279) {
                                                                                                            enterBranchStep232 = Boolean(enterBranchStep231);
                                                                                                        }
                                                                                                    }
                                                                                                    if (enterBranchStep327 || (enterBranchStep279 || (enterBranchStep232 || (enterBranchStep189 || (!shouldJumpStep161))))) {
                                                                                                        enterBranchStep328 = Boolean(enterBranchStep327);
                                                                                                        if (!enterBranchStep328) {
                                                                                                            enterBranchStep280 = Boolean(enterBranchStep279);
                                                                                                            if (!enterBranchStep280) {
                                                                                                                enterBranchStep233 = Boolean(enterBranchStep232);
                                                                                                                if (!enterBranchStep233) {
                                                                                                                    enterBranchStep190 = Boolean(enterBranchStep189);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (enterBranchStep328 || (enterBranchStep280 || (enterBranchStep233 || (enterBranchStep190 || (enterBranchStep151 || (!shouldJumpStep127)))))) {
                                                                                                            enterBranchStep329 = Boolean(enterBranchStep328);
                                                                                                            if (!enterBranchStep329) {
                                                                                                                enterBranchStep281 = Boolean(enterBranchStep280);
                                                                                                                if (!enterBranchStep281) {
                                                                                                                    enterBranchStep234 = Boolean(enterBranchStep233);
                                                                                                                    if (!enterBranchStep234) {
                                                                                                                        enterBranchStep191 = Boolean(enterBranchStep190);
                                                                                                                        if (!enterBranchStep191) {
                                                                                                                            enterBranchStep152 = Boolean(enterBranchStep151);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (enterBranchStep329 || (enterBranchStep281 || (enterBranchStep234 || (enterBranchStep191 || (enterBranchStep152 || (enterBranchStep117 || (!shouldJumpStep97))))))) {
                                                                                                                enterBranchStep330 = Boolean(enterBranchStep329);
                                                                                                                if (!enterBranchStep330) {
                                                                                                                    enterBranchStep282 = Boolean(enterBranchStep281);
                                                                                                                    if (!enterBranchStep282) {
                                                                                                                        enterBranchStep235 = Boolean(enterBranchStep234);
                                                                                                                        if (!enterBranchStep235) {
                                                                                                                            enterBranchStep192 = Boolean(enterBranchStep191);
                                                                                                                            if (!enterBranchStep192) {
                                                                                                                                enterBranchStep153 = Boolean(enterBranchStep152);
                                                                                                                                if (!enterBranchStep153) {
                                                                                                                                    enterBranchStep118 = Boolean(enterBranchStep117);
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                if (enterBranchStep330 || (enterBranchStep282 || (enterBranchStep235 || (enterBranchStep192 || (enterBranchStep153 || (enterBranchStep118 || (enterBranchStep87 || (!shouldJumpStep71)))))))) {
                                                                                                                    enterBranchStep331 = Boolean(enterBranchStep330);
                                                                                                                    if (!enterBranchStep331) {
                                                                                                                        enterBranchStep283 = Boolean(enterBranchStep282);
                                                                                                                        if (!enterBranchStep283) {
                                                                                                                            enterBranchStep236 = Boolean(enterBranchStep235);
                                                                                                                            if (!enterBranchStep236) {
                                                                                                                                enterBranchStep193 = Boolean(enterBranchStep192);
                                                                                                                                if (!enterBranchStep193) {
                                                                                                                                    enterBranchStep154 = Boolean(enterBranchStep153);
                                                                                                                                    if (!enterBranchStep154) {
                                                                                                                                        enterBranchStep119 = Boolean(enterBranchStep118);
                                                                                                                                        if (!enterBranchStep119) {
                                                                                                                                            enterBranchStep88 = Boolean(enterBranchStep87);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (enterBranchStep331 || (enterBranchStep283 || (enterBranchStep236 || (enterBranchStep193 || (enterBranchStep154 || (enterBranchStep119 || (enterBranchStep88 || (enterBranchStep61 || (!shouldJumpStep49))))))))) {
                                                                                                                        enterBranchStep332 = Boolean(enterBranchStep331);
                                                                                                                        if (!enterBranchStep332) {
                                                                                                                            enterBranchStep284 = Boolean(enterBranchStep283);
                                                                                                                            if (!enterBranchStep284) {
                                                                                                                                enterBranchStep237 = Boolean(enterBranchStep236);
                                                                                                                                if (!enterBranchStep237) {
                                                                                                                                    enterBranchStep194 = Boolean(enterBranchStep193);
                                                                                                                                    if (!enterBranchStep194) {
                                                                                                                                        enterBranchStep155 = Boolean(enterBranchStep154);
                                                                                                                                        if (!enterBranchStep155) {
                                                                                                                                            enterBranchStep120 = Boolean(enterBranchStep119);
                                                                                                                                            if (!enterBranchStep120) {
                                                                                                                                                enterBranchStep89 = Boolean(enterBranchStep88);
                                                                                                                                                if (!enterBranchStep89) {
                                                                                                                                                    enterBranchStep62 = Boolean(enterBranchStep61);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (enterBranchStep332 || (enterBranchStep284 || (enterBranchStep237 || (enterBranchStep194 || (enterBranchStep155 || (enterBranchStep120 || (enterBranchStep89 || (enterBranchStep62 || (enterBranchStep39 || (!shouldJumpStep31)))))))))) {
                                                                                                                            if (!enterBranchStep332) {
                                                                                                                                enterBranchStep285 = Boolean(enterBranchStep284);
                                                                                                                                if (!enterBranchStep285) {
                                                                                                                                    enterBranchStep238 = Boolean(enterBranchStep237);
                                                                                                                                }
                                                                                                                                if (!enterBranchStep285) {
                                                                                                                                    if (!enterBranchStep238) {
                                                                                                                                        enterBranchStep195 = Boolean(enterBranchStep194);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (!enterBranchStep285) {
                                                                                                                                    if (!enterBranchStep238) {
                                                                                                                                        if (!enterBranchStep195) {
                                                                                                                                            enterBranchStep156 = Boolean(enterBranchStep155);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (!enterBranchStep285) {
                                                                                                                                    if (!enterBranchStep238) {
                                                                                                                                        if (!enterBranchStep195) {
                                                                                                                                            if (!enterBranchStep156) {
                                                                                                                                                enterBranchStep121 = Boolean(enterBranchStep120);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (!enterBranchStep285) {
                                                                                                                                    if (!enterBranchStep238) {
                                                                                                                                        if (!enterBranchStep195) {
                                                                                                                                            if (!enterBranchStep156) {
                                                                                                                                                if (!enterBranchStep121) {
                                                                                                                                                    enterBranchStep90 = Boolean(enterBranchStep89);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (!enterBranchStep285) {
                                                                                                                                    if (!enterBranchStep238) {
                                                                                                                                        if (!enterBranchStep195) {
                                                                                                                                            if (!enterBranchStep156) {
                                                                                                                                                if (!enterBranchStep121) {
                                                                                                                                                    if (!enterBranchStep90) {
                                                                                                                                                        enterBranchStep63 = Boolean(enterBranchStep62);
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (!enterBranchStep285) {
                                                                                                                                    if (!enterBranchStep238) {
                                                                                                                                        if (!enterBranchStep195) {
                                                                                                                                            if (!enterBranchStep156) {
                                                                                                                                                if (!enterBranchStep121) {
                                                                                                                                                    if (!enterBranchStep90) {
                                                                                                                                                        if (!enterBranchStep63) {
                                                                                                                                                            enterBranchStep40 = Boolean(enterBranchStep39);
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            enterBranchStep323 = false;
                                                                                                                            if (!enterBranchStep285) {
                                                                                                                                if (!enterBranchStep238) {
                                                                                                                                    if (!enterBranchStep195) {
                                                                                                                                        if (!enterBranchStep156) {
                                                                                                                                            if (!enterBranchStep121) {
                                                                                                                                                if (!enterBranchStep90) {
                                                                                                                                                    if (!enterBranchStep63) {
                                                                                                                                                        if (!enterBranchStep40) {
                                                                                                                                                            if (!enterBranchStep21) {
                                                                                                                                                                if (((Memory.atomicLoad(PlantAnimRig_Endurian.staticDescriptorSecondary)) & 1) == 0) {
                                                                                                                                                                    shouldJumpStep17 = true;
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
                                                                                                                            if (enterBranchStep285 || (enterBranchStep238 || (enterBranchStep195 || (enterBranchStep156 || (enterBranchStep121 || (enterBranchStep90 || (enterBranchStep63 || (enterBranchStep40 || (enterBranchStep21 || (!shouldJumpStep17)))))))))) {
                                                                                                                                if (!enterBranchStep285) {
                                                                                                                                    enterBranchStep239 = Boolean(enterBranchStep238);
                                                                                                                                    if (!enterBranchStep239) {
                                                                                                                                        enterBranchStep196 = Boolean(enterBranchStep195);
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep239) {
                                                                                                                                        if (!enterBranchStep196) {
                                                                                                                                            enterBranchStep157 = Boolean(enterBranchStep156);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep239) {
                                                                                                                                        if (!enterBranchStep196) {
                                                                                                                                            if (!enterBranchStep157) {
                                                                                                                                                enterBranchStep122 = Boolean(enterBranchStep121);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep239) {
                                                                                                                                        if (!enterBranchStep196) {
                                                                                                                                            if (!enterBranchStep157) {
                                                                                                                                                if (!enterBranchStep122) {
                                                                                                                                                    enterBranchStep91 = Boolean(enterBranchStep90);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep239) {
                                                                                                                                        if (!enterBranchStep196) {
                                                                                                                                            if (!enterBranchStep157) {
                                                                                                                                                if (!enterBranchStep122) {
                                                                                                                                                    if (!enterBranchStep91) {
                                                                                                                                                        enterBranchStep64 = Boolean(enterBranchStep63);
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep239) {
                                                                                                                                        if (!enterBranchStep196) {
                                                                                                                                            if (!enterBranchStep157) {
                                                                                                                                                if (!enterBranchStep122) {
                                                                                                                                                    if (!enterBranchStep91) {
                                                                                                                                                        if (!enterBranchStep64) {
                                                                                                                                                            enterBranchStep41 = Boolean(enterBranchStep40);
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep239) {
                                                                                                                                        if (!enterBranchStep196) {
                                                                                                                                            if (!enterBranchStep157) {
                                                                                                                                                if (!enterBranchStep122) {
                                                                                                                                                    if (!enterBranchStep91) {
                                                                                                                                                        if (!enterBranchStep64) {
                                                                                                                                                            if (!enterBranchStep41) {
                                                                                                                                                                enterBranchStep22 = Boolean(enterBranchStep21);
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                enterBranchStep275 = false;
                                                                                                                                enterBranchStep274 = false;
                                                                                                                                if (!enterBranchStep239) {
                                                                                                                                    if (!enterBranchStep196) {
                                                                                                                                        if (!enterBranchStep157) {
                                                                                                                                            if (!enterBranchStep122) {
                                                                                                                                                if (!enterBranchStep91) {
                                                                                                                                                    if (!enterBranchStep64) {
                                                                                                                                                        if (!enterBranchStep41) {
                                                                                                                                                            if (!enterBranchStep22) {
                                                                                                                                                                if (((Memory.atomicLoad(PlantAnimRig_Endurian.staticDescriptorTertiary)) & 1) == 0) {
                                                                                                                                                                    shouldJumpStep15 = true;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (enterBranchStep239 || (enterBranchStep196 || (enterBranchStep157 || (enterBranchStep122 || (enterBranchStep91 || (enterBranchStep64 || (enterBranchStep41 || (enterBranchStep22 || (!shouldJumpStep15))))))))) {
                                                                                                                                    if (!enterBranchStep239) {
                                                                                                                                        enterBranchStep197 = Boolean(enterBranchStep196);
                                                                                                                                        if (!enterBranchStep197) {
                                                                                                                                            enterBranchStep158 = Boolean(enterBranchStep157);
                                                                                                                                        }
                                                                                                                                        if (!enterBranchStep197) {
                                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                                enterBranchStep123 = Boolean(enterBranchStep122);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        if (!enterBranchStep197) {
                                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                                if (!enterBranchStep123) {
                                                                                                                                                    enterBranchStep92 = Boolean(enterBranchStep91);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        if (!enterBranchStep197) {
                                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                                if (!enterBranchStep123) {
                                                                                                                                                    if (!enterBranchStep92) {
                                                                                                                                                        enterBranchStep65 = Boolean(enterBranchStep64);
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        if (!enterBranchStep197) {
                                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                                if (!enterBranchStep123) {
                                                                                                                                                    if (!enterBranchStep92) {
                                                                                                                                                        if (!enterBranchStep65) {
                                                                                                                                                            enterBranchStep42 = Boolean(enterBranchStep41);
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        if (!enterBranchStep197) {
                                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                                if (!enterBranchStep123) {
                                                                                                                                                    if (!enterBranchStep92) {
                                                                                                                                                        if (!enterBranchStep65) {
                                                                                                                                                            if (!enterBranchStep42) {
                                                                                                                                                                enterBranchStep23 = Boolean(enterBranchStep22);
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    enterBranchStep229 = false;
                                                                                                                                    enterBranchStep228 = false;
                                                                                                                                    if (!enterBranchStep197) {
                                                                                                                                        if (!enterBranchStep158) {
                                                                                                                                            if (!enterBranchStep123) {
                                                                                                                                                if (!enterBranchStep92) {
                                                                                                                                                    if (!enterBranchStep65) {
                                                                                                                                                        if (!enterBranchStep42) {
                                                                                                                                                            if (!enterBranchStep23) {
                                                                                                                                                                if (((Memory.atomicLoad(PlantAnimRig_Endurian.staticDescriptorFourth)) & 1) == 0) {
                                                                                                                                                                    shouldJumpStep13 = true;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (enterBranchStep197 || (enterBranchStep158 || (enterBranchStep123 || (enterBranchStep92 || (enterBranchStep65 || (enterBranchStep42 || (enterBranchStep23 || (!shouldJumpStep13)))))))) {
                                                                                                                                        if (!enterBranchStep197) {
                                                                                                                                            enterBranchStep159 = Boolean(enterBranchStep158);
                                                                                                                                            if (!enterBranchStep159) {
                                                                                                                                                enterBranchStep124 = Boolean(enterBranchStep123);
                                                                                                                                            }
                                                                                                                                            if (!enterBranchStep159) {
                                                                                                                                                if (!enterBranchStep124) {
                                                                                                                                                    enterBranchStep93 = Boolean(enterBranchStep92);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            if (!enterBranchStep159) {
                                                                                                                                                if (!enterBranchStep124) {
                                                                                                                                                    if (!enterBranchStep93) {
                                                                                                                                                        enterBranchStep66 = Boolean(enterBranchStep65);
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            if (!enterBranchStep159) {
                                                                                                                                                if (!enterBranchStep124) {
                                                                                                                                                    if (!enterBranchStep93) {
                                                                                                                                                        if (!enterBranchStep66) {
                                                                                                                                                            enterBranchStep43 = Boolean(enterBranchStep42);
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            if (!enterBranchStep159) {
                                                                                                                                                if (!enterBranchStep124) {
                                                                                                                                                    if (!enterBranchStep93) {
                                                                                                                                                        if (!enterBranchStep66) {
                                                                                                                                                            if (!enterBranchStep43) {
                                                                                                                                                                enterBranchStep24 = Boolean(enterBranchStep23);
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        enterBranchStep187 = false;
                                                                                                                                        enterBranchStep186 = false;
                                                                                                                                        if (!enterBranchStep159) {
                                                                                                                                            if (!enterBranchStep124) {
                                                                                                                                                if (!enterBranchStep93) {
                                                                                                                                                    if (!enterBranchStep66) {
                                                                                                                                                        if (!enterBranchStep43) {
                                                                                                                                                            if (!enterBranchStep24) {
                                                                                                                                                                if (((Memory.atomicLoad(PlantAnimRig_Endurian.staticDescriptorFifth)) & 1) == 0) {
                                                                                                                                                                    shouldJumpStep11 = true;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        if (enterBranchStep159 || (enterBranchStep124 || (enterBranchStep93 || (enterBranchStep66 || (enterBranchStep43 || (enterBranchStep24 || (!shouldJumpStep11))))))) {
                                                                                                                                            if (!enterBranchStep159) {
                                                                                                                                                enterBranchStep125 = Boolean(enterBranchStep124);
                                                                                                                                                if (!enterBranchStep125) {
                                                                                                                                                    enterBranchStep94 = Boolean(enterBranchStep93);
                                                                                                                                                }
                                                                                                                                                if (!enterBranchStep125) {
                                                                                                                                                    if (!enterBranchStep94) {
                                                                                                                                                        enterBranchStep67 = Boolean(enterBranchStep66);
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                if (!enterBranchStep125) {
                                                                                                                                                    if (!enterBranchStep94) {
                                                                                                                                                        if (!enterBranchStep67) {
                                                                                                                                                            enterBranchStep44 = Boolean(enterBranchStep43);
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                if (!enterBranchStep125) {
                                                                                                                                                    if (!enterBranchStep94) {
                                                                                                                                                        if (!enterBranchStep67) {
                                                                                                                                                            if (!enterBranchStep44) {
                                                                                                                                                                enterBranchStep25 = Boolean(enterBranchStep24);
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            enterBranchStep149 = false;
                                                                                                                                            enterBranchStep148 = false;
                                                                                                                                            if (!enterBranchStep125) {
                                                                                                                                                if (!enterBranchStep94) {
                                                                                                                                                    if (!enterBranchStep67) {
                                                                                                                                                        if (!enterBranchStep44) {
                                                                                                                                                            if (!enterBranchStep25) {
                                                                                                                                                                if (((Memory.atomicLoad(PlantAnimRig_Endurian.staticDescriptorEntry6)) & 1) == 0) {
                                                                                                                                                                    shouldJumpStep9 = true;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            if (enterBranchStep125 || (enterBranchStep94 || (enterBranchStep67 || (enterBranchStep44 || (enterBranchStep25 || (!shouldJumpStep9)))))) {
                                                                                                                                                if (!enterBranchStep125) {
                                                                                                                                                    enterBranchStep95 = Boolean(enterBranchStep94);
                                                                                                                                                    if (!enterBranchStep95) {
                                                                                                                                                        enterBranchStep68 = Boolean(enterBranchStep67);
                                                                                                                                                    }
                                                                                                                                                    if (!enterBranchStep95) {
                                                                                                                                                        if (!enterBranchStep68) {
                                                                                                                                                            enterBranchStep45 = Boolean(enterBranchStep44);
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                    if (!enterBranchStep95) {
                                                                                                                                                        if (!enterBranchStep68) {
                                                                                                                                                            if (!enterBranchStep45) {
                                                                                                                                                                enterBranchStep26 = Boolean(enterBranchStep25);
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                enterBranchStep115 = false;
                                                                                                                                                enterBranchStep114 = false;
                                                                                                                                                if (!enterBranchStep95) {
                                                                                                                                                    if (!enterBranchStep68) {
                                                                                                                                                        if (!enterBranchStep45) {
                                                                                                                                                            if (!enterBranchStep26) {
                                                                                                                                                                if (((Memory.atomicLoad(PlantAnimRig_Endurian.staticDescriptorEntry7)) & 1) == 0) {
                                                                                                                                                                    shouldJumpSeventh = true;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                                if (enterBranchStep95 || (enterBranchStep68 || (enterBranchStep45 || (enterBranchStep26 || (!shouldJumpSeventh))))) {
                                                                                                                                                    if (!enterBranchStep95) {
                                                                                                                                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                                                                                                                                        if (!enterBranchStep69) {
                                                                                                                                                            enterBranchStep46 = Boolean(enterBranchStep45);
                                                                                                                                                        }
                                                                                                                                                        if (!enterBranchStep69) {
                                                                                                                                                            if (!enterBranchStep46) {
                                                                                                                                                                enterBranchStep27 = Boolean(enterBranchStep26);
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                    enterBranchStep85 = false;
                                                                                                                                                    enterBranchStep84 = false;
                                                                                                                                                    if (!enterBranchStep69) {
                                                                                                                                                        if (!enterBranchStep46) {
                                                                                                                                                            if (!enterBranchStep27) {
                                                                                                                                                                if (((Memory.atomicLoad(PlantAnimRig_Endurian.staticDescriptorEntry8)) & 1) == 0) {
                                                                                                                                                                    shouldJumpFifth = true;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                    if (enterBranchStep69 || (enterBranchStep46 || (enterBranchStep27 || (!shouldJumpFifth)))) {
                                                                                                                                                        if (!enterBranchStep69) {
                                                                                                                                                            enterBranchStep47 = Boolean(enterBranchStep46);
                                                                                                                                                            if (!enterBranchStep47) {
                                                                                                                                                                enterBranchStep28 = Boolean(enterBranchStep27);
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        enterBranchStep59 = false;
                                                                                                                                                        enterBranchStep58 = false;
                                                                                                                                                        if (!enterBranchStep47) {
                                                                                                                                                            if (!enterBranchStep28) {
                                                                                                                                                                iterEnd = ((Memory.readInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8) - Memory.readInt64(PlantAnimRig_Endurian.staticDescriptorEntry9)) >> 3) * 12297829382473034411;
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        if (!enterBranchStep47) {
                                                                                                                                                            if (!enterBranchStep28) {
                                                                                                                                                                iterEndNext = Memory.readInt64(PlantAnimRig_Endurian.staticDescriptorEntry9);
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        if (!enterBranchStep47) {
                                                                                                                                                            if (!enterBranchStep28) {
                                                                                                                                                                iterEndAlt = Memory.readInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8);
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        if (!enterBranchStep47) {
                                                                                                                                                            if (!enterBranchStep28) {
                                                                                                                                                                computedMetricNext = (1.0 - computedMetricAux) * iterEnd;
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        if (!enterBranchStep47) {
                                                                                                                                                            if (!enterBranchStep28) {
                                                                                                                                                                iterEndAux = PlantAnimRig_Endurian.staticDescriptorEntry9;
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        if (!enterBranchStep47) {
                                                                                                                                                            if (!enterBranchStep28) {
                                                                                                                                                                workItem = 12297829382473034411;
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        if (!enterBranchStep47) {
                                                                                                                                                            if (!enterBranchStep28) {
                                                                                                                                                                if ((iterEndAlt - iterEndNext) != 0) {
                                                                                                                                                                    workItemNext = 0;
                                                                                                                                                                    workItemAlt = computedMetricNext;
                                                                                                                                                                    workItemAux = 24;
                                                                                                                                                                    do {
                                                                                                                                                                        computedMetric = Memory.readInt64(iterEndNext + (workItemNext * workItemAux));
                                                                                                                                                                        computedMetricAlt = Memory.readInt64((iterEndNext + (workItemNext * workItemAux)) + 8);
                                                                                                                                                                        if (computedMetric != computedMetricAlt) {
                                                                                                                                                                            do {
                                                                                                                                                                                queryResultNext = PopAnimRig.setLayerVisible(zombie, computedMetric, (workItemNext >= workItemAlt));
                                                                                                                                                                                result = queryResultNext;
                                                                                                                                                                                computedMetric = computedMetric + 24;
                                                                                                                                                                            } while (computedMetricAlt != computedMetric);
                                                                                                                                                                            iterEndNext = Memory.readInt64(iterEndAux);
                                                                                                                                                                            iterEndAlt = Memory.readInt64(iterEndAux, 8);
                                                                                                                                                                        }
                                                                                                                                                                        workItemNext = workItemNext + 1;
                                                                                                                                                                    } while ((((iterEndAlt - iterEndNext) >> 3) * workItem) > workItemNext);
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        if (!enterBranchStep47) {
                                                                                                                                                            if (!enterBranchStep28) {
                                                                                                                                                                if (((Memory.atomicLoad(PlantAnimRig_Endurian.staticDescriptorEntry10)) & 1) == 0) {
                                                                                                                                                                    shouldJumpThird = true;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                        if (enterBranchStep47 || (enterBranchStep28 || (!shouldJumpThird))) {
                                                                                                                                                            if (!enterBranchStep47) {
                                                                                                                                                                enterBranchStep29 = Boolean(enterBranchStep28);
                                                                                                                                                            }
                                                                                                                                                            enterBranchStep37 = false;
                                                                                                                                                            enterBranchStep36 = false;
                                                                                                                                                            if (!enterBranchStep29) {
                                                                                                                                                                if (((Memory.atomicLoad(PlantAnimRig_Endurian.staticDescriptorEntry11)) & 1) == 0) {
                                                                                                                                                                    shouldJumpFirst = true;
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                            if (enterBranchStep29 || (!shouldJumpFirst)) {
                                                                                                                                                                enterBranchStep19 = false;
                                                                                                                                                                enterBranchStep18 = false;
                                                                                                                                                                iterEndNext = Memory.readInt64(PlantAnimRig_Endurian.staticDescriptorEntry12);
                                                                                                                                                                iterEndAux = PlantAnimRig_Endurian.staticDescriptorEntry12;
                                                                                                                                                                if (Memory.readInt64(iterEndAux, 8) != iterEndNext) {
                                                                                                                                                                    computedMetric = "_attack";
                                                                                                                                                                    workItem = 0;
                                                                                                                                                                    workItemNext = 0;
                                                                                                                                                                    workItemAlt = computedMetricNext;
                                                                                                                                                                    computedMetricAlt = 12297829382473034411;
                                                                                                                                                                    do {
                                                                                                                                                                        PopAnimRig.setLayerVisible(zombie, (iterEndNext + workItem), (workItemAlt == workItemNext));
                                                                                                                                                                        Engine.executeHelperVariant109((Memory.readInt64(workItemAux, 2616) + workItem), computedMetric, localData);
                                                                                                                                                                        queryResultAlt = PopAnimRig.setLayerVisible(zombie, localData, (workItemAlt == workItemNext));
                                                                                                                                                                        result = queryResultAlt;
                                                                                                                                                                        if ((localData & 1) != 0) {
                                                                                                                                                                            queryResult = Memory.release(localDataNext);
                                                                                                                                                                            result = queryResult;
                                                                                                                                                                        }
                                                                                                                                                                        iterEndNext = Memory.readInt64(iterEndAux);
                                                                                                                                                                        workItem = workItem + 24;
                                                                                                                                                                        workItemNext = workItemNext + 1;
                                                                                                                                                                    } while ((((Memory.readInt64(iterEndAux, 8) - iterEndNext) >> 3) * computedMetricAlt) > workItemNext);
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
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep287) {
                                                                                        shouldJumpStep288 = true;
                                                                                        break;
                                                                                    }
                                                                                    if (shouldJumpStep241) {
                                                                                        shouldJumpStep242 = true;
                                                                                        break;
                                                                                    }
                                                                                    if (shouldJumpStep199) {
                                                                                        shouldJumpStep200 = true;
                                                                                        break;
                                                                                    }
                                                                                    if (shouldJumpStep161) {
                                                                                        shouldJumpStep162 = true;
                                                                                        break;
                                                                                    }
                                                                                    if (shouldJumpStep127) {
                                                                                        shouldJumpStep128 = true;
                                                                                        break;
                                                                                    }
                                                                                    if (shouldJumpStep97) {
                                                                                        shouldJumpStep98 = true;
                                                                                        break;
                                                                                    }
                                                                                    if (shouldJumpStep71) {
                                                                                        shouldJumpStep72 = true;
                                                                                        break;
                                                                                    }
                                                                                    if (shouldJumpStep49) {
                                                                                        shouldJumpStep50 = true;
                                                                                        break;
                                                                                    }
                                                                                    if (shouldJumpStep31) {
                                                                                        shouldJumpStep32 = true;
                                                                                        break;
                                                                                    }
                                                                                    shouldJumpStep322 = false;
                                                                                    if (!shouldJumpStep17) {
                                                                                        skipSectionStep16 = Boolean(shouldJumpStep15);
                                                                                        if (!skipSectionStep16) {
                                                                                            skipSectionStep14 = Boolean(shouldJumpStep13);
                                                                                        }
                                                                                        if (!skipSectionStep16) {
                                                                                            if (!skipSectionStep14) {
                                                                                                skipSectionStep12 = Boolean(shouldJumpStep11);
                                                                                            }
                                                                                        }
                                                                                        if (!skipSectionStep16) {
                                                                                            if (!skipSectionStep14) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    skipSectionStep10 = Boolean(shouldJumpStep9);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        if (!skipSectionStep16) {
                                                                                            if (!skipSectionStep14) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    if (!skipSectionStep10) {
                                                                                                        skipSectionEighth = Boolean(shouldJumpSeventh);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionStep16) {
                                                                                            if (!skipSectionStep14) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    if (!skipSectionStep10) {
                                                                                                        if (!skipSectionEighth) {
                                                                                                            if (!skipSectionSixth) {
                                                                                                                skipSectionFourth = Boolean(shouldJumpThird);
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
                                                                                                                if (!skipSectionFourth) {
                                                                                                                    skipSectionSecond = Boolean(shouldJumpFirst);
                                                                                                                }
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
                                                                                                                if (!skipSectionFourth) {
                                                                                                                    if (!skipSectionSecond) {
                                                                                                                        Memory.writeFloat32(localDataAlt, computedMetricAux);
                                                                                                                    }
                                                                                                                }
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
                                                                                                                if (!skipSectionFourth) {
                                                                                                                    if (!skipSectionSecond) {
                                                                                                                        iterEndExtra = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Endurian.staticDescriptorPrimary);
                                                                                                                    }
                                                                                                                }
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
                                                                                                                if (!skipSectionFourth) {
                                                                                                                    if (!skipSectionSecond) {
                                                                                                                        result = iterEndExtra;
                                                                                                                    }
                                                                                                                }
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
                                                                                                                if (!skipSectionFourth) {
                                                                                                                    if (!skipSectionSecond) {
                                                                                                                        computedMetricAux = Memory.readFloat32(localDataAlt);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                        shouldJumpStep313 = false;
                                                                                        if (!skipSectionStep16) {
                                                                                            shouldJumpStep312 = false;
                                                                                            if (!skipSectionStep14) {
                                                                                                shouldJumpStep311 = false;
                                                                                                if (!skipSectionStep12) {
                                                                                                    shouldJumpStep310 = false;
                                                                                                    if (!skipSectionStep10) {
                                                                                                        shouldJumpStep309 = false;
                                                                                                        if (!skipSectionEighth) {
                                                                                                            shouldJumpStep308 = false;
                                                                                                            if (!skipSectionSixth) {
                                                                                                                shouldJumpStep307 = false;
                                                                                                                if (!skipSectionFourth) {
                                                                                                                    shouldJumpStep306 = false;
                                                                                                                    if (!skipSectionSecond) {
                                                                                                                        if (result == 0) {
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
                                                                                                                shouldJumpStep309 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep309) {
                                                                                                            shouldJumpStep310 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep310) {
                                                                                                        shouldJumpStep311 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep311) {
                                                                                                    shouldJumpStep312 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep312) {
                                                                                                shouldJumpStep313 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep313) {
                                                                                            shouldJumpStep322 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep322) {
                                                                                            if (!skipSectionStep16) {
                                                                                                if (!skipSectionStep14) {
                                                                                                    if (!skipSectionStep12) {
                                                                                                        if (!skipSectionStep10) {
                                                                                                            if (!skipSectionEighth) {
                                                                                                                if (!skipSectionSixth) {
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeBlock128(PlantAnimRig_Endurian.staticDescriptorEntry13, 0.0);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeBlock128(PlantAnimRig_Endurian.staticDescriptorEntry13 + 16, 0.0);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeUint16(PlantAnimRig_Endurian.staticDescriptorEntry13 + 9, 12639);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeBlock128(PlantAnimRig_Endurian.staticDescriptorEntry13 + 32, 0.0);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeUint16(PlantAnimRig_Endurian.staticDescriptorEntry13 + 33, 49);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeBlock128(PlantAnimRig_Endurian.staticDescriptorEntry13 + 56, 0.0);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry13 + 57, 55);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry13, 20);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry13 + 24, 18);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry13 + 48, 0);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry13 + 48, 18);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry13 + 72, 0);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry13 + 80, 0);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry13 + 72, 18);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry13 + 81, 56);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry13 + 25, Memory.readInt64("PF_spike1"));
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry13 + 1, Memory.readInt64("PF_armor_1"));
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry13 + 11, 0);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry13 + 58, 0);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry13 + 88, 0);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry13 + 49, Memory.readInt64("PF_spike7"));
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry13 + 73, Memory.readInt64("PF_spike8"));
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry13 + 82, 0);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Endurian.staticDescriptorEntry14, 0, PlantAnimRig_Endurian.staticDescriptorEntry15);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            iterEndFifth = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Endurian.staticDescriptorPrimary);
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            result = iterEndFifth;
                                                                                                                        }
                                                                                                                    }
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
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            computedMetricAux = Memory.readFloat32(localDataAlt);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            shouldJumpStep321 = false;
                                                                                            if (!skipSectionStep16) {
                                                                                                shouldJumpStep320 = false;
                                                                                                if (!skipSectionStep14) {
                                                                                                    shouldJumpStep319 = false;
                                                                                                    if (!skipSectionStep12) {
                                                                                                        shouldJumpStep318 = false;
                                                                                                        if (!skipSectionStep10) {
                                                                                                            shouldJumpStep317 = false;
                                                                                                            if (!skipSectionEighth) {
                                                                                                                shouldJumpStep316 = false;
                                                                                                                if (!skipSectionSixth) {
                                                                                                                    shouldJumpStep315 = false;
                                                                                                                    if (!skipSectionFourth) {
                                                                                                                        shouldJumpStep314 = false;
                                                                                                                        if (!skipSectionSecond) {
                                                                                                                            shouldJumpStep314 = true;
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
                                                                                    }
                                                                                    if (shouldJumpStep322) {
                                                                                        enterBranchStep323 = true;
                                                                                        continue;
                                                                                    }
                                                                                    break;
                                                                                }
                                                                                if (!skipSectionStep16) {
                                                                                    if (!skipSectionStep14) {
                                                                                        if (!skipSectionStep12) {
                                                                                            if (!skipSectionStep10) {
                                                                                                if (!skipSectionEighth) {
                                                                                                    if (!skipSectionSixth) {
                                                                                                        if (!skipSectionFourth) {
                                                                                                            if (!skipSectionSecond) {
                                                                                                                Memory.writeFloat32(localDataAlt, computedMetricAux);
                                                                                                            }
                                                                                                        }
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
                                                                                                        if (!skipSectionFourth) {
                                                                                                            if (!skipSectionSecond) {
                                                                                                                iterEndSixth = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Endurian.staticDescriptorSecondary);
                                                                                                            }
                                                                                                        }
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
                                                                                                        if (!skipSectionFourth) {
                                                                                                            if (!skipSectionSecond) {
                                                                                                                result = iterEndSixth;
                                                                                                            }
                                                                                                        }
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
                                                                                                        if (!skipSectionFourth) {
                                                                                                            if (!skipSectionSecond) {
                                                                                                                computedMetricAux = Memory.readFloat32(localDataAlt);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                                shouldJumpStep265 = false;
                                                                                if (!skipSectionStep16) {
                                                                                    shouldJumpStep264 = false;
                                                                                    if (!skipSectionStep14) {
                                                                                        shouldJumpStep263 = false;
                                                                                        if (!skipSectionStep12) {
                                                                                            shouldJumpStep262 = false;
                                                                                            if (!skipSectionStep10) {
                                                                                                shouldJumpStep261 = false;
                                                                                                if (!skipSectionEighth) {
                                                                                                    shouldJumpStep260 = false;
                                                                                                    if (!skipSectionSixth) {
                                                                                                        shouldJumpStep259 = false;
                                                                                                        if (!skipSectionFourth) {
                                                                                                            shouldJumpStep258 = false;
                                                                                                            if (!skipSectionSecond) {
                                                                                                                if (result == 0) {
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
                                                                                            shouldJumpStep264 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep264) {
                                                                                        shouldJumpStep265 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep265) {
                                                                                    enterBranchStep274 = true;
                                                                                    continue;
                                                                                }
                                                                                break;
                                                                            }
                                                                            if (shouldJumpStep288) {
                                                                                shouldJumpStep289 = true;
                                                                                break;
                                                                            }
                                                                            if (!skipSectionStep16) {
                                                                                if (!skipSectionStep14) {
                                                                                    if (!skipSectionStep12) {
                                                                                        if (!skipSectionStep10) {
                                                                                            if (!skipSectionEighth) {
                                                                                                if (!skipSectionSixth) {
                                                                                                    if (!skipSectionFourth) {
                                                                                                        if (!skipSectionSecond) {
                                                                                                            Engine.executeHelperVariant55(PlantAnimRig_Endurian.staticDescriptorEntry16, PlantAnimRig_Endurian.staticDescriptorEntry13, (PlantAnimRig_Endurian.staticDescriptorEntry13 + 96));
                                                                                                        }
                                                                                                    }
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
                                                                                                    if (!skipSectionFourth) {
                                                                                                        if (!skipSectionSecond) {
                                                                                                            NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Endurian.staticDescriptorEntry17, PlantAnimRig_Endurian.staticDescriptorEntry16, PlantAnimRig_Endurian.staticDescriptorEntry15);
                                                                                                        }
                                                                                                    }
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
                                                                                                    if (!skipSectionFourth) {
                                                                                                        if (!skipSectionSecond) {
                                                                                                            iterEndSeventh = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Endurian.staticDescriptorSecondary);
                                                                                                        }
                                                                                                    }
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
                                                                                                    if (!skipSectionFourth) {
                                                                                                        if (!skipSectionSecond) {
                                                                                                            result = iterEndSeventh;
                                                                                                        }
                                                                                                    }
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
                                                                                                    if (!skipSectionFourth) {
                                                                                                        if (!skipSectionSecond) {
                                                                                                            computedMetricAux = Memory.readFloat32(localDataAlt);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            shouldJumpStep273 = false;
                                                                            if (!skipSectionStep16) {
                                                                                shouldJumpStep272 = false;
                                                                                if (!skipSectionStep14) {
                                                                                    shouldJumpStep271 = false;
                                                                                    if (!skipSectionStep12) {
                                                                                        shouldJumpStep270 = false;
                                                                                        if (!skipSectionStep10) {
                                                                                            shouldJumpStep269 = false;
                                                                                            if (!skipSectionEighth) {
                                                                                                shouldJumpStep268 = false;
                                                                                                if (!skipSectionSixth) {
                                                                                                    shouldJumpStep267 = false;
                                                                                                    if (!skipSectionFourth) {
                                                                                                        shouldJumpStep266 = false;
                                                                                                        if (!skipSectionSecond) {
                                                                                                            shouldJumpStep266 = true;
                                                                                                        }
                                                                                                        if (shouldJumpStep266) {
                                                                                                            shouldJumpStep267 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep267) {
                                                                                                        shouldJumpStep268 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep268) {
                                                                                                    shouldJumpStep269 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep269) {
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
                                                                                enterBranchStep275 = true;
                                                                                continue;
                                                                            }
                                                                            break;
                                                                        }
                                                                        if (shouldJumpStep289) {
                                                                            shouldJumpStep290 = true;
                                                                            break;
                                                                        }
                                                                        skipSectionStep16 = false;
                                                                        if (!skipSectionStep14) {
                                                                            if (!skipSectionStep12) {
                                                                                if (!skipSectionStep10) {
                                                                                    if (!skipSectionEighth) {
                                                                                        if (!skipSectionSixth) {
                                                                                            if (!skipSectionFourth) {
                                                                                                if (!skipSectionSecond) {
                                                                                                    Memory.writeFloat32(localDataAlt, computedMetricAux);
                                                                                                }
                                                                                            }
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
                                                                                            if (!skipSectionFourth) {
                                                                                                if (!skipSectionSecond) {
                                                                                                    iterEndEighth = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Endurian.staticDescriptorTertiary);
                                                                                                }
                                                                                            }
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
                                                                                            if (!skipSectionFourth) {
                                                                                                if (!skipSectionSecond) {
                                                                                                    result = iterEndEighth;
                                                                                                }
                                                                                            }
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
                                                                                            if (!skipSectionFourth) {
                                                                                                if (!skipSectionSecond) {
                                                                                                    computedMetricAux = Memory.readFloat32(localDataAlt);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        shouldJumpStep220 = false;
                                                                        if (!skipSectionStep14) {
                                                                            shouldJumpStep219 = false;
                                                                            if (!skipSectionStep12) {
                                                                                shouldJumpStep218 = false;
                                                                                if (!skipSectionStep10) {
                                                                                    shouldJumpStep217 = false;
                                                                                    if (!skipSectionEighth) {
                                                                                        shouldJumpStep216 = false;
                                                                                        if (!skipSectionSixth) {
                                                                                            shouldJumpStep215 = false;
                                                                                            if (!skipSectionFourth) {
                                                                                                shouldJumpStep214 = false;
                                                                                                if (!skipSectionSecond) {
                                                                                                    if (result == 0) {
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
                                                                                    shouldJumpStep219 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep219) {
                                                                                shouldJumpStep220 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep220) {
                                                                            enterBranchStep228 = true;
                                                                            continue;
                                                                        }
                                                                        break;
                                                                    }
                                                                    if (shouldJumpStep290) {
                                                                        shouldJumpStep291 = true;
                                                                        break;
                                                                    }
                                                                    if (shouldJumpStep242) {
                                                                        shouldJumpStep243 = true;
                                                                        break;
                                                                    }
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionStep10) {
                                                                                if (!skipSectionEighth) {
                                                                                    if (!skipSectionSixth) {
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry18, 12);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt32(PlantAnimRig_Endurian.staticDescriptorEntry18 + 1, StringUtils.packAscii("armo"));
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 24, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 32, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeUint16(PlantAnimRig_Endurian.staticDescriptorEntry18 + 33, 50);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 56, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 64, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry18 + 57, 51);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeUint16(PlantAnimRig_Endurian.staticDescriptorEntry18 + 5, 12914);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry18 + 24, 18);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 40, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 48, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry18 + 48, 18);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 72, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 80, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry18 + 72, 18);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry18 + 81, 54);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 25, Memory.readInt64("PF_spike2"));
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 8, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 16, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry18 + 7, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry18 + 58, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 88, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 49, Memory.readInt64("PF_spike3"));
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry18 + 73, Memory.readInt64("PF_spike6"));
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry18 + 82, 0);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Endurian.staticDescriptorEntry19, 0, PlantAnimRig_Endurian.staticDescriptorEntry15);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                iterEndNinth = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Endurian.staticDescriptorTertiary);
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                result = iterEndNinth;
                                                                                            }
                                                                                        }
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
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                computedMetricAux = Memory.readFloat32(localDataAlt);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    shouldJumpStep227 = false;
                                                                    if (!skipSectionStep14) {
                                                                        shouldJumpStep226 = false;
                                                                        if (!skipSectionStep12) {
                                                                            shouldJumpStep225 = false;
                                                                            if (!skipSectionStep10) {
                                                                                shouldJumpStep224 = false;
                                                                                if (!skipSectionEighth) {
                                                                                    shouldJumpStep223 = false;
                                                                                    if (!skipSectionSixth) {
                                                                                        shouldJumpStep222 = false;
                                                                                        if (!skipSectionFourth) {
                                                                                            shouldJumpStep221 = false;
                                                                                            if (!skipSectionSecond) {
                                                                                                shouldJumpStep221 = true;
                                                                                            }
                                                                                            if (shouldJumpStep221) {
                                                                                                shouldJumpStep222 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep222) {
                                                                                            shouldJumpStep223 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep223) {
                                                                                        shouldJumpStep224 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep224) {
                                                                                    shouldJumpStep225 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep225) {
                                                                                shouldJumpStep226 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep226) {
                                                                            shouldJumpStep227 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep227) {
                                                                        enterBranchStep229 = true;
                                                                        continue;
                                                                    }
                                                                    break;
                                                                }
                                                                if (shouldJumpStep291) {
                                                                    shouldJumpStep292 = true;
                                                                    break;
                                                                }
                                                                if (shouldJumpStep243) {
                                                                    shouldJumpStep244 = true;
                                                                    break;
                                                                }
                                                                skipSectionStep14 = false;
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionEighth) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        Memory.writeFloat32(localDataAlt, computedMetricAux);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionEighth) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        iterEndTenth = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Endurian.staticDescriptorFourth);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionEighth) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        result = iterEndTenth;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (!skipSectionStep12) {
                                                                    if (!skipSectionStep10) {
                                                                        if (!skipSectionEighth) {
                                                                            if (!skipSectionSixth) {
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        computedMetricAux = Memory.readFloat32(localDataAlt);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                shouldJumpStep179 = false;
                                                                if (!skipSectionStep12) {
                                                                    shouldJumpStep178 = false;
                                                                    if (!skipSectionStep10) {
                                                                        shouldJumpStep177 = false;
                                                                        if (!skipSectionEighth) {
                                                                            shouldJumpStep176 = false;
                                                                            if (!skipSectionSixth) {
                                                                                shouldJumpStep175 = false;
                                                                                if (!skipSectionFourth) {
                                                                                    shouldJumpStep174 = false;
                                                                                    if (!skipSectionSecond) {
                                                                                        if (result == 0) {
                                                                                            shouldJumpStep174 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep174) {
                                                                                        shouldJumpStep175 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep175) {
                                                                                    shouldJumpStep176 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep176) {
                                                                                shouldJumpStep177 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep177) {
                                                                            shouldJumpStep178 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep178) {
                                                                        shouldJumpStep179 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep179) {
                                                                    enterBranchStep186 = true;
                                                                    continue;
                                                                }
                                                                break;
                                                            }
                                                            if (shouldJumpStep292) {
                                                                shouldJumpStep293 = true;
                                                                break;
                                                            }
                                                            if (shouldJumpStep244) {
                                                                shouldJumpStep245 = true;
                                                                break;
                                                            }
                                                            if (shouldJumpStep200) {
                                                                shouldJumpStep201 = true;
                                                                break;
                                                            }
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionEighth) {
                                                                        if (!skipSectionSixth) {
                                                                            if (!skipSectionFourth) {
                                                                                if (!skipSectionSecond) {
                                                                                    Engine.executeHelperVariant55(PlantAnimRig_Endurian.staticDescriptorEntry20, PlantAnimRig_Endurian.staticDescriptorEntry18, (PlantAnimRig_Endurian.staticDescriptorEntry18 + 96));
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionEighth) {
                                                                        if (!skipSectionSixth) {
                                                                            if (!skipSectionFourth) {
                                                                                if (!skipSectionSecond) {
                                                                                    NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Endurian.staticDescriptorEntry17, PlantAnimRig_Endurian.staticDescriptorEntry20, PlantAnimRig_Endurian.staticDescriptorEntry15);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionEighth) {
                                                                        if (!skipSectionSixth) {
                                                                            if (!skipSectionFourth) {
                                                                                if (!skipSectionSecond) {
                                                                                    iterEndSlot11 = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Endurian.staticDescriptorFourth);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionEighth) {
                                                                        if (!skipSectionSixth) {
                                                                            if (!skipSectionFourth) {
                                                                                if (!skipSectionSecond) {
                                                                                    result = iterEndSlot11;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (!skipSectionStep12) {
                                                                if (!skipSectionStep10) {
                                                                    if (!skipSectionEighth) {
                                                                        if (!skipSectionSixth) {
                                                                            if (!skipSectionFourth) {
                                                                                if (!skipSectionSecond) {
                                                                                    computedMetricAux = Memory.readFloat32(localDataAlt);
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            shouldJumpStep185 = false;
                                                            if (!skipSectionStep12) {
                                                                shouldJumpStep184 = false;
                                                                if (!skipSectionStep10) {
                                                                    shouldJumpStep183 = false;
                                                                    if (!skipSectionEighth) {
                                                                        shouldJumpStep182 = false;
                                                                        if (!skipSectionSixth) {
                                                                            shouldJumpStep181 = false;
                                                                            if (!skipSectionFourth) {
                                                                                shouldJumpStep180 = false;
                                                                                if (!skipSectionSecond) {
                                                                                    shouldJumpStep180 = true;
                                                                                }
                                                                                if (shouldJumpStep180) {
                                                                                    shouldJumpStep181 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep181) {
                                                                                shouldJumpStep182 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep182) {
                                                                            shouldJumpStep183 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep183) {
                                                                        shouldJumpStep184 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep184) {
                                                                    shouldJumpStep185 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep185) {
                                                                enterBranchStep187 = true;
                                                                continue;
                                                            }
                                                            break;
                                                        }
                                                        if (shouldJumpStep293) {
                                                            shouldJumpStep294 = true;
                                                            break;
                                                        }
                                                        if (shouldJumpStep245) {
                                                            shouldJumpStep246 = true;
                                                            break;
                                                        }
                                                        if (shouldJumpStep201) {
                                                            shouldJumpStep202 = true;
                                                            break;
                                                        }
                                                        skipSectionStep12 = false;
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionEighth) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        if (!skipSectionSecond) {
                                                                            Memory.writeFloat32(localDataAlt, computedMetricAux);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionEighth) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        if (!skipSectionSecond) {
                                                                            iterEndSlot12 = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Endurian.staticDescriptorFifth);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionEighth) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        if (!skipSectionSecond) {
                                                                            result = iterEndSlot12;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionEighth) {
                                                                if (!skipSectionSixth) {
                                                                    if (!skipSectionFourth) {
                                                                        if (!skipSectionSecond) {
                                                                            computedMetricAux = Memory.readFloat32(localDataAlt);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        shouldJumpStep142 = false;
                                                        if (!skipSectionStep10) {
                                                            shouldJumpStep141 = false;
                                                            if (!skipSectionEighth) {
                                                                shouldJumpStep140 = false;
                                                                if (!skipSectionSixth) {
                                                                    shouldJumpStep139 = false;
                                                                    if (!skipSectionFourth) {
                                                                        shouldJumpStep138 = false;
                                                                        if (!skipSectionSecond) {
                                                                            if (result == 0) {
                                                                                shouldJumpStep138 = true;
                                                                            }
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
                                                            enterBranchStep148 = true;
                                                            continue;
                                                        }
                                                        break;
                                                    }
                                                    if (shouldJumpStep294) {
                                                        shouldJumpStep295 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep246) {
                                                        shouldJumpStep247 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep202) {
                                                        shouldJumpStep203 = true;
                                                        break;
                                                    }
                                                    if (shouldJumpStep162) {
                                                        shouldJumpStep163 = true;
                                                        break;
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeBlock128(PlantAnimRig_Endurian.staticDescriptorEntry21, 0.0);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeBlock128(PlantAnimRig_Endurian.staticDescriptorEntry21 + 16, 0.0);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry21 + 1, StringUtils.packAscii("armor_3"));
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry21, 14);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeBlock128(PlantAnimRig_Endurian.staticDescriptorEntry21 + 32, 0.0);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeBlock128(PlantAnimRig_Endurian.staticDescriptorEntry21 + 48, 0.0);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeUint16(PlantAnimRig_Endurian.staticDescriptorEntry21 + 33, 52);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry21 + 24, 18);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry21 + 48, 18);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry21 + 25, Memory.readInt64("PF_spike4"));
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry21 + 64, 0);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry21 + 49, Memory.readInt64("PF_spike5"));
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.writeUint16(PlantAnimRig_Endurian.staticDescriptorEntry21 + 57, 53);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Endurian.staticDescriptorEntry22, 0, PlantAnimRig_Endurian.staticDescriptorEntry15);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        iterEndSlot13 = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Endurian.staticDescriptorFifth);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        result = iterEndSlot13;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (!skipSectionStep10) {
                                                        if (!skipSectionEighth) {
                                                            if (!skipSectionSixth) {
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        computedMetricAux = Memory.readFloat32(localDataAlt);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep147 = false;
                                                    if (!skipSectionStep10) {
                                                        shouldJumpStep146 = false;
                                                        if (!skipSectionEighth) {
                                                            shouldJumpStep145 = false;
                                                            if (!skipSectionSixth) {
                                                                shouldJumpStep144 = false;
                                                                if (!skipSectionFourth) {
                                                                    shouldJumpStep143 = false;
                                                                    if (!skipSectionSecond) {
                                                                        shouldJumpStep143 = true;
                                                                    }
                                                                    if (shouldJumpStep143) {
                                                                        shouldJumpStep144 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep144) {
                                                                    shouldJumpStep145 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep145) {
                                                                shouldJumpStep146 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep146) {
                                                            shouldJumpStep147 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep147) {
                                                        enterBranchStep149 = true;
                                                        continue;
                                                    }
                                                    break;
                                                }
                                                if (shouldJumpStep295) {
                                                    shouldJumpStep296 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep247) {
                                                    shouldJumpStep248 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep203) {
                                                    shouldJumpStep204 = true;
                                                    break;
                                                }
                                                if (shouldJumpStep163) {
                                                    shouldJumpStep164 = true;
                                                    break;
                                                }
                                                skipSectionStep10 = false;
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionSixth) {
                                                        if (!skipSectionFourth) {
                                                            if (!skipSectionSecond) {
                                                                Memory.writeFloat32(localDataAlt, computedMetricAux);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionSixth) {
                                                        if (!skipSectionFourth) {
                                                            if (!skipSectionSecond) {
                                                                iterEndSlot14 = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Endurian.staticDescriptorEntry6);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionSixth) {
                                                        if (!skipSectionFourth) {
                                                            if (!skipSectionSecond) {
                                                                result = iterEndSlot14;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionSixth) {
                                                        if (!skipSectionFourth) {
                                                            if (!skipSectionSecond) {
                                                                computedMetricAux = Memory.readFloat32(localDataAlt);
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep109 = false;
                                                if (!skipSectionEighth) {
                                                    shouldJumpStep108 = false;
                                                    if (!skipSectionSixth) {
                                                        shouldJumpStep107 = false;
                                                        if (!skipSectionFourth) {
                                                            shouldJumpStep106 = false;
                                                            if (!skipSectionSecond) {
                                                                if (result == 0) {
                                                                    shouldJumpStep106 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep106) {
                                                                shouldJumpStep107 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep107) {
                                                            shouldJumpStep108 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep108) {
                                                        shouldJumpStep109 = true;
                                                    }
                                                }
                                                if (shouldJumpStep109) {
                                                    enterBranchStep114 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep296) {
                                                shouldJumpStep297 = true;
                                                break;
                                            }
                                            if (shouldJumpStep248) {
                                                shouldJumpStep249 = true;
                                                break;
                                            }
                                            if (shouldJumpStep204) {
                                                shouldJumpStep205 = true;
                                                break;
                                            }
                                            if (shouldJumpStep164) {
                                                shouldJumpStep165 = true;
                                                break;
                                            }
                                            if (shouldJumpStep128) {
                                                shouldJumpStep129 = true;
                                                break;
                                            }
                                            if (!skipSectionEighth) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        if (!skipSectionSecond) {
                                                            Engine.executeHelperVariant55(PlantAnimRig_Endurian.staticDescriptorEntry23, PlantAnimRig_Endurian.staticDescriptorEntry21, (PlantAnimRig_Endurian.staticDescriptorEntry21 + 72));
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionEighth) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        if (!skipSectionSecond) {
                                                            NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Endurian.staticDescriptorEntry17, PlantAnimRig_Endurian.staticDescriptorEntry23, PlantAnimRig_Endurian.staticDescriptorEntry15);
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionEighth) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        if (!skipSectionSecond) {
                                                            iterEndSlot15 = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Endurian.staticDescriptorEntry6);
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionEighth) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        if (!skipSectionSecond) {
                                                            result = iterEndSlot15;
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionEighth) {
                                                if (!skipSectionSixth) {
                                                    if (!skipSectionFourth) {
                                                        if (!skipSectionSecond) {
                                                            computedMetricAux = Memory.readFloat32(localDataAlt);
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep113 = false;
                                            if (!skipSectionEighth) {
                                                shouldJumpStep112 = false;
                                                if (!skipSectionSixth) {
                                                    shouldJumpStep111 = false;
                                                    if (!skipSectionFourth) {
                                                        shouldJumpStep110 = false;
                                                        if (!skipSectionSecond) {
                                                            shouldJumpStep110 = true;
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
                                                enterBranchStep115 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep297) {
                                            shouldJumpStep298 = true;
                                            break;
                                        }
                                        if (shouldJumpStep249) {
                                            shouldJumpStep250 = true;
                                            break;
                                        }
                                        if (shouldJumpStep205) {
                                            shouldJumpStep206 = true;
                                            break;
                                        }
                                        if (shouldJumpStep165) {
                                            shouldJumpStep166 = true;
                                            break;
                                        }
                                        if (shouldJumpStep129) {
                                            shouldJumpStep130 = true;
                                            break;
                                        }
                                        skipSectionEighth = false;
                                        if (!skipSectionSixth) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    Memory.writeFloat32(localDataAlt, computedMetricAux);
                                                }
                                            }
                                        }
                                        if (!skipSectionSixth) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    iterEndSlot16 = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Endurian.staticDescriptorEntry7);
                                                }
                                            }
                                        }
                                        if (!skipSectionSixth) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    result = iterEndSlot16;
                                                }
                                            }
                                        }
                                        if (!skipSectionSixth) {
                                            if (!skipSectionFourth) {
                                                if (!skipSectionSecond) {
                                                    computedMetricAux = Memory.readFloat32(localDataAlt);
                                                }
                                            }
                                        }
                                        shouldJumpStep80 = false;
                                        if (!skipSectionSixth) {
                                            shouldJumpStep79 = false;
                                            if (!skipSectionFourth) {
                                                shouldJumpStep78 = false;
                                                if (!skipSectionSecond) {
                                                    if (result == 0) {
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
                                            enterBranchStep84 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep298) {
                                        shouldJumpStep299 = true;
                                        break;
                                    }
                                    if (shouldJumpStep250) {
                                        shouldJumpStep251 = true;
                                        break;
                                    }
                                    if (shouldJumpStep206) {
                                        shouldJumpStep207 = true;
                                        break;
                                    }
                                    if (shouldJumpStep166) {
                                        shouldJumpStep167 = true;
                                        break;
                                    }
                                    if (shouldJumpStep130) {
                                        shouldJumpStep131 = true;
                                        break;
                                    }
                                    if (shouldJumpStep98) {
                                        shouldJumpStep99 = true;
                                        break;
                                    }
                                    if (!skipSectionSixth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                Engine.executeHelperVariant66(PlantAnimRig_Endurian.staticDescriptorEntry24, PlantAnimRig_Endurian.staticDescriptorEntry16);
                                            }
                                        }
                                    }
                                    if (!skipSectionSixth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                Engine.executeHelperVariant66((PlantAnimRig_Endurian.staticDescriptorEntry24 + 24), PlantAnimRig_Endurian.staticDescriptorEntry20);
                                            }
                                        }
                                    }
                                    if (!skipSectionSixth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                Engine.executeHelperVariant66((PlantAnimRig_Endurian.staticDescriptorEntry24 + 48), PlantAnimRig_Endurian.staticDescriptorEntry23);
                                            }
                                        }
                                    }
                                    if (!skipSectionSixth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Endurian.staticDescriptorEntry25, 0, PlantAnimRig_Endurian.staticDescriptorEntry15);
                                            }
                                        }
                                    }
                                    if (!skipSectionSixth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                iterEndSlot17 = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Endurian.staticDescriptorEntry7);
                                            }
                                        }
                                    }
                                    if (!skipSectionSixth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                result = iterEndSlot17;
                                            }
                                        }
                                    }
                                    if (!skipSectionSixth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                computedMetricAux = Memory.readFloat32(localDataAlt);
                                            }
                                        }
                                    }
                                    shouldJumpStep83 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep82 = false;
                                        if (!skipSectionFourth) {
                                            shouldJumpStep81 = false;
                                            if (!skipSectionSecond) {
                                                shouldJumpStep81 = true;
                                            }
                                            if (shouldJumpStep81) {
                                                shouldJumpStep82 = true;
                                            }
                                        }
                                        if (shouldJumpStep82) {
                                            shouldJumpStep83 = true;
                                        }
                                    }
                                    if (shouldJumpStep83) {
                                        enterBranchStep85 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep299) {
                                    shouldJumpStep300 = true;
                                    break;
                                }
                                if (shouldJumpStep251) {
                                    shouldJumpStep252 = true;
                                    break;
                                }
                                if (shouldJumpStep207) {
                                    shouldJumpStep208 = true;
                                    break;
                                }
                                if (shouldJumpStep167) {
                                    shouldJumpStep168 = true;
                                    break;
                                }
                                if (shouldJumpStep131) {
                                    shouldJumpStep132 = true;
                                    break;
                                }
                                if (shouldJumpStep99) {
                                    shouldJumpStep100 = true;
                                    break;
                                }
                                skipSectionSixth = false;
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        Memory.writeFloat32(localDataAlt, computedMetricAux);
                                    }
                                }
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        iterEndSlot18 = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Endurian.staticDescriptorEntry8);
                                    }
                                }
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        result = iterEndSlot18;
                                    }
                                }
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        computedMetricAux = Memory.readFloat32(localDataAlt);
                                    }
                                }
                                shouldJumpStep55 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep54 = false;
                                    if (!skipSectionSecond) {
                                        if (result == 0) {
                                            shouldJumpStep54 = true;
                                        }
                                    }
                                    if (shouldJumpStep54) {
                                        shouldJumpStep55 = true;
                                    }
                                }
                                if (shouldJumpStep55) {
                                    enterBranchStep58 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep300) {
                                shouldJumpStep301 = true;
                                break;
                            }
                            if (shouldJumpStep252) {
                                shouldJumpStep253 = true;
                                break;
                            }
                            if (shouldJumpStep208) {
                                shouldJumpStep209 = true;
                                break;
                            }
                            if (shouldJumpStep168) {
                                shouldJumpStep169 = true;
                                break;
                            }
                            if (shouldJumpStep132) {
                                shouldJumpStep133 = true;
                                break;
                            }
                            if (shouldJumpStep100) {
                                shouldJumpStep101 = true;
                                break;
                            }
                            if (shouldJumpStep72) {
                                shouldJumpStep73 = true;
                                break;
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry9, 0);
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8, 0);
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 16, 0);
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    allocatedBuffer = Memory.allocate(72);
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry9, allocatedBuffer);
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8, allocatedBuffer);
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 16, (allocatedBuffer + 72));
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Engine.executeHelperVariant66(allocatedBuffer, PlantAnimRig_Endurian.staticDescriptorEntry24);
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8, (Memory.readInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8) + 24));
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Engine.executeHelperVariant66((Memory.readInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8) + 24), (PlantAnimRig_Endurian.staticDescriptorEntry24 + 24));
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8, (Memory.readInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8) + 24));
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Engine.executeHelperVariant66((Memory.readInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8) + 24), (PlantAnimRig_Endurian.staticDescriptorEntry24 + 48));
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8, (Memory.readInt64(PlantAnimRig_Endurian.staticDescriptorEntry9 + 8) + 24));
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Endurian.staticDescriptorEntry26, PlantAnimRig_Endurian.staticDescriptorEntry9, PlantAnimRig_Endurian.staticDescriptorEntry15);
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    iterEndSlot19 = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Endurian.staticDescriptorEntry8);
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    result = iterEndSlot19;
                                }
                            }
                            if (!skipSectionFourth) {
                                if (!skipSectionSecond) {
                                    computedMetricAux = Memory.readFloat32(localDataAlt);
                                }
                            }
                            shouldJumpStep57 = false;
                            if (!skipSectionFourth) {
                                shouldJumpStep56 = false;
                                if (!skipSectionSecond) {
                                    shouldJumpStep56 = true;
                                }
                                if (shouldJumpStep56) {
                                    shouldJumpStep57 = true;
                                }
                            }
                            if (shouldJumpStep57) {
                                enterBranchStep59 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep301) {
                            shouldJumpStep302 = true;
                            break;
                        }
                        if (shouldJumpStep253) {
                            shouldJumpStep254 = true;
                            break;
                        }
                        if (shouldJumpStep209) {
                            shouldJumpStep210 = true;
                            break;
                        }
                        if (shouldJumpStep169) {
                            shouldJumpStep170 = true;
                            break;
                        }
                        if (shouldJumpStep133) {
                            shouldJumpStep134 = true;
                            break;
                        }
                        if (shouldJumpStep101) {
                            shouldJumpStep102 = true;
                            break;
                        }
                        if (shouldJumpStep73) {
                            shouldJumpStep74 = true;
                            break;
                        }
                        skipSectionFourth = false;
                        if (!skipSectionSecond) {
                            iterEndSlot20 = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Endurian.staticDescriptorEntry10);
                        }
                        if (!skipSectionSecond) {
                            result = iterEndSlot20;
                        }
                        shouldJumpStep34 = false;
                        if (!skipSectionSecond) {
                            if (result == 0) {
                                shouldJumpStep34 = true;
                            }
                        }
                        if (shouldJumpStep34) {
                            enterBranchStep36 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep302) {
                        shouldJumpStep303 = true;
                        break;
                    }
                    if (shouldJumpStep254) {
                        shouldJumpStep255 = true;
                        break;
                    }
                    if (shouldJumpStep210) {
                        shouldJumpStep211 = true;
                        break;
                    }
                    if (shouldJumpStep170) {
                        shouldJumpStep171 = true;
                        break;
                    }
                    if (shouldJumpStep134) {
                        shouldJumpStep135 = true;
                        break;
                    }
                    if (shouldJumpStep102) {
                        shouldJumpStep103 = true;
                        break;
                    }
                    if (shouldJumpStep74) {
                        shouldJumpStep75 = true;
                        break;
                    }
                    if (shouldJumpStep50) {
                        shouldJumpStep51 = true;
                        break;
                    }
                    if (!skipSectionSecond) {
                        Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry27, 28);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry27 + 24, 28);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry27 + 48, 28);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry27 + 7, Memory.readInt64("armor_damage_1" + 6));
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry27 + 1, Memory.readInt64("armor_damage_1"));
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry27 + 25, Memory.readInt64("armor_damage_2"));
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry27 + 16, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry27 + 15, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry27 + 40, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry27 + 39, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry27 + 64, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry27 + 31, Memory.readInt64("armor_damage_2" + 6));
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry27 + 49, Memory.readInt64("armor_damage_3"));
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(PlantAnimRig_Endurian.staticDescriptorEntry27 + 55, Memory.readInt64("armor_damage_3" + 6));
                    }
                    if (!skipSectionSecond) {
                        Memory.writeUint8(PlantAnimRig_Endurian.staticDescriptorEntry27 + 63, 0);
                    }
                    if (!skipSectionSecond) {
                        NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Endurian.staticDescriptorEntry28, 0, PlantAnimRig_Endurian.staticDescriptorEntry15);
                    }
                    if (!skipSectionSecond) {
                        iterEndSlot21 = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Endurian.staticDescriptorEntry10);
                    }
                    if (!skipSectionSecond) {
                        result = iterEndSlot21;
                    }
                    shouldJumpStep35 = false;
                    if (!skipSectionSecond) {
                        shouldJumpStep35 = true;
                    }
                    if (shouldJumpStep35) {
                        enterBranchStep37 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep303) {
                    shouldJumpStep304 = true;
                    break;
                }
                if (shouldJumpStep255) {
                    shouldJumpStep256 = true;
                    break;
                }
                if (shouldJumpStep211) {
                    shouldJumpStep212 = true;
                    break;
                }
                if (shouldJumpStep171) {
                    shouldJumpStep172 = true;
                    break;
                }
                if (shouldJumpStep135) {
                    shouldJumpStep136 = true;
                    break;
                }
                if (shouldJumpStep103) {
                    shouldJumpStep104 = true;
                    break;
                }
                if (shouldJumpStep75) {
                    shouldJumpStep76 = true;
                    break;
                }
                if (shouldJumpStep51) {
                    shouldJumpStep52 = true;
                    break;
                }
                skipSectionSecond = false;
                iterEndSlot22 = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Endurian.staticDescriptorEntry11);
                result = iterEndSlot22;
                if (result == 0) {
                    enterBranchStep18 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep304) {
                shouldJumpStep305 = true;
                break;
            }
            if (shouldJumpStep256) {
                shouldJumpStep257 = true;
                break;
            }
            if (shouldJumpStep212) {
                shouldJumpStep213 = true;
                break;
            }
            if (shouldJumpStep172) {
                shouldJumpStep173 = true;
                break;
            }
            if (shouldJumpStep136) {
                shouldJumpStep137 = true;
                break;
            }
            if (shouldJumpStep104) {
                shouldJumpStep105 = true;
                break;
            }
            if (shouldJumpStep76) {
                shouldJumpStep77 = true;
                break;
            }
            if (shouldJumpStep52) {
                shouldJumpStep53 = true;
                break;
            }
            if (shouldJumpStep32) {
                shouldJumpStep33 = true;
                break;
            }
            Engine.executeHelperVariant55(PlantAnimRig_Endurian.staticDescriptorEntry12, PlantAnimRig_Endurian.staticDescriptorEntry27, (PlantAnimRig_Endurian.staticDescriptorEntry27 + 72));
            NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Endurian.staticDescriptorEntry17, PlantAnimRig_Endurian.staticDescriptorEntry12, PlantAnimRig_Endurian.staticDescriptorEntry15);
            iterEndSlot23 = NativeRuntime.StaticInitGuard.release(PlantAnimRig_Endurian.staticDescriptorEntry11);
            result = iterEndSlot23;
            enterBranchStep19 = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Endurian", 1064);
        }
    }

}
