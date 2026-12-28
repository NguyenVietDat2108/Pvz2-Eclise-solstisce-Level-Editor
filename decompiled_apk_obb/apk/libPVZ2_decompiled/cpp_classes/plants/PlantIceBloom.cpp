// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantIceBloom | VTable: 0x247aeb8 (121 virtual slots) | type_info 0x247b280 | sizeof: 0x10 (16 bytes)
// C++ name: PlantIceBloom
// Inheritance (RTTI primary bases): PlantIceBloom -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantIceBloom : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xf9d7f0 (100 bytes, 25 instructions)
    // strings: ["PlantIceBloom"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587a80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587a80) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantIceBloom", call_1_2, &PlantIceBloom_construct_0xf9d854);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587a80));
        }
        return x0;
        // 0xf9d7f0..0xf9d854: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf9d8a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf9d8a4..0xf9d8ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1022d04 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1022d04..0x1022d28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf9d8ac (488 bytes, 122 instructions)
    // strings: ["Play_Reverse_Explosion"]
    // floats: [7e-323,0]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            *(__int128*)(&local_b0) = simd_insert_u64(0.0, 0, g_data_0xf9da94);
            local_a8 = (int64_t)(&vtable_Sexy_Delegate1_float);
            *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0xf9da94);
            local_78 = (int64_t)(&vtable_Sexy_Delegate1_float);
            sub_5c70e8(props_1_1, &local_a8, &local_78);
            PlantAnimRig* props_1_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            sub_14d90e4(&local_20, 0);
            local_28 = 0;
            local_38 = 0;
            props_1_3->vfunc_34(&local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            PlantAnimRig* props_3_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x0 = (int64_t)(props_3_2);
            if (((int32_t)(x0->m_state)) != 14) {
                *(double*)((x0 + 588)) = 7e-323;
            }
            this->m_plant->m_doSpecialTime = 0x7f7fffff;
            std::string sso_8 = "Play_Reverse_Explosion";
            auto call_5_1 = sub_10b0608(this->m_plant, &sso_8, 0.0f);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xf9d8ac..0xf9da94: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[36] @ 0xf9e3c8 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            Plant_GetAnimRig_0x783f8c(this->m_plant);
            auto call_1_2 = sub_9dc500();
            x0 = (int64_t)(call_1_2);
            if (((x0) & 1) == 0) goto loc_f9e400;
        }
        return x0;
        loc_f9e400:
        return this->vfunc_17(0x800000000) /* PlantFramework::vfunc_17 */;
        // 0xf9e3c8..0xf9e41c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xf9e5e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 15;
        // 0xf9e5e4..0xf9e5ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xf9e5ec (412 bytes, 103 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1272260(this->m_plant, (*(int64_t*)((char*)(x21) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)x19)) * (uint64_t)(uint32_t)(120))), /* sret_x8= */ &local_8);
        x19 = (int64_t)(((((int32_t)x19) == 1) ? (local_18 | 0x200000000000) : local_18));
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_f9e6f8;
            }
            x0 = (int64_t)(this);
            loc_f9e6f8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return x19;
        // 0xf9e5ec..0xf9e788: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // vtable[60] @ 0x1022d28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1022d28..0x1022d30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1022d30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1022d30..0x1022d38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x1022d38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1022d38..0x1022d3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x1022d3c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1022d3c..0x1022d44: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c70e8 (60 bytes, 15 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c70e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 684)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2a0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2c0) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 732)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2f0) = *(int64_t*)((char*)(arg2) + 0x28);
        return;
        // 0x5c70e8..0x5c7124: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf9d78c (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantIceBloom_getRtClass_0xf9d78c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587a80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587a80) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantIceBloom", call_1_2, &PlantIceBloom_construct_0xf9d854);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587a80));
        }
        return x0;
        // 0xf9d78c..0xf9d7f0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf9d854 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantIceBloom_construct_0xf9d854(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantIceBloom;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xf9d854..0xf9d8a4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf9da94 (2356 bytes, 589 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_f9da94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_138 = 0, local_150 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_28 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b8 = 0, local_d0 = 0, local_e8 = 0, local_f0 = 0;
        std::string sso_108 = "Play_CherryBomb";
        sub_10b0608(*(int64_t*)((char*)(arg0) + 0x8), &sso_108, 0.0f);
        x19 = (int64_t)(arg0);
        auto call_2_1 = sub_1077370();
        x20 = (int64_t)(call_2_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587a98), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_f9db1c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2587ab0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_f9e118;
            loc_f9db2c: // loop header
            sub_153bb9c(&local_50, g_data_0x2587a88);
            sub_1077780(x20, 1, &local_50, 2, 0.7f);
            sub_153bb9c(&local_40, g_data_0x2587aa0);
            sub_1077780(x20, 0, &local_40, 2, 1.0f);
            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
            sub_1272260(*(int64_t*)((char*)(arg0) + 0x8), (*(int64_t*)((char*)(x20) + 0x98) + 120), /* sret_x8= */ &local_108);
            auto vcall_8_4 = arg0->vfunc_58(1);
            local_118 = (int64_t)((local_118 | vcall_8_4));
            arg0->vfunc_75(1, /* sret_x8= */ &local_28);
            local_10 = 0;
            local_18 = 0;
            sub_86f340(&local_10, 2, &local_28, -1, -1);
            if (x21 != x23) {
                do {
                    auto call_9_1 = sub_c56b90(*(int64_t*)(x21), 73733, *(int64_t*)((char*)(arg0) + 0x8));
                    x20 = (int64_t)(*(int64_t*)(x21));
                    if (((call_9_1) & 1) == 0) {
                        auto call_10_1 = sub_c3e430(x20);
                        if (((call_10_1) & 1) == 0) {
                            x20->vfunc_35(&local_108);
                        }
                    }
                    x21 = (int64_t)((x21 + 8));
                } while (x23 != x21);
            }
            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
            sub_1272260(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(x20) + 0x98), /* sret_x8= */ &local_88);
            auto vcall_17_4 = arg0->vfunc_58(0);
            local_98 = (int64_t)((local_98 | vcall_17_4));
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x20 == 0) {
                auto call_18_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x21) + 0xd8) = call_18_1;
                *(int32_t*)((char*)(call_18_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_18_1) + 0x88) = 0;
                *(int64_t*)(call_18_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_18_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_18_1 + 0x80)) = 0;
                memset@plt((call_18_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_18_1) + 0x78) = (call_18_1 + 0x80);
                *(int64_t*)((call_18_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_18_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_18_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_18_1) + 0x90) = (call_18_1 + 0x98);
                *(int32_t*)((char*)(call_18_1) + 0xa8) = 141;
                x20 = (int64_t)(call_18_1);
            }
            sub_11beef0(x20, 67, /* sret_x8= */ &local_68);
            loc_f9ddf8: // loop header
            auto call_20_1 = sub_14ea3cc(&local_68);
            if (((call_20_1) & 1) != 0) {
                RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_60);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_60);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                auto call_29_2 = sub_c56b90(x21, 73733, *(int64_t*)((char*)(arg0) + 0x8));
                if (((call_29_2) & 1) == 0) {
                    x8 = (int64_t)(local_10);
                    x9 = (int64_t)(local_18);
                    if (x9 != x8) {
                        loc_f9df00: // loop header
                        if (*(int64_t*)(x8) != x20) {
                            x8 = (int64_t)((x8 + 8));
                            if (x9 != x8) goto loc_f9df00;
                        }
                    }
                    if (x9 == x8) {
                        auto call_34_1 = sub_c3e430(x20);
                        if (((call_34_1) & 1) == 0) {
                            x20 = (int64_t)RtWeakPtr_Resolve(sp);
                            x20->vfunc_35(&local_88);
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                sub_14ea3b0(&local_68);
                goto loc_f9ddf8;
            }
            sub_14ea1fc(&local_68);
            if (arg0 != 0) {
                x8 = (int64_t)(local_f0);
                if (x8 != arg0) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_e8);
                    goto loc_f9dff4;
                }
                x0 = (int64_t)(arg0);
                loc_f9dff4:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_d0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_b8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_a0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_10);
            if (x0 != 0) {
                local_18 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x19 = (int64_t)(local_168);
            if (x19 != 0) {
                x8 = (int64_t)(local_170);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_168);
                    goto loc_f9e07c;
                }
                x0 = (int64_t)(x19);
                loc_f9e07c:
                local_170 = (int64_t)(x19);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_150);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_138);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_120);
            if (x0 != 0) {
                auto call_72_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_72_1);
            }
            return x0;
        }
        auto call_75_1 = __cxa_guard_acquire@plt(g_data_0x2587a98);
        if (((int32_t)(call_75_1)) == 0) goto loc_f9db1c;
        sub_153bc20(g_data_0x2587a88, 70, 180, 250, 50);
        __cxa_guard_release@plt(g_data_0x2587a98);
        goto loc_f9db1c;
        loc_f9e118:
        auto call_77_1 = __cxa_guard_acquire@plt(g_data_0x2587ab0);
        if (((int32_t)(call_77_1)) == 0) goto loc_f9db2c;
        sub_153bc20(g_data_0x2587aa0, 255, 255, 255, 50);
        __cxa_guard_release@plt(g_data_0x2587ab0);
        goto loc_f9db2c;
        // 0xf9da94..0xf9e3c8: 589 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 150 basic blocks (19 unwind)
    }

    // helper @ 0x103bdfc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103bdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x103bdfc..0x103be18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1077370 (156 bytes, 39 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1077370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589a40) = call_1_1;
            auto call_1_2 = StandaloneEffect_getRtClass_0xac3c64();
            call_1_1->vfunc_8("Effect_ScreenFade", call_1_2, &Effect_ScreenFade_construct_0x1076c34);
            SingleScreenFade_registerClass_0x1076c8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        *(int32_t*)((char*)(call_2_1) + 0x1c) = 0xf4240;
        SingleScreenFade* props_2_2 = Get_SingleScreenFade_0x107740c();
        x19 = (int64_t)(call_2_1);
        if (((props_2_2) & 1) == 0) {
            sub_ac4638(x19, 0);
        }
        return x19;
        // 0x1077370..0x107740c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x107740c (624 bytes, 156 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto Get_SingleScreenFade_0x107740c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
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
        sub_11beef0(x19, 75, /* sret_x8= */ &local_18);
        x19 = (int64_t)("Effect_ScreenFade");
        x20 = (int64_t)(&Effect_ScreenFade_construct_0x1076c34);
        x24 = 0;
        loc_10774e0: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x20));
                if (*(int64_t*)((char*)(x25) + 0xa40) == 0) {
                    auto call_10_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x25) + 0xa40) = call_10_1;
                    auto call_10_2 = StandaloneEffect_getRtClass_0xac3c64();
                    call_10_1->vfunc_8(x19, call_10_2, x20);
                    SingleScreenFade_registerClass_0x1076c8c();
                }
                auto vcall_11_1 = ((auto(*)(...))(x26))(x21);
                x24 = (int64_t)((((int32_t)x24) + ((int32_t)((((int32_t)(vcall_11_1)) & 1)))));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_10774e0;
        }
        sub_14ea1fc(&local_18);
        x0 = (int64_t)((((int32_t)x24) < 6));
        return x0;
        // 0x107740c..0x107767c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
    }

    // helper @ 0x1077780 (212 bytes, 53 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1077780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_1c = 0, local_8 = 0, local_c = 0;
        local_8 = 0;
        sub_153bb8c((&local_8 | 4));
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        *(float*)(&local_1c) = farg0;
        *(__int128*)(&local_c) = *(__int128*)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((&local_8 | 4));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x22 != *(int64_t*)((char*)(arg0) + 0xc0)) {
            *(int32_t*)(x22) = ((int32_t)x20);
            auto call_1_1 = sub_153bb9c((x22 + 4), x21);
            *(int64_t*)((char*)(x22) + 0x14) = local_1c;
            *(int64_t*)((char*)(arg0) + 0xb8) = (*(int64_t*)((char*)(arg0) + 0xb8) + 28);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_1078360((arg0 + 176), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x1077780..0x1077854: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1078360 (424 bytes, 106 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1078360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x21 = (int64_t)(arg1);
        x22 = 0x924924924924924;
        x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7));
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 2) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x492492492492491)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_10784d4;
            }
            auto call_3_1 = operator_new@plt((x22 * 28));
            x20 = (int64_t)(call_3_1);
            loc_1078408: // loop header
            *(int32_t*)((x20 + (x25 * 28))) = ((int32_t)(*(int32_t*)(arg1)));
            sub_153bb9c(((x20 + (x25 * 28)) + 0x4), (arg1 + 0x4));
            *(int64_t*)((char*)((x20 + (x25 * 28))) + 0x14) = *(int64_t*)((char*)(arg1) + 0x14);
            x0 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)((x20 + (x25 * 28)));
            x24 = 28;
            if (x21 != x0) {
                x25 = 0;
                x26 = (int64_t)((x0 - x21));
                do {
                    *(int32_t*)((char*)((x23 + x25)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x21 + x25)) - 0x1c)));
                    sub_153bb9c(((x23 + x25) - 24), ((x21 + x25) - 24));
                    *(int64_t*)((char*)((x23 + x25)) - 0x8) = *(int64_t*)((char*)((x21 + x25)) - 0x8);
                    x25 = (int64_t)((x25 - 28));
                } while (x26 != x25);
                x0 = (int64_t)(*(int64_t*)(arg0));
                x8 = (int64_t)((x23 + x25));
                goto loc_1078488;
            }
            x8 = (int64_t)(x23);
            loc_1078488:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (x23 + 28);
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x22 * x24));
            if (x0 != 0) {
                return operator_delete@plt(x0);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10784d4:
        x20 = 0;
        goto loc_1078408;
        // 0x1078360..0x1078508: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x247aeb8) ---
    //   [0] 0xf9d7f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf9d8a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1022d04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf9d8ac  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf9e3c8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x7c9e40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0xf9e5e4  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0xf9e5ec  own implementation (rendered above); introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x1022d28  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x1022d30  own implementation (rendered above); introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x1022d38  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x1022d3c  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
