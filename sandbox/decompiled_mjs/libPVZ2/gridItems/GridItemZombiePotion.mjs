/**
 * GridItemZombiePotion extends GridItemAnimation
 * Hierarchy: GridItemZombiePotion -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemZombiePotion extends GridItemAnimation {
    constructor() {
        super();
        this.spawned = false;
    }

    getRtClass() {
        if (!GridItemZombiePotion._cachedRtClass) {
            GridItemZombiePotion._cachedRtClass = RtClass.create("GridItemZombiePotion", GridItemAnimation.getStaticClass());
            GridItemZombiePotion.registerReflection();
        }
        return GridItemZombiePotion._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let board = 0, resolvedEntityNext = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, entityWeakRefNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = super.update();
        result = queryResult;
        stepGuardSecond: {
            stepGuard: {
                if (this.spawned == 0) {
                    board = Board.getCurrent();
                    result = board;
                    if ((Memory.readUint8(result, 784)) != 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, this.animRig);
                        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
                        resolvedEntity = this.animRig;
                        if ((resolvedEntityNext & 1) != 0) {
                            queryResultNext = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
                            isMatch = WeakRef.isNull(entityWeakRefNext);
                            workItem = queryResultNext;
                            if ((isMatch & 1) != 0) break stepGuard;
                            queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                            queryResultAux = ObjectIdManager.getTable(workItem, queryResultAlt);
                            result = queryResultAux;
                            if (result == 0) break stepGuard;
                            queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            workItem = queryResultExtra;
                            break stepGuardSecond;
                        }
                        queryResultFifth = WeakRef.clear();
                        result = queryResultFifth;
                    }
                }
                return result;
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultSixth = WeakRef.clear(entityWeakRef);
        result = queryResultSixth;
        if (workItem != 0) {
            this.spawned = 1;
            resolvedEntity = WeakRef.resolve(resolvedEntity);
            localData = 0;
            localData = 18;
            localDataNext = Sexy_Delegate1_std_string_const.ClassDescriptor;
            Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, GridItemZombiePotion.staticDescriptorPrimary));
            PopAnimRig.playClip(resolvedEntity, "animation", 0, localDataNext);
            queryResultFifth = WeakRef.clear();
            return queryResultFifth;
        }
        return result;
    }

    takeDamage(damageInfo) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, targetX = 0, isMatchAlt = 0, queryResultSeventh = 0, targetXNext = 0, queryResultExtra = 0, queryResultSixth = 0, computedMetricNext = 0;
        let shouldJumpFirst = false;
        let rtClass = 0, isMatch = 0, props = 0, propsNext = 0, board = 0, rtClassNext = 0, rtClassAlt = 0, isMatchNext = 0, queryResult = 0, boardNext = 0, rtClassAux = 0, queryResultNext = 0;
        let result = 0, audioMgr = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, resolvedEntityNext = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0;
        result = this;
        audioMgr = Memory.readInt64(damageInfo, 16);
        workItemNext = damageInfo;
        workItemAlt = this;
        shouldJumpFirst = false;
        if ((audioMgr & BitUtils.bitMask(19)) == 0) {
            if ((audioMgr & 458752) == 0) return result;
            resolvedEntity = Memory.readInt64(damageInfo);
            if (resolvedEntity == 0) return result;
            rtClass = Zombie.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            result = isMatch;
            if ((result & 1) == 0) return result;
            computedMetric = this.health;
            if (computedMetric < 0.0) {
                queryResultAlt = super.takeDamage(damageInfo);
                return queryResultAlt;
            }
            if ((computedMetric - Memory.readFloat32(damageInfo, 8)) >= 0.0) {
                queryResultAlt = super.takeDamage(damageInfo);
                return queryResultAlt;
            }
            props = this.getProps();
            audioMgr = Memory.readInt64(props, 256);
            resolvedEntity = props;
            workItemAux = Memory.readInt64(damageInfo);
            if (resolvedEntity.gridCellX != audioMgr) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                workItem = 0;
                resolvedEntityNext = -1;
            }
        } else {
            super.takeDamage(damageInfo);
            propsNext = this.getProps();
            board = Board.getCurrent();
            rtClassNext = Effect_PopAnim.getStaticClass();
            queryResultAux = Board.spawnEffectPopAnim(board, rtClassNext);
            Engine.invokeIsValidHelperVariant2((propsNext + 376), entityWeakRef);
            workItemAux = queryResultAux;
            resolvedEntityNext = queryResultExtra;
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(workItemAux, resolvedEntityNext, 0);
            EffectPopAnim.setCentered(workItemAux, 1);
            queryResultFifth = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 4294967281);
            targetX = simd_pack_f32x2((0.0 + this.positionX), (queryResultFifth + this.positionY));
            Memory.writeFloat32(localDataNext, (0.0 + this.positionX));
            Memory.writeFloat32(localDataAlt, (queryResultFifth + this.positionY));
            Memory.writeFloat32(localData, (this.positionZ + 0.0));
            EffectPopAnim.setPosition3D(workItemAux, localDataNext, -1, targetX, (this.positionZ + 0.0), simd_pack_f32x2(0.0, queryResultFifth));
            EffectPopAnim.playEffectClip(workItemAux, "animation", 2);
            workItemNext = Memory.readInt64(damageInfo);
            if (workItemNext != 0) {
                rtClassAlt = GridItemZombiePotion.getStaticClass();
                isMatchNext = workItemNext.isInstanceOf(rtClassAlt);
                if ((isMatchNext & 1) != 0) {
                    audioMgr = Memory.readInt64(engine.audioManager);
                    if (audioMgr == 0) audioMgr = AudioSystem.getManager();
                    Engine.executeHelperVariant86(audioMgr, (resolvedEntity + 328), 0);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
            }
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            Engine.executeHelperVariant86(audioMgr, (resolvedEntity + 304), 0);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
            resolvedEntityNext = -1;
            workItemExtra = 0;
            do {
                isMatchAlt = Zombie.hasCondition(workItemAux, Memory.readInt32(audioMgr + (workItemExtra << 2)));
                audioMgr = Memory.readInt64(resolvedEntity, 256);
                workItem = (resolvedEntity.gridCellX - Memory.readInt64(resolvedEntity, 256)) >> 2;
                resolvedEntityNext = ((isMatchAlt & 1) != 0) ? (workItemExtra) : (resolvedEntityNext);
                workItemExtra = workItemExtra + 1;
            } while (((resolvedEntity.gridCellX - audioMgr) >> 2) > workItemExtra);
        }
        workItemExtra = (resolvedEntityNext) + 1;
        if (workItem > workItemExtra) {
            if (((resolvedEntityNext) & BitUtils.bitMask(31)) == 0) {
                resolvedEntityNext = 0;
                workItemFifth = workItemExtra & 4294967295;
                do {
                    Zombie.removeCondition(workItemAux, Memory.readInt32(audioMgr + (resolvedEntityNext << 2)));
                    audioMgr = Memory.readInt64(resolvedEntity, 256);
                    resolvedEntityNext = resolvedEntityNext + 1;
                } while (workItemFifth != resolvedEntityNext);
            }
            Zombie.applyCondition(workItemAux, Memory.readInt32(audioMgr + (workItemExtra << 2)), 0, Number.MAX_VALUE, 0.0);
            boardNext = Board.getCurrent();
            rtClassAux = Effect_PopAnim.getStaticClass();
            Board.spawnEffectPopAnim(boardNext, rtClassAux);
            Engine.invokeIsValidHelperVariant2((resolvedEntity + 352), entityWeakRef);
            workItemExtra = queryResultSixth;
            resolvedEntityNext = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.attachRig(resolvedEntityNext, workItemExtra, 0);
            EffectPopAnim.setCentered(resolvedEntityNext, 1);
            queryResultSeventh = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 4294967281);
            targetXNext = simd_pack_f32x2((0.0 + this.positionX), (queryResultSeventh + this.positionY));
            Memory.writeFloat32(localDataNext, (0.0 + this.positionX));
            Memory.writeFloat32(localDataAlt, (queryResultSeventh + this.positionY));
            Memory.writeFloat32(localData, (this.positionZ + 0.0));
            EffectPopAnim.setPosition3D(resolvedEntityNext, localDataNext, -1, targetXNext, (this.positionZ + 0.0), simd_pack_f32x2(0.0, queryResultSeventh));
            queryResultNext = workItemAux.getTargetPriorityScore();
            Memory.writeInt32(resolvedEntityNext, 28, (queryResultNext + 1));
            computedMetricNext = "animation";
            EffectPopAnim.playEffectClip(resolvedEntityNext, computedMetricNext, 2);
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            Engine.executeHelperVariant86(audioMgr, (resolvedEntity + 280), 0);
            WeakRef.clear(entityWeakRef);
        }
        queryResultAlt = super.takeDamage(damageInfo);
        return queryResultAlt;
    }

    blocksTilePlacement() {
        return 1;
    }

    isDestroyableObstacle(target) {
        let rtClass = 0, isMatch = 0, props = 0, isMatchNext = 0;
        if (target != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                props = this.getProps();
                isMatchNext = Zombie.hasCondition(target, Memory.readInt32((Memory.readInt64(props, 264)) - 4));
                if ((isMatchNext & 1) != 0) {
                    return 0;
                }
            }
        }
        return 1;
    }

    isCrushableObstacle() {
        return 0;
    }

    evaluatePlantingRestrictions(context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = GridItem.prototype.evaluatePlantingRestrictions.call();
        localData = 37;
        result = queryResult;
        workItem = 37;
        workItemNext = Memory.readInt64(context, 8);
        if (workItemNext < (Memory.readInt64(context, 16))) {
            Memory.writeInt32(workItemNext, (workItem));
            Memory.writeInt64(context, 8, (workItemNext + 4));
        } else {
            queryResultNext = Engine.executeHelperVariant51(context, localData);
            result = queryResultNext;
        }
        return result;
    }

    setupAnimRig() {
        super.setupAnimRig();
        this.spawned = 0;
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        let props = this.getProps();
        this.healthMax = Memory.readInt32(props, 40);
        return Engine.executeHelperVariant113(this, 3);
    }

    static getStaticClass() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", GridItemAnimation.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombiePotionProps", 400);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemZombiePotion", 328);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ZombiePotionProps>resolvedEntity;
        }
        return resolvedEntity;
    }

}
