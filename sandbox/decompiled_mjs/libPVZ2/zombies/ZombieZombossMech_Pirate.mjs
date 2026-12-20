/**
 * ZombieZombossMech_Pirate extends ZombieZombossMech
 * Hierarchy: ZombieZombossMech_Pirate -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMech_Pirate extends ZombieZombossMech {
    constructor() {
        super();
        this.impCannonActionDef = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieZombossMech_Pirate.ClassDescriptor;
        this.secondaryInterface = ZombieZombossMech_Pirate.ClassDescriptor + 2056;
        WeakRef.clear(this.impCannonActionDef);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieZombossMech_Pirate.ClassDescriptor;
        this.secondaryInterface = ZombieZombossMech_Pirate.ClassDescriptor + 2056;
        WeakRef.clear(this.impCannonActionDef);
        super.destroy();
        return Memory.release(this);
    }

    onPopAnimEvent(eventName, context, options, eventNameNext) {
        let queryResult = 0;
        let workItem = 0;
        let workItemNext = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        workItem = Memory.readUint8(context);
        if (workItemNext == 11) {
            queryResult = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), "cannon_fire", 11);
            if (queryResult == 0) return this.getCachedStringList();
        }
        return super.onPopAnimEvent(eventName, context, options, eventNameNext);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Pirate.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Pirate.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Pirate.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4024, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMech", rtClassAlt, ZombieZombossMech.createInstance);
                ZombieZombossMech.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_Pirate", workItem, ZombieZombossMech_Pirate.createInstance);
            ZombieZombossMech_Pirate.registerReflection();
            result = Memory.readInt64(ZombieZombossMech_Pirate.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_Pirate", 1392);
        }
    }

    getCachedStringList() {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultEighth = 0, queryResultNinth = 0, targetX = 0, randomRoll = 0, computedMetricSlot14 = 0, queryResultTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let queryResult = 0, allocatedBuffer = 0, workItem = 0, computedMetric = 0, queryResultNext = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricFifth = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, computedMetricTenth = 0;
        let result = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0;
        let computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0;
        let typeDirectory = 0, localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0;
        let queryResultExtra = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResultExtra, this.impCannonActionDef, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        workItemSlot12 = queryResultExtra;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRefNext);
                queryResultFifth = ObjectIdManager.getTable(workItemSlot12, queryResult);
                result = queryResultFifth;
                if (result != 0) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemSlot12 = queryResultSixth;
                    break stepGuard;
                }
            }
            workItemSlot12 = 0;
        }
        let queryResultSeventh = WeakRef.clear(entityWeakRefNext);
        result = queryResultSeventh;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            if (enterBranchThird || ((Memory.readInt32(workItemSlot12, 120)) >= 1)) {
                enterBranchFourth = Boolean(enterBranchThird);
                if (!enterBranchFourth) {
                    localData = workItemSlot12 + 88;
                    typeDirectory = ObjectTypeDirectory_ZombieType.ClassDescriptor;
                    workItemSlot13 = 624;
                    workItemSlot17 = 945986875574848801;
                    workItemSlot18 = 0;
                    workItemSlot19 = engine.app;
                    computedMetricSlot11 = 2.3283064e-10;
                    computedMetricSlot12 = 0.0;
                    computedMetricSlot13 = -1.0;
                    shouldJumpFirst = false;
                }
                do {
                    if (!enterBranchFourth) {
                        workItemSlot14 = Memory.readInt64((Memory.readInt64(workItemSlot19)) + 2472);
                        workItemSlot15 = Memory.readInt64(ZombieZombossMech_Pirate.staticDescriptorPrimary);
                        if (workItemSlot15 == 0) {
                            allocatedBuffer = Memory.allocate(64);
                            Memory.writeInt64(ZombieZombossMech_Pirate.staticDescriptorPrimary, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, 24, 0);
                            Memory.writeInt64(allocatedBuffer, 32, 0);
                            Memory.writeInt64(allocatedBuffer, typeDirectory);
                            Memory.writeInt64((allocatedBuffer + 16), 0);
                            Memory.writeInt64(allocatedBuffer, 8, (allocatedBuffer + 16));
                            Memory.writeInt64(allocatedBuffer, 40, 0);
                            Memory.writeInt64(allocatedBuffer, 48, 0);
                            Memory.writeUint8(allocatedBuffer, 56, 0);
                            Memory.writeInt32(allocatedBuffer, 60, -1);
                            workItemSlot15 = allocatedBuffer;
                        }
                        queryResultEighth = Engine.executeHelperVariant20((workItemSlot15 + 8), localData);
                        workItemSlot16 = queryResultEighth;
                        if ((workItemSlot15 + 16) != workItemSlot16) {
                            WeakRef.initEmpty();
                            WeakRef.copyAssign(entityWeakRef, (workItemSlot16 + 56));
                        } else {
                            WeakRef.initEmpty();
                        }
                        queryResultNinth = Board.spawnZombieByType(workItemSlot14, entityWeakRef, 4294967291, 2, -1);
                        WeakRef.clear(entityWeakRef);
                        workItemSlot14 = queryResultNinth;
                        workItemSlot15 = workItemSlot19;
                        if (((Memory.atomicLoad(ZombieZombossMech_Pirate.staticDescriptorSecondary)) & 1) == 0) {
                            shouldJumpFirst = true;
                            break;
                        }
                    }
                    enterBranchThird = false;
                    targetX = simd_pack_f32x2((this.positionX + Memory.readFloat32(ZombieZombossMech_Pirate.staticDescriptorTertiary)), (this.positionY + Memory.readFloat32(ZombieZombossMech_Pirate.staticDescriptorFourth + 0)));
                    Memory.writeFloat32(entityWeakRefNext, (this.positionX + Memory.readFloat32(ZombieZombossMech_Pirate.staticDescriptorTertiary)));
                    Memory.writeFloat32(localDataNext, (this.positionY + Memory.readFloat32(ZombieZombossMech_Pirate.staticDescriptorFourth + 0)));
                    Memory.writeFloat32(localDataAlt, (this.positionZ + Memory.readFloat32(ZombieZombossMech_Pirate.staticDescriptorFifth)));
                    BoardEntity.setPosition3D(workItemSlot14, entityWeakRefNext, targetX, this.positionX, (this.positionZ + Memory.readFloat32(ZombieZombossMech_Pirate.staticDescriptorFifth)), Memory.readFloat32(ZombieZombossMech_Pirate.staticDescriptorFifth));
                    workItem = (-232 - ((Memory.readInt32(workItemSlot12, 136)) << 6)) + ((Memory.readInt32(workItemSlot12, 140)) << 6);
                    computedMetric = ((Memory.readInt32(workItemSlot12, 136)) << 6) + 232;
                    queryResultNext = RandomGenerator.getGlobal();
                    computedMetricNext = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                    computedMetricAlt = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                    computedMetricAux = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot13)) << 3));
                    computedMetricExtra = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricAlt >> 1) * workItemSlot13)) << 3));
                    workItemNext = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                    Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItemNext >> 1)));
                    Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricNext >> 1) * workItemSlot13)));
                    workItemAlt = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
                    workItemAux = 2636928640 & ((workItemAlt ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7);
                    workItemExtra = 4022730752 & ((workItemAux ^ (workItemAlt ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)))) << 15);
                    workItemFifth = workItemExtra ^ (workItemAux ^ (workItemAlt ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))));
                    computedMetricFifth = (((workItemFifth ^ (workItemFifth >> 18)) * computedMetricSlot11) + computedMetricSlot12) * (workItem + 232);
                    entityWeakRefNext = 0;
                    localDataAlt = Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemSlot15)) + 2472)) + 220) - 1;
                    queryResultAlt = RandomGenerator.getGlobal(computedMetricFifth);
                    randomRoll = RandomGenerator.nextInt(entityWeakRefNext, queryResultAlt, entityWeakRefNext);
                    queryResultAux = RandomGenerator.getGlobal();
                    computedMetricSixth = (((Memory.readInt64(queryResultAux, 4992) + 1) >> 4) * workItemSlot17) >> 64;
                    computedMetricSeventh = (((Memory.readInt64(queryResultAux, 4992) + 397) >> 4) * workItemSlot17) >> 64;
                    computedMetricEighth = Memory.readInt64(queryResultAux + (((Memory.readInt64(queryResultAux, 4992) + 1) - ((computedMetricSixth >> 1) * workItemSlot13)) << 3));
                    computedMetricNinth = Memory.readInt64(queryResultAux + (((Memory.readInt64(queryResultAux, 4992) + 397) - ((computedMetricSeventh >> 1) * workItemSlot13)) << 3));
                    workItemSixth = Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3)) & 18446744071562067968;
                    workItemSeventh = (((-(computedMetricEighth & 1)) & 2567483615) ^ computedMetricNinth) ^ (((computedMetricEighth & 2147483646) | workItemSixth) >> 1);
                    Memory.writeInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3), workItemSeventh);
                    Memory.writeInt64(queryResultAux, 4992, ((Memory.readInt64(queryResultAux, 4992) + 1) - ((computedMetricSixth >> 1) * workItemSlot13)));
                    workItemEighth = ((Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3))) >> 11) & 4294967295;
                    workItemNinth = 2636928640 & ((workItemEighth ^ Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3))) << 7);
                    workItemTenth = workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3)));
                    workItemSlot11 = ((4022730752 & (workItemTenth << 15)) ^ workItemTenth) ^ (((4022730752 & (workItemTenth << 15)) ^ workItemTenth) >> 18);
                    computedMetricTenth = Memory.readFloat32(workItemSlot12, 128) * ((((workItemSlot11 * computedMetricSlot11) + (workItemSlot11 * computedMetricSlot11)) + computedMetricSlot12) + computedMetricSlot13);
                    computedMetricSlot14 = workItemSlot14.exitStateActionIdle(0, (computedMetricFifth + computedMetric), ((randomRoll * 76) + 222), 0.0, (Memory.readFloat32(workItemSlot12, 124) + computedMetricTenth));
                    result = computedMetricSlot14;
                    workItemSlot18 = (workItemSlot18) + 1;
                    workItemSlot19 = workItemSlot15;
                } while (workItemSlot18 < (Memory.readInt32(workItemSlot12, 120)));
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            if (!shouldJumpSecond) {
                return result;
            }
            queryResultTenth = NativeRuntime.StaticInitGuard.acquire(ZombieZombossMech_Pirate.staticDescriptorSecondary);
            if (queryResultTenth != 0) {
                Memory.writeInt32(ZombieZombossMech_Pirate.staticDescriptorTertiary, 3260809216);
                Memory.writeInt32(ZombieZombossMech_Pirate.staticDescriptorFourth, 1.0);
                Memory.writeInt32(ZombieZombossMech_Pirate.staticDescriptorFifth, 1116340224);
                NativeRuntime.StaticInitGuard.release(ZombieZombossMech_Pirate.staticDescriptorSecondary);
            }
            enterBranchThird = true; continue;
            break;
        }
    }

}
