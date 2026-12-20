// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantImpPear | VTable: 0x2479c78 (121 virtual slots) | type_info 0x247a040
// C++ name: PlantImpPear
// Inheritance (RTTI primary bases): PlantImpPear -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantImpPear : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xf95b94 (104 bytes, 26 instructions)
    // strings: ["PlantImpPear"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25879b0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25879b0) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantImpPear", call_1_2, g_data_0xf95bfc);
            sub_f95c4c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25879b0));
        }
        return x0;
        // 0xf95b94..0xf95bfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf95d18 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf95d18..0xf95d20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1022830 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1022830..0x1022854: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf95ea8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xf95ea8..0xf95eac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x1022854 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1022854..0x102285c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xf9607c (280 bytes, 70 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x22 = 0;
        float s0 = 0.0f;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & 5) != 0) {
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (x22 != 0) {
                auto call_2_1 = sub_c36fe4();
                auto vcall_2_2 = x22->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    auto call_3_1 = sub_f95f20(this);
                    auto call_3_2 = sub_1366d8c((call_3_1 + 464), *(int64_t*)(arg1));
                    x22 = (int64_t)(*(int64_t*)(arg1));
                    if (((call_3_2) & 1) == 0) {
                        auto call_4_1 = sub_c56b90(x22, 66093, this->m_plant);
                        if (((call_4_1) & 1) == 0) {
                            auto call_5_1 = sub_c3e258(x22);
                            if (((call_5_1) & 1) == 0) {
                                auto call_6_1 = sub_c3e44c(x22, 40);
                                if (((call_6_1) & 1) == 0) {
                                    if (x22 != 0) {
                                        auto call_8_1 = sub_ae6b08();
                                        auto vcall_8_2 = x22->vfunc_4(call_8_1);
                                        if (((vcall_8_2) & 1) != 0) {
                                            sub_c3e730(x22, this->m_plant);
                                        }
                                    }
                                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(this->m_plant) + 0xa4), 0.0f); // 0xf96154
                                    s0 = (float)(*(float*)((char*)(this->m_plant) + 0xa4));
                                    if (s0 >= 0.0f) {
                                        nzcv = arm64_fcmp_nzcv((s0 - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xf96164
                                        if ((s0 - *(float*)((char*)(arg1) + 0x8)) <= 0.0f) {
                                            sub_f96194(this, x22);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return sub_7ca164(sret_x8, arg1);
        // 0xf9607c..0xf96194: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xf9681c (460 bytes, 115 instructions)
    // strings: ["use_special"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 11) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_special", 11);
            if (((int32_t)(call_1_1)) == 0) goto loc_f968b4;
        }
        loc_f96884: // loop header
        return 1;
        loc_f968b4:
        auto call_4_1 = sub_f95f20(this);
        local_20 = 0;
        local_28 = 0;
        sub_86e940(&local_20, 2);
        sub_10b035c(this->m_plant, /* sret_x8= */ &local_8);
        sub_871744(&local_10, &local_8);
        sub_103b3ac(x20, x21, &local_10);
        x0 = (int64_t)(local_20);
        x21 = (int64_t)(local_28);
        x23 = (int64_t)(*(int32_t*)((char*)(call_4_1) + 0x1c4));
        if (x0 != x21) {
            if (((int32_t)x23) != 0) {
                x24 = 0;
                x25 = (int64_t)((x0 + 8));
                loc_f96918: // loop header
                auto call_7_1 = sub_f95f20(this);
                auto call_7_2 = sub_1366d8c((call_7_1 + 464), *(int64_t*)((char*)(x25) - 0x8));
                x20 = (int64_t)(*(int64_t*)((char*)(x25) - 0x8));
                if (((call_7_2) & 1) == 0) {
                    auto call_8_1 = sub_c56b90(x20, 66093, this->m_plant);
                    if (((call_8_1) & 1) == 0) {
                        auto call_9_1 = sub_c3e258(x20);
                        if (((call_9_1) & 1) == 0) {
                            auto call_10_1 = sub_c3e44c(x20, 40);
                            if (((call_10_1) & 1) == 0) {
                                if (x20 != 0) {
                                    auto call_12_1 = sub_ae6b08();
                                    auto vcall_12_2 = x20->vfunc_4(call_12_1);
                                    if (((vcall_12_2) & 1) != 0) goto loc_f96998;
                                }
                                sub_f96194(this, x20);
                                x24 = (int64_t)((((int32_t)x24) + 1));
                            }
                        }
                    }
                }
                loc_f96998:
                if (x21 != x25) {
                    x25 = (int64_t)((x25 + 8));
                    if (((int32_t)x24) != ((int32_t)x23)) goto loc_f96918;
                }
                x0 = (int64_t)(local_20);
            }
        }
        if (x0 == 0) goto loc_f96884;
        local_28 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_f96884;
        // 0xf9681c..0xf969e8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x871744 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_871744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EntityFinder_BoardEntitySorter_Closest;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg1);
        return;
        // 0x871744..0x871760: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b237c (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b237c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575bd0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2575bd0) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("PlantChilibeanSubSystem", call_1_2, g_data_0x9b244c);
            sub_9b24a8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575bd0));
        }
        return x0;
        // 0x9b237c..0x9b23e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b24a8 (328 bytes, 82 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b24a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieFlatulence";
                x0->vfunc_5(sp, g_data_0x9b25f8, 40, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("PlantChilibeanSubSystem") + 0xf);
                *(__int128*)(call_6_1) = *(__int128*)("PlantChilibeanSubSystem");
                *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, g_data_0x9b2a34, 48, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x9b24a8..0x9b25f0: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x9b4978 (644 bytes, 161 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b4978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_10) + 8));
        *(double*)(&local_20) = 0.0f;
        local_28 = -1;
        *(double*)(&local_2c) = 0.0f;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        sub_14d90fc(&local_8, sp);
        sub_14d91c8(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg2 + 8));
        sub_14d90fc(&local_8, sp);
        sub_14d91c8(((char*)(&local_10) + 8), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((char*)(&local_10) + 8));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x24 = (int64_t)(&local_10);
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_1_1);
        }
        *(float*)(&local_24) = farg0;
        local_28 = 0;
        *(float*)(&local_2c) = farg1;
        *(float*)(&local_30) = farg2;
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x24))));
        sub_c40cc0(arg2, 2, 0, 2.0f, 0.0f);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x21 != *(int64_t*)((char*)(arg0) + 0x20)) {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            RtWeakPtr_CopyAssign_0x14d920c(x21, &local_10);
            RtWeakPtr_InitNull_0x14d90dc((x21 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 8), x19);
            *(int32_t*)((char*)(x21) + 0x20) = ((int32_t)(*(int32_t*)((char*)((x24 + 16)) + 0x10)));
            *(__int128*)((char*)(x21) + 0x10) = *(__int128*)((x24 + 16));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 40);
        } else {
            sub_9b6174((arg0 + 16), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(x19);
        auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_5_2);
        return x0;
        // 0x9b4978..0x9b4bfc: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (8 unwind)
    }

    // helper @ 0x9b6174 (516 bytes, 129 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b6174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x23 = 0x666666666666666;
        x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x333333333333333));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x23 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x23 != 0) goto loc_9b6214;
                x22 = 0;
                goto loc_9b6224;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            loc_9b6214:
            auto call_5_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x22 = (int64_t)(call_5_1);
            loc_9b6224:
            RtWeakPtr_InitNull_0x14d90dc((x22 + (x25 * 40)));
            RtWeakPtr_CopyAssign_0x14d920c((x22 + (x25 * 40)), arg1);
            RtWeakPtr_InitNull_0x14d90dc(((x22 + (x25 * 40)) + 8));
            RtWeakPtr_CopyAssign_0x14d920c(((x22 + (x25 * 40)) + 8), (arg1 + 8));
            *(int32_t*)((char*)((x22 + (x25 * 40))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(__int128*)((char*)((x22 + (x25 * 40))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            local_10 = (int64_t)((local_10 + 40));
            sub_9b606c(arg0, sp);
            loc_9b62bc:
            x8 = (int64_t)(local_10);
            if (x8 != arg1) goto loc_9b62a4;
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_10_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_10_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9b62a4: // loop header
        RtWeakPtr_Reset_0x14d9154((x8 - 32));
        RtWeakPtr_Reset_0x14d9154((x8 - 40));
        goto loc_9b62bc;
        // 0x9b6174..0x9b6378: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xae6b08 (104 bytes, 26 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae6b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e08));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2578e08) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieChicken", call_1_2, g_data_0xae6bd8);
            sub_ae6c30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e08));
        }
        return x0;
        // 0xae6b08..0xae6b70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xae6c30 (200 bytes, 50 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae6c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieChicken";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xae6d00, 1096, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xae6c30..0xae6cf8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb40dc8 (176 bytes, 44 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b40dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257be10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257be10) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257bdb8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xdb8) = call_2_1;
                auto call_2_2 = sub_c36fe4();
                call_2_1->vfunc_8("ZombieBasic", call_2_2, g_data_0xb53310);
                sub_b53368();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieImp", x2, g_data_0xb5502c);
            sub_b5508c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257be10));
        }
        return x0;
        // 0xb40dc8..0xb40e78: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb5508c (1500 bytes, 375 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5508c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieImp";
                x0->vfunc_5(&sso_28, g_data_0xb55670, 1112, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        x21 = (int64_t)(&local_28);
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        auto call_6_1 = sub_b40dc8();
        auto call_6_2 = sub_ac745c(x19, call_6_1);
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_20 = 0;
        local_28 = 16;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        std::string sso_10 = "ZS_I_Flying";
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 11);
        sub_ac7638(call_6_2, 16, &local_28);
        x19 = (int64_t)(call_6_2);
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 24;
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        sso_10 = "ZS_I_Landing";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_ac7638(x19, 17, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 24;
        local_28 = 18;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        sso_10 = "ZS_I_HitHead";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf590) /* rodata 0x1bcf590: i32x4={1720, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_ac7638(x19, 18, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 24;
        local_28 = 19;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf5a0) /* rodata 0x1bcf5a0: i32x4={1728, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf5b0) /* rodata 0x1bcf5b0: i32x4={1736, 0, 1, 0} */;
        sso_10 = "ZS_I_Falling";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf5c0) /* rodata 0x1bcf5c0: i32x4={1744, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_ac7638(x19, 19, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf5d0) /* rodata 0x1bcf5d0: i32x4={1752, 0, 1, 0} */;
        local_28 = 20;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf5e0) /* rodata 0x1bcf5e0: i32x4={1760, 0, 1, 0} */;
        sso_10 = "ZS_I_GettingUp";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf5f0) /* rodata 0x1bcf5f0: i32x4={1768, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        auto call_22_2 = sub_ac7638(x19, 20, &local_28);
        x0 = (int64_t)(call_22_2);
        if (((local_c0) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_23_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xb5508c..0xb55668: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 45 basic blocks (10 unwind)
    }

    // helper @ 0xba4be4 (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba4be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d7c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257d7c8) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieImpPorter", call_1_2, g_data_0xba4cb4);
            sub_ba4d0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d7c8));
        }
        return x0;
        // 0xba4be4..0xba4c4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xba4d0c (648 bytes, 162 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba4d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_58 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_18 = "ZombieImpPorter";
                x0->vfunc_5(&sso_18, g_data_0xba4f9c, 1096, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        if (*(int64_t*)(&g_data_0x257d7c8) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x22) + 0x7c8) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombieImpPorter", call_7_2, g_data_0xba4cb4);
            sub_ba4d0c();
        }
        auto call_8_1 = sub_ac745c(x19);
        local_18 = 16;
        *(__int128*)(&local_28) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_58) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        std::string sso_0 = "ZS_IP_SpawnTent";
        local_0 = 30;
        local_10 = 0;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_b0 = 0;
        local_c0 = 0;
        sub_5afa28(((char*)(&local_18) + 152), (sp | 1), 15);
        auto call_8_3 = sub_ac7638(call_8_1, 16, &local_18);
        x0 = (int64_t)(call_8_3);
        if (((local_b0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xba4d0c..0xba4f94: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xbf10bc (104 bytes, 26 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bf10bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f058));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257f058) = call_1_1;
            auto call_1_2 = sub_b40dc8();
            call_1_1->vfunc_8("ZombieZcorpRacerZombie", call_1_2, g_data_0xbf118c);
            sub_bf11ec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f058));
        }
        return x0;
        // 0xbf10bc..0xbf1124: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbf11ec (192 bytes, 48 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bf11ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieZcorpRacerZombie";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xbf12b4, 1112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbf11ec..0xbf12ac: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc431b4 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c431b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x50);
        // 0xc431b4..0xc431bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4677c (92 bytes, 23 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4677c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc467b4
        x0 = (int64_t)((*(float*)(&local_0) < 1.0f));
        return x0;
        // 0xc4677c..0xc467d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf956a8 (204 bytes, 51 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f956a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ImpPearProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf9577c, 528, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf956a8..0xf95774: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf95c4c (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f95c4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantImpPear";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xf95d20, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf95c4c..0xf95d18: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf95f20 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f95f20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ImpPearProps>((void*)(x19));
        }
        return x19;
        // 0xf95f20..0xf9607c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf96194 (1672 bytes, 418 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f96194(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_4 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_a0 = 0, local_a8 = 0;
        *(__int128*)(&local_0) = *(double*)((char*)(arg1) + 0x18);
        float vl0_1_y = (*(float*)((char*)(arg1) + 0x1c) + *(float*)((char*)(g_data_0x2587998) + 0x4));
        *(float*)(&local_28) = (*(float*)((char*)(arg1) + 0x18) + *(float*)(g_data_0x2587998));
        *(float*)(&local_2c) = vl0_1_y;
        *(float*)(&local_30) = (*(float*)((char*)(arg1) + 0x20) + *(float*)((char*)(g_data_0x2587998) + 0x8));
        auto call_0_2 = sub_ce4d8c(this);
        auto call_0_3 = sub_1230edc();
        auto call_0_4 = sub_aa1efc(call_0_2, call_0_3);
        auto call_0_5 = operator_new@plt(48);
        local_50 = (int64_t)(call_0_5);
        *(uint16_t*)((char*)(call_0_5) + 0x20) = 19267;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_0_5) = *(__int128*)("POPANIM_EFFECTS_WITCH_HAZEL_ATTACK");
        *(__int128*)((char*)(call_0_5) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_WITCH_HAZEL_ATTACK") + 0x10);
        *(uint8_t*)((char*)(call_0_5) + 0x22) = 0;
        sub_105cef0(&local_40, /* sret_x8= */ &local_20);
        x21 = (int64_t)(call_0_4);
        x22 = (int64_t)(call_0_7);
        s8 = (float)(*(float*)((char*)(arg1) + 0x20));
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_40 = "fumeshroom_appear";
        sub_1232824(x21, &sso_40, 0);
        sub_ac46dc(x21, &local_28, -1);
        sub_ce4d8c();
        auto call_8_3 = sub_9b18a8(*(float*)(&local_4));
        auto call_8_4 = sub_abb938(414000, ((int32_t)(call_8_3)), 0);
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)(call_8_4));
        auto call_8_5 = sub_b40dc8();
        auto vcall_8_6 = arg1->vfunc_4(call_8_5);
        s9 = (float)(*(float*)(&local_4));
        if (((vcall_8_6) & 1) != 0) {
            auto call_9_1 = sub_bf10bc();
            auto vcall_9_2 = arg1->vfunc_4(call_9_1);
            if (((vcall_9_2) & 1) == 0) goto loc_f963a4;
        }
        auto call_10_1 = sub_ba4be4();
        auto vcall_10_2 = arg1->vfunc_4(call_10_1);
        if (((vcall_10_2) & 1) != 0) {
            loc_f963a4:
            auto call_11_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_11_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_11_1) + 0xf) = *(__int128*)((char*)("ImpPearFlatulence Stun Absolute") + 0xf);
            *(__int128*)(call_11_1) = *(__int128*)("ImpPearFlatulence Stun Absolute");
            *(uint8_t*)((char*)(call_11_1) + 0x1f) = 0;
            auto call_11_2 = sub_c4677c(arg1, *(int64_t*)((char*)(x19) + 0x8), &local_40);
            x0 = (int64_t)(call_11_2);
            x21 = (int64_t)(((int32_t)(call_11_2)));
            if (((local_40) & 1) != 0) {
                auto call_12_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_12_1);
            }
            if ((((int32_t)x21) & 1) != 0) goto loc_f96694;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (*(int64_t*)((char*)(x19) + 0x8) + 312));
            auto call_14_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_3, &local_18, /* sret_x8= */ &local_40);
            auto call_14_5 = RtWeakPtr_IsNull_0x14d926c(&local_40);
            x21 = (int64_t)(call_14_3);
            if (((call_14_5) & 1) != 0) goto loc_f96550;
            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_15_1)));
            x0 = (int64_t)(call_15_2);
            if (x0 == 0) goto loc_f96550;
            auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
            x21 = (int64_t)(call_16_1);
            goto loc_f96554;
        }
        auto call_17_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_17_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_17_1) + 0xe) = *(__int128*)((char*)("ImpPearTransformation Absolute") + 0xe);
        *(__int128*)(call_17_1) = *(__int128*)("ImpPearTransformation Absolute");
        *(uint8_t*)((char*)(call_17_1) + 0x1e) = 0;
        auto call_17_2 = sub_c4677c(arg1, *(int64_t*)((char*)(x19) + 0x8), &local_40);
        x0 = (int64_t)(call_17_2);
        x21 = (int64_t)(((int32_t)(call_17_2)));
        if (((local_40) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_18_1);
        }
        if ((((int32_t)x21) & 1) == 0) {
            auto call_20_1 = sub_c431b4(arg1);
            local_50 = 0x1000002;
            local_40 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
            memset@plt(((char*)(&local_40) + 24), 0, 100, /* sret_x8= */ &local_40);
            arg1->vfunc_36(&local_40);
            x21 = (int64_t)(((int32_t)(call_20_1)));
            if (arg1 != 0) {
                x8 = (int64_t)(local_a8);
                if (x8 != arg1) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (arg1 != x8);
                    x0 = (int64_t)(local_a0);
                    goto loc_f96644;
                }
                x0 = (int64_t)(arg1);
                loc_f96644:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_88);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_70);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            auto call_41_1 = sub_f969e8(x19, ((int32_t)x21), *(__int128*)(&local_0), d9, d8);
            x0 = (int64_t)(call_41_1);
        }
        loc_f96694:
        return x0;
        loc_f96550:
        x21 = 0;
        loc_f96554:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x19) + 0x8) + 312));
        auto call_28_5 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_5, &local_10, /* sret_x8= */ &local_40);
        auto call_28_7 = RtWeakPtr_IsNull_0x14d926c(&local_40);
        int64_t prev_x21_28 = x21;
        x21 = (int64_t)(call_28_5);
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(prev_x21_28) + 0x98)) + 0x44));
        if (((call_28_7) & 1) == 0) {
            auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
            auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_29_1)));
            x0 = (int64_t)(call_29_2);
            if (x0 != 0) {
                auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                x21 = (int64_t)(call_30_1);
                goto loc_f965d4;
            }
        }
        x21 = 0;
        loc_f965d4:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        s9 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x2c))); // 0xf965e8
        RtWeakPtr_Reset_0x14d9154(&local_10, *(float*)((char*)(*(int64_t*)((char*)(x21) + 0x98)) + 0x2c));
        auto call_32_3 = sub_ce4d8c();
        auto call_32_4 = sub_9b237c();
        auto call_32_5 = sub_aab864(call_32_3, call_32_4);
        auto vcall_32_6 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x8)))->vfunc_47();
        auto call_32_7 = sub_9b4978(call_32_5, *(int64_t*)((char*)(x19) + 0x8), arg1, d8, vcall_32_6, s9);
        x0 = (int64_t)(call_32_7);
        goto loc_f96694;
        // 0xf96194..0xf9681c: 418 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 79 basic blocks (8 unwind)
    }

    // helper @ 0xf969e8 (800 bytes, 200 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f969e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        *(float*)(&local_18) = farg0;
        *(float*)(&local_1c) = farg1;
        *(float*)(&local_20) = farg2;
        auto call_0_1 = sub_f95f20(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x22 + 8), (x21 + 504));
        x23 = (int64_t)(call_2_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_5_4 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_7 = sub_aae9f0(call_5_4, &local_8, 0, 2, ((int32_t)x20));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_628058(call_5_7, &local_18);
        local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        *(float*)(&local_30) = (*(float*)((char*)(call_5_7) + 0x17c) * ((float)((((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x1c8)))))) / 100.0 /* rodata 0x1ba7e38: f32x2={0.0f, 3.390625f} */))));
        memset@plt(((char*)(&local_28) + 16), 0, 108, (*(float*)((char*)(call_5_7) + 0x17c) * ((float)((((double)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x1c8)))))) / 100.0 /* rodata 0x1ba7e38: f32x2={0.0f, 3.390625f} */)))), 100.0 /* rodata 0x1ba7e38: f32x2={0.0f, 3.390625f} */, /* sret_x8= */ &local_28);
        call_5_7->vfunc_35(&local_28);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_5_7)) + 0x118));
        if (x19 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_88);
                goto loc_f96ba4;
            }
            x0 = (int64_t)(x19);
            loc_f96ba4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0xf969e8..0xf96d08: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // helper @ 0x103b3ac (1372 bytes, 343 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103b3ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x25 = 7993;
        loc_103b3f4: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x20 - 8));
        x27 = (int64_t)((x20 - 16));
        loc_103b418:
        x8 = (int64_t)(((int64_t)((x20 - x21)) >> 3));
        x9 = (int64_t)((x20 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_103b764;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_103ba24(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_103b908(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto vcall_9_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)(x23));
            x24 = (int64_t)(((int32_t)x0));
            if (((vcall_9_1) & 1) != 0) {
                x28 = (int64_t)(x22);
            } else {
                x28 = (int64_t)(x27);
                if (x21 == x28) goto loc_103b60c;
                loc_103b4c8: // loop header
                auto vcall_12_1 = arg2->vfunc_2(*(int64_t*)(x28), *(int64_t*)(x23));
                if (((vcall_12_1) & 1) == 0) {
                    x28 = (int64_t)((x28 - 8));
                    if (x21 != x28) goto loc_103b4c8;
                    goto loc_103b60c;
                }
                *(int64_t*)(x21) = *(int64_t*)(x28);
                *(int64_t*)(x28) = *(int64_t*)(x21);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x26 = (int64_t)((x21 + 8));
            if ((uint64_t)(x26) >= (uint64_t)(x28)) {
                if (x26 != x23) goto loc_103b594;
                goto loc_103b5c4;
            }
            loc_103b53c:
            x25 = (int64_t)((x26 - 8));
            do {
                auto vcall_21_1 = arg2->vfunc_2(*(int64_t*)((x25 + 0x8)), *(int64_t*)(x23));
                x25 = (int64_t)((x25 + 0x8));
            } while (((vcall_21_1) & 1) != 0);
            x26 = (int64_t)((x25 + 8));
            do {
                auto vcall_23_1 = arg2->vfunc_2(*(int64_t*)((x28 - 0x8)), *(int64_t*)(x23));
                x28 = (int64_t)((x28 - 0x8));
            } while (((vcall_23_1) & 1) == 0);
            if ((uint64_t)(x25) <= (uint64_t)(x28)) goto loc_103b520;
            bool cond_25 = (x25 == x23);
            int64_t prev_x25_25 = x25;
            x25 = 7993;
            x26 = (int64_t)(prev_x25_25);
            if (!cond_25) {
                loc_103b594:
                auto vcall_26_1 = arg2->vfunc_2(*(int64_t*)(x23), *(int64_t*)(x26));
                if (((vcall_26_1) & 1) != 0) {
                    *(int64_t*)(x26) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(x26);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            loc_103b5c4:
            if (((int32_t)x24) == 0) {
                auto call_29_1 = sub_103bbe0(x21, x26, arg2);
                auto call_29_2 = sub_103bbe0((x26 + 8), x20, arg2);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x26 + 8));
                x24 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_103b700;
                if ((((int32_t)x24) & 1) != 0) goto loc_103b718;
            }
            if ((x26 - x21) < (x20 - x26)) goto loc_103b404;
            goto loc_103b3dc;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bf8a54) + (x8 << 2)) + g_data_0x1bf8a54)))(x0);
        loc_103b3dc: // loop header
        auto call_1_1 = sub_103b3ac((x26 + 8), x20, arg2);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x26);
        x23 = (int64_t)(x21);
        goto loc_103b3f4;
        loc_103b404: // loop header
        auto call_3_1 = sub_103b3ac(x21, x26, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 8));
        goto loc_103b418;
        loc_103b520: // loop header
        *(int64_t*)(x25) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x25);
        x23 = (int64_t)(((x23 == x25) ? x28 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_103b53c;
        loc_103b60c:
        auto vcall_33_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)(x22));
        x0 = (int64_t)(vcall_33_1);
        x24 = (int64_t)((x21 + 0x8));
        if (((x0) & 1) == 0) {
            if (x24 == x22) {
                loc_103b7fc:
                return x0;
            }
            x24 = (int64_t)((x21 + 16));
            loc_103b638: // loop header
            auto vcall_36_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((char*)(x24) - 0x8));
            x0 = (int64_t)(vcall_36_1);
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 8));
                if (x20 != x24) goto loc_103b638;
                goto loc_103b7fc;
            }
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x24) - 0x8);
        }
        if (x24 == x22) {
        } else {
            loc_103b690:
            x23 = (int64_t)((x24 - 8));
            do {
                auto vcall_44_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((x23 + 0x8)));
                x23 = (int64_t)((x23 + 0x8));
            } while (((vcall_44_1) & 1) == 0);
            x24 = (int64_t)((x23 + 8));
            do {
                auto vcall_46_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((x22 - 0x8)));
                x0 = (int64_t)(vcall_46_1);
                x22 = (int64_t)((x22 - 0x8));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_103b680;
            x8 = 4;
            loc_103b6dc: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_103b3f4;
            }
        }
        goto loc_103b7fc;
        loc_103b680: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)(x23);
        goto loc_103b690;
        loc_103b700:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x26));
        x23 = (int64_t)(x21);
        goto loc_103b6dc;
        loc_103b718:
        x8 = 2;
        goto loc_103b6dc;
        loc_103b764:
        auto call_57_1 = sub_103b908(x21, (x21 + 8), (x21 + 16), arg2);
        x0 = (int64_t)(call_57_1);
        x8 = (int64_t)((x21 + 24));
        x22 = (int64_t)((x21 + 16));
        if (x8 != x20) {
            x24 = 0;
            do {
                auto vcall_59_1 = arg2->vfunc_2(*(int64_t*)(x8), *(int64_t*)(x22));
                x0 = (int64_t)(vcall_59_1);
                x22 = (int64_t)(x8);
                if (((x0) & 1) != 0) {
                    x23 = (int64_t)(*(int64_t*)(x22));
                    x25 = (int64_t)(x24);
                    loc_103b7b4: // loop header
                    *(int64_t*)((char*)((x21 + x25)) + 0x18) = *(int64_t*)((char*)((x21 + x25)) + 0x10);
                    x26 = (int64_t)((x21 + x25));
                    if (x25 != -16) {
                        auto vcall_62_1 = arg2->vfunc_2(x23, *(int64_t*)((char*)(x26) + 0x8));
                        x0 = (int64_t)(vcall_62_1);
                        x25 = (int64_t)((x25 - 8));
                        if (((x0) & 1) != 0) goto loc_103b7b4;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x23;
                }
                x8 = (int64_t)((x22 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != x20);
        }
        goto loc_103b7fc;
        // 0x103b3ac..0x103b908: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // helper @ 0x103b908 (284 bytes, 71 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103b908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        auto vcall_0_1 = arg3->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
        auto vcall_0_2 = arg3->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_103b9c8;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x2;
            x0 = 1;
            goto loc_103ba10;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            auto vcall_4_1 = arg3->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
            if (((vcall_4_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                loc_103b9fc:
                x0 = 2;
                goto loc_103ba10;
            }
            loc_103ba04:
            x0 = 1;
            goto loc_103ba10;
        }
        x0 = 0;
        loc_103ba10:
        return x0;
        loc_103b9c8:
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x2;
        auto vcall_6_1 = arg3->vfunc_2(*(int64_t*)(arg2));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            goto loc_103b9fc;
        }
        goto loc_103ba04;
        // 0x103b908..0x103ba24: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x103ba24 (444 bytes, 111 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103ba24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_103b908(arg0, arg1, arg2, arg5);
        auto vcall_0_2 = arg5->vfunc_2(*(int64_t*)(arg3), *(int64_t*)(arg2));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            auto vcall_1_1 = arg5->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
            if (((vcall_1_1) & 1) != 0) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_2_1 = arg5->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_2_1) & 1) == 0) goto loc_103baf4;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_103baf8;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_103baf8:
        auto vcall_6_1 = arg5->vfunc_2(*(int64_t*)(arg4), *(int64_t*)(arg3));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            auto vcall_7_1 = arg5->vfunc_2(*(int64_t*)(arg3), *(int64_t*)(arg2));
            if (((vcall_7_1) & 1) != 0) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                auto vcall_8_1 = arg5->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
                if (((vcall_8_1) & 1) == 0) goto loc_103bbb8;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_9_1 = arg5->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_9_1) & 1) == 0) goto loc_103bbc0;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_103bbc4;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_103bbc4:
        return ((int32_t)x19);
        loc_103baf4:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_103baf8;
        loc_103bbb8:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_103bbc4;
        loc_103bbc0:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_103bbc4;
        // 0x103ba24..0x103bbe0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x103bbe0 (540 bytes, 135 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103bbe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8a6c) + (x8 << 2)) + g_data_0x1bf8a6c)))))) { // jump table @ 0x1bf8a6c
                case 0: case 1: goto loc_103bde0;
                case 2: goto loc_103bc30;
                case 3: goto loc_103bd18;
                case 4: goto loc_103bd50;
                case 5: goto loc_103bd30;
                default: goto loc_103bc60;
            }
            loc_103bde0:
            return x0;
        }
        loc_103bc60:
        sub_103b908(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x24 = 0;
            x25 = 0;
            do {
                auto vcall_6_1 = arg2->vfunc_2(*(int64_t*)(x8), *(int64_t*)(x22));
                x22 = (int64_t)(x8);
                if (((vcall_6_1) & 1) != 0) {
                    x23 = (int64_t)(*(int64_t*)(x22));
                    x27 = (int64_t)(x24);
                    loc_103bcb4: // loop header
                    *(int64_t*)((char*)((arg0 + x27)) + 0x18) = *(int64_t*)((char*)((arg0 + x27)) + 0x10);
                    x26 = (int64_t)((arg0 + x27));
                    if (x27 != -16) {
                        auto vcall_9_1 = arg2->vfunc_2(x23, *(int64_t*)((char*)(x26) + 0x8));
                        x27 = (int64_t)((x27 - 8));
                        if (((vcall_9_1) & 1) != 0) goto loc_103bcb4;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x23;
                    x0 = (int64_t)(((x22 + 8) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_103bde0;
                }
                x8 = (int64_t)((x22 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != arg1);
        }
        loc_103bddc:
        x0 = 1;
        goto loc_103bde0;
        loc_103bc30:
        auto vcall_2_1 = arg2->vfunc_2(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)(arg0));
        if (((vcall_2_1) & 1) != 0) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_103bddc;
        loc_103bd18:
        sub_103b908(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_103bddc;
        loc_103bd30:
        sub_103ba24(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_103bddc;
        loc_103bd50:
        sub_103b908(arg0, (arg0 + 8), (arg0 + 16), arg2);
        auto vcall_15_2 = arg2->vfunc_2(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)((arg0 + 8));
        x23 = (int64_t)((arg0 + 16));
        if (((vcall_15_2) & 1) != 0) {
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(x23);
            auto vcall_16_1 = arg2->vfunc_2(*(int64_t*)(x23), *(int64_t*)(x22));
            if (((vcall_16_1) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
                *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
                auto vcall_17_1 = arg2->vfunc_2(*(int64_t*)((char*)(arg0) + 0x10), *(int64_t*)(arg0));
                if (((vcall_17_1) & 1) != 0) {
                    *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
                    *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
                }
            }
        }
        goto loc_103bddc;
        // 0x103bbe0..0x103bdfc: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2479c78) ---
    //   [0] 0xf95b94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf95d18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1022830  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf95ea8  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1022854  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0xf9607c  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf9681c  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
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
