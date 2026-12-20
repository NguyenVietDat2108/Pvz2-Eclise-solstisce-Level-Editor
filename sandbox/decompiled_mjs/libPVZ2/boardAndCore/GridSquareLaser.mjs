/**
 * GridSquareLaser extends GridSquareCoveringFlame
 * Hierarchy: GridSquareLaser -> GridSquareCoveringFlame -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridSquareLaser extends GridSquareCoveringFlame {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GridSquareLaser._cachedRtClass) {
            GridSquareLaser._cachedRtClass = RtClass.create("GridSquareLaser", GridSquareCoveringFlame.getStaticClass());
            GridSquareLaser.registerReflection();
        }
        return GridSquareLaser._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = GridSquareCoveringFlame.ClassDescriptor;
        this.secondaryInterface = GridSquareCoveringFlame.ClassDescriptor + 496;
        WeakRef.clear(this.owner);
        WeakRef.clear(this.scorchEffect);
        WeakRef.clear(this.flameEffect);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualRealObjectStepVariant17() {
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime > this.endOfLife) {
            this.processAnimation3();
            this.handleVirtualGridSquareCoveringFlameStep();
        }
        return this.processPOPANIMEFFECTSSCORCHED();
    }

    handleVirtualPOPANIMEFFECTSZOMBOSS() {
        return "POPANIM_EFFECTS_ZOMBOSS_DINO_LASERSQUARE";
    }

    handleVirtualGridSquareCoveringFlameStepTertiary() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareLaser", 176);
        }
    }

    static computeLayerSortOrder(zombie, target) {
        return (target + ((5 - zombie) * -16000)) + 300000;
    }

    static getStaticClass() {
        if (!GridSquareCoveringFlame._cachedRtClass) {
            GridSquareCoveringFlame._cachedRtClass = RtClass.create("GridSquareCoveringFlame", BoardEntity.getStaticClass());
            GridSquareCoveringFlame.registerReflection();
        }
        return GridSquareCoveringFlame._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridSquareCoveringFlame", 176);
        }
    }

    static processAnimation3(zombie) {
        let queryResult = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0, resolvedEntity = 0;
        let isMatch = WeakRef.isValid(zombie + 144);
        result = isMatch;
        entityWeakRef = zombie + 144;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            EffectPopAnim.playEffectClip(resolvedEntity, "animation3", 0);
            WeakRef.initFromObject(entityWeakRefNext, 0);
            WeakRef.assign(entityWeakRef, entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static processPOPANIMEFFECTSSCORCHED(zombie) {
        let board = 0, rtClass = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAlt = 0, entityWeakRefAlt = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        let computedMetricNext = zombie.handleVirtualGridSquareCoveringFlameStepSecondary();
        result = computedMetricNext;
        if ((result & 1) != 0) {
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime > Memory.readFloat32(zombie, 160)) {
                Memory.writeInt32(zombie, 160, Number.MAX_VALUE);
                board = Board.getCurrent();
                rtClass = Effect_PopAnim.getStaticClass();
                queryResult = Board.spawnEffectPopAnim(board, rtClass);
                allocatedBuffer = Memory.allocate(48);
                localDataAlt = allocatedBuffer;
                Memory.writeUint8(allocatedBuffer, 34, 69);
                Memory.writeUint16(allocatedBuffer, 32, 19529);
                Memory.writeBlock128(localData, Memory.readBlock128("1"));
                Engine.executeHelperVariant468(localData, entityWeakRef);
                timeMgr = queryResult;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                EffectPopAnim.attachRig(timeMgr, resolvedEntity, 0);
                WeakRef.clear(entityWeakRef);
                entityWeakRef = 0;
                entityWeakRef = 18;
                localData = 0;
                localDataNext = 0;
                localDataAlt = 0;
                Engine.executeHelperVariant537(localData, "animation", 0);
                computedMetricAlt = "animation2";
                Engine.executeHelperVariant538(localData, computedMetricAlt, 0, Number.MAX_VALUE);
                Engine.executeHelperVariant540(timeMgr, localData);
                Engine.executeHelperVariant276((zombie + 164), entityWeakRef);
                computedMetric = simd_scvtf_2s(simd_splat_imm(1));
                Memory.writeFloat64(entityWeakRefNext, computedMetric);
                EffectPopAnim.setPosition3D(timeMgr, entityWeakRefNext, -1, computedMetric, simd_splat_imm(1));
                EffectPopAnim.setCentered(timeMgr, 1);
                queryResultNext = GridSquareLaser.computeLayerSortOrder(Memory.readInt32(zombie, 168), 1);
                Memory.writeInt32(timeMgr, 28, queryResultNext);
                WeakRef.initEmpty("animation");
                WeakRef.copyAssign(entityWeakRefAlt, (timeMgr + 8));
                WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
                WeakRef.assign((zombie + 144), entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                queryResultAlt = WeakRef.clear(entityWeakRefAlt);
                result = queryResultAlt;
                if (zombie != 0) {
                    workItem = localDataNext;
                    if (workItem != zombie) {
                        timeMgr = workItem;
                        do {
                            timeMgr = timeMgr - 32;
                            if (((Memory.readUint8(timeMgr)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 16));
                            }
                            workItem = timeMgr;
                        } while (zombie != workItem);
                        result = localData;
                        queryResultAux = Memory.release(result);
                        return queryResultAux;
                    }
                    result = zombie;
                    queryResultAux = Memory.release(result);
                    result = queryResultAux;
                }
            }
        }
        return result;
    }

}
