/**
 * RaidingPartyZombieSpawnerProps extends ZombieSpawnerActionProps
 * Hierarchy: RaidingPartyZombieSpawnerProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class RaidingPartyZombieSpawnerProps extends ZombieSpawnerActionProps {
    constructor() {
        super();
        this.SwashbucklerCount = 0;
        this.GroupSize = 1;
        this.TimeBetweenGroups = 1.0;
        this.TimeBeforeFullSpawn = 3.4028235e+38;
    }

    getRtClass() {
        if (!RaidingPartyZombieSpawnerProps._cachedRtClass) {
            RaidingPartyZombieSpawnerProps._cachedRtClass = RtClass.create("RaidingPartyZombieSpawnerProps", ZombieSpawnerActionProps.getStaticClass());
            RaidingPartyZombieSpawnerProps.registerReflection();
        }
        return RaidingPartyZombieSpawnerProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!RaidingPartyZombieSpawner._cachedRtClass) {
            RaidingPartyZombieSpawner._cachedRtClass = RtClass.create("RaidingPartyZombieSpawner", ZombieSpawnerActionProps.getStaticClass());
            RaidingPartyZombieSpawner.registerReflection();
        }
        return RaidingPartyZombieSpawner._cachedRtClass;
    }

    blocksWaveProgression(target) {
        let queryResultNext = 0, workItemExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        typeDirectory = Memory.readInt64(RaidingPartyZombieSpawnerProps.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), "swashbuckler");
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        workItemAlt = target + 8;
        workItemAux = Memory.readInt64(target, 8);
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (Memory.readInt64(workItemAlt) != 0) {
                workItemAlt = target + 8;
                repeatStep10: while (true) {
                    shouldJumpFirst = false;
                    shouldJumpEighth = false;
                    if ((workItemAux.positionZ) > typeDirectory) {
                        workItem = Memory.readInt64(workItemAux);
                        shouldJumpSeventh = false;
                        if (workItem != 0) {
                            workItemAlt = workItemAux;
                            workItemAux = workItem;
                            shouldJumpSeventh = true;
                        }
                        if (shouldJumpSeventh) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        continue repeatStep10;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpStep9 = false;
                    if (!shouldJumpSecond) {
                        if ((workItemExtra & 2) != 0) break stepGuard;
                        workItem = Memory.readInt64(workItemAux, 8);
                        workItemAlt = workItemAux + 8;
                        if (workItem == 0) break stepGuard;
                        workItemAux = workItem;
                        shouldJumpStep9 = true;
                    }
                    if (shouldJumpStep9) {
                        continue repeatStep10;
                    }
                    break;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                workItemAux = workItemAlt;
            }
        }
        skipSectionFourth = Boolean(shouldJumpThird);
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || (!skipSectionFourth)) {
                enterBranchSixth = Boolean(enterBranchFifth);
                if (enterBranchSixth || (Memory.readInt64(workItemAlt) == 0)) {
                    enterBranchFifth = false;
                    allocatedBuffer = Memory.allocate(40);
                    Memory.writeInt64(allocatedBuffer, 32, typeDirectory);
                    Memory.writeInt64(allocatedBuffer, 0);
                    Memory.writeInt64(allocatedBuffer, 8, 0);
                    Memory.writeInt64(allocatedBuffer, 16, workItemAux);
                    Memory.writeInt64(workItemAlt, allocatedBuffer);
                    workItem = allocatedBuffer;
                    workItemNext = Memory.readInt64(Memory.readInt64(target));
                    if (workItemNext != 0) {
                        Memory.writeInt64(target, workItemNext);
                        workItem = Memory.readInt64(workItemAlt);
                    }
                    Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItem);
                    Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                }
            }
            if (!skipSectionFourth) {
                queryResultNext = WeakRef.clear(entityWeakRef);
            }
            if (!skipSectionFourth) {
                result = queryResultNext;
            }
            if (!skipSectionFourth) {
                return result;
            }
            skipSectionFourth = false;
            workItemAlt = workItemAux;
            if (Memory.readInt64(workItemAlt) == 0) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSpawnerActionProps", 88);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RaidingPartyZombieSpawner", 88);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RaidingPartyZombieSpawnerProps", 104);
        }
    }

}
