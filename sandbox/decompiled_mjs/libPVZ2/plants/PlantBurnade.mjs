/**
 * PlantBurnade extends PlantFramework
 * Hierarchy: PlantBurnade -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBurnade extends PlantFramework {
    constructor() {
        super();
        this.maxUses = null;
        this.currentUseCount = null;
    }

    getRtClass() {
        if (!PlantBurnade._cachedRtClass) {
            PlantBurnade._cachedRtClass = RtClass.create("PlantBurnade", PlantFramework.getStaticClass());
            PlantBurnade.registerReflection();
        }
        return PlantBurnade._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.maxUses = 5e-324;
        return;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, entityWeakRefNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = this;
        entityWeakRefNext = this;
        if ((Memory.readInt32(result.plant + 156)) == 4) {
            queryResult = this.getFootprintTileDimensions(0);
            localData = queryResult;
            this.computeActionTriggerRect(0, localDataNext);
            this.findPrimaryTarget(localDataNext, 0, localData, localDataAlt);
            isMatch = WeakRef.isValid(localDataAlt);
            if ((isMatch & 1) != 0) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, localDataAlt);
                this.processAttachedExplosion(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                entityWeakRefNext = localDataAlt;
            } else {
                entityWeakRefNext = localDataAlt;
            }
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            result = queryResultNext;
        }
        return result;
    }

    canActivatePlantFood() {
        return (Memory.readInt32(this.plant + 156)) == 4;
    }

    activatePlantFood() {
        Memory.writeInt32(this.plant + 156, 5);
        return super.activatePlantFood();
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 4);
        return queryResult;
    }

    getPlantTargetGroupMask() {
        return 5;
    }

    canBePushedOrPulled() {
        return 0;
    }

    onArmorBroken() {
        return;
    }

    getEffectiveAttackDamage(damageInfo) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = this;
        workItem = damageInfo;
        if ((Memory.readInt32(result.plant + 156)) == 4) {
            if (damageInfo != 0) {
                rtClass = Zombie.getStaticClass();
                isMatch = damageInfo.isInstanceOf(rtClass);
                if ((isMatch & 1) != 0) {
                    rtClassNext = Zombie.getStaticClass();
                    isMatchNext = damageInfo.isInstanceOf(rtClassNext);
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, ((((isMatchNext & 1) != 0) ? damageInfo : 0) + 8));
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    this.processAttachedExplosion(entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRefNext);
                    return queryResult;
                }
            }
            queryResultNext = super.getEffectiveAttackDamage(damageInfo);
            result = queryResultNext;
        }
        return result;
    }

    onSpecialAnimCue(target) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = target;
        workItemNext = Memory.readUint8(target);
        stepGuard: {
            if (workItemAlt == 6) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "freeze", 6);
                if (queryResult == 0) break stepGuard;
            }
            return 0;
        }
        result = this.plant;
        workItemNext = Memory.readInt32(this.plant + 156);
        if ((Memory.readInt32(result, 156)) != 5) {
            if ((workItemNext) != 2) {
                return 1;
            }
            this.currentUseCount = this.currentUseCount + 1;
            if ((this.currentUseCount + 1) >= this.maxUses) {
                Engine.executeHelperVariant574(result, 34359738368, 0);
                return 1;
            }
            Memory.writeInt32(result, 156, 4);
            return 1;
        }
        let props = this.getProps();
        this.maxUses = Memory.readInt32(props, 452);
        return 1;
    }

    getChargeOrStageLevel() {
        return (Memory.readInt32(this.plant + 156)) == 2;
    }

    canTargetZombieEntity(target) {
        let isMatch = 0, isMatchNext = 0, queryResultNext = 0;
        let queryResult = target.allowsMultiTileOccupancy();
        if ((queryResult & 1) == 0) {
            isMatch = Zombie.hasCondition(target, "freeze");
            if ((isMatch & 1) == 0) {
                isMatchNext = Zombie.hasCondition(target, "butter");
                if ((isMatchNext & 1) == 0) {
                    if ((Memory.readInt32(this.plant + 156)) == 2) {
                        return 1;
                    }
                    queryResultNext = target.onPlantingCompleted();
                    if ((queryResultNext & 1) == 0) {
                        return 1;
                    }
                }
            }
        }
        return 0;
    }

    static getStaticClass() {
        if (!ComponentTimedExplosion._cachedRtClass) {
            ComponentTimedExplosion._cachedRtClass = RtClass.create("ComponentTimedExplosion", PlantFramework.getStaticClass());
            ComponentTimedExplosion.registerReflection();
        }
        return ComponentTimedExplosion._cachedRtClass;
    }

    static processBurnadeStep(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, timeMgr = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (zombie + 48));
        resolvedEntity = queryResultNext;
        timeMgr = WeakRef.resolve(entityWeakRef);
        if (resolvedEntity != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.assign((zombie + 64), entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        let resolvedEntityAlt = WeakRef.resolve(zombie + 64);
        resolvedEntity = zombie + 64;
        if ((resolvedEntityAlt & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(resolvedEntity);
            if (resolvedEntityNext != 0) {
                Memory.writeInt32(zombie, 76, (target.gridCol));
                queryResult = Board.attachEffectToEntity(zombie);
                resolvedEntity = WeakRef.resolve(resolvedEntity);
                Memory.writeFloat32(zombie, 80, (resolvedEntity.maxHealth * (target.gridRow / 100.0)));
                Memory.writeInt32(zombie, 84, (target.prevPositionX));
                result = queryResultAlt;
                timeMgr = TimeManager.getInstance();
                Memory.writeUint8(zombie, 57, 1);
                Memory.writeFloat32(zombie, 72, (timeMgr.curTime + Memory.readFloat32(zombie, 76)));
            }
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BurnadeProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBurnade", 24);
        }
    }

    processAttachedExplosion(target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, entityWeakRefAux = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, targetX = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAlt = 0, localDataFifth = 0, localDataSixth = 0;
        Memory.writeInt32(this.plant + 156, 2);
        let animRig = Plant.getAnimRig(this.plant);
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        localDataFifth = 0;
        localDataSixth = 0;
        animRig.playEatAnim(entityWeakRefAlt);
        workItem = target;
        WeakRef.clear(entityWeakRefAlt);
        targetX = 0;
        localDataAlt = 0;
        localDataNext = 1144651776;
        resolvedEntity = WeakRef.resolve(target);
        Memory.writeFloat32(localData, resolvedEntity.positionX);
        targetX = Memory.readInt32((resolvedEntity.positionX > 744.0) ? entityWeakRefAux : localDataNext);
        let targetXNext = ObjectIdManager.getInstance(resolvedEntity.positionX, 744.0);
        ObjectIdManager.lookupHandle(targetXNext, target, entityWeakRefAux);
        let isMatch = WeakRef.isNull(entityWeakRefAux);
        resolvedEntity = targetXNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefAux);
                queryResultNext = ObjectIdManager.getTable(resolvedEntity, queryResult);
                result = queryResultNext;
                if (result != 0) {
                    queryResultAlt = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    resolvedEntity = queryResultAlt;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        localDataAlt = 0;
        let rtClass = ZombieTosserSubSystem.getStaticClass();
        Board.spawnGridItemAtCell(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        workItemNext = queryResultAux;
        resolvedEntity = WeakRef.resolve(target);
        WeakRef.initFromObject(entityWeakRefNext, 0);
        localDataAux = 0;
        localDataExtra = 0;
        Engine.executeHelperVariant119(resolvedEntity, workItemNext, targetX, entityWeakRefNext, 1, 0, 50.0, 0.75);
        WeakRef.clear(entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(target);
        let queryResultExtra = Engine.executeHelperVariant375(resolvedEntity);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        let queryResultFifth = PlantBurnade.processBurnadeStepSecondary(queryResultExtra, entityWeakRef, "attachedExplosion");
        workItem = queryResultFifth;
        WeakRef.clear(entityWeakRef);
        let props = this.getProps();
        let queryResultSixth = PlantBurnade.processBurnadeStep(workItem, (props + 456));
        return queryResultSixth;
    }

    static processBurnadeStepSecondary(zombie, target, context) {
        let entityWeakRef = {};
        let rtClass = PlantBurnade.getStaticClass(zombie);
        let queryResult = Board.createBoardEffect(rtClass, 65, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Engine.executeHelperVariant84(zombie, queryResult, entityWeakRef, context);
        WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<BurnadeProps>resolvedEntity;
        }
        return resolvedEntity;
    }

}
