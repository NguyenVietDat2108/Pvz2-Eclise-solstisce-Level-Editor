// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantChilibean | VTable: 0x2438388 (124 virtual slots) | type_info 0x24478d0 | sizeof: 0x30 (48 bytes)
// C++ name: PlantChilibean
// Inheritance (RTTI primary bases): PlantChilibean -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
// All direct bases: PlantFramework@+0x0, Duplicatable@+0x10
// Secondary vtable 0x2438778 (offset_to_top -16, 5 slots): 0xe02b28, 0xe02b54, 0xe03494, 0xe034e4, 0xe036ec
#pragma once
#include "../../arm64_intrinsics.h"

class PlantChilibean : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t ptr_10; // +0x10
    int64_t m_PFSpawnedBeans; // +0x18 (PlantChilibean :: std::vector<RtWeakPtr<Plant>>, default=[])
    int64_t m_PFSpawnedBeans_end; // +0x20 (PlantChilibean::m_PFSpawnedBeans.__end_ :: int64_t)
    int64_t m_PFSpawnedBeans_cap; // +0x28 (PlantChilibean::m_PFSpawnedBeans.__end_cap_ :: int64_t)

    // vtable[0] @ 0xe0258c (104 bytes, 26 instructions)
    // strings: ["PlantChilibean"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586078));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586078) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantChilibean", call_1_2, &PlantChilibean_construct_0xe025f4);
            PlantChilibean_registerClass_0xe02650();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586078));
        }
        return x0;
        // 0xe0258c..0xe025f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe02714 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe02714..0xe0271c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xe02978 (432 bytes, 108 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        this->vtable = &vtable_PlantChilibean;
        this->ptr_10 = (&vtable_PlantChilibean + 1024);
        auto call_0_1 = sub_ce4d8c(this);
        if (((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x30b))) != 0) {
            loc_e029c4: // loop header
            x21 = (int64_t)(this->m_PFSpawnedBeans);
            if (x21 == 0) goto loc_e02aac;
            x20 = (int64_t)(this->m_PFSpawnedBeans_end);
            if (x20 == x21) goto loc_e02aa0;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->m_PFSpawnedBeans);
            goto loc_e02aa4;
        }
        x20 = (int64_t)(this->m_PFSpawnedBeans);
        x23 = (int64_t)(this->m_PFSpawnedBeans_end);
        if (x20 == x20_end) goto loc_e029c4;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
            auto call_6_3 = sub_5d8abc(&local_8);
            if (((call_6_3) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_1273244(x21, 0x4000000000, 0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x20 = (int64_t)((x20 + 8));
        } while (x23 != x20);
        goto loc_e029c4;
        loc_e02aa0:
        x0 = (int64_t)(x21);
        loc_e02aa4:
        this->m_PFSpawnedBeans_end = x21;
        operator_delete@plt(x0);
        loc_e02aac:
        auto call_16_1 = Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xe02978..0xe02b28: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // vtable[3] @ 0xe02b30 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantChilibean_vfunc_2_0xe02978(this);
        return operator_delete@plt(this);
        // 0xe02b30..0xe02b54: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe02b7c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xe02b7c..0xe02b80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xe036f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe036f4..0xe036fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe036fc (176 bytes, 44 instructions)
    // strings: ["Play_ChiliBean_PF"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "Play_ChiliBean_PF";
        sub_10b0608(this->m_plant, sp, 0.0f);
        auto call_2_1 = PlantFramework_vfunc_41_0x7c8834(this);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xe036fc..0xe037ac: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xe02b80 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe02b80..0xe02b88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xe02b88 (616 bytes, 154 instructions)
    // strings: ["ChiliFlatulence Stun Absolute"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_20 = 0;
        x21 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (x22 != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = x22->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->m_plant->m_PlantHealth, 0.0f); // 0xe02bf4
                    s0 = (float)(this->m_plant->m_PlantHealth);
                    if (s0 >= 0.0f) {
                        nzcv = arm64_fcmp_nzcv((s0 - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xe02c04
                        if ((s0 - *(float*)((char*)(arg1) + 0x8)) <= 0.0f) {
                            auto call_5_1 = sub_ce4d8c();
                            auto call_5_2 = PlantChilibeanSubSystem_getRtClass_0x9b237c();
                            sub_aab864(call_5_1, call_5_2);
                            auto call_5_4 = sub_9b429c(*(int64_t*)(arg1));
                            x22 = (int64_t)(*(int64_t*)(arg1));
                            if (((call_5_4) & 1) != 0) {
                                auto call_6_1 = operator_new@plt(32);
                                local_20 = (int64_t)(call_6_1);
                                *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                                *(__int128*)((char*)(call_6_1) + 0xd) = *(__int128*)((char*)("ChiliFlatulence Stun Absolute") + 0xd);
                                *(__int128*)(call_6_1) = *(__int128*)("ChiliFlatulence Stun Absolute");
                                *(uint8_t*)((char*)(call_6_1) + 0x1d) = 0;
                                auto call_6_2 = sub_c4677c(x22, this->m_plant, &local_10);
                                x22 = (int64_t)(((int32_t)(call_6_2)));
                                if (((local_10) & 1) != 0) {
                                    operator_delete@plt(local_20);
                                }
                                if ((((int32_t)x22) & 1) == 0) {
                                    x22 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
                                    auto call_13_3 = sub_ce4d8c();
                                    auto call_13_4 = PlantChilibeanSubSystem_getRtClass_0x9b237c();
                                    auto call_13_5 = sub_aab864(call_13_3, call_13_4);
                                    auto vcall_13_6 = ((RtObject*)(this->m_plant))->vfunc_47();
                                    s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x22) + 0x98)) + 0x2c))); // 0xe02d5c
                                    sub_9b4978(call_13_5, this->m_plant, *(int64_t*)(arg1), *(float*)((char*)(*(int64_t*)((char*)(x22) + 0x98)) + 0x44), vcall_13_6, s2);
                                }
                            }
                        }
                    }
                }
            }
        }
        auto call_14_1 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xe02b88..0xe02df0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[86] @ 0xe037ac (360 bytes, 90 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_10 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(this);
        if (((vcall_0_1) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            if (v1_1 == 10) {
                auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_action", 10);
                if (((int32_t)(call_2_1)) == 0) goto loc_e03848;
            }
        }
        x0 = 0;
        loc_e03824: // loop header
        return x0;
        loc_e03848:
        sub_5fe728(&local_8, (this + 16));
        sub_5fe788(&local_8);
        if (arg1 != 0) {
            if (this != arg1) {
                do {
                    sub_5ac5a0((x19 - 24), *(int64_t*)((char*)(x19) - 0x10));
                    x19 = (int64_t)((x19 - 24));
                } while (arg1 != x19);
                x0 = (int64_t)(local_30);
                goto loc_e03894;
            }
            x0 = (int64_t)(arg1);
            loc_e03894:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = 1;
        goto loc_e03824;
        // 0xe037ac..0xe03914: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[93] @ 0xe03018 (316 bytes, 79 instructions)
    // strings: ["Play_Plant_ChiliBean_Nitro_End","PlantAnimRig_Chilibean"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xe) = *(__int128*)((char*)("Play_Plant_ChiliBean_Nitro_End") + 0xe);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Plant_ChiliBean_Nitro_End");
        *(uint8_t*)((char*)(call_0_1) + 0x1e) = 0;
        sub_10b0608(this->m_plant, sp, 0.0f);
        x19 = (int64_t)(this);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_2_1);
        if (x19 != 0) {
            PlantAnimRig_Chilibean* cast_vcall_5_1 = rt_dynamic_cast<PlantAnimRig_Chilibean>((void*)(x19));
        }
        auto call_6_1 = sub_e03154();
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xe03018..0xe03154: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[109] @ 0x1012890 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1012890..0x1012894: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xe032f8 (412 bytes, 103 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        *(double*)(&local_28) = simd_splat_imm(0xffffffffffffffff);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x21 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this->m_plant + 272));
        auto call_2_3 = sub_9bb1e0(x21, ((int32_t)(this->m_plant->m_column)), ((int32_t)(this->m_plant->m_row)), &local_18, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_e02df0(*(int64_t*)((char*)(call_2_3) + 0x80), arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_2_3 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(this->m_PFSpawnedBeans_end);
        if ((uint64_t)(x0) < (uint64_t)(this->m_PFSpawnedBeans_cap)) {
            sub_14d90ec(x0, &local_10);
            this->m_PFSpawnedBeans_end = (this->m_PFSpawnedBeans_end + 8);
        } else {
            sub_63d010(&this->m_PFSpawnedBeans, &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_5_2);
        return x0;
        // 0xe032f8..0xe03494: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[122] @ 0xe0349c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_122(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (this->m_plant + 272));
        return call_0_2;
        // 0xe0349c..0xe034e4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[123] @ 0xe0352c (448 bytes, 112 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_cb7fa0((x20 + 176), 3, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_8_2 = PowerPropsDuplicator_getRtClass_0x13bca90();
        auto vcall_8_3 = x20->vfunc_4(call_8_2);
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)((char*)(((((vcall_8_3) & 1) != 0) ? x20 : 0)) + 0x40)));
        sub_1028ba4((sret_x8 + 0x8), (((((vcall_8_3) & 1) != 0) ? x20 : 0) + 72));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_8_6 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_6);
        return x0;
        // 0xe0352c..0xe036ec: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe728 (96 bytes, 24 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        auto vcall_0_1 = arg1->vfunc_4();
        return vcall_0_1;
        // 0x5fe728..0x5fe788: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x5fe788 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5fe850(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != x9) {
            x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) - 1));
            if (x21 >= 0) {
                x22 = 0;
                loc_5fe7d8:
                x9 = (int64_t)((x9 - x8));
                if (((int32_t)x22) < ((int32_t)(((uint64_t)(x9) >> 2)))) {
                    x0 = (int64_t)(((int32_t)x22));
                } else {
                    local_8 = 0;
                    auto call_6_1 = sub_14ceebc();
                    auto call_6_2 = sub_5ccfd0(&local_8, call_6_1, &local_8);
                    x0 = (int64_t)(call_6_2);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                }
                auto call_7_1 = sub_5febac(arg0, *(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x0))) << 2)));
                x0 = (int64_t)(call_7_1);
                if (((int32_t)x21) != ((int32_t)x22)) goto loc_5fe7d0;
            }
        }
        return x0;
        loc_5fe7d0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)((((int32_t)x22) + 1));
        goto loc_5fe7d8;
        // 0x5fe788..0x5fe850: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x5fe850 (328 bytes, 82 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x24 = 0;
        int64_t local_14 = 0, local_8 = 0;
        *(int64_t*)((char*)((arg0 + 0x8)) + 0x8) = *(int64_t*)((arg0 + 0x8));
        local_14 = 0;
        x20 = (int64_t)((arg0 + 0x8));
        x24 = 0;
        loc_5fe890: // loop header
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x21 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        local_8 = (int64_t)(((int32_t)x24));
        ((RtObject*)(*(int64_t*)(arg0)))->vfunc_3(/* sret_x8= */ sp);
        auto call_3_2 = sub_9ba7f4(x21, &local_8, sp, -1);
        RtWeakPtr_Reset_0x14d9154(sp);
        if ((((int32_t)(((int32_t)(call_3_2)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x8 == *(int64_t*)((char*)(arg0) + 0x18)) goto loc_5fe918;
            *(int32_t*)(x8) = ((int32_t)(local_14));
            *(int64_t*)((char*)(arg0) + 0x10) = (x8 + 0x4);
            goto loc_5fe924;
        }
        bool cond_6 = ((uint64_t)(((int32_t)x24)) <= (uint64_t)(7));
        x24 = (int64_t)((((int32_t)x24) + 1));
        if (cond_6) goto loc_5fe890;
        loc_5fe924:
        local_14 = (int64_t)(((int32_t)((((int32_t)(local_14)) + 1))));
        x24 = 0;
        if (((int32_t)(local_14)) < 4) goto loc_5fe890;
        auto call_10_1 = sub_5fea4c(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)((char*)(arg0) + 0x10));
        x0 = (int64_t)(call_10_1);
        return x0;
        loc_5fe918:
        sub_5ff174(arg0, &local_14);
        goto loc_5fe924;
        // 0x5fe850..0x5fe998: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x5fea4c (220 bytes, 55 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fea4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 5) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 4));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 2) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x19) + (x0 << 2))));
                        *(int32_t*)((char*)(x19) + (x0 << 2)) = ((int32_t)(*(int32_t*)(x19)));
                    }
                    x19 = (int64_t)((x19 + 4));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x5fea4c..0x5feb28: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x5febac (576 bytes, 144 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5febac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x30) != *(int64_t*)((char*)(x0) + 0x28)) {
            x21 = (int64_t)((sp + 8));
            loc_5febf4: // loop header
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            x26 = (int64_t)((x25 + 0x8));
            x27 = (int64_t)(*(int64_t*)(x25));
            loc_5fec0c: // loop header
            if (x27 != x26) {
                auto call_5_1 = sub_5ff49c(sp, x21, &local_38, &local_30, (x27 + 32));
                x22 = (int64_t)(call_5_1);
                x23 = (int64_t)((x27 + 32));
                if (*(int64_t*)(x22) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != 0) goto loc_5fec98;
                    goto loc_5feca8;
                }
                sub_5ff764(sp, x23, /* sret_x8= */ &local_40);
                *(int64_t*)(local_40) = 0;
                *(int64_t*)((char*)(local_40) + 0x8) = 0;
                *(int64_t*)((char*)(local_40) + 0x10) = local_38;
                *(int64_t*)(x22) = local_40;
                x8 = (int64_t)(*(int64_t*)(local_0));
                if (x8 != 0) {
                    local_0 = (int64_t)(x8);
                }
                sub_5ad004(local_8);
                local_10 = (int64_t)((local_10 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    loc_5fec98: // loop header
                    int64_t prev_x8_11 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_11);
                    if (x27 != 0) goto loc_5fec98;
                    goto loc_5fec0c;
                }
                loc_5feca8:
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x27) goto loc_5fec08;
                do {
                    bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_14 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
                } while (cond_14);
                goto loc_5fec0c;
            }
            sub_5fedec(arg0, ((int32_t)x20), sp, /* sret_x8= */ &local_18);
            sub_5ac5a0(sp, local_8);
            x0 = (int64_t)(local_18);
            x8 = (int64_t)(local_20);
            if (x0 == x8) {
                if (x0 != 0) {
                    local_20 = (int64_t)(x0);
                    auto call_18_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_18_1);
                }
                x25 = (int64_t)((x25 + 24));
                if (*(int64_t*)((char*)(arg0) + 0x30) != x25) goto loc_5febf4;
                goto loc_5fed7c;
            }
            local_40 = 0;
            auto call_21_1 = sub_14ceebc(x0);
            auto call_21_2 = sub_5ccfd0(&local_40, call_21_1, &local_40);
            local_40 = (int64_t)(((int32_t)(*(int32_t*)((char*)(local_18) + (call_21_2 << 2)))));
            ((RtObject*)(*(int64_t*)(arg0)))->vfunc_2(&local_40);
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                local_20 = (int64_t)(x0);
                auto call_22_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_22_1);
            }
        }
        loc_5fed7c:
        return x0;
        loc_5fec08: // loop header
        x27 = (int64_t)(x9);
        goto loc_5fec0c;
        // 0x5febac..0x5fedec: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x5fedec (816 bytes, 204 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fedec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_20 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        std::string sso_10 = "rightColumn";
        auto call_0_1 = sub_5ad2bc(arg2, &local_30, &sso_10);
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)(call_0_1));
        x24 = (int64_t)(call_0_1);
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            local_10 = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_20;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_10);
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_30;
            *(int64_t*)(x24) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
            x23 = (int64_t)(call_1_1);
            if (x8 != 0) {
                *(int64_t*)(arg2) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg2) + 0x8));
            *(int64_t*)((char*)(arg2) + 0x10) = (*(int64_t*)((char*)(arg2) + 0x10) + 1);
        }
        x25 = (int64_t)(*(int32_t*)((char*)(x23) + 0x38));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x26 = (int64_t)((&local_10 | 1));
        x27 = (int64_t)(*(int64_t*)("leftColumn"));
        loc_5fef1c:
        local_10 = 0;
        local_18 = 0;
        local_10 = 20;
        local_2c = (int64_t)(((int32_t)x25));
        local_20 = 0;
        *(int64_t*)(x26) = x27;
        *(uint16_t*)((char*)(x26) + 0x8) = 28269;
        auto call_9_1 = sub_5ad2bc(arg2, &local_30, &local_10);
        x0 = (int64_t)(call_9_1);
        x23 = (int64_t)(*(int64_t*)(call_9_1));
        x24 = (int64_t)(call_9_1);
        if (*(int64_t*)(x0) == 0) {
            auto call_10_1 = operator_new@plt(64);
            local_18 = 0;
            local_20 = 0;
            local_10 = 0;
            *(int32_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)(call_10_1) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x30) = local_20;
            *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)(&local_10);
            *(int64_t*)((char*)(call_10_1) + 0x10) = local_30;
            *(int64_t*)(x24) = call_10_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg2)));
            x23 = (int64_t)(call_10_1);
            if (x8 != 0) {
                *(int64_t*)(arg2) = x8;
            } else {
            }
            auto call_13_1 = sub_5ad004(*(int64_t*)((char*)(arg2) + 0x8));
            *(int64_t*)((char*)(arg2) + 0x10) = (*(int64_t*)((char*)(arg2) + 0x10) + 1);
            x0 = (int64_t)(call_13_1);
        }
        x23 = (int64_t)(*(int32_t*)((char*)(x23) + 0x38));
        if (((local_10) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_15_1);
        }
        if (((int32_t)x25) >= ((int32_t)x23)) {
            x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd20));
            if (x23 == 0) {
                auto call_18_1 = operator_new@plt(8);
                sub_9b9a50(call_18_1);
                x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0xd20));
            }
            local_10 = (int64_t)(((int32_t)(local_2c)));
            ((RtObject*)(*(int64_t*)(arg0)))->vfunc_3(/* sret_x8= */ &local_8);
            auto call_19_2 = sub_9ba7f4(x23, &local_10, &local_8, -1);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if ((((int32_t)(((int32_t)(call_19_2)))) & 1) == 0) goto loc_5fef14;
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                *(int32_t*)(x8) = ((int32_t)(local_2c));
                *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x4);
                goto loc_5fef14;
            }
            sub_5ff174(sret_x8, &local_2c);
            goto loc_5fef14;
        }
        return x0;
        loc_5fef14: // loop header
        x25 = (int64_t)((((int32_t)(local_2c)) - 1));
        goto loc_5fef1c;
        // 0x5fedec..0x5ff11c: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 38 basic blocks (3 unwind)
    }

    // helper @ 0x63c500 (316 bytes, 79 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63c500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_Plant;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x63c500..0x63c63c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x63d010 (496 bytes, 124 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63d010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_63d17c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_63d0bc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_63d0bc:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_63d0c8: // loop header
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
                goto loc_63d11c;
            }
            x24 = (int64_t)(x23);
            loc_63d11c:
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
        loc_63d17c:
        x19 = 0;
        goto loc_63d0c8;
        // 0x63d010..0x63d200: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x9b429c (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b429c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 160));
        auto v4_3 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        x10 = (int64_t)((v4_3 - 5));
        if ((uint64_t)(x10) <= (uint64_t)(10)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc0fd4) + (x10 << 2)) + g_data_0x1bc0fd4)))))) { // jump table @ 0x1bc0fd4
                case 0: goto loc_9b436c;
                case 1: case 3: case 4: case 6: case 9: goto loc_9b4428;
                case 2: goto loc_9b43d8;
                case 5: goto loc_9b4390;
                case 7: goto loc_9b4408;
                case 8: goto loc_9b44ac;
                case 10: goto loc_9b43b4;
                default: goto loc_9b4428;
            }
            loc_9b436c:
            auto call_6_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "piano", 5);
            x0 = (int64_t)(call_6_1);
            if (((int32_t)(x0)) == 0) {
                goto loc_9b4454;
            }
        }
        loc_9b4428: // loop header
        if (arg0 != 0) {
            auto call_16_1 = ZombieMech_getRtClass_0xb45e24();
            auto vcall_16_2 = arg0->vfunc_4(call_16_1);
            if (((vcall_16_2) & 1) == 0) goto loc_9b4468;
            x0 = 0;
            goto loc_9b4454;
        }
        x0 = 1;
        loc_9b4454: // loop header
            loc_9b4464: // loop header
        }
        loc_9b4498:
        return x0;
        loc_9b4390:
        auto call_8_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "future_imp", 10);
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(x0)) == 0) {
            goto loc_9b4454;
        }
        goto loc_9b4428;
        loc_9b43b4:
        auto call_10_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "birthday_barrel", 15);
        x0 = (int64_t)(call_10_1);
        if (((int32_t)(x0)) == 0) {
            goto loc_9b4454;
        }
        goto loc_9b4428;
        loc_9b43d8:
        auto call_12_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "pharaoh", 7);
        if (((int32_t)(call_12_1)) == 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x80), 0.0f); // 0x9b43fc
            x0 = (int64_t)((*(float*)((char*)(arg0) + 0x80) <= 0.0f));
            goto loc_9b4454;
        }
        goto loc_9b4428;
        loc_9b4408:
        auto call_14_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "treasureyeti", 12);
        x0 = (int64_t)(call_14_1);
        if (((int32_t)(x0)) == 0) goto loc_9b4454;
        goto loc_9b4428;
        loc_9b4468:
        auto call_21_1 = ZombieZombossMech_getRtClass_0xadcdfc();
        auto vcall_21_2 = arg0->vfunc_4(call_21_1);
        x0 = (int64_t)(vcall_21_2);
        x0 = (int64_t)((((int32_t)((((int32_t)x0) ^ 1))) & 1));
        goto loc_9b4498;
        loc_9b44ac:
        auto call_24_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "pirate_barrel", 13);
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(x0)) != 0) goto loc_9b4428;
        goto loc_9b4454;
        // 0x9b429c..0x9b44fc: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x9b4978 (644 bytes, 161 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x9b606c (264 bytes, 66 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b606c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x25 - 40));
                RtWeakPtr_CopyAssign_0x14d920c((x25 - 40), (x26 - 40));
                RtWeakPtr_InitNull_0x14d90dc((x25 - 32));
                auto call_2_4 = RtWeakPtr_CopyAssign_0x14d920c((x25 - 32), (x26 - 32));
                *(int32_t*)((char*)(x25) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x26) - 0x8)));
                *(__int128*)((char*)(x25) - 0x18) = *(__int128*)((char*)(x26) - 0x18);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 40);
                x0 = (int64_t)(call_2_4);
                x25 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 40));
                x26 = (int64_t)((x26 - 40));
            } while (x24 != x26);
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9b6104;
        }
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_9b6104:
        *(int64_t*)(arg0) = x25;
        *(int64_t*)((char*)(arg1) + 0x8) = x24;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x9b606c..0x9b6174: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x9b6174 (516 bytes, 129 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x9ba1a8 (108 bytes, 27 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_9ba1fc;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9ba200;
        }
        return x0;
        loc_9ba1fc:
        x0 = (int64_t)(x21);
        loc_9ba200:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x9ba1a8..0x9ba214: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x9ba23c (264 bytes, 66 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(((int32_t)(*(int32_t*)(arg2)))) <= (uint64_t)(8)) {
            if ((((int32_t)x3) & 1) == 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) <= (uint64_t)(4)) {
                    sub_9ba0b4(x0, arg2, *(int32_t*)((char*)(arg1) + 0x140));
                }
            }
        }
        auto vcall_4_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b954);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_4_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg1, sp);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        auto call_9_1 = sub_12716ec(arg1, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x9ba23c..0x9ba344: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xc4677c (92 bytes, 23 instructions, role=helper_d1, classCallers=14)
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

    // helper @ 0xe02524 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantChilibean_getRtClass_0xe02524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586078));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586078) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantChilibean", call_1_2, &PlantChilibean_construct_0xe025f4);
            PlantChilibean_registerClass_0xe02650();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586078));
        }
        return x0;
        // 0xe02524..0xe0258c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe025f4 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantChilibean_construct_0xe025f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantChilibean;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantChilibean + 1024);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0xe025f4..0xe02650: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe02650 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantChilibean_registerClass_0xe02650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantChilibean";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantChilibean_buildSymbols_0xe0271c, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe02650..0xe02714: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe0271c (604 bytes, 151 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantChilibean_buildSymbols_0xe0271c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "PlantFramework";
        auto vcall_0_1 = arg0->vfunc_11(&sso_20);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586078));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x78) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantChilibean", call_3_2, &PlantChilibean_construct_0xe025f4);
            PlantChilibean_registerClass_0xe02650();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x78));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x78));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x78) = call_5_1;
            auto call_5_2 = PlantFramework_getRtClass_0x7c6f38();
            call_5_1->vfunc_8("PlantChilibean", call_5_2, &PlantChilibean_construct_0xe025f4);
            PlantChilibean_registerClass_0xe02650();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x78));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        sso_20 = "m_PFSpawnedBeans";
        local_0 = 0;
        local_10 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xd) = *(__int128*)((char*)("std::vector<RtWeakPtr<Plant>>") + 0xd);
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<RtWeakPtr<Plant>>");
        *(uint8_t*)((char*)(call_6_1) + 0x1d) = 0;
        auto call_6_2 = sub_63c500(arg0, sp);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &sso_20, 24, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xe0271c..0xe02978: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xe02b28 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantChilibean_0x10_vfunc_0_0xe02b28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantChilibean_vfunc_2_0xe02978((this - 16));
        // 0xe02b28..0xe02b30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe02b54 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantChilibean_0x10_vfunc_1_0xe02b54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantChilibean_vfunc_2_0xe02978((this - 16));
        return operator_delete@plt((this - 16));
        // 0xe02b54..0xe02b7c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe02df0 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e02df0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)(arg1));
        sub_1271b1c(*(int64_t*)((char*)(arg0) + 0x8), &local_8, 0, 1.0f, 200.0f);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(props_0_2);
        x19 = (int64_t)(props_0_2);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Chilibean>((void*)(x19));
        }
        local_10 = 0;
        local_10 = 20;
        std::string sso_10 = "plantfood3";
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_4_1 = sub_9dbedc(x0, &sso_10, 0, &local_28);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xe02df0..0xe02f58: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xe03154 (420 bytes, 105 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e03154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        std::string sso_28 = "plantfood4";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onLandingFinished";
        sub_6fdddc(&local_40, &local_20, sp);
        sub_9dbdb8(arg0, &sso_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xe03154..0xe032f8: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xe03494 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantChilibean_0x10_vfunc_2_0xe03494(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantChilibean_vfunc_121_0xe032f8((this - 16));
        // 0xe03494..0xe0349c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe034e4 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantChilibean_0x10_vfunc_3_0xe034e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (*(int64_t*)((char*)(this) - 0x8) + 272));
        return call_0_2;
        // 0xe034e4..0xe0352c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe036ec (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantChilibean_0x10_vfunc_4_0xe036ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantChilibean_vfunc_123_0xe0352c((this - 16));
        // 0xe036ec..0xe036f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1028ba4 (216 bytes, 54 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1028ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_1028c28;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            auto call_2_2 = sub_1028c7c(arg0, *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), x21);
            x0 = (int64_t)(call_2_2);
        }
        return x0;
        loc_1028c28:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1028ba4..0x1028c7c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1028c7c (404 bytes, 101 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1028c7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != arg2) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((x22 + 0x8)) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = (x22 + 0x8);
                x23 = (int64_t)((x22 + 0x8));
                x27 = (int64_t)((x20 + 0x8));
                x28 = (int64_t)(*(int64_t*)(x20));
                loc_1028ce0: // loop header
                if (x28 != x27) {
                    auto call_5_1 = sub_5ff49c(x22, x23, &local_8, sp, (x28 + 32));
                    x0 = (int64_t)(call_5_1);
                    x24 = (int64_t)(call_5_1);
                    x25 = (int64_t)((x28 + 32));
                    if (*(int64_t*)(x0) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                        if (x8 != 0) goto loc_1028d6c;
                        goto loc_1028d7c;
                    }
                    sub_5ff764(x22, x25, /* sret_x8= */ &local_10);
                    *(int64_t*)(local_10) = 0;
                    *(int64_t*)((char*)(local_10) + 0x8) = 0;
                    *(int64_t*)((char*)(local_10) + 0x10) = local_8;
                    *(int64_t*)(x24) = local_10;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
                    if (x8 != 0) {
                        *(int64_t*)(x22) = x8;
                    }
                    auto call_10_1 = sub_5ad004(*(int64_t*)((char*)(x22) + 0x8));
                    *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) + 1);
                    x0 = (int64_t)(call_10_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                    if (x8 != 0) {
                        loc_1028d6c: // loop header
                        int64_t prev_x8_11 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x28 = (int64_t)(prev_x8_11);
                        if (x28 != 0) goto loc_1028d6c;
                        goto loc_1028ce0;
                    }
                    loc_1028d7c:
                    x8 = (int64_t)((x28 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) == x28) goto loc_1028cdc;
                    do {
                        bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_14 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
                    } while (cond_14);
                    goto loc_1028ce0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x20 = (int64_t)((x20 + 24));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
            } while (x20 != arg2);
        }
        return x0;
        loc_1028cdc: // loop header
        x28 = (int64_t)(x9);
        goto loc_1028ce0;
        // 0x1028c7c..0x1028e10: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x12716ec (288 bytes, 72 instructions, role=helper_d4, classCallers=17)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12716ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f);
            arg0->vfunc_13(&local_8, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_6_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x12716ec..0x127180c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1271b1c (652 bytes, 163 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x14c) = *(float*)((char*)(arg0) + 0x18);
        *(float*)((char*)(arg0) + 0x150) = *(float*)((char*)(arg0) + 0x1c);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s12 = (float)(*(float*)((char*)(arg0) + 0x18));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_1_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x148) = 1;
        *(float*)((char*)(arg0) + 0x168) = *(float*)((char*)(x22) + 0x24);
        *(float*)((char*)(arg0) + 0x16c) = (*(float*)((char*)(x22) + 0x24) + s9);
        s11 = (float)(*(float*)((char*)(x22) + 0x24));
        s13 = (float)((*(float*)((char*)(x22) + 0x24) + s9));
        if (((int32_t)x21) == 3) {
            *(int32_t*)(arg1) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1));
        } else {
            x8 = (int64_t)(*(int32_t*)(arg1));
        }
        *(float*)((char*)(arg0) + 0x154) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232))))));
        *(float*)((char*)(arg0) + 0x15c) = s8;
        float fv5_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)((char*)(arg0) + 0x158) = (fv5_1 + -10.0f);
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)x21);
        s8 = (float)(floorf((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232)))))) - s12)));
        s9 = (float)(-10.0f);
        s10 = (float)(floorf(((fv5_1 + -10.0f) - s10)));
        if (x22 == 0) {
            auto call_6_1 = operator_new@plt(104);
            memset@plt(call_6_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_6_1;
            *(int64_t*)(call_6_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_6_1);
        }
        auto call_7_1 = sinf@plt((((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)) * 3.1415927f), 3.1415927f, (s13 - s11));
        float fv7_2 = ((-(s10 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11))))) - (call_7_1 * *(float*)((char*)(arg0) + 0x15c)));
        *(float*)((char*)(arg0) + 0x160) = (-(s8 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)))));
        *(float*)((char*)(arg0) + 0x164) = fv7_2;
        if (((int32_t)x21) == 6) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)));
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(*(int32_t*)(arg1)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            x9 = (int64_t)(*(int32_t*)(arg1));
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) == 0) goto loc_1271d4c;
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x9) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222)))))) + s9);
            arg0->vfunc_13(&local_8);
            goto loc_1271d4c;
        }
        if (*(int64_t*)(&g_data_0x256ad20) == 0) {
            operator_new@plt(8);
            sub_9b9a50();
        }
        if (((int32_t)((((int32_t)x21) | 1))) == 5) {
        } else {
        }
        sub_9ba23c();
        loc_1271d4c:
        auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_92();
        x0 = (int64_t)(vcall_16_1);
        return x0;
        // 0x1271b1c..0x1271da8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (124 slots of 0x2438388) ---
    //   [0] 0xe0258c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe02714  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xe02978  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xe02b30  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe02b7c  own implementation (rendered above); introduced by PlantFramework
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
    //   [40] 0xe036f4  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe036fc  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xe02b80  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xe02b88  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe037ac  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0xe03018  own implementation (rendered above); introduced by PlantFramework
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
    //   [109] 0x1012890  own implementation (rendered above); introduced by PlantFramework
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
    //   [121] 0xe032f8  own implementation (rendered above); introduced by PlantChilibean
    //   [122] 0xe0349c  own implementation (rendered above); introduced by PlantChilibean
    //   [123] 0xe0352c  own implementation (rendered above); introduced by PlantChilibean
};
