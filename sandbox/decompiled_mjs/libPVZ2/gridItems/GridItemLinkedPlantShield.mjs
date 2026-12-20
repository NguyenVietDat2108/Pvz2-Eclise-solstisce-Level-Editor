/**
 * GridItemLinkedPlantShield extends GridItemPlantShield
 * Hierarchy: GridItemLinkedPlantShield -> GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemLinkedPlantShield extends GridItemPlantShield {
    constructor() {
        super();
        this.partners = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!GridItemLinkedPlantShield._cachedRtClass) {
            GridItemLinkedPlantShield._cachedRtClass = RtClass.create("GridItemLinkedPlantShield", GridItemPlantShield.getStaticClass());
            GridItemLinkedPlantShield.registerReflection();
        }
        return GridItemLinkedPlantShield._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = GridItemLinkedPlantShield.ClassDescriptor;
        this.secondaryInterface = GridItemLinkedPlantShield.ClassDescriptor + 600;
        workItem = this.partners;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.partners;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = GridItemPlantShield.ClassDescriptor;
                this.secondaryInterface = GridItemPlantShield.ClassDescriptor + 600;
                WeakRef.clear(this.owner);
                return super.destroy();
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = GridItemPlantShield.ClassDescriptor;
        this.secondaryInterface = GridItemPlantShield.ClassDescriptor + 600;
        WeakRef.clear(this.owner);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = GridItemLinkedPlantShield.ClassDescriptor;
        this.secondaryInterface = GridItemLinkedPlantShield.ClassDescriptor + 600;
        workItem = this.partners;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.partners;
                this.cachedHandle = workItem;
                Memory.release(result);
                this.classDescriptor = GridItemPlantShield.ClassDescriptor;
                this.secondaryInterface = GridItemPlantShield.ClassDescriptor + 600;
                WeakRef.clear(this.owner);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        this.classDescriptor = GridItemPlantShield.ClassDescriptor;
        this.secondaryInterface = GridItemPlantShield.ClassDescriptor + 600;
        WeakRef.clear(this.owner);
        super.destroy();
        return Memory.release(this);
    }

    setupAnimRig() {
        return super.setupAnimRig();
    }

    onDamaged(damageInfo) {
        let queryResult = 0;
        let enterBranchFirst = false;
        let resolvedEntity = 0;
        let result = 0, workItem = 0, resolvedEntityNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, damageInfoNext = 0;
        stepGuard: {
            stepGuardThird: {
                stepGuardSecond: {
                    if (((Memory.readUint8(damageInfo, 17)) & BitUtils.bitMask(6)) == 0) {
                        DamageInfo.initialize(damageInfoNext, damageInfo);
                        localData = localData | 16384;
                        workItem = this.partners;
                        enterBranchFirst = false;
                        while (true) {
                            if (enterBranchFirst || (this.cachedHandle == workItem)) {
                                enterBranchFirst = false;
                                if (resolvedEntityNext == 0) break stepGuard;
                                workItem = localDataFifth;
                                if (workItem == resolvedEntityNext) break stepGuardSecond;
                                workItemNext = workItem;
                                do {
                                    workItemNext = workItemNext - 24;
                                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemNext;
                                } while (resolvedEntityNext != workItem);
                                result = localDataExtra;
                                break stepGuardThird;
                            }
                            workItemAlt = 0;
                            workItemAux = 0;
                            do {
                                resolvedEntity = WeakRef.resolve(workItem + workItemAlt);
                                workItemNext = workItem + workItemAlt;
                                if ((resolvedEntity & 1) != 0) {
                                    resolvedEntityNext = WeakRef.resolve(workItemNext);
                                    if (resolvedEntityNext != 0) {
                                        resolvedEntityNext = WeakRef.resolve(this.partners + workItemAlt);
                                        resolvedEntityNext.takeDamage(damageInfoNext);
                                    }
                                }
                                workItem = this.partners;
                                workItemAlt = workItemAlt + 8;
                                workItemAux = workItemAux + 1;
                            } while (((this.cachedHandle - workItem) >> 3) > workItemAux);
                            enterBranchFirst = true; continue;
                            break;
                        }
                    }
                    queryResult = super.onDamaged(damageInfo);
                    return queryResult;
                }
                result = resolvedEntityNext;
            }
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        queryResult = super.onDamaged(damageInfo);
        return queryResult;
    }

    static getStaticClass() {
        if (!GridItemPlantShield._cachedRtClass) {
            GridItemPlantShield._cachedRtClass = RtClass.create("GridItemPlantShield", GridItemLinkedPlantShield.getStaticClass());
            GridItemPlantShield.registerReflection();
        }
        return GridItemPlantShield._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPlantShield", 368);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLinkedPlantShield", 392);
        }
    }

}
