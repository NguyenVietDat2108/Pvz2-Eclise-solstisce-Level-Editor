// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WaveDistributorModule | VTable: 0x24d46f8 (19 virtual slots) | type_info 0x24d4790 | sizeof: 0x20 (32 bytes)
// C++ name: WaveDistributorModule
// Inheritance (RTTI primary bases): WaveDistributorModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class WaveDistributorModule : public LevelModule {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    int32_t m_wavesAdded; // +0x18 (WaveDistributorModule :: long, default=0)

    // vtable[0] @ 0x1418ad4 (104 bytes, 26 instructions)
    // strings: ["WaveDistributorModule"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25941a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25941a8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("WaveDistributorModule", call_1_2, &WaveDistributorModule_construct_0x1418b3c);
            WaveDistributorModule_registerClass_0x1418bb8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25941a8));
        }
        return x0;
        // 0x1418ad4..0x1418b3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1418c80 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1418c80..0x1418c88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1419718 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1419718..0x1419754: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1418e8c (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_int_WaveType_WaveType_bool);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1418f28);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x8cccf4, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1418e8c..0x1418f28: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x141921c (612 bytes, 153 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x80));
        x25 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x88)) {
            x21 = (int64_t)((arg1 + 8));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x23 = (int64_t)(call_6_2);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                x26 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                if (x22 != x26) {
                    do {
                        auto call_11_1 = sub_8daa04(arg1, x21, &local_18, &local_10, x22);
                        x23 = (int64_t)(call_11_1);
                        if (*(int64_t*)(x23) == 0) {
                            sub_5d0634(arg1, x22, /* sret_x8= */ &local_20);
                            *(int64_t*)(local_20) = 0;
                            *(int64_t*)((char*)(local_20) + 0x8) = 0;
                            *(int64_t*)((char*)(local_20) + 0x10) = local_18;
                            *(int64_t*)(x23) = local_20;
                            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
                            if (x8 != 0) {
                                *(int64_t*)(arg1) = x8;
                            }
                            sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8));
                            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
                        }
                        x22 = (int64_t)((x22 + 24));
                    } while (x26 != x22);
                }
                RtWeakPtr_InitNull_0x14d90dc(sp);
                auto call_16_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                auto call_16_3 = sub_1419480(call_16_2, sp, 0);
                RtWeakPtr_Reset_0x14d9154(sp);
                call_16_3->vfunc_16(arg1);
                sub_8aeb28(call_16_3);
                auto call_16_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_16_7);
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x25);
        }
        return x0;
        // 0x141921c..0x1419480: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (7 unwind)
    }

    // vtable[18] @ 0x1419218 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1419218..0x141921c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76033c (40 bytes, 10 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76033c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x38), 0.0f); // 0x760340
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg0) + 0x38));
        if (*(float*)((char*)(x0) + 0x38) > 0.0f) {
            return (1.0f - (*(float*)((char*)(x0) + 0x34) / s0));
        }
        return 1.0f;
        // 0x76033c..0x760364: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8cccf4 (4 bytes, 1 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cccf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8cccf4..0x8cccf8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d07f8 (72 bytes, 18 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d07f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 16));
        return arg0->vfunc_17(arg2, ((int32_t)(((int32_t)(arg3)))));
        // 0x8d07f8..0x8d0840: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d33e4 (16 bytes, 4 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5);
        // 0x8d33e4..0x8d33f4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d5eac (40 bytes, 10 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d5eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        nzcv = arm64_sub_nzcv64((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5)), (uint64_t)(*(int32_t*)((char*)(arg0) + 0x28))); // 0x8d5ec0
        nzcv = (((nzcv & 6u) == 2u)) ? arm64_sub_nzcv64((uint64_t)(*(int32_t*)((char*)(arg0) + 0x28)), (uint64_t)(0xffffffffffffffff)) : 0x4u; // 0x8d5ec4
        auto v0_1 = ((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? (*(int64_t*)((char*)(arg0) + 0x10) + (*(int32_t*)((char*)(arg0) + 0x28) << 5)) : 0);
        return v0_1;
        // 0x8d5eac..0x8d5ed4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8da3f8 (496 bytes, 124 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8da564;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8da4a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8da4a4:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8da4b0: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8da504;
            }
            x24 = (int64_t)(x23);
            loc_8da504:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8da564:
        x19 = 0;
        goto loc_8da4b0;
        // 0x8da3f8..0x8da5e8: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x9a483c (48 bytes, 12 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a483c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = BoardTimer_getRtClass_0x75f3d4();
        sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        return sub_76033c();
        // 0x9a483c..0x9a486c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1405da0 (136 bytes, 34 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = StarChallengeLevelTimer_getRtClass_0x9a3e5c();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        if (call_0_3 != 0) {
            return sub_9a483c();
        }
        sub_ce4d8c();
        auto call_2_2 = sub_aa1ba8();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_2);
        s8 = (float)(1.0f);
        if (x0 != 0) {
            auto call_3_1 = sub_8d33e4(x19);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) >= 1) {
                float fv4_1 = (((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) + 1)))))) / ((float)((int32_t)x0)));
                s8 = (float)(fv4_1);
            }
        }
        return d8;
        // 0x1405da0..0x1405e28: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1418a6c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto WaveDistributorModule_getRtClass_0x1418a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25941a8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25941a8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("WaveDistributorModule", call_1_2, &WaveDistributorModule_construct_0x1418b3c);
            WaveDistributorModule_registerClass_0x1418bb8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25941a8));
        }
        return x0;
        // 0x1418a6c..0x1418ad4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1418b3c (124 bytes, 31 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto WaveDistributorModule_construct_0x1418b3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)(call_0_1) = &vtable_WaveDistributorModule;
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x1418b3c..0x1418bb8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1418bb8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto WaveDistributorModule_registerClass_0x1418bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveDistributorModule";
                auto vcall_2_1 = x0->vfunc_5(sp, &WaveDistributorModule_buildSymbols_0x1418c88, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1418bb8..0x1418c80: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1418c88 (516 bytes, 129 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto WaveDistributorModule_buildSymbols_0x1418c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25941a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25941a8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("WaveDistributorModule", call_1_2, &WaveDistributorModule_construct_0x1418b3c);
            WaveDistributorModule_registerClass_0x1418bb8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25941a8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25941a8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25941a8) = call_3_1;
            auto call_3_2 = LevelModule_getRtClass_0x10b8ccc();
            call_3_1->vfunc_8("WaveDistributorModule", call_3_2, &WaveDistributorModule_construct_0x1418b3c);
            WaveDistributorModule_registerClass_0x1418bb8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25941a8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModule";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_wavesAdded";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 24, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x1418c88..0x1418e8c: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1418f28 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1418f28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((((int32_t)(arg3)) & 1));
        loc_1418f60:
        auto call_2_1 = sub_1418f80(arg0, x1, ((int32_t)x21));
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) goto loc_1418f48;
        return x0;
        loc_1418f48: // loop header
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + 1)));
        sub_1419074(arg0, ((int32_t)x19));
        goto loc_1418f60;
        // 0x1418f28..0x1418f80: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1418f80 (244 bytes, 61 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1418f80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        auto call_0_1 = sub_5f5ebc(arg0);
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) < ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x9c)))));
        x8 = (int64_t)(call_0_1);
        x9 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x9c));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (((int32_t)(x20)) < ((int32_t)(*(int32_t*)((char*)(x8) + 0x9c)))) {
            if ((((int32_t)x19) & 1) == 0) {
                auto call_2_1 = sub_1405da0(*(float*)((char*)(x8) + 0x98), ((float)((int32_t)x9)));
                x19 = (int64_t)(*(int32_t*)((char*)(x8) + 0xa0));
                s0 = (float)(call_2_1);
                s8 = (float)((*(float*)((char*)(x8) + 0x98) / ((float)((int32_t)x9))));
                if (((int32_t)x20) < ((int32_t)(((int32_t)((s0 / s8)))))) {
                    x0 = 1;
                } else {
                    if ((uint64_t)(((int32_t)((((int32_t)x19) - 1)))) < (uint64_t)(2)) {
                        s0 = (float)((s0 / (s8 * ((float)((int32_t)(((int32_t)((((int32_t)x20) + 1)))))))));
                    } else {
                        if (((int32_t)x19) != 0) goto loc_1419044;
                        s0 = (float)(((s0 - (s8 * ((float)((int32_t)x20)))) / s8));
                    }
                    nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x1419028
                    s8 = (float)(0.0f);
                    if (s0 > s8) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x1419038
                        s8 = (float)(1.0f);
                        if (s0 >= s8) {
                        } else {
                            loc_1419044:
                            auto call_11_1 = sub_7ca638();
                            s8 = (float)((call_11_1 + 0.0f));
                        }
                    }
                    auto call_12_1 = sub_14a4210(0.0f, 1.0f);
                    nzcv = arm64_fcmp_nzcv(call_12_1, s8); // 0x141905c
                    x0 = (int64_t)((call_12_1 <= s8));
                }
            }
        }
        return x0;
        // 0x1418f80..0x1419074: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1419074 (420 bytes, 105 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_aa1ba8();
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (x0 != 0) {
            auto call_1_1 = sub_8d5eac();
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = sub_5f5ebc(arg0);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x80));
                x25 = (int64_t)(*(int64_t*)((char*)(call_2_1) + 0x88));
                if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x88)) {
                    x22 = (int64_t)((x20 + 8));
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, x21);
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        auto call_4_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
                        auto call_4_5 = sub_1419480(call_4_4, &local_8, ((int32_t)x19));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_4_5 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
                            sub_14d90ec(x0, &local_18);
                            *(int64_t*)((char*)(x20) + 0x10) = (*(int64_t*)((char*)(x20) + 0x10) + 8);
                        } else {
                            sub_8da3f8(x22, &local_18);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        auto call_7_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
                        x0 = (int64_t)(call_7_4);
                        x21 = (int64_t)((x21 + 8));
                    } while (x25 != x21);
                }
            }
        }
        return x0;
        // 0x1419074..0x1419218: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (5 unwind)
    }

    // helper @ 0x1419480 (320 bytes, 80 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_4_2 = x21->vfunc_14();
        sub_1557dd4(&local_10);
        auto call_4_4 = sub_8ae4cc(vcall_4_2, 79, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_8d07f8(call_4_4, &local_8, &local_10, ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(call_4_4);
        return x21;
        // 0x1419480..0x14195c0: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1419754 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1419754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0, x1, x2, (((int32_t)x3) & 1));
        // 0x1419754..0x1419774: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557dd4 (80 bytes, 20 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(__int128*)((char*)(arg0) + 5000) = *(__int128*)(&g_data_0x1c52ec0) /* rodata 0x1c52ec0: i32x4={4357, 0, 0, 0} */;
        *(int64_t*)(arg0) = 4357;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        x0 = (int64_t)(arg0);
        x8 = 4357;
        x9 = 1;
        x10 = 0x6c078965;
        do {
            *(int64_t*)((char*)(x0) + (x9 << 3)) = (((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10)));
            x8 = (int64_t)((((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10))));
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = 624;
        return x0;
        // 0x1557dd4..0x1557e24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24d46f8) ---
    //   [0] 0x1418ad4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1418c80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x1419718  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1418e8c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x141921c  own implementation (rendered above); introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x1419218  own implementation (rendered above); introduced by LevelModule
};
