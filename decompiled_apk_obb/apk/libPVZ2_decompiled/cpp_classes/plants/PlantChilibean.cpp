// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantChilibean | VTable: 0x2438388 (124 virtual slots) | type_info 0x24478d0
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
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0xe0258c (104 bytes, 26 instructions)
    // strings: ["PlantChilibean"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586078));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586078) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantChilibean", call_1_2, g_data_0xe025f4);
            sub_e02650();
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
            x21 = (int64_t)(this->ptr_18);
            if (x21 == 0) goto loc_e02aac;
            x20 = (int64_t)(this->ptr_20);
            if (x20 == x21) goto loc_e02aa0;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->ptr_18);
            goto loc_e02aa4;
        }
        x20 = (int64_t)(this->ptr_18);
        x23 = (int64_t)(this->ptr_20);
        if (x20 == x23) goto loc_e029c4;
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
        this->ptr_20 = x21;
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
                auto call_2_1 = sub_c36fe4();
                auto vcall_2_2 = x22->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(this->m_plant) + 0xa4), 0.0f); // 0xe02bf4
                    s0 = (float)(*(float*)((char*)(this->m_plant) + 0xa4));
                    if (s0 >= 0.0f) {
                        nzcv = arm64_fcmp_nzcv((s0 - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xe02c04
                        if ((s0 - *(float*)((char*)(arg1) + 0x8)) <= 0.0f) {
                            auto call_5_1 = sub_ce4d8c();
                            auto call_5_2 = sub_9b237c();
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
                                    auto call_13_4 = sub_9b237c();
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
        auto call_2_3 = sub_9bb1e0(x21, ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xbc))), ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))), &local_18, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_e02df0(*(int64_t*)((char*)(call_2_3) + 0x80), arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_2_3 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(this->ptr_20);
        if ((uint64_t)(x0) < (uint64_t)(this->ptr_28)) {
            sub_14d90ec(x0, &local_10);
            this->ptr_20 = (this->ptr_20 + 8);
        } else {
            sub_63d010((this + 24), &local_10);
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
        auto call_8_2 = sub_13bca90();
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
    // helper @ 0x5c85d8 (4 bytes, 1 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c85d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5c85d8..0x5c85dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5c85e4 (204 bytes, 51 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c85e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x290))) == 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_3_1 = sub_a38e48(x8, arg0);
            *(uint8_t*)((char*)(arg0) + 0x290) = 1;
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x5c85e4..0x5c86b0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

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

    // helper @ 0x5ff49c (712 bytes, 178 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x26 = (int64_t)((arg0 + 8));
        if (x26 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x20))) >> 1) : *(int64_t*)((char*)((arg1 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x19 = (int64_t)(*(uint8_t*)((arg1 + 0x20)));
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)(arg4));
            x27 = (int64_t)((arg1 + 0x20));
            x28 = (int64_t)(v1_1);
            if ((((uint64_t)(x28) < (uint64_t)(x24)) ? x28 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff580;
                    loc_5ff538: // loop header
                    if ((((uint64_t)(x24) < (uint64_t)(x28)) ? x24 : x28) == 0) goto loc_5ff5ac;
                    auto call_5_1 = memcmp@plt((((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
                    x0 = (int64_t)(call_5_1);
                    if (((int32_t)(x0)) == 0) goto loc_5ff5ac;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff5b4;
                    loc_5ff568: // loop header
                    *(int64_t*)(local_8) = arg1;
                    *(int64_t*)(arg3) = arg1;
                    goto loc_5ff738;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x28)) goto loc_5ff538;
        }
        loc_5ff580:
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x24) {
            if (x23 != 0) {
                x8 = (int64_t)(x23);
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x24 = (int64_t)(prev_x8_12);
                } while (x24 != 0);
                goto loc_5ff5e8;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_19 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_19 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((char*)(prev_x8_19) + 0x10));
            } while (cond_19);
            loc_5ff5e8:
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)((x24 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1) : *(int64_t*)((char*)((x24 + 0x20)) + 0x8));
            x8 = (int64_t)((x24 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x24 + 0x20)));
            x10 = (int64_t)(*(uint8_t*)(arg4));
            x19 = (int64_t)(v20_1);
            x25 = (int64_t)(v20_2);
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) == 0) goto loc_5ff658;
            auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
            x0 = (int64_t)(call_21_1);
            if (((int32_t)(x0)) == 0) goto loc_5ff658;
            if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
        }
        do {
            if (x23 != 0) {
                *(int64_t*)(local_8) = x24;
                x23 = (int64_t)((x24 + 8));
            } else {
                x8 = (int64_t)(local_8);
                x23 = (int64_t)(arg1);
                loc_5ff694: // loop header
                *(int64_t*)(x8) = arg1;
            }
            loc_5ff738:
            return x23;
            loc_5ff5ac:
            if ((uint64_t)(x28) >= (uint64_t)(x24)) goto loc_5ff568;
            loc_5ff5b4:
            x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x23 = (int64_t)((arg1 + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_16);
                } while (x27 != 0);
                goto loc_5ff6c8;
            }
            x8 = (int64_t)((arg1 + 0x10));
            x27 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
                do {
                    bool cond_30 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_30) + 0x10)));
                } while (cond_30);
            }
            loc_5ff6c8:
            if (x27 != x26) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x20))) >> 1) : *(int64_t*)((char*)((x27 + 0x20)) + 0x8));
                x8 = (int64_t)((x27 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x27 + 0x20)));
                x19 = (int64_t)(v32_1);
                if ((((uint64_t)(x19) < (uint64_t)(x24)) ? x19 : x24) != 0) {
                    auto call_33_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_33_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
                        goto loc_5ff724;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x19)) goto loc_5ff660;
            }
            loc_5ff724:
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                *(int64_t*)(local_8) = x27;
                x23 = (int64_t)(x27);
                goto loc_5ff738;
            }
            x8 = (int64_t)(local_8);
            goto loc_5ff694;
            loc_5ff658:
        } while ((uint64_t)(x25) < (uint64_t)(x19));
        loc_5ff660: // loop header
        return sub_5ad2bc(arg0, local_8, arg4);
        // 0x5ff49c..0x5ff764: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0x5ff764 (256 bytes, 64 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5ff848;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_5ff80c;
                goto loc_5ff81c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_5ff80c:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_5ff81c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        return x0;
        loc_5ff848:
        throw_length_error_0x5ac64c();
        // 0x5ff764..0x5ff864: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x63d010 (496 bytes, 124 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x965c54 (104 bytes, 26 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_965c54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574990));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2574990) = call_1_1;
            auto call_1_2 = sub_9e4680();
            call_1_1->vfunc_8("LastStandMinigameModule", call_1_2, g_data_0x965d24);
            sub_965dcc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574990));
        }
        return x0;
        // 0x965c54..0x965cbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96a110 (28 bytes, 7 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96a110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) == 9))) | ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x5c))) == 7))));
        return v0_1;
        // 0x96a110..0x96a12c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b237c (104 bytes, 26 instructions, role=helper_d1, classCallers=6)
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

    // helper @ 0x9b24a8 (328 bytes, 82 instructions, role=helper_d2, classCallers=8)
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
            auto call_16_1 = sub_b45e24();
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
        auto call_21_1 = sub_adcdfc();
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

    // helper @ 0x9b606c (264 bytes, 66 instructions, role=helper_d3, classCallers=2)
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

    // helper @ 0x9ba23c (264 bytes, 66 instructions, role=helper_d3, classCallers=4)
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

    // helper @ 0x9ba7f4 (168 bytes, 42 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba7f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_0_3 = sub_9bbb04(call_0_2, arg1, sp, 0, ((int32_t)(((int32_t)(arg3)))));
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((((int32_t)(((int32_t)(call_0_3)))) == 0));
        return x0;
        // 0x9ba7f4..0x9ba89c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x9bb5d8 (976 bytes, 244 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb5d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto v0_2 = ((call_0_1 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(arg2)))))) << 2));
        x19 = (int64_t)(arg3);
        x23 = 20;
        if (((int32_t)(*(int32_t*)((char*)(v0_2) + 0xx230))) == 3) {
            std::string sso_10 = "Play_Plant_Water";
            sub_10b0608(arg3, &sso_10, 0.0f);
        }
        sso_10 = "Play_Plant";
        sub_10b0608(arg3, &sso_10, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve((arg3 + 272));
        auto v9_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v9_2 == 11) {
            auto call_10_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "ghostpepper", 11);
            auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_10_2);
            if (((int32_t)(((int32_t)(call_10_1)))) != 0) goto loc_9bb774;
            goto loc_9bb8e4;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_9bb774:
        auto call_13_1 = sub_ce4d8c();
        auto call_13_2 = sub_1230edc();
        auto call_13_3 = sub_aa1efc(call_13_1, call_13_2);
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x18))));
        *(float*)(&local_14) = (*(float*)((char*)(arg3) + 0x1c) + -15.0f);
        auto vcall_13_4 = arg3->vfunc_44((*(float*)((char*)(arg3) + 0x1c) + -15.0f), -15.0f);
        sub_ac46dc(call_13_3, &local_10, (((int32_t)(vcall_13_4)) + 1));
        auto call_13_6 = operator_new@plt(32);
        local_20 = (int64_t)(call_13_6);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_13_6) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANT_PLANTED") + 0xd);
        *(__int128*)(call_13_6) = *(__int128*)("POPANIM_EFFECTS_PLANT_PLANTED");
        *(uint8_t*)((char*)(call_13_6) + 0x1d) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ sp);
        x20 = (int64_t)(call_13_3);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(x20, x19, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        sso_10 = "animation";
        auto call_19_2 = sub_1232824(x20, &sso_10, 0);
        x0 = (int64_t)(call_19_2);
        loc_9bb8e4:
        return x0;
        // 0x9bb5d8..0x9bb9a8: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xaa1ce8 (40 bytes, 10 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1133280(arg0);
        return sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        // 0xaa1ce8..0xaa1d10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaab784 (56 bytes, 14 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_127f8e0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        return (call_0_3 != 0);
        // 0xaab784..0xaab7bc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaab7bc (56 bytes, 14 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aab7bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_11e8398();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        return (call_0_3 != 0);
        // 0xaab7bc..0xaab7f4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb45e24 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b45e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd50));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257bd50) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieMech", call_1_2, g_data_0xb4d030);
            sub_b4d0a4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd50));
        }
        return x0;
        // 0xb45e24..0xb45e8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb4d0a4 (652 bytes, 163 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4d0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_28 = 0, local_58 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_18 = "ZombieMech";
                x0->vfunc_5(&sso_18, g_data_0xb4d338, 1120, 0);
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
        if (*(int64_t*)(&g_data_0x257bd50) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x22) + 0xd50) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombieMech", call_7_2, g_data_0xb4d030);
            sub_b4d0a4();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_0 = "ZS_MECH_EMPeachStun";
        local_18 = 16;
        *(__int128*)(&local_28) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_58) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_b0 = 0;
        local_c0 = 0;
        sub_5afa28(((char*)(&local_18) + 152), (sp | 1), 19);
        auto call_8_3 = sub_ac7638(call_8_1, 16, &local_18);
        x0 = (int64_t)(call_8_3);
        if (((local_b0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xb4d0a4..0xb4d330: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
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

    // helper @ 0xc6d914 (196 bytes, 49 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d914(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 104), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c6d984;
            }
        }
        x19 = 0;
        loc_c6d984:
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x114))) > 0));
        return x0;
        // 0xc6d914..0xc6d9d8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xe02650 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e02650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantChilibean";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe0271c, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe02650..0xe02714: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0xe03a3c (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e03a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Chilibean";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe03b04, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe03a3c..0xe03afc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0x1060a78 (104 bytes, 26 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1060a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25898a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25898a0) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_PlantFoodShine", call_1_2, g_data_0x1060b48);
            sub_1060ba0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25898a0));
        }
        return x0;
        // 0x1060a78..0x1060ae0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10cc830 (128 bytes, 32 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x11 = (int64_t)(v0_1);
        if ((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - x8) == 0) {
            return 0;
        }
        x9 = 0;
        x10 = 0;
        x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
        x12 = 0x100000000;
        x13 = (int64_t)(x8);
        loc_10cc868: // loop header
        if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x1)) {
            x9 = (int64_t)((x9 + x12));
            x10 = (int64_t)((x10 + 1));
            x13 = (int64_t)((x13 + 48));
            if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_10cc868;
            return 0;
        }
        if ((((int32_t)x10) & (1ULL << 31)) == 0) {
            return *(int32_t*)((char*)((x8 + (((int64_t)(x9) >> 32) * 48))) + 0x8);
        }
        return 0;
        // 0x10cc830..0x10cc8b0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10ccc18 (244 bytes, 61 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ccc18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x21) & 1) != 0) {
            auto call_3_1 = sub_ce4d8c();
            x0 = (int64_t)(call_3_1);
            if (x0 == 0) goto loc_10cccc4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x3e0));
            if (x21 != 0) {
                auto call_5_1 = sub_1133280();
                auto call_5_2 = sub_a84a1c(x21, call_5_1);
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_10cccc4;
                auto call_6_1 = sub_11374b8(x0, ((int32_t)x20), ((int32_t)x19));
                x0 = (int64_t)(call_6_1);
                goto loc_10cccc4;
            }
        }
        x0 = 0;
        loc_10cccc4:
        return (((int32_t)x0) & 1);
        // 0x10ccc18..0x10ccd0c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x126e3b4 (604 bytes, 151 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_126e3b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(float*)((char*)(arg0) + 0xa4) = 300.0f;
        *(float*)((char*)(arg0) + 0xa8) = 0.0f;
        *(__int128*)((char*)(arg0) + 0xc4) = simd_splat_gpr(0x7f7fffff);
        *(int64_t*)((char*)(arg0) + 0x98) = 0x43f800000;
        *(int64_t*)((char*)(arg0) + 0xe4) = 0x7f7fffff7f7fffff;
        *(__int128*)((char*)(arg0) + 0xd4) = *(__int128*)(&g_data_0x1c2c230) /* rodata 0x1c2c230: u32x4={0x7f7fffff, 0x0, 0x7f7fffff, 0x7f7fffff} */;
        *(int32_t*)((char*)(arg0) + 0x104) = 0;
        *(int32_t*)((char*)(arg0) + 0xac) = 0x3f800000;
        *(uint8_t*)((char*)(arg0) + 0x128) = 0;
        *(uint8_t*)((char*)(arg0) + 0x12a) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int32_t*)((char*)(arg0) + 0x12c) = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((arg0 + 312), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(uint8_t*)((char*)(arg0) + 0xc1) = 0;
        *(int64_t*)((arg0 + 340)) = 0;
        *(int64_t*)((arg0 + 332)) = 0;
        *(int32_t*)((char*)(arg0) + 0x15c) = 0x43480000;
        *(uint8_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int32_t*)((char*)(arg0) + 0x108) = -1;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        x19 = (int64_t)(arg0);
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(x19) + 0x80) = 0;
        }
        auto call_2_1 = sub_5d8abc((x19 + 280));
        x20 = (int64_t)((x19 + 280));
        if (((call_2_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_4 = sub_5d8abc((x19 + 288));
        x19 = (int64_t)((x19 + 288));
        if (((call_8_4) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_14_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_14_3);
        return x0;
        // 0x126e3b4..0x126e610: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (5 unwind)
    }

    // helper @ 0x126f2e8 (332 bytes, 83 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_126f2e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 272));
        x20 = (int64_t)((arg0 + 272));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
        }
        auto call_5_1 = sub_1347694();
        auto call_5_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_5_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
        sub_1347bac(call_5_2, &local_8, *(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134), /* sret_x8= */ &local_10);
        sub_14d91c8((arg0 + 312), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_5_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_5_8);
        return x0;
        // 0x126f2e8..0x126f434: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x126f438 (3640 bytes, 910 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_126f438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        sub_126e3b4(arg0);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 272), arg3);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg2))));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x12a) = ((int32_t)((((int32_t)(((int32_t)(arg7)))) & 1)));
        auto v0_3 = (((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) | ((int32_t)(((int32_t)(arg1))))))) >= 0))) & ((int32_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0))));
        *(uint8_t*)((char*)(arg0) + 0xc0) = ((int32_t)(v0_3));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x20 = (int64_t)(((int32_t)(arg7)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)((arg0 + 272));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(((int32_t)(arg5)));
        x25 = (int64_t)(((int32_t)(arg6)));
        x26 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(v0_3)) == 1) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)x26);
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)x27);
            if (x8 != 0) {
                *(float*)(&local_30) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) << 6))) + 232))))));
                *(float*)(&local_34) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))) + -10.0f);
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
                arg0->vfunc_13(&local_30, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x27) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) * 76))) + 222)))))));
            }
        }
        sub_1270308(arg0);
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)x24);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)x25);
        x25 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x25 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        }
        x26 = (int64_t)RtWeakPtr_Resolve(arg3);
        auto call_9_2 = sub_148133c(x25, (x26 + 8));
        auto v9_3 = ((((int32_t)((((int32_t)(call_9_2)) - 1))) > ((int32_t)x24)) ? ((int32_t)x24) : ((int32_t)((((int32_t)(call_9_2)) - 1))));
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)(((((int32_t)x24) > 0) ? ((int32_t)(v9_3)) : 0)));
        x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        x26 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x130));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)((char*)(x27) + 0x778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(arg3);
        auto call_15_2 = sub_14808d4(x24, (x23 + 8));
        auto v15_3 = ((((int32_t)x26) > 0) ? ((int32_t)(((((int32_t)x26) < ((int32_t)(call_15_2))) ? ((int32_t)x26) : ((int32_t)(call_15_2))))) : 0);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(v15_3));
        sub_126f2e8(arg0);
        sub_1270420(arg0);
        sub_12708bc(arg0, 0);
        sub_1270e38(arg0);
        auto vcall_15_8 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x23 = (int64_t)(*(int64_t*)(0x2513070));
        x24 = (int64_t)(*(int64_t*)(vcall_15_8));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_15_8) + 0x8));
        if (x24 != x25) {
            do {
                x24->vfunc_5(arg0);
                x24 = (int64_t)((x24 + 48));
            } while (x25 != x24);
            x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
        }
        *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x23);
        }
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_7();
        auto vcall_20_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_20_2)))))); // 0x126f738
        auto v20_3 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_20_2)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_20_2)));
        *(float*)((char*)(arg0) + 0xa4) = ((float)((int32_t)(((int32_t)(v20_3)))));
        sub_12714fc(arg0, 1, ((float)((int32_t)(((int32_t)(v20_3))))), ((float)((int32_t)(((int32_t)(vcall_20_2))))));
        auto call_20_5 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_5);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_20_5) + 0xc) = *(__int128*)((char*)("POPANIM_EFFECTS_PLANTFOOD_FX") + 0xc);
        *(__int128*)(call_20_5) = *(__int128*)("POPANIM_EFFECTS_PLANTFOOD_FX");
        *(uint8_t*)((char*)(call_20_5) + 0x1c) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ &local_48);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_48);
        auto call_24_2 = sub_1060a78();
        auto call_24_3 = sub_9da144(x23, call_24_2);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x23 = (int64_t)(call_24_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (x23 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8((arg0 + 288), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_27_1 = operator_new@plt(72);
            memset@plt(call_27_1, 0, 72);
            *(int64_t*)(call_27_1) = &vtable_AudioMgr;
            *(int64_t*)((call_27_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_27_1;
            *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x10) = (call_27_1 + 0x18);
            auto call_27_3 = operator_new@plt(16);
            *(int32_t*)(call_27_3) = 0;
            *(int64_t*)((char*)(call_27_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_27_1 + 56)), call_27_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_27_1 + 48)), call_27_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_27_1) + 0x28) = call_27_3;
            *(int64_t*)((char*)(call_27_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_a38e48(x8, arg0);
        Plant_GetAnimRig_0x783f8c(arg0);
        sub_5c85e4();
        auto call_28_4 = sub_64be3c(arg0);
        x23 = (int64_t)(((int32_t)(call_28_4)));
        x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        if (x24 == 0) {
            auto call_29_1 = operator_new@plt(72);
            memset@plt(call_29_1, 0, 72);
            *(int64_t*)(call_29_1) = &vtable_AudioMgr;
            *(int64_t*)((call_29_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_29_1;
            *(int64_t*)((char*)(call_29_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_29_1) + 0x10) = (call_29_1 + 0x18);
            auto call_29_3 = operator_new@plt(16);
            *(int32_t*)(call_29_3) = 0;
            *(int64_t*)((char*)(call_29_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_29_1 + 56)), call_29_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_29_1 + 48)), call_29_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_29_1) + 0x28) = call_29_3;
            *(int64_t*)((char*)(call_29_1) + 0x40) = 0;
            x24 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_14d5764("Plant_Level_0%i", ((int32_t)((((int32_t)x23) + 1))), /* sret_x8= */ &local_30);
        Plant_GetAnimRig_0x783f8c(arg0);
        auto call_30_3 = sub_5c85d8();
        sub_a38ea8(x24, "Plant_Level", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), call_30_3);
        x23 = (int64_t)((((int32_t)x23) + 1));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        if (x25 == 0) {
            auto call_33_1 = operator_new@plt(72);
            memset@plt(call_33_1, 0, 72);
            *(int64_t*)(call_33_1) = &vtable_AudioMgr;
            *(int64_t*)((call_33_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x26) + 0x180) = call_33_1;
            *(int64_t*)((char*)(call_33_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_33_1) + 0x10) = (call_33_1 + 0x18);
            auto call_33_3 = operator_new@plt(16);
            *(int32_t*)(call_33_3) = 0;
            *(int64_t*)((char*)(call_33_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_33_1 + 56)), call_33_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_33_1 + 48)), call_33_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_33_1) + 0x28) = call_33_3;
            *(int64_t*)((char*)(call_33_1) + 0x40) = 0;
            x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x180));
        }
        sub_14d5764("Plant_Level_0%i", ((int32_t)x23), /* sret_x8= */ &local_30);
        sub_a38ea8(x25, "Plant_Level", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), arg0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_36_1 = sub_ce4d8c();
        auto call_36_2 = sub_965c54();
        auto call_36_3 = sub_a84a1c(*(int64_t*)((char*)(call_36_1) + 0x3e0), call_36_2);
        if (call_36_3 != 0) {
            auto call_37_1 = sub_96a110();
            if (((call_37_1) & 1) == 0) goto loc_1270054;
        }
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        if (x23 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
        }
        auto call_40_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, x22);
        auto call_40_4 = sub_1182bfc(call_40_1, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x24 = (int64_t)(((int32_t)(call_40_4)));
        if (((int32_t)x21) != 0) {
            x25 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_45_2 = sub_c6d914(x25);
            if ((((int32_t)(((int32_t)(call_45_2)))) & 1) != 0) goto loc_126fc08;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_51_2 = sub_c6d914(x22);
            if ((((int32_t)(((int32_t)(call_51_2)))) & 1) != 0) {
                loc_126fc08: // loop header
                sub_10cc830(x23, ((int32_t)x24));
                auto call_52_2 = sub_10cc830(x23, ((int32_t)x24));
                x22 = (int64_t)(((int32_t)(call_52_2)));
                if (((int32_t)x21) == 0) goto loc_126fcdc;
                int64_t prev_x21_53 = x21;
                x21 = (int64_t)((((int32_t)x21) == 5));
                x25 = (int64_t)((((int32_t)((((int32_t)prev_x21_53) == 4))) | ((int32_t)(((nzcv & 4u) != 0u)))));
                goto loc_126fd18;
            }
        }
        sub_ce4d8c();
        auto call_54_2 = sub_aa1ce8();
        x25 = (int64_t)(call_54_2);
        if (x25 != 0) {
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x0 = (int64_t)((*(int64_t*)((char*)(x25) + 0x38) - *(int64_t*)((char*)(x25) + 0x30)));
            if (x0 == 0) goto loc_126fec0;
            x26 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x26) >> 61) != 0) goto loc_12700b8;
            auto call_57_1 = operator_new@plt(x0);
            local_40 = (int64_t)((call_57_1 + (x26 << 3)));
            x1 = (int64_t)(*(int64_t*)((char*)(x25) + 0x30));
            x22 = (int64_t)(call_57_1);
            x25 = (int64_t)((*(int64_t*)((char*)(x25) + 0x38) - *(int64_t*)((char*)(x25) + 0x30)));
            if ((*(int64_t*)((char*)(x25) + 0x38) - x1) <= 0) goto loc_126fe14;
            memcpy@plt(x22, x1, x25);
            local_38 = (int64_t)((x22 + x25));
            if (x25 == 0) goto loc_126fe14;
            x8 = (int64_t)(((uint64_t)(x25) >> 3));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            if ((uint64_t)(x9) > (uint64_t)(8)) goto loc_126fe24;
            x9 = (int64_t)(x22);
            x25 = 0;
            goto loc_126fe94;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        loc_126fec0:
        auto call_82_1 = sub_14ceebc();
        auto v82_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v82_3 = *(int64_t*)((char*)(call_82_1) + (((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1) - (((uint64_t)(v82_2) >> 1) * 624)) << 3));
        auto v82_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_82_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v82_5 = *(int64_t*)((char*)(call_82_1) + (((*(int64_t*)((char*)(call_82_1) + 0x1380) + 397) - (((uint64_t)(v82_4) >> 1) * 624)) << 3));
        auto v82_6 = ((v82_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v82_3)) & 1)))) & 0x9908b0df) ^ v82_5) ^ ((uint64_t)(v82_6) >> 1));
        *(int64_t*)((char*)(call_82_1) + 0x1380) = ((*(int64_t*)((char*)(call_82_1) + 0x1380) + 1) - (((uint64_t)(v82_2) >> 1) * 624));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 312));
        auto call_82_9 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_82_9, &local_10, /* sret_x8= */ &local_30);
        auto call_82_11 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(call_82_9);
        x22 = (int64_t)(*(int64_t*)((char*)(call_82_1) + (*(int64_t*)((char*)(call_82_1) + 0x1380) << 3)));
        if (((call_82_11) & 1) == 0) {
            auto call_83_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_83_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_83_1)));
            x0 = (int64_t)(call_83_2);
            if (x0 != 0) {
                auto call_84_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_84_1);
                goto loc_126ffb0;
            }
        }
        x21 = 0;
        loc_126ffb0:
        auto v86_1 = ((0x9d2c5680 & (((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22) << 7)) ^ ((((uint64_t)(x22) >> 11) & 0xffffffff) ^ x22));
        float fv86_2 = ((float)((uint64_t)((((0xefc60000 & (v86_1 << 15)) ^ v86_1) ^ ((uint64_t)(((0xefc60000 & (v86_1 << 15)) ^ v86_1)) >> 18)))));
        RtWeakPtr_Reset_0x14d9154(&local_30, (fv86_2 * 2.3283064e-10f), 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        nzcv = arm64_fcmp_nzcv(((fv86_2 * 2.3283064e-10f) + 0.0f), *(float*)((char*)(x21) + 0x1bc)); // 0x1270004
        if (((fv86_2 * 2.3283064e-10f) + 0.0f) <= *(float*)((char*)(x21) + 0x1bc)) {
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (x21 != 0) {
                auto call_88_1 = sub_aab784(x21);
                if (((call_88_1) & 1) == 0) {
                    auto call_89_1 = sub_aab7bc(x21);
                    if (((call_89_1) & 1) == 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0xe0))) == 5) {
                            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
                        }
                    }
                }
            }
        }
        loc_1270054:
        if ((((int32_t)x20) & 1) != 0) {
            loc_1270058:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_109(1);
        }
        loc_127006c:
        auto vcall_94_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_8();
        x0 = (int64_t)(vcall_94_1);
        return x0;
        loc_126fcdc:
        auto call_61_1 = sub_10ccc18(x23, ((int32_t)x24), 4);
        auto v61_2 = (((int32_t)((((int32_t)(((nzcv & 4u) != 0u))) | ((int32_t)(call_61_1))))) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x40))) != 0))));
        auto call_61_3 = sub_10ccc18(x23, ((int32_t)x24), 5);
        x21 = (int64_t)(((int32_t)(call_61_3)));
        x25 = (int64_t)(v61_2);
        loc_126fd18:
        x22 = (int64_t)((((int32_t)x22) == 5));
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (x23 != 0) {
            auto call_63_1 = sub_aab784(x23);
            if (((call_63_1) & 1) == 0) {
                auto call_64_1 = sub_aab7bc(x23);
                if (((call_64_1) & 1) == 0) {
                    x21 = (int64_t)((((int32_t)x22) | ((int32_t)x21)));
                    if ((((int32_t)x25) & 1) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_41();
                    }
                    if ((((int32_t)x21) & 1) != 0) {
                        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
                        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x198)))) != 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x4), 3.4028235e+38f); // 0x126fd84
                            if (*(float*)((char*)(x22) + 0x4) >= 3.4028235e+38f) goto loc_1270054;
                        }
                        x21 = (int64_t)TimeMgr::GetInstance();
                        *(int32_t*)(x22) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
                        *(int32_t*)((char*)(x22) + 0x4) = 0x7f7fffff;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x198)) = 1;
                        sub_1279f84(arg0);
                        arg0->vfunc_52(0);
                        if ((((int32_t)x20) & 1) != 0) goto loc_1270058;
                        goto loc_127006c;
                    }
                }
            }
        }
        goto loc_1270054;
        loc_126fe14:
        operator_delete@plt(x22);
        goto loc_126fec0;
        loc_126fe24:
        int64_t prev_x9_76 = x9;
        x9 = (int64_t)((x22 + ((x9 - (((x9 & 7) == 0) ? 8 : (x9 & 7))) << 3)));
        x10 = (int64_t)((x22 + 32));
        x11 = (int64_t)((prev_x9_76 - (((prev_x9_76 & 7) == 0) ? 8 : (prev_x9_76 & 7))));
        d0 = (double)(simd_splat_gpr(((int32_t)x24)));
        s1 = (float)(0.0f);
        s2 = (float)(0.0f);
        do {
            d3 = (double)(simd_cmeq_4s(simd_ld2_vec((char*)(x10), 0), d0)); // 0x126fe60
            d4 = (double)(simd_cmeq_4s(simd_ld2_vec((char*)((x10 - 32)), 0), d0)); // 0x126fe64
            d3 = (double)(simd_xtn_4h(d3)); // 0x126fe68
            d4 = (double)(simd_xtn_4h(d4)); // 0x126fe6c
            d2 = (double)(simd_orr_8b(d2, d3)); // 0x126fe70
            d1 = (double)(simd_orr_8b(d1, d4)); // 0x126fe74
            x10 = (int64_t)((x10 + 64));
            x11 = (int64_t)((x11 - 8));
        } while (x11 != 0);
        d0 = (double)(simd_orr_8b(d2, d1)); // 0x126fe7c
        d1 = (double)(simd_ext_8b(d0, d0, 4)); // 0x126fe80
        d0 = (double)(simd_orr_8b(d0, d1)); // 0x126fe84
        double prev_d0_78_1 = d0;
        d0 = (double)(simd_orr_8b(d0, simd_splat(simd_lane_elem(d0, 6)))); // 0x126fe8c
        x25 = (int64_t)(((uint16_t)simd_lane_u16(d0, 0)));
        loc_126fe94:
        x8 = (int64_t)((x22 + (x8 << 3)));
        do {
            int64_t prev_x9_80 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x25 = (int64_t)((((int32_t)x25) | ((int32_t)((((int32_t)(*(int32_t*)(prev_x9_80))) == ((int32_t)x24))))));
        } while (x8 != x9);
        operator_delete@plt(x22);
        if ((((int32_t)x25) & 1) != 0) goto loc_126fc08;
        goto loc_126fec0;
        loc_12700b8:
        throw_length_error_0x5ac8b8(&local_30);
        // 0x126f438..0x1270270: 910 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 138 basic blocks (20 unwind)
    }

    // helper @ 0x1270308 (280 bytes, 70 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1270308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 272), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1270378;
            }
        }
        x20 = 0;
        loc_1270378:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)((x20 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto vcall_7_2 = call_7_1->vfunc_3();
        x0 = (int64_t)(vcall_7_2);
        x20 = (int64_t)(vcall_7_2);
        if (x0 != 0) {
            auto call_8_1 = sub_7c6f38();
            auto vcall_8_2 = x20->vfunc_4(call_8_1);
            x0 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x20 : 0));
        }
        *(int64_t*)((char*)(arg0) + 0x80) = x0;
        *(int64_t*)((char*)(x0) + 0x8) = arg0;
        auto vcall_9_1 = x0->vfunc_107();
        x0 = (int64_t)(vcall_9_1);
        return x0;
        // 0x1270308..0x1270420: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1270420 (1180 bytes, 295 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1270420(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)((arg0 + 312));
        x23 = 0xeeeeeeeeeeeeeeef;
        x24 = 120;
        x25 = 0;
        loc_1270468:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x25 = (int64_t)(((int32_t)x25));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0xa0) - *(int64_t*)((char*)(x21) + 0x98))) >> 3) * x23)) > (uint64_t)(x25)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x98));
            if (((int32_t)(*(uint8_t*)((char*)((x21 + (x25 * x24))) + 0x1e))) != 0) goto loc_1270464;
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + (x25 * x24)));
            if (((int32_t)((((int32_t)(x8)) | 2))) != 2) {
                if (((int32_t)x8) != 1) goto loc_1270464;
                if (((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x18))) != 0) goto loc_12706e4;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) == 0) goto loc_12706e4;
                *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)((x21 + (x25 * 120))) + 0x24);
                auto call_16_1 = sub_14ceebc();
                auto v16_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v16_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_16_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v16_4 = *(int64_t*)((char*)(call_16_1) + (((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1) - (((uint64_t)(v16_2) >> 1) * 624)) << 3));
                auto v16_5 = *(int64_t*)((char*)(call_16_1) + (((*(int64_t*)((char*)(call_16_1) + 0x1380) + 397) - (((uint64_t)(v16_3) >> 1) * 624)) << 3));
                auto v16_6 = ((v16_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v16_4)) & 1)))) & 0x9908b0df) ^ v16_5) ^ ((uint64_t)(v16_6) >> 1));
                *(int64_t*)((char*)(call_16_1) + 0x1380) = ((*(int64_t*)((char*)(call_16_1) + 0x1380) + 1) - (((uint64_t)(v16_2) >> 1) * 624));
                auto v16_7 = (((uint64_t)(*(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v16_8 = (0x9d2c5680 & ((v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3))) << 7));
                auto v16_9 = (0xefc60000 & ((v16_8 ^ (v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)))) << 15));
                auto v16_10 = (v16_9 ^ (v16_8 ^ (v16_7 ^ *(int64_t*)((char*)(call_16_1) + (*(int64_t*)((char*)(call_16_1) + 0x1380) << 3)))));
                float fv16_11 = ((*(float*)((char*)(arg0) + 0x94) - *(float*)((char*)(arg0) + 0x90)) * ((((float)((uint64_t)((v16_10 ^ ((uint64_t)(v16_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
                *(float*)((char*)(arg0) + 0xc8) = (*(float*)((char*)(arg0) + 0x90) + fv16_11);
                goto loc_12706e4;
            }
            *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x20)));
            *(int32_t*)((char*)(arg0) + 0x8c) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x28)));
            *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x24)));
            *(int32_t*)((char*)(arg0) + 0x94) = ((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x28)));
            if (((int32_t)x8) == 0) {
                if (((int32_t)(*(int32_t*)((char*)((x21 + (x25 * 120))) + 0x18))) != 5) {
                    *(uint8_t*)((char*)(arg0) + 0xc1) = 1;
                }
            }
        }
        loc_12706e4:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x94)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x94)));
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_28_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_9();
        x0 = (int64_t)(vcall_28_3);
        return x0;
        loc_1270464: // loop header
        x25 = (int64_t)((((int32_t)x25) + 1));
        goto loc_1270468;
        // 0x1270420..0x12708bc: 295 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x12708bc (1404 bytes, 351 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12708bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = sub_1464fb4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) == 0) goto loc_1270ca0;
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_2_1)))))); // 0x1270948
        auto v2_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_2_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_2_1)));
        local_50 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        local_58 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
        sub_aae504(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_50, ((float)((int32_t)(((int32_t)(vcall_2_1))))), *(float*)((char*)(arg0) + 0xa8), /* sret_x8= */ &local_68);
        x20 = (int64_t)(v2_2);
        if (x24 != x25) {
            x21 = 0;
            do {
                x22 = (int64_t)(*(int64_t*)(x24));
                if (x22 != 0) {
                    auto call_5_1 = sub_1464fb4();
                    auto vcall_5_2 = x22->vfunc_4(call_5_1);
                    if (((vcall_5_2) & 1) != 0) {
                        auto call_6_1 = sub_1465254(x22);
                        x21 = (int64_t)((((int32_t)(call_6_1)) | ((int32_t)x21)));
                    }
                }
                x24 = (int64_t)((x24 + 8));
            } while (x25 != x24);
            goto loc_12709c0;
        }
        x21 = 0;
        loc_12709c0:
        sub_1465a98(((int32_t)x21), /* sret_x8= */ &local_50);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x21 == 0) {
            auto call_11_1 = operator_new@plt(144);
            sub_147de88(call_11_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
        }
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 272));
        sub_603560(&local_20, &local_50);
        sub_14822b4(x21, x22, &local_20, /* sret_x8= */ &local_38);
        if (x22 != 0) {
            x8 = (int64_t)(local_58);
            x21 = (int64_t)(((char*)(&local_50) + 8));
            if (x8 == x22) goto loc_1270ab8;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(local_50);
            goto loc_1270abc;
        }
        x21 = (int64_t)(((char*)(&local_50) + 8));
        loc_1270acc:
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_50 = (int64_t)(local_38);
        *(int64_t*)(x21) = local_40;
        local_60 = (int64_t)(local_48);
        if (x22 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != x22) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x22 != x8);
                x0 = (int64_t)(local_20);
                goto loc_1270b24;
            }
            x0 = (int64_t)(x22);
            loc_1270b24:
            operator_delete@plt(x0);
        }
        sub_603560(&local_8, &local_50);
        auto call_35_2 = sub_1466270(&local_8);
        x21 = (int64_t)(((int32_t)(call_35_2)));
        if (x22 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1270b84;
            }
            x0 = (int64_t)(x22);
            loc_1270b84:
            operator_delete@plt(x0);
        }
        if (((int32_t)x21) != ((int32_t)(*(int32_t*)((char*)(arg0) + 0x134)))) {
            *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)x21);
            auto vcall_45_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_115();
            if (((vcall_45_1) & 1) != 0) {
                arg0->vfunc_54(((int32_t)x20));
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                x8 = (int64_t)(local_50);
                x9 = (int64_t)((&local_38 == local_50));
                if (local_58 != x8) {
                    if ((((int32_t)x9) & 1) == 0) {
                        auto v48_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
                        sub_5afa28(&local_38, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v48_1);
                    }
                }
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
                if (x0 != 0) {
                    auto vcall_50_1 = x0->vfunc_117();
                    if (((vcall_50_1) & 1) != 0) {
                        sub_127c360(arg0, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))) > 0), &local_38);
                    }
                }
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
            }
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_58);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_50);
                goto loc_1270c88;
            }
            x0 = (int64_t)(arg0);
            loc_1270c88:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            auto call_64_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_64_1);
        }
        loc_1270ca0:
        return x0;
        loc_1270ab8:
        x0 = (int64_t)(x22);
        loc_1270abc:
        operator_delete@plt(x0);
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        goto loc_1270acc;
        // 0x12708bc..0x1270e38: 351 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 111 basic blocks (8 unwind)
    }

    // helper @ 0x1270e38 (1656 bytes, 414 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1270e38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 280));
        x21 = (int64_t)((arg0 + 280));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x20);
        }
        sub_14d90e4(&local_50, 0);
        sub_14d91c8(x21, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 272));
        auto call_10_2 = sub_c6ec34(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (call_10_2 + 8));
        sub_14d90fc(&local_50, &local_48);
        sub_14d91c8(x21, &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x22 = (int64_t)((arg0 + 312));
        x23 = (int64_t)(call_10_11);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x23 + 432));
        auto call_14_5 = sub_5d8abc(&local_38);
        if (((call_14_5) & 1) != 0) {
            auto call_15_1 = sub_75c2b8();
            std::string sso_50 = "TieredExplosions";
            auto call_15_2 = sub_75c7c0(call_15_1, &sso_50);
            x23 = (int64_t)(((int32_t)(call_15_2)));
            if ((((int32_t)x23) & 1) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_38);
                RtWeakPtr_CopyAssign_0x14d920c((x23 + 1048), &local_28);
                RtWeakPtr_Reset_0x14d9154(&local_28);
            }
        }
        x23 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_27_2 = sub_64be3c(arg0);
        *(int32_t*)((char*)(x21) + 0x420) = ((int32_t)(call_27_2));
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        local_18 = 0;
        local_20 = 0;
        x21 = (int64_t)(((char*)(&local_10) + 8));
        x25 = (int64_t)((x22 + 416));
        x26 = (int64_t)(*(int64_t*)((char*)(x22) + 0x198));
        loc_12711dc: // loop header
        if (x26 != x25) {
            auto call_34_1 = sub_5ff49c(&local_10, x21, &local_48, &local_40, (x26 + 32));
            x22 = (int64_t)(call_34_1);
            x23 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x22) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_1271268;
                goto loc_1271278;
            }
            sub_5ff764(&local_10, x23, /* sret_x8= */ &local_50);
            *(int64_t*)(local_50) = 0;
            *(int64_t*)((char*)(local_50) + 0x8) = 0;
            *(int64_t*)((char*)(local_50) + 0x10) = local_48;
            *(int64_t*)(x22) = local_50;
            x8 = (int64_t)(*(int64_t*)(local_10));
            if (x8 != 0) {
                local_10 = (int64_t)(x8);
            }
            sub_5ad004(local_18);
            local_20 = (int64_t)((local_20 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_1271268: // loop header
                int64_t prev_x8_40 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_40);
                if (x26 != 0) goto loc_1271268;
                goto loc_12711dc;
            }
            loc_1271278:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x26) goto loc_12711d8;
            do {
                bool cond_43 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_43 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_43) + 0x10)));
            } while (cond_43);
            goto loc_12711dc;
        }
        sub_5c86b0(x20, &local_10);
        sub_5ac5a0(&local_10, local_18);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_14(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_50);
        sub_9dbcdc(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto vcall_45_12 = x20->vfunc_50();
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(vcall_45_12));
        x20->vfunc_32();
        sub_1279f84(arg0);
        auto call_45_15 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_45_15);
        return x0;
        loc_12711d8: // loop header
        x26 = (int64_t)(x9);
        goto loc_12711dc;
        // 0x1270e38..0x12714b0: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 86 basic blocks (22 unwind)
    }

    // helper @ 0x12714fc (380 bytes, 95 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12714fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0);
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = (*(float*)((char*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))) + 0x4) - *(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))));
        float fv0_12 = (*(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))) + (fv0_11 * ((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) + 0.0f)));
        auto vcall_0_13 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_19(fv0_12, *(float*)((char*)(arg0) + 0xac), *(float*)(((((arg1) & 1) != 0) ? (arg0 + 136) : (arg0 + 144))), fv0_11);
        x0 = (int64_t)(vcall_0_13);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((vcall_0_13 * (fv0_12 / *(float*)((char*)(arg0) + 0xac))));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0xd0) = (s8 + *(float*)((char*)(x20) + 0x24));
        return (s8 + *(float*)((char*)(x20) + 0x24));
        // 0x12714fc..0x1271678: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1271b1c (652 bytes, 163 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x127caa8 (244 bytes, 61 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127caa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1b8))) == 0));
        return ((int32_t)x19);
        // 0x127caa8..0x127cb9c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x13bca90 (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bca90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937e0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25937b0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x7b0) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("PowerPropertySheet", call_2_2, g_data_0x13ba1dc);
                sub_13ba238();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7b0));
            }
            ((auto(*)(...))(x22))(x19, "PowerPropsDuplicator", x2, g_data_0x13bcb44);
            sub_13bcbac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937e0));
        }
        return x0;
        // 0x13bca90..0x13bcb40: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13bcbac (204 bytes, 51 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13bcbac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerPropsDuplicator";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13bcc80, 96, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13bcbac..0x13bcc78: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x14808d4 (432 bytes, 108 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14808d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1480cb0();
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_2_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_2_1;
                *(int32_t*)((char*)(call_2_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_2_1) + 0x88) = 0;
                *(int64_t*)(call_2_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_2_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_2_1 + 0x80)) = 0;
                memset@plt((call_2_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_2_1) + 0x78) = (call_2_1 + 0x80);
                *(int64_t*)((call_2_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_2_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x90) = (call_2_1 + 0x98);
                *(int32_t*)((char*)(call_2_1) + 0xa8) = 141;
                x19 = (int64_t)(call_2_1);
            }
            sub_14819d4(x19, 15, /* sret_x8= */ &local_8);
            auto call_3_2 = sub_5d8abc(&local_8);
            if (((call_3_2) & 1) == 0) goto loc_14809ec;
            auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_8, /* sret_x8= */ &local_10);
            auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_4_1);
            if (((call_4_3) & 1) != 0) goto loc_14809f8;
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 == 0) goto loc_14809f8;
            auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_6_1);
            goto loc_14809fc;
        }
        x19 = 0;
        loc_1480a28:
        return ((int32_t)x19);
        loc_14809ec:
        x19 = 1;
        x20 = (int64_t)(&local_8);
        loc_1480a20:
        RtWeakPtr_Reset_0x14d9154(x20);
        goto loc_1480a28;
        loc_14809f8:
        x19 = 0;
        loc_14809fc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v10_2 = ((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) <= ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2)))) ? ((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) : (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x28) - *(int64_t*)((char*)(x19) + 0x20))) >> 2))) + 1));
        x19 = (int64_t)(v10_2);
        x20 = (int64_t)(&local_8);
        goto loc_1480a20;
        // 0x14808d4..0x1480a84: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x148133c (272 bytes, 68 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148133c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_8, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_14813c8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_14813c8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x20 = (int64_t)(call_3_1);
            goto loc_14813cc;
        }
        x19 = (int64_t)(&local_8);
        x20 = 1;
        loc_14813e8:
        RtWeakPtr_Reset_0x14d9154(x19);
        return ((int32_t)x20);
        loc_14813c8:
        x20 = 0;
        loc_14813cc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto v6_2 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x40) - *(int64_t*)((char*)(x20) + 0x38))) >> 2))) + 1);
        x19 = (int64_t)(&local_8);
        x20 = (int64_t)(v6_2);
        goto loc_14813e8;
        // 0x148133c..0x148144c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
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
