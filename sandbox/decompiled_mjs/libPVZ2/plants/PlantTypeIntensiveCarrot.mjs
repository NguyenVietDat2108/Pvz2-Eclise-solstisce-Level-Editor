/**
 * PlantTypeIntensiveCarrot extends PlantType
 * Hierarchy: PlantTypeIntensiveCarrot -> PlantType -> ObjectTypeDescriptor -> RtObject
 */
"use strict";

export class PlantTypeIntensiveCarrot extends PlantType {
    constructor() {
        super();
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantTypeIntensiveCarrot._cachedRtClass) {
            PlantTypeIntensiveCarrot._cachedRtClass = RtClass.create("PlantTypeIntensiveCarrot", PlantType.getStaticClass());
            PlantTypeIntensiveCarrot.registerReflection();
        }
        return PlantTypeIntensiveCarrot._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        if (!IntensiveCarrotRevivalSubsystem._cachedRtClass) {
            IntensiveCarrotRevivalSubsystem._cachedRtClass = RtClass.create("IntensiveCarrotRevivalSubsystem", PlantType.getStaticClass());
            IntensiveCarrotRevivalSubsystem.registerReflection();
        }
        return IntensiveCarrotRevivalSubsystem._cachedRtClass;
    }

    setupPlantProperties(targetPlant, context, options) {
        let rtClass = 0, rtClassNext = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItemSeventh = this;
        resolvedEntity = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if (Memory.readInt64(PlantTypeIntensiveCarrot.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantTypeIntensiveCarrot.staticDescriptorPrimary, rtClass);
            rtClassNext = GameSubSystem.getStaticClass();
            rtClass.initializeRtClass("IntensiveCarrotRevivalSubsystem", rtClassNext, IntensiveCarrotRevivalSubsystem.createInstance);
            PlantTypeIntensiveCarrot.registerReflection();
        }
        let queryResult = Board.spawnGridItemAtCell(resolvedEntity);
        result = queryResult;
        workItemAlt = Memory.readInt32(context);
        stepGuard: {
            if (workItemAlt <= 8) {
                workItemAux = Memory.readInt32(context, 4);
                if (workItemAux < 5) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64((Memory.readInt64(result, 16)) + (workItemAlt * 24)) + (workItemAux << 3)));
                    break stepGuard;
                }
            }
            WeakRef.initEmpty(entityWeakRefNext);
        }
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        stepGuardSecond: {
            if ((isMatch & 1) != 0) {
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                workItemEighth = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                workItemNinth = (((Memory.readUint8(this.TypeName)) & 1) == 0) ? ((Memory.readUint8(this.TypeName)) >> 1) : Memory.readInt64(this.TypeName + 8);
                workItemNext = workItemEighth;
                workItemAlt = resolvedEntity + 8;
                workItemAux = (Memory.readUint8(resolvedEntity, 8)) >> 1;
                workItemExtra = Memory.readUint8(resolvedEntity, 8);
                workItemFifth = this.TypeName;
                workItemSixth = Memory.readUint8(this.TypeName);
                stepGuardThird: {
                    if (workItemNext == workItemNinth) {
                        workItem = (((workItemSixth) & 1) != 0) ? this.cachedHandle : (workItemFifth + 1);
                        if (((workItemExtra) & 1) == 0) {
                            if (workItemNext == 0) break stepGuardSecond;
                            workItemAlt = workItemAlt + 1;
                            workItemAux = -workItemAux;
                            do {
                                if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) break stepGuardThird;
                                workItem = workItem + 1;
                                workItemAlt = workItemAlt + 1;
                                workItemAux = workItemAux + 1;
                            } while (workItemAux != 0);
                            break stepGuardSecond;
                        }
                        if (workItemNext == 0) break stepGuardSecond;
                        queryResultNext = Memory.compare();
                        if (queryResultNext == 0) break stepGuardSecond;
                    }
                }
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                workItemSeventh = queryResultAlt;
                if ((isMatchNext & 1) != 0) {
                    workItemSeventh = 0;
                    WeakRef.clear(entityWeakRef);
                    workItemSeventh.setupPlantProperties(targetPlant, context, options);
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    return queryResultAux;
                }
                queryResultExtra = WeakRef.getTableId(entityWeakRef);
                queryResultFifth = ObjectIdManager.getTable(workItemSeventh, queryResultExtra);
                result = queryResultFifth;
                if (result == 0) {
                    workItemSeventh = 0;
                    WeakRef.clear(entityWeakRef);
                    workItemSeventh.setupPlantProperties(targetPlant, context, options);
                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                    return queryResultAux;
                }
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItemSeventh = queryResultSixth;
                WeakRef.clear(entityWeakRef);
                workItemSeventh.setupPlantProperties(targetPlant, context, options);
                queryResultAux = WeakRef.clear(entityWeakRefNext);
                return queryResultAux;
            }
        }
        entityWeakRef = 52;
        workItemAlt = 52;
        workItemAux = Memory.readInt64(options, 8);
        if (workItemAux < (Memory.readInt64(options, 16))) {
            Memory.writeInt32(workItemAux, (workItemAlt));
            Memory.writeInt64(options, 8, (workItemAux + 4));
        } else {
            Engine.executeHelperVariant180(options, entityWeakRef);
        }
        queryResultAux = WeakRef.clear(entityWeakRefNext);
        return queryResultAux;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("IntensiveCarrotRevivalSubsystem", 88);
        }
    }

}
