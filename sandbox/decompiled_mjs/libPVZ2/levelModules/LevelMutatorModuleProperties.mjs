/**
 * LevelMutatorModuleProperties extends LevelModuleProperties
 * Hierarchy: LevelMutatorModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class LevelMutatorModuleProperties extends LevelModuleProperties {
    constructor() {
        super();
        this.MutatorTables = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!LevelMutatorModuleProperties._cachedRtClass) {
            LevelMutatorModuleProperties._cachedRtClass = RtClass.create("LevelMutatorModuleProperties", LevelModuleProperties.getStaticClass());
            LevelMutatorModuleProperties.registerReflection();
        }
        return LevelMutatorModuleProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = LevelMutatorModuleProperties.ClassDescriptor;
        workItem = this.MutatorTables;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.MutatorTables;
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
        this.classDescriptor = LevelMutatorModuleProperties.ClassDescriptor;
        workItem = this.MutatorTables;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.MutatorTables;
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
        if (!LevelMutatorModule._cachedRtClass) {
            LevelMutatorModule._cachedRtClass = RtClass.create("LevelMutatorModule", LevelModuleProperties.getStaticClass());
            LevelMutatorModule.registerReflection();
        }
        return LevelMutatorModule._cachedRtClass;
    }

    drawModuleForeground(target, context) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let resolvedEntity = 0, resolvedEntityNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntityAlt = 0, resolvedEntityAux = 0, workItemAlt = 0, computedMetric = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let queryResultNext = this.processLevelMutatorModulePropertiesStep();
        result = queryResultNext;
        workItem = queryResultNext;
        resolvedEntityAlt = this;
        shouldJumpSecond = false;
        enterBranchFourth = false;
        while (true) {
            if (enterBranchFourth || ((result & BitUtils.bitMask(31)) == 0)) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (!enterBranchFifth) {
                    workItemNext = this.MutatorTables;
                    workItemAlt = this.cachedHandle;
                    shouldJumpFirst = false;
                }
                if (!enterBranchFifth && (workItemNext == workItemAlt)) {
                } else {
                    enterBranchFourth = false;
                    WeakRef.copy(entityWeakRefNext, workItemNext);
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    if ((resolvedEntity & 1) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        resolvedEntityAlt = WeakRef.resolve(entityWeakRef);
                        if (resolvedEntityAlt == 0) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            queryResultAlt = LevelMutatorModuleProperties.processLevelMutatorModulePropertiesStepSecondary(entityWeakRef, (workItem), 0);
                            result = queryResultAlt;
                            if (result == 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                resolvedEntityAlt = result.positionZ;
                                computedMetric = result.gridCol;
                                if (computedMetric == resolvedEntityAlt) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    if (resolvedEntityAlt == computedMetric) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        do {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                            WeakRef.copyAssign(entityWeakRefAlt, resolvedEntityAlt);
                                            resolvedEntityNext = WeakRef.resolve(entityWeakRefAlt);
                                            if ((resolvedEntityNext & 1) != 0) {
                                                resolvedEntityAux = WeakRef.resolve(entityWeakRefAlt);
                                                if (resolvedEntityAux != 0) {
                                                    resolvedEntityAux = WeakRef.resolve(entityWeakRefAlt);
                                                    resolvedEntityAux.drawModuleForeground(target, context);
                                                }
                                            }
                                            WeakRef.clear(entityWeakRefAlt);
                                            resolvedEntityAlt = resolvedEntityAlt + 8;
                                        } while (computedMetric != resolvedEntityAlt);
                                        shouldJumpFirst = true;
                                    }
                                }
                            }
                        }
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            enterBranchThird = Boolean(shouldJumpSecond);
            do {
                if (!enterBranchThird) {
                    return result;
                }
                WeakRef.clear(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRefNext);
                result = queryResult;
                workItemNext = workItemNext + 8;
            } while (workItemNext == workItemAlt);
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processLevelMutatorModulePropertiesStep() {
        let allocatedBuffer = 0;
        let workItem = 0;
        workItem = Memory.readInt64(LevelMutatorModuleProperties.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(48);
            Memory.writeInt64(allocatedBuffer, 24, 0);
            Memory.writeInt64(allocatedBuffer, 32, 0);
            Memory.writeInt64(allocatedBuffer, RiftStatus.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 16), 0);
            Memory.writeInt64(LevelMutatorModuleProperties.staticDescriptorPrimary, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 0);
            Memory.writeInt32(allocatedBuffer, 40, 0);
            StringUtils.assign((allocatedBuffer + 16), LevelMutatorModuleProperties.staticDescriptorSecondary, 0);
            workItem = Memory.readInt64(LevelMutatorModuleProperties.staticDescriptorPrimary);
        }
        return Memory.readInt32(workItem, 8);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LevelMutatorModuleProperties", 152);
        }
    }

    static processLevelMutatorModulePropertiesStepSecondary(zombie, target, context) {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, resolvedEntityNext = 0, workItemExtra = 0;
        let resolvedEntityAlt = WeakRef.resolve(zombie);
        workItemAlt = zombie;
        resolvedEntity = context;
        workItemAux = target;
        stepGuardSecond: {
            stepGuard: {
                if ((resolvedEntityAlt & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(zombie);
                    if (resolvedEntityNext != 0) {
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
                        isMatch = WeakRef.isNull(entityWeakRef);
                        resolvedEntityNext = queryResult;
                        if ((isMatch & 1) != 0) break stepGuard;
                        queryResultNext = WeakRef.getTableId(entityWeakRef);
                        queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                        result = queryResultAlt;
                        if (result == 0) break stepGuard;
                        queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntityNext = queryResultAux;
                        break stepGuardSecond;
                    }
                }
                return 0;
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = ObjectIdManager.getInstance();
        ObjectIdManager.lookupHandle(queryResultExtra, zombie, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        let workItemFifth = resolvedEntityNext;
        resolvedEntityNext = queryResultExtra;
        workItemExtra = Memory.readInt64(workItemFifth, 32);
        stepGuardThird: {
            if ((isMatchNext & 1) == 0) {
                queryResultFifth = WeakRef.getTableId(entityWeakRef);
                queryResultSixth = ObjectIdManager.getTable(resolvedEntityNext, queryResultFifth);
                result = queryResultSixth;
                if (result != 0) {
                    queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntityNext = queryResultSeventh;
                    break stepGuardThird;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        workItem = resolvedEntityNext.gridCol;
        if (workItem != workItemExtra) {
            do {
                if ((Memory.readInt32(workItemExtra)) == (workItemAux)) {
                    workItemNext = Memory.readInt32(workItemExtra, 4);
                    if ((workItemNext & BitUtils.bitMask(31)) != 0) {
                        resolvedEntity = WeakRef.resolve(zombie);
                        return (workItemAlt.gridCol == workItemExtra) ? 0 : workItemExtra;
                    }
                    if ((workItemNext) == (resolvedEntity)) {
                        resolvedEntity = WeakRef.resolve(zombie);
                        return (workItemAlt.gridCol == workItemExtra) ? 0 : workItemExtra;
                    }
                }
                workItemExtra = workItemExtra + 64;
            } while (workItem != workItemExtra);
            resolvedEntity = WeakRef.resolve(zombie);
            return (workItemAlt.gridCol == workItemExtra) ? 0 : workItemExtra;
        }
        workItemExtra = workItem;
        resolvedEntity = WeakRef.resolve(zombie);
        return (workItemAlt.gridCol == workItemExtra) ? 0 : workItemExtra;
    }

}
