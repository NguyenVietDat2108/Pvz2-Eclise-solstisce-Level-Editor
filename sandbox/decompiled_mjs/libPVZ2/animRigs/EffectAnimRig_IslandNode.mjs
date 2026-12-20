/**
 * EffectAnimRig_IslandNode extends EffectAnimRig_DelayReplayAnim
 * Hierarchy: EffectAnimRig_IslandNode -> EffectAnimRig_DelayReplayAnim -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class EffectAnimRig_IslandNode extends EffectAnimRig_DelayReplayAnim {
    constructor() {
        super();
        this.cachedHandle = null;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!EffectAnimRig_IslandNode._cachedRtClass) {
            EffectAnimRig_IslandNode._cachedRtClass = RtClass.create("EffectAnimRig_IslandNode", EffectAnimRig_DelayReplayAnim.getStaticClass());
            EffectAnimRig_IslandNode.registerReflection();
        }
        return EffectAnimRig_IslandNode._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = EffectAnimRig_IslandNode.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_IslandNode.ClassDescriptor + 288;
        this.processEffectAnimRig_IslandNodeStep();
        this.classDescriptor = EffectAnimRig_DelayReplayAnim.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_DelayReplayAnim.ClassDescriptor + 288;
        if ((this.animName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = EffectAnimRig_IslandNode.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_IslandNode.ClassDescriptor + 288;
        this.processEffectAnimRig_IslandNodeStep();
        this.classDescriptor = EffectAnimRig_DelayReplayAnim.ClassDescriptor;
        this.secondaryInterface = EffectAnimRig_DelayReplayAnim.ClassDescriptor + 288;
        if ((this.animName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    getOwnerEntity(target) {
        let audioMgr = 0;
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return Engine.executeHelperVariant321(audioMgr, target, this, 0.0);
    }

    static getStaticClass() {
        if (!EffectAnimRig_DelayReplayAnim._cachedRtClass) {
            EffectAnimRig_DelayReplayAnim._cachedRtClass = RtClass.create("EffectAnimRig_DelayReplayAnim", EffectAnimRig_DelayReplayAnim.getStaticClass());
            EffectAnimRig_DelayReplayAnim.registerReflection();
        }
        return EffectAnimRig_DelayReplayAnim._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_DelayReplayAnim", 624);
        }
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

    static processBrambleBushStepSixth(zombie, target, context) {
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_IslandNode", 632);
        }
    }

    processEffectAnimRig_IslandNodeStep() {
        let queryResult = 0;
        let result = 0, audioMgr = 0;
        result = this;
        if (result.isStateFlagActive != 0) {
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            queryResult = EffectAnimRig_IslandNode.processProjectileStepEighth(audioMgr, this);
            this.isStateFlagActive = 0;
            result = queryResult;
        }
        return result;
    }

}
