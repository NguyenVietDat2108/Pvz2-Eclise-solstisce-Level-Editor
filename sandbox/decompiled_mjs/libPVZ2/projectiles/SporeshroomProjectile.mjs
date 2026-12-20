/**
 * SporeshroomProjectile extends Projectile
 * Hierarchy: SporeshroomProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class SporeshroomProjectile extends Projectile {
    constructor() {
        super();
    }

    getRtClass() {
        if (!SporeshroomProjectile._cachedRtClass) {
            SporeshroomProjectile._cachedRtClass = RtClass.create("SporeshroomProjectile", Projectile.getStaticClass());
            SporeshroomProjectile.registerReflection();
        }
        return SporeshroomProjectile._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onImpactTarget(target) {
        let queryResultAlt = 0, board = 0, rtClass = 0, rtClassNext = 0, queryResultAux = 0, rtClassAlt = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let queryResult = this.getZombie();
        let queryResultNext = super.onImpactTarget(target);
        workItem = queryResultNext;
        workItemNext = this;
        workItemAlt = target;
        if ((queryResult & 1) != 0) {
            queryResultAlt = Zombie.isDyingOrDead(target);
            if ((queryResultAlt & 1) != 0) {
                board = Board.getCurrent();
                workItemAux = board;
                if (Memory.readInt64(SporeshroomProjectile.staticDescriptorPrimary) == 0) {
                    rtClass = RtClass.create();
                    Memory.writeInt64(workItemExtra, 1072, rtClass);
                    rtClassNext = GameSubSystem.getStaticClass();
                    rtClass.initializeRtClass("SporeshroomSubsystem", rtClassNext, SporeshroomSubsystem.createInstance);
                    SporeshroomProjectile.registerReflection();
                }
                queryResultAux = Board.spawnGridItemAtCell(workItemAux);
                SporeshroomProjectile.processSporeshroomProjectileStep(queryResultAux, target);
            }
        }
        let queryResultExtra = this.processProjectileStepVariant11();
        workItemNext = queryResultExtra;
        if (workItemNext != 0) {
            rtClassAlt = Zombie.getStaticClass();
            isMatch = workItemNext.isInstanceOf(rtClassAlt);
            if ((isMatch & 1) != 0) {
                Memory.writeInt32(workItemNext, 368, ((Memory.readInt32(workItemNext, 368)) & 4261412863));
            }
        }
        return (workItem) & 1;
    }

    static processProjectileStepVariant11(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 304), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SporeshroomSubsystem", 48);
        }
    }

    static processSporeshroomProjectileStep(zombie, target) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        SporeshroomProjectile.processSporeshroomProjectileStepSecondary((zombie + 24), entityWeakRef, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SporeshroomProjectile", 376);
        }
    }

    getZombie(target) {
        let rtClass = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0;
        let workItem = 0, typeDirectory = 0, workItemNext = 0;
        let entityWeakRef = 0;
        workItem = target;
        if (workItem != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? target : 0;
        }
        typeDirectory = Memory.readInt64(SporeshroomProjectile.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), "sporeshroom");
        workItemNext = queryResult;
        if ((typeDirectory + 16) != workItemNext) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemNext + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        typeDirectory = WeakRef.resolve(entityWeakRef);
        let queryResultNext = Engine.executeHelperVariant403(typeDirectory, -1, -1, 0);
        typeDirectory = queryResultNext;
        if (workItem != 0) {
            queryResultAlt = Zombie.isDyingOrDead(workItem);
            if ((queryResultAlt & 1) != 0) {
                workItem = 0;
            } else {
                queryResultAux = SporeshroomProjectile.processCactusStepFourth((typeDirectory + 456), workItem);
                workItem = queryResultAux;
            }
        }
        WeakRef.clear(entityWeakRef);
        return (workItem) & 1;
    }

    static processSporeshroomProjectileStepSecondary(zombie, target, context) {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0;
        let queryResult = SporeshroomProjectile.processGrimroseStepVariant33(zombie, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        if (workItemNext != 0) {
        } else {
            allocatedBuffer = Memory.allocate(40);
            WeakRef.copyHandle((allocatedBuffer + 32), context);
            Memory.writeInt64(allocatedBuffer, 0);
            Memory.writeInt64(allocatedBuffer, 8, 0);
            Memory.writeInt64(allocatedBuffer, 16, localData);
            Memory.writeInt64(workItemAlt, allocatedBuffer);
            workItem = Memory.readInt64(Memory.readInt64(zombie));
            workItemNext = allocatedBuffer;
            if (workItem != 0) {
                Memory.writeInt64(zombie, workItem);
            } else {
            }
            Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
        }
        return workItemNext;
    }

    static processGrimroseStepVariant33(zombie, target, context) {
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = zombie;
        workItemNext = zombie + 8;
        workItemAux = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 8) != 0) {
            workItemNext = result + 8;
            repeatStep4: while (true) {
                queryResult = Engine.executeHelperVariant733(context);
                WeakRef.copy(entityWeakRef, (workItemAux + 32));
                queryResultNext = Engine.executeHelperVariant733(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                workItemAlt = workItemAux + 32;
                shouldJumpFirst = false;
                if (queryResult < queryResultNext) {
                    workItem = Memory.readInt64(workItemAux);
                    if (workItem == 0) {
                        Memory.writeInt64(target, workItemAux);
                        return workItemAux;
                    }
                    workItemNext = workItemAux;
                    workItemAux = workItem;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    continue repeatStep4;
                }
                queryResultAlt = Engine.executeHelperVariant733(workItemAlt);
                WeakRef.copy(entityWeakRef, context);
                queryResultAux = Engine.executeHelperVariant733(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                shouldJumpThird = false;
                if (queryResultAlt < queryResultAux) {
                    workItem = Memory.readInt64(workItemAux, 8);
                    workItemNext = workItemAux + 8;
                    shouldJumpSecond = false;
                    if (workItem != 0) {
                        workItemAux = workItem;
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    continue repeatStep4;
                }
                break;
            }
            Memory.writeInt64(target, workItemAux);
            return workItemNext;
        }
        Memory.writeInt64(target, zombie);
        return workItemNext;
    }

    static processCactusStepFourth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 160);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
