/**
 * StickybombBomb extends BoardEntity
 * Hierarchy: StickybombBomb -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class StickybombBomb extends BoardEntity {
    constructor() {
        super();
        this.state = 0;
        this.numberOfBombs = 0;
        this.propagationCount = 0;
        this.timeToDetonate = 0.0;
        this.totalDamage = 0.0;
        this.explodeRadius = 0.0;
        this.propagationMultiplier = 0.0;
        this.plantFamilies = [];
        this.resistancePiercingOverride = 0.0;
        this.ownerZombiePtr = null;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!StickybombBomb._cachedRtClass) {
            StickybombBomb._cachedRtClass = RtClass.create("StickybombBomb", BoardEntity.getStaticClass());
            StickybombBomb.registerReflection();
        }
        return StickybombBomb._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = StickybombBomb.ClassDescriptor;
        this.secondaryInterface = StickybombBomb.ClassDescriptor + 432;
        WeakRef.clear(this.ownerZombiePtr);
        workItemNext = this.plantFamilies;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.plantFamilies;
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
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = StickybombBomb.ClassDescriptor;
        this.secondaryInterface = StickybombBomb.ClassDescriptor + 432;
        WeakRef.clear(this.ownerZombiePtr);
        workItemNext = this.plantFamilies;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.plantFamilies;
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

    handleVirtualRealObjectStepVariant17() {
        let result = 0, timeMgr = 0;
        let queryResult = super.handleVirtualRealObjectStepVariant17();
        result = queryResult;
        if (this.state == 1) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > this.timeToDetonate) {
                return this.processPOPANIMEFFECTSSTICKYBOMB();
            }
        }
        return result;
    }

    onTileInteraction() {
        return;
    }

    static processStickybombRiceStepFifth(zombie, target) {
        let queryResultNext = 0;
        let result = 0, workItem = 0;
        let queryResult = (zombie + 856).handleVirtualGameObjectStepFifth();
        workItem = zombie + 856;
        if (queryResult != -1) {
            queryResultNext = Engine.executeHelperVariant100(workItem, target);
            result = queryResultNext;
        } else {
            result = 0;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StickybombBomb", 192);
        }
    }

    processPOPANIMEFFECTSSTICKYBOMB() {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0;
        this.state = 2;
        let rtClass = Effect_PopAnim.getStaticClass(this);
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("SION"));
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_STICKYBOMB_EXPLOSION", entityWeakRef);
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        Memory.writeFloat32(localData, (this.positionX + -80.0));
        Memory.writeFloat32(localDataAlt, (this.positionY + -100.0));
        Memory.writeFloat32(localDataAux, (this.positionZ + 0.0));
        let targetX = BoardEntity.computeRenderOrder(412000, (Math.floor((this.positionY + -160.0) / 76.0)), 1, ((this.positionY + -160.0) / 76.0), (this.positionZ + 0.0), 76.0, simd_pack_f32x2((this.positionX + -80.0), (this.positionY + -100.0)));
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, targetX);
        EffectPopAnim.playEffectClip(resolvedEntity, "animation5", 0);
        let isMatch = WeakRef.isValid(this.ownerZombiePtr);
        workItem = this.ownerZombiePtr;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            Zombie.removeCondition(resolvedEntity, "stickybombed");
        }
        this.getAsStickybombBomb();
        let queryResultNext = Board.attachEffectToEntity(this);
        return queryResultNext;
    }

    static getAsStickybombBomb(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, rtClass = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, queryResultFifth = 0, isMatchAux = 0;
        let queryResultSixth = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0, elapsedDurationNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 184), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = zombie + 184;
        workItemAlt = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultAux;
                    break stepGuard;
                }
            }
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        localDataFifth = 0;
        localDataSixth = 0;
        Board.getCurrent();
        computedMetric = Math.sqrt(Memory.readFloat32(zombie, 144));
        computedMetricNext = Memory.readFloat32(zombie, 144);
        if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
            queryResultExtra = Math.sqrt(computedMetricSixth);
            computedMetric = queryResultExtra;
        }
        Engine.executeHelperVariant193(localDataFifth, 6, entityWeakRef, -1, -1, (computedMetric * 64.0), 64.0);
        Engine.executeHelperVariant66(localDataAux, (zombie + 152));
        let computedMetricEighth = zombie.onTileInteraction();
        computedMetric = simd_scvtf(Memory.readFloat32(zombie, 132));
        let computedMetricNinth = Memory.readFloat32(zombie, 140) + (Memory.readFloat32(zombie, 148) * (Memory.readFloat32(zombie, 140) * computedMetric));
        entityWeakRef = 0;
        Memory.writeFloat32(localDataSeventh, computedMetricNinth);
        Memory.fill((entityWeakRef + 24), 0, 72);
        Engine.executeHelperVariant66((entityWeakRef + 96), localDataAux);
        Memory.writeFloat32(localDataSlot13, computedMetricEighth);
        workItemAlt = entityWeakRef + 96;
        if (workItemAlt != 0) {
            workItem = localDataExtra;
            if (workItem != workItemAlt) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 24;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = localDataAux;
            } else {
                result = workItemAlt;
            }
            Memory.release(result);
        }
        if (workItemExtra != workItemFifth) {
            localData = TimeMgr.ClassDescriptor;
            workItemAlt = localDataNext | 1;
            computedMetricAlt = 0.18;
            computedMetricAux = 0.22;
            do {
                typeDirectory = Memory.readInt64(workItemExtra);
                if (((typeDirectory.entityFlags) & BitUtils.bitMask(1)) != 0) {
                    typeDirectory.takeDamage(entityWeakRef);
                    rtClass = Zombie.getStaticClass();
                    isMatchNext = typeDirectory.isInstanceOf(rtClass);
                    if ((isMatchNext & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(workItemNext);
                        if (typeDirectory != resolvedEntity) {
                            rtClassNext = Zombie.getStaticClass();
                            isMatchAlt = typeDirectory.isInstanceOf(rtClassNext);
                            localDataNext = 0;
                            localDataNext = 20;
                            localDataAlt = 0;
                            Memory.writeUint16(workItemAlt, 8, 25197);
                            Memory.writeInt64(workItemAlt, Memory.readInt64("stickybomb"));
                            queryResultFifth = StickybombBomb.processStickybombRiceStepFifth((((isMatchAlt & 1) != 0) ? typeDirectory : 0), localDataNext);
                            typeDirectory = queryResultFifth;
                            if (typeDirectory != 0) {
                                isMatchAux = WeakRef.isValid(typeDirectory + 32);
                                if ((isMatchAux & 1) != 0) {
                                    typeDirectory = WeakRef.resolve(typeDirectory + 32);
                                    if (typeDirectory != 0) {
                                        resolvedEntity = rt_dynamic_cast<StickybombBomb>typeDirectory;
                                    } else {
                                        resolvedEntity = 0;
                                    }
                                    if (resolvedEntity != zombie) {
                                        queryResultSixth = Engine.executeHelperVariant701(elapsedDuration, computedMetricSeventh);
                                        workItemSixth = Memory.readInt32(zombie, 132);
                                        elapsedDurationNext = queryResultSixth;
                                        if ((Memory.readInt32(resolvedEntity, 124)) == 1) {
                                            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                                            computedMetricFifth = Memory.readFloat32(resolvedEntity, 136);
                                            if (typeDirectory == 0) {
                                                allocatedBuffer = Memory.allocate(104);
                                                Memory.fill(allocatedBuffer, 0, 104);
                                                Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
                                                Memory.writeInt64(allocatedBuffer, localData);
                                                typeDirectory = allocatedBuffer;
                                            }
                                            if ((computedMetricFifth - typeDirectory.entityFlags) > computedMetricExtra) {
                                                if (typeDirectory == 0) {
                                                    allocatedBufferNext = Memory.allocate(104);
                                                    Memory.fill(allocatedBufferNext, 0, 104);
                                                    Memory.writeInt64(engine.plantTypeDirectory, allocatedBufferNext);
                                                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                                    typeDirectory = allocatedBufferNext;
                                                }
                                                Memory.writeFloat32(resolvedEntity, 136, (computedMetricExtra + typeDirectory.entityFlags));
                                            }
                                        }
                                        if ((Memory.readInt32(resolvedEntity, 132)) <= (workItemSixth)) {
                                            Memory.writeInt32(resolvedEntity, 132, ((((workItemSixth) + 1) < 5) ? ((workItemSixth) + 1) : 5));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                workItemExtra = workItemExtra + 8;
            } while (workItemFifth != workItemExtra);
        }
        if (zombie != 0) {
            workItem = localDataSlot12;
            if (workItem != zombie) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (zombie != workItem);
                result = localDataSlot11;
            } else {
                result = zombie;
            }
            Memory.release(result);
        }
        result = localDataTenth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNinth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataEighth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataFifth;
        if (result != 0) {
            localDataSixth = result;
            queryResultSeventh = Memory.release(result);
            result = queryResultSeventh;
        }
        return result;
    }

}
