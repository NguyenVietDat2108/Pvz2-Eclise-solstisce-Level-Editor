/**
 * StageModuleProperties extends LevelModuleProperties
 * Hierarchy: StageModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class StageModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.BackgroundResourceGroup = "";
        this.BackgroundImagePrefix = "";
        this.StagePrefix = "";
        this.BasicZombieTypeName = "";
        this.FlagZombieTypeName = "";
        this.FlagVeteranZombieTypeNames = [];
        this.Armor1ZombieTypeName = "";
        this.Armor2ZombieTypeName = "";
        this.Armor4ZombieTypeName = "";
        this.MusicSuffix = "";
        this.MusicSuffixMinigame = "";
        this.AmbientAudioSuffix = "";
        this.RailcartDefaultTypeName = "railcart_cowboy";
        this.GravestoneDefaultTypeName = "gravestone_egypt";
        this.DirtSpawnEffectName = "POPANIM_EFFECTS_DIRT_SPAWN_DIRT";
        this.ZombieEventAudio = "";
        this.LevelPowerupSet = "";
        this.DisabledStreetCells = [];
        this.ProgressFlagAsset = "IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_DEFAULT";
        this.StarChallengeUnlockLevel = "";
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
        this.cachedHandleSlot17 = null;
        this.cachedHandleSlot18 = null;
        this.cachedHandleSlot19 = null;
        this.cachedHandleSlot20 = null;
        this.cachedHandleSlot21 = null;
    }

    getRtClass() {
        if (!StageModuleProperties._cachedRtClass) {
            StageModuleProperties._cachedRtClass = RtClass.create("StageModuleProperties", LevelModuleProperties.getStaticClass());
            StageModuleProperties.registerReflection();
        }
        return StageModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, skipSectionStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, skipSectionStep20 = false, shouldJumpStep21 = false, skipSectionStep22 = false, shouldJumpStep23 = false, skipSectionStep24 = false, shouldJumpStep25 = false, skipSectionStep26 = false, shouldJumpStep27 = false, skipSectionStep28 = false, shouldJumpStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, enterBranchStep36 = false, enterBranchStep37 = false, enterBranchStep38 = false, enterBranchStep39 = false, enterBranchStep40 = false, enterBranchStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, skipSectionStep46 = false, shouldJumpStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, enterBranchStep55 = false, enterBranchStep56 = false, enterBranchStep57 = false, enterBranchStep58 = false, enterBranchStep59 = false, enterBranchStep60 = false, enterBranchStep61 = false, enterBranchStep62 = false, enterBranchStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, enterBranchStep66 = false, enterBranchStep67 = false, enterBranchStep68 = false, enterBranchStep69 = false, enterBranchStep70 = false, enterBranchStep71 = false, enterBranchStep72 = false, enterBranchStep73 = false, enterBranchStep74 = false, enterBranchStep75 = false, enterBranchStep76 = false, enterBranchStep77 = false, enterBranchStep78 = false, enterBranchStep79 = false, enterBranchStep80 = false, shouldJumpStep81 = false, shouldJumpStep82 = false, shouldJumpStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, shouldJumpStep98 = false, shouldJumpStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, enterBranchStep102 = false, enterBranchStep103 = false, enterBranchStep104 = false, enterBranchStep105 = false, enterBranchStep106 = false, enterBranchStep107 = false, enterBranchStep108 = false, enterBranchStep109 = false, enterBranchStep110 = false, enterBranchStep111 = false, enterBranchStep112 = false, enterBranchStep113 = false, enterBranchStep114 = false, shouldJumpStep115 = false, shouldJumpStep116 = false, shouldJumpStep117 = false, shouldJumpStep118 = false, shouldJumpStep119 = false, enterBranchStep120 = false, enterBranchStep121 = false, enterBranchStep122 = false, enterBranchStep123 = false, enterBranchStep124 = false, enterBranchStep125 = false, enterBranchStep126 = false, enterBranchStep127 = false, enterBranchStep128 = false, enterBranchStep129 = false, enterBranchStep130 = false, enterBranchStep131 = false, shouldJumpStep132 = false, shouldJumpStep133 = false, shouldJumpStep134 = false, shouldJumpStep135 = false, shouldJumpStep136 = false, shouldJumpStep137 = false, enterBranchStep138 = false, enterBranchStep139 = false, enterBranchStep140 = false, enterBranchStep141 = false, enterBranchStep142 = false, enterBranchStep143 = false, enterBranchStep144 = false, enterBranchStep145 = false, enterBranchStep146 = false, enterBranchStep147 = false, enterBranchStep148 = false, shouldJumpStep149 = false, shouldJumpStep150 = false, shouldJumpStep151 = false, shouldJumpStep152 = false, shouldJumpStep153 = false, shouldJumpStep154 = false, shouldJumpStep155 = false, enterBranchStep156 = false, enterBranchStep157 = false, enterBranchStep158 = false, enterBranchStep159 = false, enterBranchStep160 = false, enterBranchStep161 = false, enterBranchStep162 = false, enterBranchStep163 = false, enterBranchStep164 = false, enterBranchStep165 = false, shouldJumpStep166 = false, shouldJumpStep167 = false, shouldJumpStep168 = false, shouldJumpStep169 = false, shouldJumpStep170 = false, shouldJumpStep171 = false, shouldJumpStep172 = false, shouldJumpStep173 = false, enterBranchStep174 = false, enterBranchStep175 = false, enterBranchStep176 = false, enterBranchStep177 = false, enterBranchStep178 = false, enterBranchStep179 = false, enterBranchStep180 = false, enterBranchStep181 = false, enterBranchStep182 = false, shouldJumpStep183 = false, shouldJumpStep184 = false, shouldJumpStep185 = false, shouldJumpStep186 = false, shouldJumpStep187 = false, shouldJumpStep188 = false, shouldJumpStep189 = false, shouldJumpStep190 = false, shouldJumpStep191 = false, enterBranchStep192 = false, enterBranchStep193 = false, enterBranchStep194 = false, enterBranchStep195 = false, enterBranchStep196 = false, enterBranchStep197 = false, enterBranchStep198 = false, enterBranchStep199 = false, shouldJumpStep200 = false, shouldJumpStep201 = false, shouldJumpStep202 = false, shouldJumpStep203 = false, shouldJumpStep204 = false, shouldJumpStep205 = false, shouldJumpStep206 = false, shouldJumpStep207 = false, shouldJumpStep208 = false, shouldJumpStep209 = false, enterBranchStep210 = false, enterBranchStep211 = false, enterBranchStep212 = false, enterBranchStep213 = false, enterBranchStep214 = false, enterBranchStep215 = false, enterBranchStep216 = false, shouldJumpStep217 = false, shouldJumpStep218 = false, shouldJumpStep219 = false, shouldJumpStep220 = false, shouldJumpStep221 = false, shouldJumpStep222 = false, shouldJumpStep223 = false, shouldJumpStep224 = false, shouldJumpStep225 = false, shouldJumpStep226 = false, shouldJumpStep227 = false, enterBranchStep228 = false, enterBranchStep229 = false, enterBranchStep230 = false, enterBranchStep231 = false, enterBranchStep232 = false, enterBranchStep233 = false, shouldJumpStep234 = false, shouldJumpStep235 = false, shouldJumpStep236 = false, shouldJumpStep237 = false, shouldJumpStep238 = false, shouldJumpStep239 = false, shouldJumpStep240 = false, shouldJumpStep241 = false, shouldJumpStep242 = false, shouldJumpStep243 = false, shouldJumpStep244 = false, shouldJumpStep245 = false, enterBranchStep246 = false, enterBranchStep247 = false, enterBranchStep248 = false, enterBranchStep249 = false, enterBranchStep250 = false, shouldJumpStep251 = false, shouldJumpStep252 = false, shouldJumpStep253 = false, shouldJumpStep254 = false, shouldJumpStep255 = false, shouldJumpStep256 = false, shouldJumpStep257 = false, shouldJumpStep258 = false, shouldJumpStep259 = false, shouldJumpStep260 = false, shouldJumpStep261 = false, shouldJumpStep262 = false, shouldJumpStep263 = false, enterBranchStep264 = false, enterBranchStep265 = false, enterBranchStep266 = false, enterBranchStep267 = false, shouldJumpStep268 = false, shouldJumpStep269 = false, shouldJumpStep270 = false, shouldJumpStep271 = false, shouldJumpStep272 = false, shouldJumpStep273 = false, shouldJumpStep274 = false, shouldJumpStep275 = false, shouldJumpStep276 = false, shouldJumpStep277 = false, shouldJumpStep278 = false, shouldJumpStep279 = false, shouldJumpStep280 = false, shouldJumpStep281 = false, enterBranchStep282 = false, enterBranchStep283 = false, skipSectionStep284 = false, shouldJumpStep285 = false, shouldJumpStep286 = false, shouldJumpStep287 = false, shouldJumpStep288 = false, shouldJumpStep289 = false, shouldJumpStep290 = false, shouldJumpStep291 = false, shouldJumpStep292 = false, shouldJumpStep293 = false, shouldJumpStep294 = false, shouldJumpStep295 = false, shouldJumpStep296 = false, shouldJumpStep297 = false, shouldJumpStep298 = false, enterBranchStep299 = false, enterBranchStep300 = false, enterBranchStep301 = false, enterBranchStep302 = false, enterBranchStep303 = false, enterBranchStep304 = false, enterBranchStep305 = false, enterBranchStep306 = false, enterBranchStep307 = false, enterBranchStep308 = false, enterBranchStep309 = false, enterBranchStep310 = false, enterBranchStep311 = false, enterBranchStep312 = false, enterBranchStep313 = false, enterBranchStep314 = false, enterBranchStep315 = false, enterBranchStep316 = false, shouldJumpStep317 = false, shouldJumpStep318 = false, shouldJumpStep319 = false, shouldJumpStep320 = false, shouldJumpStep321 = false, shouldJumpStep322 = false, shouldJumpStep323 = false, shouldJumpStep324 = false, shouldJumpStep325 = false, shouldJumpStep326 = false, shouldJumpStep327 = false, shouldJumpStep328 = false, shouldJumpStep329 = false, shouldJumpStep330 = false, shouldJumpStep331 = false, enterBranchStep332 = false, enterBranchStep333 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = StageModuleProperties.ClassDescriptor;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            shouldJumpFifth = false;
            shouldJumpSeventh = false;
            shouldJumpStep9 = false;
            shouldJumpStep11 = false;
            shouldJumpStep13 = false;
            shouldJumpStep15 = false;
            shouldJumpStep17 = false;
            shouldJumpStep19 = false;
            shouldJumpStep21 = false;
            shouldJumpStep23 = false;
            shouldJumpStep25 = false;
            shouldJumpStep27 = false;
            shouldJumpStep29 = false;
            enterBranchStep30 = false;
            while (true) {
                enterBranchStep48 = false;
                while (true) {
                    enterBranchStep66 = false;
                    while (true) {
                        enterBranchStep84 = false;
                        while (true) {
                            enterBranchStep102 = false;
                            while (true) {
                                enterBranchStep120 = false;
                                while (true) {
                                    enterBranchStep138 = false;
                                    while (true) {
                                        enterBranchStep156 = false;
                                        while (true) {
                                            enterBranchStep174 = false;
                                            while (true) {
                                                enterBranchStep192 = false;
                                                while (true) {
                                                    enterBranchStep210 = false;
                                                    while (true) {
                                                        enterBranchStep228 = false;
                                                        while (true) {
                                                            enterBranchStep246 = false;
                                                            while (true) {
                                                                enterBranchStep264 = false;
                                                                while (true) {
                                                                    enterBranchStep282 = false;
                                                                    while (true) {
                                                                        enterBranchStep299 = false;
                                                                        while (true) {
                                                                            enterBranchStep332 = false;
                                                                            while (true) {
                                                                                if (enterBranchStep332 || (enterBranchStep299 || (enterBranchStep282 || (enterBranchStep264 || (enterBranchStep246 || (enterBranchStep228 || (enterBranchStep210 || (enterBranchStep192 || (enterBranchStep174 || (enterBranchStep156 || (enterBranchStep138 || (enterBranchStep120 || (enterBranchStep102 || (enterBranchStep84 || (enterBranchStep66 || (enterBranchStep48 || (enterBranchStep30 || ((this.StarChallengeUnlockLevel & 1) == 0)))))))))))))))))) {
                                                                                    enterBranchStep333 = Boolean(enterBranchStep332);
                                                                                    if (!enterBranchStep333) {
                                                                                        enterBranchStep300 = Boolean(enterBranchStep299);
                                                                                        if (!enterBranchStep300) {
                                                                                            enterBranchStep283 = Boolean(enterBranchStep282);
                                                                                            if (!enterBranchStep283) {
                                                                                                enterBranchStep265 = Boolean(enterBranchStep264);
                                                                                                if (!enterBranchStep265) {
                                                                                                    enterBranchStep247 = Boolean(enterBranchStep246);
                                                                                                    if (!enterBranchStep247) {
                                                                                                        enterBranchStep229 = Boolean(enterBranchStep228);
                                                                                                        if (!enterBranchStep229) {
                                                                                                            enterBranchStep211 = Boolean(enterBranchStep210);
                                                                                                            if (!enterBranchStep211) {
                                                                                                                enterBranchStep193 = Boolean(enterBranchStep192);
                                                                                                                if (!enterBranchStep193) {
                                                                                                                    enterBranchStep175 = Boolean(enterBranchStep174);
                                                                                                                    if (!enterBranchStep175) {
                                                                                                                        enterBranchStep157 = Boolean(enterBranchStep156);
                                                                                                                        if (!enterBranchStep157) {
                                                                                                                            enterBranchStep139 = Boolean(enterBranchStep138);
                                                                                                                            if (!enterBranchStep139) {
                                                                                                                                enterBranchStep121 = Boolean(enterBranchStep120);
                                                                                                                                if (!enterBranchStep121) {
                                                                                                                                    enterBranchStep103 = Boolean(enterBranchStep102);
                                                                                                                                    if (!enterBranchStep103) {
                                                                                                                                        enterBranchStep85 = Boolean(enterBranchStep84);
                                                                                                                                        if (!enterBranchStep85) {
                                                                                                                                            enterBranchStep67 = Boolean(enterBranchStep66);
                                                                                                                                            if (!enterBranchStep67) {
                                                                                                                                                enterBranchStep49 = Boolean(enterBranchStep48);
                                                                                                                                                if (!enterBranchStep49) {
                                                                                                                                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                                                                                                                                    if (!enterBranchStep31) {
                                                                                                                                                        if ((this.ProgressFlagAsset & 1) != 0) {
                                                                                                                                                            shouldJumpStep29 = true;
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
                                                                                    if (enterBranchStep333 || (enterBranchStep300 || (enterBranchStep283 || (enterBranchStep265 || (enterBranchStep247 || (enterBranchStep229 || (enterBranchStep211 || (enterBranchStep193 || (enterBranchStep175 || (enterBranchStep157 || (enterBranchStep139 || (enterBranchStep121 || (enterBranchStep103 || (enterBranchStep85 || (enterBranchStep67 || (enterBranchStep49 || (enterBranchStep31 || (!shouldJumpStep29)))))))))))))))))) {
                                                                                        if (!enterBranchStep333) {
                                                                                            enterBranchStep301 = Boolean(enterBranchStep300);
                                                                                            if (!enterBranchStep301) {
                                                                                                skipSectionStep284 = Boolean(enterBranchStep283);
                                                                                            }
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    enterBranchStep266 = Boolean(enterBranchStep265);
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        enterBranchStep248 = Boolean(enterBranchStep247);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            enterBranchStep230 = Boolean(enterBranchStep229);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            if (!enterBranchStep230) {
                                                                                                                enterBranchStep212 = Boolean(enterBranchStep211);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            if (!enterBranchStep230) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    enterBranchStep194 = Boolean(enterBranchStep193);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            if (!enterBranchStep230) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    if (!enterBranchStep194) {
                                                                                                                        enterBranchStep176 = Boolean(enterBranchStep175);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            if (!enterBranchStep230) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    if (!enterBranchStep194) {
                                                                                                                        if (!enterBranchStep176) {
                                                                                                                            enterBranchStep158 = Boolean(enterBranchStep157);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            if (!enterBranchStep230) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    if (!enterBranchStep194) {
                                                                                                                        if (!enterBranchStep176) {
                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                enterBranchStep140 = Boolean(enterBranchStep139);
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            if (!enterBranchStep230) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    if (!enterBranchStep194) {
                                                                                                                        if (!enterBranchStep176) {
                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                if (!enterBranchStep140) {
                                                                                                                                    enterBranchStep122 = Boolean(enterBranchStep121);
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
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            if (!enterBranchStep230) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    if (!enterBranchStep194) {
                                                                                                                        if (!enterBranchStep176) {
                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                if (!enterBranchStep140) {
                                                                                                                                    if (!enterBranchStep122) {
                                                                                                                                        enterBranchStep104 = Boolean(enterBranchStep103);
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
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            if (!enterBranchStep230) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    if (!enterBranchStep194) {
                                                                                                                        if (!enterBranchStep176) {
                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                if (!enterBranchStep140) {
                                                                                                                                    if (!enterBranchStep122) {
                                                                                                                                        if (!enterBranchStep104) {
                                                                                                                                            enterBranchStep86 = Boolean(enterBranchStep85);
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
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            if (!enterBranchStep230) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    if (!enterBranchStep194) {
                                                                                                                        if (!enterBranchStep176) {
                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                if (!enterBranchStep140) {
                                                                                                                                    if (!enterBranchStep122) {
                                                                                                                                        if (!enterBranchStep104) {
                                                                                                                                            if (!enterBranchStep86) {
                                                                                                                                                enterBranchStep68 = Boolean(enterBranchStep67);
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
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            if (!enterBranchStep230) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    if (!enterBranchStep194) {
                                                                                                                        if (!enterBranchStep176) {
                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                if (!enterBranchStep140) {
                                                                                                                                    if (!enterBranchStep122) {
                                                                                                                                        if (!enterBranchStep104) {
                                                                                                                                            if (!enterBranchStep86) {
                                                                                                                                                if (!enterBranchStep68) {
                                                                                                                                                    enterBranchStep50 = Boolean(enterBranchStep49);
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
                                                                                            if (!enterBranchStep301) {
                                                                                                if (!skipSectionStep284) {
                                                                                                    if (!enterBranchStep266) {
                                                                                                        if (!enterBranchStep248) {
                                                                                                            if (!enterBranchStep230) {
                                                                                                                if (!enterBranchStep212) {
                                                                                                                    if (!enterBranchStep194) {
                                                                                                                        if (!enterBranchStep176) {
                                                                                                                            if (!enterBranchStep158) {
                                                                                                                                if (!enterBranchStep140) {
                                                                                                                                    if (!enterBranchStep122) {
                                                                                                                                        if (!enterBranchStep104) {
                                                                                                                                            if (!enterBranchStep86) {
                                                                                                                                                if (!enterBranchStep68) {
                                                                                                                                                    if (!enterBranchStep50) {
                                                                                                                                                        enterBranchStep32 = Boolean(enterBranchStep31);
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
                                                                                        enterBranchStep332 = false;
                                                                                        if (!enterBranchStep301) {
                                                                                            if (!skipSectionStep284) {
                                                                                                if (!enterBranchStep266) {
                                                                                                    if (!enterBranchStep248) {
                                                                                                        if (!enterBranchStep230) {
                                                                                                            if (!enterBranchStep212) {
                                                                                                                if (!enterBranchStep194) {
                                                                                                                    if (!enterBranchStep176) {
                                                                                                                        if (!enterBranchStep158) {
                                                                                                                            if (!enterBranchStep140) {
                                                                                                                                if (!enterBranchStep122) {
                                                                                                                                    if (!enterBranchStep104) {
                                                                                                                                        if (!enterBranchStep86) {
                                                                                                                                            if (!enterBranchStep68) {
                                                                                                                                                if (!enterBranchStep50) {
                                                                                                                                                    if (!enterBranchStep32) {
                                                                                                                                                        result = this.DisabledStreetCells;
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
                                                                                        if (enterBranchStep301 || (!skipSectionStep284)) {
                                                                                            enterBranchStep302 = Boolean(enterBranchStep301);
                                                                                            if (enterBranchStep302 || (!enterBranchStep266)) {
                                                                                                enterBranchStep303 = Boolean(enterBranchStep302);
                                                                                                if (enterBranchStep303 || (!enterBranchStep248)) {
                                                                                                    enterBranchStep304 = Boolean(enterBranchStep303);
                                                                                                    if (enterBranchStep304 || (!enterBranchStep230)) {
                                                                                                        enterBranchStep305 = Boolean(enterBranchStep304);
                                                                                                        if (enterBranchStep305 || (!enterBranchStep212)) {
                                                                                                            enterBranchStep306 = Boolean(enterBranchStep305);
                                                                                                            if (enterBranchStep306 || (!enterBranchStep194)) {
                                                                                                                enterBranchStep307 = Boolean(enterBranchStep306);
                                                                                                                if (enterBranchStep307 || (!enterBranchStep176)) {
                                                                                                                    enterBranchStep308 = Boolean(enterBranchStep307);
                                                                                                                    if (enterBranchStep308 || (!enterBranchStep158)) {
                                                                                                                        enterBranchStep309 = Boolean(enterBranchStep308);
                                                                                                                        if (enterBranchStep309 || (!enterBranchStep140)) {
                                                                                                                            enterBranchStep310 = Boolean(enterBranchStep309);
                                                                                                                            if (enterBranchStep310 || (!enterBranchStep122)) {
                                                                                                                                enterBranchStep311 = Boolean(enterBranchStep310);
                                                                                                                                if (enterBranchStep311 || (!enterBranchStep104)) {
                                                                                                                                    enterBranchStep312 = Boolean(enterBranchStep311);
                                                                                                                                    if (enterBranchStep312 || (!enterBranchStep86)) {
                                                                                                                                        enterBranchStep313 = Boolean(enterBranchStep312);
                                                                                                                                        if (enterBranchStep313 || (!enterBranchStep68)) {
                                                                                                                                            enterBranchStep314 = Boolean(enterBranchStep313);
                                                                                                                                            if (enterBranchStep314 || (!enterBranchStep50)) {
                                                                                                                                                enterBranchStep315 = Boolean(enterBranchStep314);
                                                                                                                                                if (enterBranchStep315 || (!enterBranchStep32)) {
                                                                                                                                                    enterBranchStep316 = Boolean(enterBranchStep315);
                                                                                                                                                    if (enterBranchStep316 || (result != 0)) {
                                                                                                                                                        enterBranchStep299 = false;
                                                                                                                                                        this.cachedHandleSlot19 = result;
                                                                                                                                                        Memory.release(result);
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
                                                                                        skipSectionStep284 = false;
                                                                                        enterBranchStep282 = false;
                                                                                        if (!enterBranchStep266) {
                                                                                            if (!enterBranchStep248) {
                                                                                                if (!enterBranchStep230) {
                                                                                                    if (!enterBranchStep212) {
                                                                                                        if (!enterBranchStep194) {
                                                                                                            if (!enterBranchStep176) {
                                                                                                                if (!enterBranchStep158) {
                                                                                                                    if (!enterBranchStep140) {
                                                                                                                        if (!enterBranchStep122) {
                                                                                                                            if (!enterBranchStep104) {
                                                                                                                                if (!enterBranchStep86) {
                                                                                                                                    if (!enterBranchStep68) {
                                                                                                                                        if (!enterBranchStep50) {
                                                                                                                                            if (!enterBranchStep32) {
                                                                                                                                                if ((this.LevelPowerupSet & 1) != 0) {
                                                                                                                                                    shouldJumpStep27 = true;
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
                                                                                        if (enterBranchStep266 || (enterBranchStep248 || (enterBranchStep230 || (enterBranchStep212 || (enterBranchStep194 || (enterBranchStep176 || (enterBranchStep158 || (enterBranchStep140 || (enterBranchStep122 || (enterBranchStep104 || (enterBranchStep86 || (enterBranchStep68 || (enterBranchStep50 || (enterBranchStep32 || (!shouldJumpStep27))))))))))))))) {
                                                                                            enterBranchStep267 = Boolean(enterBranchStep266);
                                                                                            if (!enterBranchStep267) {
                                                                                                enterBranchStep249 = Boolean(enterBranchStep248);
                                                                                                if (!enterBranchStep249) {
                                                                                                    enterBranchStep231 = Boolean(enterBranchStep230);
                                                                                                    if (!enterBranchStep231) {
                                                                                                        enterBranchStep213 = Boolean(enterBranchStep212);
                                                                                                        if (!enterBranchStep213) {
                                                                                                            enterBranchStep195 = Boolean(enterBranchStep194);
                                                                                                            if (!enterBranchStep195) {
                                                                                                                enterBranchStep177 = Boolean(enterBranchStep176);
                                                                                                                if (!enterBranchStep177) {
                                                                                                                    enterBranchStep159 = Boolean(enterBranchStep158);
                                                                                                                    if (!enterBranchStep159) {
                                                                                                                        enterBranchStep141 = Boolean(enterBranchStep140);
                                                                                                                        if (!enterBranchStep141) {
                                                                                                                            enterBranchStep123 = Boolean(enterBranchStep122);
                                                                                                                            if (!enterBranchStep123) {
                                                                                                                                enterBranchStep105 = Boolean(enterBranchStep104);
                                                                                                                                if (!enterBranchStep105) {
                                                                                                                                    enterBranchStep87 = Boolean(enterBranchStep86);
                                                                                                                                    if (!enterBranchStep87) {
                                                                                                                                        enterBranchStep69 = Boolean(enterBranchStep68);
                                                                                                                                        if (!enterBranchStep69) {
                                                                                                                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                                                                                                                            if (!enterBranchStep51) {
                                                                                                                                                enterBranchStep33 = Boolean(enterBranchStep32);
                                                                                                                                                if (!enterBranchStep33) {
                                                                                                                                                    if ((this.ZombieEventAudio & 1) != 0) {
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
                                                                                            if (enterBranchStep267 || (enterBranchStep249 || (enterBranchStep231 || (enterBranchStep213 || (enterBranchStep195 || (enterBranchStep177 || (enterBranchStep159 || (enterBranchStep141 || (enterBranchStep123 || (enterBranchStep105 || (enterBranchStep87 || (enterBranchStep69 || (enterBranchStep51 || (enterBranchStep33 || (!shouldJumpStep25))))))))))))))) {
                                                                                                if (!enterBranchStep267) {
                                                                                                    enterBranchStep250 = Boolean(enterBranchStep249);
                                                                                                    if (!enterBranchStep250) {
                                                                                                        enterBranchStep232 = Boolean(enterBranchStep231);
                                                                                                    }
                                                                                                    if (!enterBranchStep250) {
                                                                                                        if (!enterBranchStep232) {
                                                                                                            enterBranchStep214 = Boolean(enterBranchStep213);
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep250) {
                                                                                                        if (!enterBranchStep232) {
                                                                                                            if (!enterBranchStep214) {
                                                                                                                enterBranchStep196 = Boolean(enterBranchStep195);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep250) {
                                                                                                        if (!enterBranchStep232) {
                                                                                                            if (!enterBranchStep214) {
                                                                                                                if (!enterBranchStep196) {
                                                                                                                    enterBranchStep178 = Boolean(enterBranchStep177);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep250) {
                                                                                                        if (!enterBranchStep232) {
                                                                                                            if (!enterBranchStep214) {
                                                                                                                if (!enterBranchStep196) {
                                                                                                                    if (!enterBranchStep178) {
                                                                                                                        enterBranchStep160 = Boolean(enterBranchStep159);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep250) {
                                                                                                        if (!enterBranchStep232) {
                                                                                                            if (!enterBranchStep214) {
                                                                                                                if (!enterBranchStep196) {
                                                                                                                    if (!enterBranchStep178) {
                                                                                                                        if (!enterBranchStep160) {
                                                                                                                            enterBranchStep142 = Boolean(enterBranchStep141);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep250) {
                                                                                                        if (!enterBranchStep232) {
                                                                                                            if (!enterBranchStep214) {
                                                                                                                if (!enterBranchStep196) {
                                                                                                                    if (!enterBranchStep178) {
                                                                                                                        if (!enterBranchStep160) {
                                                                                                                            if (!enterBranchStep142) {
                                                                                                                                enterBranchStep124 = Boolean(enterBranchStep123);
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep250) {
                                                                                                        if (!enterBranchStep232) {
                                                                                                            if (!enterBranchStep214) {
                                                                                                                if (!enterBranchStep196) {
                                                                                                                    if (!enterBranchStep178) {
                                                                                                                        if (!enterBranchStep160) {
                                                                                                                            if (!enterBranchStep142) {
                                                                                                                                if (!enterBranchStep124) {
                                                                                                                                    enterBranchStep106 = Boolean(enterBranchStep105);
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep250) {
                                                                                                        if (!enterBranchStep232) {
                                                                                                            if (!enterBranchStep214) {
                                                                                                                if (!enterBranchStep196) {
                                                                                                                    if (!enterBranchStep178) {
                                                                                                                        if (!enterBranchStep160) {
                                                                                                                            if (!enterBranchStep142) {
                                                                                                                                if (!enterBranchStep124) {
                                                                                                                                    if (!enterBranchStep106) {
                                                                                                                                        enterBranchStep88 = Boolean(enterBranchStep87);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (!enterBranchStep250) {
                                                                                                        if (!enterBranchStep232) {
                                                                                                            if (!enterBranchStep214) {
                                                                                                                if (!enterBranchStep196) {
                                                                                                                    if (!enterBranchStep178) {
                                                                                                                        if (!enterBranchStep160) {
                                                                                                                            if (!enterBranchStep142) {
                                                                                                                                if (!enterBranchStep124) {
                                                                                                                                    if (!enterBranchStep106) {
                                                                                                                                        if (!enterBranchStep88) {
                                                                                                                                            enterBranchStep70 = Boolean(enterBranchStep69);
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
                                                                                                    if (!enterBranchStep250) {
                                                                                                        if (!enterBranchStep232) {
                                                                                                            if (!enterBranchStep214) {
                                                                                                                if (!enterBranchStep196) {
                                                                                                                    if (!enterBranchStep178) {
                                                                                                                        if (!enterBranchStep160) {
                                                                                                                            if (!enterBranchStep142) {
                                                                                                                                if (!enterBranchStep124) {
                                                                                                                                    if (!enterBranchStep106) {
                                                                                                                                        if (!enterBranchStep88) {
                                                                                                                                            if (!enterBranchStep70) {
                                                                                                                                                enterBranchStep52 = Boolean(enterBranchStep51);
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
                                                                                                    if (!enterBranchStep250) {
                                                                                                        if (!enterBranchStep232) {
                                                                                                            if (!enterBranchStep214) {
                                                                                                                if (!enterBranchStep196) {
                                                                                                                    if (!enterBranchStep178) {
                                                                                                                        if (!enterBranchStep160) {
                                                                                                                            if (!enterBranchStep142) {
                                                                                                                                if (!enterBranchStep124) {
                                                                                                                                    if (!enterBranchStep106) {
                                                                                                                                        if (!enterBranchStep88) {
                                                                                                                                            if (!enterBranchStep70) {
                                                                                                                                                if (!enterBranchStep52) {
                                                                                                                                                    enterBranchStep34 = Boolean(enterBranchStep33);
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
                                                                                                enterBranchStep264 = false;
                                                                                                if (!enterBranchStep250) {
                                                                                                    if (!enterBranchStep232) {
                                                                                                        if (!enterBranchStep214) {
                                                                                                            if (!enterBranchStep196) {
                                                                                                                if (!enterBranchStep178) {
                                                                                                                    if (!enterBranchStep160) {
                                                                                                                        if (!enterBranchStep142) {
                                                                                                                            if (!enterBranchStep124) {
                                                                                                                                if (!enterBranchStep106) {
                                                                                                                                    if (!enterBranchStep88) {
                                                                                                                                        if (!enterBranchStep70) {
                                                                                                                                            if (!enterBranchStep52) {
                                                                                                                                                if (!enterBranchStep34) {
                                                                                                                                                    if ((this.DirtSpawnEffectName & 1) != 0) {
                                                                                                                                                        shouldJumpStep23 = true;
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
                                                                                                if (enterBranchStep250 || (enterBranchStep232 || (enterBranchStep214 || (enterBranchStep196 || (enterBranchStep178 || (enterBranchStep160 || (enterBranchStep142 || (enterBranchStep124 || (enterBranchStep106 || (enterBranchStep88 || (enterBranchStep70 || (enterBranchStep52 || (enterBranchStep34 || (!shouldJumpStep23)))))))))))))) {
                                                                                                    if (!enterBranchStep250) {
                                                                                                        enterBranchStep233 = Boolean(enterBranchStep232);
                                                                                                        if (!enterBranchStep233) {
                                                                                                            enterBranchStep215 = Boolean(enterBranchStep214);
                                                                                                        }
                                                                                                        if (!enterBranchStep233) {
                                                                                                            if (!enterBranchStep215) {
                                                                                                                enterBranchStep197 = Boolean(enterBranchStep196);
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep233) {
                                                                                                            if (!enterBranchStep215) {
                                                                                                                if (!enterBranchStep197) {
                                                                                                                    enterBranchStep179 = Boolean(enterBranchStep178);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep233) {
                                                                                                            if (!enterBranchStep215) {
                                                                                                                if (!enterBranchStep197) {
                                                                                                                    if (!enterBranchStep179) {
                                                                                                                        enterBranchStep161 = Boolean(enterBranchStep160);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep233) {
                                                                                                            if (!enterBranchStep215) {
                                                                                                                if (!enterBranchStep197) {
                                                                                                                    if (!enterBranchStep179) {
                                                                                                                        if (!enterBranchStep161) {
                                                                                                                            enterBranchStep143 = Boolean(enterBranchStep142);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep233) {
                                                                                                            if (!enterBranchStep215) {
                                                                                                                if (!enterBranchStep197) {
                                                                                                                    if (!enterBranchStep179) {
                                                                                                                        if (!enterBranchStep161) {
                                                                                                                            if (!enterBranchStep143) {
                                                                                                                                enterBranchStep125 = Boolean(enterBranchStep124);
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep233) {
                                                                                                            if (!enterBranchStep215) {
                                                                                                                if (!enterBranchStep197) {
                                                                                                                    if (!enterBranchStep179) {
                                                                                                                        if (!enterBranchStep161) {
                                                                                                                            if (!enterBranchStep143) {
                                                                                                                                if (!enterBranchStep125) {
                                                                                                                                    enterBranchStep107 = Boolean(enterBranchStep106);
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep233) {
                                                                                                            if (!enterBranchStep215) {
                                                                                                                if (!enterBranchStep197) {
                                                                                                                    if (!enterBranchStep179) {
                                                                                                                        if (!enterBranchStep161) {
                                                                                                                            if (!enterBranchStep143) {
                                                                                                                                if (!enterBranchStep125) {
                                                                                                                                    if (!enterBranchStep107) {
                                                                                                                                        enterBranchStep89 = Boolean(enterBranchStep88);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep233) {
                                                                                                            if (!enterBranchStep215) {
                                                                                                                if (!enterBranchStep197) {
                                                                                                                    if (!enterBranchStep179) {
                                                                                                                        if (!enterBranchStep161) {
                                                                                                                            if (!enterBranchStep143) {
                                                                                                                                if (!enterBranchStep125) {
                                                                                                                                    if (!enterBranchStep107) {
                                                                                                                                        if (!enterBranchStep89) {
                                                                                                                                            enterBranchStep71 = Boolean(enterBranchStep70);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (!enterBranchStep233) {
                                                                                                            if (!enterBranchStep215) {
                                                                                                                if (!enterBranchStep197) {
                                                                                                                    if (!enterBranchStep179) {
                                                                                                                        if (!enterBranchStep161) {
                                                                                                                            if (!enterBranchStep143) {
                                                                                                                                if (!enterBranchStep125) {
                                                                                                                                    if (!enterBranchStep107) {
                                                                                                                                        if (!enterBranchStep89) {
                                                                                                                                            if (!enterBranchStep71) {
                                                                                                                                                enterBranchStep53 = Boolean(enterBranchStep52);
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
                                                                                                        if (!enterBranchStep233) {
                                                                                                            if (!enterBranchStep215) {
                                                                                                                if (!enterBranchStep197) {
                                                                                                                    if (!enterBranchStep179) {
                                                                                                                        if (!enterBranchStep161) {
                                                                                                                            if (!enterBranchStep143) {
                                                                                                                                if (!enterBranchStep125) {
                                                                                                                                    if (!enterBranchStep107) {
                                                                                                                                        if (!enterBranchStep89) {
                                                                                                                                            if (!enterBranchStep71) {
                                                                                                                                                if (!enterBranchStep53) {
                                                                                                                                                    enterBranchStep35 = Boolean(enterBranchStep34);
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
                                                                                                    enterBranchStep246 = false;
                                                                                                    if (!enterBranchStep233) {
                                                                                                        if (!enterBranchStep215) {
                                                                                                            if (!enterBranchStep197) {
                                                                                                                if (!enterBranchStep179) {
                                                                                                                    if (!enterBranchStep161) {
                                                                                                                        if (!enterBranchStep143) {
                                                                                                                            if (!enterBranchStep125) {
                                                                                                                                if (!enterBranchStep107) {
                                                                                                                                    if (!enterBranchStep89) {
                                                                                                                                        if (!enterBranchStep71) {
                                                                                                                                            if (!enterBranchStep53) {
                                                                                                                                                if (!enterBranchStep35) {
                                                                                                                                                    if ((this.GravestoneDefaultTypeName & 1) != 0) {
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
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                    if (enterBranchStep233 || (enterBranchStep215 || (enterBranchStep197 || (enterBranchStep179 || (enterBranchStep161 || (enterBranchStep143 || (enterBranchStep125 || (enterBranchStep107 || (enterBranchStep89 || (enterBranchStep71 || (enterBranchStep53 || (enterBranchStep35 || (!shouldJumpStep21))))))))))))) {
                                                                                                        if (!enterBranchStep233) {
                                                                                                            enterBranchStep216 = Boolean(enterBranchStep215);
                                                                                                            if (!enterBranchStep216) {
                                                                                                                enterBranchStep198 = Boolean(enterBranchStep197);
                                                                                                            }
                                                                                                            if (!enterBranchStep216) {
                                                                                                                if (!enterBranchStep198) {
                                                                                                                    enterBranchStep180 = Boolean(enterBranchStep179);
                                                                                                                }
                                                                                                            }
                                                                                                            if (!enterBranchStep216) {
                                                                                                                if (!enterBranchStep198) {
                                                                                                                    if (!enterBranchStep180) {
                                                                                                                        enterBranchStep162 = Boolean(enterBranchStep161);
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (!enterBranchStep216) {
                                                                                                                if (!enterBranchStep198) {
                                                                                                                    if (!enterBranchStep180) {
                                                                                                                        if (!enterBranchStep162) {
                                                                                                                            enterBranchStep144 = Boolean(enterBranchStep143);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (!enterBranchStep216) {
                                                                                                                if (!enterBranchStep198) {
                                                                                                                    if (!enterBranchStep180) {
                                                                                                                        if (!enterBranchStep162) {
                                                                                                                            if (!enterBranchStep144) {
                                                                                                                                enterBranchStep126 = Boolean(enterBranchStep125);
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (!enterBranchStep216) {
                                                                                                                if (!enterBranchStep198) {
                                                                                                                    if (!enterBranchStep180) {
                                                                                                                        if (!enterBranchStep162) {
                                                                                                                            if (!enterBranchStep144) {
                                                                                                                                if (!enterBranchStep126) {
                                                                                                                                    enterBranchStep108 = Boolean(enterBranchStep107);
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (!enterBranchStep216) {
                                                                                                                if (!enterBranchStep198) {
                                                                                                                    if (!enterBranchStep180) {
                                                                                                                        if (!enterBranchStep162) {
                                                                                                                            if (!enterBranchStep144) {
                                                                                                                                if (!enterBranchStep126) {
                                                                                                                                    if (!enterBranchStep108) {
                                                                                                                                        enterBranchStep90 = Boolean(enterBranchStep89);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (!enterBranchStep216) {
                                                                                                                if (!enterBranchStep198) {
                                                                                                                    if (!enterBranchStep180) {
                                                                                                                        if (!enterBranchStep162) {
                                                                                                                            if (!enterBranchStep144) {
                                                                                                                                if (!enterBranchStep126) {
                                                                                                                                    if (!enterBranchStep108) {
                                                                                                                                        if (!enterBranchStep90) {
                                                                                                                                            enterBranchStep72 = Boolean(enterBranchStep71);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (!enterBranchStep216) {
                                                                                                                if (!enterBranchStep198) {
                                                                                                                    if (!enterBranchStep180) {
                                                                                                                        if (!enterBranchStep162) {
                                                                                                                            if (!enterBranchStep144) {
                                                                                                                                if (!enterBranchStep126) {
                                                                                                                                    if (!enterBranchStep108) {
                                                                                                                                        if (!enterBranchStep90) {
                                                                                                                                            if (!enterBranchStep72) {
                                                                                                                                                enterBranchStep54 = Boolean(enterBranchStep53);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                            if (!enterBranchStep216) {
                                                                                                                if (!enterBranchStep198) {
                                                                                                                    if (!enterBranchStep180) {
                                                                                                                        if (!enterBranchStep162) {
                                                                                                                            if (!enterBranchStep144) {
                                                                                                                                if (!enterBranchStep126) {
                                                                                                                                    if (!enterBranchStep108) {
                                                                                                                                        if (!enterBranchStep90) {
                                                                                                                                            if (!enterBranchStep72) {
                                                                                                                                                if (!enterBranchStep54) {
                                                                                                                                                    enterBranchStep36 = Boolean(enterBranchStep35);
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
                                                                                                        enterBranchStep228 = false;
                                                                                                        if (!enterBranchStep216) {
                                                                                                            if (!enterBranchStep198) {
                                                                                                                if (!enterBranchStep180) {
                                                                                                                    if (!enterBranchStep162) {
                                                                                                                        if (!enterBranchStep144) {
                                                                                                                            if (!enterBranchStep126) {
                                                                                                                                if (!enterBranchStep108) {
                                                                                                                                    if (!enterBranchStep90) {
                                                                                                                                        if (!enterBranchStep72) {
                                                                                                                                            if (!enterBranchStep54) {
                                                                                                                                                if (!enterBranchStep36) {
                                                                                                                                                    if ((this.RailcartDefaultTypeName & 1) != 0) {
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
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                        if (enterBranchStep216 || (enterBranchStep198 || (enterBranchStep180 || (enterBranchStep162 || (enterBranchStep144 || (enterBranchStep126 || (enterBranchStep108 || (enterBranchStep90 || (enterBranchStep72 || (enterBranchStep54 || (enterBranchStep36 || (!shouldJumpStep19)))))))))))) {
                                                                                                            if (!enterBranchStep216) {
                                                                                                                enterBranchStep199 = Boolean(enterBranchStep198);
                                                                                                                if (!enterBranchStep199) {
                                                                                                                    enterBranchStep181 = Boolean(enterBranchStep180);
                                                                                                                }
                                                                                                                if (!enterBranchStep199) {
                                                                                                                    if (!enterBranchStep181) {
                                                                                                                        enterBranchStep163 = Boolean(enterBranchStep162);
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep199) {
                                                                                                                    if (!enterBranchStep181) {
                                                                                                                        if (!enterBranchStep163) {
                                                                                                                            enterBranchStep145 = Boolean(enterBranchStep144);
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep199) {
                                                                                                                    if (!enterBranchStep181) {
                                                                                                                        if (!enterBranchStep163) {
                                                                                                                            if (!enterBranchStep145) {
                                                                                                                                enterBranchStep127 = Boolean(enterBranchStep126);
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep199) {
                                                                                                                    if (!enterBranchStep181) {
                                                                                                                        if (!enterBranchStep163) {
                                                                                                                            if (!enterBranchStep145) {
                                                                                                                                if (!enterBranchStep127) {
                                                                                                                                    enterBranchStep109 = Boolean(enterBranchStep108);
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep199) {
                                                                                                                    if (!enterBranchStep181) {
                                                                                                                        if (!enterBranchStep163) {
                                                                                                                            if (!enterBranchStep145) {
                                                                                                                                if (!enterBranchStep127) {
                                                                                                                                    if (!enterBranchStep109) {
                                                                                                                                        enterBranchStep91 = Boolean(enterBranchStep90);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep199) {
                                                                                                                    if (!enterBranchStep181) {
                                                                                                                        if (!enterBranchStep163) {
                                                                                                                            if (!enterBranchStep145) {
                                                                                                                                if (!enterBranchStep127) {
                                                                                                                                    if (!enterBranchStep109) {
                                                                                                                                        if (!enterBranchStep91) {
                                                                                                                                            enterBranchStep73 = Boolean(enterBranchStep72);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep199) {
                                                                                                                    if (!enterBranchStep181) {
                                                                                                                        if (!enterBranchStep163) {
                                                                                                                            if (!enterBranchStep145) {
                                                                                                                                if (!enterBranchStep127) {
                                                                                                                                    if (!enterBranchStep109) {
                                                                                                                                        if (!enterBranchStep91) {
                                                                                                                                            if (!enterBranchStep73) {
                                                                                                                                                enterBranchStep55 = Boolean(enterBranchStep54);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                if (!enterBranchStep199) {
                                                                                                                    if (!enterBranchStep181) {
                                                                                                                        if (!enterBranchStep163) {
                                                                                                                            if (!enterBranchStep145) {
                                                                                                                                if (!enterBranchStep127) {
                                                                                                                                    if (!enterBranchStep109) {
                                                                                                                                        if (!enterBranchStep91) {
                                                                                                                                            if (!enterBranchStep73) {
                                                                                                                                                if (!enterBranchStep55) {
                                                                                                                                                    enterBranchStep37 = Boolean(enterBranchStep36);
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
                                                                                                            enterBranchStep210 = false;
                                                                                                            if (!enterBranchStep199) {
                                                                                                                if (!enterBranchStep181) {
                                                                                                                    if (!enterBranchStep163) {
                                                                                                                        if (!enterBranchStep145) {
                                                                                                                            if (!enterBranchStep127) {
                                                                                                                                if (!enterBranchStep109) {
                                                                                                                                    if (!enterBranchStep91) {
                                                                                                                                        if (!enterBranchStep73) {
                                                                                                                                            if (!enterBranchStep55) {
                                                                                                                                                if (!enterBranchStep37) {
                                                                                                                                                    if ((this.AmbientAudioSuffix & 1) != 0) {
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
                                                                                                            }
                                                                                                            if (enterBranchStep199 || (enterBranchStep181 || (enterBranchStep163 || (enterBranchStep145 || (enterBranchStep127 || (enterBranchStep109 || (enterBranchStep91 || (enterBranchStep73 || (enterBranchStep55 || (enterBranchStep37 || (!shouldJumpStep17))))))))))) {
                                                                                                                if (!enterBranchStep199) {
                                                                                                                    enterBranchStep182 = Boolean(enterBranchStep181);
                                                                                                                    if (!enterBranchStep182) {
                                                                                                                        enterBranchStep164 = Boolean(enterBranchStep163);
                                                                                                                    }
                                                                                                                    if (!enterBranchStep182) {
                                                                                                                        if (!enterBranchStep164) {
                                                                                                                            enterBranchStep146 = Boolean(enterBranchStep145);
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep182) {
                                                                                                                        if (!enterBranchStep164) {
                                                                                                                            if (!enterBranchStep146) {
                                                                                                                                enterBranchStep128 = Boolean(enterBranchStep127);
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep182) {
                                                                                                                        if (!enterBranchStep164) {
                                                                                                                            if (!enterBranchStep146) {
                                                                                                                                if (!enterBranchStep128) {
                                                                                                                                    enterBranchStep110 = Boolean(enterBranchStep109);
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep182) {
                                                                                                                        if (!enterBranchStep164) {
                                                                                                                            if (!enterBranchStep146) {
                                                                                                                                if (!enterBranchStep128) {
                                                                                                                                    if (!enterBranchStep110) {
                                                                                                                                        enterBranchStep92 = Boolean(enterBranchStep91);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep182) {
                                                                                                                        if (!enterBranchStep164) {
                                                                                                                            if (!enterBranchStep146) {
                                                                                                                                if (!enterBranchStep128) {
                                                                                                                                    if (!enterBranchStep110) {
                                                                                                                                        if (!enterBranchStep92) {
                                                                                                                                            enterBranchStep74 = Boolean(enterBranchStep73);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep182) {
                                                                                                                        if (!enterBranchStep164) {
                                                                                                                            if (!enterBranchStep146) {
                                                                                                                                if (!enterBranchStep128) {
                                                                                                                                    if (!enterBranchStep110) {
                                                                                                                                        if (!enterBranchStep92) {
                                                                                                                                            if (!enterBranchStep74) {
                                                                                                                                                enterBranchStep56 = Boolean(enterBranchStep55);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (!enterBranchStep182) {
                                                                                                                        if (!enterBranchStep164) {
                                                                                                                            if (!enterBranchStep146) {
                                                                                                                                if (!enterBranchStep128) {
                                                                                                                                    if (!enterBranchStep110) {
                                                                                                                                        if (!enterBranchStep92) {
                                                                                                                                            if (!enterBranchStep74) {
                                                                                                                                                if (!enterBranchStep56) {
                                                                                                                                                    enterBranchStep38 = Boolean(enterBranchStep37);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                                enterBranchStep192 = false;
                                                                                                                if (!enterBranchStep182) {
                                                                                                                    if (!enterBranchStep164) {
                                                                                                                        if (!enterBranchStep146) {
                                                                                                                            if (!enterBranchStep128) {
                                                                                                                                if (!enterBranchStep110) {
                                                                                                                                    if (!enterBranchStep92) {
                                                                                                                                        if (!enterBranchStep74) {
                                                                                                                                            if (!enterBranchStep56) {
                                                                                                                                                if (!enterBranchStep38) {
                                                                                                                                                    if ((this.MusicSuffixMinigame & 1) != 0) {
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
                                                                                                                }
                                                                                                                if (enterBranchStep182 || (enterBranchStep164 || (enterBranchStep146 || (enterBranchStep128 || (enterBranchStep110 || (enterBranchStep92 || (enterBranchStep74 || (enterBranchStep56 || (enterBranchStep38 || (!shouldJumpStep15)))))))))) {
                                                                                                                    if (!enterBranchStep182) {
                                                                                                                        enterBranchStep165 = Boolean(enterBranchStep164);
                                                                                                                        if (!enterBranchStep165) {
                                                                                                                            enterBranchStep147 = Boolean(enterBranchStep146);
                                                                                                                        }
                                                                                                                        if (!enterBranchStep165) {
                                                                                                                            if (!enterBranchStep147) {
                                                                                                                                enterBranchStep129 = Boolean(enterBranchStep128);
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (!enterBranchStep165) {
                                                                                                                            if (!enterBranchStep147) {
                                                                                                                                if (!enterBranchStep129) {
                                                                                                                                    enterBranchStep111 = Boolean(enterBranchStep110);
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (!enterBranchStep165) {
                                                                                                                            if (!enterBranchStep147) {
                                                                                                                                if (!enterBranchStep129) {
                                                                                                                                    if (!enterBranchStep111) {
                                                                                                                                        enterBranchStep93 = Boolean(enterBranchStep92);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (!enterBranchStep165) {
                                                                                                                            if (!enterBranchStep147) {
                                                                                                                                if (!enterBranchStep129) {
                                                                                                                                    if (!enterBranchStep111) {
                                                                                                                                        if (!enterBranchStep93) {
                                                                                                                                            enterBranchStep75 = Boolean(enterBranchStep74);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (!enterBranchStep165) {
                                                                                                                            if (!enterBranchStep147) {
                                                                                                                                if (!enterBranchStep129) {
                                                                                                                                    if (!enterBranchStep111) {
                                                                                                                                        if (!enterBranchStep93) {
                                                                                                                                            if (!enterBranchStep75) {
                                                                                                                                                enterBranchStep57 = Boolean(enterBranchStep56);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (!enterBranchStep165) {
                                                                                                                            if (!enterBranchStep147) {
                                                                                                                                if (!enterBranchStep129) {
                                                                                                                                    if (!enterBranchStep111) {
                                                                                                                                        if (!enterBranchStep93) {
                                                                                                                                            if (!enterBranchStep75) {
                                                                                                                                                if (!enterBranchStep57) {
                                                                                                                                                    enterBranchStep39 = Boolean(enterBranchStep38);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    enterBranchStep174 = false;
                                                                                                                    if (!enterBranchStep165) {
                                                                                                                        if (!enterBranchStep147) {
                                                                                                                            if (!enterBranchStep129) {
                                                                                                                                if (!enterBranchStep111) {
                                                                                                                                    if (!enterBranchStep93) {
                                                                                                                                        if (!enterBranchStep75) {
                                                                                                                                            if (!enterBranchStep57) {
                                                                                                                                                if (!enterBranchStep39) {
                                                                                                                                                    if ((this.MusicSuffix & 1) != 0) {
                                                                                                                                                        shouldJumpStep13 = true;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (enterBranchStep165 || (enterBranchStep147 || (enterBranchStep129 || (enterBranchStep111 || (enterBranchStep93 || (enterBranchStep75 || (enterBranchStep57 || (enterBranchStep39 || (!shouldJumpStep13))))))))) {
                                                                                                                        if (!enterBranchStep165) {
                                                                                                                            enterBranchStep148 = Boolean(enterBranchStep147);
                                                                                                                            if (!enterBranchStep148) {
                                                                                                                                enterBranchStep130 = Boolean(enterBranchStep129);
                                                                                                                            }
                                                                                                                            if (!enterBranchStep148) {
                                                                                                                                if (!enterBranchStep130) {
                                                                                                                                    enterBranchStep112 = Boolean(enterBranchStep111);
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (!enterBranchStep148) {
                                                                                                                                if (!enterBranchStep130) {
                                                                                                                                    if (!enterBranchStep112) {
                                                                                                                                        enterBranchStep94 = Boolean(enterBranchStep93);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (!enterBranchStep148) {
                                                                                                                                if (!enterBranchStep130) {
                                                                                                                                    if (!enterBranchStep112) {
                                                                                                                                        if (!enterBranchStep94) {
                                                                                                                                            enterBranchStep76 = Boolean(enterBranchStep75);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (!enterBranchStep148) {
                                                                                                                                if (!enterBranchStep130) {
                                                                                                                                    if (!enterBranchStep112) {
                                                                                                                                        if (!enterBranchStep94) {
                                                                                                                                            if (!enterBranchStep76) {
                                                                                                                                                enterBranchStep58 = Boolean(enterBranchStep57);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (!enterBranchStep148) {
                                                                                                                                if (!enterBranchStep130) {
                                                                                                                                    if (!enterBranchStep112) {
                                                                                                                                        if (!enterBranchStep94) {
                                                                                                                                            if (!enterBranchStep76) {
                                                                                                                                                if (!enterBranchStep58) {
                                                                                                                                                    enterBranchStep40 = Boolean(enterBranchStep39);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        enterBranchStep156 = false;
                                                                                                                        if (!enterBranchStep148) {
                                                                                                                            if (!enterBranchStep130) {
                                                                                                                                if (!enterBranchStep112) {
                                                                                                                                    if (!enterBranchStep94) {
                                                                                                                                        if (!enterBranchStep76) {
                                                                                                                                            if (!enterBranchStep58) {
                                                                                                                                                if (!enterBranchStep40) {
                                                                                                                                                    if ((this.Armor4ZombieTypeName & 1) != 0) {
                                                                                                                                                        shouldJumpStep11 = true;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                        if (enterBranchStep148 || (enterBranchStep130 || (enterBranchStep112 || (enterBranchStep94 || (enterBranchStep76 || (enterBranchStep58 || (enterBranchStep40 || (!shouldJumpStep11)))))))) {
                                                                                                                            if (!enterBranchStep148) {
                                                                                                                                enterBranchStep131 = Boolean(enterBranchStep130);
                                                                                                                                if (!enterBranchStep131) {
                                                                                                                                    enterBranchStep113 = Boolean(enterBranchStep112);
                                                                                                                                }
                                                                                                                                if (!enterBranchStep131) {
                                                                                                                                    if (!enterBranchStep113) {
                                                                                                                                        enterBranchStep95 = Boolean(enterBranchStep94);
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (!enterBranchStep131) {
                                                                                                                                    if (!enterBranchStep113) {
                                                                                                                                        if (!enterBranchStep95) {
                                                                                                                                            enterBranchStep77 = Boolean(enterBranchStep76);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (!enterBranchStep131) {
                                                                                                                                    if (!enterBranchStep113) {
                                                                                                                                        if (!enterBranchStep95) {
                                                                                                                                            if (!enterBranchStep77) {
                                                                                                                                                enterBranchStep59 = Boolean(enterBranchStep58);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (!enterBranchStep131) {
                                                                                                                                    if (!enterBranchStep113) {
                                                                                                                                        if (!enterBranchStep95) {
                                                                                                                                            if (!enterBranchStep77) {
                                                                                                                                                if (!enterBranchStep59) {
                                                                                                                                                    enterBranchStep41 = Boolean(enterBranchStep40);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            enterBranchStep138 = false;
                                                                                                                            if (!enterBranchStep131) {
                                                                                                                                if (!enterBranchStep113) {
                                                                                                                                    if (!enterBranchStep95) {
                                                                                                                                        if (!enterBranchStep77) {
                                                                                                                                            if (!enterBranchStep59) {
                                                                                                                                                if (!enterBranchStep41) {
                                                                                                                                                    if ((this.Armor2ZombieTypeName & 1) != 0) {
                                                                                                                                                        shouldJumpStep9 = true;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                            if (enterBranchStep131 || (enterBranchStep113 || (enterBranchStep95 || (enterBranchStep77 || (enterBranchStep59 || (enterBranchStep41 || (!shouldJumpStep9))))))) {
                                                                                                                                if (!enterBranchStep131) {
                                                                                                                                    enterBranchStep114 = Boolean(enterBranchStep113);
                                                                                                                                    if (!enterBranchStep114) {
                                                                                                                                        enterBranchStep96 = Boolean(enterBranchStep95);
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep114) {
                                                                                                                                        if (!enterBranchStep96) {
                                                                                                                                            enterBranchStep78 = Boolean(enterBranchStep77);
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep114) {
                                                                                                                                        if (!enterBranchStep96) {
                                                                                                                                            if (!enterBranchStep78) {
                                                                                                                                                enterBranchStep60 = Boolean(enterBranchStep59);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep114) {
                                                                                                                                        if (!enterBranchStep96) {
                                                                                                                                            if (!enterBranchStep78) {
                                                                                                                                                if (!enterBranchStep60) {
                                                                                                                                                    enterBranchStep42 = Boolean(enterBranchStep41);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                enterBranchStep120 = false;
                                                                                                                                if (!enterBranchStep114) {
                                                                                                                                    if (!enterBranchStep96) {
                                                                                                                                        if (!enterBranchStep78) {
                                                                                                                                            if (!enterBranchStep60) {
                                                                                                                                                if (!enterBranchStep42) {
                                                                                                                                                    if ((this.Armor1ZombieTypeName & 1) != 0) {
                                                                                                                                                        shouldJumpSeventh = true;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                                if (enterBranchStep114 || (enterBranchStep96 || (enterBranchStep78 || (enterBranchStep60 || (enterBranchStep42 || (!shouldJumpSeventh)))))) {
                                                                                                                                    if (!enterBranchStep114) {
                                                                                                                                        enterBranchStep97 = Boolean(enterBranchStep96);
                                                                                                                                        if (!enterBranchStep97) {
                                                                                                                                            enterBranchStep79 = Boolean(enterBranchStep78);
                                                                                                                                        }
                                                                                                                                        if (!enterBranchStep97) {
                                                                                                                                            if (!enterBranchStep79) {
                                                                                                                                                enterBranchStep61 = Boolean(enterBranchStep60);
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        if (!enterBranchStep97) {
                                                                                                                                            if (!enterBranchStep79) {
                                                                                                                                                if (!enterBranchStep61) {
                                                                                                                                                    enterBranchStep43 = Boolean(enterBranchStep42);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    enterBranchStep102 = false;
                                                                                                                                    if (!enterBranchStep97) {
                                                                                                                                        if (!enterBranchStep79) {
                                                                                                                                            if (!enterBranchStep61) {
                                                                                                                                                if (!enterBranchStep43) {
                                                                                                                                                    workItemNext = this.FlagVeteranZombieTypeNames;
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (!enterBranchStep97) {
                                                                                                                                        if (!enterBranchStep79) {
                                                                                                                                            if (!enterBranchStep61) {
                                                                                                                                                if (!enterBranchStep43) {
                                                                                                                                                    if (workItemNext != 0) {
                                                                                                                                                        shouldJumpFifth = true;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                    if (enterBranchStep97 || (enterBranchStep79 || (enterBranchStep61 || (enterBranchStep43 || (!shouldJumpFifth))))) {
                                                                                                                                        if (!enterBranchStep97) {
                                                                                                                                            enterBranchStep80 = Boolean(enterBranchStep79);
                                                                                                                                            if (!enterBranchStep80) {
                                                                                                                                                enterBranchStep62 = Boolean(enterBranchStep61);
                                                                                                                                            }
                                                                                                                                            if (!enterBranchStep80) {
                                                                                                                                                if (!enterBranchStep62) {
                                                                                                                                                    enterBranchStep44 = Boolean(enterBranchStep43);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        enterBranchStep84 = false;
                                                                                                                                        if (!enterBranchStep80) {
                                                                                                                                            if (!enterBranchStep62) {
                                                                                                                                                if (!enterBranchStep44) {
                                                                                                                                                    if ((this.FlagZombieTypeName & 1) != 0) {
                                                                                                                                                        shouldJumpThird = true;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                        if (enterBranchStep80 || (enterBranchStep62 || (enterBranchStep44 || (!shouldJumpThird)))) {
                                                                                                                                            if (!enterBranchStep80) {
                                                                                                                                                enterBranchStep63 = Boolean(enterBranchStep62);
                                                                                                                                                if (!enterBranchStep63) {
                                                                                                                                                    enterBranchStep45 = Boolean(enterBranchStep44);
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            enterBranchStep66 = false;
                                                                                                                                            if (!enterBranchStep63) {
                                                                                                                                                if (!enterBranchStep45) {
                                                                                                                                                    if ((this.BasicZombieTypeName & 1) != 0) {
                                                                                                                                                        shouldJumpFirst = true;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                            if (enterBranchStep63 || (enterBranchStep45 || (!shouldJumpFirst))) {
                                                                                                                                                if (!enterBranchStep63) {
                                                                                                                                                    skipSectionStep46 = Boolean(enterBranchStep45);
                                                                                                                                                }
                                                                                                                                                enterBranchStep48 = false;
                                                                                                                                                if (!skipSectionStep46) {
                                                                                                                                                    if ((this.StagePrefix & 1) != 0) break stepGuard;
                                                                                                                                                }
                                                                                                                                                skipSectionStep46 = false;
                                                                                                                                                enterBranchStep30 = false;
                                                                                                                                                if ((this.BackgroundImagePrefix & 1) != 0) {
                                                                                                                                                    Memory.release(this.cachedHandleTertiary);
                                                                                                                                                    if ((this.BackgroundResourceGroup & 1) != 0) {
                                                                                                                                                        Memory.release(this.cachedHandleSecondary);
                                                                                                                                                        return super.destroy();
                                                                                                                                                    }
                                                                                                                                                    return super.destroy();
                                                                                                                                                }
                                                                                                                                                if ((this.BackgroundResourceGroup & 1) != 0) {
                                                                                                                                                    Memory.release(this.cachedHandleSecondary);
                                                                                                                                                }
                                                                                                                                                return super.destroy();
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
                                                                                shouldJumpStep331 = false;
                                                                                if (!shouldJumpStep29) {
                                                                                    skipSectionStep28 = Boolean(shouldJumpStep27);
                                                                                    if (!skipSectionStep28) {
                                                                                        skipSectionStep26 = Boolean(shouldJumpStep25);
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            skipSectionStep24 = Boolean(shouldJumpStep23);
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                skipSectionStep22 = Boolean(shouldJumpStep21);
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                if (!skipSectionStep22) {
                                                                                                    skipSectionStep20 = Boolean(shouldJumpStep19);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                if (!skipSectionStep22) {
                                                                                                    if (!skipSectionStep20) {
                                                                                                        skipSectionStep18 = Boolean(shouldJumpStep17);
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                if (!skipSectionStep22) {
                                                                                                    if (!skipSectionStep20) {
                                                                                                        if (!skipSectionStep18) {
                                                                                                            skipSectionStep16 = Boolean(shouldJumpStep15);
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                if (!skipSectionStep22) {
                                                                                                    if (!skipSectionStep20) {
                                                                                                        if (!skipSectionStep18) {
                                                                                                            if (!skipSectionStep16) {
                                                                                                                skipSectionStep14 = Boolean(shouldJumpStep13);
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                if (!skipSectionStep22) {
                                                                                                    if (!skipSectionStep20) {
                                                                                                        if (!skipSectionStep18) {
                                                                                                            if (!skipSectionStep16) {
                                                                                                                if (!skipSectionStep14) {
                                                                                                                    skipSectionStep12 = Boolean(shouldJumpStep11);
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                if (!skipSectionStep22) {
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
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                if (!skipSectionStep22) {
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
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                if (!skipSectionStep22) {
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
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                if (!skipSectionStep22) {
                                                                                                    if (!skipSectionStep20) {
                                                                                                        if (!skipSectionStep18) {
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
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                if (!skipSectionStep22) {
                                                                                                    if (!skipSectionStep20) {
                                                                                                        if (!skipSectionStep18) {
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
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!skipSectionStep28) {
                                                                                        if (!skipSectionStep26) {
                                                                                            if (!skipSectionStep24) {
                                                                                                if (!skipSectionStep22) {
                                                                                                    if (!skipSectionStep20) {
                                                                                                        if (!skipSectionStep18) {
                                                                                                            if (!skipSectionStep16) {
                                                                                                                if (!skipSectionStep14) {
                                                                                                                    if (!skipSectionStep12) {
                                                                                                                        if (!skipSectionStep10) {
                                                                                                                            if (!skipSectionEighth) {
                                                                                                                                if (!skipSectionSixth) {
                                                                                                                                    if (!skipSectionFourth) {
                                                                                                                                        if (!skipSectionSecond) {
                                                                                                                                            Memory.release(this.cachedHandleSlot21);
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
                                                                                    shouldJumpStep330 = false;
                                                                                    if (!skipSectionStep28) {
                                                                                        shouldJumpStep329 = false;
                                                                                        if (!skipSectionStep26) {
                                                                                            shouldJumpStep328 = false;
                                                                                            if (!skipSectionStep24) {
                                                                                                shouldJumpStep327 = false;
                                                                                                if (!skipSectionStep22) {
                                                                                                    shouldJumpStep326 = false;
                                                                                                    if (!skipSectionStep20) {
                                                                                                        shouldJumpStep325 = false;
                                                                                                        if (!skipSectionStep18) {
                                                                                                            shouldJumpStep324 = false;
                                                                                                            if (!skipSectionStep16) {
                                                                                                                shouldJumpStep323 = false;
                                                                                                                if (!skipSectionStep14) {
                                                                                                                    shouldJumpStep322 = false;
                                                                                                                    if (!skipSectionStep12) {
                                                                                                                        shouldJumpStep321 = false;
                                                                                                                        if (!skipSectionStep10) {
                                                                                                                            shouldJumpStep320 = false;
                                                                                                                            if (!skipSectionEighth) {
                                                                                                                                shouldJumpStep319 = false;
                                                                                                                                if (!skipSectionSixth) {
                                                                                                                                    shouldJumpStep318 = false;
                                                                                                                                    if (!skipSectionFourth) {
                                                                                                                                        shouldJumpStep317 = false;
                                                                                                                                        if (!skipSectionSecond) {
                                                                                                                                            if ((this.ProgressFlagAsset & 1) == 0) {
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
                                                                                                                    shouldJumpStep324 = true;
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep324) {
                                                                                                                shouldJumpStep325 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep325) {
                                                                                                            shouldJumpStep326 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep326) {
                                                                                                        shouldJumpStep327 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep327) {
                                                                                                    shouldJumpStep328 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep328) {
                                                                                                shouldJumpStep329 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep329) {
                                                                                            shouldJumpStep330 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep330) {
                                                                                        shouldJumpStep331 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep331) {
                                                                                    enterBranchStep332 = true;
                                                                                    continue;
                                                                                }
                                                                                break;
                                                                            }
                                                                            if (!skipSectionStep28) {
                                                                                if (!skipSectionStep26) {
                                                                                    if (!skipSectionStep24) {
                                                                                        if (!skipSectionStep22) {
                                                                                            if (!skipSectionStep20) {
                                                                                                if (!skipSectionStep18) {
                                                                                                    if (!skipSectionStep16) {
                                                                                                        if (!skipSectionStep14) {
                                                                                                            if (!skipSectionStep12) {
                                                                                                                if (!skipSectionStep10) {
                                                                                                                    if (!skipSectionEighth) {
                                                                                                                        if (!skipSectionSixth) {
                                                                                                                            if (!skipSectionFourth) {
                                                                                                                                if (!skipSectionSecond) {
                                                                                                                                    Memory.release(this.cachedHandleSlot20);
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
                                                                            if (!skipSectionStep28) {
                                                                                if (!skipSectionStep26) {
                                                                                    if (!skipSectionStep24) {
                                                                                        if (!skipSectionStep22) {
                                                                                            if (!skipSectionStep20) {
                                                                                                if (!skipSectionStep18) {
                                                                                                    if (!skipSectionStep16) {
                                                                                                        if (!skipSectionStep14) {
                                                                                                            if (!skipSectionStep12) {
                                                                                                                if (!skipSectionStep10) {
                                                                                                                    if (!skipSectionEighth) {
                                                                                                                        if (!skipSectionSixth) {
                                                                                                                            if (!skipSectionFourth) {
                                                                                                                                if (!skipSectionSecond) {
                                                                                                                                    result = this.DisabledStreetCells;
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
                                                                            shouldJumpStep298 = false;
                                                                            if (!skipSectionStep28) {
                                                                                shouldJumpStep297 = false;
                                                                                if (!skipSectionStep26) {
                                                                                    shouldJumpStep296 = false;
                                                                                    if (!skipSectionStep24) {
                                                                                        shouldJumpStep295 = false;
                                                                                        if (!skipSectionStep22) {
                                                                                            shouldJumpStep294 = false;
                                                                                            if (!skipSectionStep20) {
                                                                                                shouldJumpStep293 = false;
                                                                                                if (!skipSectionStep18) {
                                                                                                    shouldJumpStep292 = false;
                                                                                                    if (!skipSectionStep16) {
                                                                                                        shouldJumpStep291 = false;
                                                                                                        if (!skipSectionStep14) {
                                                                                                            shouldJumpStep290 = false;
                                                                                                            if (!skipSectionStep12) {
                                                                                                                shouldJumpStep289 = false;
                                                                                                                if (!skipSectionStep10) {
                                                                                                                    shouldJumpStep288 = false;
                                                                                                                    if (!skipSectionEighth) {
                                                                                                                        shouldJumpStep287 = false;
                                                                                                                        if (!skipSectionSixth) {
                                                                                                                            shouldJumpStep286 = false;
                                                                                                                            if (!skipSectionFourth) {
                                                                                                                                shouldJumpStep285 = false;
                                                                                                                                if (!skipSectionSecond) {
                                                                                                                                    if (result != 0) {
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
                                                                                                    shouldJumpStep294 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep294) {
                                                                                                shouldJumpStep295 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep295) {
                                                                                            shouldJumpStep296 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep296) {
                                                                                        shouldJumpStep297 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep297) {
                                                                                    shouldJumpStep298 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep298) {
                                                                                enterBranchStep299 = true;
                                                                                continue;
                                                                            }
                                                                            break;
                                                                        }
                                                                        shouldJumpStep281 = false;
                                                                        if (!skipSectionStep28) {
                                                                            shouldJumpStep280 = false;
                                                                            if (!skipSectionStep26) {
                                                                                shouldJumpStep279 = false;
                                                                                if (!skipSectionStep24) {
                                                                                    shouldJumpStep278 = false;
                                                                                    if (!skipSectionStep22) {
                                                                                        shouldJumpStep277 = false;
                                                                                        if (!skipSectionStep20) {
                                                                                            shouldJumpStep276 = false;
                                                                                            if (!skipSectionStep18) {
                                                                                                shouldJumpStep275 = false;
                                                                                                if (!skipSectionStep16) {
                                                                                                    shouldJumpStep274 = false;
                                                                                                    if (!skipSectionStep14) {
                                                                                                        shouldJumpStep273 = false;
                                                                                                        if (!skipSectionStep12) {
                                                                                                            shouldJumpStep272 = false;
                                                                                                            if (!skipSectionStep10) {
                                                                                                                shouldJumpStep271 = false;
                                                                                                                if (!skipSectionEighth) {
                                                                                                                    shouldJumpStep270 = false;
                                                                                                                    if (!skipSectionSixth) {
                                                                                                                        shouldJumpStep269 = false;
                                                                                                                        if (!skipSectionFourth) {
                                                                                                                            shouldJumpStep268 = false;
                                                                                                                            if (!skipSectionSecond) {
                                                                                                                                shouldJumpStep268 = true;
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
                                                                                        shouldJumpStep279 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep279) {
                                                                                    shouldJumpStep280 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep280) {
                                                                                shouldJumpStep281 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep281) {
                                                                            enterBranchStep282 = true;
                                                                            continue;
                                                                        }
                                                                        break;
                                                                    }
                                                                    skipSectionStep28 = false;
                                                                    if (!skipSectionStep26) {
                                                                        if (!skipSectionStep24) {
                                                                            if (!skipSectionStep22) {
                                                                                if (!skipSectionStep20) {
                                                                                    if (!skipSectionStep18) {
                                                                                        if (!skipSectionStep16) {
                                                                                            if (!skipSectionStep14) {
                                                                                                if (!skipSectionStep12) {
                                                                                                    if (!skipSectionStep10) {
                                                                                                        if (!skipSectionEighth) {
                                                                                                            if (!skipSectionSixth) {
                                                                                                                if (!skipSectionFourth) {
                                                                                                                    if (!skipSectionSecond) {
                                                                                                                        Memory.release(this.cachedHandleSlot18);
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
                                                                    shouldJumpStep263 = false;
                                                                    if (!skipSectionStep26) {
                                                                        shouldJumpStep262 = false;
                                                                        if (!skipSectionStep24) {
                                                                            shouldJumpStep261 = false;
                                                                            if (!skipSectionStep22) {
                                                                                shouldJumpStep260 = false;
                                                                                if (!skipSectionStep20) {
                                                                                    shouldJumpStep259 = false;
                                                                                    if (!skipSectionStep18) {
                                                                                        shouldJumpStep258 = false;
                                                                                        if (!skipSectionStep16) {
                                                                                            shouldJumpStep257 = false;
                                                                                            if (!skipSectionStep14) {
                                                                                                shouldJumpStep256 = false;
                                                                                                if (!skipSectionStep12) {
                                                                                                    shouldJumpStep255 = false;
                                                                                                    if (!skipSectionStep10) {
                                                                                                        shouldJumpStep254 = false;
                                                                                                        if (!skipSectionEighth) {
                                                                                                            shouldJumpStep253 = false;
                                                                                                            if (!skipSectionSixth) {
                                                                                                                shouldJumpStep252 = false;
                                                                                                                if (!skipSectionFourth) {
                                                                                                                    shouldJumpStep251 = false;
                                                                                                                    if (!skipSectionSecond) {
                                                                                                                        if ((this.ZombieEventAudio & 1) == 0) {
                                                                                                                            shouldJumpStep251 = true;
                                                                                                                        }
                                                                                                                    }
                                                                                                                    if (shouldJumpStep251) {
                                                                                                                        shouldJumpStep252 = true;
                                                                                                                    }
                                                                                                                }
                                                                                                                if (shouldJumpStep252) {
                                                                                                                    shouldJumpStep253 = true;
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep253) {
                                                                                                                shouldJumpStep254 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep254) {
                                                                                                            shouldJumpStep255 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep255) {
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
                                                                skipSectionStep26 = false;
                                                                if (!skipSectionStep24) {
                                                                    if (!skipSectionStep22) {
                                                                        if (!skipSectionStep20) {
                                                                            if (!skipSectionStep18) {
                                                                                if (!skipSectionStep16) {
                                                                                    if (!skipSectionStep14) {
                                                                                        if (!skipSectionStep12) {
                                                                                            if (!skipSectionStep10) {
                                                                                                if (!skipSectionEighth) {
                                                                                                    if (!skipSectionSixth) {
                                                                                                        if (!skipSectionFourth) {
                                                                                                            if (!skipSectionSecond) {
                                                                                                                Memory.release(this.cachedHandleSlot17);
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
                                                                shouldJumpStep245 = false;
                                                                if (!skipSectionStep24) {
                                                                    shouldJumpStep244 = false;
                                                                    if (!skipSectionStep22) {
                                                                        shouldJumpStep243 = false;
                                                                        if (!skipSectionStep20) {
                                                                            shouldJumpStep242 = false;
                                                                            if (!skipSectionStep18) {
                                                                                shouldJumpStep241 = false;
                                                                                if (!skipSectionStep16) {
                                                                                    shouldJumpStep240 = false;
                                                                                    if (!skipSectionStep14) {
                                                                                        shouldJumpStep239 = false;
                                                                                        if (!skipSectionStep12) {
                                                                                            shouldJumpStep238 = false;
                                                                                            if (!skipSectionStep10) {
                                                                                                shouldJumpStep237 = false;
                                                                                                if (!skipSectionEighth) {
                                                                                                    shouldJumpStep236 = false;
                                                                                                    if (!skipSectionSixth) {
                                                                                                        shouldJumpStep235 = false;
                                                                                                        if (!skipSectionFourth) {
                                                                                                            shouldJumpStep234 = false;
                                                                                                            if (!skipSectionSecond) {
                                                                                                                if ((this.DirtSpawnEffectName & 1) == 0) {
                                                                                                                    shouldJumpStep234 = true;
                                                                                                                }
                                                                                                            }
                                                                                                            if (shouldJumpStep234) {
                                                                                                                shouldJumpStep235 = true;
                                                                                                            }
                                                                                                        }
                                                                                                        if (shouldJumpStep235) {
                                                                                                            shouldJumpStep236 = true;
                                                                                                        }
                                                                                                    }
                                                                                                    if (shouldJumpStep236) {
                                                                                                        shouldJumpStep237 = true;
                                                                                                    }
                                                                                                }
                                                                                                if (shouldJumpStep237) {
                                                                                                    shouldJumpStep238 = true;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpStep238) {
                                                                                                shouldJumpStep239 = true;
                                                                                            }
                                                                                        }
                                                                                        if (shouldJumpStep239) {
                                                                                            shouldJumpStep240 = true;
                                                                                        }
                                                                                    }
                                                                                    if (shouldJumpStep240) {
                                                                                        shouldJumpStep241 = true;
                                                                                    }
                                                                                }
                                                                                if (shouldJumpStep241) {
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
                                                                    enterBranchStep246 = true;
                                                                    continue;
                                                                }
                                                                break;
                                                            }
                                                            skipSectionStep24 = false;
                                                            if (!skipSectionStep22) {
                                                                if (!skipSectionStep20) {
                                                                    if (!skipSectionStep18) {
                                                                        if (!skipSectionStep16) {
                                                                            if (!skipSectionStep14) {
                                                                                if (!skipSectionStep12) {
                                                                                    if (!skipSectionStep10) {
                                                                                        if (!skipSectionEighth) {
                                                                                            if (!skipSectionSixth) {
                                                                                                if (!skipSectionFourth) {
                                                                                                    if (!skipSectionSecond) {
                                                                                                        Memory.release(this.cachedHandleSlot16);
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
                                                            shouldJumpStep227 = false;
                                                            if (!skipSectionStep22) {
                                                                shouldJumpStep226 = false;
                                                                if (!skipSectionStep20) {
                                                                    shouldJumpStep225 = false;
                                                                    if (!skipSectionStep18) {
                                                                        shouldJumpStep224 = false;
                                                                        if (!skipSectionStep16) {
                                                                            shouldJumpStep223 = false;
                                                                            if (!skipSectionStep14) {
                                                                                shouldJumpStep222 = false;
                                                                                if (!skipSectionStep12) {
                                                                                    shouldJumpStep221 = false;
                                                                                    if (!skipSectionStep10) {
                                                                                        shouldJumpStep220 = false;
                                                                                        if (!skipSectionEighth) {
                                                                                            shouldJumpStep219 = false;
                                                                                            if (!skipSectionSixth) {
                                                                                                shouldJumpStep218 = false;
                                                                                                if (!skipSectionFourth) {
                                                                                                    shouldJumpStep217 = false;
                                                                                                    if (!skipSectionSecond) {
                                                                                                        if ((this.GravestoneDefaultTypeName & 1) == 0) {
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
                                                                                            shouldJumpStep221 = true;
                                                                                        }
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
                                                                enterBranchStep228 = true;
                                                                continue;
                                                            }
                                                            break;
                                                        }
                                                        skipSectionStep22 = false;
                                                        if (!skipSectionStep20) {
                                                            if (!skipSectionStep18) {
                                                                if (!skipSectionStep16) {
                                                                    if (!skipSectionStep14) {
                                                                        if (!skipSectionStep12) {
                                                                            if (!skipSectionStep10) {
                                                                                if (!skipSectionEighth) {
                                                                                    if (!skipSectionSixth) {
                                                                                        if (!skipSectionFourth) {
                                                                                            if (!skipSectionSecond) {
                                                                                                Memory.release(this.cachedHandleSlot15);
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
                                                        shouldJumpStep209 = false;
                                                        if (!skipSectionStep20) {
                                                            shouldJumpStep208 = false;
                                                            if (!skipSectionStep18) {
                                                                shouldJumpStep207 = false;
                                                                if (!skipSectionStep16) {
                                                                    shouldJumpStep206 = false;
                                                                    if (!skipSectionStep14) {
                                                                        shouldJumpStep205 = false;
                                                                        if (!skipSectionStep12) {
                                                                            shouldJumpStep204 = false;
                                                                            if (!skipSectionStep10) {
                                                                                shouldJumpStep203 = false;
                                                                                if (!skipSectionEighth) {
                                                                                    shouldJumpStep202 = false;
                                                                                    if (!skipSectionSixth) {
                                                                                        shouldJumpStep201 = false;
                                                                                        if (!skipSectionFourth) {
                                                                                            shouldJumpStep200 = false;
                                                                                            if (!skipSectionSecond) {
                                                                                                if ((this.RailcartDefaultTypeName & 1) == 0) {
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
                                                            enterBranchStep210 = true;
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
                                                                                if (!skipSectionFourth) {
                                                                                    if (!skipSectionSecond) {
                                                                                        Memory.release(this.cachedHandleSlot14);
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    shouldJumpStep191 = false;
                                                    if (!skipSectionStep18) {
                                                        shouldJumpStep190 = false;
                                                        if (!skipSectionStep16) {
                                                            shouldJumpStep189 = false;
                                                            if (!skipSectionStep14) {
                                                                shouldJumpStep188 = false;
                                                                if (!skipSectionStep12) {
                                                                    shouldJumpStep187 = false;
                                                                    if (!skipSectionStep10) {
                                                                        shouldJumpStep186 = false;
                                                                        if (!skipSectionEighth) {
                                                                            shouldJumpStep185 = false;
                                                                            if (!skipSectionSixth) {
                                                                                shouldJumpStep184 = false;
                                                                                if (!skipSectionFourth) {
                                                                                    shouldJumpStep183 = false;
                                                                                    if (!skipSectionSecond) {
                                                                                        if ((this.AmbientAudioSuffix & 1) == 0) {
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
                                                                    shouldJumpStep189 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep189) {
                                                                shouldJumpStep190 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep190) {
                                                            shouldJumpStep191 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep191) {
                                                        enterBranchStep192 = true;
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
                                                                        if (!skipSectionFourth) {
                                                                            if (!skipSectionSecond) {
                                                                                Memory.release(this.cachedHandleSlot13);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                shouldJumpStep173 = false;
                                                if (!skipSectionStep16) {
                                                    shouldJumpStep172 = false;
                                                    if (!skipSectionStep14) {
                                                        shouldJumpStep171 = false;
                                                        if (!skipSectionStep12) {
                                                            shouldJumpStep170 = false;
                                                            if (!skipSectionStep10) {
                                                                shouldJumpStep169 = false;
                                                                if (!skipSectionEighth) {
                                                                    shouldJumpStep168 = false;
                                                                    if (!skipSectionSixth) {
                                                                        shouldJumpStep167 = false;
                                                                        if (!skipSectionFourth) {
                                                                            shouldJumpStep166 = false;
                                                                            if (!skipSectionSecond) {
                                                                                if ((this.MusicSuffixMinigame & 1) == 0) {
                                                                                    shouldJumpStep166 = true;
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep166) {
                                                                                shouldJumpStep167 = true;
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep167) {
                                                                            shouldJumpStep168 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep168) {
                                                                        shouldJumpStep169 = true;
                                                                    }
                                                                }
                                                                if (shouldJumpStep169) {
                                                                    shouldJumpStep170 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep170) {
                                                                shouldJumpStep171 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep171) {
                                                            shouldJumpStep172 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep172) {
                                                        shouldJumpStep173 = true;
                                                    }
                                                }
                                                if (shouldJumpStep173) {
                                                    enterBranchStep174 = true;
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
                                                                if (!skipSectionFourth) {
                                                                    if (!skipSectionSecond) {
                                                                        Memory.release(this.cachedHandleSlot12);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep155 = false;
                                            if (!skipSectionStep14) {
                                                shouldJumpStep154 = false;
                                                if (!skipSectionStep12) {
                                                    shouldJumpStep153 = false;
                                                    if (!skipSectionStep10) {
                                                        shouldJumpStep152 = false;
                                                        if (!skipSectionEighth) {
                                                            shouldJumpStep151 = false;
                                                            if (!skipSectionSixth) {
                                                                shouldJumpStep150 = false;
                                                                if (!skipSectionFourth) {
                                                                    shouldJumpStep149 = false;
                                                                    if (!skipSectionSecond) {
                                                                        if ((this.MusicSuffix & 1) == 0) {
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
                                            }
                                            if (shouldJumpStep155) {
                                                enterBranchStep156 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        skipSectionStep14 = false;
                                        if (!skipSectionStep12) {
                                            if (!skipSectionStep10) {
                                                if (!skipSectionEighth) {
                                                    if (!skipSectionSixth) {
                                                        if (!skipSectionFourth) {
                                                            if (!skipSectionSecond) {
                                                                Memory.release(this.cachedHandleSlot11);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep137 = false;
                                        if (!skipSectionStep12) {
                                            shouldJumpStep136 = false;
                                            if (!skipSectionStep10) {
                                                shouldJumpStep135 = false;
                                                if (!skipSectionEighth) {
                                                    shouldJumpStep134 = false;
                                                    if (!skipSectionSixth) {
                                                        shouldJumpStep133 = false;
                                                        if (!skipSectionFourth) {
                                                            shouldJumpStep132 = false;
                                                            if (!skipSectionSecond) {
                                                                if ((this.Armor4ZombieTypeName & 1) == 0) {
                                                                    shouldJumpStep132 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep132) {
                                                                shouldJumpStep133 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep133) {
                                                            shouldJumpStep134 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep134) {
                                                        shouldJumpStep135 = true;
                                                    }
                                                }
                                                if (shouldJumpStep135) {
                                                    shouldJumpStep136 = true;
                                                }
                                            }
                                            if (shouldJumpStep136) {
                                                shouldJumpStep137 = true;
                                            }
                                        }
                                        if (shouldJumpStep137) {
                                            enterBranchStep138 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    skipSectionStep12 = false;
                                    if (!skipSectionStep10) {
                                        if (!skipSectionEighth) {
                                            if (!skipSectionSixth) {
                                                if (!skipSectionFourth) {
                                                    if (!skipSectionSecond) {
                                                        Memory.release(this.cachedHandleSlot10);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep119 = false;
                                    if (!skipSectionStep10) {
                                        shouldJumpStep118 = false;
                                        if (!skipSectionEighth) {
                                            shouldJumpStep117 = false;
                                            if (!skipSectionSixth) {
                                                shouldJumpStep116 = false;
                                                if (!skipSectionFourth) {
                                                    shouldJumpStep115 = false;
                                                    if (!skipSectionSecond) {
                                                        if ((this.Armor2ZombieTypeName & 1) == 0) {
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
                                            shouldJumpStep119 = true;
                                        }
                                    }
                                    if (shouldJumpStep119) {
                                        enterBranchStep120 = true;
                                        continue;
                                    }
                                    break;
                                }
                                skipSectionStep10 = false;
                                if (!skipSectionEighth) {
                                    if (!skipSectionSixth) {
                                        if (!skipSectionFourth) {
                                            if (!skipSectionSecond) {
                                                Memory.release(this.cachedHandleSlot9);
                                            }
                                        }
                                    }
                                }
                                shouldJumpStep101 = false;
                                if (!skipSectionEighth) {
                                    shouldJumpStep100 = false;
                                    if (!skipSectionSixth) {
                                        shouldJumpStep99 = false;
                                        if (!skipSectionFourth) {
                                            shouldJumpStep98 = false;
                                            if (!skipSectionSecond) {
                                                if ((this.Armor1ZombieTypeName & 1) == 0) {
                                                    shouldJumpStep98 = true;
                                                }
                                            }
                                            if (shouldJumpStep98) {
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
                                    enterBranchStep102 = true;
                                    continue;
                                }
                                break;
                            }
                            skipSectionEighth = false;
                            if (!skipSectionSixth) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        Memory.release(this.cachedHandleEighth);
                                    }
                                }
                            }
                            if (!skipSectionSixth) {
                                if (!skipSectionFourth) {
                                    if (!skipSectionSecond) {
                                        workItemNext = this.FlagVeteranZombieTypeNames;
                                    }
                                }
                            }
                            shouldJumpStep83 = false;
                            if (!skipSectionSixth) {
                                shouldJumpStep82 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep81 = false;
                                    if (!skipSectionSecond) {
                                        if (workItemNext == 0) {
                                            shouldJumpStep81 = true;
                                        }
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
                                enterBranchStep84 = true;
                                continue;
                            }
                            break;
                        }
                        skipSectionSixth = false;
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                workItem = this.cachedHandleSeventh;
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                if (workItem != workItemNext) {
                                    workItemAlt = workItem;
                                    do {
                                        workItemAlt = workItemAlt - 24;
                                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemAlt;
                                    } while (workItemNext != workItem);
                                    result = this.FlagVeteranZombieTypeNames;
                                } else {
                                    result = workItemNext;
                                }
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                this.cachedHandleSeventh = workItemNext;
                            }
                        }
                        if (!skipSectionFourth) {
                            if (!skipSectionSecond) {
                                Memory.release(result);
                            }
                        }
                        shouldJumpStep65 = false;
                        if (!skipSectionFourth) {
                            shouldJumpStep64 = false;
                            if (!skipSectionSecond) {
                                if ((this.FlagZombieTypeName & 1) == 0) {
                                    shouldJumpStep64 = true;
                                }
                            }
                            if (shouldJumpStep64) {
                                shouldJumpStep65 = true;
                            }
                        }
                        if (shouldJumpStep65) {
                            enterBranchStep66 = true;
                            continue;
                        }
                        break;
                    }
                    skipSectionFourth = false;
                    if (!skipSectionSecond) {
                        Memory.release(this.cachedHandleSixth);
                    }
                    shouldJumpStep47 = false;
                    if (!skipSectionSecond) {
                        if ((this.BasicZombieTypeName & 1) == 0) {
                            shouldJumpStep47 = true;
                        }
                    }
                    if (shouldJumpStep47) {
                        enterBranchStep48 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                Memory.release(this.cachedHandleFifth);
                if ((this.StagePrefix & 1) == 0) {
                    enterBranchStep30 = true;
                    continue;
                }
                break;
            }
        }
        Memory.release(this.cachedHandleFourth);
        if ((this.BackgroundImagePrefix & 1) == 0) {
            if ((this.BackgroundResourceGroup & 1) != 0) {
                Memory.release(this.cachedHandleSecondary);
            }
            return super.destroy();
        }
        Memory.release(this.cachedHandleTertiary);
        if ((this.BackgroundResourceGroup & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
            return super.destroy();
        }
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualMusic(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, skipSectionStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, enterBranchStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        super.playClip();
        resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
        shouldJumpFifth = false;
        shouldJumpStep13 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep12 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpStep11 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep14 = false;
                    enterBranchStep17 = false;
                    while (true) {
                        enterBranchStep22 = false;
                        while (true) {
                            enterBranchStep27 = false;
                            while (true) {
                                if (enterBranchStep27 || (enterBranchStep22 || (enterBranchStep17 || ((Memory.readUint8(resolvedEntity, 688)) != 0)))) {
                                    enterBranchStep28 = Boolean(enterBranchStep27);
                                    if (!enterBranchStep28) {
                                        enterBranchStep23 = Boolean(enterBranchStep22);
                                        if (!enterBranchStep23) {
                                            enterBranchStep18 = Boolean(enterBranchStep17);
                                            if (!enterBranchStep18) {
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                this.processDisableMinigameMusic(localDataExtra, localDataAlt);
                                                Engine.executeHelperVariant725("Music_%s_%s", (((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataAux), (((localDataExtra & 1) == 0) ? (localDataExtra | 1) : localDataFifth), computedMetric);
                                                queryResult = Engine.executeHelperVariant51(target, localDataSixth, computedMetric);
                                                workItemNext = queryResult;
                                                workItemFifth = localDataExtra | 1;
                                                if (Memory.readInt64(workItemNext) == 0) {
                                                    shouldJumpStep14 = true;
                                                }
                                            }
                                        }
                                    }
                                    if (enterBranchStep28 || (enterBranchStep23 || (enterBranchStep18 || (!shouldJumpStep14)))) {
                                        enterBranchStep29 = Boolean(enterBranchStep28);
                                        if (!enterBranchStep29) {
                                            skipSectionStep24 = Boolean(enterBranchStep23);
                                            if (!skipSectionStep24) {
                                                enterBranchStep19 = Boolean(enterBranchStep18);
                                            }
                                        }
                                        if (enterBranchStep29 || (!skipSectionStep24)) {
                                            enterBranchStep30 = Boolean(enterBranchStep29);
                                            if (enterBranchStep30 || (!enterBranchStep19)) {
                                                enterBranchStep31 = Boolean(enterBranchStep30);
                                                if (enterBranchStep31 || ((localData & 1) != 0)) {
                                                    enterBranchStep27 = false;
                                                    Memory.release(localDataNext);
                                                }
                                            }
                                        }
                                        skipSectionStep24 = false;
                                        enterBranchStep22 = false;
                                        if (!enterBranchStep19) {
                                            Engine.executeHelperVariant725("Music_MainPath_%s", (((localDataExtra & 1) == 0) ? workItemFifth : localDataFifth), computedMetric);
                                        }
                                        if (!enterBranchStep19) {
                                            queryResultNext = Engine.executeHelperVariant51(target, localDataSixth, computedMetric);
                                        }
                                        if (!enterBranchStep19) {
                                            workItemNext = queryResultNext;
                                        }
                                        if (!enterBranchStep19) {
                                            if (Memory.readInt64(workItemNext) == 0) {
                                                shouldJumpSixth = true;
                                            }
                                        }
                                        if (enterBranchStep19 || (!shouldJumpSixth)) {
                                            if (!enterBranchStep19) {
                                                if ((localData & 1) != 0) break stepGuard;
                                            }
                                            enterBranchStep17 = false;
                                            if ((localDataAlt & 1) != 0) {
                                                Memory.release(localDataAux);
                                                if ((localDataExtra & 1) != 0) {
                                                    Memory.release(localDataFifth);
                                                    queryResultAlt = this.processStageModulePropertiesStepSecondary(target);
                                                    return queryResultAlt;
                                                }
                                                queryResultAlt = this.processStageModulePropertiesStepSecondary(target);
                                                return queryResultAlt;
                                            }
                                            if ((localDataExtra & 1) != 0) {
                                                Memory.release(localDataFifth);
                                            }
                                        }
                                    }
                                }
                                if (!shouldJumpStep14) {
                                    skipSectionSeventh = Boolean(shouldJumpSixth);
                                    if (!skipSectionSeventh) {
                                        queryResultAlt = this.processStageModulePropertiesStepSecondary(target);
                                    }
                                    if (!skipSectionSeventh) {
                                        result = queryResultAlt;
                                    }
                                    if (!skipSectionSeventh) {
                                        return result;
                                    }
                                }
                                if (!skipSectionSeventh) {
                                    allocatedBuffer = Memory.allocate(56);
                                }
                                if (!skipSectionSeventh) {
                                    Memory.writeInt64((allocatedBuffer + 32), 0);
                                }
                                if (!skipSectionSeventh) {
                                    Memory.writeInt64((allocatedBuffer + 32) + 8, 0);
                                }
                                if (!skipSectionSeventh) {
                                    Memory.writeInt64((allocatedBuffer + 32) + 16, 0);
                                }
                                if (!skipSectionSeventh) {
                                    result = allocatedBuffer + 32;
                                }
                                if (!skipSectionSeventh) {
                                    resolvedEntity = allocatedBuffer;
                                }
                                shouldJumpStep10 = false;
                                if (!skipSectionSeventh) {
                                    shouldJumpStep9 = false;
                                    if ((localData & 1) == 0) {
                                        Memory.writeInt64(result, 16, localDataNext);
                                        Memory.writeBlock128(result, Memory.readBlock128(localData));
                                    } else {
                                        if (workItemAlt >= -16) break stepGuardSecond;
                                        shouldJumpEighth = false;
                                        if (workItemAlt < 23) {
                                            Memory.writeUint8(resolvedEntity, 32, (workItemAlt << 1));
                                            workItemExtra = resolvedEntity + 33;
                                            if (workItemAlt != 0) {
                                                shouldJumpEighth = true;
                                            }
                                        } else {
                                            allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                            Memory.writeInt64(resolvedEntity, 40, workItemAlt);
                                            Memory.writeInt64(resolvedEntity, 48, allocatedBufferNext);
                                            Memory.writeInt64(resolvedEntity, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                            workItemExtra = allocatedBufferNext;
                                            Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                        }
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            Memory.writeUint8(workItemExtra + workItemAlt, 0);
                                        }
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                                shouldJumpStep16 = false;
                                shouldJumpStep21 = false;
                                shouldJumpStep26 = false;
                                if (!shouldJumpStep11) {
                                    if (!skipSectionSeventh) {
                                        Memory.writeInt64(resolvedEntity, 0);
                                    }
                                    if (!skipSectionSeventh) {
                                        Memory.writeInt64(resolvedEntity, 8, 0);
                                    }
                                    if (!skipSectionSeventh) {
                                        Memory.writeInt64(resolvedEntity, 16, localDataSixth);
                                    }
                                    if (!skipSectionSeventh) {
                                        Memory.writeInt64(workItemNext, resolvedEntity);
                                    }
                                    if (!skipSectionSeventh) {
                                        workItem = Memory.readInt64(Memory.readInt64(target));
                                    }
                                    if (!skipSectionSeventh) {
                                        if (workItem != 0) {
                                            Memory.writeInt64(target, workItem);
                                            resolvedEntity = Memory.readInt64(workItemNext);
                                        }
                                    }
                                    if (!skipSectionSeventh) {
                                        Engine.executeHelperVariant5(Memory.readInt64(target, 8), resolvedEntity);
                                    }
                                    if (!skipSectionSeventh) {
                                        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                                    }
                                    shouldJumpStep25 = false;
                                    if (!skipSectionSeventh) {
                                        if ((localData & 1) != 0) {
                                            shouldJumpStep25 = true;
                                        }
                                    }
                                    if (shouldJumpStep25) {
                                        shouldJumpStep26 = true;
                                    }
                                    if (!shouldJumpStep26) {
                                        shouldJumpStep20 = false;
                                        if (!skipSectionSeventh) {
                                            shouldJumpStep20 = true;
                                        }
                                        if (shouldJumpStep20) {
                                            shouldJumpStep21 = true;
                                        }
                                        if (!shouldJumpStep21) {
                                            skipSectionSeventh = false;
                                            allocatedBufferAlt = Memory.allocate(56);
                                            Memory.writeInt64((allocatedBufferAlt + 32), 0);
                                            Memory.writeInt64((allocatedBufferAlt + 32) + 8, 0);
                                            Memory.writeInt64((allocatedBufferAlt + 32) + 16, 0);
                                            result = allocatedBufferAlt + 32;
                                            resolvedEntity = allocatedBufferAlt;
                                            shouldJumpSecond = false;
                                            if ((localData & 1) == 0) {
                                                Memory.writeInt64(result, 16, localDataNext);
                                                Memory.writeBlock128(result, Memory.readBlock128(localData));
                                            } else {
                                                if (workItemAlt >= -16) break stepGuardThird;
                                                shouldJumpFirst = false;
                                                if (workItemAlt < 23) {
                                                    Memory.writeUint8(resolvedEntity, 32, (workItemAlt << 1));
                                                    workItemExtra = resolvedEntity + 33;
                                                    if (workItemAlt != 0) {
                                                        shouldJumpFirst = true;
                                                    }
                                                } else {
                                                    allocatedBufferAux = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                                    Memory.writeInt64(resolvedEntity, 40, workItemAlt);
                                                    Memory.writeInt64(resolvedEntity, 48, allocatedBufferAux);
                                                    Memory.writeInt64(resolvedEntity, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                                                    workItemExtra = allocatedBufferAux;
                                                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                                }
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                                if (!shouldJumpSecond) {
                                                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                                                }
                                            }
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                            shouldJumpStep15 = false;
                                            if (!shouldJumpThird) {
                                                Memory.writeInt64(resolvedEntity, 0);
                                                Memory.writeInt64(resolvedEntity, 8, 0);
                                                Memory.writeInt64(resolvedEntity, 16, localDataSixth);
                                                Memory.writeInt64(workItemNext, resolvedEntity);
                                                workItem = Memory.readInt64(Memory.readInt64(target));
                                                if (workItem != 0) {
                                                    Memory.writeInt64(target, workItem);
                                                    resolvedEntity = Memory.readInt64(workItemNext);
                                                }
                                                Engine.executeHelperVariant5(Memory.readInt64(target, 8), resolvedEntity);
                                                Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                                                if ((localData & 1) == 0) {
                                                    shouldJumpStep15 = true;
                                                }
                                            }
                                            if (shouldJumpStep15) {
                                                shouldJumpStep16 = true;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep26) {
                                    enterBranchStep27 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep16) {
                            enterBranchStep17 = true;
                            continue;
                        }
                        break;
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
                if (!shouldJumpStep12) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Memory.release(localDataNext);
                        if ((localDataAlt & 1) == 0) {
                            if ((localDataExtra & 1) != 0) {
                                Memory.release(localDataFifth);
                            }
                            queryResultAlt = this.processStageModulePropertiesStepSecondary(target);
                            return queryResultAlt;
                        }
                        Memory.release(localDataAux);
                        if ((localDataExtra & 1) != 0) {
                            Memory.release(localDataFifth);
                            queryResultAlt = this.processStageModulePropertiesStepSecondary(target);
                            return queryResultAlt;
                        }
                        queryResultAlt = this.processStageModulePropertiesStepSecondary(target);
                        return queryResultAlt;
                    }
                }
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
            if (!shouldJumpStep13) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError();
                }
            }
        }
        RuntimeError.throwLengthError();
    }

    getStaticClass() {
        if (!StageModule._cachedRtClass) {
            StageModule._cachedRtClass = RtClass.create("StageModule", LevelModuleProperties.getStaticClass());
            StageModule.registerReflection();
        }
        return StageModule._cachedRtClass;
    }

    static processStageModulePropertiesStep(zombie, target) {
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

    static processEightiesStageStep(zombie) {
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt64(zombie, 96, 0);
        let queryResult = StringUtils.assign(zombie, StageModuleProperties.staticDescriptorPrimary, 0);
        Memory.writeUint8(zombie, 32, 0);
        Memory.writeInt64(zombie, 64, 0);
        Memory.writeInt32(zombie, 72, 0);
        Memory.writeFloat64(zombie, 24, simd_splat_imm(4294967297));
        Memory.writeUint16(zombie, 34, 255);
        Memory.writeInt64(zombie, 48, zombie.gridCol);
        Memory.writeUint16(zombie, 76, 1);
        return queryResult;
    }

    static processDisableMinigameMusic(zombie, target, outResult) {
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false;
        let computedMetric = 0, computedMetricNext = 0, queryResult = 0, allocatedBuffer = 0, computedMetricAlt = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, allocatedBufferNext = 0, workItemNext = 0, allocatedBufferAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, healthThreshold = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefNext = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefAlt = 0;
        entityWeakRef = zombie + 344;
        workItemAux = target;
        workItemExtra = zombie;
        if (entityWeakRef != workItemAux) {
            computedMetric = (((zombie.stateElapsedTime) & 1) != 0) ? Memory.readInt64(zombie, 360) : (entityWeakRef + 1);
            computedMetricNext = (((zombie.stateElapsedTime) & 1) == 0) ? ((zombie.stateElapsedTime) >> 1) : zombie.animRigWeakRef;
            StringUtils.assign(target, computedMetric, computedMetricNext);
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 16);
        Memory.writeInt64(outResult, 1, StringUtils.packAscii("MainPath"));
        Memory.writeUint8(outResult, 9, 0);
        let queryResultSeventh = Engine.executeHelperVariant143();
        let queryResultEighth = Engine.executeHelperVariant144(queryResultSeventh, "DisableMinigameMusic");
        result = queryResultEighth;
        resolvedEntity = queryResultEighth;
        shouldJumpSeventh = false;
        shouldJumpStep16 = false;
        shouldJumpStep31 = false;
        stepGuardSixth: {
            shouldJumpSixth = false;
            shouldJumpStep15 = false;
            shouldJumpStep30 = false;
            stepGuardThird: {
                shouldJumpFifth = false;
                shouldJumpStep14 = false;
                shouldJumpStep29 = false;
                stepGuardFifth: {
                    shouldJumpFourth = false;
                    shouldJumpStep13 = false;
                    shouldJumpStep28 = false;
                    stepGuardFourth: {
                        shouldJumpThird = false;
                        shouldJumpStep12 = false;
                        shouldJumpStep27 = false;
                        if (((resolvedEntity) & 1) == 0) {
                            StageModuleProperties.processEightiesStageStepSecondary();
                            workItemFifth = queryResultNinth;
                            workItemEighth = engine.app;
                            resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
                            queryResult = WeakRef.clear(entityWeakRefAlt);
                            result = queryResult;
                            if ((Memory.readUint8(workItemFifth, 436)) != 0) {
                                result = Memory.readInt64(StageModuleProperties.staticDescriptorPrimary);
                                if (result == 0) {
                                    allocatedBuffer = Memory.allocate(232);
                                    Engine.executeHelperVariant309(allocatedBuffer);
                                    result = Memory.readInt64(workItemAux, 4008);
                                }
                                computedMetricAlt = result.destroyAndFree();
                                queryResultNext = Engine.executeHelperVariant656();
                                Engine.executeHelperVariant548(computedMetricAlt, localData);
                                queryResultTenth = StageModuleProperties.processEightiesStageStepEighth(queryResultNext, localData);
                                workItemAux = computedMetricAlt;
                                workItemExtra = queryResultTenth;
                                queryResultSlot11 = Engine.executeHelperVariant710((workItemExtra + 56), localDataSeventh);
                                result = queryResultSlot11;
                                workItemFifth = resolvedEntity.velocityZ;
                                workItemSixth = resolvedEntity.maxBaseHealth;
                                stepGuard: {
                                    if (workItemSixth != workItemFifth) {
                                        resolvedEntity = ((localDataSeventh & 1) == 0) ? (localDataSeventh >> 1) : localDataEighth;
                                        workItemExtra = ((localDataSeventh & 1) == 0) ? (localDataSeventh | 1) : localDataNinth;
                                        do {
                                            workItem = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                                            entityWeakRef = Memory.readUint8(workItemFifth);
                                            workItemAlt = (Memory.readUint8(workItemFifth)) >> 1;
                                            stepGuardSecond: {
                                                if (workItem == resolvedEntity) {
                                                    result = (((entityWeakRef) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                                                    if (((entityWeakRef) & 1) == 0) {
                                                        if (resolvedEntity == 0) break stepGuard;
                                                        entityWeakRef = workItemFifth + 1;
                                                        workItemAlt = -workItemAlt;
                                                        healthThreshold = workItemExtra;
                                                        do {
                                                            if ((Memory.readUint8(entityWeakRef)) != (Memory.readUint8(healthThreshold))) break stepGuardSecond;
                                                            entityWeakRef = entityWeakRef + 1;
                                                            workItemAlt = workItemAlt + 1;
                                                            healthThreshold = healthThreshold + 1;
                                                        } while (workItemAlt != 0);
                                                        break stepGuard;
                                                    }
                                                    if (resolvedEntity == 0) break stepGuard;
                                                    queryResultSlot12 = Memory.compare(result, workItemExtra, resolvedEntity);
                                                    result = queryResultSlot12;
                                                    if (result == 0) break stepGuard;
                                                }
                                            }
                                            workItemFifth = workItemFifth + 24;
                                        } while (workItemFifth != workItemSixth);
                                    }
                                }
                                if (workItemSixth == workItemFifth) {
                                    if ((localDataSeventh & 1) != 0) {
                                        result = localDataNinth;
                                        queryResultAlt = Memory.release(result);
                                        return queryResultAlt;
                                    }
                                    return result;
                                }
                                queryResultSlot13 = StageModuleProperties.processEightiesStageStepVariant9(workItemAux, localDataSeventh);
                                StageModuleProperties.processEightiesStageStepFourth(localData, queryResultSlot13);
                                entityWeakRef = localDataAux;
                                if (entityWeakRef >= 3) {
                                    StringUtils.assign(outResult, ((((entityWeakRef) & 1) == 0) ? "MiniGame_B" : "MiniGame_A"), 10);
                                }
                                if (outResult == 0) break stepGuardThird;
                                entityWeakRef = localDataSixth;
                                if (entityWeakRef == outResult) break stepGuardFourth;
                                do {
                                    WeakRef.clear(entityWeakRef - 8);
                                    entityWeakRef = entityWeakRef - 16;
                                } while (outResult != entityWeakRef);
                                result = localDataFifth;
                                break stepGuardFifth;
                            }
                            localDataNext = 0;
                            localDataAlt = 0;
                            localData = 0;
                            shouldJumpStep26 = false;
                            if (((Memory.readUint8(target)) & 1) == 0) {
                                localDataAlt = Memory.readInt64(target, 16);
                                Memory.writeBlock128(localData, Memory.readBlock128(target));
                            } else {
                                workItemFifth = Memory.readInt64(target, 8);
                                if (workItemFifth >= -16) break stepGuardSixth;
                                workItemSixth = Memory.readInt64(target, 16);
                                shouldJumpStep25 = false;
                                if (workItemFifth < 23) {
                                    localData = workItemFifth << 1;
                                    workItemSeventh = localData | 1;
                                    if (workItemFifth != 0) {
                                        shouldJumpStep25 = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                                    localData = ((workItemFifth + 16) & 18446744073709551600) | 1;
                                    workItemSeventh = allocatedBufferNext;
                                    queryResultSlot14 = Memory.copy(workItemSeventh, workItemSixth, workItemFifth);
                                    result = queryResultSlot14;
                                }
                                if (shouldJumpStep25) {
                                    shouldJumpStep26 = true;
                                }
                                if (!shouldJumpStep26) {
                                    Memory.writeUint8(workItemSeventh + workItemFifth, 0);
                                }
                            }
                            if (shouldJumpStep26) {
                                shouldJumpStep27 = true;
                            }
                            if (!shouldJumpStep27) {
                                entityWeakRef = zombie + 368;
                                workItemAlt = Memory.readUint8(zombie, 368);
                                if ((workItemAlt & 1) == 0) {
                                    healthThreshold = workItemAlt >> 1;
                                } else {
                                    healthThreshold = zombie.currentHealth;
                                }
                                if (localData != entityWeakRef) {
                                    if (healthThreshold != 0) {
                                        queryResultSlot15 = StringUtils.assign(localData, ((((workItemAlt) & 1) != 0) ? zombie.speedModifier : (entityWeakRef + 1)), ((((workItemAlt) & 1) == 0) ? (workItemAlt >> 1) : zombie.currentHealth));
                                        result = queryResultSlot15;
                                    }
                                }
                                workItemFifth = resolvedEntity.gridCol;
                                workItemSixth = resolvedEntity.prevPositionX;
                                shouldJumpStep20 = false;
                                if (workItemSixth != workItemFifth) {
                                    resolvedEntity = ((localData & 1) == 0) ? (localData >> 1) : localDataNext;
                                    workItemExtra = ((localData & 1) == 0) ? (localData | 1) : localDataAlt;
                                    shouldJumpStep19 = false;
                                    do {
                                        workItemNext = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                                        entityWeakRef = Memory.readUint8(workItemFifth);
                                        workItemAlt = (Memory.readUint8(workItemFifth)) >> 1;
                                        shouldJumpStep18 = false;
                                        shouldJumpStep24 = false;
                                        if (workItemNext == resolvedEntity) {
                                            result = (((entityWeakRef) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                                            shouldJumpStep17 = false;
                                            shouldJumpStep23 = false;
                                            if (((entityWeakRef) & 1) == 0) {
                                                if (resolvedEntity == 0) {
                                                    shouldJumpStep17 = true;
                                                }
                                                shouldJumpStep22 = false;
                                                if (!shouldJumpStep17) {
                                                    entityWeakRef = workItemFifth + 1;
                                                    workItemAlt = -workItemAlt;
                                                    healthThreshold = workItemExtra;
                                                    shouldJumpStep21 = false;
                                                    do {
                                                        if ((Memory.readUint8(entityWeakRef)) != (Memory.readUint8(healthThreshold))) {
                                                            shouldJumpStep21 = true;
                                                            break;
                                                        }
                                                        entityWeakRef = entityWeakRef + 1;
                                                        workItemAlt = workItemAlt + 1;
                                                        healthThreshold = healthThreshold + 1;
                                                    } while (workItemAlt != 0);
                                                    if (shouldJumpStep21) {
                                                        shouldJumpStep22 = true;
                                                    }
                                                    if (!shouldJumpStep22) {
                                                        shouldJumpStep17 = true;
                                                    }
                                                }
                                                if (shouldJumpStep22) {
                                                    shouldJumpStep23 = true;
                                                }
                                            }
                                            if (shouldJumpStep23) {
                                                shouldJumpStep24 = true;
                                            }
                                            if (!shouldJumpStep24) {
                                                if (shouldJumpStep17) {
                                                    shouldJumpStep18 = true;
                                                }
                                                if (!shouldJumpStep18) {
                                                    if (resolvedEntity == 0) {
                                                        shouldJumpStep18 = true;
                                                    }
                                                    if (!shouldJumpStep18) {
                                                        queryResultSlot16 = Memory.compare(result, workItemExtra, resolvedEntity);
                                                        result = queryResultSlot16;
                                                        if (result == 0) {
                                                            shouldJumpStep18 = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!shouldJumpStep24) {
                                            if (shouldJumpStep18) {
                                                shouldJumpStep19 = true;
                                                break;
                                            }
                                        }
                                        workItemFifth = workItemFifth + 24;
                                    } while (workItemFifth != workItemSixth);
                                    if (shouldJumpStep19) {
                                        shouldJumpStep20 = true;
                                    }
                                }
                                shouldJumpSecond = false;
                                shouldJumpStep11 = false;
                                if (workItemSixth != workItemFifth) {
                                    resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(workItemEighth)) + 2472) + 984);
                                    localDataEighth = 0;
                                    localDataNinth = 0;
                                    localDataSeventh = 0;
                                    shouldJumpFirst = false;
                                    shouldJumpStep10 = false;
                                    if (((Memory.readUint8(workItemExtra, 488)) & 1) == 0) {
                                        localDataNinth = Memory.readInt64((workItemExtra + 488) + 16);
                                        Memory.writeBlock128(localDataSeventh, Memory.readBlock128(workItemExtra + 488));
                                    } else {
                                        resolvedEntity = Memory.readInt64(workItemExtra, 496);
                                        if (resolvedEntity >= -16) {
                                            shouldJumpFirst = true;
                                        }
                                        shouldJumpStep9 = false;
                                        if (!shouldJumpFirst) {
                                            workItemExtra = Memory.readInt64(workItemExtra, 504);
                                            shouldJumpEighth = false;
                                            if (resolvedEntity < 23) {
                                                localDataSeventh = resolvedEntity << 1;
                                                workItemFifth = localDataSeventh | 1;
                                                if (resolvedEntity != 0) {
                                                    shouldJumpEighth = true;
                                                }
                                            } else {
                                                allocatedBufferAlt = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                localDataSeventh = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                workItemFifth = allocatedBufferAlt;
                                                Memory.copy(workItemFifth, workItemExtra, resolvedEntity);
                                            }
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                Memory.writeUint8(workItemFifth + resolvedEntity, 0);
                                            }
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            queryResultAux = WeakRef.clear(entityWeakRefNext);
                                            result = queryResultAux;
                                            entityWeakRef = localDataSeventh;
                                            if ((((entityWeakRef & 1) == 0) ? (entityWeakRef >> 1) : localDataEighth) != 0) {
                                                workItemAlt = localDataSeventh;
                                                if (workItemAlt != outResult) {
                                                    queryResultSlot17 = StringUtils.assign(outResult, ((((entityWeakRef) & 1) == 0) ? (workItemAlt | 1) : localDataNinth));
                                                    result = queryResultSlot17;
                                                }
                                                entityWeakRef = localData;
                                                if (entityWeakRef != target) {
                                                    queryResultSlot18 = StringUtils.assign(target, (((localData & 1) == 0) ? (entityWeakRef | 1) : localDataAlt), (((localData & 1) == 0) ? (localData >> 1) : localDataNext));
                                                    result = queryResultSlot18;
                                                }
                                            }
                                            if ((localDataSeventh & 1) != 0) {
                                                queryResultExtra = Memory.release(localDataNinth);
                                                result = queryResultExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                    if (!shouldJumpThird) {
                                        if ((localData & 1) != 0) {
                                            result = localDataAlt;
                                            queryResultAlt = Memory.release(result);
                                            result = queryResultAlt;
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep27) {
                            shouldJumpStep28 = true;
                        }
                        if (!shouldJumpStep28) {
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                                if (!shouldJumpFourth) {
                                    return result;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep28) {
                        shouldJumpStep29 = true;
                    }
                    if (!shouldJumpStep29) {
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                        if (!shouldJumpStep14) {
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                result = outResult;
                            }
                        }
                    }
                }
                if (shouldJumpStep29) {
                    shouldJumpStep30 = true;
                }
                if (!shouldJumpStep30) {
                    if (shouldJumpStep14) {
                        shouldJumpStep15 = true;
                    }
                    if (!shouldJumpStep15) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            Memory.release(result);
                        }
                    }
                }
            }
            if (shouldJumpStep30) {
                shouldJumpStep31 = true;
            }
            if (!shouldJumpStep31) {
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
                if (!shouldJumpStep16) {
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        result = localDataExtra;
                        if (result != 0) {
                            queryResultFifth = Memory.release(result);
                            result = queryResultFifth;
                        }
                        if ((localData & 1) != 0) {
                            queryResultSixth = Memory.release(localDataAlt);
                            result = queryResultSixth;
                        }
                        if ((localDataSeventh & 1) != 0) {
                            result = localDataNinth;
                            queryResultAlt = Memory.release(result);
                            return queryResultAlt;
                        }
                        return result;
                    }
                }
            }
        }
        if (!shouldJumpSeventh) {
            RuntimeError.throwLengthError(localData);
        }
        RuntimeError.throwLengthError(localDataSeventh);
    }

    processStageModulePropertiesStepSecondary(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        workItemNext = queryResult;
        resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        result = queryResultNext;
        stepGuard: {
            if ((Memory.readUint8(workItemNext, 437)) != 0) {
                Engine.executeHelperVariant615();
                queryResultAlt = Engine.executeHelperVariant616();
                localDataNext = 0;
                localData = 0;
                workItem = this.BackgroundResourceGroup;
                workItemNext = queryResultAlt;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    localDataNext = Memory.readInt64(workItem, 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(workItem));
                } else {
                    workItemAlt = this.cachedHandle;
                    if (workItemAlt >= -16) break stepGuard;
                    resolvedEntity = this.cachedHandleSecondary;
                    if (workItemAlt < 23) {
                        localData = workItemAlt << 1;
                        workItemAux = computedMetric | 1;
                        if (workItemAlt != 0) {
                            Memory.copy(workItemAux, resolvedEntity, workItemAlt);
                            Memory.writeUint8(workItemAux + workItemAlt, 0);
                            queryResultAux = StageModuleProperties.processStageModulePropertiesStepTertiary(workItemNext, target, computedMetric);
                            result = queryResultAux;
                            if ((localData & 1) != 0) {
                            queryResultExtra = Memory.release(localDataNext);
                            result = queryResultExtra;
                            }
                            return result;
                        }
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        queryResultAux = StageModuleProperties.processStageModulePropertiesStepTertiary(workItemNext, target, computedMetric);
                        result = queryResultAux;
                        if ((localData & 1) != 0) {
                        queryResultExtra = Memory.release(localDataNext);
                        result = queryResultExtra;
                        }
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemAux = allocatedBuffer;
                    Memory.copy(workItemAux, resolvedEntity, workItemAlt);
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                }
                queryResultAux = StageModuleProperties.processStageModulePropertiesStepTertiary(workItemNext, target, computedMetric);
                result = queryResultAux;
                if ((localData & 1) != 0) {
                    queryResultExtra = Memory.release(localDataNext);
                    result = queryResultExtra;
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processEightiesStageStepSecondary() {
        let allocatedBuffer = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0;
        resolvedEntity = Memory.readInt64(StageModuleProperties.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItem, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant730(queryResult, "M");
        localData = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        StageModuleProperties.processEightiesStageStepTertiary(resolvedEntity, 10, localData, entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localData);
        return resolvedEntity;
    }

    static processEightiesStageStepTertiary(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = StageModuleProperties.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processEightiesStageStepFourth(zombie, target) {
        let workItemNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        Memory.writeInt64(zombie, 0);
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt64(zombie, 56, 0);
        Memory.writeInt64((zombie + 40), 0);
        Memory.writeInt64((zombie + 80), 0);
        Memory.writeInt64(zombie, 88, 0);
        Memory.writeInt64(zombie, 96, 0);
        result = zombie;
        workItem = zombie + 40;
        if (result != target) {
            workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            queryResult = StringUtils.assign(zombie, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNext);
            result = queryResult;
        }
        Memory.writeInt64(zombie, 24, target.positionX);
        Memory.writeUint8(zombie, 32, (target.positionZ));
        Memory.writeUint16(zombie, 34, (Memory.readUint16(target, 34)));
        if (zombie != target) {
            queryResultNext = Engine.executeHelperVariant168(zombie, target.gridCol, target.prevPositionX);
            result = queryResultNext;
        }
        Memory.writeInt64(zombie, 64, target.velocityZ);
        Memory.writeInt32(zombie, 72, (target.maxBaseHealth));
        Memory.writeUint8(zombie, 76, (Memory.readUint8(target, 76)));
        Memory.writeUint8(zombie, 77, (Memory.readUint8(target, 77)));
        return result;
    }

    static processEightiesStageStepSeventh(zombie) {
        let queryResultFifth = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, workItem = 0, allocatedBufferAlt = 0, queryResult = 0, workItemNext = 0, allocatedBufferAux = 0, queryResultNext = 0, allocatedBufferExtra = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, timeMgr = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0;
        Memory.writeInt32(zombie, 24, 1);
        Memory.writeUint8(zombie, 32, 0);
        timeMgr = 1;
        if (Memory.readInt64(StageModuleProperties.staticDescriptorPrimary) == 0) {
            allocatedBuffer = Memory.allocate(64);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(allocatedBuffer, CheatManager.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
            Memory.writeInt64((allocatedBuffer + 40), 0);
            Memory.writeInt64(workItemSeventh, 208, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, 48, 0);
            Memory.writeInt32(allocatedBuffer, 56, (timeMgr));
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, (allocatedBuffer + 40));
            Memory.writeUint8(allocatedBuffer, 60, 0);
        }
        Memory.writeInt32(zombie, 72, 0);
        Memory.writeUint16(zombie, 34, 255);
        Memory.writeUint16(zombie, 76, (timeMgr));
        Engine.executeHelperVariant513();
        DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant70(zombie, entityWeakRef);
        Memory.writeInt64((zombie + 40) + 8, zombie.gridCol);
        workItemSeventh = zombie + 40;
        workItemEighth = queryResultExtra;
        timeMgr = WeakRef.resolve(entityWeakRef);
        workItemNinth = localData;
        workItemSlot13 = workItemEighth.gridCol;
        workItemSlot14 = workItemEighth.prevPositionX;
        shouldJumpStep16 = false;
        shouldJumpStep22 = false;
        shouldJumpStep27 = false;
        stepGuard: {
            shouldJumpStep21 = false;
            shouldJumpStep26 = false;
            if (workItemSlot13 != workItemSlot14) {
                workItemSlot12 = workItemNinth | 1;
                shouldJumpStep20 = false;
                shouldJumpStep25 = false;
                do {
                    localDataNext = 0;
                    localDataAlt = 0;
                    localData = 0;
                    shouldJumpStep24 = false;
                    if (((Memory.readUint8(workItemSlot13)) & 1) == 0) {
                        localDataAlt = Memory.readInt64(workItemSlot13, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemSlot13));
                    } else {
                        workItemEighth = Memory.readInt64(workItemSlot13, 8);
                        if (workItemEighth >= -16) break stepGuard;
                        workItemNinth = Memory.readInt64(workItemSlot13, 16);
                        shouldJumpStep23 = false;
                        if (workItemEighth < 23) {
                            localData = workItemEighth << 1;
                            workItemTenth = workItemSlot12;
                            if (workItemEighth != 0) {
                                shouldJumpStep23 = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((workItemEighth + 16) & 18446744073709551600);
                            localData = ((workItemEighth + 16) & 18446744073709551600) | 1;
                            workItemTenth = allocatedBufferNext;
                            Memory.copy(workItemTenth, workItemNinth, workItemEighth);
                        }
                        if (shouldJumpStep23) {
                            shouldJumpStep24 = true;
                        }
                        if (!shouldJumpStep24) {
                            Memory.writeUint8(workItemTenth + workItemEighth, 0);
                        }
                    }
                    if (shouldJumpStep24) {
                        shouldJumpStep25 = true;
                        break;
                    }
                    queryResultFifth = Engine.executeHelperVariant512(timeMgr, localData);
                    localDataAux = queryResultFifth;
                    result = queryResultFifth;
                    computedMetric = zombie.prevPositionX;
                    shouldJumpStep19 = false;
                    if (computedMetric < (zombie.velocityX)) {
                        Memory.writeInt32(computedMetric, (result));
                        Memory.writeInt64(zombie, 48, (computedMetric + 4));
                        if ((localData & 1) != 0) {
                            shouldJumpStep19 = true;
                        }
                    } else {
                        Engine.executeHelperVariant164(workItemSeventh, localDataAux);
                        if ((localData & 1) != 0) {
                            Memory.release(localDataAlt);
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                        break;
                    }
                    workItemSlot13 = workItemSlot13 + 24;
                } while (workItemSlot14 != workItemSlot13);
                if (shouldJumpStep25) {
                    shouldJumpStep26 = true;
                }
                if (!shouldJumpStep26) {
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                }
            }
            if (shouldJumpStep26) {
                shouldJumpStep27 = true;
            }
            if (!shouldJumpStep27) {
                if (shouldJumpStep21) {
                    shouldJumpStep22 = true;
                }
                if (!shouldJumpStep22) {
                    localData = 0;
                    localDataNext = 0;
                    localDataAlt = 0;
                    computedMetric = 0;
                    workItemAlt = 0;
                    workItemTenth = 0;
                    workItemSlot11 = 1;
                    workItemSlot12 = 4611686018427387902;
                    shouldJumpFirst = false;
                    shouldJumpSixth = false;
                    enterBranchStep18 = false;
                    while (true) {
                        if (enterBranchStep18 || (0 < 0)) {
                            enterBranchStep18 = false;
                            Memory.writeUint8(workItemAlt, (workItemSlot11));
                            localDataNext = localDataNext + 1;
                            if (workItemTenth <= 3) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpFifth = false;
                            if (!shouldJumpFirst) {
                                shouldJumpFifth = true;
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        enterBranchSeventh = Boolean(shouldJumpSixth);
                        if (!enterBranchSeventh) {
                            enterBranchThird = Boolean(shouldJumpFirst);
                        }
                        shouldJumpStep15 = false;
                        do {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                skipSectionFourth = Boolean(enterBranchThird);
                                if (!skipSectionFourth) {
                                    workItem = workItemAlt;
                                }
                                if (!skipSectionFourth) {
                                    workItemAlt = (workItemAlt - timeMgr) + 1;
                                }
                                if (!skipSectionFourth) {
                                    workItemSeventh = workItem - timeMgr;
                                }
                                if (!skipSectionFourth) {
                                    shouldJumpSecond = false;
                                }
                            }
                            shouldJumpStep14 = false;
                            if (enterBranchEighth || (!skipSectionFourth)) {
                                enterBranchStep9 = Boolean(enterBranchEighth);
                                shouldJumpStep13 = false;
                                if (enterBranchStep9 || (workItemAlt >= 0)) {
                                    enterBranchStep10 = Boolean(enterBranchStep9);
                                    if (!enterBranchStep10) {
                                        computedMetric = computedMetric - timeMgr;
                                    }
                                    shouldJumpStep12 = false;
                                    if (!enterBranchStep10) {
                                        shouldJumpStep11 = false;
                                        if (computedMetric <= workItemSlot12) {
                                            workItemNinth = ((computedMetric << 1) < workItemAlt) ? workItemAlt : (computedMetric << 1);
                                            if (workItemNinth != 0) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                workItemEighth = 0;
                                            }
                                        } else {
                                            workItemNinth = 9223372036854775807;
                                            allocatedBufferAlt = Memory.allocate(workItemNinth);
                                            workItemEighth = allocatedBufferAlt;
                                        }
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                    if (shouldJumpStep12) {
                                        shouldJumpStep13 = true;
                                    }
                                    if (!shouldJumpStep13) {
                                        if (!enterBranchStep10) {
                                            Memory.writeUint8((workItemEighth + workItemSeventh), (workItemSlot11));
                                        }
                                        if (!enterBranchStep10) {
                                            if (workItemSeventh >= 1) {
                                                Memory.copy(workItemEighth, timeMgr, workItemSeventh);
                                            }
                                        }
                                        if (!enterBranchStep10) {
                                            if (timeMgr != 0) {
                                                Memory.release(timeMgr);
                                            }
                                        }
                                        if (!enterBranchStep10) {
                                            if (workItemTenth <= 3) {
                                                shouldJumpSecond = true;
                                            }
                                        }
                                        if (enterBranchStep10 || (!shouldJumpSecond)) {
                                            Memory.writeUint16(zombie, 34, ((Memory.readUint16(zombie, 34)) | 1));
                                            timeMgr = TimeManager.getInstance();
                                            queryResult = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResult);
                                            computedMetric = (Memory.readUint16(zombie, 34)) & 1;
                                            workItemAlt = localData;
                                            workItemAux = localDataNext - localData;
                                            if ((localDataNext - workItemAlt) != 0) {
                                                workItemExtra = 1;
                                                workItemFifth = 0;
                                                do {
                                                    workItemSixth = workItemFifth + 1;
                                                    if ((Memory.readUint8(workItemAlt + workItemFifth)) != 0) {
                                                        workItemNext = ((workItemExtra) << (((workItemFifth) + 1) & 31)) | ((computedMetric) & 65535);
                                                        computedMetric = workItemNext;
                                                    }
                                                    workItemFifth = workItemSixth;
                                                } while (workItemAux != workItemFifth);
                                            }
                                            Memory.writeUint16(zombie, 34, (computedMetric));
                                            timeMgr = Memory.readInt64(workItemSeventh, 16);
                                            if (timeMgr == 0) {
                                                allocatedBufferAux = Memory.allocate(104);
                                                Memory.fill(allocatedBufferAux, 0, 104);
                                                Memory.writeInt64(workItemSeventh, 16, allocatedBufferAux);
                                                Memory.writeInt64(allocatedBufferAux, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferAux;
                                            }
                                            queryResultNext = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResultNext);
                                            timeMgr = Memory.readInt64(workItemSeventh, 16);
                                            if (timeMgr == 0) {
                                                allocatedBufferExtra = Memory.allocate(104);
                                                Memory.fill(allocatedBufferExtra, 0, 104);
                                                Memory.writeInt64(workItemSeventh, 16, allocatedBufferExtra);
                                                Memory.writeInt64(allocatedBufferExtra, TimeMgr.ClassDescriptor);
                                                timeMgr = allocatedBufferExtra;
                                            }
                                            queryResultAlt = Engine.executeHelperVariant503(timeMgr);
                                            Memory.writeInt64(zombie, 64, queryResultAlt);
                                            result = localData;
                                            if (result != 0) {
                                                localDataNext = result;
                                                Memory.release(result);
                                            }
                                            queryResultAux = WeakRef.clear(entityWeakRef);
                                            return queryResultAux;
                                        }
                                    }
                                }
                                if (shouldJumpStep13) {
                                    shouldJumpStep14 = true;
                                }
                            }
                            if (shouldJumpStep14) {
                                shouldJumpStep15 = true;
                                break;
                            }
                            if (!skipSectionFourth) {
                                if (!shouldJumpSecond) {
                                    RuntimeError.throwLengthError(localData);
                                }
                            }
                            skipSectionFourth = false;
                            computedMetric = localDataAlt;
                            workItemAlt = localDataNext;
                            workItemTenth = (workItemTenth) + 1;
                        } while (workItemAlt >= computedMetric);
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                        shouldJumpStep17 = false;
                        if (!shouldJumpStep16) {
                            shouldJumpStep17 = true;
                        }
                        if (shouldJumpStep17) {
                            enterBranchStep18 = true;
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processEightiesStageStepEighth(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant440(zombie, 1, target);
        result = queryResult;
        shouldJumpSecond = false;
        if (result != 0) {
            workItem = Memory.readInt64(zombie, 8);
            workItemAlt = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
            shouldJumpFirst = false;
            if ((Memory.readInt64(zombie, 16) - workItem) == 0) {
                result = 0;
            } else {
                workItemNext = 0;
                workItemAlt = workItemAlt >> 3;
                workItemAux = result + 384;
                workItemExtra = 12297829382473034411;
                do {
                    result = Memory.readInt64(workItem + (workItemNext << 3));
                    if (result != 0) {
                        computedMetric = result.gridCol - result.positionZ;
                        computedMetricNext = result.positionZ;
                        if (computedMetric != 0) {
                            workItemFifth = 0;
                            computedMetric = (computedMetric >> 7) * workItemExtra;
                            computedMetricNext = workItemAux - computedMetricNext;
                            do {
                                computedMetricNext = computedMetricNext - 384;
                                if (computedMetricNext == 0) {
                                    return result;
                                }
                                workItemFifth = workItemFifth + 1;
                            } while (computedMetric > workItemFifth);
                        }
                    }
                    workItemNext = workItemNext + 1;
                } while (workItemAlt > workItemNext);
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        return result;
    }

    static processStageModulePropertiesStepTertiary(target, context) {
        let queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let queryResult = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, queryResultAlt = 0;
        let result = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let queryResultAux = Engine.executeHelperVariant527();
        result = queryResultAux;
        workItemExtra = context;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (result != 0) {
                computedMetric = Memory.readUint8(result, 240);
                shouldJumpFirst = false;
                enterBranchSixth = false;
                while (true) {
                    if (enterBranchSixth || ((computedMetric & 1) == 0)) {
                        if (!enterBranchSixth) {
                            if ((computedMetric >> 1) == 0) return result;
                        }
                        enterBranchSixth = false;
                        computedMetric = result.gridCellX;
                        if ((computedMetric & 1) != 0) break stepGuard;
                        if ((computedMetric >> 1) != 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            return result;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpFifth = false;
                    if (!shouldJumpSecond) {
                        if (Memory.readInt64(result, 248) != 0) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        enterBranchSixth = true;
                        continue;
                    }
                    break;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                return result;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        if (enterBranchFourth || (result.gridItemTypeRef != 0)) {
            queryResult = Engine.executeHelperVariant161(Memory.readInt64((Memory.readInt64(engine.app)) + 1992));
            result = queryResult;
            if (result != 0) {
                queryResultNext = Engine.executeHelperVariant527();
                queryResultExtra = StageModuleProperties.processStageModulePropertiesStep(target, context);
                result = queryResultExtra;
                workItemAux = queryResultNext;
                workItemExtra = queryResultExtra;
                if ((target + 8) != result) {
                    workItemAlt = Memory.readInt64(workItemExtra, 8);
                    if (workItemAlt != 0) {
                        do {
                            computedMetric = workItemAlt;
                            workItemAlt = Memory.readInt64(workItemAlt);
                        } while (Memory.readInt64(computedMetric) != 0);
                    } else {
                        computedMetric = Memory.readInt64(workItemExtra, 16);
                        workItemAlt = workItemExtra + 16;
                        if (Memory.readInt64(computedMetric) != workItemExtra) {
                            do {
                                workItem = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAlt) + 16)) != Memory.readInt64(workItemAlt);
                                computedMetric = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                workItemAlt = Memory.readInt64(workItemAlt) + 16;
                            } while (workItem);
                        }
                    }
                    if (Memory.readInt64(target) == workItemExtra) {
                        Memory.writeInt64(target, computedMetric);
                    }
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) - 1));
                    Engine.executeHelperVariant123(Memory.readInt64(target, 8), workItemExtra);
                    if (((workItemExtra.positionZ) & 1) != 0) {
                        Memory.release(workItemExtra.prevPositionX);
                    }
                    Memory.release(workItemExtra);
                    queryResultFifth = Engine.executeHelperVariant51(target, localDataNext, (workItemAux + 240));
                    result = queryResultFifth;
                    workItemNext = workItemAux;
                    workItemAux = queryResultFifth;
                    workItemExtra = workItemNext + 240;
                    if (Memory.readInt64(result) == 0) {
                        Engine.executeHelperVariant53(target, workItemExtra, localData);
                        Memory.writeInt64(localData, 0);
                        Memory.writeInt64(localData, 8, 0);
                        Memory.writeInt64(localData, 16, localDataNext);
                        Memory.writeInt64(workItemAux, localData);
                        computedMetric = Memory.readInt64(Memory.readInt64(target));
                        if (computedMetric != 0) {
                            Memory.writeInt64(target, computedMetric);
                        }
                        queryResultAlt = Engine.executeHelperVariant5(Memory.readInt64(target, 8));
                        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                        result = queryResultAlt;
                    }
                }
            }
        }
        return result;
    }

    static processEightiesStageStepVariant9(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false;
        let workItem = 0, workItemNext = 0, queryResult = 0;
        let result = 0, entityWeakRef = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetric = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Memory.readInt64(zombie, 568);
        entityWeakRef = Memory.readInt64(zombie, 576) - Memory.readInt64(zombie, 568);
        workItemAlt = zombie;
        timeMgr = target;
        shouldJumpThird = false;
        if (entityWeakRef != 0) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            workItemAux = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
            workItemExtra = 4294967296;
            workItemSixth = 0;
            workItemSeventh = 0;
            workItemEighth = localData + 16;
            computedMetric = (entityWeakRef >> 3) * 5675921253449092805;
            workItemNinth = workItem;
            shouldJumpSecond = false;
            do {
                entityWeakRef = Memory.readUint8(workItemEighth - 16);
                if ((entityWeakRef & 1) == 0) {
                    result = workItemEighth - 15;
                    workItemFifth = entityWeakRef >> 1;
                } else {
                    result = Memory.readInt64(workItemEighth);
                    workItemFifth = Memory.readInt64(workItemEighth - 8);
                }
                shouldJumpFirst = false;
                stepGuard: {
                    if (((workItemNinth < workItemFifth) ? workItemNinth : workItemFifth) != 0) {
                        queryResultNext = Memory.compare(result, workItemAux);
                        if (queryResultNext != 0) break stepGuard;
                    }
                    if (workItemFifth == workItemNinth) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                workItemSixth = workItemSixth + workItemExtra;
                workItemSeventh = workItemSeventh + 1;
                workItemEighth = workItemEighth + 104;
            } while (computedMetric > workItemSeventh);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        do {
            skipSectionFifth = Boolean(enterBranchFourth);
            if (!skipSectionFifth) {
                StageModuleProperties.processEightiesStageStep(localDataNext);
            }
            if (!skipSectionFifth) {
                if (localDataNext != target) {
                    workItemNext = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    StringUtils.assign(localDataNext, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItemNext);
                }
            }
            if (!skipSectionFifth) {
                StageModuleProperties.processEightiesStageStepSeventh(localDataNext);
            }
            if (!skipSectionFifth) {
                timeMgr = TimeManager.getInstance();
            }
            if (!skipSectionFifth) {
                queryResult = Engine.executeHelperVariant503(timeMgr);
            }
            if (!skipSectionFifth) {
                result = Memory.readInt64(zombie, 576);
            }
            shouldJumpSeventh = false;
            if (!skipSectionFifth) {
                shouldJumpSixth = false;
                if (result != Memory.readInt64(zombie, 584)) {
                    StageModuleProperties.processEightiesStageStepFourth(result, localDataNext);
                    Memory.writeInt64(zombie, 576, (Memory.readInt64(zombie, 576) + 104));
                    timeMgr = Memory.readInt64(zombie, 576) + 104;
                    if (zombie != 0) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        result = localDataAlt;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        return timeMgr - 104;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
            }
            enterBranchEighth = Boolean(shouldJumpSeventh);
            if (!enterBranchEighth) {
                if (!skipSectionFifth) {
                    StageModuleProperties.processEightiesStageStepVariant10((zombie + 568), localDataNext);
                }
                if (!skipSectionFifth) {
                    timeMgr = Memory.readInt64(zombie, 576);
                }
            }
            if (enterBranchEighth || (!skipSectionFifth)) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                if (enterBranchStep9 || (zombie != 0)) {
                    entityWeakRef = localDataExtra;
                    if (entityWeakRef != zombie) {
                        do {
                            WeakRef.clear(entityWeakRef - 8);
                            entityWeakRef = entityWeakRef - 16;
                        } while (zombie != entityWeakRef);
                        result = localDataAux;
                        Memory.release(result);
                        result = localDataAlt;
                        if (result != 0) {
                            Memory.release(result);
                        }
                        return timeMgr - 104;
                    }
                    result = zombie;
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                result = localDataAlt;
            }
            if (!skipSectionFifth) {
                if (result != 0) {
                    Memory.release(result);
                }
            }
            if (!skipSectionFifth) {
                workItemAlt = timeMgr - 104;
            }
            if (!skipSectionFifth) {
                return workItemAlt;
            }
            skipSectionFifth = false;
        } while (((workItemSeventh) & BitUtils.bitMask(31)) != 0);
        return localData + ((workItemSixth >> 32) * 104);
    }

    static processEightiesStageStepVariant10(zombie, target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let computedMetricNext = 0, workItem = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetricAlt = 0, workItemNext = 0, computedMetricAux = 0, workItemAlt = 0, workItemAux = 0, computedMetricExtra = 0, workItemExtra = 0;
        let computedMetricFifth = 0, computedMetricSixth = 0, localData = 0, computedMetricSeventh = 0;
        computedMetricAlt = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 5675921253449092805) + 1;
        workItemNext = Memory.readInt64(zombie);
        computedMetricAux = 5675921253449092805;
        workItemAlt = target;
        computedMetricExtra = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 5675921253449092805;
        workItemExtra = 177372539170284150;
        shouldJumpSecond = false;
        if (computedMetricAlt <= workItemExtra) {
            computedMetricNext = (((Memory.readInt64(zombie, 16) - workItemNext) >> 3) * computedMetricAux) >= (88686269585142075);
            workItem = workItemNext;
            workItemNext = zombie + 16;
            computedMetricAux = ((Memory.readInt64(zombie, 16) - workItem) >> 3) * computedMetricAux;
            shouldJumpFirst = false;
            if (!computedMetricNext) {
                computedMetricSixth = 0;
                localData = workItemNext;
                workItemAux = computedMetric + 24;
                workItemExtra = ((computedMetricAux << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricAux << 1);
                if (workItemExtra != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    result = 0;
                }
            } else {
                computedMetricSixth = 0;
                localData = workItemNext;
                workItemAux = computedMetric + 24;
                allocatedBuffer = Memory.allocate(workItemExtra * 104);
                result = allocatedBuffer;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                computedMetricFifth = result + (computedMetricExtra * 104);
                computedMetricSixth = result + (workItemExtra * 104);
                computedMetricSeventh = result + (computedMetricExtra * 104);
                StageModuleProperties.processEightiesStageStepFourth((result + (computedMetricExtra * 104)), target);
                computedMetricFifth = computedMetricFifth + 104;
                workItemNext = computedMetricFifth + 104;
                workItemAlt = Memory.readInt64(zombie, 8);
                computedMetricExtra = Memory.readInt64(zombie);
                if (workItemAlt != computedMetricExtra) {
                    computedMetricAlt = computedMetricSeventh;
                    do {
                        StageModuleProperties.processEightiesStageStepFourth((computedMetricAlt - 104), (workItemAlt - 104));
                        computedMetricSeventh = computedMetricSeventh - 104;
                        computedMetricAlt = computedMetricSeventh - 104;
                        workItemAlt = workItemAlt - 104;
                    } while (computedMetricExtra != workItemAlt);
                    workItemNext = computedMetricFifth;
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, workItemNext);
                    Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                    Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                    queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant64(computedMetric);
                    return queryResult;
                }
                computedMetricAlt = computedMetricSeventh;
                Memory.writeInt64(zombie, computedMetricAlt);
                Memory.writeInt64(zombie, 8, workItemNext);
                Memory.writeInt64(zombie, 16, Memory.readInt64(workItemAux));
                Memory.writeInt64(workItemAux, Memory.readInt64(zombie, 16));
                queryResult = DangerRoomLevelIntro.processDangerRoomLevelIntroStepVariant64(computedMetric);
                return queryResult;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

}
