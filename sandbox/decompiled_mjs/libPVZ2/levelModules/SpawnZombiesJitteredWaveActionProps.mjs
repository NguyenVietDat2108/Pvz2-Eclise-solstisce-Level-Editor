/**
 * SpawnZombiesJitteredWaveActionProps extends ZombieSpawnerActionProps
 * Hierarchy: SpawnZombiesJitteredWaveActionProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class SpawnZombiesJitteredWaveActionProps extends ZombieSpawnerActionProps {
    constructor() {
        super();
        this.Zombies = [];
        this.AdditionalPlantfood = 0;
        this.DynamicPlantfood = [];
        this.JitterOffsets = null;
        this.ZombieSpawnPattern = "";
        this.ForcedCondition = {"Condition": "none", "Duration": 3.4028235e+38};
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!SpawnZombiesJitteredWaveActionProps._cachedRtClass) {
            SpawnZombiesJitteredWaveActionProps._cachedRtClass = RtClass.create("SpawnZombiesJitteredWaveActionProps", ZombieSpawnerActionProps.getStaticClass());
            SpawnZombiesJitteredWaveActionProps.registerReflection();
        }
        return SpawnZombiesJitteredWaveActionProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpawnZombiesJitteredWaveActionProps.ClassDescriptor;
        if ((this.ZombieSpawnPattern & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        WeakRef.clear(this.JitterOffsets);
        result = this.DynamicPlantfood;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItem = this.Zombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.Zombies;
                this.cachedHandle = workItem;
                Memory.release(result);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = SpawnZombiesJitteredWaveActionProps.ClassDescriptor;
        if ((this.ZombieSpawnPattern & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        WeakRef.clear(this.JitterOffsets);
        result = this.DynamicPlantfood;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItem = this.Zombies;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 16);
                    entityWeakRef = entityWeakRef - 16;
                } while (workItem != entityWeakRef);
                result = this.Zombies;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!SpawnZombiesJitteredWaveAction._cachedRtClass) {
            SpawnZombiesJitteredWaveAction._cachedRtClass = RtClass.create("SpawnZombiesJitteredWaveAction", ZombieSpawnerActionProps.getStaticClass());
            SpawnZombiesJitteredWaveAction.registerReflection();
        }
        return SpawnZombiesJitteredWaveAction._cachedRtClass;
    }

    blocksWaveProgression(target) {
        let queryResultNext = 0, queryResult = 0, workItemSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, skipSectionEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        result = this;
        workItemAlt = this.Zombies;
        workItemAux = this.cachedHandle;
        shouldJumpFifth = false;
        enterBranchSixth = false;
        while (true) {
            enterBranchStep9 = false;
            while (true) {
                if (enterBranchStep9 || (enterBranchSixth || (result.Zombies != result.cachedHandle))) {
                    enterBranchStep10 = Boolean(enterBranchStep9);
                    if (!enterBranchStep10) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh) {
                            workItemExtra = target + 8;
                            shouldJumpFourth = false;
                        }
                    }
                    do {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            skipSectionEighth = Boolean(enterBranchSeventh);
                        }
                        if (!enterBranchStep11) {
                            if (!skipSectionEighth) {
                                resolvedEntity = WeakRef.resolve(workItemAlt);
                            }
                        }
                        if (!enterBranchStep11) {
                            if (!skipSectionEighth) {
                                result = queryResult;
                            }
                        }
                        if (!enterBranchStep11) {
                            if (!skipSectionEighth) {
                                workItemSixth = Memory.readInt64(workItemExtra);
                            }
                        }
                        if (!enterBranchStep11) {
                            if (!skipSectionEighth) {
                                shouldJumpThird = false;
                            }
                        }
                        if (!enterBranchStep11) {
                            if (!skipSectionEighth) {
                                stepGuard: {
                                    shouldJumpSecond = false;
                                    if (workItemSixth != 0) {
                                        workItemFifth = workItemExtra;
                                        repeatStep16: while (true) {
                                            shouldJumpFirst = false;
                                            shouldJumpStep14 = false;
                                            if ((workItemSixth.positionZ) > resolvedEntity) {
                                                workItem = Memory.readInt64(workItemSixth);
                                                shouldJumpStep13 = false;
                                                if (workItem != 0) {
                                                    workItemFifth = workItemSixth;
                                                    workItemSixth = workItem;
                                                    shouldJumpStep13 = true;
                                                }
                                                if (shouldJumpStep13) {
                                                    shouldJumpStep14 = true;
                                                }
                                                if (!shouldJumpStep14) {
                                                    shouldJumpFirst = true;
                                                }
                                            }
                                            if (shouldJumpStep14) {
                                                continue repeatStep16;
                                            }
                                            if (shouldJumpFirst) {
                                                shouldJumpSecond = true;
                                            }
                                            shouldJumpStep15 = false;
                                            if (!shouldJumpSecond) {
                                                if ((workItemSeventh & 2) != 0) break stepGuard;
                                                workItem = Memory.readInt64(workItemSixth, 8);
                                                workItemFifth = workItemSixth + 8;
                                                if (workItem == 0) break stepGuard;
                                                workItemSixth = workItem;
                                                shouldJumpStep15 = true;
                                            }
                                            if (shouldJumpStep15) {
                                                continue repeatStep16;
                                            }
                                            break;
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                    if (!shouldJumpThird) {
                                        workItemFifth = workItemExtra;
                                        workItemSixth = workItemExtra;
                                    }
                                }
                            }
                        }
                        if (!enterBranchStep11) {
                            if (!skipSectionEighth) {
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                    break;
                                }
                            }
                        }
                        if (enterBranchStep11 || (!skipSectionEighth)) {
                            enterBranchStep12 = Boolean(enterBranchStep11);
                            if (enterBranchStep12 || (Memory.readInt64(workItemFifth) == 0)) {
                                enterBranchStep9 = false;
                                allocatedBuffer = Memory.allocate(40);
                                Memory.writeInt64(allocatedBuffer, 32, resolvedEntity);
                                Memory.writeInt64(allocatedBuffer, 0);
                                Memory.writeInt64(allocatedBuffer, 8, 0);
                                Memory.writeInt64(allocatedBuffer, 16, workItemSixth);
                                Memory.writeInt64(workItemFifth, allocatedBuffer);
                                workItem = allocatedBuffer;
                                workItemNext = Memory.readInt64(Memory.readInt64(target));
                                if (workItemNext != 0) {
                                    Memory.writeInt64(target, workItemNext);
                                    workItem = Memory.readInt64(workItemFifth);
                                }
                                queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
                                Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                                result = queryResultNext;
                            }
                        }
                        skipSectionEighth = false;
                        enterBranchSixth = false;
                        workItemAlt = workItemAlt + 16;
                    } while (workItemAlt != workItemAux);
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (!shouldJumpFifth) {
                    return result;
                }
                workItemFifth = workItemSixth;
                if (Memory.readInt64(workItemFifth) == 0) {
                    enterBranchStep9 = true;
                    continue;
                }
                break;
            }
            enterBranchSixth = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SpawnZombiesJitteredWaveAction", 72);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 16);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSpawnerActionProps", 88);
        }
    }

}
