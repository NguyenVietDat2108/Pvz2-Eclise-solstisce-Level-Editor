// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSpringbean | VTable: 0x245c808 (121 virtual slots) | type_info 0x245cbd0 | sizeof: 0x18 (24 bytes)
// C++ name: PlantSpringbean
// Inheritance (RTTI primary bases): PlantSpringbean -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSpringbean : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_playingAnim; // +0x10 (PlantSpringbean :: long)

    // vtable[0] @ 0xeb1c4c (104 bytes, 26 instructions)
    // strings: ["PlantSpringbean"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586e08) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSpringbean", call_1_2, &PlantSpringbean_construct_0xeb1cb4);
            PlantSpringbean_registerClass_0xeb1d04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e08));
        }
        return x0;
        // 0xeb1c4c..0xeb1cb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xeb1dc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xeb1dc8..0xeb1dd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10199f8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10199f8..0x1019a1c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xeb21b8 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_plant->m_state = 0;
        this->m_playingAnim = -1;
        return sub_eb21d0(this, 10);
        // 0xeb21b8..0xeb21d0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xeb2eb8 (600 bytes, 150 instructions)
    // floats: [5e-324]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_plant);
        x23 = (int64_t)(g_data_0x1bf83b8);
        x24 = (int64_t)(this->m_plant->m_state);
        x26 = (int64_t)(&vtable_TimeMgr);
        do {
            x8 = (int64_t)((((int32_t)x24) - 10));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x23) + (x8 << 2)) + x23)))))) { // jump table @ 0x1bf83b8
                    case 0: goto loc_eb3020;
                    case 1: goto loc_eb3034;
                    case 2: goto loc_eb2f84;
                    case 3: goto loc_eb3004;
                    case 4: goto loc_eb2f44;
                    case 5: case 6: goto loc_eb2f28;
                    default: goto loc_eb30a0;
                }
                loc_eb3020:
                auto call_15_1 = sub_eb2c28(this);
                x0 = (int64_t)(call_15_1);
                if (((x0) & 1) != 0) {
                    loc_eb304c:
                    auto call_19_1 = sub_eb21d0(this);
                    x0 = (int64_t)(call_19_1);
                }
            }
            loc_eb30a0:
            bool cond_25 = (((int32_t)x24) != ((int32_t)(this->m_plant->m_state)));
            x20 = (int64_t)(this->m_plant);
            x24 = (int64_t)(((int32_t)(this->m_plant->m_state)));
        } while (cond_25);
        return x0;
        loc_eb2f28:
        PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(x20);
        auto call_3_2 = sub_9dcbe8(props_3_1, this->m_playingAnim);
        x0 = (int64_t)(call_3_2);
        if (((x0) & 1) != 0) {
            goto loc_eb304c;
        }
        goto loc_eb30a0;
        loc_eb2f44:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x21 == 0) {
            auto call_6_1 = operator_new@plt(104);
            auto call_6_2 = memset@plt(call_6_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_6_1;
            *(int64_t*)(call_6_1) = x26;
            x0 = (int64_t)(call_6_2);
            x21 = (int64_t)(call_6_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), *(float*)((char*)(x20) + 0xcc)); // 0xeb2f74
        if (*(float*)((char*)(x21) + 0x24) > *(float*)((char*)(x20) + 0xcc)) {
            goto loc_eb304c;
        }
        goto loc_eb30a0;
        loc_eb2f84:
        this->vfunc_22(*(int32_t*)((char*)(x20) + 0xb8), 0, 0, &local_8, /* sret_x8= */ sp) /* PlantFramework::vfunc_22 */;
        auto call_9_2 = sub_5d8abc(sp);
        if (((call_9_2) & 1) != 0) {
            auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, sp, /* sret_x8= */ &local_10);
            auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_10_1);
            if (((call_10_3) & 1) != 0) goto loc_eb3074;
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 == 0) goto loc_eb3074;
            auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_12_1);
            goto loc_eb3078;
        }
        auto call_20_1 = sub_eb2c28(this);
        if (((call_20_1) & 1) == 0) {
            sub_eb21d0(this, 15);
        }
        loc_eb3098:
        auto call_24_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_24_1);
        goto loc_eb30a0;
        loc_eb3004:
        PlantAnimRig* props_13_1 = Plant_GetAnimRig_0x783f8c(x20);
        auto call_13_2 = sub_9dcbe8(props_13_1, this->m_playingAnim);
        x0 = (int64_t)(call_13_2);
        if (((x0) & 1) != 0) {
            goto loc_eb304c;
        }
        goto loc_eb30a0;
        loc_eb3034:
        PlantAnimRig* props_17_1 = Plant_GetAnimRig_0x783f8c(x20);
        auto call_17_2 = sub_9dcbe8(props_17_1, this->m_playingAnim);
        x0 = (int64_t)(call_17_2);
        if (((x0) & 1) != 0) {
            goto loc_eb304c;
        }
        goto loc_eb30a0;
        loc_eb3074:
        x20 = 0;
        loc_eb3078:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_eb3138(this, x20);
        sub_eb21d0(this, 13);
        goto loc_eb3098;
        // 0xeb2eb8..0xeb3110: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xeb3848 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) != 13);
        // 0xeb3848..0xeb385c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xeb385c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_41_0x7c8834(this);
        return sub_eb21d0(this, 16);
        // 0xeb385c..0xeb3884: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xeb3884 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_eb21d0(this, 10);
        // 0xeb3884..0xeb38ac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xeb3840 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xeb3840..0xeb3848: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xeb2e78 (12 bytes, 3 instructions)
    // floats: [-5,5]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xeb2e78..0xeb2e84: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[73] @ 0xeb2e6c (12 bytes, 3 instructions)
    // floats: [0.6]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_73(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xeb2e6c..0xeb2e78: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0xeb2e84 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(((int32_t)((((int32_t)(this->m_plant->m_state)) - 11)))) > (uint64_t)(1));
        // 0xeb2e84..0xeb2e9c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[80] @ 0xeb2e9c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint64_t)(((int32_t)((((int32_t)(this->m_plant->m_state)) - 11)))) < (uint64_t)(2)) ? 1 : (1 + 1));
        // 0xeb2e9c..0xeb2eb8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xeb3830 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1273244(this->m_plant, 0x1000000000, 0);
        // 0xeb3830..0xeb3840: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xeb3624 (524 bytes, 131 instructions)
    // strings: ["plantfood_impact","Play_Plant_SpringBean_Impact_Nitro"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x19->m_plant->m_state)) == 16) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(x1));
            if (v1_1 == 16) {
                auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "plantfood_impact", 16);
                if (((int32_t)(call_2_1)) == 0) goto loc_eb36bc;
            }
        }
        x0 = 0;
        loc_eb3698: // loop header
        return x0;
        loc_eb36bc:
        auto call_6_1 = sub_ce4d8c();
        local_20 = 0;
        local_28 = 0;
        local_0 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0xd8));
        sub_86f180(&local_20, 2, sp);
        x8 = (int64_t)(local_20);
        if (local_28 != x8) {
            x9 = 0;
            x22 = 1;
            do {
                auto call_8_1 = sub_c3e8cc(*(int64_t*)((char*)(x8) + (x9 << 3)));
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x9 << 3)));
                if (((call_8_1) & 1) != 0) {
                    auto vcall_9_1 = x20->vfunc_97(0);
                    if (((vcall_9_1) & 1) != 0) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x24));
                        x9 = (int64_t)(this->m_plant->m_teamFlags);
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_eb3738;
                        }
                        if ((((int32_t)x9) & 1) != 0) {
                            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                loc_eb3738:
                                sub_eb3138(this, x20);
                            }
                        }
                    }
                }
                bool cond_15 = ((uint64_t)(((int64_t)((local_28 - local_20)) >> 3)) > (uint64_t)(((int32_t)x22)));
                x8 = (int64_t)(local_20);
                x9 = (int64_t)(((int32_t)x22));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (cond_15);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_16_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_16_1);
        *(uint16_t*)((char*)(call_16_1) + 0x20) = 28530;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("Play_Plant_SpringBean_Impact_Nitro");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("Play_Plant_SpringBean_Impact_Nitro") + 0x10);
        *(uint8_t*)((char*)(call_16_1) + 0x22) = 0;
        sub_10b0608(this->m_plant, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = 1;
        goto loc_eb3698;
        // 0xeb3624..0xeb3830: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // vtable[87] @ 0xeb360c (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(this->m_plant->m_state)) | 1))) == 13);
        // 0xeb360c..0xeb3624: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[89] @ 0x1019a1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_89(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1019a1c..0x1019a24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xeb2e1c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg1->vfunc_76();
        if (((vcall_0_1) & 1) != 0) {
            return 0;
        }
        return arg1->vfunc_97(0);
        // 0xeb2e1c..0xeb2e6c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9dcbe8 (40 bytes, 10 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcbe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == ((int32_t)(arg1))) {
            return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0xb2))) == 0);
        }
        return 1;
        // 0x9dcbe8..0x9dcc10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaad8f8 (264 bytes, 66 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        local_10 = (int64_t)((v0_1 + 16));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_4) = fv0_2;
        auto call_0_3 = sub_aad2c0(arg0, sp, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_3);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_aad998;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad994;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad994:
        ((auto(*)(...))(x8))(x0);
        loc_aad998:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaad8f8..0xaada00: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaada00 (220 bytes, 55 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aada00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aada74;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aada70;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aada70:
        ((auto(*)(...))(x8))(x0);
        loc_aada74:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaada00..0xaadadc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc49488 (304 bytes, 76 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c49488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xb0))) != 3) {
            nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc494b8
            if (farg0 > 0.0f) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x28))) == 0) {
                    nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xc494dc
                    x22 = (int64_t)(((int32_t)(x20)));
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2e8));
                    s9 = (float)(3.4028235e+38f);
                    if (farg0 != s9) {
                        x21 = (int64_t)TimeMgr::GetInstance();
                        s9 = (float)((((TimeMgr*)(x21))->m_curTime + farg0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2d0)) + x22))) != 0) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x22 << 4))) + 0x4), s9); // 0xc49538
                        if (*(float*)((char*)((x23 + (x22 << 4))) + 0x4) >= s9) {
                            loc_c495a0:
                            return x0;
                        }
                    }
                    x20 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x20))) << 4)));
                    x21 = (int64_t)TimeMgr::GetInstance();
                    *(int32_t*)(x20) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
                    *(float*)((char*)((x23 + (x22 << 4))) + 0x4) = s9;
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x318)) = 1;
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2d0)) + x22) = 1;
                }
            }
        }
        goto loc_c495a0;
        // 0xc49488..0xc495b8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xc496a0 (20 bytes, 5 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c496a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2d0)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0xc496a0..0xc496b4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xeb1be4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSpringbean_getRtClass_0xeb1be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586e08) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSpringbean", call_1_2, &PlantSpringbean_construct_0xeb1cb4);
            PlantSpringbean_registerClass_0xeb1d04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586e08));
        }
        return x0;
        // 0xeb1be4..0xeb1c4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xeb1cb4 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto PlantSpringbean_construct_0xeb1cb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantSpringbean;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xeb1cb4..0xeb1d04: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xeb1d04 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSpringbean_registerClass_0xeb1d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSpringbean";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantSpringbean_buildSymbols_0xeb1dd0, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xeb1d04..0xeb1dc8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xeb1dd0 (1000 bytes, 250 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto PlantSpringbean_buildSymbols_0xeb1dd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586e08));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xe08) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSpringbean", call_1_2, &PlantSpringbean_construct_0xeb1cb4);
            PlantSpringbean_registerClass_0xeb1d04();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xe08));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xe08));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xe08) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantSpringbean", call_3_2, &PlantSpringbean_construct_0xeb1cb4);
            PlantSpringbean_registerClass_0xeb1d04();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xe08));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_playingAnim";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 16, vcall_6_2);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588528), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_eb1f90: // loop header
            std::string sso_18 = "tossEnded";
            auto vcall_9_1 = arg0->vfunc_7(2, 0);
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            sub_161b238(sp, /* sret_x8= */ &local_30);
            auto call_9_3 = sub_161b22c(arg0, &local_30);
            auto vcall_9_4 = arg0->vfunc_8(1, call_9_3, 0);
            x21 = (int64_t)(vcall_9_1);
            x22 = (int64_t)(vcall_9_4);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto call_11_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_11_2 = ((auto(*)(...))(x24))(arg0, arg1, &sso_18, g_data_0x25884f8, call_11_1, 0);
            x0 = (int64_t)(vcall_11_2);
            if (((local_0) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_12_1);
            }
            return x0;
        }
        auto call_17_1 = __cxa_guard_acquire@plt(g_data_0x2588528);
        if (((int32_t)(call_17_1)) == 0) goto loc_eb1f90;
        *(int32_t*)((char*)(g_data_0x25884f8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25884f8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25884f8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xeb38ac);
        *(int64_t*)(g_data_0x25884f8) = &vtable_Sexy_Delegate1_Zombie;
        *(int64_t*)((char*)(g_data_0x25884f8) + 0x28) = g_data_0x102d6b0;
        __cxa_guard_release@plt(g_data_0x2588528);
        goto loc_eb1f90;
        // 0xeb1dd0..0xeb21b8: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0xeb21d0 (2648 bytes, 662 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eb21d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_78 = 0, local_8 = 0, local_a8 = 0, local_d8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(this->m_plant->m_state);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_plant->m_state)) == ((int32_t)(x1))) {
            loc_eb2210: // loop header
            return x0;
        }
        *(int32_t*)((char*)(x20) + 0x9c) = ((int32_t)x1);
        x9 = (int64_t)((((int32_t)x1) - 10));
        if ((uint64_t)(((int32_t)(x9))) > (uint64_t)(6)) goto loc_eb2210;
        switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf839c) + (x9 << 2)) + g_data_0x1bf839c)))))) { // jump table @ 0x1bf839c
            case 0: goto loc_eb2264;
            case 1: goto loc_eb25b4;
            case 2: goto loc_eb2468;
            case 3: goto loc_eb26f8;
            case 4: goto loc_eb2338;
            case 5: goto loc_eb283c;
            case 6: goto loc_eb290c;
            default: goto loc_eb2210;
        }
        loc_eb2264:
        if (((int32_t)x8) == 16) {
            auto call_6_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_6_1);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_6_1) + 0xf) = *(__int128*)((char*)("Play_Plant_SpringBean_Nitro_End") + 0xf);
            *(__int128*)(call_6_1) = *(__int128*)("Play_Plant_SpringBean_Nitro_End");
            *(uint8_t*)((char*)(call_6_1) + 0x1f) = 0;
            sub_10b0608(x20, &local_30, 0.0f);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            x20 = (int64_t)(this->m_plant);
        }
        PlantAnimRig* props_9_1 = Plant_GetAnimRig_0x783f8c(x20);
        x20 = (int64_t)(props_9_1);
        if (x20 != 0) {
            x8 = (int64_t)rt_dynamic_cast<PlantAnimRig_Springbean>((void*)(x20));
            goto loc_eb2a24;
        }
        x8 = 0;
        loc_eb2a24:
        if (((int32_t)(((PlantAnimRig_Springbean*)(x8))->m_state)) != 1) {
            *(double*)((x8 + 588)) = 5e-324;
        }
        PlantAnimRig* props_72_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_72_1);
        PlantAnimRig_Springbean* cast_vcall_74_1 = rt_dynamic_cast<PlantAnimRig_Springbean>((void*)(x19));
        auto vcall_74_2 = ((RtObject*)cast_vcall_74_1)->vfunc_33();
        x0 = (int64_t)(vcall_74_2);
        goto loc_eb2210;
        loc_eb2338:
        PlantAnimRig* props_13_1 = Plant_GetAnimRig_0x783f8c(x20);
        x0 = (int64_t)(props_13_1);
        x20 = (int64_t)(props_13_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Springbean>((void*)(x20));
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 14;
        local_31 = 0x7265766f636572;
        local_8 = 0;
        local_0 = 0;
        x0->vfunc_13(&local_30, 1, 0, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_23_1 = sub_eb2d08(this);
        this->m_plant->m_stateEndTime = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_23_1) + 0x1d0));
        x0 = (int64_t)(call_23_1);
        goto loc_eb2210;
        loc_eb2468:
        PlantAnimRig* props_24_1 = Plant_GetAnimRig_0x783f8c(x20);
        x0 = (int64_t)(props_24_1);
        x20 = (int64_t)(props_24_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Springbean>((void*)(x20));
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x656c6469;
        local_35 = 51;
        local_20 = 0;
        local_18 = 0;
        x0->vfunc_13(&local_30, 1, 0, &local_18);
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        PlantAnimRig* props_32_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_32_1);
        x19 = (int64_t)(props_32_1);
        if (x0 != 0) {
            PlantAnimRig_Springbean* cast_vcall_35_1 = rt_dynamic_cast<PlantAnimRig_Springbean>((void*)(x19));
            x0 = (int64_t)((cast_vcall_35_1 != nullptr));
            x8 = (int64_t)cast_vcall_35_1;
            goto loc_eb2ac0;
        }
        x8 = 0;
        loc_eb2ac0:
        if (((int32_t)(((PlantAnimRig_Springbean*)(x8))->m_state)) == 2) goto loc_eb2210;
        *(double*)((x8 + 588)) = 1e-323;
        goto loc_eb2210;
        loc_eb25b4:
        PlantAnimRig* props_36_1 = Plant_GetAnimRig_0x783f8c(x20);
        x0 = (int64_t)(props_36_1);
        x20 = (int64_t)(props_36_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Springbean>((void*)(x20));
        }
        local_30 = 12;
        local_35 = 27491;
        local_31 = 0x61747461;
        local_38 = 0;
        local_40 = 0;
        local_d8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_40_1 = sub_9dbce4(x0, &local_30, 0, &local_d8);
        this->m_playingAnim = ((int32_t)(call_40_1));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        PlantAnimRig* props_42_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_42_1);
        if (x20 != 0) {
            x8 = (int64_t)rt_dynamic_cast<PlantAnimRig_Springbean>((void*)(x20));
            goto loc_eb2ae4;
        }
        x8 = 0;
        loc_eb2ae4:
        if (((int32_t)(((PlantAnimRig_Springbean*)(x8))->m_state)) != 2) {
            *(double*)((x8 + 588)) = 1e-323;
        }
        std::string sso_30 = "Play_SpringBean_Select";
        auto call_81_1 = sub_10b0608(this->m_plant, &sso_30, 0.0f);
        x0 = (int64_t)(call_81_1);
        loc_eb2ba0:
        if (((local_30) & 1) == 0) goto loc_eb2210;
        loc_eb2ba8:
        auto call_87_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_87_1);
        goto loc_eb2210;
        loc_eb26f8:
        PlantAnimRig* props_46_1 = Plant_GetAnimRig_0x783f8c(x20);
        x0 = (int64_t)(props_46_1);
        x20 = (int64_t)(props_46_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Springbean>((void*)(x20));
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 14;
        local_40 = 0;
        local_31 = 0x326b6361747461;
        local_a8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_50_1 = sub_9dbce4(x0, &local_30, 0, &local_a8);
        this->m_playingAnim = ((int32_t)(call_50_1));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        PlantAnimRig* props_52_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_52_1);
        if (x20 != 0) {
            x8 = (int64_t)rt_dynamic_cast<PlantAnimRig_Springbean>((void*)(x20));
            goto loc_eb2b3c;
        }
        x8 = 0;
        loc_eb2b3c:
        if (((int32_t)(((PlantAnimRig_Springbean*)(x8))->m_state)) != 2) {
            *(double*)((x8 + 588)) = 1e-323;
        }
        auto call_85_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_85_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_85_1) + 0x10) = *(int64_t*)((char*)("Play_SpringBean_Activate") + 0x10);
        *(__int128*)(call_85_1) = *(__int128*)("Play_SpringBean_Activate");
        *(uint8_t*)((char*)(call_85_1) + 0x18) = 0;
        auto call_85_2 = sub_10b0608(this->m_plant, &local_30, 0.0f);
        x0 = (int64_t)(call_85_2);
        goto loc_eb2ba0;
        loc_eb283c:
        PlantAnimRig* props_56_1 = Plant_GetAnimRig_0x783f8c(x20);
        x0 = (int64_t)(props_56_1);
        x20 = (int64_t)(props_56_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Springbean>((void*)(x20));
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 16;
        local_40 = 0;
        local_31 = 0x327265766f636572;
        local_39 = 0;
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_60_1 = sub_9dbce4(x0, &local_30, 0, &local_78);
        this->m_playingAnim = ((int32_t)(call_60_1));
        x0 = (int64_t)(call_60_1);
        if (((local_30) & 1) == 0) goto loc_eb2210;
        goto loc_eb2ba8;
        loc_eb290c:
        PlantAnimRig* props_62_1 = Plant_GetAnimRig_0x783f8c(x20);
        x0 = (int64_t)(props_62_1);
        x20 = (int64_t)(props_62_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Springbean>((void*)(x20));
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 18;
        local_39 = 100;
        sso_30 = "plantfood";
        local_48 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_66_1 = sub_9dbce4(x0, &sso_30, 0, &local_48);
        this->m_playingAnim = ((int32_t)(call_66_1));
        sso_30 = "Play_SpringBean_PF";
        auto call_68_1 = sub_10b0608(this->m_plant, &sso_30, 0.0f);
        x0 = (int64_t)(call_68_1);
        goto loc_eb2ba0;
        // 0xeb21d0..0xeb2c28: 662 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 104 basic blocks (7 unwind)
    }

    // helper @ 0xeb2c28 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eb2c28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_18 = 0;
        auto call_0_1 = sub_eb2d08(this);
        d0 = (double)(simd_scvtf_2s(*(double*)((call_0_1 + 468)))); // 0xeb2c70
        double fv0_2 = simd_pack_f32x2((this->m_plant->m_position + simd_lane_f32(d0, 0)), (this->m_plant->m_position_mY + simd_lane_f32(d0, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv0_2)); // 0xeb2c84
        *(double*)(&local_18) = d0;
        sub_86f340(sp, 2, &local_18, ((int32_t)(this->m_plant->m_row)), ((int32_t)(this->m_plant->m_row)), d0, this->m_plant->m_position);
        x20 = (int64_t)(this->m_plant->m_row);
        if (this != 0) {
            operator_delete@plt(this);
        }
        x0 = (int64_t)((x20 != this));
        return x0;
        // 0xeb2c28..0xeb2d08: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xeb2d08 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb2d08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            auto call_5_1 = SpringbeanProps_getRtClass_0x616fe0();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xeb2d08..0xeb2e1c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xeb3138 (1236 bytes, 309 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_eb3138(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_4 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0;
        local_20 = (int64_t)(this->m_plant);
        memset@plt(((char*)(&local_20) + 16), 0, 108);
        arg1->vfunc_35(&local_20);
        auto call_0_3 = sub_eb2d08(this);
        auto call_0_4 = sub_eb2d08(this);
        auto call_0_5 = sub_eb2d08(this);
        local_18 = 0;
        *(float*)(&local_10) = (*(float*)((char*)(call_0_4) + 0x1cc) + *(float*)((char*)(arg1) + 0x18));
        *(float*)(&local_14) = *(float*)((char*)(arg1) + 0x1c);
        auto call_0_6 = sub_ce4d8c();
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_6);
        s8 = (float)(*(float*)((char*)(call_0_3) + 0x1c4));
        s9 = (float)(*(float*)((char*)(call_0_5) + 0x1c8));
        s10 = (float)(*(float*)((char*)(arg1) + 0x18));
        s11 = (float)(*(float*)((char*)(arg1) + 0x1c));
        s12 = (float)(*(float*)((char*)(call_0_4) + 0x1cc));
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586e30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_eb31f0: // loop header
            sub_9b1718(d10, d11, /* sret_x8= */ &local_8);
            d0 = (double)(simd_add_2s(*(double*)(&g_data_0x2586e10), *(double*)(&local_8))); // 0xeb320c
            *(double*)(&local_0) = d0;
            auto call_1_2 = sub_aad8f8(x21, sp, d0, *(double*)(&g_data_0x2586e10));
            x23 = (int64_t)(g_data_0x2586e10);
            if (((call_1_2) & 1) != 0) {
                x8 = (int64_t)(x23);
                x9 = 0;
            } else {
                d0 = (double)(simd_add_2s(*(double*)((char*)(x23) + 0x8), *(double*)(&local_8))); // 0xeb3240
                *(double*)(&local_0) = d0;
                auto call_3_1 = sub_aad8f8(x21, sp, d0, *(double*)((char*)(x23) + 0x8));
                if (((call_3_1) & 1) != 0) {
                    x8 = (int64_t)((x23 + 8));
                    x9 = 1;
                } else {
                    d0 = (double)(simd_add_2s(*(double*)((char*)(x23) + 0x10), *(double*)(&local_8))); // 0xeb326c
                    *(double*)(&local_0) = d0;
                    auto call_5_1 = sub_aad8f8(x21, sp, d0, *(double*)((char*)(x23) + 0x10));
                    if (((call_5_1) & 1) != 0) {
                        x8 = (int64_t)((x23 + 16));
                        x9 = 2;
                    } else {
                        d0 = (double)(simd_add_2s(*(double*)((char*)(x23) + 0x18), *(double*)(&local_8))); // 0xeb3298
                        *(double*)(&local_0) = d0;
                        auto call_7_1 = sub_aad8f8(x21, sp, d0, *(double*)((char*)(x23) + 0x18));
                        if (((call_7_1) & 1) == 0) goto loc_eb331c;
                        x8 = (int64_t)((x23 + 24));
                        x9 = 3;
                    }
                }
            }
            *(float*)(&local_10) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_0)) << 6))) + 232))))));
            *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_4)) * 76))) + 222))))));
            float prev_s9_9_1 = s9;
            s9 = (float)(((((int32_t)(*(int32_t*)((char*)((x23 + (x9 << 3))) + 0x4))) > 0) ? (s9 * 5.0f) : s9)); // 0xeb32f4
            local_18 = 0;
            x10 = (int64_t)(local_0);
            s0 = (float)(((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(local_0)) << 6))) + 232)))))));
            if (((int32_t)(*(int32_t*)(x8))) == 0) {
                if (((int32_t)x10) < ((int32_t)(*(int32_t*)((char*)(x21) + 0xd8)))) {
                    *(float*)(&local_10) = ((s12 * 0.5f) + s0);
                }
            }
            loc_eb331c:
            auto call_12_1 = sub_c496a0(arg1, 0);
            if (((call_12_1) & 1) == 0) {
                sub_c49488(arg1, 0, d8);
            }
            auto call_14_1 = sub_ce4d8c();
            auto call_14_2 = ZombieTosserSubSystem_getRtClass_0x69e624();
            auto call_14_3 = sub_aab864(call_14_1, call_14_2);
            sub_14d90e4(&local_a0, 0);
            local_b8 = 0;
            local_a8 = 0;
            auto call_14_5 = sub_69f640(call_14_3, arg1, &local_10, &local_a0, 1, this->m_plant, d9, d8);
            x19 = (int64_t)(((int32_t)(call_14_5)));
            if (((local_a8) & 1) != 0) {
                operator_delete@plt(local_b8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_a0);
            if ((((int32_t)x19) & 1) != 0) {
                auto vcall_17_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x20 = (int64_t)(*(int64_t*)(vcall_17_1));
                x21 = (int64_t)(*(int64_t*)((char*)(vcall_17_1) + 0x8));
                if (x20 != x21) {
                    do {
                        x20->vfunc_5(0);
                        x20 = (int64_t)((x20 + 48));
                    } while (x21 != x20);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x19);
                }
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_88);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_80);
                    goto loc_eb3480;
                }
                x0 = (int64_t)(x19);
                loc_eb3480:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_68);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                auto call_36_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_36_1);
            }
            return x0;
        }
        auto call_39_1 = __cxa_guard_acquire@plt(g_data_0x2586e30);
        if (((int32_t)(call_39_1)) == 0) goto loc_eb31f0;
        *(__int128*)(g_data_0x2586e10) = *(__int128*)(&g_data_0x1bf7940) /* rodata 0x1bf7940: i32x4={0, -1, 0, 1} */;
        *(__int128*)((char*)(g_data_0x2586e10) + 0x10) = *(__int128*)(&g_data_0x1bf7b90) /* rodata 0x1bf7b90: i32x4={1, -1, 1, 1} */;
        __cxa_guard_release@plt(g_data_0x2586e30);
        goto loc_eb31f0;
        // 0xeb3138..0xeb360c: 309 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 68 basic blocks (8 unwind)
    }

    // helper @ 0xeb38ac (1284 bytes, 321 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_eb38ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_38 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg1 + 160));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        std::string sso_60 = "pirate_barrel";
        auto call_2_1 = sub_5e5924((x21 + 8), &sso_60);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
            RtWeakPtr_CopyAssign_0x14d920c(&local_78, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
        }
        auto call_5_1 = sub_5ab660(&local_80, &local_78);
        if (((call_5_1) & 1) != 0) {
            x21 = 1;
        } else {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x21 == 0) {
                auto call_8_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                *(int64_t*)((call_8_1 + 0x10)) = 0;
                *(int64_t*)(&g_data_0x256a620) = call_8_1;
                *(int64_t*)((char*)(call_8_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_8_1) + 0x38) = 0;
                *(int64_t*)(call_8_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
                *(int32_t*)((char*)(call_8_1) + 0x3c) = -1;
                x21 = (int64_t)(call_8_1);
            }
            std::string sso_40 = "birthday_barrel";
            auto call_9_1 = sub_5e5924((x21 + 8), &sso_40);
            x22 = (int64_t)(call_9_1);
            if ((x21 + 16) != x22) {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x22 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
            }
            auto call_12_1 = sub_5ab660(&local_80, &local_58);
            if (((call_12_1) & 1) != 0) {
                x21 = 1;
            } else {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                if (x21 == 0) {
                    auto call_15_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_15_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_15_1) + 0x20) = 0;
                    *(int64_t*)((call_15_1 + 0x10)) = 0;
                    *(int64_t*)(&g_data_0x256a620) = call_15_1;
                    *(int64_t*)((char*)(call_15_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_15_1) + 0x38) = 0;
                    *(int64_t*)(call_15_1) = &vtable_ObjectTypeDirectory_ZombieType;
                    *(int64_t*)((char*)(call_15_1) + 0x8) = (call_15_1 + 0x10);
                    *(int32_t*)((char*)(call_15_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_15_1);
                }
                std::string sso_20 = "hero_barrel";
                auto call_16_1 = sub_5e5924((x21 + 8), &sso_20);
                x22 = (int64_t)(call_16_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                }
                auto call_19_1 = sub_5ab660(&local_80, &local_38);
                if (((call_19_1) & 1) != 0) {
                    x21 = 1;
                } else {
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                    if (x21 == 0) {
                        auto call_22_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_22_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_22_1) + 0x20) = 0;
                        *(int64_t*)((call_22_1 + 0x10)) = 0;
                        *(int64_t*)(&g_data_0x256a620) = call_22_1;
                        *(int64_t*)((char*)(call_22_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_22_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_22_1) + 0x38) = 0;
                        *(int64_t*)(call_22_1) = &vtable_ObjectTypeDirectory_ZombieType;
                        *(int64_t*)((char*)(call_22_1) + 0x8) = (call_22_1 + 0x10);
                        *(int32_t*)((char*)(call_22_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_22_1);
                    }
                    std::string sso_0 = "bighead_barrel";
                    auto call_23_1 = sub_5e5924((x21 + 8), sp);
                    x22 = (int64_t)(call_23_1);
                    if ((x21 + 16) != x22) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    }
                    auto call_26_1 = sub_5ab660(&local_80, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    x21 = (int64_t)(((int32_t)(call_26_1)));
                }
                RtWeakPtr_Reset_0x14d9154(&local_38);
            }
            RtWeakPtr_Reset_0x14d9154(&local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if ((((int32_t)x21) & 1) != 0) {
            auto call_35_1 = sub_ce4d8c();
            local_60 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            auto call_35_2 = sub_aada00(call_35_1, &local_60);
            if (((call_35_2) & 1) == 0) {
                sub_c3e730(arg1, *(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        auto call_37_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
        x0 = (int64_t)(call_37_1);
        return x0;
        // 0xeb38ac..0xeb3db0: 321 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (13 unwind)
    }

    // helper @ 0x102d6b0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102d6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x102d6b0..0x102d6cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x245c808) ---
    //   [0] 0xeb1c4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xeb1dc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x10199f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xeb21b8  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xeb2eb8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xeb3848  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xeb385c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xeb3884  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xeb3840  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [72] 0xeb2e78  own implementation (rendered above); introduced by PlantFramework
    //   [73] 0xeb2e6c  own implementation (rendered above); introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0xeb2e84  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0xeb2e9c  own implementation (rendered above); introduced by PlantFramework
    //   [81] 0xeb3830  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xeb3624  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0xeb360c  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x1019a1c  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xeb2e1c  own implementation (rendered above); introduced by PlantFramework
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
