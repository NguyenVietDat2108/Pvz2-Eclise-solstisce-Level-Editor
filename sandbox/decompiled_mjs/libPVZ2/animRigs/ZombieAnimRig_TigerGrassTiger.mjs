/**
 * ZombieAnimRig_TigerGrassTiger extends ZombieAnimRig_Chicken
 * Hierarchy: ZombieAnimRig_TigerGrassTiger -> ZombieAnimRig_Chicken -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_TigerGrassTiger extends ZombieAnimRig_Chicken {
    constructor() {
        super();
        this.currentGrowthStage = 1;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    playWalkAnim() {
        return 1;
    }

    playAltIdleAnim() {
        return 1;
    }

    getWalkClipName(outResult) {
        let enterBranchFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataExtra = 6;
        NativeRuntime.std_to_string(this.currentGrowthStage, localDataNext);
        let queryResultAux = Engine.executeHelperVariant69(localDataExtra, (((localDataNext & 1) == 0) ? (localDataNext | 1) : localDataAux), (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt));
        localDataSeventh = Memory.readInt64(queryResultAux, 16);
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(queryResultAux));
        Memory.writeInt64(queryResultAux, 0);
        Memory.writeInt64(queryResultAux, 8, 0);
        Memory.writeInt64(queryResultAux, 16, 0);
        let queryResultExtra = Engine.executeHelperVariant69(localDataSixth, ("_tiger_attack" | 1), 13);
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResultExtra, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResultExtra));
        Memory.writeInt64(queryResultExtra, 8, 0);
        Memory.writeInt64(queryResultExtra, 16, 0);
        Memory.writeInt64(queryResultExtra, 0);
        result = queryResultExtra;
        stepGuard: {
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || ((localDataEighth & 1) == 0)) {
                    if (!enterBranchFirst) {
                        if ((localDataSixth & 1) != 0) break stepGuard;
                    }
                    enterBranchFirst = false;
                    if ((localDataNext & 1) != 0) {
                        queryResult = Memory.release(localDataAux);
                        result = queryResult;
                        if ((localDataExtra & 1) != 0) {
                            queryResultNext = Memory.release(localDataFifth);
                            return queryResultNext;
                        }
                        return result;
                    }
                    if ((localDataExtra & 1) != 0) {
                        queryResultNext = Memory.release(localDataFifth);
                        result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.release(localData);
                result = queryResultAlt;
                if ((localDataSixth & 1) == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
        }
        let queryResultFifth = Memory.release(localDataSeventh);
        result = queryResultFifth;
        if ((localDataNext & 1) == 0) {
            if ((localDataExtra & 1) != 0) {
                queryResultNext = Memory.release(localDataFifth);
                result = queryResultNext;
            }
            return result;
        }
        queryResult = Memory.release(localDataAux);
        result = queryResult;
        if ((localDataExtra & 1) != 0) {
            queryResultNext = Memory.release(localDataFifth);
            return queryResultNext;
        }
        return result;
    }

    getAltIdleClipName(outResult) {
        let enterBranchFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataExtra = 0;
        localDataFifth = 0;
        localDataExtra = 6;
        NativeRuntime.std_to_string(this.currentGrowthStage, localDataNext);
        let queryResultAux = Engine.executeHelperVariant69(localDataExtra, (((localDataNext & 1) == 0) ? (localDataNext | 1) : localDataAux), (((localDataNext & 1) == 0) ? (localDataNext >> 1) : localDataAlt));
        localDataSeventh = Memory.readInt64(queryResultAux, 16);
        Memory.writeBlock128(localDataSixth, Memory.readBlock128(queryResultAux));
        Memory.writeInt64(queryResultAux, 0);
        Memory.writeInt64(queryResultAux, 8, 0);
        Memory.writeInt64(queryResultAux, 16, 0);
        let queryResultExtra = Engine.executeHelperVariant69(localDataSixth, ("_tiger_attack" | 1), 13);
        Memory.writeInt64(outResult, 16, Memory.readInt64(queryResultExtra, 16));
        Memory.writeBlock128(outResult, Memory.readBlock128(queryResultExtra));
        Memory.writeInt64(queryResultExtra, 8, 0);
        Memory.writeInt64(queryResultExtra, 16, 0);
        Memory.writeInt64(queryResultExtra, 0);
        result = queryResultExtra;
        stepGuard: {
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || ((localDataEighth & 1) == 0)) {
                    if (!enterBranchFirst) {
                        if ((localDataSixth & 1) != 0) break stepGuard;
                    }
                    enterBranchFirst = false;
                    if ((localDataNext & 1) != 0) {
                        queryResult = Memory.release(localDataAux);
                        result = queryResult;
                        if ((localDataExtra & 1) != 0) {
                            queryResultNext = Memory.release(localDataFifth);
                            return queryResultNext;
                        }
                        return result;
                    }
                    if ((localDataExtra & 1) != 0) {
                        queryResultNext = Memory.release(localDataFifth);
                        result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.release(localData);
                result = queryResultAlt;
                if ((localDataSixth & 1) == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
        }
        let queryResultFifth = Memory.release(localDataSeventh);
        result = queryResultFifth;
        if ((localDataNext & 1) == 0) {
            if ((localDataExtra & 1) != 0) {
                queryResultNext = Memory.release(localDataFifth);
                result = queryResultNext;
            }
            return result;
        }
        queryResult = Memory.release(localDataAux);
        result = queryResult;
        if ((localDataExtra & 1) != 0) {
            queryResultNext = Memory.release(localDataFifth);
            return queryResultNext;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Chicken", 680);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieAnimRig_TigerGrassTiger.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieAnimRig_TigerGrassTiger.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieAnimRig_TigerGrassTiger.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3608, rtClassNext);
                rtClassAlt = ZombieAnimRig.getStaticClass();
                rtClassNext.initializeRtClass("ZombieAnimRig_Chicken", rtClassAlt, ZombieAnimRig_Chicken.createInstance);
                ZombieAnimRig_TigerGrassTiger.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3608);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieAnimRig_TigerGrassTiger", workItem, ZombieAnimRig_TigerGrassTiger.createInstance);
            ZombieAnimRig_TigerGrassTiger.registerReflectionVariant2();
            result = Memory.readInt64(ZombieAnimRig_TigerGrassTiger.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_TigerGrassTiger", 688);
        }
    }

}
