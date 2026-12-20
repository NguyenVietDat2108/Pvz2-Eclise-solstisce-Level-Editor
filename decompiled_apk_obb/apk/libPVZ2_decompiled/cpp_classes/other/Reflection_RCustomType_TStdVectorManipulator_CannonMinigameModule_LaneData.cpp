// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorIN20CannonMinigameModule8LaneDataEEE | VTable: 0x23acb18 (4 virtual slots) | type_info 0x23acb40
// C++ name: Reflection::RCustomType::TStdVectorManipulator<CannonMinigameModule::LaneData>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorIN20CannonMinigameModule8LaneDataEEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_CannonMinigameModule_LaneData : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8f0e18 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x8f0e18..0x8f0e1c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8f0e1c (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_8f0ff4;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_8f0f60;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_8f0f68;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_8f0f74;
        }
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xcccccccd), 253);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x21) {
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11(x23, arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x23 = (int64_t)((x23 + 80));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_8f1020:
        x0 = 1;
        loc_8f1004:
        return x0;
        loc_8f0f60:
        x0 = 0;
        loc_8f0ff4:
        goto loc_8f1004;
        loc_8f0f68:
        sub_5b2bb0((x22 + 16), sp);
        loc_8f0f74:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            sub_8eacdc(arg1, ((int32_t)x0));
            x23 = (int64_t)(((int32_t)x0));
            x25 = 0;
            x26 = 0;
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x25), arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((x25 + 80));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x23));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_8f0ff4;
        // 0x8f0e1c..0x8f1044: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x8f1044 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 4))) * 0xcccccccd);
        // 0x8f1044..0x8f1060: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8eacdc (236 bytes, 59 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8eacdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xcccccccccccccccd));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * 0xcccccccccccccccd)) < (uint64_t)(x1)) {
            return sub_8f1254(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x22 = (int64_t)((x8 + (x1 * 80)));
            if (x22 != x21) {
                do {
                    x23 = (int64_t)((x21 - 80));
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                    if (x24 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 16));
                                x20 = (int64_t)((x20 - 16));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                            goto loc_8ead7c;
                        }
                        x0 = (int64_t)(x24);
                        loc_8ead7c:
                        *(int64_t*)((char*)(x21) - 0x18) = x24;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x30) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)(x23));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x48) = x0;
                        auto call_13_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_13_1);
                    }
                    x21 = (int64_t)(x23);
                } while (x21 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
        }
        return x0;
        // 0x8eacdc..0x8eadc8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x8f1254 (556 bytes, 139 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xcccccccccccccccd);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 4) * prev_x10_1));
            x25 = 0x333333333333333;
            if ((uint64_t)(x10) > (uint64_t)(x25)) goto loc_8f1478;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 4) * 0xcccccccccccccccd));
            if ((uint64_t)(x9) >= (uint64_t)(0x199999999999999)) goto loc_8f1338;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((sp + 24));
            x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x25 != 0) goto loc_8f1344;
            x0 = 0;
            goto loc_8f1350;
        }
        do {
            memset@plt(x0, 0, 76);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 80);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 80));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_8f1448:
        return x0;
        loc_8f1338:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        x23 = (int64_t)((sp + 24));
        loc_8f1344:
        auto call_8_1 = operator_new@plt(((x25 + (x25 << 2)) << 4));
        x0 = (int64_t)(call_8_1);
        loc_8f1350:
        local_0 = (int64_t)(x0);
        local_8 = (int64_t)((x0 + (x21 * 80)));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)((x0 + (x21 * 80)));
        x24 = (int64_t)((x0 + (prev_x21_9 * 80)));
        x25 = (int64_t)(((x0 + (prev_x21_9 * 80)) + (arg1 * 80)));
        do {
            memset@plt(x21, 0, 76);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((x21 + 80));
        } while (x20 != 0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x9 != x8) {
            do {
                *(int64_t*)((char*)(x24) - 0x48) = 0;
                *(int64_t*)((char*)(x24) - 0x40) = 0;
                *(int64_t*)((char*)(x24) - 0x50) = 0;
                *(__int128*)((char*)(x24) - 0x50) = *(__int128*)((x9 - 0x50));
                *(int64_t*)((char*)(x24) - 0x40) = *(int64_t*)((char*)((x9 - 0x50)) + 0x10);
                *(int64_t*)((char*)((x9 - 0x50)) + 0x8) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x10) = 0;
                *(int64_t*)((x9 - 0x50)) = 0;
                *(int64_t*)((char*)(x24) - 0x30) = 0;
                *(int64_t*)((char*)(x24) - 0x28) = 0;
                *(int64_t*)((char*)(x24) - 0x38) = 0;
                *(__int128*)((char*)(x24) - 0x38) = *(__int128*)((char*)((x9 - 0x50)) + 0x18);
                *(int64_t*)((char*)(x24) - 0x28) = *(int64_t*)((char*)((x9 - 0x50)) + 0x28);
                *(int64_t*)((char*)((x9 - 0x50)) + 0x20) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x28) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x18) = 0;
                *(int64_t*)((char*)(x24) - 0x18) = 0;
                *(int64_t*)((char*)(x24) - 0x10) = 0;
                *(int64_t*)((char*)(x24) - 0x20) = 0;
                *(__int128*)((char*)(x24) - 0x20) = *(__int128*)((char*)((x9 - 0x50)) + 0x30);
                *(int64_t*)((char*)(x24) - 0x10) = *(int64_t*)((char*)((x9 - 0x50)) + 0x40);
                *(int64_t*)((char*)((x9 - 0x50)) + 0x38) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x40) = 0;
                *(int64_t*)((char*)((x9 - 0x50)) + 0x30) = 0;
                *(int32_t*)((char*)(x24) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x9 - 0x50)) + 0x48)));
                x9 = (int64_t)((x9 - 0x50));
                x24 = (int64_t)((local_8 - 80));
            } while (x8 != x9);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            goto loc_8f1424;
        }
        loc_8f1424:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = x25;
        local_8 = (int64_t)(x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x23);
        *(int64_t*)(x23) = *(int64_t*)((char*)(arg0) + 0x10);
        local_0 = (int64_t)(x8);
        auto call_15_1 = sub_8f1480(sp);
        x0 = (int64_t)(call_15_1);
        goto loc_8f1448;
        loc_8f1478:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8f1254..0x8f1480: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x8f1480 (196 bytes, 49 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8f1480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_8f14a8: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x21) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x22 - 80);
            x23 = (int64_t)((x22 - 80));
            x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
            if (x24 != 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                if (x20 != x24) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x20 - 16));
                        x20 = (int64_t)((x20 - 16));
                    } while (x24 != x20);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                    goto loc_8f14f0;
                }
                x0 = (int64_t)(x24);
                loc_8f14f0:
                *(int64_t*)((char*)(x22) - 0x18) = x24;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x38));
            if (x0 != 0) {
                *(int64_t*)((char*)(x22) - 0x30) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)(x23));
            if (x0 != 0) goto loc_8f14a0;
            goto loc_8f14a8;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_8f14a0: // loop header
        *(int64_t*)((char*)(x22) - 0x48) = x0;
        operator_delete@plt(x0);
        goto loc_8f14a8;
        // 0x8f1480..0x8f1544: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x23acb18) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN20CannonMinigameModule8LaneDataEEE
    //   [1] 0x8f0e18  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN20CannonMinigameModule8LaneDataEEE; deleting destructor (calls operator delete)
    //   [2] 0x8f0e1c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN20CannonMinigameModule8LaneDataEEE; deleting destructor (calls operator delete)
    //   [3] 0x8f1044  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorIN20CannonMinigameModule8LaneDataEEE
};
