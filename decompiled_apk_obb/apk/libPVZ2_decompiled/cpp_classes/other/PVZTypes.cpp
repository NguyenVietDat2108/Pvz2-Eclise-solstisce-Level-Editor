// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZTypes | VTable: 0x23a95d0 (7 virtual slots) | type_info 0x23a9610 | sizeof: 0x8 (8 bytes)
// C++ name: PVZTypes
// Inheritance (RTTI primary bases): PVZTypes -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PVZTypes : public Sexy_RtObject {
public:
    // vtable[0] @ 0x89ada8 (104 bytes, 26 instructions)
    // strings: ["PVZTypes"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25727a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25727a8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PVZTypes", call_1_2, &PVZTypes_construct_0x89ae10);
            PVZTypes_registerClass_0x89ae60();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25727a8));
        }
        return x0;
        // 0x89ada8..0x89ae10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x89af24 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x89af24..0x89af2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x89ea78 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x89ea78..0x89ea9c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bad48 (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bad48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_5bad48(arg0, *(int64_t*)(arg1));
            sub_5bad48(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x5bad48..0x5badac: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5e58c0 (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e58c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_5e58c0(arg0, *(int64_t*)(arg1));
            sub_5e58c0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x5e58c0..0x5e5924: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6f3020 (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6f3020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_6f3020(arg0, *(int64_t*)(arg1));
            sub_6f3020(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x6f3020..0x6f3084: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x89ad40 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto PVZTypes_getRtClass_0x89ad40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25727a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25727a8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PVZTypes", call_1_2, &PVZTypes_construct_0x89ae10);
            PVZTypes_registerClass_0x89ae60();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25727a8));
        }
        return x0;
        // 0x89ad40..0x89ada8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x89ae10 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto PVZTypes_construct_0x89ae10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(8);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PVZTypes;
        return call_0_1;
        // 0x89ae10..0x89ae60: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x89ae60 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto PVZTypes_registerClass_0x89ae60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 16;
                local_10 = 0;
                auto vcall_2_1 = x0->vfunc_5(sp, &PVZTypes_buildSymbols_0x89af2c, 8, 0);
                x0 = (int64_t)(vcall_2_1);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x89ae60..0x89af24: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x89af2c (1748 bytes, 437 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto PVZTypes_buildSymbols_0x89af2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25727a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7a8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PVZTypes", call_1_2, &PVZTypes_construct_0x89ae10);
            PVZTypes_registerClass_0x89ae60();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7a8) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("PVZTypes", call_3_2, &PVZTypes_construct_0x89ae10);
            PVZTypes_registerClass_0x89ae60();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25727e0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_89b004: // loop header
            std::string sso_0 = "VerifyPlantTypes";
            auto vcall_5_1 = arg0->vfunc_7(3, 1);
            auto call_5_2 = sub_161be6c(arg0, 6, 0, vcall_5_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x25727b0, call_5_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572818), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_89b428;
            loc_89b09c: // loop header
            sso_0 = "VerifyPinataTypes";
            auto vcall_8_1 = arg0->vfunc_7(3, 1);
            auto call_8_2 = sub_161be6c(arg0, 6, 0, vcall_8_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x25727e8, call_8_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572850), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_89b47c;
            loc_89b138: // loop header
            sso_0 = "VerifyZombieTypes";
            auto vcall_11_1 = arg0->vfunc_7(3, 1);
            auto call_11_2 = sub_161be6c(arg0, 6, 0, vcall_11_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2572820, call_11_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2572888), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_89b4d0;
            loc_89b1d4: // loop header
            sso_0 = "VerifyCreatureTypes";
            auto vcall_14_1 = arg0->vfunc_7(3, 1);
            auto call_14_2 = sub_161be6c(arg0, 6, 0, vcall_14_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2572858, call_14_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25728c0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_89b524;
            loc_89b274: // loop header
            sso_0 = "VerifyProjectileTypes";
            auto vcall_17_1 = arg0->vfunc_7(3, 1);
            auto call_17_2 = sub_161be6c(arg0, 6, 0, vcall_17_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2572890, call_17_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25728f8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_89b578;
            loc_89b314: // loop header
            auto call_20_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_20_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_20_1) + 0xf) = *(int64_t*)((char*)("VerifyWorldMapAndLevels") + 0xf);
            *(__int128*)(call_20_1) = *(__int128*)("VerifyWorldMapAndLevels");
            *(uint8_t*)((char*)(call_20_1) + 0x17) = 0;
            auto vcall_20_2 = arg0->vfunc_7(3, 1);
            auto call_20_3 = sub_161be6c(arg0, 6, 0, vcall_20_2, 0);
            auto vcall_20_4 = arg0->vfunc_15(arg1, sp, g_data_0x25728c8, call_20_3, 0);
            x0 = (int64_t)(vcall_20_4);
            if (((local_0) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_21_1);
            }
            return x0;
        }
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x25727e0);
        if (((int32_t)(call_24_1)) == 0) goto loc_89b004;
        *(int64_t*)((char*)(g_data_0x25727b0) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x25727b0) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x25727b0) + 0x20) = 0;
        *(int64_t*)(g_data_0x25727b0) = &vtable_Sexy_Delegate0wRet_bool;
        *(int64_t*)((char*)(g_data_0x25727b0) + 0x8) = g_data_0x89c4c8;
        *(int64_t*)((char*)(g_data_0x25727b0) + 0x28) = g_data_0x89ea9c;
        __cxa_guard_release@plt(g_data_0x25727e0);
        goto loc_89b004;
        loc_89b428:
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2572818);
        if (((int32_t)(call_26_1)) == 0) goto loc_89b09c;
        *(int64_t*)((char*)(g_data_0x25727e8) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x25727e8) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x25727e8) + 0x20) = 0;
        *(int64_t*)(g_data_0x25727e8) = &vtable_Sexy_Delegate0wRet_bool;
        *(int64_t*)((char*)(g_data_0x25727e8) + 0x8) = g_data_0x89cadc;
        *(int64_t*)((char*)(g_data_0x25727e8) + 0x28) = g_data_0x89ea9c;
        __cxa_guard_release@plt(g_data_0x2572818);
        goto loc_89b09c;
        loc_89b47c:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2572850);
        if (((int32_t)(call_28_1)) == 0) goto loc_89b138;
        *(int64_t*)((char*)(g_data_0x2572820) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2572820) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2572820) + 0x20) = 0;
        *(int64_t*)(g_data_0x2572820) = &vtable_Sexy_Delegate0wRet_bool;
        *(int64_t*)((char*)(g_data_0x2572820) + 0x8) = g_data_0x89d010;
        *(int64_t*)((char*)(g_data_0x2572820) + 0x28) = g_data_0x89ea9c;
        __cxa_guard_release@plt(g_data_0x2572850);
        goto loc_89b138;
        loc_89b4d0:
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x2572888);
        if (((int32_t)(call_30_1)) == 0) goto loc_89b1d4;
        *(int64_t*)((char*)(g_data_0x2572858) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2572858) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2572858) + 0x20) = 0;
        *(int64_t*)(g_data_0x2572858) = &vtable_Sexy_Delegate0wRet_bool;
        *(int64_t*)((char*)(g_data_0x2572858) + 0x8) = g_data_0x89d898;
        *(int64_t*)((char*)(g_data_0x2572858) + 0x28) = g_data_0x89ea9c;
        __cxa_guard_release@plt(g_data_0x2572888);
        goto loc_89b1d4;
        loc_89b524:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x25728c0);
        if (((int32_t)(call_32_1)) == 0) goto loc_89b274;
        *(int64_t*)((char*)(g_data_0x2572890) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2572890) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2572890) + 0x20) = 0;
        *(int64_t*)(g_data_0x2572890) = &vtable_Sexy_Delegate0wRet_bool;
        *(int64_t*)((char*)(g_data_0x2572890) + 0x8) = g_data_0x89e140;
        *(int64_t*)((char*)(g_data_0x2572890) + 0x28) = g_data_0x89ea9c;
        __cxa_guard_release@plt(g_data_0x25728c0);
        goto loc_89b274;
        loc_89b578:
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x25728f8);
        if (((int32_t)(call_34_1)) == 0) goto loc_89b314;
        *(int64_t*)((char*)(g_data_0x25728c8) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x25728c8) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x25728c8) + 0x20) = 0;
        *(int64_t*)(g_data_0x25728c8) = &vtable_Sexy_Delegate0wRet_bool;
        *(int64_t*)((char*)(g_data_0x25728c8) + 0x8) = g_data_0x89ea74;
        *(int64_t*)((char*)(g_data_0x25728c8) + 0x28) = g_data_0x89ea9c;
        __cxa_guard_release@plt(g_data_0x25728f8);
        goto loc_89b314;
        // 0x89af2c..0x89b600: 437 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // helper @ 0x89c4c8 (1556 bytes, 389 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89c4c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        local_38 = 0;
        local_40 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x24 = (int64_t)(((char*)(&local_30) + 8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 13, /* sret_x8= */ &local_60);
        x19 = (int64_t)(g_data_0x1bb28ae);
        x25 = 0;
        loc_89c59c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_60);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_60, /* sret_x8= */ &local_80);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            auto vcall_8_2 = x20->vfunc_0();
            local_10 = 0;
            local_20 = 0;
            sub_14d90fc(&local_80, &local_28);
            sub_14da06c(&local_80, &local_10, 0);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            auto call_8_6 = PlantType_getRtClass_0xc6bb70();
            auto vcall_8_7 = vcall_8_2->vfunc_7(call_8_6);
            if (((vcall_8_7) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
                auto call_9_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_3, &local_8, /* sret_x8= */ &local_80);
                auto call_9_5 = RtWeakPtr_IsNull_0x14d926c(&local_80);
                x20 = (int64_t)(call_9_3);
                if (((call_9_5) & 1) != 0) goto loc_89c70c;
                auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_80);
                auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
                x0 = (int64_t)(call_10_2);
                if (x0 == 0) goto loc_89c70c;
                auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_80);
                x20 = (int64_t)(call_11_1);
                goto loc_89c710;
            }
            x25 = 1;
            if (((local_10) & 1) != 0) {
                loc_89c6f0: // loop header
                operator_delete@plt(local_20);
            }
            loc_89c6f8: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_28);
            sub_14ea3b0(&local_60);
            goto loc_89c59c;
        }
        sub_14ea1fc(&local_60);
        sub_5bad48(&local_30, local_38);
        return (((int32_t)((((int32_t)x25) ^ 1))) & 1);
        loc_89c70c:
        x20 = 0;
        loc_89c710:
        RtWeakPtr_Reset_0x14d9154(&local_80);
        x8 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        x21 = (int64_t)((x20 + 0x8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_89c738;
            goto loc_89c7a8;
        }
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
            loc_89c738:
            auto call_20_1 = sub_8a0160(&local_30, x21);
            x22 = (int64_t)(call_20_1);
            if (x24 == x22) goto loc_89c7c0;
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x22 + 56));
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_14d90fc(&local_50, &local_58);
            sub_14da06c(&local_50, &local_80, 0);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_Reset_0x14d9154(&local_58);
        }
        loc_89c7a8:
        x25 = 1;
        loc_89c7ac: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) goto loc_89c6f0;
        goto loc_89c6f8;
        loc_89c7c0:
        auto call_27_1 = sub_8a0270(&local_30, &local_58, x21);
        x8 = (int64_t)(*(int64_t*)(call_27_1));
        x21 = (int64_t)(call_27_1);
        if (x8 == 0) {
            sub_8a0388(&local_30, x19, &local_50, &local_48, /* sret_x8= */ &local_80);
            *(int64_t*)(local_80) = 0;
            *(int64_t*)((char*)(local_80) + 0x8) = 0;
            *(int64_t*)((char*)(local_80) + 0x10) = local_58;
            *(int64_t*)(x21) = local_80;
            x8 = (int64_t)(*(int64_t*)(local_30));
            if (x8 != 0) {
                local_30 = (int64_t)(x8);
            }
            sub_5ad004(local_38);
            local_40 = (int64_t)((local_40 + 1));
            x8 = (int64_t)(local_80);
        }
        RtWeakPtr_CopyAssign_0x14d920c((x8 + 56), &local_8);
        x8 = (int64_t)((x20 + 0x20));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x22 = (int64_t)(((uint64_t)(((int32_t)x9)) < (uint64_t)(2)));
        } else {
            x22 = (int64_t)((*(int64_t*)((char*)(x20) + 0x28) == 0));
        }
        auto call_34_1 = sub_163a83c();
        x21 = (int64_t)(call_34_1);
        if (x21 != 0) {
            auto call_35_1 = PlantFramework_getRtClass_0x7c6f38();
            auto vcall_35_2 = x21->vfunc_7(call_35_1);
            x21 = (int64_t)((((int32_t)((((int32_t)x22) | (~((int32_t)(vcall_35_2)))))) & 1));
        } else {
            x21 = 1;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_58);
        RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x20 + 104));
        sub_14d90fc(&local_80, &local_58);
        auto call_37_4 = sub_14d9170(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        auto call_37_6 = sub_5d8abc(&local_58);
        x20 = (int64_t)(((call_37_4 != 0) ? ((int32_t)x21) : (0 + 1)));
        if (((call_37_6) & 1) == 0) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_14d90fc(&local_50, &local_58);
            sub_14da06c(&local_50, &local_80, 0);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            x20 = 1;
        }
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x25 = (int64_t)((((int32_t)((((int32_t)x20) | ((int32_t)((((int32_t)x25) & 1)))))) != 0));
        goto loc_89c7ac;
        // 0x89c4c8..0x89cadc: 389 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 84 basic blocks (21 unwind)
    }

    // helper @ 0x89cadc (1332 bytes, 333 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89cadc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        local_38 = 0;
        local_40 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x24 = (int64_t)(((char*)(&local_30) + 8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 12, /* sret_x8= */ &local_60);
        x19 = (int64_t)(g_data_0x1bb28ae);
        x25 = 0;
        loc_89cbb0: // loop header
        auto call_3_1 = sub_14ea3cc(&local_60);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_60, /* sret_x8= */ &local_80);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_80);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            auto vcall_8_2 = x20->vfunc_0();
            local_10 = 0;
            local_20 = 0;
            sub_14d90fc(&local_80, &local_28);
            sub_14da06c(&local_80, &local_10, 0);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            auto call_8_6 = PinataType_getRtClass_0x12651a4();
            auto vcall_8_7 = vcall_8_2->vfunc_7(call_8_6);
            if (((vcall_8_7) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
                auto call_9_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_3, &local_8, /* sret_x8= */ &local_80);
                auto call_9_5 = RtWeakPtr_IsNull_0x14d926c(&local_80);
                x20 = (int64_t)(call_9_3);
                if (((call_9_5) & 1) != 0) goto loc_89cd20;
                auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_80);
                auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
                x0 = (int64_t)(call_10_2);
                if (x0 == 0) goto loc_89cd20;
                auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_80);
                x20 = (int64_t)(call_11_1);
                goto loc_89cd24;
            }
            x25 = 1;
            if (((local_10) & 1) != 0) {
                loc_89cd04: // loop header
                operator_delete@plt(local_20);
            }
            loc_89cd0c: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_28);
            sub_14ea3b0(&local_60);
            goto loc_89cbb0;
        }
        sub_14ea1fc(&local_60);
        sub_89eaa4(&local_30, local_38);
        return (((int32_t)((((int32_t)x25) ^ 1))) & 1);
        loc_89cd20:
        x20 = 0;
        loc_89cd24:
        RtWeakPtr_Reset_0x14d9154(&local_80);
        x8 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        x21 = (int64_t)((x20 + 0x8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_89cdc0;
            loc_89cd40: // loop header
            auto call_18_1 = sub_8a04d4(&local_30, x21);
            x22 = (int64_t)(call_18_1);
            if (x24 == x22) goto loc_89cdc8;
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x22 + 56));
            local_80 = 0;
            local_90 = 0;
            sub_14d90fc(&local_50, &local_58);
            sub_14da06c(&local_50, &local_80, 0);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_Reset_0x14d9154(&local_58);
            x25 = 1;
            goto loc_89ce90;
        }
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) goto loc_89cd40;
        loc_89cdc0:
        x25 = 1;
        loc_89ce90:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) goto loc_89cd04;
        goto loc_89cd0c;
        loc_89cdc8:
        auto call_24_1 = sub_8a05e4(&local_30, &local_58, x21);
        x8 = (int64_t)(*(int64_t*)(call_24_1));
        x21 = (int64_t)(call_24_1);
        if (x8 == 0) {
            sub_8a06fc(&local_30, x19, &local_50, &local_48, /* sret_x8= */ &local_80);
            *(int64_t*)(local_80) = 0;
            *(int64_t*)((char*)(local_80) + 0x8) = 0;
            *(int64_t*)((char*)(local_80) + 0x10) = local_58;
            *(int64_t*)(x21) = local_80;
            x8 = (int64_t)(*(int64_t*)(local_30));
            if (x8 != 0) {
                local_30 = (int64_t)(x8);
            }
            sub_5ad004(local_38);
            local_40 = (int64_t)((local_40 + 1));
            x8 = (int64_t)(local_80);
        }
        RtWeakPtr_CopyAssign_0x14d920c((x8 + 56), &local_8);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x20));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x9 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x38));
            if (((x9) & 1) == 0) goto loc_89ce74;
            loc_89ce60: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
            goto loc_89ce78;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        x9 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x38));
        if (((x9) & 1) != 0) goto loc_89ce60;
        loc_89ce74:
        x9 = (int64_t)(((uint64_t)(x9) >> 1));
        loc_89ce78:
        x25 = (int64_t)((((int32_t)x25) | ((int32_t)((((int32_t)((x8 == 0))) | ((int32_t)((x9 == 0))))))));
        goto loc_89ce90;
        // 0x89cadc..0x89d010: 333 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 70 basic blocks (16 unwind)
    }

    // helper @ 0x89d010 (2184 bytes, 546 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89d010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        local_58 = 0;
        local_60 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x24 = (int64_t)(((char*)(&local_50) + 8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 20, /* sret_x8= */ &local_70);
        x25 = 0x2593760;
        x26 = 0xaaaaaaaaaaaaaaab;
        x27 = 0;
        x28 = (int64_t)(g_data_0x1bb28ae);
        loc_89d0f8: // loop header
        auto call_3_1 = sub_14ea3cc(&local_70);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_70, /* sret_x8= */ &local_90);
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
            auto vcall_8_2 = x20->vfunc_0();
            local_30 = 0;
            local_40 = 0;
            sub_14d90fc(&local_90, &local_48);
            sub_14da06c(&local_90, &local_30, 0);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            auto call_8_6 = ZombieType_getRtClass_0x1067c54();
            auto vcall_8_7 = vcall_8_2->vfunc_7(call_8_6);
            if (((vcall_8_7) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
                auto call_9_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_3, &local_28, /* sret_x8= */ &local_90);
                auto call_9_5 = RtWeakPtr_IsNull_0x14d926c(&local_90);
                x20 = (int64_t)(call_9_3);
                if (((call_9_5) & 1) != 0) goto loc_89d268;
                auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
                x0 = (int64_t)(call_10_2);
                if (x0 == 0) goto loc_89d268;
                auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                x20 = (int64_t)(call_11_1);
                goto loc_89d26c;
            }
            x27 = 1;
            if (((local_30) & 1) != 0) {
                loc_89d24c: // loop header
                operator_delete@plt(local_40);
            }
            loc_89d254: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_48);
            sub_14ea3b0(&local_70);
            goto loc_89d0f8;
        }
        sub_14ea1fc(&local_70);
        sub_5e58c0(&local_50, local_58);
        return (((int32_t)((((int32_t)x27) ^ 1))) & 1);
        loc_89d268:
        x20 = 0;
        loc_89d26c:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x8 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        x21 = (int64_t)((x20 + 0x8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_89d294;
            goto loc_89d304;
        }
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
            loc_89d294:
            auto call_20_1 = sub_8a0848(&local_50, x21);
            x22 = (int64_t)(call_20_1);
            if (x24 == x22) goto loc_89d31c;
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 56));
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            sub_14d90fc(&local_68, &local_10);
            sub_14da06c(&local_68, &local_90, 0);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        loc_89d304:
        x27 = 1;
        loc_89d308: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_30) & 1) != 0) goto loc_89d24c;
        goto loc_89d254;
        loc_89d31c:
        auto call_27_1 = sub_8a0958(&local_50, &local_10, x21);
        x8 = (int64_t)(*(int64_t*)(call_27_1));
        x21 = (int64_t)(call_27_1);
        if (x8 == 0) {
            sub_8a0a70(&local_50, x28, &local_68, &local_8, /* sret_x8= */ &local_90);
            *(int64_t*)(local_90) = 0;
            *(int64_t*)((char*)(local_90) + 0x8) = 0;
            *(int64_t*)((char*)(local_90) + 0x10) = local_10;
            *(int64_t*)(x21) = local_90;
            x8 = (int64_t)(*(int64_t*)(local_50));
            if (x8 != 0) {
                local_50 = (int64_t)(x8);
            }
            sub_5ad004(local_58);
            local_60 = (int64_t)((local_60 + 1));
            x8 = (int64_t)(local_90);
        }
        RtWeakPtr_CopyAssign_0x14d920c((x8 + 56), &local_28);
        x8 = (int64_t)((x20 + 0x20));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_89d3c8;
            loc_89d3b4: // loop header
            if ((((int32_t)x9) & 1) != 0) goto loc_89d3d0;
            goto loc_89d3d4;
        }
        if (*(int64_t*)((char*)(x20) + 0x28) != 0) goto loc_89d3b4;
        loc_89d3c8:
        x22 = 0;
        loc_89d404:
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, (x20 + 224));
        sub_14d90fc(&local_90, &local_68);
        auto call_41_4 = sub_14d9170(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        if (call_41_4 != 0) {
            auto call_42_1 = sub_5d8abc(&local_68);
            if (((call_42_1) & 1) != 0) goto loc_89d488;
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            sub_14d90fc(&local_10, &local_68);
            sub_14da06c(&local_10, &local_90, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        x22 = 1;
        loc_89d488:
        auto call_46_1 = sub_1069208(x20);
        if (((call_46_1) & 1) != 0) {
            auto call_47_1 = sub_1069e38(x20);
            if ((((int32_t)(call_47_1)) & (1ULL << 31)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb0));
                if (*(int64_t*)((char*)(x20) + 0xb8) != x8) {
                    x19 = 0;
                    x21 = 0;
                    do {
                        auto call_50_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x7c8), (x8 + x19));
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xb0));
                        x19 = (int64_t)((x19 + 24));
                        x21 = (int64_t)((x21 + 1));
                        x22 = (int64_t)((((int32_t)x22) | ((int32_t)((call_50_1 == 0)))));
                    } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0xb8) - x8)) >> 3) * x26)) > (uint64_t)(x21));
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc8));
                if (*(int64_t*)((char*)(x20) + 0xd0) != x8) {
                    x19 = 0;
                    x21 = 0;
                    do {
                        auto call_53_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x7c8), (x8 + x19));
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0xc8));
                        x19 = (int64_t)((x19 + 24));
                        x21 = (int64_t)((x21 + 1));
                        x22 = (int64_t)((((int32_t)x22) | ((int32_t)((call_53_1 == 0)))));
                    } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0xd0) - x8)) >> 3) * x26)) > (uint64_t)(x21));
                }
            }
        }
        sub_603560(&local_90, (x20 + 200));
        x8 = (int64_t)(local_98);
        x19 = (int64_t)(local_90);
        if (x8 != x19) {
            x21 = 0;
            x28 = 0;
            do {
                auto call_56_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x7c8), (x19 + x21));
                if (call_56_1 == 0) {
                    local_10 = 0;
                    local_20 = 0;
                    sub_14d90fc(&local_8, &local_68);
                    sub_14da06c(&local_8, &local_10, 0);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    auto call_57_4 = sub_1069208(x20);
                    x22 = (int64_t)((((int32_t)x22) | ((int32_t)(call_57_4))));
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
                x8 = (int64_t)(local_98);
                x19 = (int64_t)(local_90);
                x21 = (int64_t)((x21 + 24));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x19)) >> 3) * x26)) > (uint64_t)(x28));
            x28 = (int64_t)(g_data_0x1bb28ae);
        }
        if (x19 != 0) {
            if (x19 != x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_90);
                goto loc_89d61c;
            }
            x0 = (int64_t)(x19);
            loc_89d61c:
            local_98 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_68);
        x27 = (int64_t)((((int32_t)x27) | ((int32_t)x22)));
        goto loc_89d308;
        loc_89d3d0:
        loc_89d3d4:
        auto call_38_1 = sub_163a83c();
        x21 = (int64_t)(call_38_1);
        if (x21 != 0) {
            auto call_39_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_39_2 = x21->vfunc_7(call_39_1);
            x22 = (int64_t)((((int32_t)(vcall_39_2)) ^ 1));
        } else {
            x22 = 1;
        }
        goto loc_89d404;
        // 0x89d010..0x89d898: 546 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 136 basic blocks (30 unwind)
    }

    // helper @ 0x89d898 (2216 bytes, 554 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89d898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        local_58 = 0;
        local_60 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x24 = (int64_t)(((char*)(&local_50) + 8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 23, /* sret_x8= */ &local_70);
        x25 = 0x2593760;
        x26 = 0xaaaaaaaaaaaaaaab;
        x27 = 0;
        x28 = (int64_t)(g_data_0x1bb28ae);
        loc_89d980: // loop header
        auto call_3_1 = sub_14ea3cc(&local_70);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_70, /* sret_x8= */ &local_90);
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_90);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_48);
            auto vcall_8_2 = x20->vfunc_0();
            local_30 = 0;
            local_40 = 0;
            sub_14d90fc(&local_90, &local_48);
            sub_14da06c(&local_90, &local_30, 0);
            RtWeakPtr_Reset_0x14d9154(&local_90);
            auto call_8_6 = CreatureType_getRtClass_0x1262e30();
            auto vcall_8_7 = vcall_8_2->vfunc_7(call_8_6);
            if (((vcall_8_7) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
                auto call_9_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_3, &local_28, /* sret_x8= */ &local_90);
                auto call_9_5 = RtWeakPtr_IsNull_0x14d926c(&local_90);
                x20 = (int64_t)(call_9_3);
                if (((call_9_5) & 1) != 0) goto loc_89daf0;
                auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(&local_90);
                auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
                x0 = (int64_t)(call_10_2);
                if (x0 == 0) goto loc_89daf0;
                auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_90);
                x20 = (int64_t)(call_11_1);
                goto loc_89daf4;
            }
            x27 = 1;
            if (((local_30) & 1) != 0) {
                loc_89dad4: // loop header
                operator_delete@plt(local_40);
            }
            loc_89dadc: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_48);
            sub_14ea3b0(&local_70);
            goto loc_89d980;
        }
        sub_14ea1fc(&local_70);
        sub_6f3020(&local_50, local_58);
        return (((int32_t)((((int32_t)x27) ^ 1))) & 1);
        loc_89daf0:
        x20 = 0;
        loc_89daf4:
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x8 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        x21 = (int64_t)((x20 + 0x8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_89db1c;
            goto loc_89db8c;
        }
        if (*(int64_t*)((char*)(x20) + 0x10) != 0) {
            loc_89db1c:
            auto call_20_1 = sub_8a0bbc(&local_50, x21);
            x22 = (int64_t)(call_20_1);
            if (x24 == x22) goto loc_89dba4;
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 56));
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            sub_14d90fc(&local_68, &local_10);
            sub_14da06c(&local_68, &local_90, 0);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        loc_89db8c:
        x27 = 1;
        loc_89db90: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_30) & 1) != 0) goto loc_89dad4;
        goto loc_89dadc;
        loc_89dba4:
        auto call_27_1 = sub_8a0ccc(&local_50, &local_10, x21);
        x8 = (int64_t)(*(int64_t*)(call_27_1));
        x21 = (int64_t)(call_27_1);
        if (x8 == 0) {
            sub_8a0de4(&local_50, x28, &local_68, &local_8, /* sret_x8= */ &local_90);
            *(int64_t*)(local_90) = 0;
            *(int64_t*)((char*)(local_90) + 0x8) = 0;
            *(int64_t*)((char*)(local_90) + 0x10) = local_10;
            *(int64_t*)(x21) = local_90;
            x8 = (int64_t)(*(int64_t*)(local_50));
            if (x8 != 0) {
                local_50 = (int64_t)(x8);
            }
            sub_5ad004(local_58);
            local_60 = (int64_t)((local_60 + 1));
            x8 = (int64_t)(local_90);
        }
        RtWeakPtr_CopyAssign_0x14d920c((x8 + 56), &local_28);
        x8 = (int64_t)((x20 + 0x20));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_89dc50;
            loc_89dc3c: // loop header
            if ((((int32_t)x9) & 1) != 0) goto loc_89dc58;
            goto loc_89dc5c;
        }
        if (*(int64_t*)((char*)(x20) + 0x28) != 0) goto loc_89dc3c;
        loc_89dc50:
        x22 = 0;
        loc_89dc8c:
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, (x20 + 224));
        sub_14d90fc(&local_90, &local_68);
        auto call_41_4 = sub_14d9170(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        if (call_41_4 != 0) {
            auto call_42_1 = sub_5d8abc(&local_68);
            if (((call_42_1) & 1) != 0) goto loc_89dd10;
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            sub_14d90fc(&local_10, &local_68);
            sub_14da06c(&local_10, &local_90, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        x22 = 1;
        loc_89dd10:
        auto call_46_1 = sub_1263c98(x20);
        if (((call_46_1) & 1) != 0) {
            auto call_47_1 = sub_1263bf4(x20);
            x8 = (int64_t)(*(int64_t*)(call_47_1));
            x21 = (int64_t)(call_47_1);
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x19 = 0;
                x28 = 0;
                do {
                    auto call_49_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x7c8), (x8 + x19));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x19 = (int64_t)((x19 + 24));
                    x22 = (int64_t)((((int32_t)x22) | ((int32_t)((call_49_1 == 0)))));
                    x28 = (int64_t)((x28 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3) * x26)) > (uint64_t)(x28));
            }
            auto call_50_1 = sub_1263bfc(x20);
            x8 = (int64_t)(*(int64_t*)(call_50_1));
            x21 = (int64_t)(call_50_1);
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x19 = 0;
                x28 = 0;
                do {
                    auto call_52_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x7c8), (x8 + x19));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x19 = (int64_t)((x19 + 24));
                    x22 = (int64_t)((((int32_t)x22) | ((int32_t)((call_52_1 == 0)))));
                    x28 = (int64_t)((x28 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 3) * x26)) > (uint64_t)(x28));
            }
        }
        auto call_53_1 = sub_1263bfc(x20);
        sub_603560(&local_90, call_53_1);
        x8 = (int64_t)(local_98);
        x19 = (int64_t)(local_90);
        if (x8 != x19) {
            x21 = 0;
            x28 = 0;
            do {
                auto call_55_1 = sub_7b8278(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x7c8), (x19 + x21));
                if (call_55_1 == 0) {
                    local_10 = 0;
                    local_20 = 0;
                    sub_14d90fc(&local_8, &local_68);
                    sub_14da06c(&local_8, &local_10, 0);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    auto call_56_4 = sub_1263c98(x20);
                    x22 = (int64_t)((((int32_t)x22) | ((int32_t)(call_56_4))));
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
                x8 = (int64_t)(local_98);
                x19 = (int64_t)(local_90);
                x21 = (int64_t)((x21 + 24));
                x28 = (int64_t)((x28 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x19)) >> 3) * x26)) > (uint64_t)(x28));
        }
        x28 = (int64_t)(g_data_0x1bb28ae);
        if (x19 != 0) {
            if (x19 != x8) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_90);
                goto loc_89deb8;
            }
            x0 = (int64_t)(x19);
            loc_89deb8:
            local_98 = (int64_t)(x19);
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_68);
        x27 = (int64_t)((((int32_t)x27) | ((int32_t)x22)));
        goto loc_89db90;
        loc_89dc58:
        loc_89dc5c:
        auto call_38_1 = sub_163a83c();
        x21 = (int64_t)(call_38_1);
        if (x21 != 0) {
            auto call_39_1 = Creature_getRtClass_0xd40bbc();
            auto vcall_39_2 = x21->vfunc_7(call_39_1);
            x22 = (int64_t)((((int32_t)(vcall_39_2)) ^ 1));
        } else {
            x22 = 1;
        }
        goto loc_89dc8c;
        // 0x89d898..0x89e140: 554 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 135 basic blocks (31 unwind)
    }

    // helper @ 0x89e140 (684 bytes, 171 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89e140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        local_30 = 0;
        local_28 = (int64_t)(((char*)(&local_28) + 8));
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 24, /* sret_x8= */ &local_48);
        x21 = 0;
        loc_89e204: // loop header
        auto call_3_1 = sub_14ea3cc(&local_48);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_8);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            local_8 = 0;
            local_18 = 0;
            sub_14d90fc(&local_40, &local_20);
            sub_14da06c(&local_40, &local_8, 0);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            auto vcall_8_2 = x19->vfunc_0();
            auto call_8_3 = ProjectilePropertySheet_getRtClass_0x67ae58();
            auto vcall_8_4 = vcall_8_2->vfunc_7(call_8_3);
            x21 = (int64_t)((((int32_t)x21) | ((int32_t)((((int32_t)(vcall_8_4)) ^ 1)))));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_14ea3b0(&local_48);
            goto loc_89e204;
        }
        sub_14ea1fc(&local_48);
        sub_89eb08(&local_28, local_30);
        return (((int32_t)((((int32_t)x21) ^ 1))) & 1);
        // 0x89e140..0x89e3ec: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (7 unwind)
    }

    // helper @ 0x89e3ec (1672 bytes, 418 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89e3ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        auto call_0_1 = sub_14291c4();
        x19 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x19) + 0x10) == *(int64_t*)((char*)(x19) + 0x8)) {
            x28 = 0;
            loc_89e434: // loop header
            sub_65fe58();
            sub_c9a918();
            return (((int32_t)((((int32_t)x28) ^ 1))) & 1);
        }
        x20 = 0;
        x25 = 0xaaaaaaaaaaaaaaab;
        x26 = 0x180;
        x28 = 0;
        do {
            auto call_71_1 = sub_1429ba8();
            auto call_71_2 = sub_d9538c(call_71_1, ((int32_t)x20));
            x21 = (int64_t)(call_71_2);
            if (x21 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
                if (x9 != x8) goto loc_89e4a8;
            }
            loc_89e940:
            auto v73_1 = (((int64_t)((*(int64_t*)((char*)(x19) + 0x10) - *(int64_t*)((char*)(x19) + 0x8))) >> 5) * 0x8e38e38e38e38e39);
            x20 = (int64_t)((x20 + 1));
        } while ((uint64_t)(x20) < (uint64_t)(v73_1));
        goto loc_89e434;
        loc_89e4a8: // loop header
        x27 = 0;
        do {
            if (((int32_t)(*(int32_t*)((char*)((x8 + (x27 * x26))) + 0x14))) == 1) {
                local_60 = 0;
                local_50 = 0;
                x9 = (int64_t)(((x8 + (x27 * x26)) + 0x38));
                if ((((int32_t)(*(uint8_t*)(x9))) & 1) == 0) {
                    local_60 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_50) = *(__int128*)(x9);
                } else {
                    int64_t prev_x8_56 = x8;
                    x8 = (int64_t)((x8 + (x27 * x26)));
                    x22 = (int64_t)(*(int64_t*)((char*)((prev_x8_56 + (x27 * x26))) + 0x40));
                    if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x40)) >= (uint64_t)(-16)) goto loc_89e970;
                    x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x48));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_50 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_89e89c;
                        goto loc_89e8ac;
                    }
                    auto call_60_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_50 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_60_1);
                    x25 = 0xaaaaaaaaaaaaaaab;
                    loc_89e89c:
                    memcpy@plt(x24, x23, x22);
                    loc_89e8ac:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_63_1 = sub_65fe58();
                auto call_63_2 = sub_c99878(call_63_1, &local_50);
                if (((call_63_2) & 1) != 0) {
                    auto call_64_1 = sub_65fe58();
                    local_30 = 0;
                    local_40 = 0;
                    x22 = (int64_t)(call_64_1);
                    if (((local_50) & 1) != 0) goto loc_89e4b0;
                    local_40 = (int64_t)(local_60);
                    *(__int128*)(&local_30) = *(__int128*)(&local_50);
                    goto loc_89e510;
                }
                x28 = 1;
                if (((local_50) & 1) != 0) {
                    loc_89e8f8:
                    operator_delete@plt(local_60);
                }
                loc_89e900:
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
                x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x28));
            }
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(x27) < (uint64_t)((((int64_t)((x9 - x8)) >> 7) * x25)));
        goto loc_89e940;
        loc_89e4b0: // loop header
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x23 << 1))));
                if (x23 != 0) goto loc_89e4fc;
                goto loc_89e50c;
            }
            auto call_10_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_10_1);
            loc_89e4fc:
            memcpy@plt(x25, x24, x23);
            loc_89e50c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_89e510: // loop header
            sub_c9a72c(x22, &local_30, /* sret_x8= */ &local_48);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_15_1 = sub_5d8abc(&local_48);
            x25 = 0xaaaaaaaaaaaaaaab;
            x26 = 0x180;
            if (((call_15_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                if (*(int64_t*)((char*)(x22) + 0x2a0) == *(int64_t*)((char*)(x22) + 0x298)) {
                    sub_14d90fc(&local_28, (x22 + 128));
                    auto call_21_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    x23 = (int64_t)((x22 + 128));
                    x24 = (int64_t)(((int32_t)(call_21_2)));
                    if (((x24) & 1) == 0) goto loc_89e6a8;
                    auto call_22_1 = sub_5d8abc(x23);
                    if (((call_22_1) & 1) == 0) goto loc_89e6a8;
                    RtObjectIdMgr_GetInstance_0x14d925c(x23);
                    x24 = (int64_t)RtWeakPtr_Resolve(x23);
                    auto call_27_2 = StageModuleProperties_getRtClass_0x81d9b0();
                    auto vcall_27_3 = x23->vfunc_4(call_27_2);
                    x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                    if (((vcall_27_3) & 1) == 0) goto loc_89e6a8;
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa0));
                if (*(int64_t*)((char*)(x22) + 0xa8) != x8) goto loc_89e6c0;
                loc_89e66c: // loop header
                bool cond_29 = (*(int64_t*)((char*)(x22) + 0x268) == *(int64_t*)((char*)(x22) + 0x270));
                int64_t prev_x22_29 = x22;
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x270));
                x23 = (int64_t)(*(int64_t*)((char*)(prev_x22_29) + 0x268));
                x25 = 0xaaaaaaaaaaaaaaab;
                if (cond_29) goto loc_89e6ac;
                do {
                    auto call_30_1 = sub_65fe58();
                    auto call_30_2 = sub_c99878(call_30_1, x23);
                    x23 = (int64_t)((x23 + 24));
                    x28 = (int64_t)((((int32_t)x28) | ((int32_t)((((int32_t)(call_30_2)) ^ 1)))));
                } while (x22 != x23);
                goto loc_89e6ac;
            }
            loc_89e6a8:
            x28 = 1;
            loc_89e6ac:
            RtWeakPtr_Reset_0x14d9154(&local_48);
            if (((local_50) & 1) == 0) {
                goto loc_89e900;
            }
            goto loc_89e8f8;
        }
        throw_length_error_0x5ac64c(&local_30);
        loc_89e6c0:
        x24 = 0;
        x25 = 0;
        do {
            sub_14d90fc(&local_20, (x8 + x24));
            auto call_37_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
            if (((call_37_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
                auto call_38_3 = sub_5d8abc(&local_18);
                if (((call_38_3) & 1) == 0) goto loc_89e7d8;
                auto call_39_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_18);
                if (((call_39_1) & 1) == 0) goto loc_89e7d8;
                auto call_40_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_40_1, &local_18, /* sret_x8= */ &local_70);
                auto call_40_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
                x23 = (int64_t)(call_40_1);
                if (((call_40_3) & 1) != 0) goto loc_89e770;
                auto call_41_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                auto call_41_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_41_1)));
                x0 = (int64_t)(call_41_2);
                if (x0 == 0) goto loc_89e770;
                auto call_42_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x23 = (int64_t)(call_42_1);
                goto loc_89e774;
            }
            x28 = 1;
            loc_89e7e4:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa0));
            x24 = (int64_t)((x24 + 8));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0xa8) - x8)) >> 3)) > (uint64_t)(x25));
        goto loc_89e66c;
        loc_89e6cc: // loop header
        x26 = 0x180;
        x28 = 1;
        loc_89e7dc:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        goto loc_89e7e4;
        loc_89e770:
        x23 = 0;
        loc_89e774:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if (x23 != 0) {
            auto call_46_1 = LevelModuleProperties_getRtClass_0x11c7604();
            auto vcall_46_2 = x23->vfunc_4(call_46_1);
            if (((vcall_46_2) & 1) == 0) goto loc_89e6cc;
            auto vcall_47_1 = x23->vfunc_14();
            x23 = (int64_t)(vcall_47_1);
            x26 = 0x180;
            if (x23 != 0) {
                auto call_48_1 = LevelModule_getRtClass_0x10b8ccc();
                auto vcall_48_2 = x23->vfunc_7(call_48_1);
                x26 = 0x180;
                if (((vcall_48_2) & 1) != 0) goto loc_89e7dc;
            }
        }
        loc_89e7d8:
        x28 = 1;
        goto loc_89e7dc;
        loc_89e970:
        throw_length_error_0x5ac64c(&local_50);
        // 0x89e3ec..0x89ea74: 418 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 109 basic blocks (16 unwind)
    }

    // helper @ 0x89ea74 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89ea74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_89e3ec(arg0);
        // 0x89ea74..0x89ea78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x89ea9c (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89ea9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_1();
        // 0x89ea9c..0x89eaa4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x89eaa4 (100 bytes, 25 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89eaa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_89eaa4(arg0, *(int64_t*)(arg1));
            sub_89eaa4(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x89eaa4..0x89eb08: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x89eb08 (100 bytes, 25 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89eb08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_89eb08(arg0, *(int64_t*)(arg1));
            sub_89eb08(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x89eb08..0x89eb6c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x8a0160 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a0160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_8a01e8;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_8a01e8:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a0254;
                        goto loc_8a0258;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_8a0258:
                    return x20;
                }
            }
        }
        loc_8a0254:
        x20 = (int64_t)(arg0);
        goto loc_8a0258;
        // 0x8a0160..0x8a0270: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8a0270 (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a0270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_8a02bc:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a0330;
                    loc_8a02fc: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_8a0340;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_8a0340;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a0348;
                    goto loc_8a0354;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_8a02fc;
            loc_8a0330:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_8a0364;
            x20 = (int64_t)(x22);
            goto loc_8a02b8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_8a036c:
        return x20;
        loc_8a02b8: // loop header
        x22 = (int64_t)(x8);
        goto loc_8a02bc;
        loc_8a0340:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_8a0348:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_8a02b8;
        }
        loc_8a0354:
        *(int64_t*)(arg1) = x22;
        goto loc_8a036c;
        loc_8a0364:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_8a036c;
        // 0x8a0270..0x8a0388: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x8a0388 (332 bytes, 83 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a0388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_8a0474;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_8a0438;
                goto loc_8a0448;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_8a0438:
            memcpy@plt(x24, x23, x22);
            loc_8a0448:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_9_1 = RtWeakPtr_InitNull_0x14d90dc((x20 + 56));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_9_1;
        loc_8a0474:
        throw_length_error_0x5ac64c(x21);
        // 0x8a0388..0x8a04d4: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x8a04d4 (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a04d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_8a055c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_8a055c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a05c8;
                        goto loc_8a05cc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_8a05cc:
                    return x20;
                }
            }
        }
        loc_8a05c8:
        x20 = (int64_t)(arg0);
        goto loc_8a05cc;
        // 0x8a04d4..0x8a05e4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8a05e4 (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a05e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_8a0630:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a06a4;
                    loc_8a0670: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_8a06b4;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_8a06b4;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a06bc;
                    goto loc_8a06c8;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_8a0670;
            loc_8a06a4:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_8a06d8;
            x20 = (int64_t)(x22);
            goto loc_8a062c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_8a06e0:
        return x20;
        loc_8a062c: // loop header
        x22 = (int64_t)(x8);
        goto loc_8a0630;
        loc_8a06b4:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_8a06bc:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_8a062c;
        }
        loc_8a06c8:
        *(int64_t*)(arg1) = x22;
        goto loc_8a06e0;
        loc_8a06d8:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_8a06e0;
        // 0x8a05e4..0x8a06fc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x8a06fc (332 bytes, 83 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a06fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_8a07e8;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_8a07ac;
                goto loc_8a07bc;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_8a07ac:
            memcpy@plt(x24, x23, x22);
            loc_8a07bc:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_9_1 = RtWeakPtr_InitNull_0x14d90dc((x20 + 56));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_9_1;
        loc_8a07e8:
        throw_length_error_0x5ac64c(x21);
        // 0x8a06fc..0x8a0848: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x8a0848 (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a0848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_8a08d0;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_8a08d0:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a093c;
                        goto loc_8a0940;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_8a0940:
                    return x20;
                }
            }
        }
        loc_8a093c:
        x20 = (int64_t)(arg0);
        goto loc_8a0940;
        // 0x8a0848..0x8a0958: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8a0958 (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a0958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_8a09a4:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a0a18;
                    loc_8a09e4: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_8a0a28;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_8a0a28;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a0a30;
                    goto loc_8a0a3c;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_8a09e4;
            loc_8a0a18:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_8a0a4c;
            x20 = (int64_t)(x22);
            goto loc_8a09a0;
        }
        *(int64_t*)(arg1) = arg0;
        loc_8a0a54:
        return x20;
        loc_8a09a0: // loop header
        x22 = (int64_t)(x8);
        goto loc_8a09a4;
        loc_8a0a28:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_8a0a30:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_8a09a0;
        }
        loc_8a0a3c:
        *(int64_t*)(arg1) = x22;
        goto loc_8a0a54;
        loc_8a0a4c:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_8a0a54;
        // 0x8a0958..0x8a0a70: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x8a0a70 (332 bytes, 83 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a0a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_8a0b5c;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_8a0b20;
                goto loc_8a0b30;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_8a0b20:
            memcpy@plt(x24, x23, x22);
            loc_8a0b30:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_9_1 = RtWeakPtr_InitNull_0x14d90dc((x20 + 56));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_9_1;
        loc_8a0b5c:
        throw_length_error_0x5ac64c(x21);
        // 0x8a0a70..0x8a0bbc: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x8a0bbc (272 bytes, 68 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a0bbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_8a0c44;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_8a0c44:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a0cb0;
                        goto loc_8a0cb4;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_8a0cb4:
                    return x20;
                }
            }
        }
        loc_8a0cb0:
        x20 = (int64_t)(arg0);
        goto loc_8a0cb4;
        // 0x8a0bbc..0x8a0ccc: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8a0ccc (280 bytes, 70 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a0ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_8a0d18:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a0d8c;
                    loc_8a0d58: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_8a0d9c;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_8a0d9c;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8a0da4;
                    goto loc_8a0db0;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_8a0d58;
            loc_8a0d8c:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_8a0dc0;
            x20 = (int64_t)(x22);
            goto loc_8a0d14;
        }
        *(int64_t*)(arg1) = arg0;
        loc_8a0dc8:
        return x20;
        loc_8a0d14: // loop header
        x22 = (int64_t)(x8);
        goto loc_8a0d18;
        loc_8a0d9c:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_8a0da4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_8a0d14;
        }
        loc_8a0db0:
        *(int64_t*)(arg1) = x22;
        goto loc_8a0dc8;
        loc_8a0dc0:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_8a0dc8;
        // 0x8a0ccc..0x8a0de4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x8a0de4 (332 bytes, 83 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a0de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_8a0ed0;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_8a0e94;
                goto loc_8a0ea4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_8a0e94:
            memcpy@plt(x24, x23, x22);
            loc_8a0ea4:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_9_1 = RtWeakPtr_InitNull_0x14d90dc((x20 + 56));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_9_1;
        loc_8a0ed0:
        throw_length_error_0x5ac64c(x21);
        // 0x8a0de4..0x8a0f30: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xc99878 (128 bytes, 32 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c99878(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x22) {
            loc_c99898: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x21)))->vfunc_3(arg1);
            x20 = (int64_t)(*(int64_t*)(x21));
            x21 = (int64_t)((x21 + 0x8));
            if (((vcall_1_1) & 1) == 0) {
                if (x22 != x21) goto loc_c99898;
                goto loc_c998e4;
            }
            if (x20 != 0) {
                return x20->vfunc_4(arg1);
            }
        }
        loc_c998e4:
        return 0;
        // 0xc99878..0xc998f8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc9a72c (224 bytes, 56 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9a72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x24) {
            loc_c9a764: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(arg1);
            x21 = (int64_t)(*(int64_t*)(x23));
            x23 = (int64_t)((x23 + 0x8));
            if (((vcall_1_1) & 1) == 0) {
                if (x24 != x23) goto loc_c9a764;
                goto loc_c9a7c4;
            }
            if (x21 != 0) {
                x21->vfunc_6(63, arg1, /* sret_x8= */ sp);
                sub_14d90ec(sret_x8, sp);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_3);
                goto loc_c9a7cc;
            }
        }
        loc_c9a7c4:
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_c9a7cc:
        return x0;
        // 0xc9a72c..0xc9a80c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1069e38 (268 bytes, 67 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1069e38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_93b624(arg0);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x40));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x48));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x8)) >> 1) : *(int64_t*)((char*)(arg0) + 0x10));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : ((arg0 + 8) + 1));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)(v1_2);
            x23 = (int64_t)(x21);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x19 == 0) {
                            loc_1069f08:
                            auto v14_1 = ((((int32_t)((((int32_t)(((uint64_t)((x23 - x21)) >> 3))) * 0xaaaaaaab))) < ((int32_t)((((int32_t)(((uint64_t)((x22 - x21)) >> 3))) * 0xaaaaaaab)))) ? ((int32_t)((((int32_t)(((uint64_t)((x23 - x21)) >> 3))) * 0xaaaaaaab))) : (~0));
                            return v14_1;
                        }
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x20);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1069ef4;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1069f08;
                    }
                    if (x19 == 0) goto loc_1069f08;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1069f08;
                }
                loc_1069ef4:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x22);
            goto loc_1069f08;
        }
        x23 = (int64_t)(x21);
        goto loc_1069f08;
        // 0x1069e38..0x1069f44: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1263bf4 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1263bf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 176);
        // 0x1263bf4..0x1263bfc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1263bfc (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1263bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 200);
        // 0x1263bfc..0x1263c04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1263c98 (76 bytes, 19 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1263c98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x38)));
        x19 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) {
                loc_1263cd4:
                return 1;
            }
            loc_1263cb8: // loop header
            auto call_2_1 = sub_14291c4();
            return sub_d94a3c(call_2_1, arg0);
        }
        if (*(int64_t*)((char*)(x0) + 0x40) != 0) goto loc_1263cb8;
        goto loc_1263cd4;
        // 0x1263c98..0x1263ce4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23a95d0) ---
    //   [0] 0x89ada8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x89af24  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x89ea78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
