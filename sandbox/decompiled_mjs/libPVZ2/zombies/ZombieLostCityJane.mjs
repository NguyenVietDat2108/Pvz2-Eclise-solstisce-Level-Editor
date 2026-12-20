/**
 * ZombieLostCityJane extends Zombie
 * Hierarchy: ZombieLostCityJane -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieLostCityJane extends Zombie {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieLostCityJane._cachedRtClass) {
            ZombieLostCityJane._cachedRtClass = RtClass.create("ZombieLostCityJane", Zombie.getStaticClass());
            ZombieLostCityJane.registerReflection();
        }
        return ZombieLostCityJane._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    canBeHitByProjectile(projectile) {
        let isMatch = 0, queryResultAlt = 0, queryResultAux = 0, propsAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let props = 0, propsNext = 0, propsAlt = 0;
        let audioMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResult = projectile.getRenderLayer();
        let queryResultNext = this.isVisibleOnScreen(queryResult);
        workItem = projectile;
        shouldJumpSecond = false;
        enterBranchThird = false;
        enterBranchFifth = false;
        while (true) {
            while (enterBranchFifth || true) {
                enterBranchSixth = Boolean(enterBranchFifth);
                if (enterBranchSixth || (enterBranchThird || ((queryResultNext & 1) != 0))) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    if (!enterBranchSeventh) {
                        enterBranchFourth = Boolean(enterBranchThird);
                        if (!enterBranchFourth) {
                            props = this.getProps();
                        }
                        if (!enterBranchFourth) {
                            WeakRef.initEmpty(entityWeakRef);
                        }
                        if (!enterBranchFourth) {
                            WeakRef.copyAssign(entityWeakRef, (projectile + 96));
                        }
                        if (!enterBranchFourth) {
                            workItemNext = props.BounceableProjectiles;
                        }
                        if (!enterBranchFourth) {
                            workItemAlt = props.cachedHandle;
                        }
                        if (!enterBranchFourth) {
                            shouldJumpFirst = false;
                        }
                    }
                    if (enterBranchSeventh || (!enterBranchFourth)) {
                        enterBranchEighth = Boolean(enterBranchSeventh);
                        if (!enterBranchEighth && (workItemAlt == workItemNext)) {
                        } else {
                            enterBranchFifth = false;
                            isMatch = WeakRef.areEqual(workItemNext, entityWeakRef);
                            if ((isMatch & 1) == 0) {
                                shouldJumpFirst = true;
                            }
                        }
                    }
                    if (!enterBranchFourth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (enterBranchFourth || (!shouldJumpSecond)) {
                        enterBranchThird = false;
                        if (workItemAlt == workItemNext) {
                            queryResultAlt = super.canBeHitByProjectile(workItem);
                            workItem = queryResultAlt;
                            WeakRef.clear(entityWeakRef);
                            return (workItem) & 1;
                        }
                        ZombieLostCityJane.onDarkJugglerHookTertiary(workItem, 0);
                        Memory.writeBlock128(localData, workItem.positionX);
                        Memory.writeFloat64(localDataNext, workItem.positionX);
                        propsNext = this.getProps();
                        queryResultAux = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), propsNext.ProjectileBounceDistance);
                        Memory.writeFloat32(localDataNext, (Memory.readBlock128(localData) + queryResultAux));
                        propsAux = this.getProps((Memory.readBlock128(localData) + queryResultAux), Memory.readBlock128(localData));
                        queryResultExtra = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), propsAux.ProjectileBounceHeight);
                        propsAlt = this.getProps();
                        Engine.executeHelperVariant105(workItem, localDataNext, queryResultExtra, propsAlt.ProjectileBounceTime);
                        audioMgr = Memory.readInt64(engine.audioManager);
                        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                        AudioSystem.playEvent(audioMgr, "Play_Zomb_LostCity_Jane_Impact_Bounce", 0);
                        workItem = 1;
                        WeakRef.clear(entityWeakRef);
                        return (workItem) & 1;
                    }
                }
                if (!shouldJumpSecond) {
                    workItem = 1;
                    return (workItem) & 1;
                }
                workItemNext = workItemNext + 8;
                if (workItemAlt == workItemNext) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
            enterBranchFifth = true; continue;
            break;
        }
    }

    getShockEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_SHOCK";
    }

    getAshEffectPamName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeInt64(outResult, 16, allocatedBuffer);
        Memory.writeBlock128(outResult, Memory.readBlock128("1"));
        return "POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_ASH";
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityJaneProps", 600);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieLostCityJane", 1096);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombieLostCityJaneProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static onDarkJugglerHookTertiary(zombie, target) {
        Memory.writeInt32(zombie, 280, target);
        return;
    }

}
