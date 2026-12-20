/**
 * DartichokeLeaf extends Projectile
 * Hierarchy: DartichokeLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class DartichokeLeaf extends Projectile {
    constructor() {
        super();
        this.overrideTarget = null;
        this.deflected = false;
        this.createTime = 0.0;
        this.isStateFlagActive = false;
    }

    getRtClass() {
        if (!DartichokeLeaf._cachedRtClass) {
            DartichokeLeaf._cachedRtClass = RtClass.create("DartichokeLeaf", Projectile.getStaticClass());
            DartichokeLeaf.registerReflection();
        }
        return DartichokeLeaf._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = DartichokeLeaf.ClassDescriptor;
        this.secondaryInterface = DartichokeLeaf.ClassDescriptor + 456;
        WeakRef.clear(this.overrideTarget);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = DartichokeLeaf.ClassDescriptor;
        this.secondaryInterface = DartichokeLeaf.ClassDescriptor + 456;
        WeakRef.clear(this.overrideTarget);
        super.destroy();
        return Memory.release(this);
    }

    initializeTrajectory(duration) {
        let queryResultExtra = 0, targetY = 0, targetYNext = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let shouldJumpFirst = false;
        let targetX = 0, vl9_5_x = 0, vl9_6_y = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, computedMetric = 0, timeMgr = 0, workItem = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, targetXNext = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0;
        let computedMetricEighth = 0.0, elapsedDuration = 0.0, computedMetricNinth = 0.0, elapsedDurationNext = 0.0, computedMetricTenth = 0.0, elapsedDurationAlt = 0.0;
        let localData = 0, localDataNext = 0;
        timeMgr = TimeManager.getInstance();
        let props = Projectile.getPropertySheet(this);
        if (timeMgr.curTime > (this.createTime + Memory.readFloat32(props, 644))) {
            Board.attachEffectToEntity(this);
        }
        timeMgr = WeakRef.resolve(this.overrideTarget);
        shouldJumpFirst = false;
        if (timeMgr != 0) {
            queryResultExtra = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), -15.0);
            targetY = simd_pack_f32x2((timeMgr.positionY + queryResultExtra), (timeMgr.positionZ + 0.0));
            targetYNext = simd_pack_f32x2(((timeMgr.positionY + queryResultExtra) - this.positionY), ((timeMgr.positionZ + 0.0) - this.positionZ));
            targetX = ((timeMgr.positionX + 0.0) - this.positionX) * ((timeMgr.positionX + 0.0) - this.positionX);
            vl9_5_x = ((timeMgr.positionY + queryResultExtra) - this.positionY) * ((timeMgr.positionY + queryResultExtra) - this.positionY);
            vl9_6_y = ((timeMgr.positionZ + 0.0) - this.positionZ) * ((timeMgr.positionZ + 0.0) - this.positionZ);
            computedMetricNext = Math.sqrt(vl9_6_y + (targetX + simd_pack_f32x2(vl9_5_x, vl9_6_y)));
            computedMetricAlt = vl9_6_y + (targetX + simd_pack_f32x2(vl9_5_x, vl9_6_y));
            computedMetricNinth = targetYNext;
            targetXNext = (timeMgr.positionX + 0.0) - this.positionX;
            computedMetricFifth = this.velocityZ;
            computedMetricSixth = this.velocityX;
            computedMetricSeventh = this.velocityY;
            if (StreamRuntime.flushOverflow(computedMetricNext, computedMetricNext)) {
                Memory.writeBlock128(localDataNext, computedMetricNinth);
                queryResult = Math.sqrt(elapsedDuration);
                computedMetricNext = queryResult;
                computedMetricNinth = Memory.readBlock128(localDataNext);
            }
            if (computedMetricNext != 0.0) {
                computedMetricAux = (1.0 / computedMetricNext) * computedMetricAux;
                targetXNext = targetXNext * (1.0 / computedMetricNext);
            }
            Memory.writeBlock128(localDataNext, this.rotation);
            computedMetricExtra = this.rotation;
            if (Math.abs(targetXNext) >= 0.001) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                computedMetricNext = Memory.readFloat32(DartichokeLeaf.staticDescriptorPrimary + ((computedMetricAux < 0.0) << 2));
            }
        } else {
            queryResultFifth = super.initializeTrajectory(duration);
            return queryResultFifth;
            queryResultSixth = Math.atan2((-computedMetricAux), elapsedDurationAlt);
            elapsedDuration = simd_bit_16b(6.2831855, Memory.readBlock128(localDataNext), simd_splat_imm(9223372039002259456));
            computedMetricNext = (Math.abs(Memory.readBlock128(localDataNext) - queryResultSixth) < Math.abs(Memory.readBlock128(localDataNext) - (queryResultSixth + elapsedDuration))) ? queryResultSixth : (queryResultSixth + elapsedDuration);
            computedMetricTenth = Memory.readBlock128(localDataNext);
        }
        Memory.writeBlock128(localData, (computedMetricNext - computedMetricExtra));
        let propsNext = Projectile.getPropertySheet(this);
        result = propsNext;
        computedMetricNext = 6.2831855;
        if (this.isStateFlagActive != 0) {
            this.isStateFlagActive = 0;
            computedMetricAlt = 18.849556;
        } else {
            computedMetricAlt = (Memory.readFloat32(result, 640) * computedMetricNext) * duration;
        }
        let workItemNext = computedMetricAlt;
        computedMetricAlt = (computedMetricAlt < Math.abs(Memory.readBlock128(localData))) ? computedMetricAlt : Math.abs(Memory.readBlock128(localData));
        elapsedDuration = simd_bit_16b(computedMetricAlt, Memory.readBlock128(localData), simd_splat_imm(9223372039002259456));
        computedMetricAux = Memory.readBlock128(localDataNext) + elapsedDuration;
        elapsedDurationNext = simd_splat_imm(9223372039002259456);
        if (Math.abs(computedMetricAux) > 3.1415927) {
            computedMetricEighth = simd_bit_16b(computedMetricEighth, computedMetricNinth, elapsedDurationNext);
            computedMetricAux = computedMetricAux - computedMetricEighth;
        }
        this.rotation = computedMetricAux;
        computedMetricAlt = ((computedMetricSixth * computedMetricSixth) + (computedMetricSeventh * computedMetricSeventh)) + (computedMetricFifth * computedMetricFifth);
        if (StreamRuntime.flushOverflow(Math.sqrt(computedMetricAlt), Math.sqrt(computedMetricAlt))) {
            Math.sqrt(elapsedDuration);
        }
        this.processDartichokeStepTertiary();
        super.initializeTrajectory(duration);
        let rtClass = Zombie.getStaticClass();
        let isMatch = timeMgr.isInstanceOf(rtClass);
        result = isMatch;
        if ((result & 1) != 0) {
            queryResultNext = Zombie.isDyingOrDead(timeMgr);
            workItem = this.teamFlags;
            if ((queryResultNext & 1) == 0) {
                computedMetric = BitUtils.toInt32Bits(timeMgr.curTime);
                if (((workItem) & BitUtils.bitMask(1)) != 0) {
                    if (((computedMetric) & 1) != 0) {
                        queryResultAlt = DartichokeLeaf.processDartichokeStepSecondary(timeMgr);
                        if ((queryResultAlt & 1) == 0) {
                            queryResultAux = Engine.executeHelperVariant382(timeMgr);
                            result = queryResultAux;
                            if ((result & 1) == 0) return result;
                        }
                        queryResultSeventh = this.processDartichokeStepFifth(0);
                        return queryResultSeventh;
                    }
                }
                if (((workItem) & 1) != 0) {
                    if (((computedMetric) & BitUtils.bitMask(1)) != 0) {
                        queryResultAlt = DartichokeLeaf.processDartichokeStepSecondary(timeMgr);
                        if ((queryResultAlt & 1) == 0) {
                            queryResultAux = Engine.executeHelperVariant382(timeMgr);
                            result = queryResultAux;
                            if ((result & 1) == 0) return result;
                        }
                    }
                }
            }
            queryResultSeventh = this.processDartichokeStepFifth(0);
            result = queryResultSeventh;
        }
        return result;
    }

    onProjectileExpired() {
        this.rotation = 0;
        let queryResult = this.processDartichokeStepFifth(0);
        this.deflected = 1;
        return queryResult;
    }

    playImpactAudio(target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, rtClass = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, localData = 0;
        let queryResultAlt = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultAlt, this.overrideTarget, entityWeakRef);
        let isMatchNext = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResultAlt;
        workItemAlt = this;
        stepGuard: {
            if ((isMatchNext & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAux = ObjectIdManager.getTable(workItemNext, queryResult);
                result = queryResultAux;
                if (result != 0) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemNext = queryResultExtra;
                    break stepGuard;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (workItemNext != 0) {
            if (this.deflected == 0) {
                entityWeakRef = 0;
                queryResultFifth = super.playImpactAudio(entityWeakRef);
                result = queryResultFifth;
                if (this != workItemExtra) {
                    do {
                        workItemAux = Memory.readInt64(workItemAlt);
                        stepGuardSecond: {
                            shouldJumpFirst = false;
                            if (workItemAux != 0) {
                                rtClass = DartichokeLeaf.getStaticClass();
                                isMatch = workItemAux.isInstanceOf(rtClass);
                                result = isMatch;
                                if ((result & 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    if (localData != workItemNext) break stepGuardSecond;
                                    shouldJumpFirst = true;
                                }
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (enterBranchSecond || (0 == workItemNext)) {
                                workItem = Memory.readInt64(target, 8);
                                if (workItem != Memory.readInt64(target, 16)) {
                                    Memory.writeInt64(workItem, localData);
                                    Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) + 8));
                                } else {
                                    queryResultSixth = Engine.executeHelperVariant196(target, localData);
                                    result = queryResultSixth;
                                }
                            }
                        }
                        workItemAlt = workItemAlt + 8;
                    } while (workItemExtra != workItemAlt);
                }
                if (workItemAlt == 0) return result;
                queryResultNext = Memory.release(workItemAlt);
                return queryResultNext;
            }
        }
        let queryResultSeventh = super.playImpactAudio(target);
        return queryResultSeventh;
    }

    static getStaticClass() {
        if (!GridItemProtectorShieldSegment._cachedRtClass) {
            GridItemProtectorShieldSegment._cachedRtClass = RtClass.create("GridItemProtectorShieldSegment", Projectile.getStaticClass());
            GridItemProtectorShieldSegment.registerReflection();
        }
        return GridItemProtectorShieldSegment._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemProtectorShieldSegment", 320);
        }
    }

    static processDartichokeStepSecondary(zombie) {
        return ((Memory.readUint8(zombie, 370)) >> 2) & 1;
    }

    static processDartichokeStepTertiary(zombie, duration) {
        let queryResult = Math.cos(zombie, Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        let queryResultNext = Math.sin(Memory.readFloat32(zombie, 216), Memory.readFloat32(zombie, 216));
        Memory.writeFloat32(zombie, 144, (queryResult * duration));
        Memory.writeFloat32(zombie, 148, (-(queryResultNext * duration)));
        Memory.writeInt32(zombie, 152, 0);
        return queryResultNext;
    }

    static processDartichokeStepFifth(zombie, target) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        if (target != 0) {
            WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        }
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 376), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DartichokeLeaf", 392);
        }
    }

}
