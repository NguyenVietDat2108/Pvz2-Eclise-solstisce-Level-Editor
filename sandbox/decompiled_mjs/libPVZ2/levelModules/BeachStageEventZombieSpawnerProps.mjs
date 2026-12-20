/**
 * BeachStageEventZombieSpawnerProps extends ZombieSpawnerActionProps
 * Hierarchy: BeachStageEventZombieSpawnerProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class BeachStageEventZombieSpawnerProps extends ZombieSpawnerActionProps {
    constructor() {
        super();
        this.GroupSize = 1;
        this.ZombieCount = 1;
        this.TimeBetweenGroups = 1.0;
        this.TimeBeforeFullSpawn = 3.4028235e+38;
        this.ColumnStart = 5;
        this.ColumnEnd = 8;
        this.ZombieName = "";
        this.WaveStartMessage = "[WARNING_LOW_TIDE]";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!BeachStageEventZombieSpawnerProps._cachedRtClass) {
            BeachStageEventZombieSpawnerProps._cachedRtClass = RtClass.create("BeachStageEventZombieSpawnerProps", ZombieSpawnerActionProps.getStaticClass());
            BeachStageEventZombieSpawnerProps.registerReflection();
        }
        return BeachStageEventZombieSpawnerProps._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = BeachStageEventZombieSpawnerProps.ClassDescriptor;
        if ((this.WaveStartMessage & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.ZombieName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = BeachStageEventZombieSpawnerProps.ClassDescriptor;
        if ((this.WaveStartMessage & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.ZombieName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!BeachStageEventZombieSpawner._cachedRtClass) {
            BeachStageEventZombieSpawner._cachedRtClass = RtClass.create("BeachStageEventZombieSpawner", ZombieSpawnerActionProps.getStaticClass());
            BeachStageEventZombieSpawner.registerReflection();
        }
        return BeachStageEventZombieSpawner._cachedRtClass;
    }

    blocksWaveProgression(target) {
        let queryResultAlt = 0, computedMetric = 0, workItemExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        typeDirectory = Memory.readInt64(BeachStageEventZombieSpawnerProps.staticDescriptorPrimary);
        workItemAlt = this;
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        this.processBeach(computedMetric);
        let queryResultNext = Engine.executeHelperVariant57((typeDirectory + 8), computedMetric);
        workItemAlt = queryResultNext;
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
                queryResultAlt = WeakRef.clear(entityWeakRef);
            }
            if (!skipSectionFourth) {
                result = queryResultAlt;
            }
            if (!skipSectionFourth) {
                if ((localData & 1) != 0) {
                    queryResult = Memory.release(localDataNext);
                    result = queryResult;
                }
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
        queryResultAlt = WeakRef.clear(entityWeakRef);
        result = queryResultAlt;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieSpawnerActionProps", 88);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeachStageEventZombieSpawner", 64);
        }
    }

    static processBeach(zombie, outResult) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = zombie;
        workItem = zombie + 112;
        if (((Memory.readUint8(result, 112)) & 1) == 0) {
            Memory.writeInt64(outResult, 16, Memory.readInt64(workItem, 16));
            Memory.writeBlock128(outResult, Memory.readBlock128(workItem));
            workItem = Memory.readUint8(outResult);
            if ((workItem & 1) != 0) {
                if (Memory.readInt64(outResult, 8) == 0) {
                    queryResult = StringUtils.assign(outResult, "beach", 5);
                    result = queryResult;
                }
                return result;
            }
            if ((workItem >> 1) != 0) {
                return result;
            }
            queryResult = StringUtils.assign(outResult, "beach", 5);
            return queryResult;
        }
        workItemNext = Memory.readInt64(result, 120);
        shouldJumpSecond = false;
        if (workItemNext < -16) {
            workItemAlt = Memory.readInt64(result, 128);
            shouldJumpFirst = false;
            if (workItemNext < 23) {
                Memory.writeUint8(outResult, (workItemNext << 1));
                workItemAux = outResult + 1;
                if (workItemNext != 0) {
                    shouldJumpFirst = true;
                }
            } else {
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, workItemNext);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((workItemNext + 16) & 18446744073709551600) | 1));
                workItemAux = allocatedBuffer;
                queryResultNext = Memory.copy(workItemAux, workItemAlt, workItemNext);
                result = queryResultNext;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                Memory.writeUint8(workItemAux + workItemNext, 0);
                workItem = Memory.readUint8(outResult);
                if ((workItem & 1) == 0) {
                    if ((workItem >> 1) != 0) {
                        return result;
                    }
                    queryResult = StringUtils.assign(outResult, "beach", 5);
                    return queryResult;
                }
                if (Memory.readInt64(outResult, 8) == 0) {
                    queryResult = StringUtils.assign(outResult, "beach", 5);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(outResult);
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 160);
        }
    }

}
