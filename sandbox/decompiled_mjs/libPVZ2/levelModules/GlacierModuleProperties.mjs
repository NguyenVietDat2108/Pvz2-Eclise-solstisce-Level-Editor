/**
 * GlacierModuleProperties extends LevelModuleProperties
 * Hierarchy: GlacierModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class GlacierModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.ZombieSpawnData = [];
        this.GlacierType = "zomboss_iceage_glacier_block";
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!GlacierModuleProperties._cachedRtClass) {
            GlacierModuleProperties._cachedRtClass = RtClass.create("GlacierModuleProperties", LevelModuleProperties.getStaticClass());
            GlacierModuleProperties.registerReflection();
        }
        return GlacierModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = GlacierModuleProperties.ClassDescriptor;
        if ((this.GlacierType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        workItemNext = this.ZombieSpawnData;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                do {
                    (workItem - 64).destroy();
                    workItem = workItem - 64;
                } while (workItemNext != workItem);
                result = this.ZombieSpawnData;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0;
        this.classDescriptor = GlacierModuleProperties.ClassDescriptor;
        if ((this.GlacierType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        workItemNext = this.ZombieSpawnData;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                do {
                    (workItem - 64).destroy();
                    workItem = workItem - 64;
                } while (workItemNext != workItem);
                result = this.ZombieSpawnData;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateModule(target) {
        let queryResultNext = 0, allocatedBuffer = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, shouldJumpFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let workItem = 0, board = 0;
        let workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0;
        let queryResult = Engine.executeHelperVariant51(target, localDataAlt, localData);
        resolvedEntity = queryResult;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            enterBranchSixth = false;
            while (true) {
                enterBranchStep9 = false;
                while (true) {
                    if (enterBranchStep9 || (enterBranchSixth || (enterBranchThird || (Memory.readInt64(resolvedEntity) != 0)))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        if (!enterBranchStep10) {
                            skipSectionSeventh = Boolean(enterBranchSixth);
                            if (!skipSectionSeventh) {
                                enterBranchFourth = Boolean(enterBranchThird);
                            }
                        }
                        if (enterBranchStep10 || (!skipSectionSeventh)) {
                            enterBranchStep11 = Boolean(enterBranchStep10);
                            if (enterBranchStep11 || (!enterBranchFourth)) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (enterBranchStep12 || ((localData & 1) != 0)) {
                                    enterBranchStep9 = false;
                                    Memory.release(localDataNext);
                                }
                            }
                        }
                        skipSectionSeventh = false;
                        enterBranchSixth = false;
                        if (!enterBranchFourth) {
                            workItemAux = this.ZombieSpawnData;
                        }
                        if (!enterBranchFourth) {
                            workItemExtra = this.cachedHandle;
                        }
                        if (!enterBranchFourth) {
                            shouldJumpFirst = false;
                        }
                        if (!enterBranchFourth && (workItemAux == workItemExtra)) {
                        } else {
                            enterBranchThird = false;
                            workItemFifth = workItemAux.positionZ;
                            workItemSixth = workItemAux.gridCol;
                            if (workItemFifth == workItemSixth) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                do {
                                    workItem = (((workItemFifth.positionZ) & 1) == 0) ? ((workItemFifth.positionZ) >> 1) : Memory.readInt64((workItemFifth + 32) + 8);
                                    resolvedEntity = workItemFifth + 32;
                                    if (workItem != 0) {
                                        board = Board.getCurrent();
                                        GlacierModuleProperties.processGlacierModulePropertiesStep(board, resolvedEntity, entityWeakRef);
                                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                                        Engine.executeHelperVariant469(resolvedEntity, target);
                                        WeakRef.clear(entityWeakRef);
                                    }
                                    workItemFifth = workItemFifth + 64;
                                } while (workItemSixth != workItemFifth);
                                shouldJumpFirst = true;
                            }
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            queryResultNext = super.updateModule(target);
                            return queryResultNext;
                        }
                    }
                    shouldJumpFifth = false;
                    shouldJumpEighth = false;
                    if (!shouldJumpSecond) {
                        allocatedBuffer = Memory.allocate(56);
                        localDataNext = 0;
                        localData = 0;
                        Memory.writeInt64(allocatedBuffer, 0);
                        Memory.writeInt64(allocatedBuffer, 8, 0);
                        Memory.writeInt64(allocatedBuffer, 48, localDataNext);
                        Memory.writeBlock128(allocatedBuffer + 32, Memory.readBlock128(localData));
                        Memory.writeInt64(allocatedBuffer, 16, localDataAlt);
                        Memory.writeInt64(resolvedEntity, allocatedBuffer);
                        workItemNext = allocatedBuffer;
                        workItemAlt = Memory.readInt64(Memory.readInt64(target));
                        if (workItemAlt != 0) {
                            Memory.writeInt64(target, workItemAlt);
                            workItemNext = Memory.readInt64(resolvedEntity);
                        }
                        Engine.executeHelperVariant5(Memory.readInt64(target, 8), workItemNext);
                        Memory.writeInt64(target, 16, (Memory.readInt64(target, 16) + 1));
                        if ((localData & 1) != 0) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        enterBranchStep9 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpFifth) {
                    enterBranchSixth = true;
                    continue;
                }
                break;
            }
            workItemAux = workItemAux + 64;
            if (workItemAux == workItemExtra) {
                queryResultNext = super.updateModule(target);
                return queryResultNext;
            }
            enterBranchThird = true; continue;
            break;
        }
    }

    drawModuleBackground() {
        if (!GlacierModule._cachedRtClass) {
            GlacierModule._cachedRtClass = RtClass.create("GlacierModule", LevelModuleProperties.getStaticClass());
            GlacierModule.registerReflection();
        }
        return GlacierModule._cachedRtClass;
    }

    static processGlacierModulePropertiesStep(target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0, entityWeakRef = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        typeDirectory = Memory.readInt64(GlacierModuleProperties.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
        let queryResult = Engine.executeHelperVariant57((typeDirectory + 8), target);
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(outResult, (workItem + 56));
        } else {
            WeakRef.initEmpty();
        }
        let isMatch = WeakRef.isValid(outResult);
        result = isMatch;
        if ((result & 1) == 0) {
            queryResultNext = Engine.executeHelperVariant333(Memory.readInt64((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 992));
            queryResultNext.configureStageEnvironment(target, entityWeakRef);
            WeakRef.assign(outResult, entityWeakRef);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GlacierModuleProperties", 176);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GlacierModule", 24);
        }
    }

}
